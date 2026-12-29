// Binary: SfSEnclave.dll
// Group:  SfSEnclave.c
// Functions: 146

// ==================== 0x180001050: `dynamic atexit destructor for 'g_vtl0platformContext'' ====================
int `dynamic atexit destructor for 'g_vtl0platformContext''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_vtl0platformContext''_0);
}


// ==================== 0x180001070: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001094: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800010b0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800010e0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001138: dllmain_crt_process_attach ====================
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
    _scrt_fastfail(7);
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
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


// ==================== 0x18000124c: dllmain_crt_process_detach ====================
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
    _scrt_fastfail(7);
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}


// ==================== 0x1800012d0: dllmain_dispatch ====================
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
      JUMPOUT(0x1800013AELL);
  }
  return v7;
}


// ==================== 0x180001410: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001484: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800014bc: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( callnewh_0(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x180001500: _Init_thread_abort ====================
void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&g_tss_srw);
  *a1 = 0;
  ReleaseSRWLockExclusive(&g_tss_srw);
  WakeAllConditionVariable(&g_tss_cv);
}


// ==================== 0x180001540: _Init_thread_footer ====================
void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&g_tss_srw);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&g_tss_srw);
  WakeAllConditionVariable(&g_tss_cv);
}


// ==================== 0x1800015b0: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&g_tss_srw);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&g_tss_cv, &g_tss_srw, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&g_tss_srw);
}


// ==================== 0x180001630: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001670: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
    _isa_available_init();
  return 1;
}


// ==================== 0x180001690: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800016ac: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800016dc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800016f8: __scrt_dllmain_exception_filter ====================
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
  return seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180001760: __scrt_dllmain_uninitialize_c ====================
void _scrt_dllmain_uninitialize_c()
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    execute_onexit_table_0(&module_local_atexit_table);
  }
  else if ( (unsigned int)_scrt_stub_for_is_c_termination_complete() == 0 )
  {
    cexit_0();
  }
}


// ==================== 0x180001798: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800017b4: __scrt_initialize_crt ====================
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


// ==================== 0x1800017f4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
      _scrt_fastfail(5);
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table_0(&module_local_atexit_table) != 0
           || initialize_onexit_table_0(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x180001888: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001928: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001954: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001984: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( module_local_atexit_table._first == (_PVFV *)-1LL )
    v2 = crt_atexit_0((_PVFV)Func);
  else
    v2 = register_onexit_function_0(&module_local_atexit_table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x1800019c4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001a28: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(__type_info_root_node);
}


// ==================== 0x180001a3c: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list_0(__type_info_root_node);
}


// ==================== 0x180001a50: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001a74: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001a84: __scrt_fastfail ====================
void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}


// ==================== 0x180001ab4: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}


// ==================== 0x180001ae4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180001b0c: __isa_available_init ====================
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


// ==================== 0x180001cc0: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180001cf6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180001d02: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180001d0e: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}


// ==================== 0x180001d1a: malloc_0 ====================
// attributes: thunk
void *__cdecl malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180001d26: _seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180001d32: _initialize_onexit_table_0 ====================
// attributes: thunk
int __cdecl initialize_onexit_table_0(_onexit_table_t *Table)
{
  return _initialize_onexit_table(Table);
}


// ==================== 0x180001d3e: _register_onexit_function_0 ====================
// attributes: thunk
int __cdecl register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180001d4a: _execute_onexit_table_0 ====================
// attributes: thunk
int __cdecl execute_onexit_table_0(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180001d56: _crt_atexit_0 ====================
// attributes: thunk
int __cdecl crt_atexit_0(_PVFV Function)
{
  return _crt_atexit(Function);
}


// ==================== 0x180001d62: _cexit_0 ====================
// attributes: thunk
void __cdecl cexit_0()
{
  _cexit();
}


// ==================== 0x180001d6e: free_0 ====================
// attributes: thunk
void __cdecl free_0(void *Block)
{
  free(Block);
}


// ==================== 0x180001d7a: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180001d86: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180001d9e: __std_type_info_destroy_list_0 ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list_0(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180001daa: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180001db8: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180001dc4: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002110: ?FormatMessageW@@YAKZZ ====================
__int64 FormatMessageW()
{
  return 0;
}


// ==================== 0x180002130: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  int v9; // ebp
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
  unsigned __int16 *v24; // [rsp+20h] [rbp-258h]
  __int64 v25; // [rsp+20h] [rbp-258h]
  __int64 v26; // [rsp+28h] [rbp-250h]
  __int64 v27; // [rsp+30h] [rbp-248h]
  unsigned __int16 v28[256]; // [rsp+40h] [rbp-238h] BYREF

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
  v7 = (const char *)&unk_1800084CF;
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
  memset_0(v28, 0, sizeof(v28));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v9, v28, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    HIDWORD(v27) = 0;
    HIDWORD(v26) = 0;
    v24 = v28;
    FormatMessageW();
  }
  v10 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const unsigned __int16 **)(a3 + 128);
  if ( v11 != nullptr )
  {
    LODWORD(v24) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs(%u)\\%hs!%p: ", v11, v24, v13, v12);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs!%p: ", v13, v12);
  }
  v15 = (wil::details *)v14;
  v16 = *(const unsigned __int16 **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v10, L"(caller: %p) ", v16);
  LODWORD(v27) = v9;
  LODWORD(v26) = GetCurrentThreadId();
  LODWORD(v25) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v10,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v7,
                          v25,
                          v26,
                          v27,
                          v28);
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


// ==================== 0x1800023f4: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800025c4: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wchar_t *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int16 *v5; // rdi
  __int64 v6; // rax
  const unsigned __int16 *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v5 = this;
  StringCchVPrintfW(this, (a2 - (char *)this) >> 1, a3, (char *)&v8);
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


// ==================== 0x180002618: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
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


// ==================== 0x180002670: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180002770: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180002784: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rsi
  __int64 v5; // r14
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
  __int64 v32; // rdi
  __int64 v33; // r8
  void **v34; // rdi
  __int64 v35; // r14
  volatile signed __int32 *v36; // rcx
  unsigned __int64 v37; // r14
  void *v38; // rbx
  HANDLE ProcessHeap; // rax
  rsize_t v40; // rdx
  char *v41; // rbx
  _WORD *v42; // r8
  char *v43; // rdi
  char **v44; // r14
  __int64 v45; // rax
  unsigned __int64 v46; // r12
  _BYTE *v47; // r8
  char **v48; // r12
  __int64 v49; // r14
  rsize_t v50; // r14
  _BYTE *v51; // r8
  char **v52; // r12
  __int64 v53; // r14
  rsize_t v54; // r14
  _BYTE *v55; // r8
  char **v56; // r12
  __int64 v57; // r14
  rsize_t v58; // r14
  _BYTE *v59; // r8
  char **v60; // r12
  __int64 v61; // r14
  rsize_t v62; // r14
  _BYTE *v63; // r8
  char **v64; // r12
  __int64 v65; // r14
  rsize_t v66; // r14
  _BYTE *v67; // r8
  char **v68; // r12
  __int64 v69; // r14
  rsize_t v70; // r14
  _WORD *v71; // r8
  char **v72; // r14
  __int64 v73; // rax
  unsigned __int64 v74; // r12
  _BYTE *v75; // r8
  char **v76; // r12
  __int64 v77; // r14
  rsize_t v78; // r14
  _WORD *v79; // r8
  char **v80; // r14
  rsize_t v81; // rsi
  __int64 v82; // [rsp+50h] [rbp+8h]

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
    v82 = 2 * v7 + 2;
  }
  else
  {
    v82 = 2;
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
  v37 = v82 + v9 + v12 + v15 + v18 + v21 + v35;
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
  v40 = *((_QWORD *)this + 20);
  v41 = (char *)(((unsigned __int64)*v34 + 4) & -(__int64)(*v34 != nullptr));
  if ( v41 != nullptr )
  {
    v42 = *((_WORD **)a2 + 3);
    v43 = &v41[v40];
    v44 = (char **)((char *)this + 24);
    if ( v41 == &v41[v40] )
      goto LABEL_67;
    if ( v42 == nullptr )
      goto LABEL_67;
    if ( *v42 == 0 )
      goto LABEL_67;
    v45 = -1;
    do
      ++v45;
    while ( v42[v45] != 0 );
    v46 = 2 * v45 + 2;
    if ( v40 >= v46 )
    {
      memcpy_s(v41, v40, v42, 2 * v45 + 2);
      if ( this != (wil::StoredFailureInfo *)-24LL )
        *v44 = v41;
      v41 += v46;
    }
    else
    {
LABEL_67:
      if ( this != (wil::StoredFailureInfo *)-24LL )
        *v44 = nullptr;
    }
    v47 = *((_BYTE **)a2 + 5);
    v48 = (char **)((char *)this + 40);
    if ( v41 == v43 )
      goto LABEL_78;
    if ( v47 == nullptr )
      goto LABEL_78;
    if ( *v47 == 0 )
      goto LABEL_78;
    v49 = -1;
    do
      ++v49;
    while ( v47[v49] != 0 );
    v50 = v49 + 1;
    if ( v43 - v41 >= v50 )
    {
      memcpy_s(v41, v43 - v41, v47, v50);
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v48 = v41;
      v41 += v50;
    }
    else
    {
LABEL_78:
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v48 = nullptr;
    }
    v51 = *((_BYTE **)a2 + 6);
    v52 = (char **)((char *)this + 48);
    if ( v41 == v43 )
      goto LABEL_89;
    if ( v51 == nullptr )
      goto LABEL_89;
    if ( *v51 == 0 )
      goto LABEL_89;
    v53 = -1;
    do
      ++v53;
    while ( v51[v53] != 0 );
    v54 = v53 + 1;
    if ( v43 - v41 >= v54 )
    {
      memcpy_s(v41, v43 - v41, v51, v54);
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v52 = v41;
      v41 += v54;
    }
    else
    {
LABEL_89:
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v52 = nullptr;
    }
    v55 = *((_BYTE **)a2 + 7);
    v56 = (char **)((char *)this + 56);
    if ( v41 == v43 )
      goto LABEL_100;
    if ( v55 == nullptr )
      goto LABEL_100;
    if ( *v55 == 0 )
      goto LABEL_100;
    v57 = -1;
    do
      ++v57;
    while ( v55[v57] != 0 );
    v58 = v57 + 1;
    if ( v43 - v41 >= v58 )
    {
      memcpy_s(v41, v43 - v41, v55, v58);
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v56 = v41;
      v41 += v58;
    }
    else
    {
LABEL_100:
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v56 = nullptr;
    }
    v59 = *((_BYTE **)a2 + 9);
    v60 = (char **)((char *)this + 72);
    if ( v41 == v43 )
      goto LABEL_111;
    if ( v59 == nullptr )
      goto LABEL_111;
    if ( *v59 == 0 )
      goto LABEL_111;
    v61 = -1;
    do
      ++v61;
    while ( v59[v61] != 0 );
    v62 = v61 + 1;
    if ( v43 - v41 >= v62 )
    {
      memcpy_s(v41, v43 - v41, v59, v62);
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v60 = v41;
      v41 += v62;
    }
    else
    {
LABEL_111:
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v60 = nullptr;
    }
    v63 = *((_BYTE **)a2 + 16);
    v64 = (char **)((char *)this + 128);
    if ( v41 == v43 )
      goto LABEL_122;
    if ( v63 == nullptr )
      goto LABEL_122;
    if ( *v63 == 0 )
      goto LABEL_122;
    v65 = -1;
    do
      ++v65;
    while ( v63[v65] != 0 );
    v66 = v65 + 1;
    if ( v43 - v41 >= v66 )
    {
      memcpy_s(v41, v43 - v41, v63, v66);
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v64 = v41;
      v41 += v66;
    }
    else
    {
LABEL_122:
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v64 = nullptr;
    }
    v67 = *((_BYTE **)a2 + 14);
    v68 = (char **)((char *)this + 112);
    if ( v41 == v43 )
      goto LABEL_133;
    if ( v67 == nullptr )
      goto LABEL_133;
    if ( *v67 == 0 )
      goto LABEL_133;
    v69 = -1;
    do
      ++v69;
    while ( v67[v69] != 0 );
    v70 = v69 + 1;
    if ( v43 - v41 >= v70 )
    {
      memcpy_s(v41, v43 - v41, v67, v70);
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v68 = v41;
      v41 += v70;
    }
    else
    {
LABEL_133:
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v68 = nullptr;
    }
    v71 = *((_WORD **)a2 + 15);
    v72 = (char **)((char *)this + 120);
    if ( v41 == v43 )
      goto LABEL_144;
    if ( v71 == nullptr )
      goto LABEL_144;
    if ( *v71 == 0 )
      goto LABEL_144;
    v73 = -1;
    do
      ++v73;
    while ( v71[v73] != 0 );
    v74 = 2 * v73 + 2;
    if ( v43 - v41 >= v74 )
    {
      memcpy_s(v41, v43 - v41, v71, 2 * v73 + 2);
      if ( this != (wil::StoredFailureInfo *)-120LL )
        *v72 = v41;
      v41 += v74;
    }
    else
    {
LABEL_144:
      if ( this != (wil::StoredFailureInfo *)-120LL )
        *v72 = nullptr;
    }
    v75 = *((_BYTE **)a2 + 11);
    v76 = (char **)((char *)this + 88);
    if ( v41 == v43 )
      goto LABEL_155;
    if ( v75 == nullptr )
      goto LABEL_155;
    if ( *v75 == 0 )
      goto LABEL_155;
    v77 = -1;
    do
      ++v77;
    while ( v75[v77] != 0 );
    v78 = v77 + 1;
    if ( v43 - v41 >= v78 )
    {
      memcpy_s(v41, v43 - v41, v75, v78);
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v76 = v41;
      v41 += v78;
    }
    else
    {
LABEL_155:
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v76 = nullptr;
    }
    v79 = *((_WORD **)a2 + 12);
    v80 = (char **)((char *)this + 96);
    if ( v41 == v43 || v79 == nullptr || *v79 == 0 )
      goto LABEL_165;
    do
      ++v3;
    while ( v79[v3] != 0 );
    v81 = 2 * v3 + 2;
    if ( v43 - v41 >= v81 )
    {
      memcpy_s(v41, v43 - v41, v79, v81);
      if ( this != (wil::StoredFailureInfo *)-96LL )
        *v80 = v41;
      v41 += v81;
    }
    else
    {
LABEL_165:
      if ( this != (wil::StoredFailureInfo *)-96LL )
        *v80 = nullptr;
    }
    memset_0(v41, 0, v43 - v41);
  }
}


// ==================== 0x180002d8c: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCchPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v5; // edi
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  int v8; // eax
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = 0;
    v6 = a2 - 1;
    v7 = _local_stdio_printf_options();
    v8 = __stdio_common_vswprintf(*v7 | 1, Buffer, v6, a3, nullptr, va);
    if ( v8 < 0 || v8 > v6 )
    {
      v5 = 0x8007007A;
    }
    else if ( v8 != v6 )
    {
      return v5;
    }
    Buffer[v6] = 0;
    return v5;
  }
  v5 = 0x80070057;
  if ( a2 != 0 )
    *Buffer = 0;
  return v5;
}


// ==================== 0x180002e30: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
__int64 __fastcall StringCchVPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned int v7; // edi
  size_t v8; // rsi
  unsigned __int64 *v9; // rax
  int v10; // eax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v7 = 0;
    v8 = a2 - 1;
    v9 = _local_stdio_printf_options();
    v10 = __stdio_common_vswprintf(*v9 | 1, Buffer, v8, a3, nullptr, a4);
    if ( v10 < 0 || v10 > v8 )
    {
      v7 = 0x8007007A;
    }
    else if ( v10 != v8 )
    {
      return v7;
    }
    Buffer[v8] = 0;
    return v7;
  }
  v7 = 0x80070057;
  if ( a2 != 0 )
    *Buffer = 0;
  return v7;
}


// ==================== 0x180002ee0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180002f0c: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180003010: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180003120: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000313c: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800031f0: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800031fc: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x180003254: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  bool v14; // zf
  const struct wil::FailureInfo *v15; // rdx
  wil::details::in1diag3 *v16; // rcx
  const struct wil::FailureInfo *v17; // r9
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
  if ( a8 == nullptr || (v14 = *(_WORD *)a8 == 0, v23 = a8, v14) )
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
    ModuleName = wil::details::g_pfnGetModuleName(v16);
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
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v16);
  if ( (wil::g_fIsDebuggerPresent
     || wil::g_pfnIsDebuggerPresent != nullptr && (unsigned __int8)wil::g_pfnIsDebuggerPresent(v16) != 0)
    && (v19 & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, OutputString, 2048, v17);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v18, v17);
    OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v18, 0, 0, v17);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v16);
  if ( (v19 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v18, v15);
}


// ==================== 0x180003504: ?CheckForVTL0Buffer@@YAJQEBX_K@Z ====================
__int64 __fastcall CheckForVTL0Buffer(char *a1, __int64 a2)
{
  char *v2; // rdi
  int v4; // esi
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = &a1[a2];
  if ( &a1[a2] < a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
  else
  {
    v4 = InitializeEnclaveDetails();
    result = 0;
    if ( v4 >= 0 )
    {
      if ( v2 > details::EnclaveMemoryBegin && a1 < details::EnclaveMemoryEnd )
        return 2147500037LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
        (const char *)(unsigned int)v4,
        v6);
      return (unsigned int)v4;
    }
  }
  return result;
}


// ==================== 0x180003598: ?CheckForVTL1Buffer@@YAJQEBX_K@Z ====================
__int64 __fastcall CheckForVTL1Buffer(char *a1, __int64 a2)
{
  char *v2; // rdi
  int v4; // esi
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = &a1[a2];
  if ( &a1[a2] < a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
  else
  {
    v4 = InitializeEnclaveDetails();
    result = 0;
    if ( v4 >= 0 )
    {
      if ( a1 < details::EnclaveMemoryBegin || v2 > details::EnclaveMemoryEnd )
        return 2147500037LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
        (const char *)(unsigned int)v4,
        v6);
      return (unsigned int)v4;
    }
  }
  return result;
}


// ==================== 0x18000362c: ?InitializeEnclaveDetails@@YAJXZ ====================
__int64 __fastcall InitializeEnclaveDetails()
{
  unsigned int v0; // ebx
  HRESULT v1; // eax
  unsigned int v2; // edi
  ENCLAVE_INFORMATION EnclaveInformation; // [rsp+20h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v0 = 0;
  if ( details::EnclaveMemoryBoundsCalculated != 0 )
  {
LABEL_6:
    if ( details::EnclaveMemoryBegin == nullptr || details::EnclaveMemoryEnd == nullptr )
      return (unsigned int)-2147467259;
    return v0;
  }
  memset_0(&EnclaveInformation, 0, sizeof(EnclaveInformation));
  v1 = EnclaveGetEnclaveInformation(0xB0u, &EnclaveInformation);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
      (const char *)(unsigned int)v1,
      EnclaveInformation.EnclaveType);
    return v2;
  }
  details::EnclaveMemoryBegin = EnclaveInformation.BaseAddress;
  if ( (char *)EnclaveInformation.BaseAddress + EnclaveInformation.Size >= EnclaveInformation.BaseAddress )
  {
    details::EnclaveMemoryEnd = (char *)EnclaveInformation.BaseAddress + EnclaveInformation.Size;
    details::EnclaveMemoryBoundsCalculated = 1;
    goto LABEL_6;
  }
  v0 = 0x80004005;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D,
    (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\memoryutil.cpp",
    (const char *)0x80004005LL,
    EnclaveInformation.EnclaveType);
  return v0;
}


// ==================== 0x180003730: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180003750: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180003764: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180003784: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x1800037ac: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000385c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180003888: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x1800039e4: ?EvaluateCopilotRequirements@PlatformEvaluator@@AEAAJXZ ====================
__int64 __fastcall PlatformEvaluator::EvaluateCopilotRequirements(PlatformEvaluator *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  void *v4; // rbx
  char v5; // di
  size_t v11; // rbx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // r14
  size_t v14; // rax
  void *v15; // rax
  void **v16; // rcx
  int v17; // r15d
  void **v18; // rcx
  LPVOID ReturnValue; // [rsp+20h] [rbp-60h] BYREF
  _QWORD Src[2]; // [rsp+28h] [rbp-58h] BYREF
  void *Buf1[2]; // [rsp+38h] [rbp-48h] BYREF
  size_t Size; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int128 v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( g_vtl0platformContext == nullptr )
  {
    v1 = -2147418113;
    v2 = 61;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\platform_enforce.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = *((void **)g_vtl0platformContext + 1);
  memset_0(v4, 0, 0x1000u);
  ReturnValue = nullptr;
  v5 = 1;
  if ( !CallEnclave(*(LPENCLAVE_ROUTINE *)g_vtl0platformContext, v4, true, &ReturnValue) )
  {
    v1 = -2147467259;
    v2 = 67;
    goto LABEL_3;
  }
  if ( (int)ReturnValue < 0 )
  {
    v1 = -2147467259;
    v2 = 68;
    goto LABEL_3;
  }
  v25 = 0;
  v24 = 0;
  v1 = CopyFromVTL0ToVTL1(&v24, v4, 0x18u);
  if ( v1 < 0 )
  {
    v2 = 71;
    goto LABEL_3;
  }
  _RAX = 0;
  __asm { cpuid }
  Src[0] = __PAIR64__(_RDX, _RBX);
  v11 = -1;
  Src[1] = (unsigned int)_RCX;
  *(_OWORD *)Buf1 = 0;
  do
    ++v11;
  while ( *((_BYTE *)Src + v11) != 0 );
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  if ( v11 <= 0xF )
  {
    Size = v11;
    v23 = 15;
    memcpy_0(Buf1, Src, v11);
    *((_BYTE *)Buf1 + v11) = 0;
    v12 = v23;
    v11 = Size;
    v13 = Buf1[0];
    goto LABEL_29;
  }
  if ( (v11 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v14 = 0x8000000000000027uLL;
LABEL_17:
    v15 = operator new(v14);
    if ( v15 == nullptr )
      _invalid_parameter_noinfo_noreturn();
    v13 = (_QWORD *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v13 - 1) = v15;
    goto LABEL_28;
  }
  v12 = v11 | 0xF;
  if ( (v11 | 0xF) < 0x16 )
    v12 = 22;
  if ( v12 + 1 >= 0x1000 )
  {
    v14 = v12 + 40;
    if ( v12 + 40 < v12 + 1 )
      __scrt_throw_std_bad_array_new_length();
    goto LABEL_17;
  }
  if ( v12 == -1 )
    v13 = nullptr;
  else
    v13 = operator new(v12 + 1);
LABEL_28:
  Buf1[0] = v13;
  Size = v11;
  v23 = v12;
  memcpy_0(v13, Src, v11);
  *((_BYTE *)v13 + v11) = 0;
LABEL_29:
  v16 = Buf1;
  v17 = DWORD1(v24);
  if ( v12 > 0xF )
    v16 = (void **)v13;
  if ( v11 != 12
    || memcmp_0(v16, "GenuineIntel", 0xCu) != 0
    || (_DWORD)v24 != 32902
    || v17 != 25662 && v17 != 45118 && v17 != 55069 )
  {
    v18 = Buf1;
    if ( v12 > 0xF )
      v18 = (void **)v13;
    if ( v11 == 12 && memcmp_0(v18, "AuthenticAMD", 0xCu) == 0 && (_DWORD)v24 == 4130 )
    {
      if ( v17 == 6128 || (unsigned int)(v17 - 6129) <= 2 )
        goto LABEL_48;
LABEL_47:
      v5 = 0;
      goto LABEL_48;
    }
    if ( (_DWORD)v24 != 4318 || v17 != 8202 )
      goto LABEL_47;
  }
LABEL_48:
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Buf1);
  if ( v5 == 0 && BYTE4(v25) == 0 )
  {
    v1 = -2147467259;
    v2 = 96;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x180003cec: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180003d14: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180003d2c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003d64: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003d90: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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
  unsigned int v13; // r8d
  const char *v14; // r9
  const char *v15; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-B8h]
  _BYTE v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  _BYTE v21[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v22[2048]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (unsigned int)a2;
  memset_0(v22, 0, sizeof(v22));
  v18[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v22[v8] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v21, &v22[v8], 2048 - v8, v18),
        v11 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v19 = v11,
        v20 = v9,
        (int)v11 >= 0) )
  {
    LODWORD(v19) = -2147024322;
    HIDWORD(v19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v20 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v6,
      v13,
      v14,
      v15,
      a6,
      &v19,
      (const struct wil::details::ResultStatus *)v22,
      v16,
      v17);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v6,
    (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
    v10,
    v15,
    a6,
    &v19,
    (const struct wil::details::ResultStatus *)v22,
    v16,
    v17);
  return (unsigned int)v19;
}


// ==================== 0x180003ed8: ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<1>(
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
  const char *v9; // r9
  unsigned int v10; // r8d
  wil::details *v11; // r10
  const char *v12; // [rsp+20h] [rbp-48h]
  char *v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Msg<1>(v11, (void *)(unsigned int)v9, v10, v9, v12, a6, v14, a8, a9, v13);
}


// ==================== 0x180003f44: ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_Msg<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9)
{
  const char *v9; // r9
  unsigned int v11; // ebp
  const char *v13; // [rsp+20h] [rbp-2068h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-2048h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-2040h]
  wchar_t Buffer[2048]; // [rsp+50h] [rbp-2038h] BYREF
  wchar_t v17[2048]; // [rsp+1050h] [rbp-1038h] BYREF

  v9 = (const char *)a8;
  v11 = (unsigned int)a2;
  if ( a8 != nullptr )
  {
    if ( a9 != nullptr )
    {
      StringCchPrintfW(v17, 2048, L"%hs");
      StringCchVPrintfW(Buffer, 2048, v17, a9);
    }
    else
    {
      StringCchPrintfW(Buffer, 2048, L"%hs");
    }
  }
  else
  {
    Buffer[0] = 0;
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v11,
    a3,
    v9,
    v13,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)Buffer,
    v14,
    v15);
}


// ==================== 0x18000403c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v10; // esi
  int v12; // r15d
  int v13; // ecx
  bool v14; // zf
  const struct wil::FailureInfo *v15; // rdx
  __int64 v16; // rcx
  const struct wil::FailureInfo *v17; // r9
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v22; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v23; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  const char *v27; // [rsp+58h] [rbp-A8h]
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
  WCHAR OutputString[2064]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v10 = (int)a2;
  memset_0(&v18, 0, 0x98u);
  OutputString[0] = 0;
  v38[0] = 0;
  v20 = *a7;
  v21 = a7[1];
  v12 = wil::details::RecordFailFast((wil::details *)(unsigned int)v20);
  v18 = 3;
  v13 = 0;
  if ( a7[2] == 1 )
    v13 = 8;
  v19 = v13;
  v22 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v14 = *(_WORD *)a8 == 0, v23 = a8, v14) )
    v23 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v27 = "onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp";
  v28 = v10;
  v29 = v12;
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
    ModuleName = wil::details::g_pfnGetModuleName(v16);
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
  {
    v20 = -2147418113;
    v21 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || wil::g_pfnIsDebuggerPresent != nullptr && (unsigned __int8)wil::g_pfnIsDebuggerPresent(v16) != 0)
    && (v19 & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, OutputString, 2048, v17);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v18, v17);
    OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v18, 0, 0, v17);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v16);
  wil::details::WilFailFast((wil::details *)&v18, v15);
}


// ==================== 0x1800042c4: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v10; // esi
  bool v12; // r15
  int v13; // ebx
  int v14; // ecx
  __int64 v15; // rdx
  const struct wil::FailureInfo *v16; // rdx
  wil::details::in1diag3 *v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  char v19; // bl
  const struct wil::FailureInfo *v20; // rdx
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+24h] [rbp-DCh]
  int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  const char *v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+64h] [rbp-9Ch]
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int128 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int128 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v39; // [rsp+A8h] [rbp-58h]
  wil::details *v40; // [rsp+B0h] [rbp-50h]
  char v41[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2064]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v10 = (int)a2;
  v12 = g_pfnThrowPlatformException != 0;
  memset_0(&v21, 0, 0x98u);
  OutputString[0] = 0;
  v41[0] = 0;
  v23 = *a7;
  v24 = a7[1];
  v13 = wil::details::RecordException((wil::details *)(unsigned int)v23);
  v21 = 0;
  v14 = 0;
  if ( *(_DWORD *)(v15 + 8) == 1 )
    v14 = 8;
  v22 = v14;
  v25 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v26 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v30 = "onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp";
  v31 = v10;
  v32 = v13;
  v28 = 0;
  v29 = 0;
  v39 = a6;
  v40 = this;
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
    wil::details::g_pfnNotifyFailure(&v21);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v21, v41, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v21);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v12 && (v22 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v21);
  if ( v23 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v17);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr || (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0)
    || (v19 = 1, (v22 & 2) != 0) )
  {
    v19 = 0;
  }
  if ( v12 || v19 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v21, OutputString, 2048, v18);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v21, v18);
    if ( v19 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v21, 0, 0, v18);
  }
  if ( ((v22 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  if ( (v22 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v21, v16);
  if ( v12 )
    ((void (__fastcall *)(int *, WCHAR *))g_pfnThrowPlatformException)(&v21, OutputString);
  wil::ThrowResultException((wil *)&v21, v16);
  wil::details::WilFailFast((wil::details *)&v21, v20);
}


// ==================== 0x180004580: ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  unsigned int v8; // ebx
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  unsigned int v12; // r8d
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  v10 = wil::details::ResultStatus::FromStatus(v20, (unsigned int)a7, a3, a4);
  v11 = *(_QWORD *)v10;
  v19 = *(_DWORD *)(v10 + 8);
  v18 = v11;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v12, v13, v14, a6, &v18, v15, v16, v17);
}


// ==================== 0x1800045dc: ??$_Insert_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE_K@Z ====================
unsigned __int8 *__fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char *>(
        unsigned __int8 **a1,
        unsigned __int8 *a2,
        const void *a3,
        size_t a4)
{
  unsigned __int8 *v8; // rsi
  unsigned __int8 *v9; // r15
  unsigned __int8 *v10; // rdx
  unsigned __int8 *result; // rax
  char *v12; // rcx
  size_t v13; // rdi
  size_t v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  size_t v17; // rcx
  void *v18; // rax
  unsigned __int8 *v19; // rsi
  size_t v20; // r13
  size_t v21; // r8
  unsigned __int8 *v22; // rdx
  unsigned __int8 *v23; // rcx
  std::allocator<unsigned char> *v24; // rcx
  unsigned __int8 *v25; // rcx
  char *v26; // rdi
  char *v27; // rdi
  unsigned __int8 *v28; // [rsp+20h] [rbp-48h]
  char *v29; // [rsp+28h] [rbp-40h]
  char *v30; // [rsp+70h] [rbp+8h]
  unsigned __int64 v31; // [rsp+78h] [rbp+10h]
  unsigned __int8 *v33; // [rsp+88h] [rbp+20h]

  v8 = *a1;
  v28 = *a1;
  v9 = a1[1];
  v10 = a1[2];
  result = (unsigned __int8 *)(v10 - v9);
  if ( a4 != 0 )
  {
    if ( a4 > (unsigned __int64)result )
    {
      v12 = (char *)(v9 - v8);
      v30 = (char *)(v9 - v8);
      v13 = 0x7FFFFFFFFFFFFFFFLL;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
        std::vector<unsigned char>::_Xlength();
      v14 = (size_t)&v12[a4];
      v29 = &v12[a4];
      v15 = v10 - v8;
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
      {
        v13 = v14;
        if ( v16 + v15 >= v14 )
          v13 = v16 + v15;
        if ( v13 < 0x1000 )
        {
          if ( v13 != 0 )
          {
            v19 = (unsigned __int8 *)operator new(v13);
            v33 = v19;
            v31 = v13;
            goto LABEL_17;
          }
          v19 = nullptr;
          v31 = 0;
LABEL_16:
          v33 = v19;
LABEL_17:
          v20 = a2 - v28;
          try
          {
            memmove_0(&v19[v20], a3, a4);
            if ( a4 == 1 && a2 == v9 )
            {
              v21 = (size_t)v30;
              v22 = v28;
              v23 = v19;
            }
            else
            {
              memmove_0(v19, v28, v20);
              v23 = &v19[v20 + a4];
              v21 = v9 - a2;
              v22 = a2;
            }
            memmove_0(v23, v22, v21);
          }
          catch ( ... )
          {
            std::allocator<unsigned char>::deallocate(v24, v33, v31);
            throw;
          }
          v25 = *a1;
          if ( *a1 == nullptr )
            goto LABEL_28;
          if ( (unsigned __int64)(a1[2] - v25) < 0x1000 )
          {
LABEL_27:
            operator delete(v25);
LABEL_28:
            *a1 = v19;
            a1[1] = (unsigned __int8 *)&v29[(_QWORD)v19];
            result = &v19[v13];
            a1[2] = &v19[v13];
            return result;
          }
          if ( (unsigned __int64)&v25[-*((_QWORD *)v25 - 1) - 8] <= 0x1F )
          {
            v25 = *((unsigned __int8 **)v25 - 1);
            goto LABEL_27;
          }
LABEL_30:
          _invalid_parameter_noinfo_noreturn();
        }
        v17 = v13 + 39;
        v31 = v13;
        if ( v13 + 39 < v13 )
          __scrt_throw_std_bad_array_new_length();
      }
      else
      {
        v31 = 0x7FFFFFFFFFFFFFFFLL;
        v17 = 0x8000000000000026uLL;
      }
      v18 = operator new(v17);
      if ( v18 == nullptr )
        goto LABEL_30;
      v19 = (unsigned __int8 *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v19 - 1) = v18;
      goto LABEL_16;
    }
    if ( a4 >= v9 - a2 )
    {
      v27 = (char *)&a2[a4];
      memmove_0(&a2[a4], a2, v9 - a2);
      a1[1] = (unsigned __int8 *)&v27[v9 - a2];
    }
    else
    {
      v26 = (char *)&v9[-a4];
      memmove_0(v9, &v9[-a4], a4);
      a1[1] = &v9[a4];
      memmove_0(&v9[-(v26 - (char *)a2)], a2, v26 - (char *)a2);
    }
    return (unsigned __int8 *)memmove_0(a2, a3, a4);
  }
  return result;
}


// ==================== 0x180004864: ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z ====================
unsigned __int8 *__fastcall std::_Move_unchecked<unsigned char *,unsigned char *>(
        unsigned __int8 *Src,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v4; // rbx

  v4 = a2 - Src;
  memmove_0(a3, Src, a2 - Src);
  return &a3[v4];
}


// ==================== 0x18000489c: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<unsigned char, class std::allocator<unsigned char>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  size_t v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rcx
  void *v10; // rax
  _QWORD *v11; // rdi
  std::allocator<unsigned char> *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+50h] [rbp+18h]

  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<unsigned char>::_Xlength();
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
    v14 = v5;
    if ( v5 < 0x1000 )
    {
      if ( v5 != 0 )
        v11 = operator new(v5);
      else
        v11 = nullptr;
      goto LABEL_27;
    }
    v9 = v5 + 39;
    v14 = v5;
    if ( v5 + 39 <= v5 )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    v9 = 0x8000000000000026uLL;
  }
  v10 = operator new(v9);
  if ( v10 == nullptr )
    goto LABEL_21;
  v11 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v11 - 1) = v10;
LABEL_27:
  try
  {
    memset_0((char *)v11 + v6, 0, a2 - v6);
    memmove_0(v11, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned char>::deallocate(v12, (unsigned __int8 *const)v11, v14);
    throw;
  }
  v13 = *(void **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( *((_QWORD *)this + 2) - (_QWORD)v13 < 0x1000u )
    {
LABEL_19:
      operator delete(v13);
      goto LABEL_20;
    }
    if ( (unsigned __int64)v13 - *((_QWORD *)v13 - 1) - 8 <= 0x1F )
    {
      v13 = *((void **)v13 - 1);
      goto LABEL_19;
    }
LABEL_21:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_20:
  *(_QWORD *)this = v11;
  *((_QWORD *)this + 1) = (char *)v11 + a2;
  *((_QWORD *)this + 2) = (char *)v11 + v5;
}


// ==================== 0x180004a00: ??$assign@PEAE$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEAE0@Z ====================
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


// ==================== 0x180004c9c: `anonymous namespace'::DecryptImpl ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall `anonymous namespace'::DecryptImpl(void *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  const char *v5; // r9
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  HANDLE v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  void *v15; // rcx
  HANDLE v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  HANDLE v19; // rax
  void *v20[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  void *v22[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v2 = `anonymous namespace'::ValidatePlatform();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0x20u);
    v9 = `anonymous namespace'::ValidateParamerterAndCopyToVTL1(a1, v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v9);
      if ( v8 != nullptr )
      {
        v11 = GetProcessHeap();
        HeapFree(v11, 0, v8);
      }
      return v10;
    }
    *(__m128i *)v22 = 0;
    v23 = 0;
    std::vector<unsigned char>::assign<unsigned char *,0>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v22,
      (unsigned __int8 *)v8[1],
      (unsigned __int8 *)(v8[1] + *v8));
    `anonymous namespace'::DecryptPackedData((std::vector<unsigned char, class std::allocator<unsigned char>> *)v20);
    v12 = CopyFromVTL1ToVTL0((void *const)v8[3], v20[0], (char *)v20[1] - (char *)v20[0]);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v12);
      v14 = v20[0];
      if ( v20[0] == nullptr )
      {
LABEL_13:
        v15 = v22[0];
        if ( v22[0] == nullptr )
        {
LABEL_17:
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v8);
          return v13;
        }
        if ( v23 - (unsigned __int64)v22[0] < 0x1000
          || (v15 = *((void **)v22[0] - 1), (unsigned __int64)((char *)v22[0] - (char *)v15 - 8) <= 0x1F) )
        {
          operator delete(v15);
          goto LABEL_17;
        }
LABEL_26:
        _invalid_parameter_noinfo_noreturn();
      }
      if ( v21 - (unsigned __int64)v20[0] < 0x1000
        || (v14 = *((void **)v20[0] - 1), (unsigned __int64)((char *)v20[0] - (char *)v14 - 8) <= 0x1F) )
      {
        operator delete(v14);
        *(__m128i *)v20 = 0;
        v21 = 0;
        goto LABEL_13;
      }
LABEL_21:
      _invalid_parameter_noinfo_noreturn();
    }
    v8[2] = (char *)v20[1] - (char *)v20[0];
    v17 = v20[0];
    if ( v20[0] != nullptr )
    {
      if ( v21 - (unsigned __int64)v20[0] >= 0x1000 )
      {
        v17 = *((void **)v20[0] - 1);
        if ( (unsigned __int64)((char *)v20[0] - (char *)v17 - 8) > 0x1F )
          goto LABEL_21;
      }
      operator delete(v17);
      *(__m128i *)v20 = 0;
      v21 = 0;
    }
    v18 = v22[0];
    if ( v22[0] != nullptr )
    {
      if ( v23 - (unsigned __int64)v22[0] >= 0x1000 )
      {
        v18 = *((void **)v22[0] - 1);
        if ( (unsigned __int64)((char *)v22[0] - (char *)v18 - 8) > 0x1F )
          goto LABEL_26;
      }
      operator delete(v18);
    }
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x111, v4, v5);
  }
  return result;
}


// ==================== 0x180004f54: `anonymous namespace'::DecryptPackedData ====================
// Hidden C++ exception states: #wind=1
void **__fastcall `anonymous namespace'::DecryptPackedData(void **this, __int64 a2)
{
  UCHAR *v3; // r14
  unsigned __int64 v4; // rsi
  const std::allocator<unsigned char> *v5; // r8
  NTSTATUS v6; // eax
  const struct std::_Value_init_tag *v7; // r8
  __int64 v8; // rsi
  _BYTE *v9; // rdx
  unsigned __int64 v10; // rcx
  char *v11; // rax
  size_t v12; // rbx
  int pbIV; // [rsp+20h] [rbp-59h]
  _DWORD pPaddingInfo[2]; // [rsp+50h] [rbp-29h] BYREF
  UCHAR *v16; // [rsp+58h] [rbp-21h]
  int v17; // [rsp+60h] [rbp-19h]
  UCHAR *v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+80h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  ULONG pcbResult; // [rsp+E8h] [rbp+6Fh] BYREF
  int v22; // [rsp+F0h] [rbp+77h]

  v22 = 1;
  v3 = *(UCHAR **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( v4 >= 0x1C )
  {
    memset_0(pPaddingInfo, 0, 0x58u);
    pPaddingInfo[0] = 88;
    pPaddingInfo[1] = 1;
    v16 = &v3[v4 - 12];
    v17 = 12;
    v18 = &v3[v4 - 28];
    v19 = 16;
    std::vector<unsigned char>::vector<unsigned char>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)this,
      v4 - 28,
      v5);
    v22 = 3;
    pcbResult = 0;
    v6 = BCryptDecrypt(g_hKey, v3, v4 - 28, pPaddingInfo, nullptr, 0, (PUCHAR)*this, v4 - 28, &pcbResult, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x87,
        (unsigned int)v7,
        (const char *)(unsigned int)v6,
        pbIV);
    v8 = (__int64)*(this + 1);
    v9 = *this;
    v10 = v8 - (_QWORD)*this;
    if ( pcbResult >= v10 )
    {
      if ( pcbResult <= v10 )
        return this;
      if ( pcbResult > (unsigned __int64)((_BYTE *)*(this + 2) - v9) )
      {
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)this,
          pcbResult,
          v7);
        return this;
      }
      v12 = pcbResult - v10;
      memset_0(*(this + 1), 0, v12);
      v11 = (char *)(v8 + v12);
    }
    else
    {
      v11 = &v9[pcbResult];
    }
    *(this + 1) = v11;
    return this;
  }
  *this = nullptr;
  *(this + 1) = nullptr;
  *(this + 2) = nullptr;
  return this;
}


// ==================== 0x1800050ac: `anonymous namespace'::EncryptAndPackContent ====================
// Hidden C++ exception states: #wind=1
void **__fastcall `anonymous namespace'::EncryptAndPackContent(void **this, __int64 a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // r8d
  const std::allocator<unsigned char> *v6; // r8
  BCRYPT_KEY_HANDLE v7; // rcx
  NTSTATUS v8; // eax
  unsigned int v9; // r8d
  NTSTATUS SymmetricKey; // eax
  const struct std::_Value_init_tag *v11; // r8
  NTSTATUS v12; // eax
  __int64 v13; // rsi
  _BYTE *v14; // rdx
  unsigned __int64 v15; // rcx
  size_t v16; // rdi
  int pbSecret; // [rsp+20h] [rbp-E0h]
  int pbSecreta; // [rsp+20h] [rbp-E0h]
  int pbSecretb; // [rsp+20h] [rbp-E0h]
  ULONG pcbResult; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh]
  void **v23; // [rsp+58h] [rbp-A8h]
  _DWORD pPaddingInfo[2]; // [rsp+60h] [rbp-A0h] BYREF
  UCHAR *v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+70h] [rbp-90h]
  __int128 *v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+90h] [rbp-70h]
  UCHAR pbBuffer[16]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  UCHAR pbIV[32]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v23 = this;
  v22 = 0;
  v30 = 0;
  v4 = BCryptGenRandom(nullptr, pbBuffer, 0xCu, 2u);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x37, v5, (const char *)(unsigned int)v4, pbSecret);
  memset_0(pPaddingInfo, 0, 0x58u);
  pPaddingInfo[0] = 88;
  pPaddingInfo[1] = 1;
  v25 = pbBuffer;
  v26 = 12;
  v27 = &v30;
  v28 = 16;
  pcbResult = 0;
  std::vector<unsigned char>::vector<unsigned char>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)this,
    *(_QWORD *)(a2 + 8) - *(_QWORD *)a2,
    v6);
  v22 = 1;
  v7 = g_hKey;
  if ( g_hKey != nullptr )
    goto LABEL_6;
  v8 = BCryptGenRandom(nullptr, pbIV, 0x20u, 2u);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x47, v9, (const char *)(unsigned int)v8, pbSecret);
  SymmetricKey = BCryptGenerateSymmetricKey((BCRYPT_ALG_HANDLE)0x1E1, &g_hKey, nullptr, 0, pbIV, 0x20u, 0);
  if ( SymmetricKey < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x49,
      (unsigned int)v11,
      (const char *)(unsigned int)SymmetricKey,
      pbSecreta);
  v7 = g_hKey;
  if ( g_hKey != nullptr )
  {
LABEL_6:
    v12 = BCryptEncrypt(
            v7,
            *(PUCHAR *)a2,
            *(_DWORD *)(a2 + 8) - *(_DWORD *)a2,
            pPaddingInfo,
            nullptr,
            0,
            (PUCHAR)*this,
            *((_DWORD *)this + 2) - *(_DWORD *)this,
            &pcbResult,
            0);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x5A,
        (unsigned int)v11,
        (const char *)(unsigned int)v12,
        pbSecretb);
  }
  v13 = (__int64)*(this + 1);
  v14 = *this;
  v15 = v13 - (_QWORD)*this;
  if ( pcbResult >= v15 )
  {
    if ( pcbResult > v15 )
    {
      if ( pcbResult <= (unsigned __int64)((_BYTE *)*(this + 2) - v14) )
      {
        v16 = pcbResult - v15;
        memset_0(*(this + 1), 0, v16);
        *(this + 1) = (void *)(v16 + v13);
      }
      else
      {
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)this,
          pcbResult,
          v11);
      }
    }
  }
  else
  {
    *(this + 1) = &v14[pcbResult];
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char *>(
    (unsigned __int8 **)this,
    (unsigned __int8 *)*(this + 1),
    &v30,
    0x10u);
  std::vector<unsigned char>::_Insert_counted_range<unsigned char *>(
    (unsigned __int8 **)this,
    (unsigned __int8 *)*(this + 1),
    pbBuffer,
    0xCu);
  return this;
}


// ==================== 0x180005314: `anonymous namespace'::EncryptImpl ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall `anonymous namespace'::EncryptImpl(void *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  const char *v5; // r9
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  HANDLE v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  void *v15; // rcx
  HANDLE v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  HANDLE v19; // rax
  void *v20[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]
  void *v22[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v2 = `anonymous namespace'::ValidatePlatform();
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0x20u);
    v9 = `anonymous namespace'::ValidateParamerterAndCopyToVTL1(a1, v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v9);
      if ( v8 != nullptr )
      {
        v11 = GetProcessHeap();
        HeapFree(v11, 0, v8);
      }
      return v10;
    }
    *(__m128i *)v22 = 0;
    v23 = 0;
    std::vector<unsigned char>::assign<unsigned char *,0>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v22,
      (unsigned __int8 *)v8[1],
      (unsigned __int8 *)(v8[1] + *v8));
    `anonymous namespace'::EncryptAndPackContent(v20, (__int64)v22);
    v12 = CopyFromVTL1ToVTL0((void *const)v8[3], v20[0], (char *)v20[1] - (char *)v20[0]);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
        (const char *)(unsigned int)v12);
      v14 = v20[0];
      if ( v20[0] == nullptr )
      {
LABEL_13:
        v15 = v22[0];
        if ( v22[0] == nullptr )
        {
LABEL_17:
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v8);
          return v13;
        }
        if ( v23 - (unsigned __int64)v22[0] < 0x1000
          || (v15 = *((void **)v22[0] - 1), (unsigned __int64)((char *)v22[0] - (char *)v15 - 8) <= 0x1F) )
        {
          operator delete(v15);
          goto LABEL_17;
        }
LABEL_26:
        _invalid_parameter_noinfo_noreturn();
      }
      if ( v21 - (unsigned __int64)v20[0] < 0x1000
        || (v14 = *((void **)v20[0] - 1), (unsigned __int64)((char *)v20[0] - (char *)v14 - 8) <= 0x1F) )
      {
        operator delete(v14);
        *(__m128i *)v20 = 0;
        v21 = 0;
        goto LABEL_13;
      }
LABEL_21:
      _invalid_parameter_noinfo_noreturn();
    }
    v8[2] = (char *)v20[1] - (char *)v20[0];
    v17 = v20[0];
    if ( v20[0] != nullptr )
    {
      if ( v21 - (unsigned __int64)v20[0] >= 0x1000 )
      {
        v17 = *((void **)v20[0] - 1);
        if ( (unsigned __int64)((char *)v20[0] - (char *)v17 - 8) > 0x1F )
          goto LABEL_21;
      }
      operator delete(v17);
      *(__m128i *)v20 = 0;
      v21 = 0;
    }
    v18 = v22[0];
    if ( v22[0] != nullptr )
    {
      if ( v23 - (unsigned __int64)v22[0] >= 0x1000 )
      {
        v18 = *((void **)v22[0] - 1);
        if ( (unsigned __int64)((char *)v22[0] - (char *)v18 - 8) > 0x1F )
          goto LABEL_26;
      }
      operator delete(v18);
    }
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xFD, v4, v5);
  }
  return result;
}


// ==================== 0x1800055cc: ?FromStatus@ResultStatus@details@wil@@SA?AU123@J@Z ====================
_DWORD *__fastcall wil::details::ResultStatus::FromStatus(_DWORD *a1, unsigned int a2)
{
  *a1 = wil::details::NtStatusToHr((wil::details *)a2, a2);
  a1[1] = a2;
  a1[2] = 1;
  return a1;
}


// ==================== 0x180005604: `anonymous namespace'::InitializePlatformImpl ====================
__int64 __fastcall `anonymous namespace'::InitializePlatformImpl(char *a1)
{
  int v3; // ebx
  __int64 v4; // rdx
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // rbx
  HANDLE v8; // rax
  __int64 v9; // rdx
  void *v10; // rdi
  HANDLE v11; // rax
  void *v12; // rbx
  HANDLE v13; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  void *v16; // rbx
  HANDLE v17; // rax
  const char *v18; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v3 = CheckForVTL0Buffer(a1, 16);
  if ( v3 < 0 )
  {
    v4 = 146;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( g_vtl0platformContext != nullptr )
  {
    v3 = -2147418113;
    v4 = 148;
    goto LABEL_6;
  }
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x10u);
  v7 = g_vtl0platformContext;
  g_vtl0platformContext = v6;
  if ( v7 != nullptr )
  {
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v7);
    v6 = g_vtl0platformContext;
  }
  if ( v6 == nullptr )
  {
    v3 = -2147024882;
    v4 = 157;
    goto LABEL_6;
  }
  v3 = CopyFromVTL0ToVTL1(v6, a1, 0x10u);
  if ( v3 < 0 )
  {
    v9 = 162;
    goto LABEL_16;
  }
  if ( (unsigned __int8)EnclaveUsesAttestedKeys() != 0 )
  {
    if ( *(_QWORD *)g_vtl0platformContext == 0 )
    {
      v14 = 170;
      goto LABEL_28;
    }
    v3 = CheckForVTL0Buffer(*(char **)g_vtl0platformContext, 8);
    if ( v3 >= 0 )
    {
      v15 = *((char **)g_vtl0platformContext + 1);
      if ( v15 == nullptr )
      {
        v14 = 173;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
          (const char *)0x80070057LL);
        v16 = g_vtl0platformContext;
        g_vtl0platformContext = nullptr;
        if ( v16 != nullptr )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v16);
        }
        return 2147942487LL;
      }
      v3 = CheckForVTL0Buffer(v15, 4096);
      if ( v3 >= 0 )
        return 0;
      v9 = 174;
    }
    else
    {
      v9 = 171;
    }
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)(unsigned int)v3);
    v10 = g_vtl0platformContext;
    g_vtl0platformContext = nullptr;
    if ( v10 != nullptr )
    {
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
    return (unsigned int)v3;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xA8,
    (unsigned int)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
    (const char *)0x80004005LL,
    (int)"System was not booted securely",
    v18);
  v12 = g_vtl0platformContext;
  g_vtl0platformContext = nullptr;
  if ( v12 != nullptr )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
  }
  return 2147500037LL;
}


// ==================== 0x1800058a8: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005904: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180005924: ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  wil::details *v7; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<1>(this, a2, a3, a4, v6, retaddr, v7, a5, (char *)&a6);
}


// ==================== 0x18000595c: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180005980: `anonymous namespace'::ValidateParamerterAndCopyToVTL1 ====================
__int64 __fastcall `anonymous namespace'::ValidateParamerterAndCopyToVTL1(char *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // edi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == nullptr )
  {
    v4 = 197;
LABEL_3:
    v5 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( a2 == nullptr )
  {
    v4 = 198;
    goto LABEL_3;
  }
  v7 = CheckForVTL0Buffer(a1, 32);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v9 = CopyFromVTL0ToVTL1(a2, a1, 0x20u);
  if ( v9 < 0 )
  {
    v10 = 206;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = CheckForVTL0Buffer((char *)a2[1], *a2);
  if ( v9 < 0 )
  {
    v10 = 209;
    goto LABEL_11;
  }
  v5 = CheckForVTL0Buffer((char *)a2[3], a2[2]);
  if ( v5 < 0 )
  {
    v4 = 212;
    goto LABEL_4;
  }
  return 0;
}


// ==================== 0x180005a7c: `anonymous namespace'::ValidatePlatform ====================
// Hidden C++ exception states: #wind=1
__int64 `anonymous namespace'::ValidatePlatform()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rdx
  PlatformEvaluator *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_vtl0platformContext != nullptr )
  {
    if ( ?$TSS0_?1??GetEvaluator_PlatformEvaluator__SAAEAU2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                 + (unsigned int)tls_index)
                                                                               + 4LL) )
    {
      Init_thread_header(&?$TSS0_?1??GetEvaluator_PlatformEvaluator__SAAEAU2_XZ_4HA);
      if ( ?$TSS0_?1??GetEvaluator_PlatformEvaluator__SAAEAU2_XZ_4HA == -1 )
      {
        `PlatformEvaluator::GetEvaluator'::`2'::g_evaluator = 0;
        byte_18000B8FE = 0;
        HIBYTE(`PlatformEvaluator::GetEvaluator'::`2'::g_evaluator) = (unsigned __int8)EnclaveUsesAttestedKeys() != 0;
        if ( (unsigned int)PlatformEvaluator::EvaluateCopilotRequirements(v4) == 0 )
          byte_18000B8FE = 1;
        LOBYTE(`PlatformEvaluator::GetEvaluator'::`2'::g_evaluator) = 1;
        Init_thread_footer(&?$TSS0_?1??GetEvaluator_PlatformEvaluator__SAAEAU2_XZ_4HA);
      }
    }
    if ( (_BYTE)`PlatformEvaluator::GetEvaluator'::`2'::g_evaluator != 0 )
    {
      if ( HIBYTE(`PlatformEvaluator::GetEvaluator'::`2'::g_evaluator) != 0 && byte_18000B8FE != 0 )
        return 0;
      v0 = 0x80004005;
      v2 = 44;
    }
    else
    {
      v0 = 0x80070490;
      v2 = 41;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\platform_enforce.cpp",
      (const char *)v0);
    v1 = 229;
  }
  else
  {
    v0 = 0x8000FFFF;
    v1 = 219;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v1,
    (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
    (const char *)v0);
  return v0;
}


// ==================== 0x180005b90: ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<unsigned char>::_Clear_and_reserve_geometric(
        std::vector<unsigned char, class std::allocator<unsigned char>> *this,
        unsigned __int64 a2)
{
  size_t v2; // rdi
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r9
  _QWORD *v8; // rbx
  void *v9; // rax

  v2 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<unsigned char>::_Xlength();
  v5 = *(_QWORD **)this;
  v6 = *((_QWORD *)this + 2) - (_QWORD)v5;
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
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        goto LABEL_14;
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator delete(v5);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  if ( v2 >= 0x1000 )
  {
    if ( v2 + 39 < v2 )
      __scrt_throw_std_bad_array_new_length();
    v9 = operator new(v2 + 39);
    if ( v9 != nullptr )
    {
      v8 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v8 - 1) = v9;
      goto LABEL_17;
    }
LABEL_14:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( v2 != 0 )
    v8 = operator new(v2);
LABEL_17:
  *(_QWORD *)this = v8;
  *((_QWORD *)this + 1) = v8;
  *((_QWORD *)this + 2) = (char *)v8 + v2;
}


// ==================== 0x180005c90: ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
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
  wil::details::ReportFailure_NtStatus<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x180005cb0: ?_Xlength@?$vector@EV?$allocator@E@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<unsigned char>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180005cc8: ?deallocate@?$allocator@E@std@@QEAAXQEAE_K@Z ====================
void __fastcall std::allocator<unsigned char>::deallocate(
        std::allocator<unsigned char> *this,
        unsigned __int8 *const a2,
        unsigned __int64 a3)
{
  unsigned __int8 *v3; // rax

  v3 = a2;
  if ( a3 >= 0x1000 )
  {
    if ( (unsigned __int64)&a2[-*((_QWORD *)a2 - 1) - 8] > 0x1F )
      _invalid_parameter_noinfo_noreturn();
    v3 = *((unsigned __int8 **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180005d20: CleanupPlatformContext ====================
__int64 __fastcall CleanupPlatformContext(void *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_vtl0platformContext == nullptr )
  {
    v1 = 0x8000FFFF;
    v2 = 186;
    v3 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\sfsenclave.cpp",
      (const char *)v3);
    return v1;
  }
  v4 = CopyFromVTL1ToVTL0(a1, g_vtl0platformContext, 0x10u);
  v1 = v4;
  if ( v4 < 0 )
  {
    v3 = (unsigned int)v4;
    v2 = 188;
    goto LABEL_3;
  }
  v5 = g_vtl0platformContext;
  g_vtl0platformContext = nullptr;
  if ( v5 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  return 0;
}


// ==================== 0x180005dc0: Decrypt ====================
HRESULT __stdcall Decrypt(
        PINFORMATIONCARD_CRYPTO_HANDLE hCrypto,
        BOOL fOAEP,
        DWORD cbInData,
        PBYTE pInData,
        DWORD *pcbOutData,
        PBYTE *ppOutData)
{
  return `anonymous namespace'::DecryptImpl(hCrypto);
}


// ==================== 0x180005dd8: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}


// ==================== 0x180005df0: Encrypt ====================
HRESULT __stdcall Encrypt(
        PINFORMATIONCARD_CRYPTO_HANDLE hCrypto,
        BOOL fOAEP,
        DWORD cbInData,
        PBYTE pInData,
        DWORD *pcbOutData,
        PBYTE *ppOutData)
{
  return `anonymous namespace'::EncryptImpl(hCrypto);
}


// ==================== 0x180005e10: InitializePlatform ====================
__int64 __fastcall InitializePlatform(char *a1)
{
  return (unsigned int)`anonymous namespace'::InitializePlatformImpl(a1);
}


// ==================== 0x180005ed8: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x180005f04: ?CopyFromVTL0ToVTL1@@YAJQEAXQEBX_K@Z ====================
__int64 __fastcall CopyFromVTL0ToVTL1(char *a1, char *a2, rsize_t a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CheckForVTL0Buffer(a2, a3);
  if ( v6 < 0 )
  {
    v7 = 19;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\utils.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = CheckForVTL1Buffer(a1, a3);
  if ( v6 < 0 )
  {
    v7 = 20;
    goto LABEL_3;
  }
  memcpy_s(a1, a3, a2, a3);
  return 0;
}


// ==================== 0x180005f98: ?CopyFromVTL1ToVTL0@@YAJQEAXQEBX_K@Z ====================
__int64 __fastcall CopyFromVTL1ToVTL0(char *a1, char *a2, rsize_t a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CheckForVTL1Buffer(a2, a3);
  if ( v6 < 0 )
  {
    v7 = 39;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\base\\appmodel\\search\\sfsenclave\\dll\\utils.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = CheckForVTL0Buffer(a1, a3);
  if ( v6 < 0 )
  {
    v7 = 40;
    goto LABEL_3;
  }
  memcpy_s(a1, a3, a2, a3);
  return 0;
}


// ==================== 0x180006150: _alloca_probe ====================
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


// ==================== 0x1800061b0: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x1800062e6: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18000634b: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000636f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x1800063d8: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18000644b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x1800064a3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18000650c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18000657f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800065f2: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x180006616: `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$0(
        std::allocator<unsigned char> *a1,
        __int64 a2)
{
  std::allocator<unsigned char>::deallocate(a1, *(unsigned __int8 *const *)(a2 + 136), *(_QWORD *)(a2 + 120));
  throw;
}


// ==================== 0x180006643: `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$3 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$3(
        __int64 a1,
        __int64 a2)
{
  **(_QWORD **)(a2 + 112) = *(_QWORD *)(a2 + 120);
  throw;
}


// ==================== 0x18000666b: `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$2 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$2(
        __int64 a1,
        _QWORD *a2)
{
  unsigned __int8 *v3; // rbx
  __int64 v4; // rdi
  unsigned __int8 *v5; // r8
  unsigned __int8 *v6; // rcx
  unsigned __int8 **v7; // rbx

  v3 = (unsigned __int8 *)a2[15];
  v4 = a2[17];
  std::_Move_unchecked<unsigned char *,unsigned char *>(&v3[v4], &v3[2 * v4], v3);
  v5 = &v3[v4];
  v6 = &v3[2 * v4];
  v7 = (unsigned __int8 **)a2[14];
  std::_Move_unchecked<unsigned char *,unsigned char *>(v6, *v7, v5);
  *v7 = (unsigned __int8 *)a2[5];
  throw;
}


// ==================== 0x1800066c1: `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$4 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Insert_counted_range<unsigned char *>'::`1'::catch$4(
        __int64 a1,
        __int64 a2)
{
  unsigned __int8 **v3; // rbx

  v3 = *(unsigned __int8 ***)(a2 + 112);
  std::_Move_unchecked<unsigned char *,unsigned char *>(
    *(unsigned __int8 **)(a2 + 136),
    *v3,
    *(unsigned __int8 **)(a2 + 120));
  *v3 = *(unsigned __int8 **)(a2 + 40);
  throw;
}


// ==================== 0x1800066fe: `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<unsigned char> *a1,
        __int64 a2)
{
  std::allocator<unsigned char>::deallocate(a1, *(unsigned __int8 *const *)(a2 + 72), *(_QWORD *)(a2 + 80));
  throw;
}


// ==================== 0x180006728: ``anonymous namespace'::EncryptImpl'::`1'::dtor$0 ====================
void __fastcall ``anonymous namespace'::EncryptImpl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<SfsActionParameter,wil::process_heap_deleter>::~unique_ptr<SfsActionParameter,wil::process_heap_deleter>((wistd::unique_ptr<struct SfsActionParameter, struct wil::process_heap_deleter> *)(a2 + 104));
}


// ==================== 0x18000673a: ``anonymous namespace'::EncryptImpl'::`1'::dtor$1 ====================
void __fastcall ``anonymous namespace'::EncryptImpl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 56));
}


