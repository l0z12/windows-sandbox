// Binary: vmtpm.dll
// Group:  vmtpm.c
// Functions: 562

// ==================== 0x180001090: `dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext'' ====================
void *`dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext''()
{
  _BYTE *v0; // rbx

  v0 = *((_BYTE **)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v0[2608] = 0;
  memset_0(v0 + 2610, 0, 0xCAu);
  return memset_0(v0 + 2812, 0, 0x4Au);
}


// ==================== 0x180001300: `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::gm_SingletonLock'');
}


// ==================== 0x180001330: `dynamic initializer for 'g_Module'' ====================
int `dynamic initializer for 'g_Module''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Module'');
}


// ==================== 0x180001350: `dynamic initializer for 'g_VmTpmVmlEtwTrace'' ====================
int `dynamic initializer for 'g_VmTpmVmlEtwTrace''()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned __int16 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h]

  *(_QWORD *)&v6 = 0x4DDC76CA13EAE551LL;
  *((_QWORD *)&v6 + 1) = 0x34AD4F8A0D374B9LL;
  v0 = 0;
  v1 = 32;
  g_VmTpmVmlEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&g_VmTpmVmlEtwTrace + v4 + 42) = &MSVML_WORKER_DEBUG_INFO;
      *((_QWORD *)&g_VmTpmVmlEtwTrace + v4 + 41) = &MSVML_WORKER_DEBUG_WARNING;
      *((_QWORD *)&g_VmTpmVmlEtwTrace + v4 + 40) = &MSVML_WORKER_DEBUG_ERROR;
      *((_QWORD *)&g_VmTpmVmlEtwTrace + v4 + 39) = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_180034F10 = 0;
  qword_180034F08 = 0;
  qword_180034F00 = 0;
  qword_180034EF8 = 0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_VmTpmVmlEtwTrace'');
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


// ==================== 0x180001840: __dyn_tls_init ====================
void __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall **i)(); // rbx

  if ( a2 == 2 )
  {
    v2 = (unsigned int)tls_index;
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_BYTE *)(v3 + 16) != 1 )
    {
      *(_BYTE *)(v3 + 16) = 1;
      for ( i = &off_1800205C8; i != (__int64 (__fastcall **)())&unk_1800205D0; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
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

  if ( LOWORD(_ImageBase.unused) != 23117 )
    return false;
  v2 = (int *)((char *)&_ImageBase.unused + (int)off_18000003C);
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


// ==================== 0x180001cec: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180001d30: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180001d54: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180001dc4: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180001e2c: ??_U@YAPEAX_K@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}


// ==================== 0x180001e38: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x180001f64: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001f78: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001f8c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001fb0: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001fc0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001fd0: __scrt_fastfail ====================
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


// ==================== 0x1800021c8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800022e8: capture_previous_context ====================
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


// ==================== 0x180002374: __isa_available_init ====================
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


// ==================== 0x180002528: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002534: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002548: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002554: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000258c: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - &off_180025600;
  if ( a1 - (__int64)&off_180025600 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_180025600) )
    __fastfail(0x41u);
  return result;
}


// ==================== 0x1800025b6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800025c2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800025ce: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x1800025e6: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x1800025f2: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x1800025fe: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000260a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002616: __stdio_common_vsnwprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vsnwprintf_s(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}


// ==================== 0x180002622: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x18000262e: __stdio_common_vswprintf_s ====================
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


// ==================== 0x18000263a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002646: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002652: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000265e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x18000266a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002676: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002682: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x18000268e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800026a0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800026ac: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800026b8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800026c4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800026d0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800026dc: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x1800026e8: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1800026f4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002700: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002718: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002724: _vsnwprintf_s ====================
int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180002794: _vsnwprintf ====================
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


// ==================== 0x1800027fc: vswprintf_s ====================
int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180002860: NdrServerCallAll_0 ====================
// attributes: thunk
void __stdcall NdrServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCallAll(pRpcMsg);
}


// ==================== 0x180002870: NdrServerCall2_0 ====================
// attributes: thunk
void __stdcall NdrServerCall2_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCall2(pRpcMsg);
}


// ==================== 0x180002876: __tailMerge_ext_ms_win_hyperv_hgs_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_ext_ms_win_hyperv_hgs_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_hyperv_hgs_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800028f5: __imp_load_HgsIssueCertificate ====================
__int64 __fastcall load_HgsIssueCertificate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_ext_ms_win_hyperv_hgs_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180002908: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002914: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002920: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002950: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002980: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002a00: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002a94: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002aa0: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002ae8: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180002b20: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180002ba4: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180002c6c: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002cc4: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002d28: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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

  v8 = wil::details::ResultStatus::FromResult(v18, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x180002d8c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x180003020: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800032e0: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800033fc: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003484: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x1800034d0: ??$verify_hresult@J@wil@@YAJJ@Z ====================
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
  HANDLE v6; // rbx
  DWORD v8; // eax
  bool v9; // dl
  char *v10; // r9
  void *v11; // rsi
  int ValueInternal; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v19; // rcx
  HANDLE v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  unsigned int v23; // r14d
  int v24; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v41; // [rsp+40h] [rbp-C0h] BYREF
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
    v11 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
    v11 = v6;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v39, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v36);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v37);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v39);
  if ( 4 * v39 != 0 )
  {
    *a2 = v19;
    v20 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v21 = wil::details::ProcessHeapAlloc(8u, 0x78u, v13);
  v22 = v21;
  if ( v21 != nullptr )
  {
    v41 = 0;
    v24 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v21);
    v23 = v24;
    if ( v24 >= 0 )
    {
      v30 = v41.m128i_i64[0];
      v22[1] = v6;
      v20 = nullptr;
      v22[2] = v30;
      v31 = v41.m128i_i64[1];
      v41 = 0u;
      *(_DWORD *)v22 = 1;
      hHandle = nullptr;
      v22[3] = v31;
      memset_0((char *)v22 + 34, 0, 0x56u);
      *((_WORD *)v22 + 16) = 88;
      *((_DWORD *)v22 + 9) = 1;
      memset_0(v22 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v22;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v20 != nullptr && !CloseHandle(v20) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v24, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  else
  {
    v23 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v23, v38);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v23;
}


// ==================== 0x18000434c: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  bool v9; // dl
  char *v10; // r9
  void *v11; // r14
  int ValueInternal; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v19; // rcx
  HANDLE v20; // rbx
  char *v21; // rax
  char *v22; // rdi
  unsigned int v23; // esi
  int v24; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  __int64 v30; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v40; // [rsp+40h] [rbp-C0h] BYREF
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
    v11 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
    v11 = v6;
  }
  v38 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v38, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v35);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v36);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v38);
  if ( 4 * v38 != 0 )
  {
    *a2 = v19;
    v20 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v21 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v13);
  v22 = v21;
  if ( v21 != nullptr )
  {
    v40 = 0;
    v24 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v40, Name, v21);
    v23 = v24;
    if ( v24 >= 0 )
    {
      *((_QWORD *)v22 + 2) = v40.m128i_i64[0];
      v30 = v40.m128i_i64[1];
      *((_QWORD *)v22 + 1) = v6;
      v20 = nullptr;
      v40 = 0u;
      *((_QWORD *)v22 + 3) = v30;
      *(_DWORD *)v22 = 1;
      memset_0(v22 + 40, 0, 0x108u);
      *((_QWORD *)v22 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v22 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v22 + 232), 0, 0);
      *((_QWORD *)v22 + 34) = 0;
      *((_QWORD *)v22 + 35) = 0;
      *((_QWORD *)v22 + 36) = 0;
      *((_QWORD *)v22 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v22;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
      if ( v20 != nullptr && !CloseHandle(v20) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v24, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  else
  {
    v23 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v23, v37);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v23;
}


// ==================== 0x180004760: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180004930: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004944: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180004a24: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180004af0: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180004b14: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180004da0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180004e20: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180004e50: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180004fd0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::K32GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x180005014: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_180020BB1;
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


// ==================== 0x1800052dc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180005348: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x1800053a4: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x18000549c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005568: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (unsigned int)"wil", (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x180005704: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800058d4: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::K32GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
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


// ==================== 0x180005a18: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005d30: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180005dcc: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x180005ed0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000600c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180006068: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x18000617c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000623c: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800062e4: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180006430: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006578: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x1800065c4: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800066d4: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006700: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006714: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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
              (wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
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


// ==================== 0x180006850: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006870: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006890: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *this,
        enum wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  enum wil_details_ServiceReportingKind v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v6, 4u, &v5, 4u, a4);
}


// ==================== 0x1800068e4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000693c: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006a00: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180006b7c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180006f94: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x18000734c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rcx
  unsigned int v9; // r8d
  const char *v10; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v12; // r8d
  const char *v13; // r9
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v12, v13);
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
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v6, v7);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v8 = *((void **)this + 1);
      if ( v8 != nullptr && !CloseHandle(v8) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v9, v10);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x1800074e8: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rcx
  unsigned int v9; // r8d
  const char *v10; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v12; // r8d
  const char *v13; // r9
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v12, v13);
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
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v6, v7);
        SetLastError(LastError);
      }
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v8 = *((void **)this + 1);
      if ( v8 != nullptr && !CloseHandle(v8) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v9, v10);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x1800076a0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1800077a0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800077b4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1800077d4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007800: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180007880: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180007900: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180007b14: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        _WORD *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rcx
  char v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x148A,
      (__int64)"onecore\\internal\\sdk\\inc\\wil/Staging.h",
      a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = (char *)a2 + a3;
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v10 = a2 + 1;
  if ( *a2 != 0 || (v11 = 0, *v10 > *(_WORD *)this) )
    v11 = 1;
  *((_BYTE *)this + 57) = v11;
  if ( *a2 != 0
    || *v10 != *(_WORD *)this
    || a2[2] != *((_WORD *)this + 1)
    || *((_BYTE *)a2 + 8) != *((_BYTE *)this + 4)
    || a2[3] != *((_WORD *)this + 3)
    || *((_BYTE *)a2 + 9) != *((_BYTE *)this + 8) )
  {
LABEL_14:
    *a2 = 0;
    a2[1] = *(_WORD *)this;
    a2[2] = *((_WORD *)this + 1);
    *((_BYTE *)a2 + 8) = *((_BYTE *)this + 4);
    a2[3] = *((_WORD *)this + 3);
    *((_BYTE *)a2 + 9) = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x180007c48: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180008178: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000826c: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180008314: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x1800083a4: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000849c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x1800085b0: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008648: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x18000872c: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180008750: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000877c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x180008a54: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x180008ac8: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x180008b54: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rdx
  volatile __int64 *v2; // rcx
  __int64 i; // r8
  __int64 v4; // rax
  int j; // ebx
  DWORD pcbData; // [rsp+48h] [rbp+7h] BYREF
  int pvData; // [rsp+4Ch] [rbp+Bh] BYREF
  HKEY hkey; // [rsp+50h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+58h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+27h] BYREF
  WCHAR Value[12]; // [rsp+70h] [rbp+2Fh] BYREF

  v0 = &g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_1800212B0;
  v2 = (volatile __int64 *)&g_TraceEnabled;
  for ( i = 32; i != 0; --i )
  {
    v4 = *v1++;
    _InterlockedExchange64(v2++, v4);
  }
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    pvData = 0;
    v11 = 0;
    hkey = nullptr;
    if ( RegOpenKeyExW(hKey, L"VML", 0, 0x20019u, &hkey) == 0 )
    {
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"TraceFlags", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"StopLevel", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"DebugBreakEnabled", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"TraceLevel", 0x10u, nullptr, &pvData, &pcbData) == 0 )
        g_TraceLevel = pvData;
      phkResult = nullptr;
      if ( RegOpenKeyExW(hkey, L"TraceLevelsEnabled", 0, 0x20019u, &phkResult) == 0 )
      {
        for ( j = 0; j < 32; ++j )
        {
          swprintf_s<10>(Value, L"Trace%i", (unsigned int)j);
          pcbData = 8;
          if ( RegGetValueW(phkResult, nullptr, Value, 0x40u, nullptr, &v11, &pcbData) == 0 )
            *v0 = v11;
          ++v0;
        }
      }
      if ( phkResult != nullptr )
        RegCloseKey(phkResult);
    }
    pcbData = 4;
    if ( RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData) == 0 )
      g_BreakOnChildAssert = pvData & 1;
    if ( hkey != nullptr )
      RegCloseKey(hkey);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}


// ==================== 0x180008e70: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
void __fastcall VmlpTraceWilFailure(const struct wil::FailureInfo *a1)
{
  int v2; // ebx
  wil *v3; // rdi
  const struct wil::FailureInfo *v4; // r9
  __int64 v5; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(20480) != 0 )
  {
    v2 = VmlpDebugTraceCaptureStackTrace();
    v3 = (wil *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 560LL);
    if ( (int)wil::GetFailureLogString(v3, (unsigned __int16 *)0x400, (__int64)a1, v4) >= 0 )
    {
      LOWORD(v5) = v2 != 0 ? 22528 : 20480;
      ((void (__fastcall *)(__int64, wil *))g_TraceOutput)(v5, v3);
    }
  }
}


// ==================== 0x180008f10: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    wil::details_abi::FeatureStateData::RecordUsage(SRWLock);
  }
}


// ==================== 0x180009060: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1800090a0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_18002C118;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_18002C0A0, v2);
}


// ==================== 0x180009100: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000916c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000921c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180009248: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180009354: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180009364: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009380: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x1800093a4: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x1800094a0: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x1800094ac: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009550: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009640: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800096d8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009760: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009870: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000988c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x180009a80: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 560LL);
  vsnwprintf_s(v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}


// ==================== 0x180009b54: VmlDebugTraceWithError ====================
void VmlDebugTraceWithError(unsigned __int16 a1, __int64 a2, DWORD a3, ...)
{
  DWORD LastError; // r14d
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  WCHAR *v8; // rax
  WCHAR *v9; // rbx
  DWORD v10; // eax
  __int64 v11; // rcx
  va_list *Arguments; // [rsp+30h] [rbp-78h]
  va_list va; // [rsp+C8h] [rbp+20h] BYREF

  va_start(va, a3);
  LastError = GetLastError();
  v6 = (wchar_t *)malloc(0x810u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *(_DWORD *)v6 = 56797;
    v7 = v6 + 8;
  }
  v8 = (WCHAR *)malloc(0x810u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *(_DWORD *)v8 = 56797;
    v9 = v8 + 8;
  }
  vsnwprintf_s(v7, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  v10 = FormatMessageW(0x1000u, nullptr, a3, 0, v9, 0x400u, nullptr);
  if ( v10 != 0 )
  {
    if ( v10 - 3 <= 0x3FC )
    {
      v11 = v10 - 2;
      if ( v9[v11] == 13 && v9[v10 - 1] == 10 )
        v9[v11] = 0;
    }
  }
  else
  {
    _o_wcscpy_s(v9, 1024, L"unknown error");
  }
  LODWORD(Arguments) = a3;
  VmlDebugTrace(
    a1,
    L"[%hs()@%d] %ls: %ls (0x%08x)\n",
    *(_QWORD *)(a2 + 8),
    *(unsigned int *)(a2 + 16),
    v7,
    v9,
    Arguments);
  if ( v7 != nullptr && *((_DWORD *)v7 - 4) == 56797 )
    free(v7 - 8);
  if ( v9 != nullptr && *((_DWORD *)v9 - 4) == 56797 )
    free(v9 - 8);
  SetLastError(LastError);
}


// ==================== 0x180009d4c: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  __int64 v1; // rdx

  v1 = g_TraceEnabled[(a1 >> 5) & 0x1F];
  if ( _bittest64(&v1, a1 & 0x1F)
    && g_TraceEventEnabled != nullptr
    && ((unsigned __int16)(a1 >> 14) <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
  {
    return (unsigned __int8)((__int64 (*)(void))g_TraceEventEnabled)();
  }
  else
  {
    return 0;
  }
}


// ==================== 0x180009dc4: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x180009eb8: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x180009f60: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a01c: RpcVTpmExecuteCommand ====================
CLIENT_CALL_RETURN __fastcall RpcVTpmExecuteCommand(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, nullptr, a1, a2, a3, a4, a5, a6, a7);
}


// ==================== 0x18000a07c: RpcVTpmInitialize ====================
CLIENT_CALL_RETURN __fastcall RpcVTpmInitialize(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, nullptr, a1, a2, a3, a4, a5, a6);
}


// ==================== 0x18000a0d0: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x18000a0fc: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // xmm0_8
  const char *v14; // r9
  const char *v15; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v22[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v22, 0, sizeof(v22));
  v21[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( v22[v9] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v10 = g_pfnResultFromCaughtExceptionInternal(v20, &v22[v9], 2048 - v9, v21),
        v12 = *(_QWORD *)v10,
        LODWORD(v10) = *(_DWORD *)(v10 + 8),
        v18 = v12,
        v19 = v10,
        (int)v12 >= 0) )
  {
    LODWORD(v18) = -2147024322;
    HIDWORD(v18) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v19 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v14,
      v15,
      a6,
      &v18,
      (const struct wil::details::ResultStatus *)v22,
      v16,
      v17);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v7,
    a3,
    v11,
    v15,
    a6,
    &v18,
    (const struct wil::details::ResultStatus *)v22,
    v16,
    v17);
  return (unsigned int)v18;
}


// ==================== 0x18000a244: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  unsigned int v21[6]; // [rsp+60h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v21, LastErrorFail);
  v12 = *(_QWORD *)v11;
  v20 = *(_DWORD *)(v11 + 8);
  v19 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v13, v15, a6, &v19, v16, v17, v18);
}


// ==================== 0x18000a2c0: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x18000a31c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
        enum wil::details::ReportFailureOptions a10)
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25);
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
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v23, v19);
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


// ==================== 0x18000a5e0: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  unsigned int v8; // edx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // xmm0_8
  wil::details *v12; // r10
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v19, v8);
  v11 = *(_QWORD *)v9;
  v18 = *(_DWORD *)(v9 + 8);
  v17 = v11;
  wil::details::ReportFailure_Base<0,0>(
    v12,
    (void *)(unsigned int)v10,
    (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
    v10,
    v13,
    a6,
    &v17,
    v14,
    v15,
    v16);
}


// ==================== 0x18000a64c: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x18000a6cc: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<void * const, Vml::VmpModuleInfo>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x18000a730: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 *v4; // r12
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  size_t v14; // r8
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v16; // rbx
  __int64 j; // rcx
  __int64 v18; // rcx
  __int64 i; // rcx
  unsigned __int64 v21[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v4 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (unsigned __int16 *)((char *)v4 + a2);
  v10 = ((unsigned __int64)v4 + a2) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v6 = v11 + v8;
      if ( v10 >= v11 + v8 )
        v6 = v10;
    }
  }
  v21[0] = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v21);
  Src[2] = v9;
  v13 = v12;
  v14 = 2LL * (_QWORD)v4;
  Src[3] = (unsigned __int16 *)v21[0];
  v15 = &v12[(_QWORD)v4];
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v14);
    if ( a4 != 0 )
    {
      for ( i = a4; i != 0; --i )
        *v15++ = 0;
    }
    v13[(_QWORD)v4 + a4] = 0;
  }
  else
  {
    v16 = *Src;
    memcpy_0(v12, *Src, v14);
    if ( a4 != 0 )
    {
      for ( j = a4; j != 0; --j )
        *v15++ = 0;
    }
    v13[(_QWORD)v4 + a4] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v18 = *((_QWORD *)v16 - 1);
      if ( (unsigned __int64)v16 - v18 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v18, 2 * v8 + 41);
        __debugbreak();
      }
      v16 = *((unsigned __int16 **)v16 - 1);
    }
    operator delete(v16);
  }
  *Src = v13;
  return Src;
}


// ==================== 0x18000a86c: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v5; // r12
  __int64 v6; // r13
  __int64 v7; // rax
  char v8; // r14
  __int64 inserted; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h]

  v5 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
  v6 = *(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap;
  v7 = *(_QWORD *)(*(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 8LL);
  v14 = (__m128i)(unsigned __int64)v7;
  v8 = 0;
  inserted = v6;
  if ( *(_BYTE *)(v7 + 25) == 0 )
  {
    v10 = *a3;
    do
    {
      v14.m128i_i64[0] = v7;
      if ( *(_QWORD *)(v7 + 32) >= v10 )
      {
        v14.m128i_i32[2] = 1;
        inserted = v7;
        v7 = *(_QWORD *)v7;
      }
      else
      {
        v14.m128i_i32[2] = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
    }
    while ( *(_BYTE *)(v7 + 25) == 0 );
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || (unsigned __int64)*a3 < *(_QWORD *)(inserted + 32) )
  {
    if ( *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) == 0x276276276276276LL )
      std::_Throw_tree_length_error();
    v13.m128i_i64[0] = (__int64)Vml::VmpModuleInfo::gm_ModuleInfoMap;
    v11 = (char *)operator new(0x68u);
    v13.m128i_i64[1] = (__int64)v11;
    *((_QWORD *)v11 + 4) = *a3;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 40),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a3 + 1));
    *((_DWORD *)v11 + 24) = *((_DWORD *)a3 + 16);
    *(_OWORD *)(v11 + 72) = *(_OWORD *)(a3 + 5);
    *((_QWORD *)v11 + 11) = a3[7];
    *(_QWORD *)v11 = v6;
    *((_QWORD *)v11 + 1) = v6;
    *((_QWORD *)v11 + 2) = v6;
    *((_WORD *)v11 + 12) = 0;
    v13 = v14;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Insert_node(
                 v5,
                 &v13,
                 v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x18000acc4: ?AttachToProcess@?$VmDllModule@VVmTpmModule@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<VmTpmModule>::AttachToProcess(Vml::VmDllModule<VmTpmModule> *this, HINSTANCE a2)
{
  ULONGLONG *p_Data1; // rbx
  Vml::VmModule<VmTpmModule> *v3; // rcx
  ULONGLONG *v4; // rbx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  GUID ProviderId; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE v10[160]; // [rsp+40h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (struct Vml::VmModuleBase *)&g_Module;
  VmlDebugSetDefaultTraceFilter();
  try
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != nullptr
      && (char *)wil::details::g_pfnLoggingCallback != (char *)VmlpTraceWilFailure )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v8);
    }
    wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))VmlpTraceWilFailure;
    p_Data1 = (ULONGLONG *)&::ProviderId->Data1;
    if ( ::ProviderId == nullptr )
    {
      p_Data1 = (ULONGLONG *)&g_VmTpmVmlEtwTrace;
      ::ProviderId = (LPCGUID)&g_VmTpmVmlEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)p_Data1, VmlEtwTraceFilterCallback, nullptr, p_Data1 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (_VML_ETW_TRACE *)p_Data1;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v4 = (ULONGLONG *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      ProviderId = *(GUID *)(v4[1] - 16);
      if ( v4[4] != 0 )
        __fastfail(5u);
      v4[5] = 0;
      v4[6] = 0;
      if ( EventRegister(&ProviderId, tlgEnableCallback, v4, v4 + 4) == 0 )
        EventSetInformation(
          v4[4],
          2,
          v4[1],
          *(unsigned __int16 *)v4[1],
          0,
          *(_QWORD *)&ProviderId.Data1,
          *(_QWORD *)ProviderId.Data4);
    }
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v6 = (__int64 (*)(void))i[2];
      if ( v6 != nullptr )
      {
        v7 = v6();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  catch ( ... )
  {
    Vml::VmModule<VmTpmModule>::Finalize(v3);
    throw;
  }
}


// ==================== 0x18000aea0: ?CacheModulePath@Details@Vml@@YAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::Details::CacheModulePath(Vml::Details *this)
{
  void *v1; // rdx
  unsigned int v2; // r8d
  const char *v3; // r9
  void *v4; // rdx
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rax
  WCHAR *v8; // rdx
  WINBOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = 0;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v1, v2, v3);
  if ( fPending != 0 )
  {
    if ( GetModuleFileNameW(&_ImageBase, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(retaddr, v4, v5, v6);
    v7 = -1;
    do
      ++v7;
    while ( Vml::Details::g_ModulePath[v7] != 0 );
    if ( v7 != 0 )
    {
      v8 = &Vml::Details::g_ModulePath[v7 - 1];
      do
      {
        if ( *v8 == 47 )
          break;
        if ( *v8 == 92 )
          break;
        --v8;
        --v7;
      }
      while ( v7 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v7];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
}


// ==================== 0x18000afb4: ?Create@VmRegistryKey@Vml@@QEAAHPEAUHKEY__@@PEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z ====================
__int64 __fastcall Vml::VmRegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  DWORD dwOptions; // [rsp+20h] [rbp-48h]
  DWORD v8; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v8 = 0;
  v4 = RegCreateKeyExW(a2, a3, 0, nullptr, 0, 0xF003Fu, nullptr, this, &v8);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x285, v5, (const char *)v4, dwOptions);
  LOBYTE(v3) = v8 == 1;
  return v3;
}


// ==================== 0x18000b048: ?DllGetClassObject@?$VmComDllModule@VVmTpmModule@@V?$VmDllModule@VVmTpmModule@@@Vml@@@Vml@@QEAAJAEBU_GUID@@0PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllGetClassObject(
        Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *this,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v7; // rbx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near *v9; // rdx
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x167C,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v12);
    *a4 = nullptr;
    v7 = 0;
    v13 = 0;
    for ( i = &g_ObjectMap; ; i += 6 )
    {
      v9 = *i;
      if ( *i == nullptr )
        break;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)v9 && *(_QWORD *)a2->Data4 == *((_QWORD *)v9 + 1) )
      {
        v7 = ((__int64 (__fastcall *)(struct Vml::_VML_COM_INTERFACE_ENTRY __near **))i[2])(i);
        v13 = v7;
        break;
      }
    }
    if ( v7 != 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, void **))v7)(v7, a3, a4);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x168F,
          (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
          (const char *)(unsigned int)v10,
          v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      result = 0;
    }
    else
    {
      result = 2147746065LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           (const char *)a4);
  }
  return result;
}


// ==================== 0x18000b154: ?DllMain@?$VmDllModule@VVmTpmModule@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<VmTpmModule>::DllMain(
        Vml::VmDllModule<VmTpmModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax

  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<VmTpmModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      v4 = &g_ObjectMap;
      if ( g_ObjectMap != nullptr )
      {
        do
        {
          v5 = (void (*)(void))v4[3];
          if ( v5 != nullptr )
            v5();
          v4 += 6;
        }
        while ( *v4 != nullptr );
      }
      Vml::VmModule<VmTpmModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x18000b1b8: ?DllRegisterServer@?$VmComDllModule@VVmTpmModule@@V?$VmDllModule@VVmTpmModule@@@Vml@@@Vml@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllRegisterServer(
        Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *this)
{
  __int64 (*v1)(void); // rax
  HKEY v2; // rbx
  const unsigned __int16 *v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rdi
  __int64 result; // rax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v15; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    Vml::Details::CacheModulePath(this);
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v1 = (__int64 (*)(void))i[4];
      if ( v1 != nullptr )
      {
        v15 = nullptr;
        v2 = (HKEY)v1();
        v15 = v2;
        hKey = nullptr;
        v3 = L"InprocHandler32";
        if ( *((_DWORD *)i + 3) == 0 )
          v3 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&hKey, v2, v3) != 0 )
        {
          v5 = -1;
          do
            ++v5;
          while ( Vml::Details::g_ModulePath[v5] != 0 );
          v6 = RegSetValueExW(hKey, nullptr, 0, 1u, (const BYTE *)Vml::Details::g_ModulePath, 2 * v5 + 2);
          if ( v6 != 0 )
            wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpData);
          v8 = RegSetValueExW(hKey, L"ThreadingModel", 0, 1u, L"Free", 0xAu);
          if ( v8 != 0 )
            wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDataa);
        }
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        if ( v2 != nullptr )
          RegCloseKey(v2);
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v4);
  }
  return result;
}


// ==================== 0x18000b354: ?DllUnregisterServer@?$VmComDllModule@VVmTpmModule@@V?$VmDllModule@VVmTpmModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllUnregisterServer(
        Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = &g_ObjectMap;
  try
  {
    while ( *v4 != nullptr )
    {
      v5 = (void (*)(void))v4[5];
      if ( v5 != nullptr )
        v5();
      v4 += 6;
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  }
  return result;
}


// ==================== 0x18000b394: ?Finalize@?$VmModule@VVmTpmModule@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<VmTpmModule>::Finalize(Vml::VmModule<VmTpmModule> *this)
{
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v1; // rbx
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v1 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v1);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
  if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)v2 = 0;
    EventUnregister(v3);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}


// ==================== 0x18000b488: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}


// ==================== 0x18000b4a4: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
// Hidden C++ exception states: #wind=3
static const Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::GetModuleInfoFromPc(PVOID PcValue)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdx
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *i; // rax
  __int64 j; // rcx
  HMODULE v8; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int16 v10; // r8
  void *v11; // rdi
  WCHAR *v12; // rdx
  DWORD ModuleFileNameW; // eax
  unsigned __int16 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-D8h]
  LPWSTR lpFilename[2]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v20; // [rsp+40h] [rbp-B8h]
  struct _MODULEINFO modinfo; // [rsp+50h] [rbp-A8h] BYREF
  int v22; // [rsp+68h] [rbp-90h]
  PVOID v23; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp-80h] BYREF
  struct _MODULEINFO v25; // [rsp+98h] [rbp-60h]
  int v26; // [rsp+B0h] [rbp-48h]
  char v27[12]; // [rsp+C0h] [rbp-38h] BYREF
  int v28; // [rsp+CCh] [rbp-2Ch]
  PVOID BaseOfImage; // [rsp+D8h] [rbp-20h] BYREF

  v2 = 0;
  if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
  {
    AcquireSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr && *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) != 0 )
    {
      v3 = *(_QWORD **)Vml::VmpModuleInfo::gm_ModuleInfoMap;
      v4 = *(__int64 **)(*(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 8LL);
      v28 = 0;
      v5 = v3;
      while ( *((_BYTE *)v4 + 25) == 0 )
      {
        if ( v4[4] >= (unsigned __int64)PcValue )
        {
          v5 = v4;
          v4 = (__int64 *)*v4;
        }
        else
        {
          v4 = (__int64 *)v4[2];
        }
      }
      if ( v5 == v3
        || (unsigned __int64)PcValue < v5[9]
        || (unsigned __int64)PcValue >= v5[9] + (unsigned __int64)*((unsigned int *)v5 + 20) )
      {
        if ( v5 != (_QWORD *)*v3 )
        {
          if ( *((_BYTE *)v5 + 25) != 0 )
          {
            i = (_QWORD *)v5[2];
          }
          else
          {
            i = (_QWORD *)*v5;
            if ( *(_BYTE *)(*v5 + 25LL) != 0 )
            {
              for ( i = (_QWORD *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (_QWORD *)*i; i = (_QWORD *)i[1] )
                v5 = i;
              if ( *((_BYTE *)v5 + 25) != 0 )
                i = v5;
            }
            else
            {
              for ( j = i[2]; *(_BYTE *)(j + 25) == 0; j = *(_QWORD *)(j + 16) )
                i = (_QWORD *)j;
            }
          }
          if ( (unsigned __int64)PcValue >= i[9]
            && (unsigned __int64)PcValue < i[9] + (unsigned __int64)*((unsigned int *)i + 20) )
          {
            v2 = (__int64)(i + 5);
          }
        }
      }
      else
      {
        v2 = (__int64)(v5 + 5);
      }
    }
    ReleaseSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( v2 == 0 )
    {
      AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
      if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
      {
        BaseOfImage = nullptr;
        if ( RtlPcToFileHeader(PcValue, &BaseOfImage) != nullptr )
        {
          v8 = (HMODULE)BaseOfImage;
          *(_OWORD *)lpFilename = 0;
          v20 = (__m128i)_xmm;
          LOWORD(lpFilename[0]) = 0;
          v22 = 0;
          CurrentProcess = GetCurrentProcess();
          try
          {
            v11 = CurrentProcess;
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              0x104u,
              v10);
            v12 = (WCHAR *)lpFilename;
            if ( v20.m128i_i64[1] > 7uLL )
              v12 = lpFilename[0];
            ModuleFileNameW = GetModuleFileNameW(v8, v12, 0x105u);
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              ModuleFileNameW,
              v14);
            memset(&modinfo, 0, sizeof(modinfo));
            K32GetModuleInformation(v11, v8, &modinfo, 0x18u);
            v15 = RtlpImageNtHeader(v8);
            if ( v15 != 0 )
              v22 = *(_DWORD *)(v15 + 8);
            v23 = BaseOfImage;
            std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
            v26 = v22;
            v25 = modinfo;
            v2 = *(_QWORD *)std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
                              v16,
                              (__int64)v27,
                              (__int64 *)&v23)
               + 40LL;
            v18 = v2;
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
          }
          catch ( ... )
          {
            v2 = v18;
          }
        }
      }
      ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    }
  }
  return (const Vml::VmpModuleInfo *)v2;
}


// ==================== 0x18000b7a0: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Vml::VmpModuleInfo::Initalize()
{
  _QWORD *v0; // rax
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v1; // [rsp+30h] [rbp+8h]

  InitializeSRWLock(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  try
  {
    v1 = (std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *)operator new(0x10u);
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
    v0 = operator new(0x68u);
    *v0 = v0;
    v0[1] = v0;
    v0[2] = v0;
    *((_WORD *)v0 + 12) = 257;
    *(_QWORD *)v1 = v0;
    Vml::VmpModuleInfo::gm_ModuleInfoMap = v1;
  }
  catch ( ... )
  {
  }
  ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
}


// ==================== 0x18000b830: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
void __fastcall Vml::RaiseExceptionAndTerminate(Vml *this, unsigned int a2, const void *a3, unsigned __int64 *a4)
{
  DWORD v6; // ebx
  DWORD v7; // eax
  struct _EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  v6 = (unsigned int)this;
  memset_0(&pExceptionRecord.NumberParameters + 1, 0, 0x7Cu);
  pExceptionRecord.ExceptionRecord = nullptr;
  pExceptionRecord.NumberParameters = 0;
  pExceptionRecord.ExceptionAddress = Vml::RaiseExceptionAndTerminate;
  pExceptionRecord.ExceptionCode = v6;
  pExceptionRecord.ExceptionFlags = 1;
  if ( a3 != nullptr )
  {
    v7 = 15;
    if ( a2 <= 0xF )
      v7 = a2;
    pExceptionRecord.NumberParameters = v7;
    memcpy_0(pExceptionRecord.ExceptionInformation, a3, 8LL * v7);
  }
  RaiseFailFastException(&pExceptionRecord, nullptr, 0);
}


// ==================== 0x18000b8c8: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000b8e8: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(
    this,
    (void *)0x30,
    (__int64)"onecore\\vm\\common\\vml\\VmModuleUtils.h",
    a4,
    v4,
    retaddr,
    v5);
}


// ==================== 0x18000b910: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
void __fastcall VmlEtwTraceFilterCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  unsigned int v6; // edx
  ULONGLONG Ptr; // rcx
  ULONG Type; // r10d
  __int64 *v9; // r8
  unsigned __int16 v10; // r9

  v6 = 0;
  if ( FilterData != nullptr
    && (Ptr = FilterData->Ptr, FilterData->Ptr != 0)
    && FilterData->Size == 264
    && (Type = FilterData->Type, v9 = (__int64 *)(Ptr + 8), v10 = *(_WORD *)(Ptr + 4), Ptr != -8)
    && *(_DWORD *)Ptr != 0 )
  {
    do
    {
      switch ( Type )
      {
        case 1u:
          _InterlockedExchange64(&g_TraceEnabled[v6], *v9);
          break;
        case 2u:
          _InterlockedOr64(&g_TraceEnabled[v6], *v9);
          break;
        case 3u:
          _InterlockedAnd64(&g_TraceEnabled[v6], ~*v9);
          break;
        default:
          break;
      }
      ++v6;
      ++v9;
    }
    while ( v6 < 0x20 );
    g_TraceLevel = v10;
  }
  else
  {
    VmlDebugSetDefaultTraceFilter();
  }
}


// ==================== 0x18000b9a0: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  __int64 v4; // rax
  _VML_ETW_TRACE *v5; // r8
  char v6; // bl

  v1 = a1 & 0x1F;
  v2 = ((unsigned __int64)a1 >> 5) & 0x1F;
  v3 = a1 >> 14;
  v4 = g_TraceEnabled[v2];
  if ( _bittest64(&v4, (unsigned __int8)v1) )
  {
    v5 = g_VmlEtwTrace;
    v6 = 0;
    if ( g_VmlEtwTrace != nullptr && (v3 <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
    {
      if ( (a1 & 0x3000) != 0 )
      {
        if ( EventEnabled(*((_QWORD *)g_VmlEtwTrace + 2), *((PCEVENT_DESCRIPTOR *)g_VmlEtwTrace + v3 + 4135)) != 0 )
          return 1;
        v5 = g_VmlEtwTrace;
      }
      if ( EventEnabled(*((_QWORD *)v5 + 2), *((PCEVENT_DESCRIPTOR *)v5 + 128 * v2 + 4 * v1 + v3 + 39)) == 0 )
        return v6;
      return 1;
    }
  }
  return 0;
}


// ==================== 0x18000ba84: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const Vml::VmpModuleInfo **v9; // rdi
  const Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const Vml::VmpModuleInfo **v12; // rax
  unsigned int v13; // r8d
  char *v14; // r9
  __int64 *v15; // rcx
  char *v16; // rdx
  int v17; // r10d
  __int64 v18; // rax

  v3 = 0;
  v4 = 0;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      ModuleInfoFromPc = Vml::VmpModuleInfo::GetModuleInfoFromPc(*a1);
      if ( ModuleInfoFromPc != nullptr )
        break;
LABEL_13:
      ++v4;
      ++a1;
      if ( v4 >= a2 )
        goto LABEL_14;
    }
    v9 = (const Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
    v11 = (8 * (v3 + 252LL) - 2016) >> 3;
    while ( (__int64)v11 > 0 )
    {
      v12 = &v9[v11 >> 1];
      if ( *v12 >= ModuleInfoFromPc )
      {
        v11 >>= 1;
      }
      else
      {
        v9 = v12 + 1;
        v11 += -1LL - (v11 >> 1);
      }
    }
    if ( v9 != v10 )
    {
      if ( *v9 == ModuleInfoFromPc )
        goto LABEL_12;
      memmove_0(v9 + 1, v9, (char *)v10 - (char *)v9);
    }
    ++v3;
    *v9 = ModuleInfoFromPc;
LABEL_12:
    if ( v3 >= 0x1E )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_14:
  v13 = 0;
  if ( v3 != 0 )
  {
    v14 = (char *)a3 + 2016;
    do
    {
      v15 = *(__int64 **)v14;
      v16 = (char *)a3 + 64 * v13 + 96;
      v17 = 2 * *(_DWORD *)(*(_QWORD *)v14 + 16LL) + 2;
      v18 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 24LL) > 7u )
        v18 = *v15;
      *((_DWORD *)v16 + 3) = 0;
      ++v13;
      *((_DWORD *)v16 + 7) = 0;
      v14 += 8;
      *((_DWORD *)v16 + 11) = 0;
      *((_DWORD *)v16 + 15) = 0;
      *(_QWORD *)v16 = v18;
      *((_QWORD *)v16 + 2) = v15 + 4;
      *((_DWORD *)v16 + 2) = v17;
      *((_DWORD *)v16 + 6) = 8;
      *((_QWORD *)v16 + 4) = v15 + 5;
      *((_DWORD *)v16 + 10) = 4;
      *((_QWORD *)v16 + 6) = v15 + 7;
      *((_DWORD *)v16 + 14) = 4;
    }
    while ( v13 < v3 );
  }
  return v3;
}


// ==================== 0x18000bbf0: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  _VML_ETW_TRACE *v2; // rsi
  unsigned __int16 v5; // r13
  const unsigned __int16 *v6; // rax
  __int64 i; // rdx
  signed int v8; // ecx
  __int64 v9; // r14
  struct VmlEventDataForStackTrace *v10; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v11; // rax
  struct _EVENT_DATA_DESCRIPTOR *v12; // rdi
  __int16 v13; // r12
  __int64 v14; // r15
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const unsigned __int16 *v22; // rbp
  int v23; // r11d
  char *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rax
  void **v30; // rbp
  __int64 v31; // r8
  unsigned int v32; // edx
  int v33; // eax
  ULONG v34; // r14d
  bool v35; // cf
  const EVENT_DESCRIPTOR *EventDescriptor; // [rsp+20h] [rbp-A8h]
  unsigned int v37; // [rsp+28h] [rbp-A0h] BYREF
  int v38; // [rsp+2Ch] [rbp-9Ch] BYREF
  char v39; // [rsp+30h] [rbp-98h] BYREF

  v2 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v5 = a1 >> 14;
    EventDescriptor = *((const EVENT_DESCRIPTOR **)g_VmlEtwTrace
                      + 128 * (unsigned __int64)((a1 >> 5) & 0x1F)
                      + 4 * (a1 & 0x1Fu)
                      + (a1 >> 14)
                      + 39);
    if ( a2 != nullptr )
    {
      v6 = a2;
      for ( i = 1024; i != 0; --i )
      {
        if ( *v6 == 0 )
          break;
        ++v6;
      }
      v8 = i == 0 ? 0x80070057 : 0;
      if ( i != 0 )
      {
        v9 = (2 * (1024 - i)) & -(__int64)(i != 0);
        goto LABEL_10;
      }
    }
    else
    {
      v8 = -2147024809;
    }
    LODWORD(v9) = 0;
LABEL_10:
    if ( v8 < 0 )
      return;
    v10 = nullptr;
    if ( (a1 & 0x800) != 0
      && (v11 = (struct _EVENT_DATA_DESCRIPTOR *)operator new(0x8D0u, (const std::nothrow_t *)&std::nothrow),
          v2 = g_VmlEtwTrace,
          v10 = (struct VmlEventDataForStackTrace *)v11,
          v11 != nullptr) )
    {
      v12 = v11;
    }
    else
    {
      v11 = nullptr;
      v12 = (struct _EVENT_DATA_DESCRIPTOR *)&v39;
    }
    v13 = a1 & 0xF7FF;
    if ( v11 != nullptr )
      v13 = a1;
    memset_0(&v12[1], 0, 0x50u);
    v12->Ptr = (ULONGLONG)a2;
    v14 = (unsigned int)tls_index;
    v12->Size = v9 + 2;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v12->Reserved = 0;
    v16 = ThreadLocalStoragePointer[v14];
    v17 = (const unsigned __int16 *)(v16 + 2812);
    v18 = -1;
    v19 = -1;
    do
      ++v19;
    while ( v17[v19] != 0 );
    v20 = v16 + 2608;
    v21 = -1;
    do
      ++v21;
    while ( *(_WORD *)(v20 + 2 * v21 + 2) != 0 );
    v22 = L" - ";
    v23 = 8;
    if ( v19 != 0 )
    {
      v26 = 2 * v19 + 2;
    }
    else
    {
      v24 = (char *)v2 + 234;
      v25 = -1;
      do
        ++v25;
      while ( *(_WORD *)&v24[2 * v25] != 0 );
      v26 = 2 * v25 + 2;
      if ( v25 == 0 )
        v26 = 8;
      v27 = -1;
      do
        ++v27;
      while ( *(_WORD *)&v24[2 * v27] != 0 );
      v17 = L" - ";
      if ( v27 != 0 )
        v17 = (const unsigned __int16 *)((char *)v2 + 234);
    }
    v12[2].Ptr = (ULONGLONG)v17;
    v12[2].Size = v26;
    v12[2].Reserved = 0;
    if ( v21 != 0 )
    {
      v23 = 2 * v21 + 2;
      v22 = (const unsigned __int16 *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2610LL);
    }
    else
    {
      v28 = (char *)v2 + 32;
      v29 = -1;
      do
        ++v29;
      while ( *(_WORD *)&v28[2 * v29] != 0 );
      if ( v29 != 0 )
        v23 = 2 * v29 + 2;
      do
        ++v18;
      while ( *(_WORD *)&v28[2 * v18] != 0 );
      if ( v18 != 0 )
        v22 = (const unsigned __int16 *)((char *)v2 + 32);
    }
    v12[1].Ptr = (ULONGLONG)v22;
    v30 = nullptr;
    v12[1].Size = v23;
    v12[1].Reserved = 0;
    v38 = 0;
    v37 = 0;
    if ( (v13 & 0x800) != 0 )
    {
      v31 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14);
      v32 = *(_DWORD *)(v31 + 544);
      v37 = v32;
      if ( v32 != 0 )
        v30 = (void **)(v31 + 32);
      v33 = VmlpEtwInitializeModuleDescriptors(v30, v32, v10);
      v2 = g_VmlEtwTrace;
      v38 = v33;
      v34 = 4 * v33 + 6;
    }
    else
    {
      v34 = 6;
    }
    *(_QWORD *)&v12[3].Size = 4;
    v12[3].Ptr = (ULONGLONG)&v37;
    v35 = g_TraceLevel < v5;
    v12[4].Size = 8 * v37;
    v12[5].Ptr = (ULONGLONG)&v38;
    v12[4].Ptr = (ULONGLONG)v30;
    v12[4].Reserved = 0;
    *(_QWORD *)&v12[5].Size = 4;
    if ( v35 || (v13 & 0x2000) != 0 )
    {
      if ( (v13 & 0x2000) != 0 )
      {
LABEL_53:
        EventWrite(*((_QWORD *)v2 + 2), *((PCEVENT_DESCRIPTOR *)v2 + v5 + 4135), v34, v12);
LABEL_54:
        if ( v10 != nullptr )
          operator delete(v10);
        return;
      }
    }
    else
    {
      EventWrite(*((_QWORD *)v2 + 2), EventDescriptor, v34, v12);
      v2 = g_VmlEtwTrace;
    }
    if ( (v13 & 0x1000) == 0 || *(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2608LL) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
}


// ==================== 0x18000bfac: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
static void __fastcall Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero()
{
  unsigned int v0; // ebx
  DWORD TickCount; // esi
  unsigned int v2; // edi
  DWORD v3; // r8d
  unsigned int v4; // eax
  BOOL v5; // eax
  unsigned int v6; // ecx
  Vml *v7; // rcx
  const unsigned __int16 *CurrentModuleName; // rbx
  unsigned __int64 *v9; // r9
  unsigned int v10[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+50h] [rbp-18h] BYREF
  DWORD v13; // [rsp+54h] [rbp-14h] BYREF

  if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
  {
    v12 = 0;
    v13 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\VML",
           L"LeakWaitSeconds",
           0x10u,
           nullptr,
           &v12,
           &v13) != 0 )
    {
      v0 = 120;
      v12 = 120;
    }
    else
    {
      v0 = v12;
    }
    if ( v0 != -1 )
    {
      if ( v0 >= 4 )
      {
        if ( v0 > 0xFFFFFED7 )
          v0 = 0xFFFFFED7;
      }
      else
      {
        v0 = 4;
      }
      v0 *= 1000;
      v12 = v0;
    }
    TickCount = GetTickCount();
    AcquireSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
    v2 = Vml::VmSharableObject::gm_AllocatedObjectCount;
    if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    {
      while ( 1 )
      {
        v3 = v0;
        if ( v0 != -1 )
        {
          v4 = GetTickCount() - TickCount;
          if ( v4 >= v0 )
            v3 = 0;
          else
            v3 = v0 - v4;
        }
        v5 = SleepConditionVariableSRW(
               &Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition,
               &Vml::VmSharableObject::gm_AllocatedObjectLock,
               v3,
               0);
        v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        if ( !v5 && Vml::VmSharableObject::gm_AllocatedObjectCount < v2 )
          break;
        if ( v0 != -1 )
          goto LABEL_20;
LABEL_22:
        v2 = v6;
        if ( v6 == 0 )
          goto LABEL_23;
      }
      v0 = 4000;
      TickCount = GetTickCount();
LABEL_20:
      if ( GetTickCount() - TickCount >= v0 )
      {
        CurrentModuleName = Vml::GetCurrentModuleName(v7);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"%hs is taking a long time - giving up on module: %ws\n",
            "Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero",
            CurrentModuleName);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"Detected a leaked instance - this leak should be fixed ASAP - terminating process rather than waiting foreve"
             "r or risking crash during module cleanup due to invalid state.\n");
        v11 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        *(_QWORD *)v10 = 1465205071;
        Vml::RaiseExceptionAndTerminate((Vml *)0xC0000194LL, 2u, v10, v9);
        JUMPOUT(0x18000C1B0LL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x18000c1b8: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Insert_node(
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


// ==================== 0x18000c3e8: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(
    this,
    (void *)0x37C,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    a4,
    v4,
    retaddr,
    v5);
}


// ==================== 0x18000c410: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x18000c430: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_Win32(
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


// ==================== 0x18000c450: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000c478: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18000c490: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000c4a8: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
void __fastcall std::wstring::resize(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // r8
  unsigned __int64 v6; // rcx
  bool v7; // cc
  unsigned __int16 *v8; // rdi

  v3 = (unsigned __int64 *)((char *)this + 16);
  v4 = *((_QWORD *)this + 2);
  v5 = (unsigned __int16 *)this;
  if ( a2 <= v4 )
  {
    if ( *((_QWORD *)this + 3) > 7u )
      v5 = *(unsigned __int16 **)this;
    *v3 = a2;
LABEL_11:
    v5[a2] = 0;
    return;
  }
  v6 = a2 - v4;
  if ( a2 - v4 <= *((_QWORD *)v5 + 3) - v4 )
  {
    v7 = *((_QWORD *)v5 + 3) <= 7u;
    *v3 = a2;
    if ( !v7 )
      v5 = *(unsigned __int16 **)v5;
    v8 = &v5[v4];
    if ( v6 != 0 )
    {
      while ( v6 != 0 )
      {
        *v8++ = 0;
        --v6;
      }
    }
    goto LABEL_11;
  }
  std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
    (unsigned __int16 **)v5,
    v6,
    (__int64)v5,
    a2 - v4);
}


// ==================== 0x18000c530: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_18002C1C0 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}


// ==================== 0x18000c560: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}


// ==================== 0x18000c574: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VmTpmModule>::DllMain(
           (Vml::VmDllModule<VmTpmModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}


// ==================== 0x18000c590: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *v0; // rcx

  return Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllRegisterServer(v0);
}


// ==================== 0x18000c5a0: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::DllUnregisterServer(v1, v0, v2, v3);
}


// ==================== 0x18000c5ac: RtlpImageNtHeader ====================
_DWORD *__fastcall RtlpImageNtHeader(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v2; // rax

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_WORD *)a1 == 23117
    && *(_DWORD *)(a1 + 60) < 0x10000000u )
  {
    v2 = (_DWORD *)(a1 + *(int *)(a1 + 60));
    if ( *v2 != 17744 )
      return nullptr;
    return v2;
  }
  return (_DWORD *)v1;
}


// ==================== 0x18000c63c: ?DefineNvIndex@VTpmDevice@@AEAAJIG@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VTpmDevice::DefineNvIndex(VTpmDevice *this, int a2, __int16 a3)
{
  void *v6; // rdi
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_AUTH_PROVIDER *v8; // rax
  int v9; // ebx
  void *v11; // [rsp+20h] [rbp-E0h]
  _QWORD v12[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  char v16; // [rsp+60h] [rbp-A0h]
  __int16 v17; // [rsp+68h] [rbp-98h]
  void *v18; // [rsp+70h] [rbp-90h]
  _BYTE v19[168]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+128h] [rbp+28h]
  int v21; // [rsp+144h] [rbp+44h]
  __int16 v22; // [rsp+1C8h] [rbp+C8h]
  void *v23; // [rsp+1D0h] [rbp+D0h]
  int v24; // [rsp+210h] [rbp+110h]
  __int16 v25; // [rsp+214h] [rbp+114h]
  int v26; // [rsp+218h] [rbp+118h]
  __int16 v27; // [rsp+268h] [rbp+168h]

  memset_0(v19, 0, 0x1F0u);
  tpm12class::TPMW8_NV_DefineSpace::TPMW8_NV_DefineSpace((tpm12class::TPMW8_NV_DefineSpace *)v19);
  memset_0(v12, 0, 0x48u);
  v12[1] = 0;
  v12[2] = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v12[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v17 = 0;
  v18 = nullptr;
  v21 = 1073741836;
  if ( v23 != nullptr )
  {
    operator delete(v23);
    v23 = nullptr;
  }
  v23 = operator new[](8u);
  *(_QWORD *)v23 = 0;
  v22 = 8;
  *(_QWORD *)v23 = *((_QWORD *)this + 56);
  v24 = a2;
  v25 = 11;
  v27 = a3;
  v26 = 1107689476;
  *(_WORD *)(v20 + 762) = 11;
  *(_DWORD *)(v20 + 768) = 1073741836;
  v17 = 0;
  v6 = operator new[](0);
  v18 = v6;
  v7 = *(void (__fastcall ****)(_QWORD, __int64))(v20 + 776);
  if ( v7 != nullptr )
  {
    (**v7)(v7, 1);
    *(_QWORD *)(v20 + 776) = 0;
  }
  v11 = operator new(0x178u);
  memset_0(v11, 0, 0x178u);
  v8 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER(
         (tpm12class::TPMW8_AUTH_PROVIDER *)v11,
         (const tpm12class::TPMW82B_BUFFER *)v12);
  *(_QWORD *)(v20 + 776) = v8;
  if ( *(_QWORD *)(v20 + 776) != 0 )
  {
    operator delete(v6);
    v18 = nullptr;
    v9 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v19, nullptr);
    if ( v9 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"nv_DefineSpace.Execute failed (0x%x)", (unsigned int)v9);
  }
  else
  {
    v9 = -2147024888;
  }
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v12);
  tpm12class::TPMW8_NV_DefineSpace::~TPMW8_NV_DefineSpace((tpm12class::TPMW8_NV_DefineSpace *)v19);
  return (unsigned int)v9;
}


// ==================== 0x18000c874: ?Tpm2Clear@VTpmDevice@@AEAAJPEAI@Z ====================
__int64 __fastcall VTpmDevice::Tpm2Clear(VTpmDevice *this, unsigned int *a2)
{
  CLIENT_CALL_RETURN v3; // rcx
  int Pointer; // ebx
  unsigned int v5; // r8d
  unsigned int v7; // [rsp+20h] [rbp-88h]
  int v8; // [rsp+50h] [rbp-58h] BYREF
  __int16 v9; // [rsp+58h] [rbp-50h] BYREF
  __int64 v10; // [rsp+5Ah] [rbp-4Eh]
  __int64 v11; // [rsp+62h] [rbp-46h]
  int v12; // [rsp+6Ah] [rbp-3Eh]
  __int16 v13; // [rsp+6Eh] [rbp-3Ah]
  char v14; // [rsp+70h] [rbp-38h]
  __int16 v15; // [rsp+71h] [rbp-37h]
  __int16 v16; // [rsp+78h] [rbp-30h] BYREF
  __int128 v17; // [rsp+7Ah] [rbp-2Eh]
  char v18; // [rsp+8Ah] [rbp-1Eh]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v8 = 0;
  *a2 = 0;
  v9 = 640;
  v10 = 0x260100001B000000LL;
  v11 = 0x90000000C000040LL;
  v12 = 150995008;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Pointer = (unsigned int)RpcVTpmExecuteCommand(
                            *((_QWORD *)this + 77),
                            *((_QWORD *)this + 78),
                            27,
                            (__int64)&v9,
                            19,
                            (__int64)&v8,
                            (__int64)&v16).Pointer;
  if ( Pointer >= 0 )
  {
    if ( v8 != 19 || _byteswap_ulong(v17) < 0x13 )
      Pointer = -2147467259;
    VTpmDevice::Tpm2LogResponse((VTpmDevice *)v3.Pointer, &v9, v5, &v16, v7);
    *a2 = _byteswap_ulong(DWORD1(v17));
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
  }
  if ( Pointer < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"Tpm2Clear failed (0x%x).", (unsigned int)Pointer);
  return (unsigned int)Pointer;
}


// ==================== 0x18000ca04: ?Tpm2ClearControl@VTpmDevice@@AEAAJE@Z ====================
__int64 __fastcall VTpmDevice::Tpm2ClearControl(VTpmDevice *this)
{
  CLIENT_CALL_RETURN v1; // rcx
  int Pointer; // ebx
  unsigned int v3; // r8d
  unsigned int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+44h] [rbp-54h] BYREF
  __int16 v7; // [rsp+48h] [rbp-50h] BYREF
  __int64 v8; // [rsp+4Ah] [rbp-4Eh]
  __int64 v9; // [rsp+52h] [rbp-46h]
  int v10; // [rsp+5Ah] [rbp-3Eh]
  __int16 v11; // [rsp+5Eh] [rbp-3Ah]
  char v12; // [rsp+60h] [rbp-38h]
  __int16 v13; // [rsp+61h] [rbp-37h]
  char v14; // [rsp+63h] [rbp-35h]
  __int16 v15; // [rsp+68h] [rbp-30h] BYREF
  __int128 v16; // [rsp+6Ah] [rbp-2Eh]
  char v17; // [rsp+7Ah] [rbp-1Eh]

  v15 = 0;
  v16 = 0;
  v17 = 0;
  v6 = 0;
  v7 = 640;
  v8 = 0x270100001C000000LL;
  v9 = 0x90000000C000040LL;
  v10 = 150995008;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Pointer = (unsigned int)RpcVTpmExecuteCommand(
                            *((_QWORD *)this + 77),
                            *((_QWORD *)this + 78),
                            28,
                            (__int64)&v7,
                            19,
                            (__int64)&v6,
                            (__int64)&v15).Pointer;
  if ( Pointer >= 0 )
  {
    if ( v6 != 19 || _byteswap_ulong(v16) < 0x13 || v15 != 640 || DWORD1(v16) != 0 )
    {
      Pointer = -2147467259;
      VTpmDevice::Tpm2LogResponse((VTpmDevice *)v1.Pointer, &v7, v3, &v15, v5);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
  }
  if ( Pointer < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"Tpm2ClearControl failed (0x%x).", (unsigned int)Pointer);
  return (unsigned int)Pointer;
}


// ==================== 0x18000cb9c: ?Tpm2GetPcrSha384Enabled@VTpmDevice@@AEAAHXZ ====================
__int64 __fastcall VTpmDevice::Tpm2GetPcrSha384Enabled(VTpmDevice *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // r14d
  CLIENT_CALL_RETURN v3; // rcx
  int Pointer; // edi
  unsigned int v5; // r8d
  unsigned __int32 v6; // r8d
  unsigned __int32 v7; // ecx
  _WORD *i; // rdx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-98h]
  unsigned int v12; // [rsp+48h] [rbp-70h] BYREF
  __int16 v13; // [rsp+50h] [rbp-68h] BYREF
  __int64 v14; // [rsp+52h] [rbp-66h]
  __int64 v15; // [rsp+5Ah] [rbp-5Eh]
  int v16; // [rsp+62h] [rbp-56h]
  _WORD v17[17]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v18; // [rsp+8Ah] [rbp-2Eh]
  int v19; // [rsp+92h] [rbp-26h]
  __int16 v20; // [rsp+96h] [rbp-22h]
  char v21; // [rsp+98h] [rbp-20h]

  v1 = 0;
  memset(v17, 0, sizeof(v17));
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v12 = 0;
  v2 = 1;
  v13 = 384;
  v14 = 0x7A01000016000000LL;
  v15 = 83886080;
  v16 = 0x1000000;
  Pointer = (unsigned int)RpcVTpmExecuteCommand(
                            *((_QWORD *)this + 77),
                            *((_QWORD *)this + 78),
                            22,
                            (__int64)&v13,
                            49,
                            (__int64)&v12,
                            (__int64)v17).Pointer;
  if ( Pointer < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
    return v2;
  }
  if ( v12 < 0xA || _byteswap_ulong(*(unsigned int *)&v17[1]) > 0x31 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(
        0x4163u,
        L"TPM2_CC_GetCapability replySize (%d), HeaderSize (%d).",
        v12,
        _byteswap_ulong(*(unsigned int *)&v17[1]));
    return v2;
  }
  VTpmDevice::Tpm2LogResponse((VTpmDevice *)v3.Pointer, &v13, v5, v17, v11);
  v6 = _byteswap_ulong(*(unsigned int *)((char *)&v17[7] + 1));
  v7 = 0;
  for ( i = (_WORD *)((char *)&v17[9] + 1); ; i += 3 )
  {
    if ( v7 >= v6 )
      return 0;
    if ( __ROR2__(*i, 8) == 12 )
      break;
    if ( ++v7 >= 5 )
      return 0;
  }
  v9 = 3LL * v7;
  if ( LOBYTE(v17[v9 + 11]) != 0 || HIBYTE(v17[v9 + 11]) != 0 || LOBYTE(v17[v9 + 12]) != 0 )
    return 1;
  return v1;
}


// ==================== 0x18000cd84: ?Tpm2HierarchyControl@VTpmDevice@@AEAAJE@Z ====================
__int64 __fastcall VTpmDevice::Tpm2HierarchyControl(VTpmDevice *this)
{
  CLIENT_CALL_RETURN v1; // rcx
  int Pointer; // ebx
  unsigned int v3; // r8d
  unsigned int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+44h] [rbp-54h] BYREF
  __int16 v7; // [rsp+48h] [rbp-50h] BYREF
  __int64 v8; // [rsp+4Ah] [rbp-4Eh]
  __int64 v9; // [rsp+52h] [rbp-46h]
  int v10; // [rsp+5Ah] [rbp-3Eh]
  __int16 v11; // [rsp+5Eh] [rbp-3Ah]
  char v12; // [rsp+60h] [rbp-38h]
  __int16 v13; // [rsp+61h] [rbp-37h]
  int v14; // [rsp+63h] [rbp-35h]
  char v15; // [rsp+67h] [rbp-31h]
  __int16 v16; // [rsp+68h] [rbp-30h] BYREF
  __int128 v17; // [rsp+6Ah] [rbp-2Eh]
  char v18; // [rsp+7Ah] [rbp-1Eh]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v6 = 0;
  v7 = 640;
  v8 = 0x2101000020000000LL;
  v9 = 0x90000000C000040LL;
  v10 = 150995008;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 201326656;
  v15 = 0;
  Pointer = (unsigned int)RpcVTpmExecuteCommand(
                            *((_QWORD *)this + 77),
                            *((_QWORD *)this + 78),
                            32,
                            (__int64)&v7,
                            19,
                            (__int64)&v6,
                            (__int64)&v16).Pointer;
  if ( Pointer >= 0 )
  {
    if ( v6 != 19 || _byteswap_ulong(v17) < 0x13 || v16 != 640 || DWORD1(v17) != 0 )
    {
      Pointer = -2147467259;
      VTpmDevice::Tpm2LogResponse((VTpmDevice *)v1.Pointer, &v7, v3, &v16, v5);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
  }
  if ( Pointer < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"Tpm2HierarchyControl failed (0x%x).", (unsigned int)Pointer);
  return (unsigned int)Pointer;
}


// ==================== 0x18000cf24: ?Tpm2LogResponse@VTpmDevice@@AEAAXPEAXI0I@Z ====================
void __fastcall VTpmDevice::Tpm2LogResponse(VTpmDevice *this, char *a2, __int64 a3, char *a4)
{
  unsigned __int32 v5; // ebx
  unsigned __int32 v6; // esi
  unsigned __int32 v7; // [rsp+20h] [rbp-18h]
  unsigned __int32 v8; // [rsp+28h] [rbp-10h]

  v5 = _byteswap_ulong(*(_DWORD *)(a4 + 6));
  v6 = _byteswap_ulong(*(_DWORD *)(a2 + 6));
  if ( v5 != 0 && (unsigned int)VmlIsDebugTraceEnabled(0x8163u) != 0 )
  {
    v8 = v5;
    v7 = _byteswap_ulong(*(_DWORD *)(a4 + 2));
    VmlDebugTrace(
      0x8163u,
      L"Command/Response: Command = 0x%x, Session Tag = 0x%x, Size = 0x%x, Response Code = 0x%x.\n",
      v6,
      (unsigned __int16)__ROR2__(*(_WORD *)a4, 8),
      v7,
      v8);
  }
}


// ==================== 0x18000cf98: ?Tpm2ResetDevice@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::Tpm2ResetDevice(CLIENT_CALL_RETURN *this)
{
  CLIENT_CALL_RETURN v2; // rbx
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = 0;
  pv = nullptr;
  v2.Pointer = NdrClientCall3(
                 (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                 3u,
                 nullptr,
                 *((_QWORD *)this + 77),
                 *((_QWORD *)this + 78)).Pointer;
  if ( SLODWORD(v2.Simple) >= 0 )
  {
    v2.Pointer = (void *)*(this + 31);
    if ( v2.Simple != 0 )
      _castguard_check_failure_fastfail(*(_QWORD *)v2.Pointer);
    LODWORD(v2.Pointer) = (*(__int64 (__fastcall **)(CLIENT_CALL_RETURN, int *, LPVOID *))(*(_QWORD *)v2.Pointer + 216LL))(
                            v2,
                            &v5,
                            &pv);
    if ( SLODWORD(v2.Simple) >= 0 )
    {
      LODWORD(v2.Pointer) = (unsigned int)RpcVTpmInitialize(
                                            *((_QWORD *)this + 77),
                                            *((_QWORD *)this + 78),
                                            v5,
                                            (__int64)pv,
                                            0,
                                            0).Pointer;
      if ( SLODWORD(v2.Simple) < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"RpcVTpmInitialize in Tpm2ResetDevice failed (0x%x).", LODWORD(v2.Pointer));
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmShutdown in Tpm2ResetDevice FAILED (0x%x)", LODWORD(v2.Pointer));
  }
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  return LODWORD(v2.Pointer);
}


// ==================== 0x18000d114: ?Tpm2SetPcrBanks@VTpmDevice@@AEAAJIIPEAI@Z ====================
__int64 __fastcall VTpmDevice::Tpm2SetPcrBanks(CLIENT_CALL_RETURN *this, int a2, int a3, unsigned int *a4)
{
  int Pointer; // ebx
  unsigned int v9; // edx
  _WORD *v10; // r8
  __int64 i; // r10
  int v12; // r9d
  __int64 v13; // rcx
  char v14; // al
  CLIENT_CALL_RETURN v15; // rcx
  CLIENT_CALL_RETURN v16; // r8
  unsigned int v17; // eax
  unsigned int v19; // [rsp+58h] [rbp-90h] BYREF
  __int16 v20; // [rsp+60h] [rbp-88h] BYREF
  __int128 v21; // [rsp+62h] [rbp-86h]
  _QWORD v22[2]; // [rsp+72h] [rbp-76h]
  _QWORD v23[2]; // [rsp+82h] [rbp-66h]
  __int64 v24; // [rsp+92h] [rbp-56h]
  __int16 v25; // [rsp+9Ah] [rbp-4Eh]
  char v26; // [rsp+9Ch] [rbp-4Ch]
  __int16 v27; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v28; // [rsp+A2h] [rbp-46h]
  __int64 v29; // [rsp+B2h] [rbp-36h]
  int v30; // [rsp+BAh] [rbp-2Eh]
  __int16 v31; // [rsp+BEh] [rbp-2Ah]

  v21 = 0;
  *(_OWORD *)v22 = 0;
  *(_OWORD *)v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v19 = 0;
  if ( a3 != 0 )
  {
    v20 = 640;
    *(_QWORD *)((char *)&v21 + 4) = 0xC0000402B010000LL;
    HIDWORD(v21) = 150994944;
    LODWORD(v22[0]) = 150995008;
    WORD2(v22[0]) = 0;
    BYTE6(v22[0]) = 0;
    *(_WORD *)((char *)v22 + 7) = 0;
    v9 = 0;
    v10 = &unk_18002CD34;
    for ( i = 5; i != 0; --i )
    {
      v12 = *((_DWORD *)v10 - 1);
      if ( (v12 & a2) != 0 )
      {
        v13 = 3LL * v9;
        *(_WORD *)((char *)&v22[1] + 2 * v13 + 5) = __ROR2__(*v10, 8);
        *((_BYTE *)&v22[1] + 2 * v13 + 7) = 3;
        v14 = -((a3 & v12) != 0);
        *((_BYTE *)v23 + 2 * v13) = v14;
        *((_BYTE *)v23 + 2 * v13 + 1) = v14;
        *((_BYTE *)v23 + 2 * v13 + 2) = v14;
        ++v9;
      }
      v10 += 3;
    }
    *(_DWORD *)((char *)&v22[1] + 1) = _byteswap_ulong(v9);
    LODWORD(v21) = _byteswap_ulong(6 * v9 + 31);
    Pointer = (unsigned int)RpcVTpmExecuteCommand(
                              *((_QWORD *)this + 77),
                              *((_QWORD *)this + 78),
                              61,
                              (__int64)&v20,
                              32,
                              (__int64)&v19,
                              (__int64)&v27).Pointer;
    if ( Pointer >= 0 )
    {
      if ( (v19 != 32 || _byteswap_ulong(v28) < 0x20) && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"TPM2_CC_PCR_Allocate replySize (%d), HeaderSize (%d).", v19, _byteswap_ulong(v28));
      VTpmDevice::Tpm2LogResponse((VTpmDevice *)v15.Pointer, (char *)&v20, v16.Simple, (char *)&v27);
      v17 = _byteswap_ulong(DWORD1(v28));
      *a4 = v17;
      if ( v17 != 0 )
      {
        Pointer = -2147467259;
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"TPM2_CC_PCR_Allocate failed (0x%x).", *a4);
      }
      else
      {
        Pointer = VTpmDevice::Tpm2ResetDevice(this);
        if ( Pointer < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"Tpm2ResetDevice failed (0x%x).", (unsigned int)Pointer);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Pointer;
}


// ==================== 0x18000d3cc: ?TrustletExecuteCommand@VTpmDevice@@QEAAJIPEBEPEAIPEAE@Z ====================
__int64 __fastcall VTpmDevice::TrustletExecuteCommand(
        VTpmDevice *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  int Pointer; // ebx
  unsigned int v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  Pointer = (unsigned int)RpcVTpmExecuteCommand(
                            *((_QWORD *)g_VTpmDevice + 77),
                            *((_QWORD *)g_VTpmDevice + 78),
                            a2,
                            (__int64)a3,
                            *a4,
                            (__int64)&v8,
                            (__int64)a5).Pointer;
  if ( Pointer >= 0 )
  {
    *a4 = v8;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
  }
  return (unsigned int)Pointer;
}


// ==================== 0x18000d4a0: ?UndefineNvIndex@VTpmDevice@@AEAAJI@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VTpmDevice::UndefineNvIndex(VTpmDevice *this, int a2)
{
  int v3; // ebx
  void *v4; // rdi
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rax
  void *v8; // [rsp+28h] [rbp-E0h]
  _QWORD v9[3]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A8h]
  __int16 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  void *v15; // [rsp+78h] [rbp-90h]
  _BYTE v16[168]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+130h] [rbp+28h]
  int v18; // [rsp+148h] [rbp+40h]
  int v19; // [rsp+198h] [rbp+90h]
  _BYTE v20[72]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v21[164]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v22; // [rsp+28Ch] [rbp+184h]
  int v23; // [rsp+2ACh] [rbp+1A4h]
  unsigned __int16 v24; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v25; // [rsp+2F8h] [rbp+1F0h]

  memset_0(v21, 0, 0x118u);
  tpm12class::TPMW8_NV_ReadPublic::TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v21);
  memset_0(v16, 0, 0x160u);
  tpm12class::TPMW8_NV_UndefineSpace::TPMW8_NV_UndefineSpace((tpm12class::TPMW8_NV_UndefineSpace *)v16);
  memset_0(v9, 0, 0x48u);
  v9[1] = 0;
  v9[2] = 0;
  LODWORD(v10) = 0;
  v11 = 0;
  v12 = 0;
  LOBYTE(v13) = 0;
  v9[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  LOWORD(v14) = 0;
  v15 = nullptr;
  v23 = a2;
  v3 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v21, nullptr);
  if ( v3 >= 0 )
  {
    v18 = 1073741836;
    v19 = a2;
    tpm12class::TPMW82B_BUFFER::CopyFrom((tpm12class::TPMW82B_BUFFER *)v20, v25, v24);
    LOWORD(v14) = 0;
    v4 = operator new[](0);
    v15 = v4;
    v5 = *(void (__fastcall ****)(_QWORD, __int64))(v17 + 776);
    if ( v5 != nullptr )
    {
      (**v5)(v5, 1);
      *(_QWORD *)(v17 + 776) = 0;
    }
    v8 = operator new(0x178u);
    memset_0(v8, 0, 0x178u);
    v6 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER(
           (tpm12class::TPMW8_AUTH_PROVIDER *)v8,
           (const tpm12class::TPMW82B_BUFFER *)v9);
    *(_QWORD *)(v17 + 776) = v6;
    if ( *(_QWORD *)(v17 + 776) != 0 )
    {
      operator delete(v4);
      v15 = nullptr;
      v3 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v16, nullptr);
      if ( v3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"nv_UndefineSpace.Execute failed (0x%x).", (unsigned int)v3);
    }
    else
    {
      v3 = -2147024888;
    }
  }
  else if ( v22 == 395 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
      VmlDebugTrace(0xC163u, L"NV index handle not found (0x%x).", (unsigned int)v3);
    v3 = 0;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"nv_ReadPublic.Execute failed (0x%x).", (unsigned int)v3);
  }
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v9);
  tpm12class::TPMW8_NV_UndefineSpace::~TPMW8_NV_UndefineSpace((tpm12class::TPMW8_NV_UndefineSpace *)v16);
  tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v21);
  return (unsigned int)v3;
}


// ==================== 0x18000d710: ?WriteNvIndex@VTpmDevice@@AEAAJIPEAEG@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VTpmDevice::WriteNvIndex(VTpmDevice *this, int a2, unsigned __int8 *a3, unsigned __int16 a4)
{
  unsigned int v4; // esi
  int v8; // edi
  _QWORD *v9; // rdi
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_AUTH_PROVIDER *v11; // rax
  void *v13; // [rsp+20h] [rbp-E0h]
  _QWORD v14[3]; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  char v18; // [rsp+60h] [rbp-A0h]
  __int16 v19; // [rsp+68h] [rbp-98h]
  _QWORD *v20; // [rsp+70h] [rbp-90h]
  _QWORD v21[21]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+128h] [rbp+28h]
  int v23; // [rsp+140h] [rbp+40h]
  void **v24; // [rsp+148h] [rbp+48h]
  __int64 v25; // [rsp+150h] [rbp+50h]
  __int64 v26; // [rsp+158h] [rbp+58h]
  int v27; // [rsp+160h] [rbp+60h]
  __int64 v28; // [rsp+168h] [rbp+68h]
  __int64 v29; // [rsp+170h] [rbp+70h]
  char v30; // [rsp+178h] [rbp+78h]
  __int16 v31; // [rsp+180h] [rbp+80h]
  __int64 v32; // [rsp+188h] [rbp+88h]
  int v33; // [rsp+190h] [rbp+90h]
  _QWORD v34[3]; // [rsp+198h] [rbp+98h] BYREF
  int v35; // [rsp+1B0h] [rbp+B0h]
  __int64 v36; // [rsp+1B8h] [rbp+B8h]
  __int64 v37; // [rsp+1C0h] [rbp+C0h]
  char v38; // [rsp+1C8h] [rbp+C8h]
  __int16 v39; // [rsp+1D0h] [rbp+D0h]
  __int64 v40; // [rsp+1D8h] [rbp+D8h]
  void **v41; // [rsp+1E0h] [rbp+E0h]
  __int64 v42; // [rsp+1E8h] [rbp+E8h]
  __int64 v43; // [rsp+1F0h] [rbp+F0h]
  int v44; // [rsp+1F8h] [rbp+F8h]
  __int64 v45; // [rsp+200h] [rbp+100h]
  __int64 v46; // [rsp+208h] [rbp+108h]
  char v47; // [rsp+210h] [rbp+110h]
  unsigned __int16 v48; // [rsp+218h] [rbp+118h]
  void *v49; // [rsp+220h] [rbp+120h]
  __int16 v50; // [rsp+228h] [rbp+128h]
  _BYTE v51[196]; // [rsp+230h] [rbp+130h] BYREF
  int v52; // [rsp+2F4h] [rbp+1F4h]
  __int64 v53; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int16 v54; // [rsp+338h] [rbp+238h]
  unsigned __int8 *v55; // [rsp+340h] [rbp+240h]

  v4 = a4;
  memset_0(v51, 0, 0x118u);
  tpm12class::TPMW8_NV_ReadPublic::TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v51);
  memset_0(v21, 0, 0x1B0u);
  tpm12class::TPMW8_COMMAND::TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v21);
  v21[0] = &tpm12class::TPMW8_NV_Write::`vftable';
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v24 = &tpm12class::TPMW82B_BUFFER::`vftable';
  v31 = 0;
  v32 = 0;
  v34[1] = 0;
  v34[2] = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v34[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v41 = &tpm12class::TPMW82B_BUFFER::`vftable';
  v48 = 0;
  v49 = nullptr;
  tpm12class::TPMW8_NV_Write::Clear((tpm12class::TPMW8_NV_Write *)v21, 1u);
  memset_0(v14, 0, 0x48u);
  v14[1] = 0;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v14[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v19 = 0;
  v20 = nullptr;
  if ( a3 != nullptr && (_WORD)v4 != 0 )
  {
    v52 = a2;
    v8 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v51, nullptr);
    if ( v8 >= 0 )
    {
      if ( *(_WORD *)(v53 + 144) >= (unsigned __int16)v4 )
      {
        v9 = operator new[](8u);
        v20 = v9;
        *v9 = 0;
        *v9 = *((_QWORD *)this + 56);
        v19 = 8;
        v10 = *(void (__fastcall ****)(_QWORD, __int64))(v22 + 776);
        if ( v10 != nullptr )
        {
          (**v10)(v10, 1);
          *(_QWORD *)(v22 + 776) = 0;
        }
        v13 = operator new(0x178u);
        memset_0(v13, 0, 0x178u);
        v11 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER(
                (tpm12class::TPMW8_AUTH_PROVIDER *)v13,
                (const tpm12class::TPMW82B_BUFFER *)v14);
        *(_QWORD *)(v22 + 776) = v11;
        if ( *(_QWORD *)(v22 + 776) != 0 )
        {
          operator delete(v9);
          v20 = nullptr;
          *(_BYTE *)(v22 + 760) = 1;
          v23 = a2;
          v33 = a2;
          tpm12class::TPMW82B_BUFFER::CopyFrom((tpm12class::TPMW82B_BUFFER *)v34, v55, v54);
          v48 = v4;
          if ( v49 != nullptr )
          {
            operator delete(v49);
            v49 = nullptr;
            LOWORD(v4) = v48;
          }
          v49 = operator new[]((unsigned __int16)v4);
          memset_0(v49, 0, v48);
          memcpy_0(v49, a3, v48);
          v50 = 0;
          v8 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v21, nullptr);
          if ( v8 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
            VmlDebugTrace(0x4163u, L"nv_Write.Execute failed (0x%x)", (unsigned int)v8);
        }
        else
        {
          v8 = -2147024888;
        }
      }
      else
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(
            0x4163u,
            L"Size of Defined NV space is too small. Existing size:(0x%04x). Size to be written:(0x%04x)",
            *(unsigned __int16 *)(v53 + 144),
            v4);
        v8 = -2147024774;
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      VmlDebugTrace(0x4163u, L"nv_ReadPublic.Execute failed (0x%x)", (unsigned int)v8);
    }
    tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v14);
    tpm12class::TPMW8_NV_Write::~TPMW8_NV_Write((tpm12class::TPMW8_NV_Write *)v21);
    tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v51);
    return (unsigned int)v8;
  }
  else
  {
    tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v14);
    tpm12class::TPMW8_NV_Write::~TPMW8_NV_Write((tpm12class::TPMW8_NV_Write *)v21);
    tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v51);
    return 2147942487LL;
  }
}


// ==================== 0x18000db28: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  const char *v12; // r9
  char *v13; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  _BYTE v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v20[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v20, 0, sizeof(v20));
  v19[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( v20[v9] != 0 );
  v16 = 0;
  v17 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v10 = g_pfnResultFromCaughtExceptionInternal(v18, &v20[v9], 2048 - v9, v19),
        v16 = *(_QWORD *)v10,
        v17 = *(_DWORD *)(v10 + 8),
        (int)v16 >= 0) )
  {
    LODWORD(v16) = -2147024322;
    HIDWORD(v16) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v17 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v12,
      v13,
      a6,
      &v16,
      (const struct wil::details::ResultStatus *)v20,
      v14,
      v15);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v7,
    a3,
    nullptr,
    nullptr,
    a6,
    &v16,
    (const struct wil::details::ResultStatus *)v20);
  return (unsigned int)v16;
}


// ==================== 0x18000dc84: ??$VmCreateDataDescriptors@PEBGAEBU_GUID@@PEBG$$Z$0A@$00$01@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEAIU?$Sequence@$0A@$00$01@Vml@@$$QEAPEBGAEBU_GUID@@3@Z ====================
__int64 __fastcall ??$VmCreateDataDescriptors_PEBGAEBU_GUID__PEBG$$Z$0A_$00$01__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01_Vml__$$QEAPEBGAEBU_GUID__3_Z(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        void **a4,
        __int64 a5,
        void **a6)
{
  int v9; // ebx
  _WORD *v10; // rdi
  __int64 v11; // r9
  _WORD *v12; // rax
  signed int v13; // ecx
  __int64 v14; // rdx
  int v15; // edx
  _WORD *v16; // r9
  __int64 v17; // rdx
  _WORD *v18; // rax
  signed int v19; // ecx
  __int64 result; // rax

  v9 = 2;
  v10 = *a6;
  a2[2] = 1;
  if ( v10 != nullptr )
  {
    v11 = 2048;
    v12 = v10;
    do
    {
      if ( *v12 == 0 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 != 0 );
    v13 = v11 == 0 ? 0x80070057 : 0;
    if ( v11 != 0 )
    {
      v14 = (2 * (2048 - v11)) & -(__int64)(v11 != 0);
      goto LABEL_9;
    }
  }
  else
  {
    v13 = -2147024809;
  }
  LODWORD(v14) = 0;
LABEL_9:
  if ( v13 < 0 )
  {
    v15 = 2;
    v10 = &unk_180023EA0;
  }
  else
  {
    v15 = v14 + 2;
  }
  *(_QWORD *)(a1 + 32) = v10;
  *(_DWORD *)(a1 + 40) = v15;
  *(_DWORD *)(a1 + 44) = 0;
  a2[1] = 15;
  *(_QWORD *)(a1 + 16) = a5;
  *(_QWORD *)(a1 + 24) = 16;
  v16 = *a4;
  *a2 = 1;
  if ( v16 != nullptr )
  {
    v17 = 2048;
    v18 = v16;
    do
    {
      if ( *v18 == 0 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 != 0 );
    v19 = v17 == 0 ? 0x80070057 : 0;
    if ( v17 != 0 )
    {
      result = (2 * (2048 - v17)) & -(__int64)(v17 != 0);
      goto LABEL_20;
    }
  }
  else
  {
    v19 = -2147024809;
  }
  result = 0;
LABEL_20:
  if ( v19 < 0 )
    v16 = &unk_180023EA0;
  else
    v9 = result + 2;
  *(_QWORD *)a1 = v16;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}


// ==================== 0x18000e6c0: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  unsigned __int64 v8; // rdx
  char *v9; // rcx

  if ( this != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 > 7 )
    {
      v5 = *(char **)this;
      v6 = 2 * v4 + 2;
      if ( v6 >= 0x1000 )
      {
        v7 = *((char **)v5 - 1);
        v8 = v6 + 39;
        v9 = (char *)(v5 - v7);
        if ( (unsigned __int64)(v9 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v9, v8);
          __debugbreak();
        }
        v5 = v7;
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


// ==================== 0x18000e840: ?AddRef@VTpmDevice@@UEAAKXZ ====================
unsigned int __fastcall VTpmDevice::AddRef(VTpmDevice *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (VTpmDevice *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x18000e880: ?AddRef@VTpmDevice@@WBAA@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::AddRef(__int64 a1)
{
  return VTpmDevice::AddRef((VTpmDevice *)(a1 - 256));
}


// ==================== 0x18000e8a0: ?AddRef@VTpmDevice@@WBAI@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::AddRef(__int64 a1)
{
  return VTpmDevice::AddRef((VTpmDevice *)(a1 - 264));
}


// ==================== 0x18000e8c0: ?AddRef@VTpmDevice@@WPI@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::AddRef(__int64 a1)
{
  return VTpmDevice::AddRef((VTpmDevice *)(a1 - 248));
}


// ==================== 0x18000e8d4: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
__int64 __fastcall Vml::VmSharableObject::AddWeakUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r8
  int v6; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    if ( (v2 & 0x7000000) != 0 && (v2 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v10) = v2;
    v6 = HIDWORD(v2) ^ (HIDWORD(v2) ^ (HIDWORD(v2) + 1)) & 0xFFFFFF;
    HIDWORD(v10) = v6;
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v6 = (v6 + 0x1000000) ^ ((v6 + 0x1000000) ^ v6) & 0xFFFFFF;
      HIDWORD(v10) = v6;
      LODWORD(v10) = v2 & 0xF8FFFFFF | 0x3000000;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v2 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::AddWeakUserInternal(
        i,
        (const type_info *)&Vml::WhileQualifier<Vml::VmSharableObject *>::IsWeaklyUsedQualifier `RTTI Type Descriptor');
  }
  return v6 & 0xFFFFFF;
}


// ==================== 0x18000ea10: ?CancelTpmCommand@VTpmDevice@@AEAAXI@Z ====================
void __fastcall VTpmDevice::CancelTpmCommand(VTpmDevice *this, unsigned int a2)
{
  unsigned int *v4; // r14
  unsigned int v5; // edi
  CLIENT_CALL_RETURN v6; // rbx
  BOOL v7; // [rsp+28h] [rbp-30h]

  v4 = (unsigned int *)((char *)this + 376);
  if ( *((_DWORD *)this + 94) == a2 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 0;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
      VmlDebugTrace(0xC163u, L"VTpmDevice::CancelTpmCommand Cancel Flag : %d -> %d", *v4, a2);
  }
  v7 = a2 != 0;
  v6.Pointer = NdrClientCall3(
                 (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                 7u,
                 nullptr,
                 *((_QWORD *)this + 77),
                 *((_QWORD *)this + 78),
                 v7).Pointer;
  if ( SLODWORD(v6.Simple) < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"RpcVTpmSetCancelFlag FAILED (0x%x)", LODWORD(v6.Pointer));
  }
  else
  {
    LOBYTE(v5) = a2 != 0;
    *v4 = v5;
  }
}


// ==================== 0x18000eb10: ?CleanupDeviceState@VTpmDevice@@AEAAJH@Z ====================
__int64 __fastcall VTpmDevice::CleanupDeviceState(VTpmDevice *this, int a2)
{
  CLIENT_CALL_RETURN v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  LODWORD(v3.Pointer) = 0;
  v4 = *((void **)this + 75);
  if ( v4 != nullptr )
    SetEvent(v4);
  v5 = *((void **)this + 73);
  if ( v5 != nullptr )
  {
    WaitForSingleObject(v5, 0xFFFFFFFF);
    CloseHandle(*((HANDLE *)this + 73));
    *((_QWORD *)this + 73) = 0;
  }
  v6 = *((void **)this + 88);
  if ( v6 != nullptr )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 88) = 0;
  }
  if ( *((_DWORD *)this + 144) != 0 )
  {
    v3.Pointer = NdrClientCall3(
                   (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                   3u,
                   nullptr,
                   *((_QWORD *)this + 77),
                   *((_QWORD *)this + 78)).Pointer;
    if ( SLODWORD(v3.Simple) >= 0 )
    {
      *((_DWORD *)this + 144) = 0;
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      VmlDebugTrace(0x4163u, L"RpcVTpmShutdown FAILED (0x%x)", LODWORD(v3.Pointer));
    }
  }
  VTpmDevice::UnmapSharedMemory(this, a2);
  return LODWORD(v3.Pointer);
}


// ==================== 0x18000ec48: ?ConnectTrustlet@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::ConnectTrustlet(VTpmDevice *this)
{
  __int64 *Pointer; // rbx
  RPC_STATUS v3; // eax
  RPC_BINDING_HANDLE *v4; // rsi
  RPC_STATUS v5; // eax
  RPC_STATUS v6; // eax
  RPC_STATUS v7; // eax
  RPC_STATUS v8; // eax
  RPC_WSTR *StringBinding; // [rsp+28h] [rbp-100h]
  RPC_SECURITY_QOS *SecurityQOS; // [rsp+30h] [rbp-F8h]
  RPC_WSTR String; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-B8h] BYREF
  RPC_SECURITY_QOS v15; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int16 Endpoint[64]; // [rsp+90h] [rbp-98h] BYREF

  String = nullptr;
  v13 = 0;
  memset_0(Endpoint, 0, sizeof(Endpoint));
  v15 = 0;
  v14 = 0;
  Pointer = *((__int64 **)this + 31);
  if ( Pointer != nullptr )
    _castguard_check_failure_fastfail(*Pointer);
  LODWORD(Pointer) = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*Pointer + 64))(Pointer, &v13);
  if ( (int)Pointer >= 0 )
  {
    LODWORD(Pointer) = StringCchPrintfW(Endpoint, 64, L"%016llX", v13);
    if ( (int)Pointer >= 0 )
    {
      v3 = RpcStringBindingComposeW(nullptr, (RPC_WSTR)L"ncalrpc", nullptr, Endpoint, nullptr, &String);
      LODWORD(Pointer) = v3;
      if ( v3 != 0 )
      {
        if ( v3 > 0 )
          LODWORD(Pointer) = (unsigned __int16)v3 | 0x80070000;
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"RpcStringBindingCompose FAILED (0x%x)", (unsigned int)Pointer);
      }
      else
      {
        v4 = (RPC_BINDING_HANDLE *)((char *)this + 616);
        v5 = RpcBindingFromStringBindingW(String, (RPC_BINDING_HANDLE *)this + 77);
        LODWORD(Pointer) = v5;
        if ( v5 != 0 )
        {
          if ( v5 > 0 )
            LODWORD(Pointer) = (unsigned __int16)v5 | 0x80070000;
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
            VmlDebugTrace(0x4163u, L"RpcBindingFromStringBinding FAILED (0x%x)", (unsigned int)Pointer);
        }
        else
        {
          v6 = RpcEpResolveBinding(*v4, &unk_18001FC40);
          LODWORD(Pointer) = v6;
          if ( v6 != 0 )
          {
            if ( v6 > 0 )
              LODWORD(Pointer) = (unsigned __int16)v6 | 0x80070000;
            if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
              VmlDebugTrace(0x4163u, L"RpcEpResolveBinding FAILED (0x%x)", (unsigned int)Pointer);
          }
          else
          {
            v7 = RpcBindingSetOption(*v4, 0xCu, 0x15F90u);
            LODWORD(Pointer) = v7;
            if ( v7 != 0 )
            {
              if ( v7 > 0 )
                LODWORD(Pointer) = (unsigned __int16)v7 | 0x80070000;
              if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                VmlDebugTrace(0x4163u, L"RpcBindingSetOption FAILED (0x%x)", (unsigned int)Pointer);
            }
            else
            {
              v15.Version = 1;
              v15.Capabilities = 0;
              v15.IdentityTracking = 0;
              v15.ImpersonationType = 2;
              v8 = RpcBindingSetAuthInfoExW(*v4, nullptr, 6u, 0xAu, nullptr, 0, &v15);
              LODWORD(Pointer) = v8;
              if ( v8 != 0 )
              {
                if ( v8 > 0 )
                  LODWORD(Pointer) = (unsigned __int16)v8 | 0x80070000;
                if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                  VmlDebugTrace(0x4163u, L"RpcBindingSetAuthInfoEx FAILED (0x%x)", (unsigned int)Pointer);
              }
              else
              {
                Pointer = *((__int64 **)this + 31);
                if ( Pointer != nullptr )
                  _castguard_check_failure_fastfail(*Pointer);
                LODWORD(Pointer) = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*Pointer + 72))(Pointer, &v14);
                if ( (int)Pointer >= 0 )
                {
                  Pointer = (__int64 *)NdrClientCall3(
                                         (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                                         0,
                                         nullptr,
                                         *v4,
                                         v14,
                                         (char *)this + 624).Pointer;
                  if ( (int)Pointer >= 0 )
                  {
                    LODWORD(SecurityQOS) = 272;
                    LODWORD(StringBinding) = 512;
                    LODWORD(Pointer) = (unsigned int)NdrClientCall3(
                                                       (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                                                       8u,
                                                       nullptr,
                                                       *v4,
                                                       *((_QWORD *)this + 78),
                                                       StringBinding,
                                                       SecurityQOS).Pointer;
                    if ( (int)Pointer < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                      VmlDebugTrace(0x4163u, L"RpcVTpmSetTargetVersion FAILED (0x%x)", (unsigned int)Pointer);
                  }
                  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                  {
                    VmlDebugTrace(0x4163u, L"RpcVmspOpenSecureHandle FAILED (0x%x)", (unsigned int)Pointer);
                  }
                }
                else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                {
                  VmlDebugTrace(0x4163u, L"VTpmDevice GetSecurityCookie FAILED (0x%x)", (unsigned int)Pointer);
                }
              }
            }
          }
        }
      }
    }
  }
  if ( String != nullptr )
    RpcStringFreeW(&String);
  return (unsigned int)Pointer;
}


// ==================== 0x18000f05c: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::DecrementContainedObjectCount(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // r8
  Vml::VmSharableObject *v3; // r11
  signed __int64 v4; // rax
  signed __int64 v5; // r10
  unsigned int v6; // edx
  signed __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  while ( 1 )
  {
    v2 = this;
    v3 = this;
    v4 = *((_QWORD *)this + 2);
    do
    {
      v5 = v4;
      if ( HIBYTE(HIDWORD(v4)) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x11D4,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      LODWORD(v7) = v4;
      v6 = HIDWORD(v4) & 0xFFFFFF | ((HIBYTE(HIDWORD(v4)) - 1) << 24);
      HIDWORD(v7) = v6;
      if ( v6 < 0x1000000 && *((_QWORD *)this + 1) == 0 )
        LODWORD(v7) = v4 & 0xF8FFFFFF | 0x2000000;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v7, v4);
    }
    while ( v4 != v5 );
    if ( v6 >= 0x1000000 )
      break;
    this = *((Vml::VmSharableObject **)this + 1);
    if ( this == nullptr )
    {
      (**(void (__fastcall ***)(Vml::VmSharableObject *, __int64))v2)(v2, 1);
      return;
    }
    if ( (*((_QWORD *)v2 + 2) & 0x40000000) != 0 )
    {
      (*(void (__fastcall **)(Vml::VmSharableObject *, Vml::VmSharableObject *, _QWORD, wil::details::in1diag3 *))(*(_QWORD *)this + 40LL))(
        this,
        v3,
        *((_QWORD *)v2 + 5),
        retaddr);
      Vml::VmSharableObject::DecrementWeakUserCount(this);
      return;
    }
  }
}


// ==================== 0x18000f150: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Vml::VmSharableObject::DecrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // r9
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    if ( (v2 & 0xFFFFFF) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD6F,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)v2);
    HIDWORD(v10) = HIDWORD(v2);
    LODWORD(v10) = v2 & 0xFF000000 | (v2 - 1) & 0xFFFFFF;
    v4 = (v2 - 1) & 0xFFFFFF;
    v5 = v10;
    if ( v4 == 1 )
    {
      HIDWORD(v10) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      goto LABEL_11;
    }
    if ( v4 == 0 )
    {
      v6 = BYTE3(v2) & 7;
      if ( v6 == 7 )
      {
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x5000000;
      }
      else
      {
        if ( v6 != 4 )
          goto LABEL_11;
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x6000000;
      }
      LODWORD(v10) = v5;
    }
LABEL_11:
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v3 );
  v7 = v5 & 0xFFFFFF;
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 32LL))(this);
    goto LABEL_16;
  }
  if ( v7 == 0 )
  {
    Vml::VmSharableObject::OnLastUserRemoved(this);
LABEL_16:
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  }
  return v7;
}


// ==================== 0x18000f268: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmSharableObject::DecrementWeakUserCount(Vml::VmSharableObject *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned int v5; // esi
  signed __int64 v6; // rbx
  bool v7; // zf
  signed __int64 v8; // rax
  Vml::VmSharableObject *i; // rbx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v13; // [rsp+30h] [rbp+8h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    v4 = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1038,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)0xFFFFFF);
    LODWORD(v13) = v2;
    v5 = (HIDWORD(v2) - 1) & 0xFFFFFF;
    if ( v5 == 0 )
      LODWORD(v13) = v2 & 0xF8FFFFFF | 0x1000000;
    HIDWORD(v13) = HIDWORD(v2) ^ ((HIDWORD(v2) - 1) ^ HIDWORD(v2)) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v13, v2);
  }
  while ( v2 != v3 );
  if ( v5 == 0 )
  {
    v6 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)this + 24LL))(
      this,
      v4,
      v3,
      0xFFFFFF);
    if ( *((_QWORD *)this + 8) == -1 )
    {
      *((_QWORD *)this + 8) = 0;
    }
    else if ( *((_QWORD *)this + 8) != 0 && !ResetEvent(*((HANDLE *)this + 8)) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1650,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        v10);
    }
    if ( *((_QWORD *)this + 9) != 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
    do
    {
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v6 & 0xFFFFFFFFE0FFFFFFuLL, v6);
      v7 = v6 == v8;
      v6 = v8;
    }
    while ( !v7 );
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::DecrementWeakUserCount(i);
    Vml::VmSharableObject::DecrementContainedObjectCount(this);
  }
  return v5;
}


// ==================== 0x18000f3c4: ?DefineNvRamForEkCert@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::DefineNvRamForEkCert(VTpmDevice *this)
{
  VTpmDevice *v3; // rcx
  int v4; // edi

  if ( *((_DWORD *)this + 163) < 0x802u )
    return 0;
  v4 = VTpmDevice::UndefineNvIndex(this, 29360130);
  if ( v4 >= 0 )
  {
    v4 = VTpmDevice::UndefineNvIndex(v3, 29392897);
    if ( v4 >= 0 )
    {
      v4 = VTpmDevice::DefineNvIndex(this, 29360130, 1536);
      if ( v4 >= 0 )
      {
        v4 = VTpmDevice::DefineNvIndex(this, 29392897, 2048);
        if ( v4 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"DefineNvIndex[CaCert 0x%x] failed (0x%x)", 0, (unsigned int)v4);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      {
        VmlDebugTrace(0x4163u, L"DefineNvIndex[EkCert 0x%x] failed (0x%x)", 0, (unsigned int)v4);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      VmlDebugTrace(0x4163u, L"UndefineNvIndex[CaCert] failed (0x%x)", (unsigned int)v4);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"UndefineNvIndex[EkCert] failed (0x%x)", (unsigned int)v4);
  }
  return (unsigned int)v4;
}


// ==================== 0x18000f4d0: ?EnableOptimizations@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::EnableOptimizations(VirtualDeviceBaseLegacy *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 7;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18000f538: ?ExecutePendingPPI@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::ExecutePendingPPI(VTpmDevice *this)
{
  int v1; // edx
  int v2; // edi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // eax
  int v9; // ecx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 105);
  v2 = 0;
  v11 = 0;
  v4 = v1 - 5;
  if ( v4 != 0 && (v5 = v4 - 9) != 0 && (v6 = v5 - 7) != 0 && (v7 = v6 - 1) != 0 )
  {
    if ( v7 != 1 )
      goto LABEL_10;
    v8 = VTpmDevice::Tpm2SetPcrBanks((CLIENT_CALL_RETURN *)this, *((_DWORD *)this + 111), *((_DWORD *)this + 110), &v11);
  }
  else
  {
    v2 = VTpmDevice::Tpm2ClearControl(this);
    if ( v2 < 0 )
      goto LABEL_13;
    v8 = VTpmDevice::Tpm2Clear(this, &v11);
  }
  v2 = v8;
  if ( v8 < 0 )
  {
LABEL_13:
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::ExecutePendingPPI failed (0x%x).", (unsigned int)v2);
    goto LABEL_15;
  }
LABEL_10:
  if ( (unsigned int)VTpmDevice::IsSupportedPPIOperation(
                       (VTpmDevice *)*((unsigned int *)this + 105),
                       *((_DWORD *)this + 105)) != 0 )
  {
    *((_DWORD *)this + 109) = v11;
    *((_DWORD *)this + 108) = v9;
  }
  if ( v2 < 0 )
    goto LABEL_13;
LABEL_15:
  *((_DWORD *)this + 105) = 0;
  return (unsigned int)v2;
}


// ==================== 0x18000f604: ?ExecuteTpmCommandFromGuest@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::ExecuteTpmCommandFromGuest(VTpmDevice *this)
{
  __int64 v2; // r9
  unsigned int v3; // r8d
  int Pointer; // ebx
  int v6; // [rsp+50h] [rbp-18h] BYREF

  ResetEvent(*((HANDLE *)this + 74));
  v2 = *((_QWORD *)this + 43);
  v3 = _byteswap_ulong(*(_DWORD *)(v2 + 2));
  if ( v3 <= 0x1000 )
  {
    v6 = 0;
    Pointer = (unsigned int)RpcVTpmExecuteCommand(
                              *((_QWORD *)this + 77),
                              *((_QWORD *)this + 78),
                              v3,
                              v2,
                              4096,
                              (__int64)&v6,
                              *((_QWORD *)this + 45)).Pointer;
    if ( Pointer >= 0 )
      goto LABEL_9;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"RpcVTpmExecuteCommand failed (0x%x).", (unsigned int)Pointer);
  }
  else
  {
    Pointer = -2147418113;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::TerminateService");
  *((_DWORD *)this + 93) = 1;
LABEL_9:
  *((_DWORD *)this + 95) = 0;
  return (unsigned int)Pointer;
}


// ==================== 0x18000f730: ?Resume@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Resume(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18000f7a0: ?FinishReservingResources@VirtualDeviceBaseLegacy@@UEAAJH@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FinishReservingResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}


// ==================== 0x18000f810: ?FreeReservedResources@VirtualDeviceBaseLegacy@@UEAAJXZ ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FreeReservedResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}


// ==================== 0x18000f880: ?GetDependencies@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UISecurityManager@@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@@@UEAAJPEAUIVirtualDeviceRepository@@PEAIPEAPEAU_GUID@@1@Z ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _GUID *v8; // rax
  _GUID *v9; // rcx
  unsigned int v10; // edx
  _BYTE *v11; // r10
  unsigned int v12; // r8d
  _GUID *v13; // r9
  _GUID v14; // xmm0
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  *a4 = nullptr;
  *a3 = 0;
  *a5 = 0;
  v8 = (_GUID *)CoTaskMemAlloc(0x30u);
  if ( v8 != nullptr )
  {
    v9 = v8;
    do
      *v9++ = 0;
    while ( v9 != &v8[3] );
    v10 = 0;
    v11 = &Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::IID;
    do
    {
      v14 = *v13;
      if ( *v11 != 0 )
        v15 = v10 - v12 + 2;
      else
        v15 = v10++;
      ++v12;
      ++v11;
      ++v13;
      v8[v15] = v14;
    }
    while ( v12 < 3 );
    *a3 = 3;
    *a4 = v8;
    *a5 = v10;
  }
  else
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL);
  }
  return v5;
}


// ==================== 0x18000f95c: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CommonUtilities::GuidToString(__int64 a1, unsigned int *a2)
{
  __int128 *v4; // rax
  __int128 *v5; // rax
  __int128 *v6; // rax
  __int128 *v7; // rax
  __int128 *v8; // rax
  __int128 *v9; // rax
  __int128 *v10; // rax
  __int128 *v11; // rax
  __int128 *v12; // rax
  __int128 *v13; // rax
  __int128 *v14; // rax
  __int128 *v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // rax
  __int128 *v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // rax
  __int128 *v21; // rax
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // rax
  __int128 *v31; // rax
  __int128 *v32; // rax
  __int128 *v33; // rax
  __int128 *v34; // rax
  __int128 *v35; // rax
  __int128 *v36; // rax
  __int128 *v37; // rax
  __int128 *v38; // rax
  __int128 *v39; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v40; // rax
  _DWORD v42[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v43; // [rsp+48h] [rbp-38h]
  __int128 v44; // [rsp+50h] [rbp-30h] BYREF
  __m128i v45; // [rsp+60h] [rbp-20h]

  v43 = a1;
  v42[0] = 3211312;
  v42[1] = 3342386;
  v42[2] = 3473460;
  v42[3] = 3604534;
  v42[4] = 3735608;
  v42[5] = 4325441;
  v42[6] = 4456515;
  v42[7] = 4587589;
  v44 = 0;
  v45 = (__m128i)_xmm;
  LOWORD(v44) = 0;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44,
    0x24u);
  v4 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v4 = (__int128 *)v44;
  *(_WORD *)v4 = *((_WORD *)v42 + ((unsigned __int64)*a2 >> 28));
  v5 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v5 = (__int128 *)v44;
  *((_WORD *)v5 + 1) = *((_WORD *)v42 + (*((_BYTE *)a2 + 3) & 0xF));
  v6 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v6 = (__int128 *)v44;
  *((_WORD *)v6 + 2) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 20) & 0xF));
  v7 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v7 = (__int128 *)v44;
  *((_WORD *)v7 + 3) = *((_WORD *)v42 + (*((_WORD *)a2 + 1) & 0xFLL));
  v8 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v8 = (__int128 *)v44;
  *((_WORD *)v8 + 4) = *((_WORD *)v42 + ((unsigned __int8)BYTE1(*a2) >> 4));
  v9 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v9 = (__int128 *)v44;
  *((_WORD *)v9 + 5) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 8) & 0xF));
  v10 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v44;
  *((_WORD *)v10 + 6) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 4) & 0xF));
  v11 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v11 = (__int128 *)v44;
  *((_WORD *)v11 + 7) = *((_WORD *)v42 + (*a2 & 0xF));
  v12 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v12 = (__int128 *)v44;
  *((_WORD *)v12 + 8) = 45;
  v13 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v44;
  *((_WORD *)v13 + 9) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 12));
  v14 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v14 = (__int128 *)v44;
  *((_WORD *)v14 + 10) = *((_WORD *)v42 + (*((_BYTE *)a2 + 5) & 0xF));
  v15 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v15 = (__int128 *)v44;
  *((_WORD *)v15 + 11) = *((_WORD *)v42 + (((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 4) & 0xF));
  v16 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v44;
  *((_WORD *)v16 + 12) = *((_WORD *)v42 + (a2[1] & 0xFLL));
  v17 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v17 = (__int128 *)v44;
  *((_WORD *)v17 + 13) = 45;
  v18 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v18 = (__int128 *)v44;
  *((_WORD *)v18 + 14) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 12));
  v19 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v19 = (__int128 *)v44;
  *((_WORD *)v19 + 15) = *((_WORD *)v42 + (*((_BYTE *)a2 + 7) & 0xF));
  v20 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v20 = (__int128 *)v44;
  *((_WORD *)v20 + 16) = *((_WORD *)v42 + (((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 4) & 0xF));
  v21 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v21 = (__int128 *)v44;
  *((_WORD *)v21 + 17) = *((_WORD *)v42 + (*((_WORD *)a2 + 3) & 0xFLL));
  v22 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v22 = (__int128 *)v44;
  *((_WORD *)v22 + 18) = 45;
  v23 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v23 = (__int128 *)v44;
  *((_WORD *)v23 + 19) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 8) >> 4));
  v24 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v24 = (__int128 *)v44;
  *((_WORD *)v24 + 20) = *((_WORD *)v42 + (a2[2] & 0xF));
  v25 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v25 = (__int128 *)v44;
  *((_WORD *)v25 + 21) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 9) >> 4));
  v26 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v26 = (__int128 *)v44;
  *((_WORD *)v26 + 22) = *((_WORD *)v42 + (*((_BYTE *)a2 + 9) & 0xF));
  v27 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v27 = (__int128 *)v44;
  *((_WORD *)v27 + 23) = 45;
  v28 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v28 = (__int128 *)v44;
  *((_WORD *)v28 + 24) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 10) >> 4));
  v29 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v29 = (__int128 *)v44;
  *((_WORD *)v29 + 25) = *((_WORD *)v42 + (*((_BYTE *)a2 + 10) & 0xF));
  v30 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v30 = (__int128 *)v44;
  *((_WORD *)v30 + 26) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 11) >> 4));
  v31 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v31 = (__int128 *)v44;
  *((_WORD *)v31 + 27) = *((_WORD *)v42 + (*((_BYTE *)a2 + 11) & 0xF));
  v32 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v32 = (__int128 *)v44;
  *((_WORD *)v32 + 28) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 12) >> 4));
  v33 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v33 = (__int128 *)v44;
  *((_WORD *)v33 + 29) = *((_WORD *)v42 + (a2[3] & 0xF));
  v34 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v34 = (__int128 *)v44;
  *((_WORD *)v34 + 30) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 13) >> 4));
  v35 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v35 = (__int128 *)v44;
  *((_WORD *)v35 + 31) = *((_WORD *)v42 + (*((_BYTE *)a2 + 13) & 0xF));
  v36 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v36 = (__int128 *)v44;
  *((_WORD *)v36 + 32) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 4));
  v37 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v37 = (__int128 *)v44;
  *((_WORD *)v37 + 33) = *((_WORD *)v42 + (*((_BYTE *)a2 + 14) & 0xF));
  v38 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v38 = (__int128 *)v44;
  *((_WORD *)v38 + 34) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 4));
  v39 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v39 = (__int128 *)v44;
  *((_WORD *)v39 + 35) = *((_WORD *)v42 + (*((_BYTE *)a2 + 15) & 0xF));
  v40 = std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v40;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v40 + 1);
  *((_QWORD *)v40 + 2) = 0;
  *((_QWORD *)v40 + 3) = 7;
  *(_WORD *)v40 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44);
  return a1;
}


// ==================== 0x18000fe68: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
__int64 __fastcall Vml::VmSharableObject::IncrementWeakUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r8
  int v5; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    if ( (v1 & 0x7000000) != 0 && (v1 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v9) = v1;
    v5 = HIDWORD(v1) ^ (HIDWORD(v1) ^ (HIDWORD(v1) + 1)) & 0xFFFFFF;
    HIDWORD(v9) = v5;
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v5 = (v5 + 0x1000000) ^ ((v5 + 0x1000000) ^ v5) & 0xFFFFFF;
      HIDWORD(v9) = v5;
      LODWORD(v9) = v1 & 0xF8FFFFFF | 0x3000000;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v9, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v1 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::IncrementWeakUserCount(i);
  }
  return v5 & 0xFFFFFF;
}


// ==================== 0x18000ff94: ?Initialize@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UISecurityManager@@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  __int64 *v7; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edi
  _BYTE *v12; // rbp
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *, __int64 *); // r14
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v22; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = (__int64 *)((char *)this + 224);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Optional;
    do
    {
      v13 = v22;
      v14 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v22 + 24LL);
      v15 = *v7;
      if ( *v7 != 0 )
      {
        *v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v14(
              v13,
              &Details::ServiceList<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::IID[16 * v11],
              v7);
      v9 = v16;
      if ( v16 < 0 && (v16 != -2147467262 || *v12 == 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
          (const char *)(unsigned int)v16);
        v19 = v22;
        if ( v22 != 0 )
        {
          v22 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_18;
      }
      ++v11;
      ++v7;
      ++v12;
    }
    while ( v11 < 3 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
    if ( v9 < 0 )
    {
      v18 = 464;
      goto LABEL_19;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)(unsigned int)v8);
    v10 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
LABEL_18:
    v18 = 463;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
}


// ==================== 0x180010160: ?Initialize@VTpmDevice@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VTpmDevice::Initialize(
        VTpmDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // eax
  _VML_ETW_TRACE *v9; // rcx
  int v10; // ebx
  unsigned int *v12; // rbp
  _QWORD *v13; // r15
  __int64 v14; // rdi
  unsigned int v15; // eax
  NTSTATUS v16; // ebx
  HANDLE EventW; // rax
  HANDLE v18; // rax
  HANDLE v19; // rax
  signed int LastError; // eax
  unsigned int v21; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::Initialize");
  v8 = ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (__int64)"onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmdevice.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v10;
  }
  if ( g_VmlEtwTrace != nullptr )
    _VML_ETW_TRACE::SetVirtualMachineId(v9, (const _GUID *)((char *)this + 72));
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0, 0);
  if ( v10 >= 0 )
  {
    v12 = (unsigned int *)((char *)this + 624);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, char *))(*(_QWORD *)a2 + 56LL))(
            a2,
            256,
            512,
            (char *)this + 624);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, char *))(*(_QWORD *)a2 + 32LL))(
              a2,
              (char *)this + 628);
      if ( v10 >= 0 )
      {
        if ( a2 != nullptr )
          (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
        v13 = (_QWORD *)((char *)this + 616);
        v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, char *))(*(_QWORD *)a2 + 312LL))(
                a2,
                (char *)this + 616);
        if ( v10 >= 0 )
        {
          v21 = 0;
          v14 = *v13;
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 136LL))(*v13, 1);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(*(_QWORD *)*v13 + 56LL))(
                    *v13,
                    256,
                    512,
                    &v21);
            if ( v10 == -2147024894 )
            {
              v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v13 + 40LL))(*v13, *v12);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 152LL))(*v13);
              v15 = *v12;
              v21 = *v12;
            }
            else
            {
              v15 = v21;
            }
            if ( v10 >= 0 )
            {
              if ( v15 == *v12 )
              {
                if ( v14 != 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14);
                v16 = BCryptGenRandom(nullptr, (PUCHAR)this + 424, 8u, 2u);
                if ( v16 >= 0 )
                {
                  EventW = CreateEventW(nullptr, true, true, nullptr);
                  *((_QWORD *)this + 73) = EventW;
                  if ( EventW != nullptr )
                  {
                    v18 = CreateEventW(nullptr, true, false, nullptr);
                    *((_QWORD *)this + 71) = v18;
                    if ( v18 != nullptr )
                    {
                      v19 = CreateEventW(nullptr, true, false, nullptr);
                      *((_QWORD *)this + 72) = v19;
                      if ( v19 != nullptr )
                      {
                        v10 = VTpmDevice::ConnectTrustlet((VTpmDevice *)((char *)this - 24));
                        if ( v10 >= 0 )
                        {
                          g_fpW8TpmSubmit = (unsigned int (*)(void *, unsigned __int8 *const, unsigned int, unsigned __int8 *, unsigned int *))TpmApiPlatformW8TbsSubmit;
                          g_fpGetRandom = (int (*)(unsigned __int8 *, unsigned int))TpmApiPlatformGetRandom;
                          g_fpHash = (int (*)(unsigned __int16 *, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned int *, unsigned int))TpmApiPlatformHash;
                          g_fpAesCfbEncrypt = (int (*)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *))TpmApiPlatformAesCfbEncrypt;
                          g_fpAesCfbDecrypt = (int (*)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *))TpmApiPlatformAesCfbDecrypt;
                          qword_180035AC0 = (__int64)TpmApiAllocImpl;
                          qword_180035AB8 = (__int64)TpmApiFreeImpl;
                          qword_180035AC8 = (__int64)TpmApiCallvTpm;
                          dword_180035AD0 = 2;
                          return 0;
                        }
                        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                          VmlDebugTrace(0x4163u, L"ConnectTrustlet failed (0x%x).", (unsigned int)v10);
                        goto LABEL_8;
                      }
                    }
                  }
                  LastError = GetLastError();
                  v10 = LastError;
                  if ( LastError > 0 )
                    v10 = (unsigned __int16)LastError | 0x80070000;
                }
                else
                {
                  v10 = v16 | 0x10000000;
                }
                if ( v10 >= 0 )
                  return (unsigned int)v10;
                goto LABEL_8;
              }
              v10 = -2147418113;
              if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                VmlDebugTrace(0x4163u, L"VTpmDevice vDev version check (%d) (%d).", *((unsigned int *)this + 156), v21);
              if ( v14 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14);
            }
            else
            {
              if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                VmlDebugTrace(0x4163u, L"VTpmDevice runtime repository vDev version check failed.");
              if ( v14 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14);
            }
          }
        }
      }
      else if ( a2 != nullptr )
      {
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      }
    }
    else
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"VTpmDevice configure repository vDev version check failed.");
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
    }
  }
LABEL_8:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"VTpmDevice::Initialize failed (0x%x).", (unsigned int)v10);
  VTpmDevice::Teardown(this);
  return (unsigned int)v10;
}


// ==================== 0x180010628: ?Initialize@VirtualDeviceBase@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  unsigned __int16 *v7; // rdx
  void *v8; // r13
  void **v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  char *v12; // r14
  size_t v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int16 *v16; // r14
  size_t v17; // rbx
  char *v18; // rcx
  char *v19; // r8
  char *v20; // rcx
  int v21; // eax
  unsigned __int16 *v22; // rdx
  const char *v23; // r9
  unsigned __int64 v25; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 *v26[2]; // [rsp+28h] [rbp-70h] BYREF
  __m128i v27; // [rsp+38h] [rbp-60h]
  void *Src; // [rsp+48h] [rbp-50h]
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  LODWORD(v25) = 0;
  Src = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 88LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v25);
    *(_OWORD *)v26 = 0;
    v27 = (__m128i)_xmm;
    LOWORD(v26[0]) = 0;
    LODWORD(v25) = 1;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      0x24u);
    v7 = (unsigned __int16 *)v26;
    if ( v27.m128i_i64[1] > 7uLL )
      v7 = v26[0];
    Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 72), v7);
    std::wstring::operator=(
      (VirtualDeviceBase *)((char *)this + 8),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    v8 = Src;
    v9 = (void **)((char *)this + 40);
    v10 = -1;
    do
      ++v10;
    while ( *((_WORD *)Src + v10) != 0 );
    v11 = *((_QWORD *)this + 8);
    if ( v10 > v11 )
    {
      v14 = 0x7FFFFFFFFFFFFFFELL;
      if ( v10 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlen_string();
      if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v15 = v11 >> 1;
        if ( v11 <= 0x7FFFFFFFFFFFFFFELL - (v11 >> 1) )
        {
          v14 = v15 + v11;
          if ( (v10 | 7) >= v15 + v11 )
            v14 = v10 | 7;
        }
      }
      v25 = v14;
      v16 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v14, &v25);
      *((_QWORD *)this + 7) = v10;
      *((_QWORD *)this + 8) = v25;
      v17 = v10;
      memcpy_0(v16, v8, v17 * 2);
      v16[v17] = 0;
      if ( v11 > 7 )
      {
        v18 = (char *)*v9;
        if ( 2 * v11 + 2 >= 0x1000 )
        {
          v19 = *((char **)v18 - 1);
          v20 = (char *)(v18 - v19);
          if ( (unsigned __int64)(v20 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v20, 2 * v11 + 41);
LABEL_25:
            *(_OWORD *)v26 = 0;
            v27 = (__m128i)_xmm;
            LOWORD(v26[0]) = 0;
            LODWORD(v25) = 2;
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
              0x24u);
            v22 = (unsigned __int16 *)v26;
            if ( v27.m128i_i64[1] > 7uLL )
              v22 = v26[0];
            Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 88), v22);
            std::wstring::operator=(
              (VirtualDeviceBase *)((char *)this + 104),
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
            if ( Src != nullptr )
              SysFreeString((BSTR)Src);
            return 0;
          }
          v18 = v19;
        }
        operator delete(v18);
      }
      *v9 = v16;
    }
    else
    {
      v12 = (char *)this + 40;
      if ( v11 > 7 )
        v12 = (char *)*v9;
      *((_QWORD *)this + 7) = v10;
      v13 = 2 * v10;
      memmove_0(v12, v8, v13);
      *(_WORD *)&v12[v13] = 0;
    }
    v29 = 0;
    v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v29,
            (char *)this + 88);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v21,
        v25);
    goto LABEL_25;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v23);
  }
}


// ==================== 0x18001090c: ?Initialize@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Initialize(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VirtualDeviceBase::Initialize(this, a2, a3, a4);
  if ( v5 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DD,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v5,
        v9);
    }
    catch ( ... )
    {
      *(_DWORD *)(v8 + 32) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x2E2,
                               (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                               v7);
      return v9;
    }
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  return 0;
}


// ==================== 0x180010964: ?InitializeDeviceStateCold@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::InitializeDeviceStateCold(CLIENT_CALL_RETURN *this)
{
  __int64 *v2; // rbx
  int Pointer; // ebx
  const wchar_t *v4; // rdx
  int v5; // edx
  unsigned int v7[2]; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF

  *(_QWORD *)v7 = this;
  v9 = 0;
  pv = nullptr;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::InitializeDeviceStateCold");
  v2 = *((__int64 **)this + 31);
  if ( v2 != nullptr )
    _castguard_check_failure_fastfail(*v2);
  Pointer = (*(__int64 (__fastcall **)(__int64 *, int *, LPVOID *))(*v2 + 216))(v2, &v9, &pv);
  if ( Pointer >= 0 )
  {
    Pointer = (unsigned int)RpcVTpmInitialize(*((_QWORD *)this + 77), *((_QWORD *)this + 78), v9, (__int64)pv, 0, 0).Pointer;
    if ( Pointer >= 0 )
    {
      *((_DWORD *)this + 144) = 1;
      *((_DWORD *)this + 74) = 0;
      Pointer = VTpmDevice::ExecutePendingPPI((VTpmDevice *)this);
      if ( Pointer < 0 )
        goto LABEL_21;
      Pointer = VTpmDevice::DefineNvRamForEkCert((VTpmDevice *)this);
      if ( Pointer >= 0 )
      {
        if ( *((_DWORD *)this + 163) < 0x903u
          && (unsigned int)VTpmDevice::Tpm2GetPcrSha384Enabled((VTpmDevice *)this) != 0 )
        {
          v7[0] = 0;
          Pointer = VTpmDevice::Tpm2SetPcrBanks(this, 7, 3, v7);
          if ( Pointer < 0 )
            goto LABEL_21;
        }
        Pointer = VTpmDevice::Tpm2HierarchyControl((VTpmDevice *)this);
        if ( Pointer < 0 )
          goto LABEL_21;
        Pointer = VTpmDevice::StartIo((VTpmDevice *)this);
        if ( Pointer >= 0 || (unsigned int)VmlIsDebugTraceEnabled(0x8163u) == 0 )
          goto LABEL_21;
        v4 = L"StartIo failed (0x%x).";
      }
      else
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8163u) == 0 )
          goto LABEL_21;
        v4 = L"DefineNvRamForEkCert failed (0x%x).";
      }
      VmlDebugTrace(0x8163u, v4, (unsigned int)Pointer);
      goto LABEL_21;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"RpcVTpmInitialize failed (0x%x).", (unsigned int)Pointer);
  }
LABEL_21:
  if ( pv != nullptr )
  {
    CoTaskMemFree(pv);
    pv = nullptr;
  }
  if ( Pointer < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::InitializeDeviceStateCold failed (0x%x).", (unsigned int)Pointer);
    VTpmDevice::CleanupDeviceState((VTpmDevice *)this, v5);
  }
  return (unsigned int)Pointer;
}


// ==================== 0x180010b88: ?InitializeDeviceStateRestore@VTpmDevice@@AEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall VTpmDevice::InitializeDeviceStateRestore(VTpmDevice *this, struct IVirtualDeviceRepository *a2)
{
  unsigned __int8 *v4; // r15
  int v5; // r12d
  int Pointer; // ebx
  const _EVENT_DESCRIPTOR *v7; // r9
  unsigned __int8 *v8; // rax
  VTpmDevice *v9; // rcx
  __int64 v10; // r9
  __int64 *v11; // rbx
  unsigned __int64 v12; // rdx
  int v13; // edx
  SIZE_T cb; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v17; // [rsp+68h] [rbp-70h] BYREF
  int v18; // [rsp+6Ch] [rbp-6Ch] BYREF
  _QWORD Source2[4]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int8 Source1[32]; // [rsp+90h] [rbp-48h] BYREF

  LODWORD(cb) = 0;
  v4 = nullptr;
  v18 = 0;
  pv = nullptr;
  v5 = 0;
  v17 = 0;
  memset(Source1, 0, sizeof(Source1));
  memset(Source2, 0, sizeof(Source2));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::InitializeDeviceStateRestore");
  Pointer = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
              a2,
              0,
              0);
  if ( Pointer >= 0 )
  {
    v5 = 1;
    Pointer = VirtualDeviceBaseLegacy::VerifyVdevVersion(
                (VTpmDevice *)((char *)this + 24),
                a2,
                *((_DWORD *)this + 162),
                v7);
    if ( Pointer >= 0 )
    {
      Pointer = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, SIZE_T *))(*(_QWORD *)a2 + 288LL))(
                  a2,
                  L"vtpm_engine_runtime_state",
                  &cb);
      if ( Pointer >= 0 )
      {
        v8 = (unsigned __int8 *)CoTaskMemAlloc((unsigned int)cb);
        v4 = v8;
        if ( v8 == nullptr )
        {
          Pointer = -2147024882;
          goto LABEL_34;
        }
        memset_0(v8, 0, (unsigned int)cb);
        Pointer = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, unsigned __int8 *, _QWORD))(*(_QWORD *)a2 + 168LL))(
                    a2,
                    L"vtpm_engine_runtime_state",
                    v4,
                    (unsigned int)cb);
        if ( Pointer >= 0 )
        {
          if ( (*(int (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 288LL))(
                 a2,
                 L"vtpm_engine_runtime_state_hash",
                 &v17) < 0 )
            goto LABEL_19;
          if ( v17 != 32 )
          {
            Pointer = -2147024883;
            if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
              VmlDebugTrace(0x4163u, L"Engine runtime hash size not expected (0x%x).", v17);
            goto LABEL_34;
          }
          Pointer = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, _QWORD *, __int64))(*(_QWORD *)a2 + 168LL))(
                      a2,
                      L"vtpm_engine_runtime_state_hash",
                      Source2,
                      32);
          if ( Pointer < 0 )
            goto LABEL_34;
          Pointer = VTpmDevice::Sha256Hash(v9, v4, cb, Source1);
          if ( Pointer < 0 )
            goto LABEL_34;
          if ( RtlCompareMemory(Source1, Source2, 0x20u) == 32 )
          {
LABEL_19:
            v10 = 72;
            if ( *((_DWORD *)this + 162) != 256 )
              v10 = 208;
            Pointer = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
                        a2,
                        L"vtpm_device_saved_state",
                        (char *)this + 368,
                        v10);
            if ( Pointer >= 0 )
            {
              (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
              v5 = 0;
              v11 = *((__int64 **)this + 31);
              if ( v11 != nullptr )
                _castguard_check_failure_fastfail(*v11);
              Pointer = (*(__int64 (__fastcall **)(__int64 *, int *, LPVOID *))(*v11 + 216))(v11, &v18, &pv);
              if ( Pointer >= 0 )
              {
                if ( v18 != 0 )
                {
                  Pointer = (unsigned int)RpcVTpmInitialize(
                                            *((_QWORD *)this + 77),
                                            *((_QWORD *)this + 78),
                                            v18,
                                            (__int64)pv,
                                            cb,
                                            (__int64)v4).Pointer;
                  if ( Pointer >= 0 )
                  {
                    *((_DWORD *)this + 144) = 1;
                    v12 = *(_QWORD *)((char *)this + 396);
                    if ( v12 != 0 )
                      VTpmDevice::MapSharedMemory(this, v12);
                    Pointer = VTpmDevice::StartIo(this);
                    if ( Pointer >= 0 )
                      *((_DWORD *)this + 74) = 0;
                  }
                  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
                  {
                    VmlDebugTrace(0x4163u, L"RpcVTpmInitialize failed (0x%x).", (unsigned int)Pointer);
                  }
                }
                else
                {
                  Pointer = -2147418113;
                }
              }
            }
          }
          else
          {
            Pointer = -2147024883;
            if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
              VmlDebugTrace(0x4163u, L"Engine runtime state corrupted.");
          }
        }
      }
    }
  }
LABEL_34:
  if ( v4 != nullptr )
    CoTaskMemFree(v4);
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  if ( v5 != 0 )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( Pointer < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::InitializeDeviceStateRestore failed (0x%x).", (unsigned int)Pointer);
    VTpmDevice::CleanupDeviceState(this, v13);
  }
  return (unsigned int)Pointer;
}


// ==================== 0x180010ff0: ?InnerAddRef@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VTpmDevice>::InnerAddRef(Vml::VmComClassObject<VTpmDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<VTpmDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x180011020: ?InnerQueryInterface@VTpmDevice@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VTpmDevice::InnerQueryInterface(VTpmDevice *this, const _GUID *a2, void **a3)
{
  unsigned __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0x693ED7Du
      && a2->Data2 == 0x8A8Au
      && a2->Data3 == 0x4D87u
      && *(_QWORD *)a2->Data4 == 0x9C3DC6B8031168A4uLL )
    {
      v4 = (unsigned __int64)this + 24;
    }
    else if ( a2->Data1 == 0x52604D3Au
           && a2->Data2 == 0xB620u
           && a2->Data3 == 0x4CB7u
           && *(_QWORD *)a2->Data4 == 0x9A8F4E6509932ABLL )
    {
      v4 = (unsigned __int64)this + 272;
    }
    else if ( a2->Data1 == 0xDCF3C21F
           && a2->Data2 == 0xA132u
           && a2->Data3 == 0x4220u
           && *(_QWORD *)a2->Data4 == 0xAC001CB3E4815A2LL )
    {
      v4 = (unsigned __int64)this + 280;
    }
    else
    {
      if ( a2->Data1 != 0xE072ACFD
        || a2->Data2 != 0x1D59u
        || a2->Data3 != 0x4623u
        || *(_QWORD *)a2->Data4 != 0x158894EBD653E984LL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 288;
    }
    this = (VTpmDevice *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(VTpmDevice *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180011110: ?InnerRelease@VTpmDevice@@UEAAKXZ ====================
unsigned int __fastcall VTpmDevice::InnerRelease(VTpmDevice *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (VTpmDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(VTpmDevice *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x180011150: ?IsSupportedPPIOperation@VTpmDevice@@AEAAHI@Z ====================
__int64 __fastcall VTpmDevice::IsSupportedPPIOperation(VTpmDevice *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  bool v8; // zf
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx

  result = 0;
  if ( a2 > 9 )
  {
    v10 = a2 - 10;
    if ( a2 == 10 )
      return 1;
    v11 = v10 - 1;
    if ( a2 == 11 )
      return 1;
    v12 = v11 - 3;
    if ( a2 == 14 )
      return 1;
    v13 = v12 - 1;
    if ( a2 == 15 )
      return 1;
    v14 = v13 - 1;
    if ( a2 == 16 )
      return 1;
    v9 = v14 - 5;
    v8 = v9 == 0;
  }
  else
  {
    if ( a2 == 9 )
      return 1;
    if ( a2 == 0 )
      return 1;
    v3 = a2 - 1;
    if ( a2 == 1 )
      return 1;
    v4 = v3 - 1;
    if ( a2 == 2 )
      return 1;
    v5 = v4 - 1;
    if ( a2 == 3 )
      return 1;
    v6 = v5 - 1;
    if ( a2 == 4 )
      return 1;
    v7 = v6 - 1;
    if ( a2 == 5 )
      return 1;
    v9 = v7 - 1;
    v8 = v9 == 0;
  }
  if ( v8 || v9 - 1 <= 1 )
    return 1;
  return result;
}


// ==================== 0x1800111b0: ?LogEkPubHash@VTpmDevice@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall VTpmDevice::LogEkPubHash(VTpmDevice *this)
{
  const void *v2; // r8
  DWORD LastError; // eax
  void *v4; // rbx
  VTpmDevice *v5; // rcx
  __int64 v6; // r8
  void *v7; // rcx
  int v8; // r14d
  unsigned int v9; // edi
  unsigned __int8 *v10; // r14
  int v11; // r12d
  _QWORD *v12; // r8
  DWORD pcbEncoded; // [rsp+30h] [rbp-E8h] BYREF
  void *v14; // [rsp+38h] [rbp-E0h]
  unsigned __int8 v15[32]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v16[72]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = *((const void **)this + 83);
  if ( v2 == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::LogEkPubHash m_UserData is null.");
    return;
  }
  pcbEncoded = 0;
  v14 = nullptr;
  if ( !CryptEncodeObject(1u, (LPCSTR)0x48, v2, nullptr, &pcbEncoded) )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      LastError = GetLastError();
      VmlDebugTrace(
        0x4163u,
        L"VTpmDevice::LogEkPubHash calls CryptEncodeObject first failed with error code(0x%x).",
        LastError);
    }
    return;
  }
  try
  {
    v4 = operator new[](pcbEncoded);
    v14 = v4;
    if ( CryptEncodeObject(1u, (LPCSTR)0x48, *((const void **)this + 83), (BYTE *)v4, &pcbEncoded) )
    {
      v8 = VTpmDevice::Sha256Hash(v5, (unsigned __int8 *)v4, pcbEncoded, v15);
      if ( v8 >= 0 )
      {
        v16[0] = 0;
        v9 = 0;
        v10 = v15;
        while ( 1 )
        {
          v11 = StringCchPrintfW(&v16[2 * v9], 3, L"%02x", *v10);
          if ( v11 < 0 )
            break;
          ++v9;
          ++v10;
          if ( v9 >= 0x20 )
          {
            if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
            {
              v12 = (_QWORD *)((char *)this + 32);
              if ( *((_QWORD *)this + 7) > 7u )
                v12 = (_QWORD *)*v12;
              VmlDebugTrace(0xC163u, L"Starting VM {%ws} with vTPM public key %ws hash %ws.", v12, L"SHA256", v16);
            }
            goto LABEL_11;
          }
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(
            0x4163u,
            (const wchar_t *)L"VTpmDevice::ByteArrayToString calls StringCchPrintf failed with error code(0x%x).",
            (unsigned int)v11);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      {
        VmlDebugTrace(
          0x4163u,
          L"VTpmDevice::LogEkPubHash calls Sha256Hash failed with error code(0x%x).",
          (unsigned int)v8);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      v6 = GetLastError();
      VmlDebugTrace(
        0x4163u,
        L"VTpmDevice::LogEkPubHash calls CryptEncodeObject second failed with error code(0x%x).",
        v6);
    }
LABEL_11:
    v7 = v4;
  }
  catch ( ... )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::LogEkPubHash failed to allocate memory.");
    v7 = v14;
    if ( v14 != nullptr )
      goto LABEL_25;
    return;
  }
LABEL_25:
  operator delete(v7);
  return;
}


// ==================== 0x18001140c: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18001142c: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0xDE8,
    (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    nullptr,
    nullptr,
    retaddr,
    v6);
  return v4;
}


// ==================== 0x18001146c: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::NotifyUnprepared(Vml::VmSharableObject *this, const type_info *a2)
{
  void *v2; // rax
  __int64 *v4; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(__int64 *, Vml::VmSharableObject **); // rbx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Vml::VmSharableObject *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((void **)this + 8);
  while ( v2 == nullptr )
  {
    v2 = (void *)_InterlockedCompareExchange64((volatile signed __int64 *)this + 8, -1, 0);
    if ( v2 == nullptr )
      goto LABEL_4;
  }
  if ( !SetEvent(v2) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16FE,
      (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v7);
LABEL_4:
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v4 = *((__int64 **)this + 9);
    v5 = *v4;
    v9 = this;
    v6 = *(void (__fastcall **)(__int64 *, Vml::VmSharableObject **))(v5 + 56);
    Vml::VmSharableObject::AddWeakUserInternal(this, a2);
    v6(v4, &v9);
    if ( v9 != nullptr )
      Vml::VmSharableObject::DecrementWeakUserCount(v9);
  }
}


// ==================== 0x180011520: ?NotifyUnregistered@VTpmDevice@@W7EAAJPEAUIVndRegisteredNotifier@@@Z ====================
__int64 __fastcall VTpmDevice::NotifyUnregistered(__int64 a1)
{
  return tpm12class::TpmDataObject::Deserialize((tpm12class::TpmDataObject *)(a1 - 8));
}


// ==================== 0x180011530: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x192D, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180011570: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::OnFirstContainedObjectAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v1; // rdx
  __int64 v2; // rax
  signed __int64 v3; // rax
  signed __int64 v4; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = this;
  if ( *((_QWORD *)this + 1) != 0 )
  {
    while ( 1 )
    {
      v2 = *((_QWORD *)v1 + 2);
      v1 = *((Vml::VmSharableObject **)v1 + 1);
      if ( (v2 & 0x40000000) != 0 )
        break;
      v3 = *((_QWORD *)v1 + 2);
      do
      {
        v4 = v3;
        if ( (HIDWORD(v3) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1175,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            (const char *)retaddr);
        LODWORD(v6) = v3;
        HIDWORD(v6) = HIDWORD(v3) & 0xFFFFFF | ((HIDWORD(v3) & 0xFF000000) + 0x1000000);
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)v1 + 2, v6, v3);
      }
      while ( v3 != v4 );
      if ( HIDWORD(v3) >= 0x1000000 || *((_QWORD *)v1 + 1) == 0 )
        return;
    }
    Vml::VmSharableObject::IncrementWeakUserCount(v1);
  }
}


// ==================== 0x180011624: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::OnLastUserRemoved(Vml::VmSharableObject *this, const type_info *a2, __int64 a3)
{
  Vml::VmSharableObject *v3; // rdi
  unsigned int v4; // ebx
  signed __int64 v5; // rbx
  bool v6; // zf
  signed __int64 v7; // rax
  Vml::VmSharableObject *v8; // rbx
  Vml::VmSharableObject *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed __int64 v11; // [rsp+40h] [rbp+8h]

  v3 = this;
  v4 = BYTE3(*((_QWORD *)this + 2)) & 7;
  if ( v4 == 5 )
  {
    if ( (*((_QWORD *)this + 2) & 0x10000000) != 0 )
      goto LABEL_12;
    v5 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 16LL))(this);
    do
    {
      HIDWORD(v11) = HIDWORD(v5);
      LODWORD(v11) = v5 & 0xF8FFFFFF | 0x6000000;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v3 + 2, v11, v5);
      v6 = v5 == v7;
      v5 = v7;
    }
    while ( !v6 );
    this = v3;
    goto LABEL_11;
  }
  if ( (BYTE3(*((_QWORD *)this + 2)) & 7) == 6 )
  {
    if ( (*((_QWORD *)this + 2) & 0x8000000) == 0 )
      goto LABEL_12;
LABEL_11:
    Vml::VmSharableObject::NotifyUnprepared(this, a2);
    goto LABEL_12;
  }
  wil::details::in1diag3::Log_Hr(retaddr, a2, a3, (const char *)0x8000FFFFLL);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTrace(
      0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\common\\vml\\VmSharableObject.h",
      3560,
      "lifecycleState",
      v4);
LABEL_12:
  v8 = *((Vml::VmSharableObject **)v3 + 3);
  if ( v8 != nullptr )
  {
    *((_QWORD *)v3 + 3) = 0;
    do
    {
      Vml::VmSharableObject::DecrementUserCount(v8);
      v9 = *((Vml::VmSharableObject **)v8 + 4);
      *((_QWORD *)v8 + 4) = *((_QWORD *)v3 + 3);
      *((_QWORD *)v3 + 3) = v8;
      v8 = v9;
    }
    while ( v9 != nullptr );
  }
}


// ==================== 0x180011730: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x196F, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180011770: ?Pause@VTpmDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::Pause(VTpmDevice *this, VDEVStateFlags a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::Pause");
  WaitForSingleObject(*((HANDLE *)this + 73), 0xFFFFFFFF);
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}


// ==================== 0x180011810: ?PersistState@VTpmDevice@@UEAAJPEAEK@Z ====================
__int64 __fastcall VTpmDevice::PersistState(VTpmDevice *this, unsigned __int8 *a2, unsigned int a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  v3 = *((__int64 **)this + 31);
  if ( v3 != nullptr )
    _castguard_check_failure_fastfail(*v3);
  result = (*(__int64 (__fastcall **)(__int64 *, unsigned __int8 *, _QWORD))(*v3 + 224))(v3, a2, a3);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 158) = 1;
  return result;
}


// ==================== 0x180011890: ?PostReset@VTpmDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::PostReset(VTpmDevice *this, VDEVStateFlags a2)
{
  unsigned int v4; // edi

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::PostReset");
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( *((_DWORD *)this + 152) != 0 )
  {
    v4 = VTpmDevice::InitializeDeviceStateCold((CLIENT_CALL_RETURN *)this - 3);
    if ( (v4 & 0x80000000) == 0 )
      return v4;
  }
  else
  {
    v4 = 0x8000FFFF;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"VTpmDevice::PostReset failed (0x%x).", v4);
  VTpmDevice::Reset(this, a2);
  return v4;
}


// ==================== 0x180011970: ?PowerOff@VTpmDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::PowerOff(VTpmDevice *this, VDEVStateFlags a2)
{
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::PowerOff");
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v4 = *((_QWORD *)this + 35);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    v5 = *((_QWORD *)this + 35);
    *((_QWORD *)this + 35) = 0;
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 36);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    v7 = *((_QWORD *)this + 36);
    *((_QWORD *)this + 36) = 0;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  VTpmDevice::CleanupDeviceState((VTpmDevice *)((char *)this - 24), v3);
  return 0;
}


// ==================== 0x180011a70: ?PowerOn@VTpmDevice@@AEAAJPEAUIVirtualDeviceRepository@@H@Z ====================
__int64 __fastcall VTpmDevice::PowerOn(CLIENT_CALL_RETURN *this, struct IVirtualDeviceRepository *a2, int a3)
{
  __int64 *v6; // rdi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::PowerOn");
  if ( *((_QWORD *)this + 38) != 0 || *((_QWORD *)this + 39) != 0 )
  {
    v8 = 0x8007000D;
    goto LABEL_22;
  }
  v6 = *((__int64 **)this + 32);
  if ( v6 != nullptr )
    _castguard_check_failure_fastfail(*v6);
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, unsigned __int64, _DWORD, char *))(*v6 + 48))(
         v6,
         4160,
         4160,
         19,
         (unsigned __int64)(this + 34) & -(__int64)(this != nullptr),
         0,
         (char *)this + 304);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *((__int64 **)this + 32);
    if ( v10 != nullptr )
      _castguard_check_failure_fastfail(*v10);
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, char *, _DWORD, char *))(*v10 + 48))(
           v10,
           4164,
           4164,
           19,
           (char *)this + 272,
           0,
           (char *)this + 312);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 62;
      goto LABEL_9;
    }
    if ( a3 != 0 )
    {
      v11 = VTpmDevice::InitializeDeviceStateRestore((VTpmDevice *)this, a2);
      if ( v11 < 0 )
      {
        v12 = 788;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmdevice.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
    }
    else
    {
      v11 = VTpmDevice::InitializeDeviceStateCold(this);
      if ( v11 < 0 )
      {
        v12 = 792;
        goto LABEL_17;
      }
    }
    return 0;
  }
  v9 = 54;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmemulator.cpp",
    (const char *)(unsigned int)v7);
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30D,
    (__int64)"onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmdevice.cpp",
    (const char *)v8);
  return v8;
}


// ==================== 0x180011c30: ?PowerOnCold@VTpmDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::PowerOnCold(VTpmDevice *this, VDEVStateFlags a2)
{
  int v4; // edi

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::PowerOnCold");
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v4 = VTpmDevice::PowerOn((CLIENT_CALL_RETURN *)this - 3, nullptr, 0);
  if ( v4 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::PowerOnCold failed (0x%x).", (unsigned int)v4);
    VTpmDevice::PowerOff(this, a2);
  }
  else
  {
    VTpmDevice::LogEkPubHash((VTpmDevice *)((char *)this - 24));
  }
  return (unsigned int)v4;
}


// ==================== 0x180011d20: ?PowerOnRestore@VTpmDevice@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::PowerOnRestore(VTpmDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int v6; // edi

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::PowerOnRestore");
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v6 = VTpmDevice::PowerOn((CLIENT_CALL_RETURN *)this - 3, a2, 1);
  if ( v6 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"VTpmDevice::PowerOnRestore failed (0x%x).", (unsigned int)v6);
    VTpmDevice::PowerOff(this, a3);
  }
  return (unsigned int)v6;
}


// ==================== 0x180011df4: ?ProcessPPIOperations@VTpmDevice@@AEAAII@Z ====================
__int64 __fastcall VTpmDevice::ProcessPPIOperations(VTpmDevice *this, unsigned int a2)
{
  int IsSupportedPPIOperation; // eax
  _DWORD *v3; // rcx
  int v4; // r9d
  int v5; // r8d

  IsSupportedPPIOperation = VTpmDevice::IsSupportedPPIOperation(this, a2);
  v5 = v3[104];
  if ( v5 == 8 )
  {
    if ( IsSupportedPPIOperation != 0 )
      return 4;
  }
  else if ( v5 == 7 )
  {
    if ( IsSupportedPPIOperation != 0 )
    {
      v3[107] = 0;
      v3[105] = v4;
    }
    else
    {
      v3[107] = 1;
    }
  }
  return 0;
}


// ==================== 0x180011e50: ?QueryInterface@VTpmDevice@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VTpmDevice::QueryInterface(VTpmDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VTpmDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VTpmDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VTpmDevice::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180011e80: ?QueryInterface@VTpmDevice@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VTpmDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VTpmDevice::QueryInterface((VTpmDevice *)(a1 - 256), a2, a3);
}


// ==================== 0x180011ea0: ?QueryInterface@VTpmDevice@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VTpmDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VTpmDevice::QueryInterface((VTpmDevice *)(a1 - 264), a2, a3);
}


// ==================== 0x180011ec0: ?QueryInterface@VTpmDevice@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VTpmDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VTpmDevice::QueryInterface((VTpmDevice *)(a1 - 248), a2, a3);
}


// ==================== 0x180011ee0: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSharableObject::QuiesceSelf(Vml::VmSharableObject *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    if ( (*((_QWORD *)this + 2) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v4 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v4 + 8) != 0 && (*(_QWORD *)(v4 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x180011f50: ?Release@VTpmDevice@@UEAAKXZ ====================
unsigned int __fastcall VTpmDevice::Release(VTpmDevice *this)
{
  _QWORD *v1; // rdx
  __int64 v2; // rcx
  Vml::VmSharableObject *v3; // rcx

  v1 = (_QWORD *)((char *)this - 24);
  v2 = *((_QWORD *)this - 1);
  if ( v2 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v3 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v3);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}


// ==================== 0x180011fa0: ?Release@VTpmDevice@@WBAA@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::Release(__int64 a1)
{
  return VTpmDevice::Release((VTpmDevice *)(a1 - 256));
}


// ==================== 0x180011fc0: ?Release@VTpmDevice@@WBAI@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::Release(__int64 a1)
{
  return VTpmDevice::Release((VTpmDevice *)(a1 - 264));
}


// ==================== 0x180011fe0: ?Release@VTpmDevice@@WPI@EAAKXZ ====================
unsigned int __fastcall VTpmDevice::Release(__int64 a1)
{
  return VTpmDevice::Release((VTpmDevice *)(a1 - 248));
}


// ==================== 0x180011ff4: ?RenewEkCert@VTpmDevice@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall VTpmDevice::RenewEkCert(VTpmDevice *this)
{
  int v3; // r10d
  int v4; // eax
  void *v5; // rcx
  _BYTE *v6; // rdi
  unsigned __int32 v7; // esi
  unsigned int v8; // r15d
  void *v9; // rcx
  __int64 v10; // rdx
  _BYTE *v11; // rax
  __int64 v12; // rdx
  char *v14; // rsi
  unsigned __int32 v15; // r15d
  int v16; // r12d
  __int64 v17; // rdx
  char *v18; // rax
  __int64 v19; // rdx
  _BYTE *v20; // rax
  const unsigned __int16 *v21; // rbx
  int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // eax
  int lpArgToCompletionRoutine; // [rsp+20h] [rbp-1C8h]
  char v26[240]; // [rsp+78h] [rbp-170h] BYREF
  unsigned int v27; // [rsp+168h] [rbp-80h]
  unsigned int v28; // [rsp+16Ch] [rbp-7Ch]
  HLOCAL v29; // [rsp+170h] [rbp-78h] BYREF
  __m128i v30; // [rsp+178h] [rbp-70h] BYREF
  __int64 v31; // [rsp+188h] [rbp-60h]
  HLOCAL hMem; // [rsp+190h] [rbp-58h]
  HLOCAL v33; // [rsp+198h] [rbp-50h]
  LARGE_INTEGER DueTime; // [rsp+1A0h] [rbp-48h] BYREF
  __m128i v35; // [rsp+1A8h] [rbp-40h] BYREF
  __int64 v36; // [rsp+1B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v35 = 0;
  v36 = 0;
  v30 = 0;
  v31 = 0;
  v3 = *((_DWORD *)this + 168);
  v28 = 0;
  v27 = 0;
  v29 = nullptr;
  hMem = nullptr;
  v33 = nullptr;
  lpArgToCompletionRoutine = v3;
  v4 = HgsIssueCertificate(2, *((_QWORD *)this + 83), *((unsigned int *)this + 164), *((_QWORD *)this + 85));
  if ( v4 < 0 )
  {
    v24 = wil::verify_hresult<long>((wil *)(unsigned int)v4);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"onecore\\vm\\common\\hgs\\lib\\hostguardianserviceextensionwrapper.cpp",
      (const char *)v24,
      lpArgToCompletionRoutine);
  }
  std::vector<unsigned char>::assign<unsigned char *,0>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v35,
    (unsigned __int8 *)v33,
    (unsigned __int8 *)v33 + v28);
  std::vector<unsigned char>::assign<unsigned char *,0>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v30,
    (unsigned __int8 *)hMem,
    (unsigned __int8 *)hMem + v27);
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( v33 != nullptr )
    LocalFree(v33);
  v5 = *((void **)this + 88);
  DueTime.QuadPart = -33000000000LL;
  SetWaitableTimer(v5, &DueTime, 0, nullptr, nullptr, false);
  v6 = (_BYTE *)v35.m128i_i64[0];
  v7 = v35.m128i_i32[2] - v35.m128i_i32[0];
  v8 = VTpmDevice::WriteNvIndex(
         this,
         29360130,
         (unsigned __int8 *)v35.m128i_i64[0],
         v35.m128i_i16[4] - v35.m128i_i16[0]);
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"WriteNvIndex[EKCert 0x%x] failed (0x%x).", v7, v8);
    v9 = (void *)v30.m128i_i64[0];
    if ( v30.m128i_i64[0] == 0 )
      goto LABEL_14;
    if ( (unsigned __int64)(v31 - v30.m128i_i64[0]) < 0x1000
      || (v10 = v31 - v30.m128i_i64[0] + 39,
          v9 = *(void **)(v30.m128i_i64[0] - 8),
          (unsigned __int64)(v30.m128i_i64[0] - (_QWORD)v9 - 8) <= 0x1F) )
    {
      operator delete(v9);
LABEL_14:
      if ( v6 == nullptr )
        return v8;
      v11 = v6;
      if ( (unsigned __int64)(v36 - (_QWORD)v6) < 0x1000
        || (v12 = v36 - (_QWORD)v6 + 39, v6 = *((_BYTE **)v6 - 1), (unsigned __int64)(v11 - v6 - 8) <= 0x1F) )
      {
        operator delete(v6);
        return v8;
      }
LABEL_32:
      _o__invalid_parameter_noinfo_noreturn(v9, v12);
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v29);
      v23 = (unsigned int)VmHostGuardianService::HgsException::HgsException(
                            (VmHostGuardianService::HgsException *)v26,
                            v22,
                            v21);
      wil::details::ReportFailure_CustomExceptionMsg<VmHostGuardianService::HgsException>(
        (_DWORD)retaddr,
        203,
        (unsigned int)"onecore\\vm\\common\\hgs\\lib\\hostguardianserviceextensionwrapper.cpp",
        v23,
        "%ws",
        v21);
    }
LABEL_25:
    _o__invalid_parameter_noinfo_noreturn(v9, v10);
    __debugbreak();
  }
  v14 = (char *)v30.m128i_i64[0];
  v15 = v30.m128i_i32[2] - v30.m128i_i32[0];
  v16 = VTpmDevice::WriteNvIndex(
          this,
          29392897,
          (unsigned __int8 *)v30.m128i_i64[0],
          v30.m128i_i16[4] - v30.m128i_i16[0]);
  if ( v16 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"WriteNvIndex[CA Cert] size (0x%x) failed (0x%x).", v15, (unsigned int)v16);
  if ( v14 != nullptr )
  {
    v17 = v31 - (_QWORD)v14;
    v18 = v14;
    if ( (unsigned __int64)(v31 - (_QWORD)v14) >= 0x1000 )
    {
      v14 = *((char **)v14 - 1);
      v10 = v17 + 39;
      if ( (unsigned __int64)(v18 - v14 - 8) > 0x1F )
        goto LABEL_25;
    }
    operator delete(v14);
  }
  if ( v6 != nullptr )
  {
    v19 = v36 - (_QWORD)v6;
    v20 = v6;
    if ( (unsigned __int64)(v36 - (_QWORD)v6) >= 0x1000 )
    {
      v6 = *((_BYTE **)v6 - 1);
      v12 = v19 + 39;
      if ( (unsigned __int64)(v20 - v6 - 8) > 0x1F )
        goto LABEL_32;
    }
    operator delete(v6);
  }
  return (unsigned int)v16;
}


// ==================== 0x1800124f0: ?Reset@VTpmDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::Reset(VTpmDevice *this, VDEVStateFlags a2)
{
  int v3; // edx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::Reset");
  if ( this != (VTpmDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 9;
  if ( this != (VTpmDevice *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return VTpmDevice::CleanupDeviceState((VTpmDevice *)((char *)this - 24), v3);
}


// ==================== 0x180012580: ?Save@VTpmDevice@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VTpmDevice::Save(VTpmDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  unsigned __int8 *v6; // rsi
  int v7; // r15d
  CLIENT_CALL_RETURN v8; // rbx
  unsigned __int8 *v9; // rax
  CLIENT_CALL_RETURN v10; // rcx
  __int64 v11; // r9
  CLIENT_CALL_RETURN v13; // [rsp+28h] [rbp-90h]
  unsigned int cb; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int8 v15[32]; // [rsp+70h] [rbp-48h] BYREF

  cb = 0;
  v6 = nullptr;
  v7 = 0;
  memset(v15, 0, sizeof(v15));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::Save");
  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v8.Pointer = NdrClientCall3(
                 (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                 5u,
                 nullptr,
                 *((_QWORD *)this + 74),
                 *((_QWORD *)this + 75),
                 &cb).Pointer;
  if ( SLODWORD(v8.Simple) >= 0 )
  {
    v9 = (unsigned __int8 *)CoTaskMemAlloc(cb);
    v6 = v9;
    if ( v9 != nullptr )
    {
      memset_0(v9, 0, cb);
      LODWORD(v13.Pointer) = cb;
      LODWORD(v8.Pointer) = (unsigned int)NdrClientCall3(
                                            (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                                            6u,
                                            nullptr,
                                            *((_QWORD *)this + 74),
                                            *((_QWORD *)this + 75),
                                            v13.Simple,
                                            v6).Pointer;
      if ( SLODWORD(v8.Simple) >= 0 )
      {
        LODWORD(v8.Pointer) = VTpmDevice::Sha256Hash((VTpmDevice *)v10.Pointer, v6, cb, v15);
        if ( SLODWORD(v8.Simple) >= 0 )
        {
          LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(
                                  a2,
                                  1);
          if ( SLODWORD(v8.Simple) >= 0 )
          {
            v7 = 1;
            LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
                                    a2,
                                    *((unsigned int *)this + 156));
            if ( SLODWORD(v8.Simple) >= 0 )
            {
              LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, unsigned __int8 *, _QWORD))(*(_QWORD *)a2 + 232LL))(
                                      a2,
                                      L"vtpm_engine_runtime_state",
                                      v6,
                                      cb);
              if ( SLODWORD(v8.Simple) >= 0 )
              {
                if ( *((_DWORD *)this + 157) < 0x802u
                  || (LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, unsigned __int8 *, __int64))(*(_QWORD *)a2 + 232LL))(
                                              a2,
                                              L"vtpm_engine_runtime_state_hash",
                                              v15,
                                              32),
                      SLODWORD(v8.Simple) >= 0) )
                {
                  v11 = 72;
                  if ( *((_DWORD *)this + 156) != 256 )
                    v11 = 208;
                  LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
                                          a2,
                                          L"vtpm_device_saved_state",
                                          (char *)this + 344,
                                          v11);
                  if ( SLODWORD(v8.Simple) >= 0 )
                    LODWORD(v8.Pointer) = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
                }
              }
            }
          }
        }
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      {
        VmlDebugTrace(0x4163u, L"RpcVTpmGetRuntimeState failed (0x%x).", LODWORD(v8.Pointer));
      }
    }
    else
    {
      LODWORD(v8.Pointer) = -2147024882;
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
  {
    VmlDebugTrace(0x4163u, L"RpcVTpmGetRuntimeSize failed (0x%x).", LODWORD(v8.Pointer));
  }
  if ( v6 != nullptr )
    CoTaskMemFree(v6);
  if ( v7 != 0 )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( SLODWORD(v8.Simple) < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"VTpmDevice::Save failed (0x%x).", LODWORD(v8.Pointer));
  return LODWORD(v8.Pointer);
}


// ==================== 0x180012914: ?Save@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Save(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v3);
  }
  return 0;
}


// ==================== 0x180012960: ?SaveCompatibilityInfo@VTpmDevice@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VTpmDevice::SaveCompatibilityInfo(VTpmDevice *this, struct IVirtualDeviceRepository *a2)
{
  struct IVirtualDeviceRepository *v4; // rbx
  int v5; // esi
  __int64 *v6; // rsi
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF

  v4 = nullptr;
  v9 = 0;
  pv = nullptr;
  if ( *((_DWORD *)this + 86) != 0 )
  {
    v6 = *((__int64 **)this - 5);
    if ( v6 != nullptr )
      _castguard_check_failure_fastfail(*v6);
    else
      v6 = nullptr;
    v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, LPVOID *))(*v6 + 40))(v6, &v9, &pv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
      v4 = a2;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
               a2,
               *((unsigned int *)this + 90));
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, LPVOID, _QWORD))(*(_QWORD *)a2 + 232LL))(
                 a2,
                 L"vtpm_protection_descriptor",
                 pv,
                 v9);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
          }
          else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          {
            VmlDebugTrace(0x4163u, L"Write KP LM repository failed (0x%x).", (unsigned int)v5);
          }
        }
        else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        {
          VmlDebugTrace(0x4163u, L"Write version LM repository failed (0x%x).", (unsigned int)v5);
        }
      }
      else
      {
        v4 = nullptr;
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"Open LM repository failed (0x%x).", (unsigned int)v5);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    {
      VmlDebugTrace(0x4163u, L"GetEgress FAILED (0x%x)", (unsigned int)v5);
    }
    if ( pv != nullptr )
      CoTaskMemFree(pv);
  }
  else
  {
    v5 = -2147418113;
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v4 + 144LL))(v4);
  return (unsigned int)v5;
}


// ==================== 0x180012b40: ?SaveReservedResources@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::SaveReservedResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v2);
  }
  return 2147500033LL;
}


// ==================== 0x180012b84: ?SetVirtualMachineId@_VML_ETW_TRACE@@QEAAXAEBU_GUID@@@Z ====================
void __fastcall _VML_ETW_TRACE::SetVirtualMachineId(_VML_ETW_TRACE *this, const _GUID *a2)
{
  _VML_ETW_TRACE *v2; // rbx

  v2 = g_VmlEtwTrace;
  Vml::VmGuid::ToStringInternal(a2, (unsigned __int16 *)g_VmlEtwTrace + 117);
  *((_WORD *)v2 + 153) = 0;
}


// ==================== 0x180012bbc: ?Sha256Hash@VTpmDevice@@AEAAJPEAEIQEAE@Z ====================
__int64 __fastcall VTpmDevice::Sha256Hash(VTpmDevice *this, unsigned __int8 *a2, ULONG a3, unsigned __int8 *const a4)
{
  unsigned int v4; // ebx
  NTSTATUS Property; // eax
  BCRYPT_HASH_HANDLE phHash; // [rsp+40h] [rbp-20h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+48h] [rbp-18h] BYREF
  UCHAR pbOutput[4]; // [rsp+50h] [rbp-10h] BYREF
  ULONG pcbResult; // [rsp+54h] [rbp-Ch] BYREF

  v4 = 0;
  phAlgorithm = nullptr;
  phHash = nullptr;
  pcbResult = 0;
  *(_DWORD *)pbOutput = 0;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA256", nullptr, 0);
  if ( Property < 0 )
    goto LABEL_8;
  Property = BCryptGetProperty(phAlgorithm, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_8;
  if ( *(_DWORD *)pbOutput != 32 )
  {
    v4 = 0x8000FFFF;
    goto LABEL_9;
  }
  Property = BCryptCreateHash(phAlgorithm, &phHash, nullptr, 0, nullptr, 0, 0);
  if ( Property < 0
    || (Property = BCryptHashData(phHash, a2, a3, 0)) < 0
    || (Property = BCryptFinishHash(phHash, a4, 0x20u, 0)) < 0 )
  {
LABEL_8:
    v4 = Property | 0x10000000;
  }
LABEL_9:
  if ( phHash != nullptr )
    BCryptDestroyHash(phHash);
  if ( phAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  return v4;
}


// ==================== 0x180012d10: ?StartDisableOptimizations@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartDisableOptimizations(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 8;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x180012d78: ?StartIo@VTpmDevice@@AEAAJXZ ====================
__int64 __fastcall VTpmDevice::StartIo(VTpmDevice *this)
{
  CLIENT_CALL_RETURN v2; // rbx
  unsigned int v3; // eax
  BOOL v4; // r14d
  _QWORD *v5; // r13
  _QWORD *v6; // r12
  BOOL v7; // r15d
  HANDLE WaitableTimerW; // rax
  signed int LastError; // eax
  HANDLE Thread; // rax
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp-30h] BYREF

  LODWORD(v2.Pointer) = 0;
  DueTime.QuadPart = 0;
  v3 = *((_DWORD *)this + 163);
  v4 = v3 >= 0x802;
  v5 = (_QWORD *)((char *)this + 704);
  if ( *((_QWORD *)this + 88) != 0 || (v6 = (_QWORD *)((char *)this + 584), *((_QWORD *)this + 73) != 0) )
  {
    LODWORD(v2.Pointer) = -2147418113;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
      VmlDebugTrace(0x4163u, L"Timer or worker thread exists, not expected (0x%x).", 2147549183LL);
  }
  else
  {
    v7 = v3 >= 0x802;
    if ( *((_QWORD *)this + 83) == 0 && v3 >= 0x802 )
    {
      v2.Pointer = NdrClientCall3(
                     (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                     9u,
                     nullptr,
                     *((_QWORD *)this + 77),
                     *((_QWORD *)this + 78),
                     (char *)this + 656,
                     (char *)this + 664,
                     (char *)this + 672,
                     (char *)this + 680,
                     (char *)this + 688,
                     (char *)this + 696).Pointer;
      v7 = v4;
      if ( SLODWORD(v2.Simple) < 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
          VmlDebugTrace(0x4163u, L"RpcVTpmCreateReport failed (0x%x).", LODWORD(v2.Pointer));
        v7 = false;
        LODWORD(v2.Pointer) = 0;
      }
    }
    WaitableTimerW = CreateWaitableTimerW(nullptr, true, nullptr);
    *v5 = WaitableTimerW;
    if ( WaitableTimerW == nullptr )
      goto LABEL_10;
    if ( v7 )
    {
      DueTime.QuadPart = -10000;
      SetWaitableTimer(WaitableTimerW, &DueTime, 0, nullptr, nullptr, false);
    }
    ResetEvent(*((HANDLE *)this + 75));
    Thread = CreateThread(nullptr, 0, VTpmDevice::s_ExecuteTpmCommand, this, 0, nullptr);
    *v6 = Thread;
    if ( Thread == nullptr )
    {
LABEL_10:
      LastError = GetLastError();
      if ( LastError > 0 )
        LODWORD(v2.Pointer) = (unsigned __int16)LastError | 0x80070000;
      else
        LODWORD(v2.Pointer) = LastError;
    }
  }
  return LODWORD(v2.Pointer);
}


// ==================== 0x180013020: ?StartReservingResources@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartReservingResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 3;
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return 0;
}


// ==================== 0x180013088: ?Teardown@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UISecurityManager@@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy>::Teardown(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  __int64 *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rcx

  v2 = (__int64 *)((char *)this + 224);
  v3 = (char *)this + 248;
  while ( v2 != (__int64 *)v3 )
  {
    v4 = *v2;
    if ( *v2 != 0 )
    {
      *v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++v2;
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}


// ==================== 0x180013100: ?Teardown@VTpmDevice@@UEAAJXZ ====================
__int64 __fastcall VTpmDevice::Teardown(VTpmDevice *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC163u) != 0 )
    VmlDebugTrace(0xC163u, L"VTpmDevice::Teardown");
  v2 = *((void **)this + 72);
  if ( v2 != nullptr )
    SetEvent(v2);
  v3 = *((void **)this + 70);
  if ( v3 != nullptr )
  {
    WaitForSingleObject(v3, 0xFFFFFFFF);
    CloseHandle(*((HANDLE *)this + 70));
    *((_QWORD *)this + 70) = 0;
  }
  v4 = *((void **)this + 73);
  if ( v4 != nullptr )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 73) = 0;
  }
  v5 = *((void **)this + 71);
  if ( v5 != nullptr )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 71) = 0;
  }
  v6 = *((void **)this + 72);
  if ( v6 != nullptr )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 72) = 0;
  }
  if ( *((_QWORD *)this + 75) != 0 )
  {
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, nullptr, *((_QWORD *)this + 74), (char *)this + 600);
    *((_QWORD *)this + 75) = 0;
  }
  if ( *((_QWORD *)this + 74) != 0 )
  {
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 74);
    *((_QWORD *)this + 74) = 0;
  }
  v7 = *((void **)this + 80);
  if ( v7 != nullptr )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 80) = 0;
  }
  v8 = *((void **)this + 82);
  if ( v8 != nullptr )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 82) = 0;
  }
  v9 = *((void **)this + 84);
  if ( v9 != nullptr )
  {
    CoTaskMemFree(v9);
    *((_QWORD *)this + 84) = 0;
  }
  v10 = *((void **)this + 85);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 85) = 0;
  }
  return ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmGuestMemoryAccess>::Mixin<VirtualDeviceBaseLegacy>::Teardown(this);
}


// ==================== 0x180013354: ?ToStringInternal@VmGuid@Vml@@CAXAEBU_GUID@@PEAG@Z ====================
static void __fastcall Vml::VmGuid::ToStringInternal(const _GUID *a1, unsigned __int16 *a2)
{
  _OWORD *v3; // rax
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  CommonUtilities::GuidToString((__int64)v4, &a1->Data1);
  v3 = v4;
  if ( v4[3] > 7u )
    v3 = (_OWORD *)v4[0];
  *(_OWORD *)a2 = *v3;
  *((_OWORD *)a2 + 1) = v3[1];
  *((_OWORD *)a2 + 2) = v3[2];
  *((_OWORD *)a2 + 3) = v3[3];
  *((_QWORD *)a2 + 8) = *((_QWORD *)v3 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
}


// ==================== 0x1800133d8: ?VerifyVdevVersion@VirtualDeviceBaseLegacy@@QEAAJPEAUIVirtualDeviceRepository@@IAEBU_EVENT_DESCRIPTOR@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::VerifyVdevVersion(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        const _EVENT_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  unsigned int v6; // edi
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  char *v10; // rcx
  _VML_ETW_TRACE *v11; // rbx
  unsigned int v12; // edx
  const _EVENT_DESCRIPTOR *v13; // rcx
  const _GUID *v14; // r8
  const unsigned __int16 *v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-88h]
  void *v18; // [rsp+40h] [rbp-68h] BYREF
  void *v19; // [rsp+48h] [rbp-60h] BYREF
  int v20; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v21[4]; // [rsp+58h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-40h] BYREF

  v4 = *(_QWORD *)a2;
  v20 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, __int64, int *))(v4 + 56))(
         a2,
         (unsigned int)a3,
         a3,
         &v20);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024894 )
  {
    v8 = (_QWORD *)((char *)this + 184);
    if ( *((_QWORD *)this + 26) > 7u )
      v8 = (_QWORD *)*v8;
    v9 = (_QWORD *)((char *)this + 40);
    v18 = v8;
    v10 = (char *)this + 72;
    if ( *((_QWORD *)this + 8) > 7u )
      v9 = (_QWORD *)*v9;
    v11 = g_VmlEtwTrace;
    v19 = v9;
    if ( g_VmlEtwTrace != nullptr )
    {
      ??$VmCreateDataDescriptors_PEBGAEBU_GUID__PEBG$$Z$0A_$00$01__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01_Vml__$$QEAPEBGAEBU_GUID__3_Z(
        (__int64)&UserData,
        v21,
        v7,
        &v19,
        (__int64)v10,
        &v18);
      EventWrite(*((_QWORD *)v11 + 2), &MSVM_VDEV_MAJOR_VERSION_MISMATCH, 3u, &UserData);
      VmEventReportCommon(v13, v12, v14, v15, v17, &UserData, v21);
    }
  }
  return v6;
}


// ==================== 0x1800134f8: ?VmEventReportCommon@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGKPEBU_EVENT_DATA_DESCRIPTOR@@PEBI@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmEventReportCommon(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        const _EVENT_DATA_DESCRIPTOR *a6,
        const unsigned int *a7)
{
  LPVOID v7; // [rsp+50h] [rbp-18h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v7 = nullptr;
    if ( CoCreateInstance(
           &GUID_0c27cfdd_1613_4a0c_bd12_e8d369669152,
           nullptr,
           0x17u,
           &GUID_758f8814_50a5_44fe_8266_c908cde5e74d,
           &v7) >= 0
      && (*(int (__fastcall **)(LPVOID, _VML_ETW_TRACE *, GUID *, __int64, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, int, int))(*(_QWORD *)v7 + 64LL))(
           v7,
           g_VmlEtwTrace,
           &GUID_NULL,
           1540,
           a6,
           a7,
           3,
           5) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, 0);
      SetVmErrInfo(v7);
    }
    if ( v7 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
}


// ==================== 0x180013600: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
int __fastcall Vml::VmComObject::_AddRef(Vml::VmComObject *this, Vml::VmSharableObject *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r11
  int v5; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)a2 + 2);
  while ( 1 )
  {
    v4 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)this);
    HIDWORD(v8) = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    v5 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    LODWORD(v8) = v5;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 2, v8, v2);
    if ( v2 == v4 )
      return v5 & 0xFFFFFF;
  }
  return (*(unsigned int (__fastcall **)(Vml::VmComObject *))(*(_QWORD *)this + 32LL))(this);
}


// ==================== 0x1800136a0: ?s_ExecuteTpmCommand@VTpmDevice@@CAKPEAX@Z ====================
__int64 __fastcall VTpmDevice::s_ExecuteTpmCommand(HANDLE *Parameter)
{
  DWORD v2; // ebx
  HANDLE Handles[3]; // [rsp+20h] [rbp-28h] BYREF

  Handles[0] = Parameter[88];
  Handles[1] = Parameter[74];
  Handles[2] = Parameter[75];
  while ( 1 )
  {
    v2 = WaitForMultipleObjects(3u, Handles, false, 0xFFFFFFFF);
    if ( v2 == 258 || v2 == -1 )
      break;
    ResetEvent(Parameter[76]);
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        if ( (int)VTpmDevice::ExecuteTpmCommandFromGuest((VTpmDevice *)Parameter) < 0 )
          goto LABEL_13;
      }
      else if ( v2 == 2 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      VTpmDevice::RenewEkCert((VTpmDevice *)Parameter);
    }
    SetEvent(Parameter[76]);
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"WaitForMultipleObjects FAILED (0x%x)", v2);
LABEL_13:
  SetEvent(Parameter[76]);
  return 0;
}


// ==================== 0x1800137b0: MIDL_user_allocate ====================
// attributes: thunk
void *__stdcall MIDL_user_allocate(size_t size)
{
  return CoTaskMemAlloc(size);
}


// ==================== 0x1800137d0: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 != nullptr )
    CoTaskMemFree(a1);
}


// ==================== 0x180013800: RpcPersistVTpmDataCallback ====================
__int64 __fastcall RpcPersistVTpmDataCallback(unsigned int a1, unsigned __int8 *a2)
{
  if ( a1 != 0 )
    return VTpmDevice::PersistState(g_VTpmDevice, a2, a1);
  else
    return 2147942487LL;
}


// ==================== 0x180013820: ?MapSharedMemory@VTpmDevice@@AEAAJ_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VTpmDevice::MapSharedMemory(VTpmDevice *this, __int64 a2)
{
  int v4; // ebp
  struct _RTL_CRITICAL_SECTION *v5; // rsi
  __int64 *v6; // r14
  __int64 *v7; // r14
  __int64 *v8; // r14
  int v9; // edx

  v4 = 0;
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 160);
  if ( this != (VTpmDevice *)-160LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 4);
  if ( *((_QWORD *)this + 43) != 0 )
  {
    *((_DWORD *)this + 74) = 1;
  }
  else
  {
    *((_DWORD *)this + 98) = 4096;
    *(_QWORD *)((char *)this + 396) = a2;
    *((_DWORD *)this + 101) = 4096;
    *((_QWORD *)this + 51) = a2 + 4096;
    if ( *((_QWORD *)this + 41) == 0 )
    {
      v6 = *((__int64 **)this + 32);
      if ( v6 != nullptr )
        _castguard_check_failure_fastfail(*v6);
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, unsigned __int64, _DWORD, char *))(*v6 + 24))(
             v6,
             1043776,
             1,
             ((unsigned __int64)this + 280) & -(__int64)(this != nullptr),
             0,
             (char *)this + 328);
      if ( v4 < 0 )
        goto LABEL_15;
    }
    v7 = *((__int64 **)this + 33);
    if ( v7 != nullptr )
      _castguard_check_failure_fastfail(*v7);
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, const wchar_t *, char *, char *))(*v7 + 40))(
           v7,
           a2,
           4096,
           0,
           L"VTpm",
           (char *)this + 344,
           (char *)this + 336);
    if ( v4 < 0 )
      goto LABEL_15;
    v8 = *((__int64 **)this + 33);
    if ( v8 != nullptr )
      _castguard_check_failure_fastfail(*v8);
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, const wchar_t *, char *, char *))(*v8 + 40))(
           v8,
           a2 + 4096,
           4096,
           1,
           L"VTpm",
           (char *)this + 360,
           (char *)this + 352);
    if ( v4 < 0 )
    {
LABEL_15:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"VTpmDevice::MapSharedMemory failed (0x%x).", (unsigned int)v4);
      VTpmDevice::UnmapSharedMemory(this, v9);
    }
  }
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  return (unsigned int)v4;
}


// ==================== 0x180013a70: ?NotifyIoPortRead@VTpmDevice@@UEAAJGGPEAI@Z ====================
__int64 __fastcall VTpmDevice::NotifyIoPortRead(VTpmDevice *this, __int16 a2, __int16 a3, unsigned int *a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  _DWORD *v9; // r8
  unsigned int v10; // eax

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 112);
  if ( this != (VTpmDevice *)112 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 112));
  *a4 = 0xFFFFFFFF;
  if ( *((_DWORD *)this + 6) == 0 )
  {
    if ( a3 == 4 && a2 == 4164 )
    {
      v9 = (_DWORD *)((char *)this - 272);
      switch ( *((_DWORD *)this + 36) )
      {
        case 2:
          v10 = v9[99];
          break;
        case 3:
          v10 = v9[105];
          break;
        case 5:
          v10 = v9[108];
          break;
        case 6:
          v10 = v9[109];
          break;
        case 7:
          v10 = v9[107];
          break;
        case 8:
          v10 = VTpmDevice::ProcessPPIOperations((VTpmDevice *)((char *)this - 272), v9[106]);
          break;
        default:
          v10 = 0;
          if ( *((_DWORD *)this + 36) == 64 )
            LOBYTE(v10) = v9[162] >= 0x200u;
          break;
      }
      *a4 = v10;
    }
    else
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"VTpmDevice::NotifyIoPortRead failed.");
      *((_DWORD *)this + 6) = 1;
    }
  }
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}


// ==================== 0x180013bb0: ?NotifyIoPortWrite@VTpmDevice@@UEAAJGGI@Z ====================
__int64 __fastcall VTpmDevice::NotifyIoPortWrite(VTpmDevice *this, __int16 a2, __int16 a3, unsigned int a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rdi
  _DWORD *v9; // r8

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 112);
  v5 = a4;
  if ( this != (VTpmDevice *)112 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 112));
  if ( *((_DWORD *)this + 6) == 0 )
  {
    if ( a3 != 4 || ((a2 - 4160) & 0xFFFB) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
        VmlDebugTrace(0x4163u, L"VTpmDevice::NotifyIoPortWrite failed.");
      *((_DWORD *)this + 6) = 1;
    }
    else
    {
      v9 = (_DWORD *)((char *)this - 272);
      if ( a2 == 4160 )
      {
        *((_DWORD *)this + 36) = v5;
      }
      else
      {
        switch ( *((_DWORD *)this + 36) )
        {
          case 1:
            VTpmDevice::MapSharedMemory((VTpmDevice *)((char *)this - 272), v5);
            break;
          case 7:
            VTpmDevice::ProcessPPIOperations((VTpmDevice *)((char *)this - 272), v5);
            break;
          case 8:
            v9[106] = v5;
            break;
          case 0x20:
            v9[110] = v5;
            break;
          case 0x41:
            v9[111] = v5;
            break;
          default:
            break;
        }
      }
    }
  }
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}


// ==================== 0x180013cd0: ?NotifyMmioRead@VTpmDevice@@UEAAJ_K00QEAE@Z ====================
__int64 __fastcall VTpmDevice::NotifyMmioRead(
        struct _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        unsigned __int64 a3,
        size_t a4,
        unsigned __int8 *const a5)
{
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v9; // rax
  __int64 *v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  v5 = this - 3;
  if ( this != (struct _RTL_CRITICAL_SECTION *)120 )
    EnterCriticalSection(this - 3);
  memset_0(a5, 0, a4);
  if ( *((_DWORD *)this + 10) != 0 )
  {
    if ( a3 < 0x40 )
    {
      if ( a4 > 8 )
        goto LABEL_21;
      switch ( a3 )
      {
        case 0uLL:
          v9 = HIDWORD(this->OwningThread) != 0 ? 131LL : 129LL;
          break;
        case 8uLL:
          v9 = 0;
          break;
        case 0xCuLL:
          v9 = 1;
          break;
        case 0x30uLL:
          v9 = 16401;
          break;
        default:
          goto LABEL_21;
      }
      v12 = v9;
      v10 = &v12;
      goto LABEL_20;
    }
    a3 -= 64LL;
  }
  if ( a3 < 0x30 )
  {
    if ( a4 + a3 > 0x30 )
      a4 = 48 - a3;
    v10 = (__int64 *)((char *)this + a3 + 88);
LABEL_20:
    memcpy_0(a5, v10, a4);
  }
LABEL_21:
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  return 0;
}


// ==================== 0x180013dc0: ?NotifyMmioWrite@VTpmDevice@@UEAAJ_K00QEBE@Z ====================
__int64 __fastcall VTpmDevice::NotifyMmioWrite(
        VTpmDevice *this,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        const unsigned __int8 *a5)
{
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  unsigned int v9; // edx
  unsigned __int16 v10; // cx
  void *v11; // rcx

  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 120);
  if ( this != (VTpmDevice *)120 )
    EnterCriticalSection((LPCRITICAL_SECTION)this - 3);
  if ( *((_DWORD *)this + 23) == 0 )
  {
    switch ( a4 )
    {
      case 1LL:
        v9 = *a5;
        break;
      case 2LL:
        v9 = *(unsigned __int16 *)a5;
        break;
      case 4LL:
        v9 = *(_DWORD *)a5;
        break;
      default:
        goto LABEL_30;
    }
    if ( (a3 & 3) == 0 )
    {
      if ( *((_DWORD *)this + 10) != 0 )
      {
        if ( a3 < 0x40 )
        {
          if ( a3 == 8 )
            *((_DWORD *)this + 5) = (v9 & 2) == 0;
          goto LABEL_30;
        }
        a3 -= 64LL;
      }
      if ( a3 < 0x30 && a3 + a4 <= 0x30 )
      {
        if ( a3 == 8 )
        {
          VTpmDevice::CancelTpmCommand((VTpmDevice *)((char *)this - 280), v9);
        }
        else if ( a3 == 12 && v9 != 0 )
        {
          if ( v9 != 1 )
          {
            v10 = g_BreakOnChildAssert != 0 ? 0 : 0x4000;
            if ( (unsigned int)VmlIsDebugTraceEnabled(v10) != 0 )
              VmlDebugTrace(
                g_BreakOnChildAssert == 0 ? 0x4000 : 0,
                L"%hs(%u) : assertion failed : %hs\n",
                "onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmdevice.cpp",
                1760,
                "Start == 1");
          }
          if ( *((_DWORD *)this + 25) == 0 )
          {
            v11 = *((void **)this + 41);
            *((_DWORD *)this + 25) = 1;
            ResetEvent(v11);
            SetEvent(*((HANDLE *)this + 39));
          }
        }
      }
    }
  }
LABEL_30:
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  return 0;
}


// ==================== 0x180013f60: ?Deserialize@TpmDataObject@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TpmDataObject::Deserialize(tpm12class::TpmDataObject *this)
{
  return 0;
}


// ==================== 0x180013f6c: ?UnmapSharedMemory@VTpmDevice@@AEAAXH@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VTpmDevice::UnmapSharedMemory(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = this + 4;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-160LL )
    EnterCriticalSection(this + 4);
  v3 = *((_QWORD *)this + 41);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    v4 = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = 0;
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 43) = 0;
  v6 = *((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0;
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  *((_QWORD *)this + 45) = 0;
  memset((char *)this + 368, 0, 0x30u);
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
}


// ==================== 0x1800141d0: ?AddRef@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAKXZ ====================
int __fastcall Vml::VmComClassObject<VTpmDevice>::AddRef(Vml::VmComClassObject<VTpmDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<VTpmDevice> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}


// ==================== 0x1800141f4: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
__int64 __fastcall Vml::VmSharableObject::AddUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r10
  int v5; // edx
  char v6; // cl
  unsigned int v7; // ebx
  const char *v8; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v12; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    v5 = v2 & 0xFFFFFF;
    if ( (v2 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v2 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v2) & 7) == 3 )
    {
LABEL_5:
      if ( v5 != 0xFFFFFF )
      {
LABEL_6:
        v6 = 1;
        goto LABEL_8;
      }
    }
    v6 = 0;
LABEL_8:
    if ( v6 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v7 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v12 = __PAIR64__(HIDWORD(v2), v7);
    if ( v5 == 0 )
    {
      if ( (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v8 = (const char *)(HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF);
      HIDWORD(v12) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v8);
        HIDWORD(v12) = ((_DWORD)v8 + 0x1000000) ^ ((unsigned int)v8 ^ ((_DWORD)v8 + 0x1000000)) & 0xFFFFFF;
      }
      v7 = v2 & 0xF8000000 | (v2 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v12) = v7;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v12, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF) == 0 )
  {
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v2 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v7 & 0xFFFFFF;
}


// ==================== 0x180014380: ?CreateInstance@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComClassObject<VTpmDevice>::CreateInstance(
        Vml::VmComClassObject<VTpmDevice> *this,
        IUnknown *a2,
        const _GUID *a3,
        VTpmDevice **a4)
{
  VTpmDevice *v7; // rax
  const type_info *v8; // rdx
  VTpmDevice *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdi
  int v13; // esi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+20h] [rbp-38h]
  VTpmDevice *v18; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v16);
    *a4 = nullptr;
    if ( a2 != nullptr
      && (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0x46000000000000C0LL) )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80004002LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)v15,
        v16);
    }
    v18 = nullptr;
    v17 = operator new(0x318u);
    memset_0(v17, 0, 0x318u);
    v7 = VTpmDevice::VTpmDevice((VTpmDevice *)v17);
    v9 = v7;
    if ( v7 != nullptr )
      v10 = (VTpmDevice *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8);
    else
      v10 = nullptr;
    Vml::VmSharableObject::AddUserInternal(v10, v8);
    v12 = ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr);
    if ( a2 != nullptr )
    {
      *((_QWORD *)v9 + 2) = a2;
      v18 = v9;
      v13 = 0;
    }
    else
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, VTpmDevice **))v12)(
              ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr),
              a3,
              &v18);
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr));
      v9 = v18;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v13,
        (int)v17);
    *a4 = v9;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v11);
  }
  return result;
}


// ==================== 0x180014510: ?CreateUnknown@?$VmComSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@@Vml@@SAPEAUIUnknown@@XZ ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<VTpmDevice> *v0; // r8
  __int64 v1; // r10
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  Vml::VmComClassObject<VTpmDevice> *v4; // rbx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
  v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance;
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance
                  + 1)
                + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance
                   + v1
                   + 24);
    while ( 1 )
    {
      v3 = v2;
      if ( (v2 & 0x7000000) == 0x2000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xCD5,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      HIDWORD(v9) = HIDWORD(v2);
      if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
        break;
      LODWORD(v9) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)((char *)v0 + v1 + 24), v9, v2);
      if ( v2 == v3 )
      {
        v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance;
        goto LABEL_9;
      }
    }
  }
  v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::OpenSharedInternal();
LABEL_9:
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
  if ( v4 == nullptr )
  {
    v6 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)v6,
      v7);
  }
  return (IUnknown *)((char *)v4 + 16);
}


// ==================== 0x18001460c: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
__int64 __fastcall Vml::VmSharableObject::IncrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r10
  int v4; // edx
  char v5; // cl
  unsigned int v6; // ebx
  const char *v7; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v11; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    v4 = v1 & 0xFFFFFF;
    if ( (v1 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v1 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v1) & 7) == 3 )
    {
LABEL_5:
      if ( v4 != 0xFFFFFF )
      {
LABEL_6:
        v5 = 1;
        goto LABEL_8;
      }
    }
    v5 = 0;
LABEL_8:
    if ( v5 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v6 = v1 & 0xFF000000 | (v1 + 1) & 0xFFFFFF;
    v11 = __PAIR64__(HIDWORD(v1), v6);
    if ( v4 == 0 )
    {
      if ( (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v7 = (const char *)(HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF);
      HIDWORD(v11) = HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF;
      if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v7);
        HIDWORD(v11) = ((_DWORD)v7 + 0x1000000) ^ ((unsigned int)v7 ^ ((_DWORD)v7 + 0x1000000)) & 0xFFFFFF;
      }
      v6 = v1 & 0xF8000000 | (v1 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v11) = v6;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v11, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF) == 0 )
  {
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v1 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v6 & 0xFFFFFF;
}


// ==================== 0x180014790: ?InnerQueryInterface@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VTpmDevice>::InnerQueryInterface(
        Vml::VmComClassObject<VTpmDevice> *this,
        const _GUID *a2,
        void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 1u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (Vml::VmComClassObject<VTpmDevice> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<VTpmDevice> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180014810: ?LockServer@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAJH@Z ====================
__int64 __fastcall Vml::VmComClassObject<VTpmDevice>::LockServer(Vml::VmComClassObject<VTpmDevice> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
        VmlDebugTrace(
          2u,
          L"A derivative of VmModuleBase has not been constructed!\n"
           "   This usually occurs because a portion of the VML has been\n"
           "   used in a component that is not built from one of the VML\n"
           "   module classes.\n");
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA9,
        (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
        v3);
    }
    (*(void (__fastcall **)(struct Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v1);
  }
  return result;
}


// ==================== 0x180014880: ?LockServerForClassObject@?$VmComDllModule@VVmTpmModule@@V?$VmDllModule@VVmTpmModule@@@Vml@@@Vml@@UEAAXH@Z ====================
void __fastcall Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule>>::LockServerForClassObject(
        Vml::VmComDllModule<VmTpmModule, class Vml::VmDllModule<VmTpmModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}


// ==================== 0x180014898: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::OnFirstUserAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // rbx
  Vml::VmSharableObject *v3; // rcx
  signed __int64 v4; // rbx
  bool v5; // zf
  signed __int64 v6; // rax

  try
  {
    v2 = *((Vml::VmSharableObject **)this + 3);
    if ( v2 != nullptr )
    {
      *((_QWORD *)this + 3) = 0;
      do
      {
        Vml::VmSharableObject::IncrementUserCount(v2);
        v3 = *((Vml::VmSharableObject **)v2 + 4);
        *((_QWORD *)v2 + 4) = *((_QWORD *)this + 3);
        *((_QWORD *)this + 3) = v2;
        v2 = v3;
      }
      while ( v3 != nullptr );
    }
    v4 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 8LL))(this);
    do
    {
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v4 | 0x7000000, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
  }
  catch ( ... )
  {
    _InterlockedOr64((volatile signed __int64 *)this + 2, 0x8000000u);
    Vml::VmSharableObject::DecrementUserCount(this);
    throw;
  }
}


// ==================== 0x180014920: ?OpenSharedInternal@?$VmSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@V12@@Vml@@CAPEAV?$VmComClassObject@VVTpmDevice@@@2@XZ ====================
static Vml::VmComClassObject<VTpmDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::OpenSharedInternal()
{
  Vml::VmComClassObject<VTpmDevice> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  signed int v7; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<VTpmDevice> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<VTpmDevice>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v8[2] = 357;
      v8[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VTpmDevice>,class Vml::VmComClassObject<class VTp"
              "mDevice> >::OpenSharedInternal";
      v8[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v8, v7);
    }
    if ( v7 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VTpmDevice>,class Vml::VmComClassObject<class VTpmDevic"
        "e> >::OpenSharedInternal");
    return nullptr;
  }
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<VTpmDevice>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<VTpmDevice>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<VTpmDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<VTpmDevice> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}


// ==================== 0x180014a70: ?QueryInterface@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VTpmDevice>::QueryInterface(
        Vml::VmComClassObject<VTpmDevice> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<VTpmDevice>::InnerQueryInterface(
           (Vml::VmComClassObject<VTpmDevice> *)((char *)this - 16),
           a2,
           a3);
}


// ==================== 0x180014a80: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VTpmDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x180014a98: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VTpmDevice>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(int *)(*((_QWORD *)this - 2) + 4LL);
  if ( *(_QWORD *)((char *)this + v4 - 8) != 0 )
  {
    if ( (*(_QWORD *)((_BYTE *)this + v4) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v5 = *(_QWORD *)((char *)this + v4 - 8);
    if ( *(_QWORD *)(v5 + 8) != 0 && (*(_QWORD *)(v5 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x180014b10: ?Release@?$VmComClassObject@VVTpmDevice@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VTpmDevice>::Release(Vml::VmComClassObject<VTpmDevice> *this)
{
  _QWORD *v1; // rdx
  Vml::VmSharableObject *v2; // rcx

  v1 = (_QWORD *)((char *)this - 16);
  v2 = nullptr;
  if ( v1 != nullptr )
    v2 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}


// ==================== 0x180014b50: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-38h]
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6[0] = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v5, 0, 0, v6)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
  }
  return result;
}


// ==================== 0x180014bc0: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VTpmDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x180014bd8: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VTpmDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VTpmDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::UnprepareSelf(this);
}


// ==================== 0x180014be4: ?UnprepareSelf@?$VmSingletonObject@V?$VmComClassObject@VVTpmDevice@@@Vml@@V12@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VTpmDevice>, class Vml::VmComClassObject<VTpmDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VTpmDevice>, class Vml::VmComClassObject<VTpmDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VTpmDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance
                                             + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VTpmDevice>, class Vml::VmComClassObject<VTpmDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
}


// ==================== 0x180014c40: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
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
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x180014c70: ?_RegisterClass@?$VmComObjectBase@VVTpmDevice@@V?$VmComMultiInstanceObject@VVTpmDevice@@@Vml@@$0A@@Vml@@SAPEAUHKEY__@@XZ ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass()
{
  unsigned int v0; // eax
  __int64 v1; // r8
  unsigned int v2; // eax
  __int64 v3; // r8
  HRESULT v4; // eax
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // r8
  HKEY v20; // rbx
  HKEY result; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-78h]
  unsigned int phkResulta; // [rsp+20h] [rbp-78h]
  unsigned int phkResultb; // [rsp+20h] [rbp-78h]
  unsigned int phkResultc; // [rsp+20h] [rbp-78h]
  unsigned int phkResultd; // [rsp+20h] [rbp-78h]
  unsigned int phkResulte; // [rsp+20h] [rbp-78h]
  unsigned int phkResultf; // [rsp+20h] [rbp-78h]
  unsigned int phkResultg; // [rsp+20h] [rbp-78h]
  unsigned int phkResulth; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY v32; // [rsp+38h] [rbp-60h] BYREF
  HKEY v33; // [rsp+40h] [rbp-58h] BYREF
  HKEY v34; // [rsp+48h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-48h] BYREF
  HKEY v36; // [rsp+58h] [rbp-40h] BYREF
  HKEY v37; // [rsp+60h] [rbp-38h] BYREF
  HKEY v38; // [rsp+68h] [rbp-30h] BYREF
  HKEY v39; // [rsp+70h] [rbp-28h] BYREF
  HKEY v40; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  hKey = nullptr;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0xF003Fu, &hKey);
  if ( v0 != 0 )
  {
    if ( v0 != 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v1, (const char *)v0, phkResult);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v1, (const char *)2, phkResult);
  }
  v39 = nullptr;
  v2 = RegOpenKeyExW(hKey, L"CLSID", 0, 0xF003Fu, &v39);
  if ( v2 != 0 )
  {
    if ( v2 != 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v3, (const char *)v2, phkResulta);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v3, (const char *)2, phkResulta);
  }
  v32 = nullptr;
  lpsz = nullptr;
  v4 = StringFromCLSID(&VTPM_DEVICE_ID, &lpsz);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v4,
      phkResulta);
  try
  {
    Vml::VmRegistryKey::Create(&v32, v39, lpsz);
    v5 = RegSetValueExW(v32, nullptr, 0, 1u, L"VTpmVdev", 0x12u);
    if ( v5 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v6, (const char *)v5, phkResultb);
    v40 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v40, v32, L"ProgID") != 0 )
    {
      v7 = RegSetValueExW(v40, nullptr, 0, 1u, L"VTpmVdev.1", 0x16u);
      if ( v7 != 0 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v8, (const char *)v7, phkResultc);
    }
    v38 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v38, v32, L"VersionIndependentProgID") != 0 )
    {
      v9 = RegSetValueExW(v38, nullptr, 0, 1u, L"VTpmVdev", 0x12u);
      if ( v9 != 0 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v10, (const char *)v9, phkResultd);
    }
    v34 = nullptr;
    Vml::VmRegistryKey::Create(&v34, hKey, L"VTpmVdev.1");
    v11 = RegSetValueExW(v34, nullptr, 0, 1u, L"VTpmVdev.1", 0x16u);
    if ( v11 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v12, (const char *)v11, phkResulte);
    v37 = nullptr;
    Vml::VmRegistryKey::Create(&v37, v34, L"CLSID");
    v13 = -1;
    do
      ++v13;
    while ( lpsz[v13] != 0 );
    v14 = RegSetValueExW(v37, nullptr, 0, 1u, (const BYTE *)lpsz, 2 * v13 + 2);
    if ( v14 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v15, (const char *)v14, phkResultf);
    v33 = nullptr;
    Vml::VmRegistryKey::Create(&v33, hKey, L"VTpmVdev");
    v16 = RegSetValueExW(v33, nullptr, 0, 1u, L"VTpmVdev", 0x12u);
    if ( v16 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v17, (const char *)v16, phkResultg);
    v36 = nullptr;
    Vml::VmRegistryKey::Create(&v36, v33, L"CurVer");
    v18 = RegSetValueExW(v36, nullptr, 0, 1u, L"VTpmVdev.1", 0x16u);
    if ( v18 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v19, (const char *)v18, phkResulth);
    if ( v36 != nullptr )
    {
      RegCloseKey(v36);
      v36 = nullptr;
    }
    if ( v33 != nullptr )
    {
      RegCloseKey(v33);
      v33 = nullptr;
    }
    if ( v37 != nullptr )
    {
      RegCloseKey(v37);
      v37 = nullptr;
    }
    if ( v34 != nullptr )
    {
      RegCloseKey(v34);
      v34 = nullptr;
    }
    if ( v38 != nullptr )
    {
      RegCloseKey(v38);
      v38 = nullptr;
    }
    if ( v40 != nullptr )
      RegCloseKey(v40);
    v20 = v32;
    v32 = nullptr;
    if ( v39 != nullptr )
    {
      RegCloseKey(v39);
      v39 = nullptr;
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    result = v20;
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)&v32);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass();
    throw;
  }
  return result;
}


// ==================== 0x180015180: ?_UnregisterClass@?$VmComObjectBase@VVTpmDevice@@V?$VmComMultiInstanceObject@VVTpmDevice@@@Vml@@$0A@@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
static void __fastcall Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass()
{
  unsigned int v0; // eax
  __int64 v1; // r8
  unsigned int v2; // eax
  __int64 v3; // r8
  HRESULT v4; // eax
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // r8
  unsigned int v27; // eax
  __int64 v28; // r8
  unsigned int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  unsigned int phkResultb; // [rsp+20h] [rbp-58h]
  unsigned int phkResultc; // [rsp+20h] [rbp-58h]
  unsigned int phkResultd; // [rsp+20h] [rbp-58h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-48h] BYREF
  HKEY v35; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  HKEY v37; // [rsp+48h] [rbp-30h] BYREF
  HKEY v38; // [rsp+50h] [rbp-28h] BYREF
  HKEY v39; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = nullptr;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0xF003Fu, &hKey);
  if ( v0 != 0 )
  {
    if ( v0 != 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v1, (const char *)v0, phkResult);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v1, (const char *)2, phkResult);
  }
  v37 = nullptr;
  v2 = RegOpenKeyExW(hKey, L"CLSID", 0, 0xF003Fu, &v37);
  if ( v2 != 0 )
  {
    if ( v2 != 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v3, (const char *)v2, phkResulta);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v3, (const char *)2, phkResulta);
  }
  lpsz = nullptr;
  v4 = StringFromCLSID(&VTPM_DEVICE_ID, &lpsz);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v4,
      phkResulta);
  v35 = nullptr;
  v5 = RegOpenKeyExW(v37, lpsz, 0, 0xF003Fu, &v35);
  if ( v5 != 0 )
  {
    if ( v5 != 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v6, (const char *)v5, phkResultb);
  }
  else
  {
    v7 = RegDeleteKeyExW(v35, L"InprocServer32", 0, 0);
    if ( v7 != 2 && v7 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v8, (const char *)v7, phkResultb);
    v9 = RegDeleteKeyExW(v35, L"LocalServer32", 0, 0);
    if ( v9 != 2 && v9 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v10, (const char *)v9, phkResultb);
    v11 = RegDeleteKeyExW(v35, L"ProgID", 0, 0);
    if ( v11 != 2 && v11 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v12, (const char *)v11, phkResultb);
    v13 = RegDeleteKeyExW(v35, L"VersionIndependentProgID", 0, 0);
    if ( v13 != 2 && v13 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v14, (const char *)v13, phkResultb);
    v39 = nullptr;
    v15 = RegOpenKeyExW(hKey, (LPCWSTR)L"VTpmVdev.1", 0, 0xF003Fu, &v39);
    if ( v15 != 0 )
    {
      if ( v15 != 2 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v16, (const char *)v15, phkResultc);
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v16, (const char *)2, phkResultc);
    }
    v17 = RegDeleteKeyExW(v39, L"CLSID", 0, 0);
    if ( v17 != 2 && v17 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v18, (const char *)v17, phkResultc);
    v19 = RegDeleteKeyExW(hKey, (LPCWSTR)L"VTpmVdev.1", 0, 0);
    if ( v19 != 2 && v19 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v20, (const char *)v19, phkResultc);
    v38 = nullptr;
    v21 = RegOpenKeyExW(hKey, (LPCWSTR)L"VTpmVdev", 0, 0xF003Fu, &v38);
    if ( v21 != 0 )
    {
      if ( v21 != 2 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v22, (const char *)v21, phkResultd);
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x129, v22, (const char *)2, phkResultd);
    }
    v23 = RegDeleteKeyExW(v38, L"CurVer", 0, 0);
    if ( v23 != 2 && v23 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v24, (const char *)v23, phkResultd);
    v25 = RegDeleteKeyExW(hKey, (LPCWSTR)L"VTpmVdev", 0, 0);
    if ( v25 != 2 && v25 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v26, (const char *)v25, phkResultd);
    if ( v35 != nullptr )
    {
      RegCloseKey(v35);
      v35 = nullptr;
    }
    v27 = RegDeleteKeyExW(v37, lpsz, 0, 0);
    if ( v27 != 2 && v27 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x2CB, v28, (const char *)v27, phkResultd);
    if ( v38 != nullptr )
    {
      RegCloseKey(v38);
      v38 = nullptr;
    }
    if ( v39 != nullptr )
      RegCloseKey(v39);
  }
  if ( v35 != nullptr )
  {
    RegCloseKey(v35);
    v35 = nullptr;
  }
  if ( v37 != nullptr )
  {
    RegCloseKey(v37);
    v37 = nullptr;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}


// ==================== 0x1800156a0: ?TpmApiAllocImpl@@YAJPEAUHTPMCONTEXT__@@IPEAPEAE@Z ====================
__int64 __fastcall TpmApiAllocImpl(struct HTPMCONTEXT__ *a1, unsigned int a2, unsigned __int8 **a3)
{
  unsigned __int8 *v4; // rax

  v4 = (unsigned __int8 *)malloc(a2);
  *a3 = v4;
  return v4 == nullptr ? 0x8007000E : 0;
}


// ==================== 0x1800156e0: ?TpmApiCallvTpm@@YAJPEAUHTPMCONTEXT__@@IPEBEPEAIPEAE@Z ====================
// attributes: thunk
__int64 __fastcall TpmApiCallvTpm(
        VTpmDevice *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  return VTpmDevice::TrustletExecuteCommand(this, a2, a3, a4, a5);
}


// ==================== 0x1800156f0: ?TpmApiFreeImpl@@YAXPEAUHTPMCONTEXT__@@PEAE@Z ====================
void __fastcall TpmApiFreeImpl(struct HTPMCONTEXT__ *a1, unsigned __int8 *a2)
{
  free(a2);
}


// ==================== 0x180015814: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x180015840: ??$ReportFailure_CustomExceptionHelper@VHgsException@VmHostGuardianService@@@details@wil@@YAXAEAVHgsException@VmHostGuardianService@@PEAXIPEBD221PEBG@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_CustomExceptionHelper<VmHostGuardianService::HgsException>(
        wil::details *this,
        VmHostGuardianService::HgsException *a2,
        void *a3,
        __int64 a4,
        const char *a5,
        const char *a6,
        const char *a7,
        _WORD *a8,
        const unsigned __int16 *a9)
{
  int v10; // r14d
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ebx
  const struct wil::FailureInfo *v16; // rdx
  wil::details::in1diag3 *v17; // rcx
  wil::ResultException *v18; // r8
  const struct wil::FailureInfo *v19; // r9
  bool v20; // zf
  _BYTE pExceptionObject[240]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v22; // [rsp+110h] [rbp+10h] BYREF
  int v23; // [rsp+118h] [rbp+18h]
  int v24; // [rsp+11Ch] [rbp+1Ch]
  signed __int32 v25; // [rsp+120h] [rbp+20h]
  _WORD *v26; // [rsp+128h] [rbp+28h]
  DWORD CurrentThreadId; // [rsp+130h] [rbp+30h]
  __int64 v28; // [rsp+138h] [rbp+38h]
  __int64 v29; // [rsp+140h] [rbp+40h]
  __int64 v30; // [rsp+148h] [rbp+48h]
  int v31; // [rsp+150h] [rbp+50h]
  int v32; // [rsp+154h] [rbp+54h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  __int128 v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+170h] [rbp+70h]
  __int128 v36; // [rsp+178h] [rbp+78h]
  __int64 v37; // [rsp+188h] [rbp+88h]
  __int64 ModuleName; // [rsp+190h] [rbp+90h]
  const char *v39; // [rsp+198h] [rbp+98h]
  VmHostGuardianService::HgsException *v40; // [rsp+1A0h] [rbp+A0h]
  _BYTE v41[1024]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR OutputString[2080]; // [rsp+5B0h] [rbp+4B0h] BYREF

  v10 = (int)a3;
  v13 = *((_DWORD *)this + 8);
  memset_0(&v22, 0, 0x98u);
  v14 = wil::details::HrToNtStatus((wil::details *)v13);
  OutputString[0] = 0;
  v41[0] = 0;
  v23 = v13;
  v24 = v14;
  v15 = wil::details::RecordException((wil::details *)v13);
  v22 = 0;
  v25 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v20 = *a8 == 0, v26 = a8, v20) )
    v26 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v30 = a4;
  v31 = v10;
  v32 = v15;
  v28 = 0;
  v29 = 0;
  v39 = a7;
  v40 = a2;
  v33 = 0;
  v36 = 0;
  v37 = 0;
  v34 = 0;
  v35 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v22);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v22, v41, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v22);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v22 & 0x200000000LL) == 0 )
    wil::details::g_pfnOriginateCallback(&v22);
  if ( v23 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v17);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v20 = !IsDebuggerPresent())
      : (v20 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v20)
    || (v22 & 0x200000000LL) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v22, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v22, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v22, v19);
    OutputDebugStringW(OutputString);
  }
  if ( ((v22 & 0x400000000LL) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  if ( (v22 & 0x100000000LL) != 0 )
    wil::details::WilFailFast((wil::details *)&v22, v16);
  wil::details::SetFailureInfo((wil::details *)&v22, this, v18);
  VmHostGuardianService::HgsException::HgsException((VmHostGuardianService::HgsException *)pExceptionObject, this);
  throw (VmHostGuardianService::HgsException *)pExceptionObject;
}


// ==================== 0x180015ad8: ??$ReportFailure_CustomExceptionMsg@VHgsException@VmHostGuardianService@@@details@wil@@YAXPEAXIPEBDVHgsException@VmHostGuardianService@@1ZZ ====================
// Hidden C++ exception states: #wind=1
void __noreturn wil::details::ReportFailure_CustomExceptionMsg<VmHostGuardianService::HgsException>(
        VmHostGuardianService::HgsException *a1,
        unsigned __int16 *a2,
        __int64 a3,
        wil::details *a4,
        const char *a5,
        ...)
{
  unsigned int v7; // edi
  char *v9; // [rsp+20h] [rbp-1058h]
  const char *v10; // [rsp+20h] [rbp-1058h]
  const char *v11; // [rsp+28h] [rbp-1050h]
  _WORD v13[2068]; // [rsp+50h] [rbp-1028h] BYREF
  const char *retaddr; // [rsp+1078h] [rbp+0h]
  va_list va; // [rsp+10A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v13, a2, (unsigned __int64)a5, va, v9);
  wil::details::ReportFailure_CustomExceptionHelper<VmHostGuardianService::HgsException>(
    a4,
    a1,
    (void *)v7,
    a3,
    v10,
    v11,
    retaddr,
    v13,
    (const unsigned __int16 *)a4);
}


// ==================== 0x180015b44: ??$assign@PEAE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEAE0@Z ====================
void __fastcall std::vector<unsigned char>::assign<unsigned char *,0>(
        std::vector<unsigned char, class std::allocator<unsigned char>> *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned __int8 *v5; // rbp
  char *v7; // rax
  unsigned __int64 v8; // r14
  char *v9; // rbx
  size_t v10; // rdi

  v3 = *(char **)this;
  v4 = a3 - a2;
  v5 = a2;
  if ( (unsigned __int64)(a3 - a2) <= *((_QWORD *)this + 2) - *(_QWORD *)this )
  {
    v8 = *((_QWORD *)this + 1) - (_QWORD)v3;
    if ( v4 > v8 )
    {
      memmove_0(*(void **)this, a2, *((_QWORD *)this + 1) - (_QWORD)v3);
      v9 = *((char **)this + 1);
      v10 = v4 - v8;
      memmove_0(v9, &v5[v8], v10);
      v7 = &v9[v10];
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<unsigned char>::_Clear_and_reserve_geometric(this, v4);
    v3 = *(char **)this;
    a2 = v5;
  }
  memmove_0(v3, a2, v4);
  v7 = &v3[v4];
LABEL_4:
  *((_QWORD *)this + 1) = v7;
}


// ==================== 0x180015ddc: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
void __fastcall wil::details::PrintLoggingMessage(wil::details *this, unsigned __int16 *a2, __int64 a3, va_list a4)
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
      StringCchPrintfW((unsigned __int16 *)this, 2048, L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)this = 0;
  }
}


// ==================== 0x180015e80: ?SetFailureInfo@details@wil@@YAXAEBUFailureInfo@2@AEAVResultException@2@@Z ====================
void __fastcall wil::details::SetFailureInfo(
        wil::details *this,
        const struct wil::FailureInfo *a2,
        wil::ResultException *a3)
{
  wil::StoredFailureInfo::SetFailureInfo((const struct wil::FailureInfo *)((char *)a2 + 24), this);
}


// ==================== 0x180015e98: ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<unsigned char>::_Clear_and_reserve_geometric(char **this, unsigned __int64 a2)
{
  size_t v2; // rdi
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  char *v8; // rbx
  char *v9; // r8
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  void *v12; // rax

  v2 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<unsigned char>::_Xlength();
  v5 = *this;
  v6 = *(this + 2) - v5;
  v7 = v6 >> 1;
  if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v2 = v7 + v6;
    if ( v7 + v6 < a2 )
      v2 = a2;
  }
  v8 = nullptr;
  if ( v5 != nullptr )
  {
    if ( v6 >= 0x1000 )
    {
      v9 = *((char **)v5 - 1);
      v10 = v6 + 39;
      v11 = (char *)(v5 - v9);
      if ( (unsigned __int64)(v11 - 8) > 0x1F )
        goto LABEL_14;
      v5 = v9;
    }
    operator delete(v5);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
  if ( v2 >= 0x1000 )
  {
    if ( v2 + 39 < v2 )
      __scrt_throw_std_bad_array_new_length();
    v12 = operator new(v2 + 39);
    if ( v12 != nullptr )
    {
      v8 = (char *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v8 - 1) = v12;
      goto LABEL_17;
    }
LABEL_14:
    _o__invalid_parameter_noinfo_noreturn(v11, v10);
    __debugbreak();
  }
  if ( v2 != 0 )
    v8 = (char *)operator new(v2);
LABEL_17:
  *this = v8;
  *(this + 1) = v8;
  *(this + 2) = &v8[v2];
}


// ==================== 0x180015f98: ?_Xlength@?$vector@EV?$allocator@E@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<unsigned char>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180015fb0: ?get@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEBAPEAGXZ ====================
unsigned __int16 *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *this)
{
  return *(unsigned __int16 **)this;
}


// ==================== 0x1800160e0: ?Clear@TPMW8_NV_ReadPublic@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_ReadPublic::Clear(tpm12class::TPMW8_NV_ReadPublic *this, char a2)
{
  int v2; // edi
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 != 0 )
  {
    *((_QWORD *)this + 25) = 0;
  }
  else
  {
    v2 = tpm12class::TPMW8_COMMAND::Clear(this, 0);
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  *((_DWORD *)this + 49) = 0;
  v4 = *((_QWORD *)this + 25);
  *((_WORD *)this + 28) = -32767;
  *((_DWORD *)this + 40) = 361;
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1);
    *((_QWORD *)this + 25) = 0;
  }
  return (unsigned int)v2;
}


// ==================== 0x180016160: ?Deserialize@TPMW8_NV_ReadPublic@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_NV_ReadPublic::Deserialize(tpm12class::TPMW8_NV_ReadPublic *this)
{
  __int64 result; // rax
  unsigned __int16 *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  unsigned __int16 v6; // r8

  result = tpm12class::TPMW8_COMMAND::Deserialize(this);
  if ( (int)result >= 0 )
  {
    v3 = (unsigned __int16 *)((char *)this + 192);
    result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 96);
    if ( (int)result >= 0 )
    {
      v4 = *((_QWORD *)this + 25);
      if ( *v3 == 0 )
      {
        if ( v4 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1);
          *((_QWORD *)this + 25) = 0;
        }
        return tpm12class::TpmDataObject::Set((tpm12class::TPMW8_NV_ReadPublic *)((char *)this + 208), this);
      }
      if ( v4 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1);
        *((_QWORD *)this + 25) = 0;
      }
      v5 = operator new(0x98u);
      v5[10] = 0;
      v5[11] = 0;
      *((_DWORD *)v5 + 24) = 0;
      v5[13] = 0;
      v5[14] = 0;
      *((_BYTE *)v5 + 120) = 0;
      *((_WORD *)v5 + 64) = 0;
      v5[17] = 0;
      *v5 = &tpm12class::TPMW8S_NV_PUBLIC::`vftable';
      v5[9] = &tpm12class::TPMW82B_BUFFER::`vftable';
      *((_DWORD *)v5 + 14) = 0;
      *((_WORD *)v5 + 30) = 11;
      *((_DWORD *)v5 + 16) = 0;
      *((_WORD *)v5 + 72) = 0;
      v5[1] = 0;
      v5[2] = 0;
      *((_DWORD *)v5 + 6) = 0;
      v5[4] = 0;
      v5[5] = 0;
      *((_BYTE *)v5 + 48) = 0;
      v6 = *v3;
      *((_QWORD *)this + 25) = v5;
      result = tpm12class::TpmDataObject::Set((tpm12class::TpmDataObject *)v5, this, v6);
      if ( (int)result >= 0 )
        return tpm12class::TpmDataObject::Set((tpm12class::TPMW8_NV_ReadPublic *)((char *)this + 208), this);
    }
  }
  return result;
}


// ==================== 0x1800162a0: ?Serialize@TPMW8_NV_ReadPublic@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_NV_ReadPublic::Serialize(tpm12class::TPMW8_NV_ReadPublic *this)
{
  int result; // eax

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
    return tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 49));
  return result;
}


// ==================== 0x1800162d0: ?Validate@TPMW8_NV_ReadPublic@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_ReadPublic::Validate(tpm12class::TPMW8_NV_ReadPublic *this, unsigned __int8 a2)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 361 || *((_WORD *)this + 28) != 0x8001 || *((_DWORD *)this + 49) == 0 )
        return 2147942413LL;
    }
    else if ( *((_WORD *)this + 29) != 0x8001 )
    {
      return 2147942413LL;
    }
  }
  return result;
}


// ==================== 0x1800164c0: ?Clear@TPMW8_NV_UndefineSpace@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_UndefineSpace::Clear(tpm12class::TPMW8_NV_UndefineSpace *this, char a2)
{
  unsigned int v2; // edi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_SESSION *v5; // rax
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rdx
  struct tpm12class::TPMW8_SESSION *v7; // rax

  v2 = 0;
  if ( a2 != 0 || ((v2 = tpm12class::TPMW8_COMMAND::Clear(this, 0)) & 0x80000000) == 0 )
  {
    v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 21);
    *((_WORD *)this + 28) = -32766;
    if ( v4 != nullptr )
    {
      (**v4)(v4, 1);
      *((_QWORD *)this + 21) = 0;
    }
    v5 = (tpm12class::TPMW8_SESSION *)operator new(0x318u);
    v7 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v5, v6);
    *((_QWORD *)this + 21) = v7;
    if ( v7 != nullptr )
    {
      *((_DWORD *)this + 40) = 290;
      *((_DWORD *)this + 48) = 1073741831;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200, 0);
      *((_DWORD *)this + 68) = 1073741831;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 35) + 24LL))((char *)this + 280, 0);
    }
    else
    {
      return (unsigned int)-2147024888;
    }
  }
  return v2;
}


// ==================== 0x180016590: ?Deserialize@TPMW8_NV_UndefineSpace@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_NV_UndefineSpace::Deserialize(tpm12class::TPMW8_NV_UndefineSpace *this)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Deserialize(this);
  if ( (int)result >= 0 )
    return tpm12class::TPMW8_COMMAND::GetParameterSize(this);
  return result;
}


// ==================== 0x1800165c0: ?Serialize@TPMW8_NV_UndefineSpace@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_NV_UndefineSpace::Serialize(tpm12class::TPMW8_NV_UndefineSpace *this)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::AddHandle(
               this,
               *((_DWORD *)this + 48),
               (tpm12class::TPMW8_NV_UndefineSpace *)((char *)this + 200));
    if ( (int)result >= 0 )
    {
      result = tpm12class::TPMW8_COMMAND::AddHandle(
                 this,
                 *((_DWORD *)this + 68),
                 (tpm12class::TPMW8_NV_UndefineSpace *)((char *)this + 280));
      if ( (int)result >= 0 )
        return tpm12class::TPMW8_COMMAND::AddSessions(this);
    }
  }
  return result;
}


// ==================== 0x180016620: ?Validate@TPMW8_NV_UndefineSpace@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_UndefineSpace::Validate(
        tpm12class::TPMW8_NV_UndefineSpace *this,
        unsigned __int8 a2)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 290 || *((_WORD *)this + 28) != 0x8002 || *((_QWORD *)this + 21) == 0 )
        return 2147942413LL;
    }
    else if ( *((_WORD *)this + 29) != 0x8002 )
    {
      return 2147942413LL;
    }
  }
  return result;
}


// ==================== 0x180016888: ?Allocate@TPMW82B_BUFFER@tpm12class@@QEAAJ_K@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Allocate(tpm12class::TPMW82B_BUFFER *this, size_t a2)
{
  int v5; // esi
  void *v6; // rcx
  void *v7; // rax

  if ( a2 > 0xFFFF )
    return 2147942487LL;
  v5 = (*(__int64 (__fastcall **)(tpm12class::TPMW82B_BUFFER *, _QWORD))(*(_QWORD *)this + 24LL))(this, 0);
  if ( v5 >= 0 )
  {
    v6 = *((void **)this + 8);
    if ( v6 != nullptr )
    {
      operator delete(v6);
      *((_QWORD *)this + 8) = 0;
    }
    v7 = operator new(a2);
    *((_QWORD *)this + 8) = v7;
    memset_0(v7, 0, a2);
    *((_WORD *)this + 28) = a2;
  }
  return (unsigned int)v5;
}


// ==================== 0x18001690c: ?Append@TPMW82B_BUFFER@tpm12class@@QEAAJPEBV12@@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Append(
        tpm12class::TPMW82B_BUFFER *this,
        const tpm12class::TPMW82B_BUFFER *a2)
{
  unsigned __int16 v3; // bp
  char *v5; // r14
  void *v6; // rdi

  v3 = *((_WORD *)a2 + 28) + *((_WORD *)this + 28);
  v5 = (char *)operator new(v3);
  memset_0(v5, 0, v3);
  memcpy_0(v5, *((const void **)this + 8), *((unsigned __int16 *)this + 28));
  memcpy_0(&v5[*((unsigned __int16 *)this + 28)], *((const void **)a2 + 8), *((unsigned __int16 *)a2 + 28));
  v6 = *((void **)this + 8);
  if ( v6 != nullptr )
  {
    memset(v6, 0, *((unsigned __int16 *)this + 28));
    operator delete(*((void **)this + 8));
  }
  *((_QWORD *)this + 8) = v5;
  *((_WORD *)this + 28) = v3;
  return 0;
}


// ==================== 0x1800169c0: ?Clear@TPMW82B_BUFFER@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Clear(void **this)
{
  void *v2; // rdi

  tpm12class::TpmDataObject::Clear((tpm12class::TpmDataObject *)this, 0);
  v2 = *(this + 8);
  if ( v2 != nullptr )
  {
    memset(v2, 0, *((unsigned __int16 *)this + 28));
    operator delete(*(this + 8));
    *(this + 8) = nullptr;
  }
  *((_WORD *)this + 28) = 0;
  return 0;
}


// ==================== 0x180016a20: ?Clear@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_NV_PUBLIC::Clear(tpm12class::TPMW8S_NV_PUBLIC *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_DWORD *)this + 14) = 0;
    *((_WORD *)this + 30) = 11;
    *((_DWORD *)this + 16) = 0;
    *((_WORD *)this + 72) = 0;
  }
  return result;
}


// ==================== 0x180016a70: ?Clear@TPMW8T_SYM_DEF@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF::Clear(tpm12class::TPMW8T_SYM_DEF *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_DWORD *)this + 15) = 1048592;
    *((_DWORD *)this + 14) = 16;
    *((_WORD *)this + 32) = 16;
  }
  return result;
}


// ==================== 0x180016ab8: ?CopyFrom@TPMW82B_BUFFER@tpm12class@@QEAAJPEBE_K@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::CopyFrom(void **this, const unsigned __int8 *a2, unsigned __int64 a3)
{
  int v5; // edi

  v5 = tpm12class::TPMW82B_BUFFER::Resize((tpm12class::TPMW82B_BUFFER *)this, a3);
  if ( v5 >= 0 )
    memcpy_0(*(this + 8), a2, *((unsigned __int16 *)this + 28));
  return (unsigned int)v5;
}


// ==================== 0x180016b10: ?Deserialize@TPMW82B_BUFFER@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW82B_BUFFER::Deserialize(tpm12class::TPMW82B_BUFFER *this)
{
  void **v1; // rbx
  void *v2; // rdi
  unsigned __int16 *v3; // rsi
  void **v5; // rdi
  int result; // eax
  void *v7; // rax
  size_t v8; // r8

  v1 = (void **)((char *)this + 64);
  v2 = *((void **)this + 8);
  v3 = (unsigned __int16 *)((char *)this + 56);
  if ( v2 != nullptr )
  {
    memset(v2, 0, *v3);
    operator delete(*v1);
    *v1 = nullptr;
    v5 = (void **)((char *)this + 64);
  }
  else
  {
    v5 = (void **)((char *)this + 64);
  }
  result = tpm12class::TpmDataObject::GetData(this, v3);
  if ( result >= 0 && *v3 != 0 )
  {
    if ( *v1 != nullptr )
    {
      operator delete(*v1);
      *v1 = nullptr;
      v1 = v5;
    }
    v7 = operator new(*v3);
    v8 = *v3;
    *v1 = v7;
    memset_0(v7, 0, v8);
    return tpm12class::TpmDataObject::GetData(this, (unsigned __int8 *)*v1, *v3);
  }
  return result;
}


// ==================== 0x180016bd0: ?Deserialize@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8S_NV_PUBLIC::Deserialize(tpm12class::TPMW8S_NV_PUBLIC *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 14);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 30);
    if ( (int)result >= 0 )
    {
      result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 16);
      if ( (int)result >= 0 )
      {
        result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_NV_PUBLIC *)((char *)this + 72), this);
        if ( (int)result >= 0 )
          return tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 72);
      }
    }
  }
  return result;
}


// ==================== 0x180016c40: ?Deserialize@TPMW8T_SYM_DEF@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF::Deserialize(tpm12class::TPMW8T_SYM_DEF *this)
{
  _WORD *v1; // rdi
  __int64 result; // rax

  v1 = (_WORD *)((char *)this + 56);
  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( (int)result < 0 )
    return result;
  switch ( *v1 )
  {
    case 6:
    case 0x13:
      result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 29);
      if ( (int)result < 0 )
        return result;
      result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 30);
      if ( (int)result < 0 )
        return result;
LABEL_12:
      *(_DWORD *)((char *)this + 62) = 1048592;
      return result;
    case 8:
      result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 31);
      if ( (int)result >= 0 )
      {
        result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 32);
        if ( (int)result >= 0 )
          *(_DWORD *)((char *)this + 58) = 0x100000;
      }
      return result;
    case 0x10:
      *(_DWORD *)((char *)this + 58) = 0x100000;
      goto LABEL_12;
    default:
      return result;
  }
}


// ==================== 0x180016cf0: ?Resize@TPMW82B_BUFFER@tpm12class@@QEAAJ_K@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Resize(tpm12class::TPMW82B_BUFFER *this, size_t a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  size_t v6; // rcx
  void *v7; // rdi
  void *v8; // rdi

  if ( a2 > 0xFFFF )
    return 2147942487LL;
  v5 = *((_QWORD *)this + 8);
  if ( v5 == 0 )
    return tpm12class::TPMW82B_BUFFER::Allocate(this, a2);
  v6 = *((unsigned __int16 *)this + 28);
  if ( a2 > v6 )
  {
    v8 = operator new(a2);
    memset_0(v8, 0, a2);
    memcpy_0(v8, *((const void **)this + 8), *((unsigned __int16 *)this + 28));
    result = (*(__int64 (__fastcall **)(tpm12class::TPMW82B_BUFFER *, _QWORD))(*(_QWORD *)this + 24LL))(this, 0);
    if ( (int)result < 0 )
      return result;
    *((_QWORD *)this + 8) = v8;
  }
  else
  {
    v7 = (void *)(v5 + a2);
    result = 0;
    memset(v7, 0, v6 - a2);
  }
  *((_WORD *)this + 28) = a2;
  return result;
}


// ==================== 0x180016da0: ?Serialize@TPMW82B_BUFFER@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW82B_BUFFER::Serialize(tpm12class::TPMW82B_BUFFER *this)
{
  int result; // eax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( result >= 0 )
  {
    if ( *((_WORD *)this + 28) == 0 )
      return 0;
    result = tpm12class::TpmDataObject::AddData(this, *((unsigned __int8 **)this + 8), *((unsigned __int16 *)this + 28));
    if ( result >= 0 )
      return 0;
  }
  return result;
}


// ==================== 0x180016df0: ?Serialize@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8S_NV_PUBLIC::Serialize(tpm12class::TPMW8S_NV_PUBLIC *this)
{
  int result; // eax

  result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 14));
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 30));
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 16));
      if ( result >= 0 )
      {
        result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_NV_PUBLIC *)((char *)this + 72), this);
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 72));
          if ( result >= 0 )
            return 0;
        }
      }
    }
  }
  return result;
}


// ==================== 0x180016e60: ?Serialize@TPMW8T_SYM_DEF@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF::Serialize(tpm12class::TPMW8T_SYM_DEF *this)
{
  __int64 result; // rax
  unsigned __int16 v3; // dx

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( (int)result >= 0 )
  {
    if ( *((_WORD *)this + 28) == 6 || *((_WORD *)this + 28) == 19 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 29));
      if ( (int)result < 0 )
        return result;
      v3 = *((_WORD *)this + 30);
    }
    else
    {
      if ( *((_WORD *)this + 28) != 8 )
        return 0;
      result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 31));
      if ( (int)result < 0 )
        return result;
      v3 = *((_WORD *)this + 32);
    }
    result = tpm12class::TpmDataObject::AddData(this, v3);
    if ( (int)result < 0 )
      return result;
    return 0;
  }
  return result;
}


// ==================== 0x180016ed0: ?Validate@TPMW82B_BUFFER@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Validate(tpm12class::TPMW82B_BUFFER *this)
{
  if ( *((_WORD *)this + 28) != 0 )
    return *((_QWORD *)this + 8) == 0 ? 0x8007000D : 0;
  else
    return 0;
}


// ==================== 0x180016f00: ?Validate@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_NV_PUBLIC::Validate(tpm12class::TPMW8S_NV_PUBLIC *this)
{
  return 0;
}


// ==================== 0x180016f10: ?Validate@TPMW8T_SYM_DEF@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF::Validate(tpm12class::TPMW8T_SYM_DEF *this)
{
  __int16 v1; // ax
  __int64 v3; // rdx
  __int16 v4; // ax
  __int64 v5; // rcx

  v1 = *((_WORD *)this + 28);
  if ( v1 == 16 )
  {
    if ( *((_WORD *)this + 29) != 0 || *((_WORD *)this + 30) != 16 )
      return 2147942413LL;
  }
  else
  {
    if ( v1 == 8 )
    {
      if ( *((_WORD *)this + 29) != 0 )
        return 2147942413LL;
      if ( *((_WORD *)this + 30) != 16 )
        return 2147942413LL;
      if ( *((_WORD *)this + 31) > 0x29u )
        return 2147942413LL;
      v3 = 0x38000057810LL;
      if ( !_bittest64(&v3, (unsigned __int8)*((_WORD *)this + 31)) )
        return 2147942413LL;
      if ( *((_WORD *)this + 32) > 0x22u )
        return 2147942413LL;
      v4 = *((_WORD *)this + 32);
      v5 = 0x500010080LL;
      if ( !_bittest64(&v5, (unsigned __int8)v4) )
        return 2147942413LL;
      return 0;
    }
    if ( v1 != 6 && v1 != 19 || *((_WORD *)this + 29) == 0 || *((_WORD *)this + 30) == 16 )
      return 2147942413LL;
  }
  if ( *((_WORD *)this + 31) != 16 || *((_WORD *)this + 32) != 16 )
    return 2147942413LL;
  return 0;
}


// ==================== 0x180017858: ?AddHandle@TPMW8_COMMAND@tpm12class@@QEAAJIPEAVTPMW82B_BUFFER@2@@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::AddHandle(
        tpm12class::TPMW8_COMMAND *this,
        unsigned int a2,
        tpm12class::TPMW82B_BUFFER *a3)
{
  unsigned int v6; // eax
  int v8; // edi
  void *v9; // rcx
  void *v10; // rax
  size_t v11; // r8

  v6 = a2 & 0xFF000000;
  if ( (a2 & 0xFF000000) == 0 || v6 == 0x2000000 || v6 == 50331648 || v6 == 0x40000000 )
  {
    v8 = tpm12class::TpmDataObject::AddData(this, a2);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(tpm12class::TPMW82B_BUFFER *, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, 0);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = *((void **)a3 + 8);
    *((_WORD *)a3 + 28) = 4;
    if ( v9 != nullptr )
    {
      operator delete(v9);
      *((_QWORD *)a3 + 8) = 0;
    }
    v10 = operator new(*((unsigned __int16 *)a3 + 28));
    v11 = *((unsigned __int16 *)a3 + 28);
    *((_QWORD *)a3 + 8) = v10;
    memset_0(v10, 0, v11);
    **((_BYTE **)a3 + 8) = HIBYTE(a2);
    *(_BYTE *)(*((_QWORD *)a3 + 8) + 1LL) = BYTE2(a2);
    *(_BYTE *)(*((_QWORD *)a3 + 8) + 2LL) = BYTE1(a2);
    *(_BYTE *)(*((_QWORD *)a3 + 8) + 3LL) = a2;
    goto LABEL_17;
  }
  if ( v6 != 0x1000000 && v6 != 0x80000000 && v6 != -2130706432 )
    return 2147942413LL;
  *((_BYTE *)this + 48) = 1;
  v8 = tpm12class::TpmDataObject::AddData(this, a2);
  if ( v8 >= 0 )
  {
    *((_BYTE *)this + 48) = 0;
    v8 = tpm12class::TpmDataObject::AddDataToBuffer(
           (tpm12class::TPMW8_COMMAND *)((char *)this + 40),
           *((unsigned __int8 **)a3 + 8),
           *((unsigned __int16 *)a3 + 28),
           (unsigned __int8 **)this + 4,
           (unsigned int *)this + 10,
           (unsigned int *)this + 11);
    if ( v8 >= 0 )
LABEL_17:
      ++*((_DWORD *)this + 21);
  }
  return (unsigned int)v8;
}


// ==================== 0x1800179a0: ?AddSession@TPMW8_SESSION@tpm12class@@QEAAJPEAVTpmDataObject@2@@Z ====================
int __fastcall tpm12class::TPMW8_SESSION::AddSession(tpm12class::TPMW8_SESSION *this, tpm12class::TpmDataObject *a2)
{
  tpm12class::TPMW82B_BUFFER *v4; // r14
  int result; // eax
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rcx
  unsigned int v7; // r8d
  unsigned __int8 *v8; // rdx

  if ( *((_BYTE *)this + 760) != 0 )
  {
    v4 = (tpm12class::TPMW8_SESSION *)((char *)this + 312);
    result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 39) + 24LL))((char *)this + 312, 0);
    if ( result < 0 )
      return result;
    result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 24LL))((char *)this + 24, 0);
    if ( result < 0 )
      return result;
    result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, 0);
    if ( result < 0 )
      return result;
    v6 = *((tpm12class::TPMW8_AUTH_PROVIDER **)this + 97);
    *((_BYTE *)this + 764) = 0;
    result = tpm12class::TPMW8_AUTH_PROVIDER::SymSign(
               v6,
               0,
               v4,
               (tpm12class::TPMW8_SESSION *)((char *)this + 24),
               (tpm12class::TPMW8_SESSION *)((char *)this + 96),
               0,
               (tpm12class::TPMW8_SESSION *)((char *)this + 456));
    if ( result < 0 )
      return result;
    if ( this == (tpm12class::TPMW8_SESSION *)-456LL )
      return -2147024809;
    result = tpm12class::TPMW82B_BUFFER::CopyFrom(
               (void **)this + 48,
               *((const unsigned __int8 **)this + 65),
               *((unsigned __int16 *)this + 256));
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 784) != 0 )
  {
    result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 57) + 24LL))((char *)this + 456, 0);
LABEL_11:
    if ( result < 0 )
      return result;
  }
  *((_BYTE *)a2 + 48) = 1;
  result = tpm12class::TpmDataObject::AddData(a2, *((_DWORD *)this + 4));
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::AddData(a2, *((_WORD *)this + 40));
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(
                 a2,
                 *((unsigned __int8 **)this + 11),
                 *((unsigned __int16 *)this + 40));
      if ( result >= 0 )
      {
        result = tpm12class::TpmDataObject::AddData(a2, *((_BYTE *)this + 764));
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::AddData(a2, *((_WORD *)this + 256));
          if ( result >= 0 )
          {
            v7 = *((unsigned __int16 *)this + 256);
            v8 = *((unsigned __int8 **)this + 65);
            *((_DWORD *)this + 150) = *((_DWORD *)a2 + 4);
            result = tpm12class::TpmDataObject::AddData(a2, v8, v7);
            if ( result >= 0 && *((_BYTE *)this + 784) == 0 )
              *((_BYTE *)a2 + 48) = 0;
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x180017b5c: ?AddSessions@TPMW8_COMMAND@tpm12class@@QEAAJXZ ====================
int __fastcall tpm12class::TPMW8_COMMAND::AddSessions(tpm12class::TPMW8_COMMAND *this)
{
  __int64 v1; // rdi
  int result; // eax
  tpm12class::TPMW8_SESSION *v4; // rcx
  tpm12class::TPMW8_SESSION *v5; // rcx
  tpm12class::TPMW8_SESSION *v6; // rcx
  unsigned int v7; // edx

  v1 = *((unsigned int *)this + 4);
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 48) = 1;
  result = tpm12class::TpmDataObject::AddData(this, 0);
  if ( result >= 0 )
  {
    v4 = *((tpm12class::TPMW8_SESSION **)this + 21);
    *((_BYTE *)this + 48) = 0;
    if ( v4 != nullptr )
    {
      tpm12class::TPMW8_SESSION::AddSession(v4, this);
      v5 = *((tpm12class::TPMW8_SESSION **)this + 22);
      if ( v5 != nullptr )
      {
        tpm12class::TPMW8_SESSION::AddSession(v5, this);
        v6 = *((tpm12class::TPMW8_SESSION **)this + 23);
        if ( v6 != nullptr )
          tpm12class::TPMW8_SESSION::AddSession(v6, this);
      }
      v7 = *((_DWORD *)this + 4) - v1 - 4;
      *((_DWORD *)this + 17) = v7;
      if ( (int)v1 + 4 < (unsigned int)v1 )
      {
        return -2147024785;
      }
      else if ( *((_DWORD *)this + 4) >= (unsigned int)(v1 + 4) )
      {
        *(_DWORD *)(v1 + *((_QWORD *)this + 1)) = _byteswap_ulong(v7);
        *((_DWORD *)this + 18) = *((_DWORD *)this + 4);
        if ( this == (tpm12class::TPMW8_COMMAND *)-80LL )
        {
          return -2147024809;
        }
        else
        {
          *((_DWORD *)this + 20) = *((_DWORD *)this + 10);
          return 0;
        }
      }
      else
      {
        return -2147024774;
      }
    }
  }
  return result;
}


// ==================== 0x180017c20: ?Authenticate@TPMW8_SESSION@tpm12class@@QEAAJPEAVTpmDataObject@2@@Z ====================
int __fastcall tpm12class::TPMW8_SESSION::Authenticate(tpm12class::TPMW8_SESSION *this, tpm12class::TpmDataObject *a2)
{
  int result; // eax
  _DWORD *v5; // rdi
  void *v6; // rcx
  void *v7; // rax
  size_t v8; // r8
  _WORD *v9; // rdi
  void *v10; // rcx
  void *v11; // rax
  size_t v12; // r8
  void *v13; // rcx
  void *v14; // rax
  size_t v15; // r8
  __int64 v16; // rax
  unsigned int v17; // ecx

  if ( *((_BYTE *)this + 760) != 0 || *((_BYTE *)this + 784) != 0 )
    return 0;
  result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 21) + 24LL))((char *)this + 168, 0);
  if ( result >= 0 )
  {
    v5 = (_DWORD *)((char *)this + 224);
    if ( this == (tpm12class::TPMW8_SESSION *)-224LL )
      return -2147024809;
    *v5 = *((_DWORD *)a2 + 10);
    v6 = *((void **)this + 29);
    if ( v6 != nullptr )
    {
      operator delete(v6);
      *((_QWORD *)this + 29) = 0;
    }
    v7 = operator new(*(unsigned __int16 *)v5);
    v8 = *(unsigned __int16 *)v5;
    *((_QWORD *)this + 29) = v7;
    memset_0(v7, 0, v8);
    result = tpm12class::TpmDataObject::GetHashBuffer(
               a2,
               *((unsigned __int8 **)this + 29),
               *(unsigned __int16 *)v5,
               (unsigned int *)this + 56);
    if ( result >= 0 )
    {
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 39) + 24LL))((char *)this + 312, 0);
      v9 = (_WORD *)((char *)this + 368);
      result = tpm12class::TpmDataObject::GetDigest(
                 a2,
                 *((unsigned __int16 **)this + 1),
                 nullptr,
                 0,
                 (unsigned int *)this + 92);
      if ( result >= 0 )
      {
        v10 = *((void **)this + 47);
        if ( v10 != nullptr )
        {
          operator delete(v10);
          *((_QWORD *)this + 47) = 0;
        }
        v11 = operator new((unsigned __int16)*v9);
        v12 = (unsigned __int16)*v9;
        *((_QWORD *)this + 47) = v11;
        memset_0(v11, 0, v12);
        result = tpm12class::TpmDataObject::GetDigest(
                   a2,
                   *((unsigned __int16 **)this + 1),
                   *((unsigned __int8 **)this + 47),
                   (unsigned __int16)*v9,
                   (unsigned int *)this + 92);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240, 0);
          if ( result >= 0 )
          {
            v13 = *((void **)this + 38);
            *((_WORD *)this + 148) = *((_WORD *)this + 40) + *((_WORD *)this + 76) + *v9 + 1;
            if ( v13 != nullptr )
            {
              operator delete(v13);
              *((_QWORD *)this + 38) = 0;
            }
            v14 = operator new(*((unsigned __int16 *)this + 148));
            v15 = *((unsigned __int16 *)this + 148);
            *((_QWORD *)this + 38) = v14;
            memset_0(v14, 0, v15);
            memcpy_0(*((void **)this + 38), *((const void **)this + 47), (unsigned __int16)*v9);
            memcpy_0(
              (void *)(*((_QWORD *)this + 38) + (unsigned __int16)*v9),
              *((const void **)this + 11),
              *((unsigned __int16 *)this + 40));
            memcpy_0(
              (void *)(*((_QWORD *)this + 38)
                     + (unsigned __int16)*v9
                     + (unsigned __int64)*((unsigned __int16 *)this + 40)),
              *((const void **)this + 20),
              *((unsigned __int16 *)this + 76));
            *(_BYTE *)((unsigned __int16)*v9
                     + *((unsigned __int16 *)this + 40)
                     + (unsigned __int64)*((unsigned __int16 *)this + 76)
                     + *((_QWORD *)this + 38)) = *((_BYTE *)this + 764);
            result = tpm12class::TPMW8_AUTH_PROVIDER::SymSign(
                       *((tpm12class::TPMW8_AUTH_PROVIDER **)this + 97),
                       0,
                       (tpm12class::TPMW8_SESSION *)((char *)this + 312),
                       (tpm12class::TPMW8_SESSION *)((char *)this + 24),
                       (tpm12class::TPMW8_SESSION *)((char *)this + 96),
                       *((_BYTE *)this + 764),
                       (tpm12class::TPMW8_SESSION *)((char *)this + 456));
            if ( result >= 0 )
            {
              if ( this == (tpm12class::TPMW8_SESSION *)-456LL )
                return -2147024809;
              result = tpm12class::TPMW82B_BUFFER::CopyFrom(
                         (void **)this + 48,
                         *((const unsigned __int8 **)this + 65),
                         *((unsigned __int16 *)this + 256));
              if ( result >= 0 )
              {
                v16 = *((unsigned int *)this + 150);
                v17 = *((unsigned __int16 *)this + 256) + (_DWORD)v16;
                if ( v17 < (unsigned int)v16 )
                  return -2147024785;
                if ( *((_DWORD *)a2 + 4) < v17 )
                  return -2147024774;
                memcpy_0(
                  (void *)(*((_QWORD *)a2 + 1) + v16),
                  *((const void **)this + 65),
                  *((unsigned __int16 *)this + 256));
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x180017f1c: ?CalcParamEncryptionKey@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJPEAVTPMW82B_BUFFER@2@000@Z ====================
__int64 __fastcall tpm12class::TPMW8_AUTH_PROVIDER::CalcParamEncryptionKey(
        tpm12class::TPMW8_AUTH_PROVIDER *this,
        tpm12class::TPMW82B_BUFFER *a2,
        tpm12class::TPMW82B_BUFFER *a3,
        void **a4,
        void **a5)
{
  int v9; // ebx
  _QWORD v11[3]; // [rsp+48h] [rbp-61h] BYREF
  int v12; // [rsp+60h] [rbp-49h]
  __int64 v13; // [rsp+68h] [rbp-41h]
  __int64 v14; // [rsp+70h] [rbp-39h]
  char v15; // [rsp+78h] [rbp-31h]
  unsigned __int16 v16; // [rsp+80h] [rbp-29h]
  unsigned __int8 *v17; // [rsp+88h] [rbp-21h]
  void *v18[3]; // [rsp+98h] [rbp-11h] BYREF
  int v19; // [rsp+B0h] [rbp+7h]
  __int64 v20; // [rsp+B8h] [rbp+Fh]
  __int64 v21; // [rsp+C0h] [rbp+17h]
  char v22; // [rsp+C8h] [rbp+1Fh]
  __int16 v23; // [rsp+D0h] [rbp+27h]
  __int64 v24; // [rsp+D8h] [rbp+2Fh]

  v11[1] = 0;
  v11[2] = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v11[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v16 = 0;
  v17 = nullptr;
  v18[1] = nullptr;
  v18[2] = nullptr;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v18[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v23 = 0;
  v24 = 0;
  v9 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)v11, 0x20u);
  if ( v9 >= 0 )
  {
    if ( this == (tpm12class::TPMW8_AUTH_PROVIDER *)-224LL )
    {
      v9 = -2147024809;
    }
    else
    {
      v9 = tpm12class::TPMW82B_BUFFER::CopyFrom(
             v18,
             *((const unsigned __int8 **)this + 36),
             *((unsigned __int16 *)this + 140));
      if ( v9 >= 0
        && (*((_WORD *)this + 68) == 0
         || (v9 = tpm12class::TPMW82B_BUFFER::Append(
                    (tpm12class::TPMW82B_BUFFER *)v18,
                    (tpm12class::TPMW8_AUTH_PROVIDER *)((char *)this + 80))) >= 0) )
      {
        v9 = tpm12class::TPMW8_AUTH_PROVIDER::KDFa(
               (tpm12class::TPMW8_AUTH_PROVIDER *)v11,
               *((_WORD *)this + 185),
               (tpm12class::TPMW82B_BUFFER *)v18,
               "CFB",
               a2,
               a3,
               8 * (unsigned int)v16,
               (tpm12class::TPMW82B_BUFFER *)v11);
        if ( v9 >= 0 )
        {
          v9 = tpm12class::TPMW82B_BUFFER::CopyFrom(a4, v17, 0x10u);
          if ( v9 >= 0 )
            v9 = tpm12class::TPMW82B_BUFFER::CopyFrom(a5, v17 + 16, 0x10u);
        }
      }
    }
  }
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v18);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v11);
  return (unsigned int)v9;
}


// ==================== 0x1800180ac: ?CalcSessionKey@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJPEAVTPMW82B_BUFFER@2@0@Z ====================
__int64 __fastcall tpm12class::TPMW8_AUTH_PROVIDER::CalcSessionKey(
        tpm12class::TPMW8_AUTH_PROVIDER *this,
        tpm12class::TPMW82B_BUFFER *a2,
        tpm12class::TPMW82B_BUFFER *a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // edi
  tpm12class::TPMW8_AUTH_PROVIDER *v10; // rcx
  int v11; // ebx
  void *v12; // rdi
  void *v14[3]; // [rsp+48h] [rbp-9h] BYREF
  int v15; // [rsp+60h] [rbp+Fh]
  __int64 v16; // [rsp+68h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+1Fh]
  char v18; // [rsp+78h] [rbp+27h]
  __int16 v19; // [rsp+80h] [rbp+2Fh]
  __int64 v20; // [rsp+88h] [rbp+37h]

  v14[1] = nullptr;
  v14[2] = nullptr;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v14[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v19 = 0;
  v20 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    goto LABEL_18;
  v6 = *((unsigned __int16 *)this + 185) - 4;
  if ( v6 != 0 )
  {
    v7 = v6 - 7;
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        if ( v8 != 1 )
        {
LABEL_18:
          v11 = -2147024809;
LABEL_19:
          v12 = *((void **)this + 36);
          if ( v12 != nullptr )
          {
            memset(v12, 0, *((unsigned __int16 *)this + 140));
            operator delete(*((void **)this + 36));
            *((_QWORD *)this + 36) = 0;
          }
          *((_WORD *)this + 140) = 0;
          goto LABEL_22;
        }
        v9 = 512;
      }
      else
      {
        v9 = 384;
      }
    }
    else
    {
      v9 = 256;
    }
  }
  else
  {
    v9 = 160;
  }
  if ( this == (tpm12class::TPMW8_AUTH_PROVIDER *)-8LL )
    goto LABEL_18;
  v11 = tpm12class::TPMW82B_BUFFER::CopyFrom(
          v14,
          *((const unsigned __int8 **)this + 9),
          *((unsigned __int16 *)this + 32));
  if ( v11 >= 0
    && (*((_WORD *)this + 104) == 0
     || (v11 = tpm12class::TPMW82B_BUFFER::Append(
                 (tpm12class::TPMW82B_BUFFER *)v14,
                 (tpm12class::TPMW8_AUTH_PROVIDER *)((char *)this + 152))) >= 0) )
  {
    v11 = tpm12class::TPMW8_AUTH_PROVIDER::KDFa(
            v10,
            *((_WORD *)this + 185),
            (tpm12class::TPMW82B_BUFFER *)v14,
            "ATH",
            a2,
            a3,
            v9,
            (tpm12class::TPMW8_AUTH_PROVIDER *)((char *)this + 224));
  }
  if ( v11 != 0 )
    goto LABEL_19;
LABEL_22:
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v14);
  return (unsigned int)v11;
}


// ==================== 0x180018240: ?Clear@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::Clear(tpm12class::TPMW8_COMMAND *this, char a2)
{
  int v3; // edi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx

  v3 = 0;
  if ( a2 != 0 )
  {
    *((_QWORD *)this + 21) = 0;
    *((_QWORD *)this + 22) = 0;
    *((_QWORD *)this + 23) = 0;
  }
  else
  {
    v3 = tpm12class::TpmDataObject::Clear(this, 0);
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 21);
  *((_DWORD *)this + 14) = -2147450879;
  *(_QWORD *)((char *)this + 60) = 0;
  *((_QWORD *)this + 20) = 0;
  *(_QWORD *)((char *)this + 68) = 0;
  *(_QWORD *)((char *)this + 76) = 0;
  *((_DWORD *)this + 21) = 0;
  if ( v4 != nullptr )
  {
    (**v4)(v4, 1);
    *((_QWORD *)this + 21) = 0;
  }
  v5 = *((void (__fastcall ****)(_QWORD, __int64))this + 22);
  if ( v5 != nullptr )
  {
    (**v5)(v5, 1);
    *((_QWORD *)this + 22) = 0;
  }
  v6 = *((void (__fastcall ****)(_QWORD, __int64))this + 23);
  if ( v6 != nullptr )
  {
    (**v6)(v6, 1);
    *((_QWORD *)this + 23) = 0;
  }
  return (unsigned int)v3;
}


// ==================== 0x180018324: ?Clear@TPMW8_SESSION@tpm12class@@IEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Clear(tpm12class::TPMW8_SESSION *this, char a2)
{
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  if ( a2 != 0 )
  {
    *((_QWORD *)this + 97) = 0;
  }
  else
  {
    v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 97);
    if ( v3 != nullptr )
    {
      (**v3)(v3, 1);
      *((_QWORD *)this + 97) = 0;
    }
  }
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 151) = 1073741831;
  *((_DWORD *)this + 192) = 1073741831;
  *((_DWORD *)this + 190) = 720896;
  *((_BYTE *)this + 764) = 0;
  *((_BYTE *)this + 784) = 0;
  return 0;
}


// ==================== 0x1800183a8: ?Create@TPMW8_SESSION@tpm12class@@QEAAJPEAX@Z ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Create(tpm12class::TPMW8_SESSION *this, void *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  int inited; // ebx
  unsigned __int64 v7; // r8
  unsigned __int8 *v8; // rdx
  int v9; // eax
  int v10; // ebx
  bool v11; // sf
  void *v12; // rcx
  void *v13; // rax
  size_t v14; // r8
  _BYTE v16[192]; // [rsp+28h] [rbp-E0h] BYREF
  int v17; // [rsp+E8h] [rbp-20h]
  int v18; // [rsp+ECh] [rbp-1Ch]
  void *v19; // [rsp+F0h] [rbp-18h] BYREF
  char v20; // [rsp+138h] [rbp+30h]
  void *v21[11]; // [rsp+140h] [rbp+38h] BYREF
  int v22; // [rsp+198h] [rbp+90h]
  int v23; // [rsp+19Ch] [rbp+94h]
  int v24; // [rsp+1A0h] [rbp+98h]
  __int64 v25; // [rsp+1A8h] [rbp+A0h]
  int v26; // [rsp+1B0h] [rbp+A8h]
  int v27; // [rsp+1B4h] [rbp+ACh]
  char v28; // [rsp+1B8h] [rbp+B0h]
  __int16 v29; // [rsp+1C0h] [rbp+B8h]
  __int16 v30; // [rsp+1C2h] [rbp+BAh]
  __int16 v31; // [rsp+1C4h] [rbp+BCh]
  __int16 v32; // [rsp+1C6h] [rbp+BEh]
  __int16 v33; // [rsp+1C8h] [rbp+C0h]
  __int16 v34; // [rsp+1D0h] [rbp+C8h]
  int v35; // [rsp+1D4h] [rbp+CCh]
  unsigned __int16 v36; // [rsp+210h] [rbp+108h]
  unsigned __int8 *v37; // [rsp+218h] [rbp+110h]

  tpm12class::TPMW8_StartAuthSession::TPMW8_StartAuthSession((tpm12class::TPMW8_StartAuthSession *)v16);
  v4 = *((_QWORD *)this + 97);
  v5 = 0;
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 94) = a2;
    if ( *((_BYTE *)this + 760) != 0 )
    {
      *((_DWORD *)this + 4) = 1073741833;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 24LL))((char *)this + 24, 0);
      *((_BYTE *)this + 764) = 0;
      goto LABEL_38;
    }
    *(_WORD *)(v4 + 370) = *((_WORD *)this + 381);
    if ( *((_DWORD *)this + 4) != 0 )
      goto LABEL_38;
    if ( (*((_BYTE *)this + 764) & 0x60) != 0 )
    {
      *((_DWORD *)this + 184) = 8388614;
      *((_WORD *)this + 370) = 67;
    }
    if ( *((_WORD *)this + 40) != 0 || (inited = tpm12class::TPMW8_SESSION::InitNonceCaller(this)) >= 0 )
    {
      v17 = *((_DWORD *)this + 151);
      v18 = *((_DWORD *)this + 192);
      if ( this == (tpm12class::TPMW8_SESSION *)-24LL )
        goto LABEL_11;
      inited = tpm12class::TPMW82B_BUFFER::CopyFrom(
                 &v19,
                 *((const unsigned __int8 **)this + 11),
                 *((unsigned __int16 *)this + 40));
      if ( inited < 0 )
        goto LABEL_37;
      v20 = *((_BYTE *)this + 761);
      if ( this == (tpm12class::TPMW8_SESSION *)-608LL )
      {
LABEL_11:
        inited = -2147024809;
      }
      else
      {
        inited = tpm12class::TPMW82B_BUFFER::CopyFrom(
                   v21,
                   *((const unsigned __int8 **)this + 84),
                   *((unsigned __int16 *)this + 332));
        if ( inited >= 0 )
        {
          v21[10] = *((void **)this + 86);
          v22 = *((_DWORD *)this + 174);
          v23 = *((_DWORD *)this + 175);
          v24 = *((_DWORD *)this + 176);
          v25 = *((_QWORD *)this + 89);
          v26 = *((_DWORD *)this + 180);
          v27 = *((_DWORD *)this + 181);
          v28 = *((_BYTE *)this + 728);
          v29 = *((_WORD *)this + 368);
          v30 = *((_WORD *)this + 369);
          v31 = *((_WORD *)this + 370);
          v32 = *((_WORD *)this + 371);
          v33 = *((_WORD *)this + 372);
          v34 = *((_WORD *)this + 381);
          inited = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v16, a2);
          if ( inited >= 0 )
          {
            v7 = v36;
            v8 = v37;
            *((_DWORD *)this + 4) = v35;
            tpm12class::TPMW82B_BUFFER::CopyFrom((void **)this + 12, v8, v7);
            if ( *((_DWORD *)this + 192) == 1073741831 && *((_DWORD *)this + 151) == 1073741831 )
              goto LABEL_21;
            if ( *((_BYTE *)this + 784) != 0 )
            {
              v5 = 0x80070057;
              goto LABEL_38;
            }
            inited = tpm12class::TPMW8_AUTH_PROVIDER::CalcSessionKey(
                       *((tpm12class::TPMW8_AUTH_PROVIDER **)this + 97),
                       (tpm12class::TPMW8_SESSION *)((char *)this + 96),
                       (tpm12class::TPMW8_SESSION *)((char *)this + 24));
            if ( inited >= 0 )
            {
LABEL_21:
              if ( *((_BYTE *)this + 784) == 0 )
              {
                if ( g_fpGetRandom != nullptr )
                {
                  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))g_fpGetRandom)(
                         *((_QWORD *)this + 11),
                         *((unsigned __int16 *)this + 40));
                  v10 = v9;
                  if ( v9 == 0 )
                  {
                    inited = 0;
                    goto LABEL_34;
                  }
                  if ( (v9 & 0xFFFF000) == 0x290000 )
                  {
                    inited = v9 & 0xFFF | 0x80280000;
                    goto LABEL_32;
                  }
                  if ( (v9 & 0xFFF0000) == 0x70000 )
                  {
                    inited = (unsigned __int16)v9;
                    v11 = false;
                    if ( (_WORD)v9 != 0 )
                    {
                      inited = (unsigned __int16)v9 | 0x80070000;
LABEL_32:
                      v11 = inited < 0;
                    }
                    if ( v11 )
                      goto LABEL_37;
LABEL_34:
                    v12 = *((void **)this + 65);
                    *((_WORD *)this + 256) = *((_WORD *)this + 40);
                    if ( v12 != nullptr )
                    {
                      operator delete(v12);
                      *((_QWORD *)this + 65) = 0;
                    }
                    v13 = operator new(*((unsigned __int16 *)this + 256));
                    v14 = *((unsigned __int16 *)this + 256);
                    *((_QWORD *)this + 65) = v13;
                    memset_0(v13, 0, v14);
                    goto LABEL_37;
                  }
                }
                else
                {
                  v10 = -1073741822;
                }
                inited = v10 | 0x10000000;
                goto LABEL_32;
              }
            }
          }
        }
      }
    }
LABEL_37:
    v5 = inited;
    goto LABEL_38;
  }
  v5 = 0x8007000D;
LABEL_38:
  tpm12class::TPMW8_StartAuthSession::~TPMW8_StartAuthSession((tpm12class::TPMW8_StartAuthSession *)v16);
  return v5;
}


// ==================== 0x180018708: ?DecryptFirstRspParameter@TPMW8_COMMAND@tpm12class@@IEAAJPEAVTPMW8_SESSION@2@@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::DecryptFirstRspParameter(
        tpm12class::TPMW8_COMMAND *this,
        tpm12class::TPMW8_SESSION *a2)
{
  __int64 v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v12; // r14d
  unsigned int v13; // esi
  unsigned int v14; // edx
  unsigned int v15; // eax
  size_t v16; // r8
  int v17; // eax
  int v18; // ebx
  bool v19; // sf
  unsigned int v20; // eax
  unsigned int v21; // ecx
  _QWORD v22[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  char v26; // [rsp+70h] [rbp-90h]
  unsigned __int16 v27; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  _QWORD v29[3]; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char v33; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v34; // [rsp+C8h] [rbp-38h]
  void *v35; // [rsp+D0h] [rbp-30h]
  void *v36[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  char v40; // [rsp+110h] [rbp+10h]
  unsigned __int16 v41; // [rsp+118h] [rbp+18h]
  unsigned __int8 *v42; // [rsp+120h] [rbp+20h]
  void *v43[3]; // [rsp+130h] [rbp+30h] BYREF
  int v44; // [rsp+148h] [rbp+48h]
  __int64 v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  char v47; // [rsp+160h] [rbp+60h]
  unsigned __int16 v48; // [rsp+168h] [rbp+68h]
  unsigned __int8 *v49; // [rsp+170h] [rbp+70h]

  v29[1] = 0;
  v29[2] = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v29[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v34 = 0;
  v35 = nullptr;
  v43[1] = nullptr;
  v43[2] = nullptr;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v43[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v48 = 0;
  v49 = nullptr;
  v36[1] = nullptr;
  v36[2] = nullptr;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v36[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v41 = 0;
  v42 = nullptr;
  v22[1] = 0;
  v22[2] = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v22[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v27 = 0;
  Src = nullptr;
  if ( *((_BYTE *)a2 + 760) == 0 )
  {
    v4 = (unsigned int)(*((_DWORD *)this + 19) + *((_DWORD *)this + 18));
    if ( *((_DWORD *)this + 4) < (unsigned int)v4 || (unsigned int)(*((_DWORD *)this + 4) - v4) < 2 )
      goto LABEL_36;
    v5 = (*(_WORD *)(v4 + *((_QWORD *)this + 1)) << 8) | *(unsigned __int8 *)(v4 + *((_QWORD *)this + 1) + 1);
    if ( v5 != 0 && (unsigned int)v5 <= *((_DWORD *)this + 4) )
    {
      v6 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)v29, v5);
      if ( v6 < 0 )
      {
LABEL_37:
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v22);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v36);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v43);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v29);
        return (unsigned int)v6;
      }
      v7 = *((_DWORD *)this + 4);
      v8 = (unsigned int)(*((_DWORD *)this + 19) + *((_DWORD *)this + 18) + 2);
      if ( v7 < (unsigned int)v8 || v7 - (unsigned int)v8 < v34 )
        goto LABEL_36;
      memcpy_0(v35, (const void *)(*((_QWORD *)this + 1) + v8), v34);
      if ( *((_BYTE *)a2 + 760) != 0 )
      {
        v6 = -2147023537;
        goto LABEL_37;
      }
      v6 = tpm12class::TPMW8_AUTH_PROVIDER::CalcParamEncryptionKey(
             *((tpm12class::TPMW8_AUTH_PROVIDER **)a2 + 97),
             (tpm12class::TPMW82B_BUFFER *)v29,
             (tpm12class::TPMW8_SESSION *)((char *)a2 + 24),
             v43,
             v36);
      if ( v6 < 0 )
        goto LABEL_37;
      v9 = *((unsigned int *)this + 18);
      if ( *((_DWORD *)this + 4) < (unsigned int)v9 || (unsigned int)(*((_DWORD *)this + 4) - v9) < 2 )
      {
LABEL_36:
        v6 = -2147024774;
        goto LABEL_37;
      }
      v10 = (*(_WORD *)(v9 + *((_QWORD *)this + 1)) << 8) | *(unsigned __int8 *)(v9 + *((_QWORD *)this + 1) + 1);
      if ( v10 == 0 )
      {
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v22);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v36);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v43);
        tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v29);
        return 0;
      }
      v12 = v10;
      if ( (unsigned int)v10 <= *((_DWORD *)this + 4) )
      {
        v13 = v10;
        v6 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW8_COMMAND *)((char *)this + 88), v10);
        if ( v6 < 0 )
          goto LABEL_37;
        v6 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)v22, v13);
        if ( v6 < 0 )
          goto LABEL_37;
        v14 = *((_DWORD *)this + 4);
        v15 = *((_DWORD *)this + 18) + 2;
        v16 = *((unsigned __int16 *)this + 72);
        if ( v14 < v15 || v14 - v15 < (unsigned int)v16 )
          goto LABEL_36;
        memcpy_0(*((void **)this + 19), (const void *)(*((_QWORD *)this + 1) + v15), v16);
        if ( g_fpAesCfbDecrypt != nullptr )
        {
          v17 = g_fpAesCfbDecrypt(*((unsigned __int8 **)this + 19), v12, v49, v48, v42, v41, (unsigned __int8 *)Src);
          v18 = v17;
          if ( v17 == 0 )
          {
LABEL_32:
            v20 = *((_DWORD *)this + 18) + 2;
            v21 = v27 + v20;
            if ( v21 < v20 )
            {
              v6 = -2147024785;
              goto LABEL_37;
            }
            if ( *((_DWORD *)this + 4) >= v21 )
            {
              memcpy_0((void *)(*((_QWORD *)this + 1) + v20), Src, v27);
              v6 = 0;
              goto LABEL_37;
            }
            goto LABEL_36;
          }
          if ( (v17 & 0xFFFF000) == 0x290000 )
          {
            v6 = v17 & 0xFFF | 0x80280000;
            goto LABEL_30;
          }
          if ( (v17 & 0xFFF0000) == 0x70000 )
          {
            v6 = (unsigned __int16)v17;
            v19 = false;
            if ( (_WORD)v17 != 0 )
            {
              v6 = (unsigned __int16)v17 | 0x80070000;
LABEL_30:
              v19 = v6 < 0;
            }
            if ( v19 )
              goto LABEL_37;
            goto LABEL_32;
          }
        }
        else
        {
          v18 = -1073741822;
        }
        v6 = v18 | 0x10000000;
        goto LABEL_30;
      }
    }
  }
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v22);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v36);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v43);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v29);
  return 2147943759LL;
}


// ==================== 0x180018ab0: ?Deserialize@TPMW8_COMMAND@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::Deserialize(tpm12class::TPMW8_COMMAND *this)
{
  __int64 result; // rax
  _DWORD *v3; // rdi
  tpm12class::TpmDataObject *v4; // rcx

  *((_BYTE *)this + 48) = 1;
  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 29);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 16);
    if ( (int)result >= 0 )
    {
      v3 = (_DWORD *)((char *)this + 164);
      *((_BYTE *)this + 48) = 0;
      result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 41);
      if ( (int)result >= 0 )
      {
        result = tpm12class::TpmDataObject::AddDataToBuffer(
                   v4,
                   *((_DWORD *)this + 40),
                   (unsigned __int8 **)this + 4,
                   (unsigned int *)this + 10,
                   (unsigned int *)this + 11);
        if ( (int)result >= 0 && *v3 != 0 )
          return (unsigned int)*(unsigned __int16 *)v3 - 2144862208;
      }
    }
  }
  return result;
}


// ==================== 0x180018b38: ?EncryptFirstParameter@TPMW8_COMMAND@tpm12class@@IEAAJPEAVTPMW8_SESSION@2@@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::EncryptFirstParameter(
        tpm12class::TPMW8_COMMAND *this,
        tpm12class::TPMW8_AUTH_PROVIDER **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned __int16 v7; // si
  unsigned int v8; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // ebx
  bool v14; // sf
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  _QWORD v19[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h]
  __int16 v23; // [rsp+78h] [rbp-90h]
  unsigned __int16 v24; // [rsp+80h] [rbp-88h]
  void *Src; // [rsp+88h] [rbp-80h]
  void *v26[3]; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-48h]
  char v30; // [rsp+C8h] [rbp-40h]
  unsigned __int16 v31; // [rsp+D0h] [rbp-38h]
  unsigned __int8 *v32; // [rsp+D8h] [rbp-30h]
  void *v33[3]; // [rsp+E8h] [rbp-20h] BYREF
  int v34; // [rsp+100h] [rbp-8h]
  __int64 v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  char v37; // [rsp+118h] [rbp+10h]
  unsigned __int16 v38; // [rsp+120h] [rbp+18h]
  unsigned __int8 *v39; // [rsp+128h] [rbp+20h]

  v33[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v26[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v19[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v33[1] = nullptr;
  v33[2] = nullptr;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = nullptr;
  v26[1] = nullptr;
  v26[2] = nullptr;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = nullptr;
  v19[1] = 0;
  v19[2] = 0;
  LODWORD(v20) = 0;
  v21 = 0;
  v22 = 0;
  LOBYTE(v23) = 0;
  v24 = 0;
  Src = nullptr;
  if ( *((_BYTE *)a2 + 760) == 0 )
  {
    v3 = tpm12class::TPMW8_AUTH_PROVIDER::CalcParamEncryptionKey(
           a2[97],
           (tpm12class::TPMW82B_BUFFER *)(a2 + 3),
           (tpm12class::TPMW82B_BUFFER *)(a2 + 12),
           v33,
           v26);
    if ( v3 < 0 )
      goto LABEL_33;
    v4 = *((unsigned int *)this + 18);
    if ( (_DWORD)v4 != 0 )
    {
      v5 = *((unsigned int *)this + 20);
      if ( (_DWORD)v5 != 0 )
      {
        v6 = *((_DWORD *)this + 4);
        if ( v6 < (unsigned int)v4 )
          goto LABEL_32;
        if ( v6 - (unsigned int)v4 < 2 )
          goto LABEL_32;
        v7 = (*(_WORD *)(v4 + *((_QWORD *)this + 1)) << 8) | *(unsigned __int8 *)(v4 + *((_QWORD *)this + 1) + 1);
        v8 = *((_DWORD *)this + 10);
        if ( v8 < (unsigned int)v5 || v8 - (unsigned int)v5 < 2 )
          goto LABEL_32;
        if ( v7 == ((unsigned __int16)(*(_WORD *)((unsigned int)v5 + *((_QWORD *)this + 4)) << 8)
                  | *(unsigned __int8 *)(v5 + *((_QWORD *)this + 4) + 1)) )
        {
          if ( v7 == 0 )
          {
            tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v19);
            tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v26);
            tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v33);
            return 0;
          }
          v3 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)v19, v7);
          if ( v3 < 0 )
            goto LABEL_33;
          v10 = *((_DWORD *)this + 4);
          v11 = *((_DWORD *)this + 18) + 2;
          if ( v10 < v11 || v10 - v11 < v24 )
            goto LABEL_32;
          memcpy_0(Src, (const void *)(*((_QWORD *)this + 1) + v11), v24);
          if ( g_fpAesCfbEncrypt != nullptr )
          {
            v12 = g_fpAesCfbEncrypt((unsigned __int8 *)Src, v7, v39, v38, v32, v31, (unsigned __int8 *)Src);
            v13 = v12;
            if ( v12 == 0 )
              goto LABEL_26;
            if ( (v12 & 0xFFFF000) == 0x290000 )
            {
              v3 = v12 & 0xFFF | 0x80280000;
              goto LABEL_24;
            }
            if ( (v12 & 0xFFF0000) == 0x70000 )
            {
              v3 = (unsigned __int16)v12;
              v14 = false;
              if ( (_WORD)v12 != 0 )
              {
                v3 = (unsigned __int16)v12 | 0x80070000;
LABEL_24:
                v14 = v3 < 0;
              }
              if ( !v14 )
              {
LABEL_26:
                v15 = *((_DWORD *)this + 18) + 2;
                v16 = v24 + v15;
                if ( v16 >= v15 )
                {
                  if ( *((_DWORD *)this + 4) < v16 )
                    goto LABEL_32;
                  memcpy_0((void *)(*((_QWORD *)this + 1) + v15), Src, v24);
                  v17 = *((_DWORD *)this + 20) + 2;
                  v18 = v24 + v17;
                  if ( v18 >= v17 )
                  {
                    if ( *((_DWORD *)this + 10) >= v18 )
                    {
                      memcpy_0((void *)(*((_QWORD *)this + 4) + v17), Src, v24);
                      v3 = 0;
                      goto LABEL_33;
                    }
LABEL_32:
                    v3 = -2147024774;
                    goto LABEL_33;
                  }
                }
                v3 = -2147024785;
              }
LABEL_33:
              tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v19);
              tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v26);
              tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v33);
              return (unsigned int)v3;
            }
          }
          else
          {
            v13 = -1073741822;
          }
          v3 = v13 | 0x10000000;
          goto LABEL_24;
        }
      }
    }
  }
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v19);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v26);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v33);
  return 2147943759LL;
}


// ==================== 0x180018e44: ?Execute@TPMW8_COMMAND@tpm12class@@QEAAJPEAX@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::Execute(tpm12class::TPMW8_COMMAND *this, void *a2)
{
  unsigned int v2; // r12d
  tpm12class::TPMW8_SESSION *v4; // rcx
  unsigned __int8 *v5; // r15
  void *v6; // r14
  signed int v8; // esi
  tpm12class::TPMW8_SESSION *v9; // rcx
  tpm12class::TPMW8_SESSION *v10; // rcx
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  tpm12class::TPMW8_SESSION *v14; // rcx
  tpm12class::TPMW8_SESSION *v15; // rcx
  tpm12class::TPMW8_SESSION *v16; // rcx
  tpm12class::TPMW8_SESSION *v17; // rcx
  tpm12class::TPMW8_SESSION *v18; // rcx
  tpm12class::TPMW8_SESSION *v19; // rcx
  size_t Size; // [rsp+70h] [rbp+40h] BYREF
  size_t v22; // [rsp+80h] [rbp+50h] BYREF

  v2 = 0;
  LODWORD(v22) = 4096;
  LODWORD(Size) = 0;
  v4 = *((tpm12class::TPMW8_SESSION **)this + 21);
  v5 = nullptr;
  v6 = nullptr;
  if ( __PAIR128__(*((_QWORD *)this + 22), (unsigned __int64)v4) != 0 || *((_QWORD *)this + 23) != 0 )
    *((_WORD *)this + 28) = -32766;
  if ( v4 == nullptr
    || (v8 = tpm12class::TPMW8_SESSION::Create(v4, a2)) >= 0
    && ((v9 = *((tpm12class::TPMW8_SESSION **)this + 22)) == nullptr
     || (v8 = tpm12class::TPMW8_SESSION::Create(v9, a2)) >= 0
     && ((v10 = *((tpm12class::TPMW8_SESSION **)this + 23)) == nullptr
      || (v8 = tpm12class::TPMW8_SESSION::Create(v10, a2)) >= 0)) )
  {
    v8 = tpm12class::TPMW8_COMMAND::Get(this, nullptr, 0, (unsigned int *)&Size);
    if ( v8 < 0
      || (v11 = Size,
          v5 = (unsigned __int8 *)operator new((unsigned int)Size),
          memset_0(v5, 0, v11),
          (v8 = tpm12class::TPMW8_COMMAND::Get(this, v5, Size, (unsigned int *)&Size)) < 0) )
    {
      v2 = Size;
    }
    else
    {
      v6 = operator new((unsigned int)v22);
      memset_0(v6, 0, (unsigned int)v22);
      v2 = Size;
      if ( g_fpW8TpmSubmit == nullptr
        || (v12 = g_fpW8TpmSubmit(a2, v5, Size, (unsigned __int8 *)v6, (unsigned int *)&v22),
            v8 = v12 & 0xEFFFFFFF,
            v12 >= 0) )
      {
        v13 = tpm12class::TPMW8_COMMAND::Set(this, (const unsigned __int8 *)v6, v22);
        v8 = v13;
        if ( v13 == 0 )
        {
          v14 = *((tpm12class::TPMW8_SESSION **)this + 21);
          if ( v14 != nullptr )
          {
            tpm12class::TPMW8_SESSION::Refresh(v14);
            v15 = *((tpm12class::TPMW8_SESSION **)this + 22);
            if ( v15 != nullptr )
            {
              tpm12class::TPMW8_SESSION::Refresh(v15);
              v16 = *((tpm12class::TPMW8_SESSION **)this + 23);
              if ( v16 != nullptr )
                tpm12class::TPMW8_SESSION::Refresh(v16);
            }
          }
          goto LABEL_31;
        }
        if ( v13 >= 0 )
          goto LABEL_31;
      }
    }
  }
  v17 = *((tpm12class::TPMW8_SESSION **)this + 21);
  if ( v17 != nullptr && (*((_BYTE *)v17 + 764) & 1) == 0 )
    tpm12class::TPMW8_SESSION::Release(v17);
  v18 = *((tpm12class::TPMW8_SESSION **)this + 22);
  if ( v18 != nullptr && (*((_BYTE *)v18 + 764) & 1) == 0 )
    tpm12class::TPMW8_SESSION::Release(v18);
  v19 = *((tpm12class::TPMW8_SESSION **)this + 23);
  if ( v19 != nullptr && (*((_BYTE *)v19 + 764) & 1) == 0 )
    tpm12class::TPMW8_SESSION::Release(v19);
LABEL_31:
  if ( v6 != nullptr )
  {
    memset(v6, 0, (unsigned int)v22);
    operator delete(v6);
  }
  LODWORD(v22) = 0;
  if ( v5 != nullptr )
  {
    memset(v5, 0, v2);
    operator delete(v5);
  }
  return (unsigned int)v8;
}


// ==================== 0x180019080: ?Finalize@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::Finalize(tpm12class::TPMW8_COMMAND *this, char a2)
{
  int Parameter; // edi
  __int64 v4; // rdx
  tpm12class::TPMW8_SESSION **v5; // rsi
  tpm12class::TPMW8_SESSION **v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  tpm12class::TPMW8_SESSION *v9; // rcx
  tpm12class::TPMW8_SESSION *v10; // rcx
  unsigned int v11; // ecx
  int v12; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  size_t v20; // r8
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx

  Parameter = 0;
  if ( a2 != 0 )
  {
    if ( *((_WORD *)this + 28) != 0x8002 )
    {
LABEL_20:
      v11 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 15) = v11;
      if ( v11 >= 6 )
      {
        Parameter = 0;
        *(_DWORD *)(*((_QWORD *)this + 1) + 2LL) = _byteswap_ulong(v11);
      }
      else
      {
        return (unsigned int)-2147024774;
      }
      return (unsigned int)Parameter;
    }
    v4 = *((_QWORD *)this + 21);
    if ( v4 != 0 && (*(_BYTE *)(v4 + 764) & 0x20) != 0 )
    {
      Parameter = tpm12class::TPMW8_COMMAND::EncryptFirstParameter(this, (tpm12class::TPMW8_AUTH_PROVIDER **)v4);
      if ( Parameter >= 0 )
      {
        v5 = (tpm12class::TPMW8_SESSION **)((char *)this + 176);
        goto LABEL_14;
      }
    }
    else
    {
      v6 = (tpm12class::TPMW8_SESSION **)((char *)this + 176);
      v7 = *((_QWORD *)this + 22);
      if ( v7 == 0 || (*(_BYTE *)(v7 + 764) & 0x20) == 0 )
      {
        v8 = *((_QWORD *)this + 23);
        v5 = (tpm12class::TPMW8_SESSION **)((char *)this + 176);
        if ( v8 != 0 && (*(_BYTE *)(v8 + 764) & 0x20) != 0 )
        {
          Parameter = tpm12class::TPMW8_COMMAND::EncryptFirstParameter(this, (tpm12class::TPMW8_AUTH_PROVIDER **)v8);
          if ( Parameter < 0 )
            return (unsigned int)Parameter;
        }
LABEL_14:
        v9 = *((tpm12class::TPMW8_SESSION **)this + 21);
        if ( v9 != nullptr )
        {
          Parameter = tpm12class::TPMW8_SESSION::Authenticate(v9, this);
          if ( Parameter < 0 )
            return (unsigned int)Parameter;
          if ( *v5 != nullptr )
          {
            Parameter = tpm12class::TPMW8_SESSION::Authenticate(*v5, this);
            if ( Parameter < 0 )
              return (unsigned int)Parameter;
            v10 = *((tpm12class::TPMW8_SESSION **)this + 23);
            if ( v10 != nullptr )
            {
              Parameter = tpm12class::TPMW8_SESSION::Authenticate(v10, this);
              if ( Parameter < 0 )
                return (unsigned int)Parameter;
            }
          }
        }
        goto LABEL_20;
      }
      Parameter = tpm12class::TPMW8_COMMAND::EncryptFirstParameter(this, (tpm12class::TPMW8_AUTH_PROVIDER **)v7);
      if ( Parameter >= 0 )
      {
        v5 = v6;
        goto LABEL_14;
      }
    }
  }
  else if ( *((_WORD *)this + 29) == 0x8002 )
  {
    v12 = *((_DWORD *)this + 18);
    if ( *((_DWORD *)this + 6) != v12 + *((_DWORD *)this + 19) )
      return 2147942413LL;
    v14 = *((_QWORD *)this + 21);
    if ( (v14 != 0 && (*(_BYTE *)(v14 + 764) & 0x40) != 0
       || (v15 = *((_QWORD *)this + 22)) != 0 && (*(_BYTE *)(v15 + 764) & 0x40) != 0
       || (v16 = *((_QWORD *)this + 23)) != 0 && (*(_BYTE *)(v16 + 764) & 0x40) != 0)
      && v12 != 0 )
    {
      v17 = *((_DWORD *)this + 20);
      if ( v17 != 0 )
      {
        v18 = *((unsigned __int16 *)this + 72);
        if ( (_WORD)v18 != 0 )
        {
          v19 = v17 + 2;
          v20 = v18;
          v21 = v19 + v18;
          if ( v21 >= v19 && *((_DWORD *)this + 10) >= v21 )
            memcpy_0((void *)(*((_QWORD *)this + 4) + v19), *((const void **)this + 19), v20);
        }
      }
    }
    v22 = *((_QWORD *)this + 21);
    if ( v22 != 0 )
    {
      Parameter = (*(__int64 (__fastcall **)(__int64, tpm12class::TPMW8_COMMAND *))(*(_QWORD *)v22 + 8LL))(v22, this);
      if ( Parameter >= 0 )
      {
        v23 = *((_QWORD *)this + 22);
        if ( v23 != 0 )
        {
          Parameter = (*(__int64 (__fastcall **)(__int64, tpm12class::TPMW8_COMMAND *))(*(_QWORD *)v23 + 8LL))(
                        v23,
                        this);
          if ( Parameter >= 0 )
          {
            v24 = *((_QWORD *)this + 23);
            if ( v24 != 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, tpm12class::TPMW8_COMMAND *))(*(_QWORD *)v24 + 8LL))(
                                     v24,
                                     this);
          }
        }
      }
    }
  }
  return (unsigned int)Parameter;
}


// ==================== 0x1800192d0: ?Get@TPMW8_COMMAND@tpm12class@@QEAAJPEAEIPEAI@Z ====================
int __fastcall tpm12class::TPMW8_COMMAND::Get(
        tpm12class::TPMW8_COMMAND *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx

  result = tpm12class::TpmDataObject::Clear(this, 0);
  if ( result >= 0 )
  {
    LOBYTE(v9) = 1;
    result = (*(__int64 (__fastcall **)(tpm12class::TPMW8_COMMAND *, __int64))(*(_QWORD *)this + 16LL))(this, v9);
    if ( result >= 0 )
    {
      result = (**(__int64 (__fastcall ***)(tpm12class::TPMW8_COMMAND *))this)(this);
      if ( result >= 0 )
      {
        LOBYTE(v10) = 1;
        result = (*(__int64 (__fastcall **)(tpm12class::TPMW8_COMMAND *, __int64))(*(_QWORD *)this + 40LL))(this, v10);
        if ( result >= 0 )
          return tpm12class::TpmDataObject::GetDataBuffer(this, a2, a3, a4);
      }
    }
  }
  return result;
}


// ==================== 0x180019364: ?GetParameterSize@TPMW8_COMMAND@tpm12class@@QEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::GetParameterSize(tpm12class::TPMW8_COMMAND *this)
{
  __int64 result; // rax
  int v3; // eax
  tpm12class::TPMW8_SESSION *v4; // rdx

  *((_BYTE *)this + 48) = 1;
  result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 19);
  if ( (int)result >= 0 )
  {
    v3 = *((_DWORD *)this + 6);
    *((_BYTE *)this + 48) = 0;
    *((_DWORD *)this + 18) = v3;
    if ( this == (tpm12class::TPMW8_COMMAND *)-80LL )
    {
      return 2147942487LL;
    }
    else
    {
      *((_DWORD *)this + 20) = *((_DWORD *)this + 10);
      result = 0;
      if ( *((_WORD *)this + 29) == 0x8002 )
      {
        v4 = *((tpm12class::TPMW8_SESSION **)this + 21);
        if ( v4 != nullptr && (*((_BYTE *)v4 + 764) & 0x40) != 0 )
          return tpm12class::TPMW8_COMMAND::DecryptFirstRspParameter(this, v4);
        v4 = *((tpm12class::TPMW8_SESSION **)this + 22);
        if ( v4 != nullptr && (*((_BYTE *)v4 + 764) & 0x40) != 0 )
          return tpm12class::TPMW8_COMMAND::DecryptFirstRspParameter(this, v4);
        v4 = *((tpm12class::TPMW8_SESSION **)this + 23);
        if ( v4 != nullptr && (*((_BYTE *)v4 + 764) & 0x40) != 0 )
          return tpm12class::TPMW8_COMMAND::DecryptFirstRspParameter(this, v4);
      }
    }
  }
  return result;
}


// ==================== 0x180019404: ?InitNonceCaller@TPMW8_SESSION@tpm12class@@IEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::InitNonceCaller(tpm12class::TPMW8_SESSION *this)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  const wchar_t *v7; // rcx
  void *v8; // rcx
  void *v9; // rax
  size_t v10; // r8
  unsigned int Random; // eax
  int v12; // ecx

  v2 = 0;
  v3 = *((unsigned __int16 *)this + 381) - 4;
  if ( v3 != 0 )
  {
    v4 = v3 - 7;
    if ( v4 != 0 )
    {
      v5 = v4 - 1;
      if ( v5 != 0 )
      {
        if ( v5 != 1 )
          return 2147942413LL;
        *((_WORD *)this + 40) = 64;
        v7 = L"SHA512";
      }
      else
      {
        *((_WORD *)this + 40) = 48;
        v7 = L"SHA384";
      }
    }
    else
    {
      *((_WORD *)this + 40) = 32;
      v7 = L"SHA256";
    }
  }
  else
  {
    *((_WORD *)this + 40) = 20;
    v7 = L"SHA1";
  }
  *((_QWORD *)this + 1) = v7;
  v8 = *((void **)this + 11);
  if ( v8 != nullptr )
  {
    operator delete(v8);
    *((_QWORD *)this + 11) = 0;
  }
  v9 = operator new(*((unsigned __int16 *)this + 40));
  v10 = *((unsigned __int16 *)this + 40);
  *((_QWORD *)this + 11) = v9;
  memset_0(v9, 0, v10);
  if ( *((_BYTE *)this + 784) == 0 )
  {
    if ( g_fpGetRandom == nullptr )
    {
      v12 = -1073741822;
      return (unsigned int)(v12 | 0x10000000);
    }
    Random = g_fpGetRandom(*((unsigned __int8 **)this + 11), *((unsigned __int16 *)this + 40));
    v12 = Random;
    if ( Random != 0 )
    {
      if ( (Random & 0xFFFF000) == 0x290000 )
        return Random & 0xFFF | 0x80280000;
      if ( (Random & 0xFFF0000) == 0x70000 )
      {
        Random = (unsigned __int16)Random;
        if ( (_WORD)v12 != 0 )
          return (unsigned __int16)v12 | 0x80070000;
        return Random;
      }
      return (unsigned int)(v12 | 0x10000000);
    }
  }
  return v2;
}


// ==================== 0x18001952c: ?KDFa@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJGPEAVTPMW82B_BUFFER@2@PEAD00I0@Z ====================
__int64 __fastcall tpm12class::TPMW8_AUTH_PROVIDER::KDFa(
        tpm12class::TPMW8_AUTH_PROVIDER *this,
        __int16 a2,
        tpm12class::TPMW82B_BUFFER *a3,
        char *a4,
        const void **a5,
        tpm12class::TPMW82B_BUFFER *a6,
        unsigned int a7,
        tpm12class::TPMW82B_BUFFER *a8)
{
  tpm12class::TPMW82B_BUFFER *v8; // rsi
  _DWORD *v9; // r15
  unsigned int v10; // r14d
  void *v11; // rbp
  unsigned int v12; // r13d
  unsigned __int16 *v13; // r12
  int v14; // ebx
  char *v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  size_t v18; // r14
  tpm12class::TPMW82B_BUFFER *v19; // rbx
  unsigned int v20; // edi
  unsigned int v21; // edi
  const void **v22; // r14
  unsigned int v23; // edi
  int v24; // eax
  void *v25; // rcx
  void *v26; // rax
  size_t v27; // r8
  tpm12class::TPMW82B_BUFFER *v28; // rdi
  int v29; // eax
  bool v30; // zf
  int v31; // eax
  unsigned int v32; // eax
  void *v33; // rcx
  void *v34; // rdi
  int v36; // [rsp+50h] [rbp-48h]
  unsigned int Size; // [rsp+A0h] [rbp+8h] BYREF
  int Size_4; // [rsp+A4h] [rbp+Ch]
  tpm12class::TPMW82B_BUFFER *v39; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h]

  Src = a4;
  v39 = a3;
  Size_4 = HIDWORD(this);
  v8 = a8;
  v36 = 0;
  v9 = nullptr;
  Size = 0;
  v10 = 0;
  v11 = nullptr;
  v12 = 0;
  if ( a8 != nullptr && a6 != nullptr && a5 != nullptr && a3 != nullptr )
  {
    switch ( a2 )
    {
      case 4:
        v13 = L"SHA1";
        goto LABEL_13;
      case 11:
        v13 = L"SHA256";
        goto LABEL_13;
      case 12:
        v13 = L"SHA384";
        goto LABEL_13;
      case 13:
        v13 = L"SHA512";
LABEL_13:
        v14 = -2147024809;
        if ( (a7 & 7) == 0 && a4 != nullptr )
        {
          v15 = a4;
          v16 = 260;
          v17 = 0;
          while ( *v15 != 0 )
          {
            ++v15;
            if ( --v16 == 0 )
            {
              v17 = -2147024809;
              v18 = 0;
              goto LABEL_20;
            }
          }
          v18 = 260 - v16;
LABEL_20:
          if ( v17 == 0 )
          {
            v19 = a6;
            LODWORD(a8) = *((unsigned __int16 *)a6 + 28) + 9 + v18 + *((unsigned __int16 *)a5 + 28);
            v20 = (unsigned int)a8;
            v9 = operator new((unsigned int)a8);
            memset_0(v9, 0, v20);
            memcpy_0(v9 + 1, Src, v18);
            v21 = v18 + 5;
            v22 = a5;
            memcpy_0((char *)v9 + v21, a5[8], *((unsigned __int16 *)a5 + 28));
            v23 = *((unsigned __int16 *)v22 + 28) + v21;
            memcpy_0((char *)v9 + v23, *((const void **)v19 + 8), *((unsigned __int16 *)v19 + 28));
            v24 = *((unsigned __int16 *)v19 + 28);
            LODWORD(v19) = a7;
            *(_DWORD *)((char *)v9 + v24 + v23) = _byteswap_ulong(a7);
            (*(void (__fastcall **)(tpm12class::TPMW82B_BUFFER *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0);
            v25 = *((void **)v8 + 8);
            *((_WORD *)v8 + 28) = (unsigned int)v19 >> 3;
            if ( v25 != nullptr )
            {
              operator delete(v25);
              *((_QWORD *)v8 + 8) = 0;
            }
            v26 = operator new(*((unsigned __int16 *)v8 + 28));
            v27 = *((unsigned __int16 *)v8 + 28);
            *((_QWORD *)v8 + 8) = v26;
            memset_0(v26, 0, v27);
            v28 = v39;
            v10 = (unsigned int)a8;
            v29 = PlatformHash(
                    v13,
                    (unsigned __int8 *)v9,
                    (unsigned int)a8,
                    *((unsigned __int8 **)v39 + 8),
                    *((unsigned __int16 *)v39 + 28),
                    nullptr,
                    0,
                    &Size,
                    8u);
            if ( v29 != 0 )
            {
              if ( (v29 & 0xFFFF000) == 0x290000 )
              {
                v14 = v29 & 0xFFF | 0x80280000;
              }
              else if ( (v29 & 0xFFF0000) == 0x70000 )
              {
                v14 = (unsigned __int16)v29;
                if ( (_WORD)v29 != 0 )
                  v14 = (unsigned __int16)v29 | 0x80070000;
              }
              else
              {
                v14 = v29 | 0x10000000;
              }
              v30 = v14 == 0;
              if ( v14 < 0 )
                goto LABEL_47;
            }
            else
            {
              v14 = 0;
            }
            v11 = operator new(Size);
            memset_0(v11, 0, Size);
            if ( *((_WORD *)v8 + 28) != 0 )
            {
              while ( 1 )
              {
                *v9 = _byteswap_ulong(++v36);
                v31 = PlatformHash(
                        v13,
                        (unsigned __int8 *)v9,
                        v10,
                        *((unsigned __int8 **)v28 + 8),
                        *((unsigned __int16 *)v28 + 28),
                        (unsigned __int8 *)v11,
                        Size,
                        &Size,
                        8u);
                if ( v31 != 0 )
                {
                  if ( (v31 & 0xFFFF000) == 0x290000 )
                  {
                    v14 = v31 & 0xFFF | 0x80280000;
                  }
                  else if ( (v31 & 0xFFF0000) == 0x70000 )
                  {
                    v14 = (unsigned __int16)v31;
                    if ( (_WORD)v31 != 0 )
                      v14 = (unsigned __int16)v31 | 0x80070000;
                  }
                  else
                  {
                    v14 = v31 | 0x10000000;
                  }
                  if ( v14 < 0 )
                    goto LABEL_51;
                }
                else
                {
                  v14 = 0;
                }
                v32 = *((unsigned __int16 *)v8 + 28) - v12;
                v33 = (void *)(*((_QWORD *)v8 + 8) + v12);
                if ( Size > v32 )
                  break;
                memcpy_0(v33, v11, Size);
                v12 += Size;
                if ( v12 >= *((unsigned __int16 *)v8 + 28) )
                  goto LABEL_46;
              }
              memcpy_0(v33, v11, v32);
            }
LABEL_46:
            v30 = v14 == 0;
LABEL_47:
            if ( v30 )
              goto LABEL_54;
            goto LABEL_51;
          }
          v10 = 0;
        }
LABEL_51:
        v34 = *((void **)v8 + 8);
        if ( v34 != nullptr )
        {
          memset(v34, 0, *((unsigned __int16 *)v8 + 28));
          operator delete(*((void **)v8 + 8));
          *((_QWORD *)v8 + 8) = 0;
        }
        *((_WORD *)v8 + 28) = 0;
LABEL_54:
        if ( v9 != nullptr )
        {
          memset(v9, 0, v10);
          operator delete(v9);
        }
        if ( v11 != nullptr )
        {
          memset(v11, 0, Size);
          operator delete(v11);
        }
        return (unsigned int)v14;
      default:
        break;
    }
  }
  v14 = -2147024809;
  goto LABEL_51;
}


// ==================== 0x18001994c: ?Refresh@TPMW8_SESSION@tpm12class@@QEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Refresh(tpm12class::TPMW8_SESSION *this)
{
  int v2; // ecx
  int v3; // eax

  if ( (*((_BYTE *)this + 764) & 1) == 0 )
  {
    v2 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 24LL))((char *)this + 24, 0);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, 0);
      if ( v2 >= 0 )
        *((_DWORD *)this + 4) = 0;
    }
    return (unsigned int)v2;
  }
  if ( g_fpGetRandom == nullptr )
  {
    v2 = -1073741822;
    goto LABEL_13;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))g_fpGetRandom)(*((_QWORD *)this + 11), *((unsigned __int16 *)this + 40));
  v2 = v3;
  if ( v3 == 0 )
    return (unsigned int)v2;
  if ( (v3 & 0xFFFF000) == 0x290000 )
    return v3 & 0xFFF | 0x80280000;
  if ( (v3 & 0xFFF0000) != 0x70000 )
  {
LABEL_13:
    v2 |= 0x10000000u;
    return (unsigned int)v2;
  }
  v2 = (unsigned __int16)v3;
  if ( (_WORD)v3 != 0 )
    return (unsigned __int16)v3 | 0x80070000;
  return (unsigned int)v2;
}


// ==================== 0x180019a04: ?Release@TPMW8_SESSION@tpm12class@@QEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Release(tpm12class::TPMW8_SESSION *this)
{
  int v2; // eax
  int v3; // edi
  _QWORD v5[24]; // [rsp+20h] [rbp-D8h] BYREF
  int v6; // [rsp+E0h] [rbp-18h]

  if ( *((_DWORD *)this + 4) != 0 && *((_DWORD *)this + 4) != 1073741833 )
  {
    tpm12class::TPMW8_FlushContext::TPMW8_FlushContext((tpm12class::TPMW8_FlushContext *)v5);
    v6 = *((_DWORD *)this + 4);
    if ( v6 == 1073741831 )
      v2 = tpm12class::TPMW8_COMMAND::Set((tpm12class::TPMW8_COMMAND *)v5, &byte_1800243E0, 0x1000u);
    else
      v2 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v5, *((void **)this + 94));
    v3 = v2;
    v6 = 1073741831;
    v5[0] = &tpm12class::TPMW8_FlushContext::`vftable';
    if ( v2 < 0 )
    {
      tpm12class::TPMW8_COMMAND::~TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v5);
      return (unsigned int)v3;
    }
    *((_QWORD *)this + 94) = 0;
    tpm12class::TPMW8_COMMAND::~TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v5);
  }
  v3 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 24LL))((char *)this + 24, 0);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, 0);
    if ( v3 >= 0 )
      *((_DWORD *)this + 4) = 0;
  }
  return (unsigned int)v3;
}


// ==================== 0x180019af0: ?Serialize@TPMW8_COMMAND@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_COMMAND::Serialize(tpm12class::TPMW8_COMMAND *this)
{
  int result; // eax
  unsigned __int16 v3; // dx
  unsigned int v4; // edx

  result = tpm12class::TpmDataObject::Clear(this, 0);
  if ( result >= 0 )
  {
    v3 = *((_WORD *)this + 28);
    *((_BYTE *)this + 48) = 1;
    result = tpm12class::TpmDataObject::AddData(this, v3);
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 15));
      if ( result >= 0 )
      {
        v4 = *((_DWORD *)this + 40);
        *((_BYTE *)this + 48) = 0;
        return tpm12class::TpmDataObject::AddData(this, v4);
      }
    }
  }
  return result;
}


// ==================== 0x180019b48: ?Set@TPMW8_COMMAND@tpm12class@@QEAAJPEBEI@Z ====================
int __fastcall tpm12class::TPMW8_COMMAND::Set(
        tpm12class::TPMW8_COMMAND *this,
        const unsigned __int8 *a2,
        unsigned int a3)
{
  size_t v3; // rdi
  int result; // eax
  void *v7; // rbp
  void *v8; // rcx
  void *v9; // rdi

  v3 = a3;
  if ( a3 == 0 )
    return 0;
  if ( a2 == nullptr )
    return -2147024809;
  v7 = operator new(a3);
  memset_0(v7, 0, v3);
  v8 = *((void **)this + 1);
  if ( v8 != nullptr )
    operator delete(v8);
  *((_QWORD *)this + 1) = v7;
  *((_DWORD *)this + 4) = v3;
  *((_DWORD *)this + 5) = v3;
  memcpy_0(v7, a2, v3);
  v9 = *((void **)this + 4);
  if ( v9 != nullptr )
  {
    memset(v9, 0, *((unsigned int *)this + 10));
    operator delete(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0;
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 6) = 0;
  result = (*(__int64 (__fastcall **)(tpm12class::TPMW8_COMMAND *))(*(_QWORD *)this + 8LL))(this);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(tpm12class::TPMW8_COMMAND *, _QWORD))(*(_QWORD *)this + 40LL))(this, 0);
    if ( result >= 0 )
      return (*(int (__fastcall **)(tpm12class::TPMW8_COMMAND *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0);
  }
  return result;
}


// ==================== 0x180019c48: ?SymSign@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJEPEAVTPMW82B_BUFFER@2@00E0@Z ====================
__int64 __fastcall tpm12class::TPMW8_AUTH_PROVIDER::SymSign(
        const unsigned __int8 **this,
        char a2,
        tpm12class::TPMW82B_BUFFER *a3,
        tpm12class::TPMW82B_BUFFER *a4,
        tpm12class::TPMW82B_BUFFER *a5,
        char a6,
        tpm12class::TPMW82B_BUFFER *a7)
{
  char *v9; // r12
  int v10; // ebx
  unsigned int v11; // edi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned __int16 *v15; // r13
  int v16; // ecx
  unsigned int *v17; // r14
  __int64 v18; // rdi
  const unsigned __int8 **v19; // rdx
  int v20; // eax
  void *v22[3]; // [rsp+58h] [rbp-41h] BYREF
  int v23; // [rsp+70h] [rbp-29h]
  __int64 v24; // [rsp+78h] [rbp-21h]
  __int64 v25; // [rsp+80h] [rbp-19h]
  char v26; // [rsp+88h] [rbp-11h]
  unsigned __int16 v27; // [rsp+90h] [rbp-9h]
  unsigned __int8 *v28; // [rsp+98h] [rbp-1h]
  unsigned int v32; // [rsp+118h] [rbp+7Fh]

  v22[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v22[1] = nullptr;
  v9 = nullptr;
  v22[2] = nullptr;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = nullptr;
  if ( a7 == nullptr )
  {
    v10 = -2147024809;
    goto LABEL_52;
  }
  if ( a3 == nullptr || *((_WORD *)a3 + 28) == 0 )
  {
    if ( (a4 == nullptr || *((_WORD *)a4 + 28) == 0) && (a5 == nullptr || *((_WORD *)a5 + 28) == 0) && a6 == 0 )
    {
      if ( this != (const unsigned __int8 **)-8LL )
      {
        v10 = tpm12class::TPMW82B_BUFFER::CopyFrom((void **)a7, *(this + 9), *((unsigned __int16 *)this + 32));
        v11 = 0;
        goto LABEL_45;
      }
      goto LABEL_47;
    }
    if ( a3 == nullptr )
      goto LABEL_47;
  }
  if ( a4 == nullptr || a5 == nullptr )
  {
LABEL_47:
    v11 = 0;
    goto LABEL_48;
  }
  v12 = *((unsigned __int16 *)this + 185) - 4;
  if ( *((_WORD *)this + 185) == 4 )
  {
    v15 = L"SHA1";
    v16 = 20;
LABEL_24:
    v17 = (unsigned int *)((char *)a7 + 56);
    if ( *((unsigned __int16 *)a7 + 28) != v16 )
      goto LABEL_19;
    v32 = *((unsigned __int16 *)a3 + 28) + *((unsigned __int16 *)a4 + 28) + *((unsigned __int16 *)a5 + 28) + 1;
    v9 = (char *)operator new(v32);
    memset_0(v9, 0, v32);
    memcpy_0(v9, *((const void **)a3 + 8), *((unsigned __int16 *)a3 + 28));
    v18 = *((unsigned __int16 *)a3 + 28);
    memcpy_0(&v9[v18], *((const void **)a4 + 8), *((unsigned __int16 *)a4 + 28));
    LODWORD(v18) = *((unsigned __int16 *)a4 + 28) + (_DWORD)v18;
    memcpy_0(&v9[(unsigned int)v18], *((const void **)a5 + 8), *((unsigned __int16 *)a5 + 28));
    v9[(unsigned int)v18 + *((unsigned __int16 *)a5 + 28)] = a6;
    if ( *((_WORD *)this + 140) != 0 )
    {
      if ( this == (const unsigned __int8 **)-224LL )
      {
LABEL_30:
        v11 = v32;
        goto LABEL_48;
      }
      v10 = tpm12class::TPMW82B_BUFFER::CopyFrom(v22, *(this + 36), *((unsigned __int16 *)this + 140));
      if ( v10 >= 0 )
      {
        if ( *((_WORD *)this + 68) == 0 )
          goto LABEL_37;
        v10 = tpm12class::TPMW82B_BUFFER::Append(
                (tpm12class::TPMW82B_BUFFER *)v22,
                (const tpm12class::TPMW82B_BUFFER *)(this + 10));
        if ( v10 >= 0 )
          goto LABEL_37;
      }
    }
    else
    {
      v19 = this + 1;
      if ( a2 != 0 && *((_BYTE *)this + 368) != 0 )
        v19 = this + 37;
      if ( v19 == nullptr )
        goto LABEL_30;
      v10 = tpm12class::TPMW82B_BUFFER::CopyFrom(v22, v19[8], *((unsigned __int16 *)v19 + 28));
      if ( v10 >= 0 )
      {
        v17 = (unsigned int *)((char *)a7 + 56);
LABEL_37:
        v11 = v32;
        v20 = PlatformHash(
                v15,
                (unsigned __int8 *)v9,
                v32,
                v28,
                v27,
                *((unsigned __int8 **)a7 + 8),
                *(unsigned __int16 *)v17,
                v17,
                8u);
        v10 = v20;
        if ( v20 == 0 )
          goto LABEL_50;
        if ( (v20 & 0xFFFF000) == 0x290000 )
        {
          v10 = v20 & 0xFFF | 0x80280000;
        }
        else if ( (v20 & 0xFFF0000) == 0x70000 )
        {
          v10 = (unsigned __int16)v20;
          if ( (_WORD)v20 != 0 )
            v10 = (unsigned __int16)v20 | 0x80070000;
        }
        else
        {
          v10 = v20 | 0x10000000;
        }
LABEL_45:
        if ( v10 == 0 )
          goto LABEL_50;
        goto LABEL_49;
      }
    }
    v11 = v32;
    goto LABEL_45;
  }
  v13 = v12 - 7;
  if ( v13 == 0 )
  {
    v15 = L"SHA256";
    v16 = 32;
    goto LABEL_24;
  }
  v14 = v13 - 1;
  if ( v14 == 0 )
  {
    v15 = L"SHA384";
    v16 = 48;
    goto LABEL_24;
  }
  if ( v14 == 1 )
  {
    v15 = L"SHA512";
    v16 = 64;
    goto LABEL_24;
  }
LABEL_19:
  v11 = 0;
LABEL_48:
  v10 = -2147024809;
LABEL_49:
  (*(void (__fastcall **)(tpm12class::TPMW82B_BUFFER *, _QWORD))(*(_QWORD *)a7 + 24LL))(a7, 0);
LABEL_50:
  if ( v9 != nullptr )
  {
    memset(v9, 0, v11);
    operator delete(v9);
  }
LABEL_52:
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v22);
  return (unsigned int)v10;
}


// ==================== 0x180019fa0: ?Validate@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::Validate(tpm12class::TPMW8_COMMAND *this, char a2)
{
  if ( a2 != 0 )
  {
    if ( (unsigned __int16)(*((_WORD *)this + 28) + 0x7FFF) <= 1u )
      return 0;
  }
  else if ( (unsigned __int16)(*((_WORD *)this + 29) + 0x7FFF) <= 1u )
  {
    return *((_DWORD *)this + 4) != *((_DWORD *)this + 16) ? 0x8007000D : 0;
  }
  return 2147942413LL;
}


// ==================== 0x180019fe0: ?Validate@TPMW8_SESSION@tpm12class@@UEAAJPEAVTpmDataObject@2@@Z ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Validate(tpm12class::TPMW8_SESSION *this, tpm12class::TpmDataObject *a2)
{
  int Data; // edi
  _WORD *v5; // rbp
  void *v6; // rcx
  void *v7; // rax
  size_t v8; // r8
  _WORD *v9; // r15
  void *v10; // rcx
  void *v11; // rax
  size_t v12; // r8
  _DWORD *v13; // rdi
  void *v15; // rcx
  void *v16; // rax
  size_t v17; // r8
  _WORD *v18; // r14
  void *v19; // rcx
  void *v20; // rax
  size_t v21; // r8
  void *v22; // rcx
  void *v23; // rax
  size_t v24; // r8
  void *v25; // rcx
  void *v26; // rax
  size_t v27; // r8

  Data = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, 0);
  if ( Data < 0 )
    return (unsigned int)Data;
  Data = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 48) + 24LL))((char *)this + 384, 0);
  if ( Data < 0 )
    return (unsigned int)Data;
  v5 = (_WORD *)((char *)this + 152);
  *((_BYTE *)a2 + 48) = 1;
  Data = tpm12class::TpmDataObject::GetData(a2, (unsigned __int16 *)this + 76);
  if ( Data < 0 )
    return (unsigned int)Data;
  if ( *v5 != 0 )
  {
    v6 = *((void **)this + 20);
    if ( v6 != nullptr )
    {
      operator delete(v6);
      *((_QWORD *)this + 20) = 0;
    }
    v7 = operator new((unsigned __int16)*v5);
    v8 = (unsigned __int16)*v5;
    *((_QWORD *)this + 20) = v7;
    memset_0(v7, 0, v8);
    Data = tpm12class::TpmDataObject::GetData(a2, *((unsigned __int8 **)this + 20), (unsigned __int16)*v5);
    if ( Data < 0 )
      return (unsigned int)Data;
  }
  Data = tpm12class::TpmDataObject::GetData(a2, (unsigned __int8 *)this + 764);
  if ( Data < 0 )
    return (unsigned int)Data;
  v9 = (_WORD *)((char *)this + 584);
  Data = tpm12class::TpmDataObject::GetData(a2, (unsigned __int16 *)this + 292);
  if ( Data < 0 )
    return (unsigned int)Data;
  if ( *v9 != 0 )
  {
    v10 = *((void **)this + 74);
    if ( v10 != nullptr )
    {
      operator delete(v10);
      *((_QWORD *)this + 74) = 0;
    }
    v11 = operator new((unsigned __int16)*v9);
    v12 = (unsigned __int16)*v9;
    *((_QWORD *)this + 74) = v11;
    memset_0(v11, 0, v12);
    Data = tpm12class::TpmDataObject::GetData(a2, *((unsigned __int8 **)this + 74), (unsigned __int16)*v9);
    if ( Data < 0 )
      return (unsigned int)Data;
  }
  *((_BYTE *)a2 + 48) = 0;
  if ( *((_BYTE *)this + 760) != 0 )
    return (unsigned int)Data;
  if ( *((_BYTE *)this + 784) != 0 )
    return (unsigned int)Data;
  Data = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 21) + 24LL))((char *)this + 168, 0);
  if ( Data < 0 )
    return (unsigned int)Data;
  v13 = (_DWORD *)((char *)this + 224);
  if ( this == (tpm12class::TPMW8_SESSION *)-224LL )
    return (unsigned int)-2147024809;
  *v13 = *((_DWORD *)a2 + 10);
  v15 = *((void **)this + 29);
  if ( v15 != nullptr )
  {
    operator delete(v15);
    *((_QWORD *)this + 29) = 0;
  }
  v16 = operator new(*(unsigned __int16 *)v13);
  v17 = *(unsigned __int16 *)v13;
  *((_QWORD *)this + 29) = v16;
  memset_0(v16, 0, v17);
  Data = tpm12class::TpmDataObject::GetHashBuffer(
           a2,
           *((unsigned __int8 **)this + 29),
           *(unsigned __int16 *)v13,
           (unsigned int *)this + 56);
  if ( Data < 0 )
    return (unsigned int)Data;
  Data = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 39) + 24LL))((char *)this + 312, 0);
  if ( Data < 0 )
    return (unsigned int)Data;
  v18 = (_WORD *)((char *)this + 368);
  Data = tpm12class::TpmDataObject::GetDigest(
           a2,
           *((unsigned __int16 **)this + 1),
           nullptr,
           0,
           (unsigned int *)this + 92);
  if ( Data < 0 )
    return (unsigned int)Data;
  v19 = *((void **)this + 47);
  if ( v19 != nullptr )
  {
    operator delete(v19);
    *((_QWORD *)this + 47) = 0;
  }
  v20 = operator new((unsigned __int16)*v18);
  v21 = (unsigned __int16)*v18;
  *((_QWORD *)this + 47) = v20;
  memset_0(v20, 0, v21);
  Data = tpm12class::TpmDataObject::GetDigest(
           a2,
           *((unsigned __int16 **)this + 1),
           *((unsigned __int8 **)this + 47),
           (unsigned __int16)*v18,
           (unsigned int *)this + 92);
  if ( Data < 0 )
    return (unsigned int)Data;
  Data = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240, 0);
  if ( Data < 0 )
    return (unsigned int)Data;
  v22 = *((void **)this + 38);
  *((_WORD *)this + 148) = *((_WORD *)this + 40) + *v5 + *v18 + 1;
  if ( v22 != nullptr )
  {
    operator delete(v22);
    *((_QWORD *)this + 38) = 0;
  }
  v23 = operator new(*((unsigned __int16 *)this + 148));
  v24 = *((unsigned __int16 *)this + 148);
  *((_QWORD *)this + 38) = v23;
  memset_0(v23, 0, v24);
  memcpy_0(*((void **)this + 38), *((const void **)this + 47), (unsigned __int16)*v18);
  memcpy_0(
    (void *)(*((_QWORD *)this + 38) + (unsigned __int16)*v18),
    *((const void **)this + 20),
    (unsigned __int16)*v5);
  memcpy_0(
    (void *)(*((_QWORD *)this + 38) + (unsigned __int16)*v5 + (unsigned __int64)(unsigned __int16)*v18),
    *((const void **)this + 11),
    *((unsigned __int16 *)this + 40));
  *(_BYTE *)(*((unsigned __int16 *)this + 40)
           + (unsigned __int16)*v5
           + (unsigned __int64)(unsigned __int16)*v18
           + *((_QWORD *)this + 38)) = *((_BYTE *)this + 764);
  switch ( *((_WORD *)this + 381) )
  {
    case 4:
      *((_WORD *)this + 220) = 20;
      break;
    case 0xB:
      *((_WORD *)this + 220) = 32;
      break;
    case 0xC:
      *((_WORD *)this + 220) = 48;
      break;
    case 0xD:
      *((_WORD *)this + 220) = 64;
      break;
    default:
      return 2147942413LL;
  }
  v25 = *((void **)this + 56);
  if ( v25 != nullptr )
  {
    operator delete(v25);
    *((_QWORD *)this + 56) = 0;
  }
  v26 = operator new(*((unsigned __int16 *)this + 220));
  v27 = *((unsigned __int16 *)this + 220);
  *((_QWORD *)this + 56) = v26;
  memset_0(v26, 0, v27);
  Data = tpm12class::TPMW8_AUTH_PROVIDER::SymSign(
           *((const unsigned __int8 ***)this + 97),
           1,
           (tpm12class::TPMW8_SESSION *)((char *)this + 312),
           (tpm12class::TPMW8_SESSION *)((char *)this + 96),
           (tpm12class::TPMW8_SESSION *)((char *)this + 24),
           *((_BYTE *)this + 764),
           (tpm12class::TPMW8_SESSION *)((char *)this + 384));
  if ( Data < 0
    || *v9 == *((_WORD *)this + 220)
    && memcmp_0(*((const void **)this + 74), *((const void **)this + 56), (unsigned __int16)*v9) == 0 )
  {
    return (unsigned int)Data;
  }
  return 2147942413LL;
}


// ==================== 0x18001a690: ?Clear@TPMW8_NV_DefineSpace@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_DefineSpace::Clear(tpm12class::TPMW8_NV_DefineSpace *this, char a2)
{
  unsigned int v3; // edi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_SESSION *v5; // rax
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rdx
  struct tpm12class::TPMW8_SESSION *v7; // rax

  v3 = 0;
  if ( a2 != 0 || ((v3 = tpm12class::TPMW8_COMMAND::Clear(this, 0)) & 0x80000000) == 0 )
  {
    v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 21);
    *((_WORD *)this + 28) = -32766;
    if ( v4 != nullptr )
    {
      (**v4)(v4, 1);
      *((_QWORD *)this + 21) = 0;
    }
    v5 = (tpm12class::TPMW8_SESSION *)operator new(0x318u);
    v7 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v5, v6);
    *((_QWORD *)this + 21) = v7;
    if ( v7 != nullptr )
    {
      *((_DWORD *)this + 40) = 298;
      *((_WORD *)this + 96) = 0;
      *((_DWORD *)this + 49) = 1073741831;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200, 0);
    }
    else
    {
      return (unsigned int)-2147024888;
    }
  }
  return v3;
}


// ==================== 0x18001a750: ?Serialize@TPMW8_NV_DefineSpace@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_NV_DefineSpace::Serialize(tpm12class::TPMW8_NV_DefineSpace *this)
{
  int result; // eax
  unsigned __int8 *v3; // rdx
  unsigned __int16 v4; // r8

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::AddHandle(
               this,
               *((_DWORD *)this + 49),
               (tpm12class::TPMW8_NV_DefineSpace *)((char *)this + 200));
    if ( result >= 0 )
    {
      result = tpm12class::TPMW8_COMMAND::AddSessions(this);
      if ( result >= 0 )
      {
        result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_NV_DefineSpace *)((char *)this + 272), this);
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::Get(
                     (tpm12class::TPMW8_NV_DefineSpace *)((char *)this + 344),
                     v3,
                     v4,
                     (unsigned __int16 *)this + 96);
          if ( result >= 0 )
          {
            result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 96));
            if ( result >= 0 )
              return tpm12class::TpmDataObject::Get((tpm12class::TPMW8_NV_DefineSpace *)((char *)this + 344), this);
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001a800: ?Validate@TPMW8_NV_DefineSpace@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_DefineSpace::Validate(tpm12class::TPMW8_NV_DefineSpace *this, char a2)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 298 || *((_WORD *)this + 28) != 0x8002 || *((_QWORD *)this + 21) == 0 )
        return 2147942413LL;
    }
    else if ( *((_WORD *)this + 29) != 0x8002 )
    {
      return 2147942413LL;
    }
  }
  return result;
}


// ==================== 0x18001a970: ?Clear@TPMW8_NV_Write@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_Write::Clear(tpm12class::TPMW8_NV_Write *this, char a2)
{
  unsigned int v3; // edi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_SESSION *v5; // rax
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rdx
  struct tpm12class::TPMW8_SESSION *v7; // rax

  v3 = 0;
  if ( a2 != 0 || ((v3 = tpm12class::TPMW8_COMMAND::Clear(this, 0)) & 0x80000000) == 0 )
  {
    v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 21);
    *((_WORD *)this + 28) = -32766;
    if ( v4 != nullptr )
    {
      (**v4)(v4, 1);
      *((_QWORD *)this + 21) = 0;
    }
    v5 = (tpm12class::TPMW8_SESSION *)operator new(0x318u);
    v7 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v5, v6);
    *((_QWORD *)this + 21) = v7;
    if ( v7 != nullptr )
    {
      *((_DWORD *)this + 40) = 311;
      *((_DWORD *)this + 48) = 1073741831;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200, 0);
      *((_DWORD *)this + 68) = 1073741831;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 35) + 24LL))((char *)this + 280, 0);
      *((_WORD *)this + 212) = 0;
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 44) + 24LL))((char *)this + 352, 0);
    }
    else
    {
      return (unsigned int)-2147024888;
    }
  }
  return v3;
}


// ==================== 0x18001aa70: ?Serialize@TPMW8_NV_Write@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_NV_Write::Serialize(tpm12class::TPMW8_NV_Write *this)
{
  int result; // eax

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::AddHandle(
               this,
               *((_DWORD *)this + 48),
               (tpm12class::TPMW8_NV_Write *)((char *)this + 200));
    if ( result >= 0 )
    {
      result = tpm12class::TPMW8_COMMAND::AddHandle(
                 this,
                 *((_DWORD *)this + 68),
                 (tpm12class::TPMW8_NV_Write *)((char *)this + 280));
      if ( result >= 0 )
      {
        result = tpm12class::TPMW8_COMMAND::AddSessions(this);
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_NV_Write *)((char *)this + 352), this);
          if ( result >= 0 )
            return tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 212));
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001aaf0: ?Validate@TPMW8_NV_Write@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_Write::Validate(tpm12class::TPMW8_NV_Write *this, char a2)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax

  v4 = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( v4 >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 311 )
        return 2147942413LL;
      if ( *((_WORD *)this + 28) != 0x8002 )
        return 2147942413LL;
      if ( *((_QWORD *)this + 21) == 0 )
        return 2147942413LL;
      v5 = *((_DWORD *)this + 48);
      if ( v5 == 0 )
        return 2147942413LL;
      if ( v5 == 1073741831 )
        return 2147942413LL;
      v6 = *((_DWORD *)this + 68);
      if ( v6 == 0 || v6 == 1073741831 )
        return 2147942413LL;
    }
    else if ( *((_WORD *)this + 29) != 0x8002 )
    {
      return (unsigned int)-2147024883;
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x18001abc4: ?AddData@TpmDataObject@tpm12class@@QEAAJE@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddData(tpm12class::TpmDataObject *this, unsigned __int8 a2)
{
  __int64 result; // rax
  tpm12class::TpmDataObject *v5; // rcx

  result = tpm12class::TpmDataObject::AddDataToBuffer(
             this,
             a2,
             (unsigned __int8 **)this + 1,
             (unsigned int *)this + 4,
             (unsigned int *)this + 5);
  if ( (int)result >= 0 && *((_BYTE *)this + 48) == 0 )
    return tpm12class::TpmDataObject::AddDataToBuffer(
             v5,
             a2,
             (unsigned __int8 **)this + 4,
             (unsigned int *)this + 10,
             (unsigned int *)this + 11);
  return result;
}


// ==================== 0x18001ac20: ?AddData@TpmDataObject@tpm12class@@QEAAJG@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddData(tpm12class::TpmDataObject *this, unsigned __int16 a2)
{
  __int64 result; // rax
  tpm12class::TpmDataObject *v5; // rcx

  result = tpm12class::TpmDataObject::AddDataToBuffer(
             this,
             a2,
             (unsigned __int8 **)this + 1,
             (unsigned int *)this + 4,
             (unsigned int *)this + 5);
  if ( (int)result >= 0 && *((_BYTE *)this + 48) == 0 )
    return tpm12class::TpmDataObject::AddDataToBuffer(
             v5,
             a2,
             (unsigned __int8 **)this + 4,
             (unsigned int *)this + 10,
             (unsigned int *)this + 11);
  return result;
}


// ==================== 0x18001ac7c: ?AddData@TpmDataObject@tpm12class@@QEAAJI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddData(tpm12class::TpmDataObject *this, unsigned int a2)
{
  __int64 result; // rax
  tpm12class::TpmDataObject *v5; // rcx

  result = tpm12class::TpmDataObject::AddDataToBuffer(
             this,
             a2,
             (unsigned __int8 **)this + 1,
             (unsigned int *)this + 4,
             (unsigned int *)this + 5);
  if ( (int)result >= 0 && *((_BYTE *)this + 48) == 0 )
    return tpm12class::TpmDataObject::AddDataToBuffer(
             v5,
             a2,
             (unsigned __int8 **)this + 4,
             (unsigned int *)this + 10,
             (unsigned int *)this + 11);
  return result;
}


// ==================== 0x18001acd8: ?AddData@TpmDataObject@tpm12class@@QEAAJPEAEI@Z ====================
int __fastcall tpm12class::TpmDataObject::AddData(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        unsigned int a3)
{
  int result; // eax

  result = tpm12class::TpmDataObject::AddDataToBuffer(
             this,
             a2,
             a3,
             (unsigned __int8 **)this + 1,
             (unsigned int *)this + 4,
             (unsigned int *)this + 5);
  if ( result >= 0 && *((_BYTE *)this + 48) == 0 )
    return tpm12class::TpmDataObject::AddDataToBuffer(
             (tpm12class::TpmDataObject *)((char *)this + 40),
             a2,
             a3,
             (unsigned __int8 **)this + 4,
             (unsigned int *)this + 10,
             (unsigned int *)this + 11);
  return result;
}


// ==================== 0x18001ad4c: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJEPEAPEAEPEAI1@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddDataToBuffer(
        tpm12class::TpmDataObject *this,
        unsigned __int8 a2,
        unsigned __int8 **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  void *v8; // rbp

  if ( *a3 != nullptr )
  {
    if ( (unsigned __int64)*a4 + 1 < *a5 )
      goto LABEL_8;
  }
  else
  {
    *a5 = 0;
    *a4 = 0;
  }
  v8 = operator new(*a5 + 512);
  memset_0(v8, 0, *a5 + 512);
  memcpy_0(v8, *a3, *a4);
  if ( *a3 != nullptr )
  {
    memset(*a3, 0, *a4);
    operator delete(*a3);
  }
  *a3 = (unsigned __int8 *)v8;
  *a5 += 512;
LABEL_8:
  (*a3)[(*a4)++] = a2;
  return 0;
}


// ==================== 0x18001ae0c: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJGPEAPEAEPEAI1@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddDataToBuffer(
        tpm12class::TpmDataObject *this,
        __int16 a2,
        unsigned __int8 **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  void *v8; // r15

  if ( *a3 != nullptr )
  {
    if ( (unsigned __int64)*a4 + 2 < *a5 )
      goto LABEL_8;
  }
  else
  {
    *a5 = 0;
    *a4 = 0;
  }
  v8 = operator new(*a5 + 512);
  memset_0(v8, 0, *a5 + 512);
  memcpy_0(v8, *a3, *a4);
  if ( *a3 != nullptr )
  {
    memset(*a3, 0, *a4);
    operator delete(*a3);
  }
  *a3 = (unsigned __int8 *)v8;
  *a5 += 512;
LABEL_8:
  *(_WORD *)&(*a3)[*a4] = __ROR2__(a2, 8);
  *a4 += 2;
  return 0;
}


// ==================== 0x18001aed4: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJIPEAPEAEPEAI1@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddDataToBuffer(
        tpm12class::TpmDataObject *this,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  void *v8; // r15

  if ( *a3 != nullptr )
  {
    if ( (unsigned __int64)*a4 + 4 < *a5 )
      goto LABEL_8;
  }
  else
  {
    *a5 = 0;
    *a4 = 0;
  }
  v8 = operator new(*a5 + 512);
  memset_0(v8, 0, *a5 + 512);
  memcpy_0(v8, *a3, *a4);
  if ( *a3 != nullptr )
  {
    memset(*a3, 0, *a4);
    operator delete(*a3);
  }
  *a3 = (unsigned __int8 *)v8;
  *a5 += 512;
LABEL_8:
  *(_DWORD *)&(*a3)[*a4] = _byteswap_ulong(a2);
  *a4 += 4;
  return 0;
}


// ==================== 0x18001af98: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJPEAEIPEAPEAEPEAI2@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::AddDataToBuffer(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  size_t v7; // r12
  unsigned int v10; // ebp
  unsigned __int8 *v11; // rdi
  unsigned __int8 *v13; // [rsp+50h] [rbp+8h]

  v6 = 0;
  v7 = a3;
  if ( a3 != 0 )
  {
    if ( a2 == nullptr )
      return (unsigned int)-2147024809;
    if ( *a4 != nullptr )
    {
      if ( a3 + *a5 < *a6 )
      {
LABEL_11:
        memcpy_0(&(*a4)[*a5], a2, v7);
        *a5 += v7;
        return v6;
      }
    }
    else
    {
      *a6 = 0;
      *a5 = 0;
    }
    v10 = ((a3 + *a5 - *a6) & 0xFFFFFE00) + 512;
    v13 = (unsigned __int8 *)operator new(*a6 + v10);
    v11 = v13;
    memset_0(v13, 0, v10 + *a6);
    memcpy_0(v13, *a4, *a5);
    if ( *a4 != nullptr )
    {
      memset(*a4, 0, *a5);
      operator delete(*a4);
      v11 = v13;
    }
    *a4 = v11;
    *a6 += v10;
    goto LABEL_11;
  }
  return v6;
}


// ==================== 0x18001b0a0: ?Clear@TpmDataObject@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::Clear(tpm12class::TpmDataObject *this)
{
  void *v1; // rdi
  void *v3; // rdi

  v1 = *((void **)this + 1);
  if ( v1 != nullptr )
  {
    memset(v1, 0, *((unsigned int *)this + 4));
    operator delete(*((void **)this + 1));
    *((_QWORD *)this + 1) = 0;
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  v3 = *((void **)this + 4);
  if ( v3 != nullptr )
  {
    memset(v3, 0, *((unsigned int *)this + 10));
    operator delete(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0;
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  return 0;
}


// ==================== 0x18001b120: ?Get@TpmDataObject@tpm12class@@QEAAJPEAEGPEAG@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::Get(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx

  result = tpm12class::TpmDataObject::Clear(this);
  if ( (int)result >= 0 )
  {
    LOBYTE(v7) = 1;
    result = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *, __int64))(*(_QWORD *)this + 16LL))(this, v7);
    if ( (int)result >= 0 )
    {
      result = (**(__int64 (__fastcall ***)(tpm12class::TpmDataObject *))this)(this);
      if ( (int)result >= 0 )
      {
        if ( a4 != nullptr )
        {
          v8 = *((_DWORD *)this + 4);
          if ( v8 > 0xFFFF )
          {
            *a4 = 0;
            return 2147942511LL;
          }
          else
          {
            *a4 = v8;
          }
        }
        else
        {
          return 2147942487LL;
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001b1a4: ?Get@TpmDataObject@tpm12class@@QEAAJPEAV12@@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::Get(tpm12class::TpmDataObject *this, tpm12class::TpmDataObject *a2)
{
  tpm12class::TpmDataObject *v2; // rdi
  int v4; // esi

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *, tpm12class::TpmDataObject *))(*(_QWORD *)this + 16LL))(
         this,
         a2);
  if ( v4 >= 0 )
  {
    if ( v2 == nullptr )
      return 2147942487LL;
    tpm12class::TpmDataObject::SetStore(this, v2);
    v4 = (**(__int64 (__fastcall ***)(tpm12class::TpmDataObject *))this)(this);
    if ( v4 >= 0 )
      tpm12class::TpmDataObject::UpdateStore(this, v2);
  }
  return (unsigned int)v4;
}


// ==================== 0x18001b21c: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAE@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetData(tpm12class::TpmDataObject *this, unsigned __int8 *a2)
{
  unsigned int v2; // r9d
  tpm12class::TpmDataObject *v5; // rcx

  v2 = 0;
  if ( a2 == nullptr )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) <= *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v5 = (tpm12class::TpmDataObject *)*((unsigned int *)this + 6);
    LOBYTE(v5) = *((_BYTE *)v5 + *((_QWORD *)this + 1));
    *a2 = (unsigned __int8)v5;
    ++*((_DWORD *)this + 6);
    if ( *((_BYTE *)this + 48) == 0 )
      return (unsigned int)tpm12class::TpmDataObject::AddDataToBuffer(
                             v5,
                             *a2,
                             (unsigned __int8 **)this + 4,
                             (unsigned int *)this + 10,
                             (unsigned int *)this + 11);
  }
  return v2;
}


// ==================== 0x18001b28c: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAEI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetData(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        unsigned int a3)
{
  __int64 result; // rax
  unsigned int v7; // eax

  result = 0;
  if ( a3 != 0 )
  {
    if ( a2 != nullptr )
    {
      v7 = *((_DWORD *)this + 4);
      if ( v7 < *((_DWORD *)this + 6) || v7 - *((_DWORD *)this + 6) < a3 )
      {
        return 2147942522LL;
      }
      else
      {
        memcpy_0(a2, (const void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 6)), a3);
        *((_DWORD *)this + 6) += a3;
        result = 0;
        if ( *((_BYTE *)this + 48) == 0 )
          return tpm12class::TpmDataObject::AddDataToBuffer(
                   (tpm12class::TpmDataObject *)((char *)this + 40),
                   a2,
                   a3,
                   (unsigned __int8 **)this + 4,
                   (unsigned int *)this + 10,
                   (unsigned int *)this + 11);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}


// ==================== 0x18001b324: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAG@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetData(tpm12class::TpmDataObject *this, unsigned __int16 *a2)
{
  unsigned int v2; // r9d
  unsigned int v5; // eax
  tpm12class::TpmDataObject *v6; // rcx

  v2 = 0;
  if ( a2 == nullptr )
    return 2147942487LL;
  v5 = *((_DWORD *)this + 4);
  if ( v5 < *((_DWORD *)this + 6) || v5 - *((_DWORD *)this + 6) < 2 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v6 = (tpm12class::TpmDataObject *)*((unsigned int *)this + 6);
    *a2 = (*(_WORD *)((char *)v6 + *((_QWORD *)this + 1)) << 8) | *((unsigned __int8 *)v6 + *((_QWORD *)this + 1) + 1);
    *((_DWORD *)this + 6) += 2;
    if ( *((_BYTE *)this + 48) == 0 )
      return (unsigned int)tpm12class::TpmDataObject::AddDataToBuffer(
                             v6,
                             *a2,
                             (unsigned __int8 **)this + 4,
                             (unsigned int *)this + 10,
                             (unsigned int *)this + 11);
  }
  return v2;
}


// ==================== 0x18001b3a8: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetData(tpm12class::TpmDataObject *this, unsigned int *a2)
{
  unsigned int v2; // r11d
  unsigned int v6; // eax
  __int64 v7; // rdx
  tpm12class::TpmDataObject *v8; // rcx

  v2 = 0;
  if ( a2 == nullptr )
    return 2147942487LL;
  v6 = *((_DWORD *)this + 4);
  if ( v6 < *((_DWORD *)this + 6) || v6 - *((_DWORD *)this + 6) < 4 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v7 = *((unsigned int *)this + 6);
    v8 = *((tpm12class::TpmDataObject **)this + 1);
    *a2 = (*(_DWORD *)((char *)v8 + v7) >> 8) & 0xFF00
        | *((unsigned __int8 *)v8 + v7 + 3)
        | ((*(_DWORD *)((_BYTE *)v8 + v7) & 0xFF00 | (*(_DWORD *)((char *)v8 + v7) << 16)) << 8);
    *((_DWORD *)this + 6) += 4;
    if ( *((_BYTE *)this + 48) == 0 )
      return (unsigned int)tpm12class::TpmDataObject::AddDataToBuffer(
                             v8,
                             *a2,
                             (unsigned __int8 **)this + 4,
                             (unsigned int *)this + 10,
                             (unsigned int *)this + 11);
  }
  return v2;
}


// ==================== 0x18001b44c: ?GetDataBuffer@TpmDataObject@tpm12class@@QEAAJPEAEIPEAI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetDataBuffer(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  size_t v4; // rax

  if ( a4 != nullptr )
  {
    if ( a3 == 0 )
    {
      *a4 = *((_DWORD *)this + 4);
      return 0;
    }
    if ( a2 != nullptr )
    {
      v4 = *((unsigned int *)this + 4);
      *a4 = v4;
      if ( a3 < (unsigned int)v4 )
        return 2147942522LL;
      memcpy_0(a2, *((const void **)this + 1), v4);
      return 0;
    }
  }
  return 2147942487LL;
}


// ==================== 0x18001b4a0: ?GetDigest@TpmDataObject@tpm12class@@QEAAJPEAGPEAEIPEAI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetDigest(
        tpm12class::TpmDataObject *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  if ( a5 != nullptr && (a4 == 0 || a3 != nullptr) )
  {
    v6 = PlatformHash(a2, *((unsigned __int8 **)this + 4), *((_DWORD *)this + 10), nullptr, 0, a3, a4, a5, 0);
    if ( v6 != 0 )
    {
      if ( (v6 & 0xFFFF000) == 0x290000 )
      {
        return v6 & 0xFFF | 0x80280000;
      }
      else
      {
        if ( (v6 & 0xFFF0000) == 0x70000 )
        {
          v6 = (unsigned __int16)v6;
          if ( (_WORD)v6 != 0 )
            return (unsigned __int16)v6 | 0x80070000;
          return v6;
        }
        return v6 | 0x10000000;
      }
    }
    return v5;
  }
  return 2147942487LL;
}


// ==================== 0x18001b548: ?GetHashBuffer@TpmDataObject@tpm12class@@QEAAJPEAEIPEAI@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::GetHashBuffer(
        tpm12class::TpmDataObject *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // eax

  if ( a4 != nullptr )
  {
    if ( a3 == 0 )
    {
      *a4 = *((_DWORD *)this + 10);
      return 0;
    }
    if ( a2 != nullptr )
    {
      v4 = *((_DWORD *)this + 10);
      *a4 = v4;
      if ( a3 < v4 )
        return 2147942522LL;
      memcpy_0(a2, *((const void **)this + 4), *((unsigned int *)this + 10));
      return 0;
    }
  }
  return 2147942487LL;
}


// ==================== 0x18001b5a0: ?Set@TpmDataObject@tpm12class@@QEAAJPEAV12@@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::Set(tpm12class::TpmDataObject *this, tpm12class::TpmDataObject *a2)
{
  int v5; // esi

  if ( a2 == nullptr )
    return 2147942487LL;
  tpm12class::TpmDataObject::SetStore(this, a2);
  v5 = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *))(*(_QWORD *)this + 8LL))(this);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0);
  tpm12class::TpmDataObject::UpdateStore(this, a2);
  return (unsigned int)v5;
}


// ==================== 0x18001b614: ?Set@TpmDataObject@tpm12class@@QEAAJPEAV12@G@Z ====================
__int64 __fastcall tpm12class::TpmDataObject::Set(
        tpm12class::TpmDataObject *this,
        tpm12class::TpmDataObject *a2,
        unsigned __int16 a3)
{
  int v3; // ebp
  int v5; // ebx
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rax

  v3 = *((_DWORD *)a2 + 5);
  v5 = a3;
  tpm12class::TpmDataObject::SetStore(this, a2);
  v7 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = *((_DWORD *)this + 4) + v5;
  v8 = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *))(v7 + 8))(this);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)this;
    *((_DWORD *)this + 5) = v3;
    v8 = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *, _QWORD))(v9 + 16))(this, 0);
  }
  tpm12class::TpmDataObject::UpdateStore(this, a2);
  return (unsigned int)v8;
}


// ==================== 0x18001b694: ?SetStore@TpmDataObject@tpm12class@@IEAAXPEAV12@@Z ====================
void __fastcall tpm12class::TpmDataObject::SetStore(tpm12class::TpmDataObject *this, tpm12class::TpmDataObject *a2)
{
  tpm12class::TpmDataObject::Clear(this);
  if ( a2 != nullptr )
  {
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
    *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
    *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
    *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
    *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
    *((_QWORD *)a2 + 1) = 0;
    *((_QWORD *)a2 + 4) = 0;
  }
}


// ==================== 0x18001b700: ?UpdateStore@TpmDataObject@tpm12class@@IEAAXPEAV12@@Z ====================
void __fastcall tpm12class::TpmDataObject::UpdateStore(tpm12class::TpmDataObject *this, tpm12class::TpmDataObject *a2)
{
  if ( a2 != nullptr )
  {
    *((_QWORD *)a2 + 1) = *((_QWORD *)this + 1);
    *((_DWORD *)a2 + 6) = *((_DWORD *)this + 6);
    *((_DWORD *)a2 + 4) = *((_DWORD *)this + 4);
    *((_DWORD *)a2 + 5) = *((_DWORD *)this + 5);
    *((_BYTE *)a2 + 48) = *((_BYTE *)this + 48);
    *((_QWORD *)a2 + 4) = *((_QWORD *)this + 4);
    *((_DWORD *)a2 + 10) = *((_DWORD *)this + 10);
    *((_DWORD *)a2 + 11) = *((_DWORD *)this + 11);
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  tpm12class::TpmDataObject::Clear(this);
}


// ==================== 0x18001b750: ?PlatformHash@@YAJPEAGPEAEI1I1IPEAIK@Z ====================
__int64 __fastcall PlatformHash(
        unsigned __int16 *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  if ( *(_QWORD *)g_fpHash != 0 )
    return g_fpHash(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  else
    return 3221225474LL;
}


// ==================== 0x18001b9e0: ?Clear@TPMW8_StartAuthSession@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_StartAuthSession::Clear(tpm12class::TPMW8_StartAuthSession *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TPMW8_COMMAND::Clear(this, 0)) >= 0 )
  {
    *((_WORD *)this + 28) = -32767;
    *((_DWORD *)this + 48) = 1073741831;
    *((_DWORD *)this + 49) = 1073741831;
    *((_DWORD *)this + 107) = 1073741831;
    *((_DWORD *)this + 40) = 374;
    *((_BYTE *)this + 272) = 0;
    *((_WORD *)this + 212) = 16;
  }
  return result;
}


// ==================== 0x18001ba40: ?Deserialize@TPMW8_StartAuthSession@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_StartAuthSession::Deserialize(tpm12class::TPMW8_StartAuthSession *this)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Deserialize(this);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 48) = 1;
    result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 107);
    if ( (int)result >= 0 )
    {
      *((_BYTE *)this + 48) = 0;
      return tpm12class::TpmDataObject::Set((tpm12class::TPMW8_StartAuthSession *)((char *)this + 432), this);
    }
  }
  return result;
}


// ==================== 0x18001ba90: ?Serialize@TPMW8_StartAuthSession@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_StartAuthSession::Serialize(tpm12class::TPMW8_StartAuthSession *this)
{
  int result; // eax
  unsigned int v3; // edx

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
  {
    v3 = *((_DWORD *)this + 48);
    *((_BYTE *)this + 48) = 1;
    result = tpm12class::TpmDataObject::AddData(this, v3);
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 49));
      if ( result >= 0 )
      {
        *((_BYTE *)this + 48) = 0;
        result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_StartAuthSession *)((char *)this + 200), this);
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_StartAuthSession *)((char *)this + 280), this);
          if ( result >= 0 )
          {
            result = tpm12class::TpmDataObject::AddData(this, *((_BYTE *)this + 272));
            if ( result >= 0 )
            {
              result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_StartAuthSession *)((char *)this + 352), this);
              if ( result >= 0 )
                return tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 212));
            }
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x18001bb40: ?Validate@TPMW8_StartAuthSession@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_StartAuthSession::Validate(tpm12class::TPMW8_StartAuthSession *this, char a2)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 374 || *((_WORD *)this + 28) != 0x8001 )
        return 2147942413LL;
    }
    else
    {
      if ( *((_WORD *)this + 29) != 0x8001 )
        return 2147942413LL;
      if ( *((_DWORD *)this + 107) == 0 )
        return 2147942413LL;
    }
  }
  return result;
}


// ==================== 0x18001bc40: ?Clear@TPMW8_FlushContext@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_FlushContext::Clear(tpm12class::TPMW8_FlushContext *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TPMW8_COMMAND::Clear(this, 0)) >= 0 )
  {
    *((_WORD *)this + 28) = -32767;
    *((_DWORD *)this + 40) = 357;
    *((_DWORD *)this + 48) = 1073741831;
  }
  return result;
}


// ==================== 0x18001bc90: ?Deserialize@TPMW8_FlushContext@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_FlushContext::Deserialize(tpm12class::TPMW8_FlushContext *this)
{
  return tpm12class::TPMW8_COMMAND::Deserialize(this);
}


// ==================== 0x18001bca0: ?Serialize@TPMW8_FlushContext@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_FlushContext::Serialize(tpm12class::TPMW8_FlushContext *this)
{
  int result; // eax
  unsigned int v3; // edx

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
  {
    v3 = *((_DWORD *)this + 48);
    *((_BYTE *)this + 48) = 1;
    result = tpm12class::TpmDataObject::AddData(this, v3);
    if ( result >= 0 )
      *((_BYTE *)this + 48) = 0;
  }
  return result;
}


// ==================== 0x18001bce0: ?Validate@TPMW8_FlushContext@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_FlushContext::Validate(tpm12class::TPMW8_FlushContext *this, char a2)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 357 || *((_WORD *)this + 28) != 0x8001 || *((_DWORD *)this + 48) == 0 )
        return 2147942413LL;
    }
    else if ( *((_WORD *)this + 29) != 0x8001 )
    {
      return 2147942413LL;
    }
  }
  return result;
}


// ==================== 0x18001bd48: PrepareAesCfb ====================
__int64 __fastcall PrepareAesCfb(UCHAR *dwFlags, ULONG cbSecret, BCRYPT_ALG_HANDLE *a3, BCRYPT_KEY_HANDLE *a4)
{
  NTSTATUS v8; // ebx
  BCRYPT_ALG_HANDLE v9; // rcx
  BCRYPT_KEY_HANDLE v10; // rax
  UCHAR pbInput[8]; // [rsp+40h] [rbp-20h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+48h] [rbp-18h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-10h] BYREF

  phAlgorithm = nullptr;
  phKey = nullptr;
  *(_DWORD *)pbInput = 16;
  v8 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"AES", L"Microsoft Primitive Provider", 0);
  if ( v8 < 0
    || (v8 = BCryptGenerateSymmetricKey(phAlgorithm, &phKey, nullptr, 0, dwFlags, cbSecret, 0)) < 0
    || (v8 = BCryptSetProperty(phKey, L"ChainingMode", (PUCHAR)L"ChainingModeCFB", 0x20u, 0)) < 0
    || (v8 = BCryptSetProperty(phKey, L"MessageBlockLength", pbInput, 4u, 0)) < 0 )
  {
    v9 = phAlgorithm;
    v10 = phKey;
  }
  else
  {
    v9 = nullptr;
    *a3 = phAlgorithm;
    *a4 = phKey;
    v10 = nullptr;
    phKey = nullptr;
    phAlgorithm = nullptr;
  }
  if ( v10 != nullptr )
  {
    BCryptDestroyKey(v10);
    v9 = phAlgorithm;
  }
  if ( v9 != nullptr )
    BCryptCloseAlgorithmProvider(v9, 0);
  return (unsigned int)v8;
}


// ==================== 0x18001beb0: ?TpmApiPlatformAesCfbDecrypt@@YAJPEAEI0I0I0@Z ====================
__int64 __fastcall TpmApiPlatformAesCfbDecrypt(
        unsigned __int8 *Src,
        size_t Size,
        UCHAR *dwFlags,
        ULONG cbSecret,
        unsigned __int8 *Srca,
        size_t Sizea,
        unsigned __int8 *a7)
{
  UCHAR *v7; // rbx
  size_t v10; // rbp
  UCHAR *v12; // r12
  ULONG cbOutput; // esi
  int v14; // eax
  BCRYPT_KEY_HANDLE v15; // r14
  NTSTATUS v16; // r15d
  ULONG cbIV; // edi
  void *pbIV; // r13
  UCHAR *pbOutput; // rcx
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+50h] [rbp-48h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+A0h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+A8h] [rbp+10h] BYREF

  hAlgorithm = nullptr;
  v7 = nullptr;
  hKey = nullptr;
  pcbResult = 0;
  v10 = (unsigned int)Size;
  v12 = Src;
  cbOutput = Size;
  if ( (Size & 0xF) != 0 )
  {
    cbOutput = (Size & 0xFFFFFFF0) + 16;
    v7 = (UCHAR *)operator new(cbOutput);
    memset_0(v7, 0, cbOutput);
    v12 = v7;
    memcpy_0(v7, Src, (unsigned int)v10);
  }
  v14 = PrepareAesCfb(dwFlags, cbSecret, &hAlgorithm, &hKey);
  v15 = hKey;
  v16 = v14;
  if ( v14 >= 0 )
  {
    cbIV = Sizea;
    hKey = (BCRYPT_KEY_HANDLE)(unsigned int)Sizea;
    pbIV = operator new((unsigned int)Sizea);
    memset_0(pbIV, 0, cbIV);
    memcpy_0(pbIV, Srca, cbIV);
    pbOutput = a7;
    if ( v12 == v7 )
      pbOutput = v7;
    v16 = BCryptDecrypt(v15, v12, cbOutput, nullptr, (PUCHAR)pbIV, cbIV, pbOutput, cbOutput, &pcbResult, 0);
    if ( v16 >= 0 && v12 == v7 )
      memcpy_0(a7, v7, v10);
    memset(pbIV, 0, (unsigned __int64)hKey);
    operator delete(pbIV);
  }
  if ( v7 != nullptr )
  {
    memset(v7, 0, cbOutput);
    operator delete(v7);
  }
  if ( v15 != nullptr )
    BCryptDestroyKey(v15);
  if ( hAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(hAlgorithm, 0);
  return (unsigned int)v16;
}


// ==================== 0x18001c070: ?TpmApiPlatformAesCfbEncrypt@@YAJPEAEI0I0I0@Z ====================
__int64 __fastcall TpmApiPlatformAesCfbEncrypt(
        unsigned __int8 *Src,
        size_t Size,
        UCHAR *dwFlags,
        ULONG cbSecret,
        unsigned __int8 *Srca,
        size_t Sizea,
        unsigned __int8 *a7)
{
  UCHAR *v7; // rbx
  size_t v10; // rbp
  UCHAR *v12; // r12
  ULONG cbOutput; // esi
  int v14; // eax
  BCRYPT_KEY_HANDLE v15; // r14
  NTSTATUS v16; // r15d
  ULONG cbIV; // edi
  void *pbIV; // r13
  UCHAR *pbOutput; // rcx
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+50h] [rbp-48h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+A0h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+A8h] [rbp+10h] BYREF

  hAlgorithm = nullptr;
  v7 = nullptr;
  hKey = nullptr;
  pcbResult = 0;
  v10 = (unsigned int)Size;
  v12 = Src;
  cbOutput = Size;
  if ( (Size & 0xF) != 0 )
  {
    cbOutput = (Size & 0xFFFFFFF0) + 16;
    v7 = (UCHAR *)operator new(cbOutput);
    memset_0(v7, 0, cbOutput);
    v12 = v7;
    memcpy_0(v7, Src, (unsigned int)v10);
  }
  v14 = PrepareAesCfb(dwFlags, cbSecret, &hAlgorithm, &hKey);
  v15 = hKey;
  v16 = v14;
  if ( v14 >= 0 )
  {
    cbIV = Sizea;
    hKey = (BCRYPT_KEY_HANDLE)(unsigned int)Sizea;
    pbIV = operator new((unsigned int)Sizea);
    memset_0(pbIV, 0, cbIV);
    memcpy_0(pbIV, Srca, cbIV);
    pbOutput = a7;
    if ( v12 == v7 )
      pbOutput = v7;
    v16 = BCryptEncrypt(v15, v12, cbOutput, nullptr, (PUCHAR)pbIV, cbIV, pbOutput, cbOutput, &pcbResult, 0);
    if ( v16 >= 0 && v12 == v7 )
      memcpy_0(a7, v7, v10);
    memset(pbIV, 0, (unsigned __int64)hKey);
    operator delete(pbIV);
  }
  if ( v7 != nullptr )
  {
    memset(v7, 0, cbOutput);
    operator delete(v7);
  }
  if ( v15 != nullptr )
    BCryptDestroyKey(v15);
  if ( hAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(hAlgorithm, 0);
  return (unsigned int)v16;
}


// ==================== 0x18001c230: ?TpmApiPlatformGetRandom@@YAJPEAEI@Z ====================
__int64 __fastcall TpmApiPlatformGetRandom(PUCHAR pbBuffer, ULONG cbBuffer)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( cbBuffer != 0 )
  {
    if ( pbBuffer != nullptr )
    {
      if ( (unsigned int)TpmApiGetRandom(cbBuffer, pbBuffer) != 0 )
        return (unsigned int)-1073741595;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v2;
}


// ==================== 0x18001c270: ?TpmApiPlatformHash@@YAJPEAGPEAEI1I1IPEAIK@Z ====================
__int64 __fastcall TpmApiPlatformHash(
        LPCWSTR pszAlgId,
        PUCHAR pbInput,
        ULONG cbInput,
        PUCHAR pbSecret,
        ULONG cbSecret,
        PUCHAR a6,
        ULONG cbOutput,
        unsigned int *a8,
        ULONG dwFlags)
{
  NTSTATUS Property; // ebx
  ULONG v13; // eax
  UCHAR v15[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG pcbResult; // [rsp+44h] [rbp-2Ch] BYREF
  UCHAR pbOutput[8]; // [rsp+48h] [rbp-28h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-20h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+58h] [rbp-18h] BYREF
  PUCHAR pbHashObject[2]; // [rsp+60h] [rbp-10h] BYREF

  phAlgorithm = nullptr;
  phHash = nullptr;
  pbHashObject[0] = nullptr;
  *(_DWORD *)v15 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( (cbOutput == 0 || a6 != nullptr) && a8 != nullptr )
  {
    *a8 = 0;
    Property = BCryptOpenAlgorithmProvider(&phAlgorithm, pszAlgId, L"Microsoft Primitive Provider", dwFlags);
    if ( Property >= 0 )
    {
      pcbResult = 4;
      Property = BCryptGetProperty(phAlgorithm, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
      if ( Property >= 0 )
      {
        v13 = *(_DWORD *)pbOutput;
        *a8 = *(_DWORD *)pbOutput;
        if ( cbOutput != 0 )
        {
          if ( cbOutput >= v13 )
          {
            pcbResult = 4;
            Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", v15, 4u, &pcbResult, 0);
            if ( Property >= 0 )
            {
              if ( qword_180035AC0 == nullptr
                || (unsigned int)qword_180035AC0(-1, *(unsigned int *)v15, pbHashObject) != 0 )
              {
                Property = -1073741801;
              }
              else
              {
                memset_0(pbHashObject[0], 0, *(unsigned int *)v15);
                Property = BCryptCreateHash(phAlgorithm, &phHash, pbHashObject[0], *(ULONG *)v15, pbSecret, cbSecret, 0);
                if ( Property >= 0 )
                {
                  Property = BCryptHashData(phHash, pbInput, cbInput, 0);
                  if ( Property >= 0 )
                    Property = BCryptFinishHash(phHash, a6, cbOutput, 0);
                }
              }
            }
          }
          else
          {
            Property = -1073741789;
          }
        }
      }
    }
    if ( phHash != nullptr )
      BCryptDestroyHash(phHash);
  }
  else
  {
    Property = -1073741811;
  }
  TpmApiCallbackFree(-1, *(unsigned int *)v15, pbHashObject[0]);
  *(_DWORD *)v15 = 0;
  if ( phAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  return (unsigned int)Property;
}


// ==================== 0x18001c4b0: ?TpmApiPlatformW8TbsSubmit@@YAIPEAXQEAEIPEAEPEAI@Z ====================
unsigned int __fastcall TpmApiPlatformW8TbsSubmit(
        __int64 *a1,
        unsigned __int8 *const a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  __int64 v6; // rcx

  v6 = 0;
  if ( a1 != nullptr )
    v6 = *a1;
  return TpmApiCallbackTpmCall(v6, a3, a2, a5, a4);
}


// ==================== 0x18001c4e8: TpmApiCallbackFree ====================
__int64 __fastcall TpmApiCallbackFree(__int64 a1, unsigned int a2, void *a3)
{
  __int64 (__fastcall *v3)(__int64, void *); // r9
  __int64 result; // rax

  v3 = (__int64 (__fastcall *)(__int64, void *))qword_180035AB8;
  if ( qword_180035AB8 != 0 )
  {
    if ( a3 != nullptr )
      memset(a3, 0, a2);
    return v3(a1, a3);
  }
  return result;
}


// ==================== 0x18001c528: TpmApiCallbackTpmCall ====================
__int64 __fastcall TpmApiCallbackTpmCall(__int64 a1, unsigned int a2, void *a3, unsigned int *a4, unsigned __int64 a5)
{
  int v5; // r12d
  _DWORD *v6; // rbx
  size_t v9; // rbp
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // esi
  void *v13; // r8
  int v14; // ecx
  unsigned __int8 *v15; // rdx
  __int64 i; // r8
  int v17; // eax
  int v18; // ecx
  __int64 v19; // r8
  unsigned __int8 *v20; // rdx
  int v21; // eax
  int v22; // ecx
  __int64 v23; // r8
  unsigned __int8 *v24; // rdx
  int v25; // eax
  int v27; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+34h] [rbp-34h]
  void *v29; // [rsp+38h] [rbp-30h] BYREF

  v29 = nullptr;
  v5 = 0;
  v27 = 0;
  v6 = a4;
  v9 = a2;
  v10 = 300;
  v28 = *a4;
  if ( qword_180035AC8 == 0 )
    return (unsigned int)-2144796406;
  if ( (unsigned __int64)a3 > a5 )
  {
    if ( a5 + *a4 <= (unsigned __int64)a3 )
      goto LABEL_5;
  }
  else if ( (unsigned __int64)a3 + a2 <= a5 )
  {
LABEL_5:
    v29 = a3;
    goto LABEL_6;
  }
  if ( qword_180035AC0 == nullptr )
    return (unsigned int)-2144796406;
  v11 = qword_180035AC0(a1, a2, &v29);
  if ( v11 < 0 )
    return (unsigned int)v11;
  memcpy_0(v29, a3, v9);
  v6 = a4;
  v27 = 1;
LABEL_6:
  v12 = 0;
  while ( 1 )
  {
    if ( v12 != 0 )
      Sleep(0x64u);
    v13 = v29;
    *v6 = v28;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _DWORD *, unsigned __int64))qword_180035AC8)(
            a1,
            (unsigned int)v9,
            v13,
            v6,
            a5);
    if ( v11 < 0 )
      break;
    v14 = 0;
    if ( *a4 < 0xA )
    {
      v11 = -2144796415;
      break;
    }
    v15 = (unsigned __int8 *)(a5 + 6);
    for ( i = 4; i != 0; --i )
    {
      v17 = *v15++;
      v14 = v17 | (v14 << 8);
    }
    if ( v14 == 2048 )
    {
      v11 = 0;
      v10 = 300;
    }
    else if ( v14 == 2050 )
    {
      v18 = 0;
      if ( (unsigned int)v9 < 0xA )
      {
        v11 = 0;
        break;
      }
      v19 = 4;
      v20 = (unsigned __int8 *)v29 + 6;
      v11 = 0;
      do
      {
        v21 = *v20++;
        v18 = v21 | (v18 << 8);
        --v19;
      }
      while ( v19 != 0 );
      if ( v18 == 80 || v18 == 83 || (unsigned int)(v18 - 322) <= 1 )
        break;
      v10 = 18000;
    }
    else
    {
      v11 = 0;
      if ( v14 != 2049 )
        break;
      if ( v5 != 0 )
        break;
      v22 = 0;
      if ( (unsigned int)v9 < 0xA )
        break;
      v23 = 4;
      v24 = (unsigned __int8 *)v29 + 6;
      do
      {
        v25 = *v24++;
        v22 = v25 | (v22 << 8);
        --v23;
      }
      while ( v23 != 0 );
      if ( v22 == 80
        || v22 == 83
        || (unsigned int)(v22 - 322) <= 1
        || dword_180035AD0 != 1
        || (int)TpmApipSelfTest(a1, v24) < 0 )
      {
        break;
      }
      v5 = 1;
    }
    if ( ++v12 >= v10 )
      break;
    v6 = a4;
  }
  if ( v27 != 0 )
    TpmApiCallbackFree(a1, v9, v29);
  return (unsigned int)v11;
}


// ==================== 0x18001c7a0: TpmApiGetRandom ====================
__int64 __fastcall TpmApiGetRandom(ULONG cbBuffer, PUCHAR pbBuffer)
{
  signed int v2; // ebx
  NTSTATUS v5; // eax
  signed int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  phAlgorithm = nullptr;
  if ( cbBuffer != 0 )
  {
    if ( pbBuffer != nullptr )
    {
      v5 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", nullptr, 0);
      v6 = RtlNtStatusToDosError(v5);
      v2 = v6;
      if ( v6 > 0 )
        v2 = (unsigned __int16)v6 | 0x80070000;
      if ( v2 >= 0 )
      {
        v7 = BCryptGenRandom(phAlgorithm, pbBuffer, cbBuffer, 0);
        v8 = RtlNtStatusToDosError(v7);
        v2 = v8;
        if ( v8 > 0 )
          v2 = (unsigned __int16)v8 | 0x80070000;
      }
      if ( phAlgorithm != nullptr )
        BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    }
    else
    {
      return (unsigned int)-2144796413;
    }
  }
  return (unsigned int)v2;
}


// ==================== 0x18001c87c: TpmApipSelfTest ====================
__int64 __fastcall TpmApipSelfTest(__int64 a1)
{
  __int64 v2; // rdx
  int started; // ebx
  __int64 v4; // rdi
  unsigned int v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0;
  started = TpmApiCreateCmdBuf(a1, &v7);
  if ( started >= 0 )
  {
    v4 = v7;
    started = CmdBufStartCommand(v7, v2, 83);
    if ( started >= 0 )
    {
      started = CmdBufFinishCommand(v4);
      if ( started >= 0 )
      {
        v6 = *(_DWORD *)v4;
        started = TpmApiCallbackTpmCall(a1, *(_DWORD *)(v4 + 20), *(void **)(v4 + 8), &v6, *(_QWORD *)(v4 + 8));
        if ( started >= 0 )
        {
          started = CmdBufStartResult(v4, v6);
          if ( started >= 0 )
          {
            started = CmdBufCheckResponse(v4);
            if ( started >= 0 )
              started = CmdBufFinishResult(v4);
          }
        }
      }
    }
  }
  else
  {
    v4 = v7;
  }
  TpmApiCleanupCmdBuf(a1, v4);
  return (unsigned int)started;
}


// ==================== 0x18001c980: TpmApiCleanupCmdBuf ====================
__int64 __fastcall TpmApiCleanupCmdBuf(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  unsigned int v3; // edi
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    v2 = (void *)a2[1];
    v3 = *(_DWORD *)a2;
    *(_OWORD *)a2 = 0;
    *((_OWORD *)a2 + 1) = 0;
    *((_OWORD *)a2 + 2) = 0;
    TpmApiCallbackFree(a1, 0x30u, a2);
    return TpmApiCallbackFree(a1, v3, v2);
  }
  return result;
}


// ==================== 0x18001c9dc: TpmApiCreateCmdBuf ====================
__int64 __fastcall TpmApiCreateCmdBuf(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  void *v5; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rcx
  _DWORD *v9; // [rsp+40h] [rbp+18h] BYREF
  void *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = nullptr;
  v9 = nullptr;
  if ( qword_180035AC0 == nullptr )
    goto LABEL_4;
  v4 = qword_180035AC0(a1, 4096, &v10);
  if ( v4 >= 0 )
  {
    if ( qword_180035AC0 == nullptr )
    {
LABEL_4:
      v4 = -2144796406;
      goto LABEL_11;
    }
    v4 = qword_180035AC0(a1, 48, &v9);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v6 = v9;
      if ( v10 != nullptr )
      {
        if ( v9 != nullptr )
        {
          v9[1] = 0;
          v4 = 0;
          v6[4] = 0;
          v6[5] = 0;
          *((_QWORD *)v6 + 4) = 0;
          *((_QWORD *)v6 + 5) = 0;
          *v6 = 4096;
          *((_QWORD *)v6 + 1) = v5;
          *((_QWORD *)v6 + 3) = v5;
          v7 = v9;
          v10 = nullptr;
          v9 = nullptr;
          *a2 = v7;
        }
        else
        {
          v4 = -2144796413;
        }
      }
      else
      {
        v4 = -2144796412;
      }
    }
  }
LABEL_11:
  TpmApiCallbackFree(a1, 0x1000u, v10);
  TpmApiCallbackFree(a1, 0x30u, v9);
  return (unsigned int)v4;
}


// ==================== 0x18001cae4: CmdBufAddUint16 ====================
__int64 __fastcall CmdBufAddUint16(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax
  unsigned int v3; // r8d

  v1 = 0;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      v2 = *(_DWORD *)(a1 + 20);
      v3 = *(_DWORD *)a1;
      if ( v2 > *(_DWORD *)a1 || v3 < 2 || v2 + 2 > v3 )
      {
        return (unsigned int)-2144796414;
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = 0;
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = -63;
        *(_DWORD *)(a1 + 20) += 2;
      }
    }
    else
    {
      return (unsigned int)-2144796416;
    }
  }
  else
  {
    return (unsigned int)-2144796412;
  }
  return v1;
}


// ==================== 0x18001cb44: CmdBufAddUint32 ====================
__int64 __fastcall CmdBufAddUint32(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  unsigned int v4; // eax
  unsigned int v5; // ecx

  v2 = 0;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      v4 = *(_DWORD *)(a1 + 20);
      v5 = *(_DWORD *)a1;
      if ( v4 > v5 || v5 < 4 || v4 + 4 > v5 )
      {
        return (unsigned int)-2144796414;
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = HIBYTE(a2);
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = BYTE2(a2);
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = BYTE1(a2);
        *(_BYTE *)(*(_QWORD *)(a1 + 24))++ = a2;
        *(_DWORD *)(a1 + 20) += 4;
      }
    }
    else
    {
      return (unsigned int)-2144796416;
    }
  }
  else
  {
    return (unsigned int)-2144796412;
  }
  return v2;
}


// ==================== 0x18001cbcc: CmdBufCheckResponse ====================
__int64 __fastcall CmdBufCheckResponse(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v5 = 0;
  v4 = 0;
  if ( a1 == 0 )
    return 2150170884LL;
  if ( *(_DWORD *)(a1 + 16) != 3 )
    return 2150170880LL;
  result = CmdBufGetUint16(a1, &v3);
  if ( (int)result >= 0 )
  {
    result = CmdBufGetUint32(a1, &v5);
    if ( (int)result >= 0 )
    {
      result = CmdBufGetUint32(a1, &v4);
      if ( (int)result >= 0 && v4 != 0 )
      {
        result = v4;
        if ( v4 < 0xFFF )
          return v4 | 0x80280000;
      }
    }
  }
  return result;
}


// ==================== 0x18001cc5c: CmdBufFinishCommand ====================
__int64 __fastcall CmdBufFinishCommand(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx
  int v3; // edx
  __int64 v4; // r10

  if ( a1 == 0 )
    return 2150170884LL;
  if ( *(_DWORD *)(a1 + 16) != 1 )
    return 2150170880LL;
  v2 = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8) + 2LL;
  *(_DWORD *)(a1 + 20) = 2;
  result = CmdBufAddUint32(a1, v2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v4 + 20) = v3;
    *(_DWORD *)(v4 + 16) = 2;
  }
  return result;
}


// ==================== 0x18001ccb4: CmdBufFinishResult ====================
__int64 __fastcall CmdBufFinishResult(__int64 a1)
{
  __int64 result; // rax

  result = 0;
  if ( a1 == 0 )
    return 2150170884LL;
  if ( *(_DWORD *)(a1 + 16) != 3 )
    return 2150170880LL;
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}


// ==================== 0x18001ccdc: CmdBufGetUint16 ====================
__int64 __fastcall CmdBufGetUint16(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // dx

  v2 = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    if ( a1 != 0 )
    {
      if ( *(_DWORD *)(a1 + 16) == 3 )
      {
        v5 = *(unsigned __int16 **)(a1 + 24);
        if ( (unsigned __int64)(v5 + 1) <= *(_QWORD *)(a1 + 8) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
        {
          v6 = _byteswap_ushort(*v5);
          *(_QWORD *)(a1 + 24) = v5 + 1;
          *a2 = v6;
        }
        else
        {
          return (unsigned int)-2144796415;
        }
      }
      else
      {
        return (unsigned int)-2144796416;
      }
    }
    else
    {
      return (unsigned int)-2144796412;
    }
  }
  else
  {
    return (unsigned int)-2144796413;
  }
  return v2;
}


// ==================== 0x18001cd50: CmdBufGetUint32 ====================
__int64 __fastcall CmdBufGetUint32(__int64 a1, int *a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *v4; // r11
  int v5; // edx

  v2 = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    if ( a1 != 0 )
    {
      if ( *(_DWORD *)(a1 + 16) == 3 )
      {
        v4 = *(unsigned __int8 **)(a1 + 24);
        if ( (unsigned __int64)(v4 + 4) <= *(_QWORD *)(a1 + 8) + (unsigned __int64)*(unsigned int *)(a1 + 20) )
        {
          v5 = v4[3] | ((v4[2] | (((*v4 << 8) | v4[1]) << 8)) << 8);
          *(_QWORD *)(a1 + 24) = v4 + 4;
          *a2 = v5;
        }
        else
        {
          return (unsigned int)-2144796415;
        }
      }
      else
      {
        return (unsigned int)-2144796416;
      }
    }
    else
    {
      return (unsigned int)-2144796412;
    }
  }
  else
  {
    return (unsigned int)-2144796413;
  }
  return v2;
}


// ==================== 0x18001cde0: CmdBufStartCommand ====================
__int64 __fastcall CmdBufStartCommand(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r10
  int v5; // r11d

  if ( a1 == 0 )
    return 2150170884LL;
  v2 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 24) = v2;
  *(_DWORD *)(a1 + 16) = 1;
  result = CmdBufAddUint16(a1);
  if ( (int)result >= 0 )
  {
    result = CmdBufAddUint32(v3, 0);
    if ( (int)result >= 0 )
      return CmdBufAddUint32(v4, v5);
  }
  return result;
}


// ==================== 0x18001ce40: CmdBufStartResult ====================
__int64 __fastcall CmdBufStartResult(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0;
  if ( a1 == 0 )
    return 2150170884LL;
  if ( *(_DWORD *)(a1 + 16) != 2 )
    return 2150170880LL;
  *(_DWORD *)(a1 + 16) = 3;
  *(_DWORD *)(a1 + 20) = a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  return result;
}


// ==================== 0x18001ce80: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x18001d070: _alloca_probe ====================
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


// ==================== 0x18001d0c4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18001d206: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180001D44;
}


// ==================== 0x18001d2f0: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18001d302: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18001d367: `Vml::VmpModuleInfo::Initalize'::`1'::catch$2 ====================
__int64 `Vml::VmpModuleInfo::Initalize'::`1'::catch$2()
{
  return 0;
}


// ==================== 0x18001d38b: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18001d39d: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18001d3af: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18001d418: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18001d48b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18001d4e3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18001d54c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18001d5bf: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x18001d632: `_VML_ETW_TRACE::SetVirtualMachineId'::`1'::catch$0 ====================
__int64 `_VML_ETW_TRACE::SetVirtualMachineId'::`1'::catch$0()
{
  return 0;
}


// ==================== 0x18001d67c: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x18001d68e: `Vml::VmDllModule<VmTpmModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<VmTpmModule>::AttachToProcess'::`1'::catch$0(
        Vml::VmModule<VmTpmModule> *a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a2 + 32) != 0 )
    Vml::VmModule<VmTpmModule>::Finalize(a1);
  throw;
}


// ==================== 0x18001d6b6: `Vml::Details::CacheModulePath'::`1'::dtor$0 ====================
void __fastcall `Vml::Details::CacheModulePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x18001d6c8: `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllGetClassObject'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllGetClassObject'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 32));
}


// ==================== 0x18001d6da: `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllGetClassObject'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllGetClassObject'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001d716: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$2 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
}


// ==================== 0x18001d728: `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllRegisterServer'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllRegisterServer'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 48));
}


// ==================== 0x18001d73a: `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllRegisterServer'::`1'::catch$2 ====================
__int64 __fastcall `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllRegisterServer'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001d776: `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllUnregisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<VmTpmModule,Vml::VmDllModule<VmTpmModule> >::DllUnregisterServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001d7b2: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmpModuleInfo::~VmpModuleInfo((Vml::VmpModuleInfo *)(a2 + 48));
}


// ==================== 0x18001d7c4: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x18001d7d6: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x18001d7e8: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x18001d80c: `VTpmDevice::DefineNvIndex'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::DefineNvIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_NV_DefineSpace::~TPMW8_NV_DefineSpace((tpm12class::TPMW8_NV_DefineSpace *)(a2 + 128));
}


// ==================== 0x18001d81e: `VTpmDevice::WriteNvIndex'::`1'::dtor$2 ====================
void __fastcall `VTpmDevice::WriteNvIndex'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)(a2 + 48));
}


// ==================== 0x18001d830: `VTpmDevice::WriteNvIndex'::`1'::dtor$3 ====================
void __fastcall `VTpmDevice::WriteNvIndex'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}


// ==================== 0x18001d854: `VTpmDevice::UndefineNvIndex'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::UndefineNvIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)(a2 + 480));
}


// ==================== 0x18001d866: `VTpmDevice::UndefineNvIndex'::`1'::dtor$1 ====================
void __fastcall `VTpmDevice::UndefineNvIndex'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_NV_UndefineSpace::~TPMW8_NV_UndefineSpace((tpm12class::TPMW8_NV_UndefineSpace *)(a2 + 128));
}


// ==================== 0x18001d878: `VTpmDevice::WriteNvIndex'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::WriteNvIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)(a2 + 560));
}


// ==================== 0x18001d88a: `VTpmDevice::WriteNvIndex'::`1'::dtor$1 ====================
void __fastcall `VTpmDevice::WriteNvIndex'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_NV_Write::~TPMW8_NV_Write((tpm12class::TPMW8_NV_Write *)(a2 + 128));
}


// ==================== 0x18001d89c: `VTpmDevice::VTpmDevice'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::VTpmDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 296) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 296) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 288) + 712LL));
  }
}


// ==================== 0x18001d8d9: `VTpmDevice::VTpmDevice'::`1'::dtor$1 ====================
void __fastcall `VTpmDevice::VTpmDevice'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::~VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>(*(Vml::VmComObjectBase<VTpmDevice, class Vml::VmComMultiInstanceObject<VTpmDevice>, 0> **)(a2 + 288));
}


// ==================== 0x18001d8eb: `VTpmDevice::VTpmDevice'::`1'::dtor$13 ====================
void __fastcall `VTpmDevice::VTpmDevice'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  VirtualDeviceBase::~VirtualDeviceBase(*(VirtualDeviceBase **)(a2 + 304));
}


// ==================== 0x18001d8fd: `VTpmDevice::VTpmDevice'::`1'::dtor$14 ====================
void __fastcall `VTpmDevice::VTpmDevice'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  Vml::VmCriticalSection::~VmCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 304) + 136LL));
}


// ==================== 0x18001d916: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xDA4,
    (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    a4);
  return 0;
}


// ==================== 0x18001d950: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18001d962: `VirtualDeviceBase::Initialize'::`1'::dtor$0 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 72));
}


// ==================== 0x18001d974: `VirtualDeviceBase::Initialize'::`1'::dtor$3 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x18001d9a1: `VirtualDeviceBase::Initialize'::`1'::dtor$7 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x18001d9ce: `VirtualDeviceBase::Initialize'::`1'::catch$11 ====================
__int64 __fastcall `VirtualDeviceBase::Initialize'::`1'::catch$11(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x18001da0d: `VirtualDeviceBaseLegacy::Initialize'::`1'::catch$0 ====================
__int64 __fastcall `VirtualDeviceBaseLegacy::Initialize'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x2E2,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x18001da49: `VTpmDevice::LogEkPubHash'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::LogEkPubHash'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 56));
}


// ==================== 0x18001da5b: `VTpmDevice::LogEkPubHash'::`1'::catch$1 ====================
__int64 `VTpmDevice::LogEkPubHash'::`1'::catch$1()
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4163u) != 0 )
    VmlDebugTrace(0x4163u, L"VTpmDevice::LogEkPubHash failed to allocate memory.");
  return 0;
}


// ==================== 0x18001da9f: `VTpmDevice::RenewEkCert'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::RenewEkCert'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 424));
}


// ==================== 0x18001dab1: `VTpmDevice::RenewEkCert'::`1'::dtor$1 ====================
void __fastcall `VTpmDevice::RenewEkCert'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 376));
}


// ==================== 0x18001dac3: `VTpmDevice::RenewEkCert'::`1'::dtor$2 ====================
void __fastcall `VTpmDevice::RenewEkCert'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned char *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned char *, unsigned char *, 0, std::nullptr_t>>> *)(a2 + 368));
}


// ==================== 0x18001dad5: `VTpmDevice::RenewEkCert'::`1'::dtor$3 ====================
void __fastcall `VTpmDevice::RenewEkCert'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned char *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned char *, unsigned char *, 0, std::nullptr_t>>> *)(a2 + 408));
}


// ==================== 0x18001dae7: `VTpmDevice::RenewEkCert'::`1'::dtor$4 ====================
void __fastcall `VTpmDevice::RenewEkCert'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,unsigned char *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned char *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned char *, unsigned char *, 0, std::nullptr_t>>> *)(a2 + 400));
}


// ==================== 0x18001daf9: `VTpmDevice::RenewEkCert'::`1'::catch$18 ====================
__int64 __fastcall `VTpmDevice::RenewEkCert'::`1'::catch$18(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 360) = wil::details::in1diag3::Log_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 488),
                            (void *)0x964,
                            (unsigned int)"onecore\\vm\\dv\\tpm\\vdev\\dll\\vtpmdevice.cpp",
                            a4);
  return 0;
}


// ==================== 0x18001db3b: `VmEventReportCommon'::`1'::dtor$0 ====================
void __fastcall `VmEventReportCommon'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 80));
}


// ==================== 0x18001db4d: `VTpmDevice::MapSharedMemory'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::MapSharedMemory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 64));
}


// ==================== 0x18001db5f: `VTpmDevice::UnmapSharedMemory'::`1'::dtor$0 ====================
void __fastcall `VTpmDevice::UnmapSharedMemory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 32));
}


// ==================== 0x18001db71: `Vml::VmComClassObject<VTpmDevice>::CreateInstance'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComClassObject<VTpmDevice>::CreateInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}


// ==================== 0x18001db95: `Vml::VmComClassObject<VTpmDevice>::CreateInstance'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComClassObject<VTpmDevice>::CreateInstance'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001dbd1: `Vml::VmComClassObject<VTpmDevice>::LockServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComClassObject<VTpmDevice>::LockServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001dc0d: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rcx

  *(_QWORD *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 56) = 0x8000000;
  v2 = *(volatile signed __int64 **)(a2 + 48);
  _InterlockedOr64(v2 + 2, *(_QWORD *)(a2 + 56));
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)v2);
  throw;
}


// ==================== 0x18001dc48: `Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::OpenSharedInternal'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::OpenSharedInternal'::`1'::catch$0(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  DWORD v4; // ebx

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  *(_DWORD *)(a2 + 80) = v4;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    *(_OWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 40) = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VTpmDevice>,class Vml::VmComClassObj"
                           "ect<class VTpmDevice> >::OpenSharedInternal";
    *(_DWORD *)(a2 + 48) = 357;
    *(_QWORD *)(a2 + 32) = L"Caught exception";
    VmlDebugTraceWithError(0x4000u, a2 + 32, v4);
  }
  return 0;
}


// ==================== 0x18001dcc2: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 80));
}


// ==================== 0x18001dcd4: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 112));
}


// ==================== 0x18001dce6: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 120));
}


// ==================== 0x18001dcf8: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x18001dd0a: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 72));
}


// ==================== 0x18001dd1c: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$6 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::dtor$6(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 96));
}


// ==================== 0x18001dd2e: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 64));
}


// ==================== 0x18001dd40: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 88));
}


// ==================== 0x18001dd52: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::catch$9 ====================
void __fastcall __noreturn `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_RegisterClass'::`1'::catch$9(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rcx

  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
  v3 = *(void **)(a2 + 48);
  if ( v3 != nullptr )
    CoTaskMemFree(v3);
  Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass();
  throw;
}


// ==================== 0x18001dd92: `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::catch$5 ====================
__int64 __fastcall `Vml::VmComObjectBase<VTpmDevice,Vml::VmComMultiInstanceObject<VTpmDevice>,0>::_UnregisterClass'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 48);
  if ( v2 != nullptr )
    CoTaskMemFree(v2);
  return 0;
}


// ==================== 0x18001ddcc: `wil::details::ReportFailure_CustomExceptionMsg<VmHostGuardianService::HgsException>'::`1'::dtor$0 ====================
void __fastcall `wil::details::ReportFailure_CustomExceptionMsg<VmHostGuardianService::HgsException>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  VmHostGuardianService::HgsException::~HgsException(*(VmHostGuardianService::HgsException **)(a2 + 64));
}


// ==================== 0x18001ddde: `VmHostGuardianService::HgsException::HgsException'::`1'::dtor$0 ====================
void __fastcall `VmHostGuardianService::HgsException::HgsException'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::ResultException::~ResultException(*(wil::ResultException **)(a2 + 48));
}


// ==================== 0x18001ddf0: `VmHostGuardianService::HgsException::HgsException'::`1'::dtor$0_0 ====================
void __fastcall `VmHostGuardianService::HgsException::HgsException'::`1'::dtor$0_0(__int64 a1, __int64 a2)
{
  wil::ResultException::~ResultException(*(wil::ResultException **)(a2 + 352));
}


// ==================== 0x18001def0: `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice> >::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VTpmDevice>,Vml::VmComClassObject<VTpmDevice>>::gm_SingletonLock);
}


// ==================== 0x18001df10: `dynamic atexit destructor for 'g_Module'' ====================
void **`dynamic atexit destructor for 'g_Module''()
{
  g_Module = &VmTpmModule::`vftable';
  return &VmTpmModule::`vftable';
}


// ==================== 0x18001df30: `dynamic atexit destructor for 'g_VmTpmVmlEtwTrace'' ====================
void `dynamic atexit destructor for 'g_VmTpmVmlEtwTrace''()
{
  ;
}