// ==================== 0x18000674c: ``anonymous namespace'::DecryptImpl'::`1'::catch$3 ====================
__int64 __fastcall ``anonymous namespace'::DecryptImpl'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x111,
                            a3,
                            a4);
  return 0;
}


// ==================== 0x180006781: ``anonymous namespace'::DecryptPackedData'::`1'::dtor$1 ====================
void __fastcall ``anonymous namespace'::DecryptPackedData'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 240) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 240) &= ~2u;
    std::vector<unsigned char>::~vector<unsigned char>(*(std::vector<unsigned char, class std::allocator<unsigned char>> **)(a2 + 224));
  }
}


// ==================== 0x1800067b7: ``anonymous namespace'::EncryptAndPackContent'::`1'::dtor$0 ====================
void __fastcall ``anonymous namespace'::EncryptAndPackContent'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~1u;
    std::vector<unsigned char>::~vector<unsigned char>(*(std::vector<unsigned char, class std::allocator<unsigned char>> **)(a2 + 88));
  }
}


// ==================== 0x1800067e4: ``anonymous namespace'::EncryptImpl'::`1'::catch$3 ====================
__int64 __fastcall ``anonymous namespace'::EncryptImpl'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0xFD,
                            a3,
                            a4);
  return 0;
}


// ==================== 0x180006819: ``anonymous namespace'::ValidatePlatform'::`1'::dtor$0 ====================
void ``anonymous namespace'::ValidatePlatform'::`1'::dtor$0()
{
  Init_thread_abort(&?$TSS0_?1??GetEvaluator_PlatformEvaluator__SAAEAU2_XZ_4HA);
}


// ==================== 0x180006830: `dynamic atexit destructor for 'g_vtl0platformContext''_0 ====================
void `dynamic atexit destructor for 'g_vtl0platformContext''_0()
{
  void *v0; // rbx
  HANDLE ProcessHeap; // rax

  v0 = g_vtl0platformContext;
  g_vtl0platformContext = nullptr;
  if ( v0 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v0);
  }
}

