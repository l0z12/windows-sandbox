// Binary: lxutil.dll
// Group:  lxutil.c
// Functions: 180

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
    _scrt_fastfail(7);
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
    _scrt_fastfail(7);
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
__int64 __fastcall dllmain_dispatch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v7; // ebx
  _crt_argv_mode startup_argv_mode; // eax

  if ( a2 == 0 && __proc_attached <= 0 )
    return 0;
  if ( (unsigned int)(a2 - 1) > 1 || (v7 = dllmain_crt_dispatch(a1, a2, a3)) != 0 )
  {
    startup_argv_mode = get_startup_argv_mode();
    v7 = startup_argv_mode;
    if ( a2 == 1 && startup_argv_mode == _crt_argv_no_arguments )
    {
      get_startup_argv_mode();
      dllmain_crt_dispatch(a1, 0, a3);
    }
    if ( a2 == 0 || a2 == 3 )
      JUMPOUT(0x180001366LL);
  }
  return v7;
}


// ==================== 0x1800013c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpReserved);
}


// ==================== 0x1800014ec: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180001500: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001520: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x18000153c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001560: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1800015a0: __scrt_dllmain_after_initialize_c ====================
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
    if ( configure_narrow_argv_0(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment_0();
  }
  return 1;
}


// ==================== 0x1800015dc: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800015f8: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( !_vcrt_thread_attach() )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
  {
    _vcrt_thread_detach();
    return 0;
  }
  return 1;
}


// ==================== 0x180001628: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _vcrt_thread_detach();
  return 1;
}


// ==================== 0x180001644: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x1800016ac: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x1800016e4: __scrt_dllmain_uninitialize_critical ====================
__vcrt_bool _scrt_dllmain_uninitialize_critical()
{
  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _vcrt_uninitialize_critical();
}


// ==================== 0x180001700: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  __int64 v1; // rcx

  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( !_vcrt_initialize() )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) == 0 )
  {
    _vcrt_uninitialize(false);
    return 0;
  }
  return 1;
}


// ==================== 0x180001740: __scrt_initialize_onexit_tables ====================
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


// ==================== 0x1800017d4: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001874: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x1800018a0: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(_BOOL8 a1, char a2)
{
  __vcrt_bool v2; // bl

  v2 = a1;
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(a1);
    _vcrt_uninitialize(v2);
  }
  return 1;
}


// ==================== 0x1800018d0: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1800018e0: __scrt_fastfail ====================
void __fastcall __noreturn _scrt_fastfail(unsigned int a1)
{
  __fastfail(a1);
}


// ==================== 0x180001994: __isa_available_init ====================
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


// ==================== 0x180001b48: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180001d98: __std_type_info_destroy_list ====================
PSLIST_ENTRY __fastcall _std_type_info_destroy_list(union _SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *Next; // rbx

  result = InterlockedFlushSList(a1);
  if ( result != nullptr )
  {
    do
    {
      Next = result->Next;
      free_base_0(result);
      result = Next;
    }
    while ( Next != nullptr );
  }
  return result;
}


// ==================== 0x180001dc8: __vcrt_initialize ====================
__vcrt_bool __cdecl _vcrt_initialize()
{
  if ( (unsigned __int8)_vcrt_initialize_locks() == 0 )
    return false;
  if ( (unsigned __int8)_vcrt_initialize_ptd() == 0 )
  {
    _vcrt_uninitialize_locks();
    return false;
  }
  return true;
}


// ==================== 0x180001df8: __vcrt_thread_attach ====================
__vcrt_bool __cdecl _vcrt_thread_attach()
{
  return _vcrt_getptd_noexit() != 0;
}


// ==================== 0x180001e14: __vcrt_thread_detach ====================
__vcrt_bool __cdecl _vcrt_thread_detach()
{
  _vcrt_freeptd_for_this_thread();
  return true;
}


// ==================== 0x180001e2c: __vcrt_uninitialize ====================
__vcrt_bool __cdecl _vcrt_uninitialize(__vcrt_bool Terminating)
{
  if ( !Terminating )
  {
    _vcrt_uninitialize_ptd();
    _vcrt_uninitialize_locks();
  }
  return true;
}


// ==================== 0x180001e4c: __vcrt_uninitialize_critical ====================
__vcrt_bool __cdecl _vcrt_uninitialize_critical()
{
  _vcrt_uninitialize_ptd();
  return true;
}


// ==================== 0x180001e70: _NLG_Notify ====================
__int64 __fastcall NLG_Notify(__int64 a1, __int64 a2, __int64 a3)
{
  return _NLG_Dispatch2(a1, a2, a3, 429065504);
}


// ==================== 0x180001e90: __NLG_Dispatch2 ====================
void _NLG_Dispatch2()
{
  ;
}


// ==================== 0x180001ea0: __NLG_Return2 ====================
void _NLG_Return2()
{
  ;
}


// ==================== 0x180001ea8: __except_validate_context_record ====================
__int64 (__fastcall *_except_validate_context_record())()
{
  return guard_check_icall_nop;
}


// ==================== 0x180001ef0: __DestructExceptionObject ====================
void __fastcall _DestructExceptionObject(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( a1 != 0
    && *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && (unsigned int)(*(_DWORD *)(a1 + 32) - 429065504) <= 2 )
  {
    v1 = *(_QWORD *)(a1 + 48);
    if ( v1 != 0 )
    {
      v2 = *(int *)(v1 + 4);
      if ( (_DWORD)v2 != 0 )
      {
        ((void (__fastcall *)(_QWORD))(*(_QWORD *)(a1 + 56) + v2))(*(_QWORD *)(a1 + 40));
      }
      else if ( (*(_BYTE *)v1 & 0x10) != 0 )
      {
        v3 = **(_QWORD **)(a1 + 40);
        if ( v3 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
}


// ==================== 0x180001f64: ?_CallMemberFunction0@@YAXQEAX0@Z ====================
void __fastcall _CallMemberFunction0(void *const a1, void (__fastcall *a2)(void *const))
{
  a2(a1);
}


// ==================== 0x180001f70: __vcrt_freefls ====================
void __fastcall _vcrt_freefls(PVOID lpFlsData)
{
  if ( lpFlsData != nullptr && lpFlsData != &__vcrt_startup_thread_ptd )
    free_base_0(lpFlsData);
}


// ==================== 0x180001f98: __vcrt_freeptd_for_this_thread ====================
void _vcrt_freeptd_for_this_thread()
{
  PVOID Value; // rbx

  if ( __vcrt_flsindex != -1 )
  {
    Value = FlsGetValue(__vcrt_flsindex);
    FlsSetValue(__vcrt_flsindex, nullptr);
    if ( Value != nullptr && Value != &__vcrt_startup_thread_ptd )
      free_base_0(Value);
  }
}


// ==================== 0x180001fe8: __vcrt_getptd ====================
__int64 _vcrt_getptd()
{
  __int64 result; // rax

  result = _vcrt_getptd_noexit();
  if ( result == 0 )
    abort_0();
  return result;
}


// ==================== 0x180002008: __vcrt_getptd_noexit ====================
PVOID _vcrt_getptd_noexit()
{
  DWORD LastError; // edi
  PVOID Value; // rax
  PVOID v3; // rsi
  _DWORD *v4; // rax
  DWORD v5; // ecx
  _DWORD *v6; // rbx
  _DWORD *v7; // rax

  if ( __vcrt_flsindex == -1 )
    return nullptr;
  LastError = GetLastError();
  Value = FlsGetValue(__vcrt_flsindex);
  v3 = nullptr;
  if ( Value != (PVOID)-1LL )
  {
    if ( Value != nullptr )
    {
      v3 = Value;
      goto LABEL_13;
    }
    if ( !FlsSetValue(__vcrt_flsindex, (PVOID)0xFFFFFFFFFFFFFFFFLL) )
      goto LABEL_13;
    v4 = calloc_base_0(1u, 0x80u);
    v5 = __vcrt_flsindex;
    v6 = v4;
    if ( v4 != nullptr )
    {
      if ( FlsSetValue(__vcrt_flsindex, v4) )
      {
        v7 = v6;
        v6[30] = -2;
        v6 = nullptr;
        v3 = v7;
LABEL_12:
        free_base_0(v6);
        goto LABEL_13;
      }
      v5 = __vcrt_flsindex;
    }
    FlsSetValue(v5, nullptr);
    goto LABEL_12;
  }
LABEL_13:
  SetLastError(LastError);
  return v3;
}


// ==================== 0x1800020d4: __vcrt_initialize_ptd ====================
char _vcrt_initialize_ptd()
{
  DWORD v0; // eax

  v0 = FlsAlloc((PFLS_CALLBACK_FUNCTION)_vcrt_freefls);
  __vcrt_flsindex = v0;
  if ( v0 != -1 )
  {
    if ( FlsSetValue(v0, &__vcrt_startup_thread_ptd) )
    {
      dword_18000E758 = -2;
      return 1;
    }
    _vcrt_uninitialize_ptd();
  }
  return 0;
}


// ==================== 0x180002124: __vcrt_uninitialize_ptd ====================
char _vcrt_uninitialize_ptd()
{
  if ( __vcrt_flsindex != -1 )
  {
    FlsFree(__vcrt_flsindex);
    __vcrt_flsindex = 0xFFFFFFFF;
  }
  return 1;
}


// ==================== 0x180002150: __vcrt_initialize_locks ====================
char _vcrt_initialize_locks()
{
  __int64 v0; // rbx

  v0 = 0;
  while ( InitializeCriticalSectionEx((LPCRITICAL_SECTION)&_vcrt_lock_table + v0, 0xFA0u, 0) )
  {
    ++_vcrt_locks_initialized;
    v0 = (unsigned int)(v0 + 1);
    if ( (_DWORD)v0 != 0 )
      return 1;
  }
  _vcrt_uninitialize_locks();
  return 0;
}


// ==================== 0x1800021a0: __vcrt_uninitialize_locks ====================
char _vcrt_uninitialize_locks()
{
  int v0; // ebx

  v0 = _vcrt_locks_initialized;
  while ( v0 != 0 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)&_vcrt_lock_table + (unsigned int)--v0);
    --_vcrt_locks_initialized;
  }
  return 1;
}


// ==================== 0x1800021f0: _CallSettingFrame ====================
__int64 __fastcall CallSettingFrame(__int64 a1, __int64 *a2, __int64 a3)
{
  void (*v3)(void); // rax
  __int64 v4; // rax

  v3 = (void (*)(void))NLG_Notify(a1, *a2, a3);
  v3();
  _NLG_Return2();
  return NLG_Notify(v4, *a2, 2);
}


// ==================== 0x180002240: _CallSettingFrame_LookupContinuationIndex ====================
void __fastcall CallSettingFrame_LookupContinuationIndex(__int64 a1, __int64 *a2, __int64 a3)
{
  void (*v3)(void); // rax

  v3 = (void (*)(void))NLG_Notify(a1, *a2, a3);
  v3();
  _NLG_Return2();
}


// ==================== 0x180002270: _CallSettingFrame_NotifyContinuationAddr ====================
__int64 __fastcall CallSettingFrame_NotifyContinuationAddr(__int64 a1, __int64 *a2)
{
  return NLG_Notify(a1, *a2, 2);
}


// ==================== 0x1800022a0: _CallSettingFrameEncoded ====================
__int64 __fastcall CallSettingFrameEncoded(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void (__fastcall *v4)(__int64); // rax
  __int64 v5; // rax

  v4 = (void (__fastcall *)(__int64))NLG_Notify(a1, a2, a4);
  v4(a3);
  _NLG_Return2();
  return NLG_Notify(v5, a2, 2);
}


// ==================== 0x1800022f0: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, nullptr, Args);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180002358: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002364: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002370: _seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x18000237c: _configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002388: _initialize_narrow_environment_0 ====================
// attributes: thunk
int __cdecl initialize_narrow_environment_0()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002394: _initialize_onexit_table_0 ====================
// attributes: thunk
int __cdecl initialize_onexit_table_0(_onexit_table_t *Table)
{
  return _initialize_onexit_table(Table);
}


// ==================== 0x1800023a0: _execute_onexit_table_0 ====================
// attributes: thunk
int __cdecl execute_onexit_table_0(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800023ac: _cexit_0 ====================
// attributes: thunk
void __cdecl cexit_0()
{
  _cexit();
}


// ==================== 0x1800023b8: _free_base_0 ====================
// attributes: thunk
void __cdecl free_base_0(void *Block)
{
  _free_base(Block);
}


// ==================== 0x1800023c4: abort_0 ====================
// attributes: thunk
void __cdecl __noreturn abort_0()
{
  abort();
}


// ==================== 0x1800023d0: terminate_0 ====================
// attributes: thunk
void __noreturn terminate_0()
{
  terminate();
}


// ==================== 0x1800023dc: _calloc_base_0 ====================
// attributes: thunk
void *__cdecl calloc_base_0(size_t Count, size_t Size)
{
  return _calloc_base(Count, Size);
}


// ==================== 0x1800023e8: __stdio_common_vswprintf_0 ====================
// attributes: thunk
int __cdecl _stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x180002400: _FindPESection ====================
__int64 __fastcall FindPESection(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = a1 + *(int *)(a1 + 60);
  result = v3 + *(unsigned __int16 *)(v3 + 20) + 24LL;
  if ( *(_WORD *)(v3 + 6) == 0 )
    return 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
      break;
    ++v2;
    result += 40;
    if ( v2 >= *(unsigned __int16 *)(v3 + 6) )
      return 0;
  }
  return result;
}


// ==================== 0x180002450: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x180000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x180000000LL, a1 - 0x180000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x1800024b0: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x18000256c: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002578: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002590: LxUtilBufferRead ====================
__int64 __fastcall LxUtilBufferRead(__int64 a1, void *a2)
{
  memmove(a2, *(const void **)a1, *(_QWORD *)(a1 + 8));
  return 0;
}


// ==================== 0x1800025c0: LxUtilBufferWrite ====================
__int64 __fastcall LxUtilBufferWrite(__int64 a1, const void *a2, size_t a3)
{
  if ( a3 > *(_QWORD *)(a1 + 8) )
    return 4294967262LL;
  memmove(*(void **)a1, a2, a3);
  return 0;
}


// ==================== 0x1800025f0: LxUtilCheckTraversePrivilege ====================
__int64 __fastcall LxUtilCheckTraversePrivilege(PBOOLEAN Result)
{
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  NTSTATUS v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-40h] BYREF
  void *TokenHandle[2]; // [rsp+28h] [rbp-38h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+38h] [rbp-28h] BYREF

  v6 = 0;
  TokenHandle[0] = nullptr;
  v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, TokenHandle);
  if ( v2 < 0 )
  {
    v3 = (unsigned int)v2;
LABEL_5:
    LxUtilNtStatusToLxError(v3, &v6);
    return v6;
  }
  RequiredPrivileges.Privilege[0].Attributes = 0;
  TokenHandle[1] = (void *)23;
  RequiredPrivileges.Privilege[0].Luid = (LUID)23LL;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.PrivilegeCount = 1;
  v4 = NtPrivilegeCheck(TokenHandle[0], &RequiredPrivileges, Result);
  ZwClose(TokenHandle[0]);
  if ( v4 < 0 )
  {
    v3 = (unsigned int)v4;
    goto LABEL_5;
  }
  return v6;
}


// ==================== 0x1800026c0: LxUtilLxErrorToNtStatus ====================
char __fastcall LxUtilLxErrorToNtStatus(int a1, _DWORD *a2)
{
  char v2; // r8

  v2 = 1;
  if ( a1 <= -23 )
  {
    if ( a1 != -23 )
    {
      if ( a1 <= -39 )
      {
        if ( a1 == -39 )
        {
          *a2 = -1073741567;
          return v2;
        }
        if ( a1 == -516 || (unsigned int)(a1 + 514) <= 2 )
        {
LABEL_40:
          *a2 = -1073741536;
          return v2;
        }
        switch ( a1 )
        {
          case -124:
            *a2 = -1073741804;
            return v2;
          case -123:
            *a2 = -1073741805;
            return v2;
          case -75:
            *a2 = -1073741789;
            return v2;
          case -40:
LABEL_27:
            *a2 = -1073741184;
            return v2;
          default:
            goto LABEL_11;
        }
      }
      switch ( a1 )
      {
        case -36:
          *a2 = -1073741773;
          return v2;
        case -34:
          *a2 = -1073741675;
          return v2;
        case -32:
          *a2 = -1073741300;
          return v2;
        case -31:
          goto LABEL_27;
        case -30:
          *a2 = -1073741662;
          return v2;
        default:
          break;
      }
      if ( (unsigned int)(a1 + 28) <= 1 )
      {
        *a2 = -1073741697;
        return v2;
      }
      if ( a1 != -24 )
      {
LABEL_11:
        v2 = 0;
        *a2 = -1073741823;
        return v2;
      }
    }
LABEL_24:
    *a2 = -1073741670;
    return v2;
  }
  switch ( a1 )
  {
    case -22:
      *a2 = -1073741811;
      break;
    case -21:
      *a2 = -1073741638;
      break;
    case -20:
      *a2 = -1073741565;
      break;
    case -19:
      *a2 = -1073741667;
      break;
    case -17:
      *a2 = -1073741771;
      break;
    case -14:
      *a2 = -1073741819;
      break;
    case -13:
      *a2 = -1073741790;
      break;
    case -12:
      goto LABEL_24;
    case -11:
      *a2 = -1073741267;
      break;
    case -9:
      *a2 = -1073741816;
      break;
    case -6:
      *a2 = -1073741810;
      break;
    case -5:
      *a2 = -1073741435;
      break;
    case -4:
      goto LABEL_40;
    case -3:
      *a2 = -1073741072;
      break;
    case -2:
      *a2 = -1073741772;
      break;
    case -1:
      *a2 = -1073741637;
      break;
    case 0:
      *a2 = 0;
      break;
    default:
      goto LABEL_11;
  }
  return v2;
}


// ==================== 0x1800028e0: LxUtilLxPathToNtPath ====================
void __fastcall LxUtilLxPathToNtPath(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = *(_WORD *)a1 >> 1;
  if ( a2 < v3 )
  {
    v4 = 2LL * a2;
    v5 = (unsigned __int16)(v3 - a2);
    do
    {
      v6 = *(_QWORD *)(a1 + 8);
      if ( *(_WORD *)(v6 + v4) == 47 )
        *(_WORD *)(v6 + v4) = 92;
      v4 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
}


// ==================== 0x180002930: LxUtilNtFileNameAppendEscaped ====================
__int64 __fastcall LxUtilNtFileNameAppendEscaped(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // r8d
  _WORD *v3; // r11
  int v4; // ecx
  unsigned int v6; // r9d
  unsigned __int16 v7; // cx
  _QWORD *v8; // r10
  unsigned __int16 v9; // r8
  __int64 v10; // rdi
  __int64 i; // rsi
  __int64 v12; // rbp
  unsigned __int16 v13; // bx
  __int16 v14; // r8

  v2 = *a1;
  v3 = a1;
  v4 = *a2;
  if ( (unsigned __int16)v3[1] - v2 >= v4 )
  {
    v7 = (unsigned __int16)v4 >> 1;
    v8 = v3 + 4;
    v9 = (unsigned __int16)v2 >> 1;
    v6 = 0;
    if ( v7 != 0 )
    {
      v10 = 0;
      for ( i = v7; i != 0; --i )
      {
        v12 = v9;
        v13 = *(_WORD *)(v10 + *((_QWORD *)a2 + 1));
        if ( (unsigned __int8)LxUtilpNtPathCharNeedsEscape(v13) != 0 )
          v13 -= 4096;
        v10 += 2;
        v9 = v14 + 1;
        *(_WORD *)(*v8 + 2 * v12) = v13;
      }
    }
    if ( v9 < (unsigned __int16)(v3[1] >> 1) )
      *(_WORD *)(*v8 + 2LL * v9) = v6;
    *v3 = 2 * v9;
  }
  else
  {
    return (unsigned int)-22;
  }
  return v6;
}


// ==================== 0x180002a00: LxUtilNtFileNameEscape ====================
__int64 __fastcall LxUtilNtFileNameEscape(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // r10
  unsigned __int16 v8; // r9
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  __int16 v11; // bp
  PVOID Heap; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_WORD *)a1 >> 1;
  v14 = 0;
  v8 = 0;
  if ( v4 != 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    do
    {
      if ( (unsigned __int8)LxUtilpNtPathCharNeedsEscape(*(unsigned __int16 *)(v9 + 2LL * v8)) != 0 )
        break;
      ++v8;
    }
    while ( v8 < v4 );
  }
  if ( v8 == v4 )
  {
    *(__m128i *)a2 = *(__m128i *)a1;
    *a3 = 0;
  }
  else
  {
    v10 = *(_WORD *)a1 + 2;
    if ( v10 < *(_WORD *)a1 )
    {
      LxUtilNtStatusToLxError(3221225621LL, &v14);
      return v14;
    }
    else
    {
      v11 = *(_WORD *)a1 + 2;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( Heap != nullptr )
      {
        *a3 = Heap;
        *(_QWORD *)(a2 + 8) = Heap;
        *(_WORD *)(a2 + 2) = v11;
        *(_WORD *)a2 = 0;
        return (unsigned int)LxUtilNtFileNameAppendEscaped((unsigned __int16 *)a2, (unsigned __int16 *)a1);
      }
      else
      {
        return (unsigned int)-12;
      }
    }
  }
  return v3;
}


// ==================== 0x180002af0: LxUtilNtFileNameEscapeInPlace ====================
__int16 __fastcall LxUtilNtFileNameEscapeInPlace(_WORD *a1)
{
  __int16 result; // ax
  _WORD *v2; // r11
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // r8
  __int16 v6; // r9
  __int64 v7; // r10

  result = *a1 >> 1;
  v2 = a1;
  if ( result != 0 )
  {
    v3 = 0;
    do
    {
      v4 = *((_QWORD *)v2 + 1);
      result = LxUtilpNtPathCharNeedsEscape(*(unsigned __int16 *)(v4 + v3));
      if ( (_BYTE)result != 0 )
      {
        result = 4096;
        *(_WORD *)(v4 + v5) = v6 - 4096;
      }
      v3 = v5 + 2;
    }
    while ( v7 != 1 );
  }
  return result;
}


// ==================== 0x180002b60: LxUtilNtFileNameFreeCopy ====================
BOOLEAN __fastcall LxUtilNtFileNameFreeCopy(__int64 a1, __int64 a2)
{
  void *v2; // r8
  BOOLEAN result; // al

  v2 = *(void **)(a2 + 8);
  if ( v2 != nullptr && v2 != *(void **)(a1 + 8) )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  *(_QWORD *)(a2 + 8) = 0;
  return result;
}


// ==================== 0x180002bb0: LxUtilNtFileNameLegacyEscape ====================
__int64 __fastcall LxUtilNtFileNameLegacyEscape(__int128 *a1, _OWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  _OWORD *v4; // r13
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // r9
  __int64 v8; // r10
  __int16 v9; // r11
  __int64 v10; // rcx
  __int16 v11; // si
  __int64 v12; // r12
  __int64 v13; // r14
  unsigned __int16 v14; // si
  __int16 v15; // r9
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int128 v18; // xmm0
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  __int128 v21; // [rsp+28h] [rbp-38h]
  _OWORD *v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  LOWORD(v3) = *(_WORD *)a1 >> 1;
  v22 = a2;
  v4 = a2;
  LODWORD(v20) = 0;
  v6 = v3;
  v7 = 0;
  v21 = 0;
  if ( (_WORD)v3 != 0 )
  {
    v8 = *((_QWORD *)a1 + 1);
    v9 = 1;
    do
    {
      v10 = *(unsigned __int16 *)(v8 + 2LL * v7);
      if ( (_WORD)v10 == 35 || (unsigned __int8)LxUtilpNtPathCharNeedsEscape(v10) != 0 )
      {
        if ( (unsigned __int16)(v6 + 4) < v6 )
          goto LABEL_19;
        v6 += 4;
      }
      v7 += v9;
    }
    while ( v7 < (unsigned __int16)v3 );
    if ( v6 == (_WORD)v3 )
      goto LABEL_20;
    if ( 2 * (unsigned int)v6 > 0xFFFF )
    {
LABEL_19:
      LxUtilNtStatusToLxError(3221225621LL, &v20);
      return (unsigned int)v20;
    }
    v11 = 2 * v6;
    *((_QWORD *)&v21 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * v6));
    v12 = *((_QWORD *)&v21 + 1);
    if ( *((_QWORD *)&v21 + 1) == 0 )
      return (unsigned int)-12;
    LOWORD(v21) = v11;
    WORD1(v21) = v11;
    v13 = 0;
    v14 = 0;
    v3 = (unsigned __int16)v3;
    v15 = 35;
    do
    {
      v16 = *(unsigned __int16 *)(v13 + *((_QWORD *)a1 + 1));
      if ( (_WORD)v16 == v15 || (unsigned __int8)LxUtilpNtPathCharNeedsEscape((unsigned __int16)v16) != 0 )
      {
        RtlStringCchPrintfW(&v23, 5, L"%04hX", v16, v20);
        v17 = v14;
        v15 = 35;
        v14 += 4;
        *(_WORD *)(v12 + 2 * v17) = 35;
        *(_QWORD *)(v12 + 2 * v17 + 2) = v23;
      }
      else
      {
        *(_WORD *)(v12 + 2LL * v14) = v16;
      }
      v13 += 2;
      ++v14;
      --v3;
    }
    while ( v3 != 0 );
    v18 = v21;
    v4 = v22;
  }
  else
  {
LABEL_20:
    v18 = *a1;
  }
  *v4 = v18;
  return v2;
}


// ==================== 0x180002d70: LxUtilNtFileNameLegacyUnescape ====================
__int64 __fastcall LxUtilNtFileNameLegacyUnescape(__int128 *a1, _OWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // si
  _OWORD *v4; // r13
  unsigned __int16 v6; // di
  unsigned __int16 v7; // dx
  __int64 v8; // r9
  __int16 v9; // cx
  __int16 v10; // cx
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // di
  __int64 v14; // r15
  unsigned __int16 v15; // r14
  unsigned __int16 i; // di
  __int64 v17; // rdx
  ULONG v18; // ecx
  __int64 v19; // rax
  __int128 v20; // xmm0
  UNICODE_STRING String; // [rsp+20h] [rbp-20h] BYREF
  __int128 v23; // [rsp+30h] [rbp-10h]
  ULONG Value; // [rsp+80h] [rbp+40h] BYREF
  _OWORD *v25; // [rsp+88h] [rbp+48h]

  v25 = a2;
  v2 = 0;
  v3 = *(_WORD *)a1 >> 1;
  Value = 0;
  v4 = a2;
  v6 = v3;
  v7 = 0;
  String = 0;
  v23 = 0;
  if ( v3 != 0 )
  {
    v8 = *((_QWORD *)a1 + 1);
    do
    {
      if ( *(_WORD *)(v8 + 2LL * v7) == 35 )
      {
        if ( v3 - v7 <= 4 )
          return (unsigned int)-5;
        v9 = *(_WORD *)(v8 + 2LL * v7 + 2);
        if ( (unsigned __int16)(v9 - 48) > 9u && (unsigned __int16)(v9 - 65) > 5u )
          return (unsigned int)-5;
        v10 = *(_WORD *)(v8 + 2LL * v7 + 4);
        if ( (unsigned __int16)(v10 - 48) > 9u && (unsigned __int16)(v10 - 65) > 5u )
          return (unsigned int)-5;
        v11 = *(_WORD *)(v8 + 2LL * v7 + 6);
        if ( (unsigned __int16)(v11 - 48) > 9u && (unsigned __int16)(v11 - 65) > 5u )
          return (unsigned int)-5;
        v12 = *(_WORD *)(v8 + 2LL * v7 + 8);
        if ( (unsigned __int16)(v12 - 48) > 9u && (unsigned __int16)(v12 - 65) > 5u )
          return (unsigned int)-5;
        v7 += 4;
        v6 -= 4;
      }
      ++v7;
    }
    while ( v7 < v3 );
    if ( v6 == v3 )
      goto LABEL_24;
    v13 = 2 * v6;
    *((_QWORD *)&v23 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    v14 = *((_QWORD *)&v23 + 1);
    if ( *((_QWORD *)&v23 + 1) == 0 )
      return (unsigned int)-12;
    LOWORD(v23) = v13;
    v15 = 0;
    WORD1(v23) = v13;
    for ( i = 0; i < v3; ++i )
    {
      v17 = *((_QWORD *)a1 + 1);
      v18 = *(unsigned __int16 *)(v17 + 2LL * i);
      Value = v18;
      if ( v18 == 35 )
      {
        String.Length = 8u;
        String.MaximumLength = 8u;
        String.Buffer = (PWSTR)(v17 + 2 * (i + 1LL));
        RtlUnicodeStringToInteger(&String, 0x10u, &Value);
        LOWORD(v18) = Value;
        i += 4;
      }
      v19 = v15++;
      *(_WORD *)(v14 + 2 * v19) = v18;
    }
    v20 = v23;
    v4 = v25;
    v2 = 0;
  }
  else
  {
LABEL_24:
    v20 = *a1;
  }
  *v4 = v20;
  return v2;
}


// ==================== 0x180002f80: LxUtilNtPathAppend ====================
__int64 __fastcall LxUtilNtPathAppend(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 appended; // ax
  __int64 result; // rax
  PVOID Heap; // rax

  if ( *(_QWORD *)(a1 + 8) == 0 )
  {
    appended = LxUtilNtPathAppendLength(a2, a3);
    *(_WORD *)(a1 + 2) = appended;
    if ( appended == 0 )
      return 4294967221LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, appended);
    *(_QWORD *)(a1 + 8) = Heap;
    if ( Heap == nullptr )
      return 4294967284LL;
  }
  result = LxUtilpNtPathAppendHelper(a1, a2, 0);
  if ( (int)result >= 0 )
    return LxUtilpNtPathAppendHelper(a1, a3, 1);
  return result;
}


// ==================== 0x180003030: LxUtilNtPathAppendLength ====================
__int64 __fastcall LxUtilNtPathAppendLength(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // r9
  unsigned int v3; // eax
  unsigned int v4; // edx

  v2 = 0;
  v3 = 0;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( v3 >= 2 && *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1) - 2) != 92 )
      v3 += 2;
  }
  v4 = v3 + *a2 + 2;
  if ( v4 <= 0xFFFF )
    return (unsigned __int16)v4;
  return v2;
}


// ==================== 0x180003080: LxUtilNtPathEscapeInPlace ====================
unsigned __int16 __fastcall LxUtilNtPathEscapeInPlace(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 result; // ax
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r11
  unsigned __int16 v7; // r9
  __int16 v8; // r9
  __int64 v9; // r11

  result = *(_WORD *)a1 >> 1;
  if ( a2 < result )
  {
    v4 = 2LL * a2;
    result -= a2;
    v5 = result;
    do
    {
      v6 = *(_QWORD *)(a1 + 8);
      v7 = *(_WORD *)(v6 + v4);
      if ( v7 == 47 )
      {
        *(_WORD *)(v6 + v4) = 92;
      }
      else
      {
        result = LxUtilpNtPathCharNeedsEscape(v7);
        if ( (_BYTE)result != 0 )
        {
          result = 4096;
          *(_WORD *)(v9 + v4) = v8 - 4096;
        }
      }
      v4 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}


// ==================== 0x1800030f0: LxUtilNtPathToLxPath ====================
void __fastcall LxUtilNtPathToLxPath(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = *(_WORD *)a1 >> 1;
  if ( a2 < v3 )
  {
    v4 = 2LL * a2;
    v5 = (unsigned __int16)(v3 - a2);
    do
    {
      v6 = *(_QWORD *)(a1 + 8);
      if ( *(_WORD *)(v6 + v4) == 92 )
        *(_WORD *)(v6 + v4) = 47;
      v4 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
}


// ==================== 0x180003140: LxUtilNtPathUnescape ====================
__int64 __fastcall LxUtilNtPathUnescape(__m128i *a1, __m128i *a2, _QWORD *a3)
{
  unsigned __int16 v3; // bp
  unsigned int v4; // ebx
  unsigned __int16 v5; // di
  __int16 v9; // r10
  unsigned __int16 v10; // r9
  __int16 v11; // r11
  __int64 v12; // r8
  __int64 v13; // rcx
  PVOID Heap; // rax
  __int64 v15; // r8
  __int64 i; // r11
  __int16 v17; // r10
  __int16 v18; // r9
  __int64 v19; // rax
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1->m128i_i16[0];
  v4 = 0;
  v21 = 0;
  v5 = v3 >> 1;
  v9 = 47;
  v10 = 0;
  v11 = 1;
  if ( v3 >> 1 != 0 )
  {
    v12 = a1->m128i_i64[1];
    do
    {
      v13 = *(unsigned __int16 *)(v12 + 2LL * v10);
      if ( (unsigned __int16)(v13 + 4096) <= 0xFFu )
      {
        LOWORD(v13) = v13 + 4096;
        if ( (_WORD)v13 != v9 && (unsigned __int8)LxUtilpNtPathCharNeedsEscape(v13) != 0 )
          break;
      }
      v10 += v11;
    }
    while ( v10 < v5 );
  }
  if ( v10 == v5 )
  {
    *a2 = *a1;
    *a3 = 0;
  }
  else if ( (unsigned __int16)(v3 + 2) < v3 )
  {
    LxUtilNtStatusToLxError(3221225621LL, &v21);
    return v21;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v3 + 2));
    if ( Heap != nullptr )
    {
      *a3 = Heap;
      a2->m128i_i64[1] = (__int64)Heap;
      a2->m128i_i16[1] = v3 + 2;
      a2->m128i_i16[0] = v3;
      if ( v5 != 0 )
      {
        v15 = 0;
        for ( i = v5; i != 0; --i )
        {
          v17 = *(_WORD *)(v15 + a1->m128i_i64[1]);
          if ( (unsigned __int16)(v17 + 4096) > 0xFFu
            || v17 == -4049
            || (unsigned __int8)LxUtilpNtPathCharNeedsEscape((unsigned __int16)(v17 + 4096)) == 0 )
          {
            v19 = a2->m128i_i64[1];
            if ( v17 == 92 )
              *(_WORD *)(v15 + v19) = 47;
            else
              *(_WORD *)(v15 + v19) = v17;
          }
          else
          {
            *(_WORD *)(v15 + a2->m128i_i64[1]) = v18;
          }
          v15 += 2;
        }
      }
      *(_WORD *)(a2->m128i_i64[1] + 2LL * v5) = 0;
    }
    else
    {
      return (unsigned int)-12;
    }
  }
  return v4;
}


// ==================== 0x1800032f0: LxUtilNtStatusToLxError ====================
char __fastcall LxUtilNtStatusToLxError(int a1, _DWORD *a2)
{
  char v2; // r8

  v2 = 1;
  if ( a1 > -1073741584 )
  {
    if ( a1 <= -1073741538 )
    {
      if ( a1 == -1073741538 )
      {
        *a2 = -8;
        return v2;
      }
      if ( a1 <= -1073741577 )
      {
        if ( (unsigned int)(a1 + 1073741583) <= 6 )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( (unsigned int)(a1 + 1073741576) <= 2 )
        goto LABEL_15;
      if ( a1 == -1073741567 )
      {
        *a2 = -39;
        return v2;
      }
      if ( a1 == -1073741565 )
      {
        *a2 = -20;
        return v2;
      }
      goto LABEL_136;
    }
    if ( a1 > -1073741130 )
    {
      if ( a1 <= -1071775468 )
      {
        switch ( a1 )
        {
          case -1071775468:
            goto LABEL_125;
          case -1073741072:
            *a2 = -3;
            return v2;
          case -1073740690:
          case -1071775735:
            goto LABEL_23;
          default:
            break;
        }
        if ( a1 != -1071775488 )
        {
          if ( a1 == -1071775486 )
          {
            *a2 = -115;
            return v2;
          }
          if ( (unsigned int)(a1 + 1071775470) > 1 )
            goto LABEL_14;
          goto LABEL_125;
        }
LABEL_32:
        *a2 = -12;
        return v2;
      }
      switch ( a1 )
      {
        case -1071775467:
          goto LABEL_125;
        case -1071775466:
        case -1071775232:
          goto LABEL_23;
        case -1071579136:
          goto LABEL_50;
        case 0:
LABEL_137:
          *a2 = 0;
          return v2;
        default:
          break;
      }
      if ( a1 != 258 )
      {
        if ( a1 == 0x40000000 )
          goto LABEL_138;
        goto LABEL_136;
      }
    }
    else
    {
      if ( a1 == -1073741130 )
        goto LABEL_23;
      if ( a1 <= -1073741270 )
      {
        switch ( a1 )
        {
          case -1073741536:
            *a2 = -4;
            return v2;
          case -1073741535:
            goto LABEL_24;
          case -1073741523:
            goto LABEL_32;
          case -1073741471:
            goto LABEL_15;
          case -1073741302:
            *a2 = -98;
            return v2;
          case -1073741300:
            *a2 = -32;
            return v2;
          case -1073741299:
            *a2 = -104;
            return v2;
          case -1073741275:
            goto LABEL_100;
          case -1073741270:
            goto LABEL_138;
          default:
            goto LABEL_136;
        }
      }
      if ( a1 == -1073741269 )
        goto LABEL_138;
      if ( a1 != -1073741267 )
      {
        switch ( a1 )
        {
          case -1073741258:
            *a2 = -111;
            return v2;
          case -1073741252:
            *a2 = -101;
            return v2;
          case -1073741251:
            *a2 = -113;
            return v2;
          case -1073741247:
            *a2 = -103;
            return v2;
          case -1073741191:
            *a2 = -6;
            return v2;
          default:
            goto LABEL_136;
        }
      }
    }
LABEL_139:
    *a2 = -11;
    return v2;
  }
  if ( a1 == -1073741584 )
    goto LABEL_15;
  if ( a1 > -1073741772 )
  {
    if ( a1 <= -1073741674 )
    {
      if ( a1 == -1073741674 )
        goto LABEL_67;
      if ( a1 <= -1073741745 )
      {
        switch ( a1 )
        {
          case -1073741771:
LABEL_138:
            *a2 = -17;
            return v2;
          case -1073741767:
            goto LABEL_15;
          case -1073741766:
            goto LABEL_100;
          case -1073741765:
            goto LABEL_125;
          case -1073741757:
            goto LABEL_50;
          case -1073741745:
            goto LABEL_51;
          default:
            goto LABEL_14;
        }
      }
      switch ( a1 )
      {
        case -1073741742:
          goto LABEL_59;
        case -1073741738:
LABEL_100:
          *a2 = -2;
          return v2;
        case -1073741727:
LABEL_67:
          *a2 = -1;
          return v2;
        case -1073741697:
          *a2 = -28;
          return v2;
        case -1073741675:
          goto LABEL_57;
        default:
          goto LABEL_136;
      }
    }
    if ( a1 > -1073741634 )
    {
      switch ( a1 )
      {
        case -1073741628:
          *a2 = -107;
          return v2;
        case -1073741620:
          goto LABEL_100;
        case -1073741595:
          goto LABEL_24;
        case -1073741585:
          goto LABEL_15;
        default:
          goto LABEL_14;
      }
    }
    switch ( a1 )
    {
      case -1073741670:
        goto LABEL_32;
      case -1073741662:
        *a2 = -30;
        return v2;
      case -1073741643:
        goto LABEL_139;
      case -1073741638:
        *a2 = -21;
        return v2;
      case -1073741637:
        goto LABEL_67;
      case -1073741634:
        *a2 = -112;
        return v2;
      default:
LABEL_136:
        v2 = 0;
        if ( a1 < 0 )
          goto LABEL_15;
        goto LABEL_137;
    }
  }
  switch ( a1 )
  {
    case -2147483643:
    case -1073741820:
    case -1073741789:
LABEL_57:
      *a2 = -75;
      return v2;
    case -2147483630:
LABEL_59:
      *a2 = -61;
      return v2;
    case -1073741822:
      *a2 = -38;
      return v2;
    case -1073741821:
    case -1073741811:
LABEL_15:
      *a2 = -22;
      return v2;
    case -1073741819:
      *a2 = -14;
      return v2;
    case -1073741818:
    case -1073741806:
LABEL_24:
      *a2 = -5;
      return v2;
    case -1073741817:
    case -1073741801:
      goto LABEL_32;
    case -1073741816:
LABEL_125:
      *a2 = -9;
      return v2;
    case -1073741810:
LABEL_23:
      *a2 = -19;
      return v2;
    case -1073741809:
    case -1073741773:
    case -1073741772:
      goto LABEL_100;
    case -1073741808:
    case -1073741795:
LABEL_51:
      *a2 = -95;
      return v2;
    case -1073741805:
      *a2 = -123;
      return v2;
    case -1073741804:
      *a2 = -124;
      return v2;
    case -1073741790:
LABEL_50:
      *a2 = -13;
      return v2;
    case -1073741788:
      *a2 = -91;
      return v2;
    default:
LABEL_14:
      v2 = 0;
      goto LABEL_15;
  }
}


// ==================== 0x180003830: LxUtilNtTimeToTimespec ====================
__int64 __fastcall LxUtilNtTimeToTimespec(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = a2;
  if ( a3 != 0 )
  {
    if ( a2 <= 116444736000000000LL )
      v3 = 0;
    else
      v3 = a2 - 116444736000000000LL;
  }
  *a1 = v3 / 10000000;
  result = 100 * (v3 % 10000000);
  a1[1] = result;
  return result;
}


// ==================== 0x180003890: LxUtilTimespecToNtTime ====================
__int64 __fastcall LxUtilTimespecToNtTime(__int64 *a1, __int64 *a2, char a3)
{
  __int128 v4; // rax
  int v5; // r9d
  unsigned __int64 v7; // r11
  bool v8; // zf
  __int64 v9; // rcx
  unsigned __int64 v10; // r11

  v4 = *a2 * (__int128)10000000LL;
  v5 = 0;
  v7 = v4;
  if ( (__int64)v4 >= 0 )
    v8 = *((_QWORD *)&v4 + 1) == 0;
  else
    v8 = *((_QWORD *)&v4 + 1) == -1;
  if ( !v8 )
    goto LABEL_11;
  *(_QWORD *)&v4 = (unsigned __int64)(a2[1]
                                    + 99
                                    + ((unsigned __int128)((a2[1] + 99) * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64)) >> 63;
  *((_QWORD *)&v4 + 1) = (a2[1] + 99) / 100;
  v9 = v7 + *((_QWORD *)&v4 + 1);
  v10 = v7 >> 63;
  if ( (_DWORD)v10 == *((_QWORD *)&v4 + 1) >> 63 )
  {
    *(_QWORD *)&v4 = (unsigned __int64)v9 > 0x7FFFFFFFFFFFFFFFLL;
    if ( (_DWORD)v10 != (_DWORD)v4 )
      goto LABEL_11;
  }
  *a1 = v9;
  if ( a3 != 0 )
  {
    *((_QWORD *)&v4 + 1) = v9 + 116444736000000000LL;
    *(_QWORD *)&v4 = 0;
    if ( v9 < 0 || (LOBYTE(v5) = *((_QWORD *)&v4 + 1) > 0x7FFFFFFFFFFFFFFFuLL, v5 == 0) )
    {
      *a1 = *((_QWORD *)&v4 + 1);
      return v4;
    }
LABEL_11:
    *a1 = 0x7FFFFFFFFFFFFFFFLL;
  }
  return v4;
}


// ==================== 0x180003960: LxUtilTranslateLxPathToWidePath ====================
__int64 __fastcall LxUtilTranslateLxPathToWidePath(unsigned __int16 *a1, struct _UNICODE_STRING *a2)
{
  int v4; // eax
  struct _UNICODE_STRING v5; // xmm0
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+20h] BYREF

  v9 = 0;
  v8 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  v4 = RtlUTF8ToUnicodeN(0, 0, &v9, *((_QWORD *)a1 + 1), *a1);
  if ( v4 < 0 )
    goto LABEL_2;
  if ( v9 <= 0xFFFF )
  {
    DestinationString.MaximumLength = v9;
    DestinationString.Length = v9;
    DestinationString.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)v9);
    if ( DestinationString.Buffer != nullptr )
    {
      v4 = RtlUTF8ToUnicodeN(DestinationString.Buffer, DestinationString.MaximumLength, &v9, *((_QWORD *)a1 + 1), *a1);
      if ( v4 < 0 )
      {
LABEL_2:
        LxUtilNtStatusToLxError(v4, &v8);
        goto LABEL_9;
      }
      v5 = DestinationString;
      DestinationString.Buffer = nullptr;
      *a2 = v5;
    }
    else
    {
      v8 = 0xFFFFFFF4;
    }
  }
  else
  {
    v8 = 0xFFFFFFB5;
  }
LABEL_9:
  if ( DestinationString.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v8;
}


// ==================== 0x180003a90: LxUtilTranslateWidePathToLxPath ====================
__int64 __fastcall LxUtilTranslateWidePathToLxPath(__int64 a1, struct _STRING *a2)
{
  char v4; // si
  void *v5; // rbx
  int v6; // r15d
  int v7; // eax
  PCHAR Buffer; // rcx
  int v9; // eax
  struct _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+40h] BYREF

  v12 = 0;
  v13 = 0;
  DestinationString = 0;
  v4 = 0;
  RtlInitAnsiString(&DestinationString, nullptr);
  v5 = *(void **)(a1 + 8);
  v6 = (unsigned __int16)*(_DWORD *)a1;
  v7 = RtlUnicodeToUTF8N(0, 0, &v12, v5, v6);
  if ( v7 < 0 )
  {
    LxUtilNtStatusToLxError(v7, &v13);
    goto LABEL_14;
  }
  if ( v12 > 0xFFFF )
    goto LABEL_13;
  if ( a2->MaximumLength == 0 )
  {
    DestinationString.MaximumLength = v12;
    DestinationString.Buffer = (PCHAR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)v12);
    Buffer = DestinationString.Buffer;
    if ( DestinationString.Buffer != nullptr )
    {
      v4 = 1;
      goto LABEL_9;
    }
LABEL_13:
    v13 = 0xFFFFFFF4;
    goto LABEL_14;
  }
  if ( v12 > a2->MaximumLength )
    goto LABEL_13;
  Buffer = a2->Buffer;
  DestinationString = *a2;
LABEL_9:
  v9 = RtlUnicodeToUTF8N(Buffer, DestinationString.MaximumLength, &v12, v5, v6);
  if ( v9 >= 0 )
  {
    DestinationString.Length = v12;
    *a2 = DestinationString;
  }
  else
  {
    LxUtilNtStatusToLxError(v9, &v13);
    if ( v4 != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  }
LABEL_14:
  if ( v5 != nullptr && v5 != *(void **)(a1 + 8) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return v13;
}


// ==================== 0x180003c30: LxUtilUnicodeStringDuplicate ====================
__int64 __fastcall LxUtilUnicodeStringDuplicate(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // ebx
  PVOID Heap; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  v4 = 0;
  DWORD1(v7) = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned __int16 *)(a1 + 2));
  *((_QWORD *)&v7 + 1) = Heap;
  if ( Heap != nullptr )
  {
    LODWORD(v7) = *(_DWORD *)a1;
    memmove(Heap, *(const void **)(a1 + 8), (unsigned __int16)HIWORD(*(_DWORD *)a1));
    *a2 = v7;
  }
  else
  {
    return (unsigned int)-12;
  }
  return v4;
}


// ==================== 0x180003cbc: LxUtilpCreateRenameInformation ====================
void *__fastcall LxUtilpCreateRenameInformation(__int64 a1, unsigned __int16 *a2, char a3, __int64 a4, _DWORD *a5)
{
  void *v5; // r9
  unsigned __int16 v6; // ax
  unsigned __int16 v8[2]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h]
  void *v10; // [rsp+28h] [rbp-10h]

  v9 = 0;
  if ( (a3 & 2) != 0 )
  {
    *a5 = 65;
    *(_DWORD *)a4 = 67;
  }
  else
  {
    *a5 = 10;
    *(_BYTE *)a4 = 1;
  }
  *(_QWORD *)(a4 + 8) = a1;
  *(_DWORD *)(a4 + 16) = *a2;
  v5 = (void *)(a4 + 20);
  v6 = *a2;
  if ( (a3 & 1) == 0 )
    return memmove(v5, *((const void **)a2 + 1), *a2);
  v10 = v5;
  v8[0] = 0;
  v8[1] = v6;
  return (void *)LxUtilNtFileNameAppendEscaped(v8, a2);
}


// ==================== 0x180003d40: LxUtilpGetTokenForAccessCheck ====================
__int64 __fastcall LxUtilpGetTokenForAccessCheck(_QWORD *a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  void *v4; // rax
  void *v5; // rcx
  void *TokenHandle; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-39h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-31h] BYREF
  __int64 v11; // [rsp+78h] [rbp-1h] BYREF
  int v12; // [rsp+80h] [rbp+7h]
  __int128 TokenInformation; // [rsp+88h] [rbp+Fh] BYREF
  __int128 v14; // [rsp+98h] [rbp+1Fh]
  __int128 v15; // [rsp+A8h] [rbp+2Fh]
  __int64 v16; // [rsp+B8h] [rbp+3Fh]

  ReturnLength = 0;
  TokenHandle = nullptr;
  Handle = nullptr;
  memset(&ObjectAttributes, 0, 44);
  v11 = 0;
  v12 = 0;
  TokenInformation = 0;
  v16 = 0;
  v14 = 0;
  v15 = 0;
  v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xAu, 1u, &TokenHandle);
  v3 = v2;
  if ( v2 >= 0 || v2 == -1073741700 && (v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle)) >= 0 )
  {
    v3 = NtQueryInformationToken(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
    if ( v3 >= 0 )
    {
      if ( DWORD2(v14) == 2 )
      {
        v4 = TokenHandle;
        v5 = nullptr;
        TokenHandle = nullptr;
        goto LABEL_9;
      }
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      ObjectAttributes.SecurityDescriptor = nullptr;
      ObjectAttributes.SecurityQualityOfService = &v11;
      v11 = 0x20000000CLL;
      LOWORD(v12) = 1;
      ObjectAttributes.Length = 48;
      v3 = NtDuplicateToken(TokenHandle, 8u, &ObjectAttributes, 0, TokenImpersonation, &Handle);
      if ( v3 >= 0 )
      {
        v4 = Handle;
        Handle = nullptr;
        v5 = TokenHandle;
LABEL_9:
        *a1 = v4;
        v3 = 0;
        goto LABEL_11;
      }
    }
  }
  v5 = TokenHandle;
LABEL_11:
  if ( v5 != nullptr )
    ZwClose(v5);
  if ( Handle != nullptr )
    ZwClose(Handle);
  return (unsigned int)v3;
}


// ==================== 0x180003efc: LxUtilpNtPathAppendHelper ====================
__int64 __fastcall LxUtilpNtPathAppendHelper(unsigned __int16 *a1, unsigned __int16 *a2, char a3)
{
  unsigned __int16 v3; // ax
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1 >> 1;
  v10 = 0;
  if ( v3 != 0 )
  {
    v6 = *((_QWORD *)a1 + 1);
    if ( *(_WORD *)(v6 + 2LL * v3 - 2) != 92 )
    {
      v7 = *a1 + 2;
      if ( v7 > a1[1] )
        return 4294967274LL;
      *(_WORD *)(v6 + 2LL * v3) = 92;
      *a1 = v7;
    }
  }
  if ( (a3 & 1) != 0 )
  {
    result = LxUtilNtFileNameAppendEscaped(a1, a2);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    v9 = RtlUnicodeStringCat(a1, a2);
    if ( v9 < 0 )
    {
      LxUtilNtStatusToLxError(v9, &v10);
      return v10;
    }
  }
  return 0;
}


// ==================== 0x180003f8c: LxUtilpNtPathCharNeedsEscape ====================
char __fastcall LxUtilpNtPathCharNeedsEscape(unsigned __int16 a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 <= 0xFFu && (a1 == 58 || (a1 & 0x80u) == 0 && byte_18000B640[a1] == 0) )
    return 1;
  return v1;
}


// ==================== 0x180003fc0: RtlStringCchPrintfW ====================
__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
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
      v4 = 0x80000005;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0xC000000D;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x180004034: RtlUnicodeStringCat ====================
__int64 __fastcall RtlUnicodeStringCat(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  unsigned int v5; // ecx
  unsigned __int64 v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int64 v8; // r8
  _WORD *v9; // r10
  __int16 v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi

  if ( (*(_BYTE *)a1 & 1) != 0 )
    return (unsigned int)-1073741811;
  v4 = a1[1];
  if ( (v4 & 1) != 0 )
    return (unsigned int)-1073741811;
  if ( *a1 > v4 )
    return (unsigned int)-1073741811;
  if ( v4 == 0xFFFF )
    return (unsigned int)-1073741811;
  v5 = 0;
  if ( *((_QWORD *)a1 + 1) == 0 && (*a1 != 0 || v4 != 0) )
    return (unsigned int)-1073741811;
  v6 = (unsigned __int64)*a1 >> 1;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = a2[1];
  if ( (v7 & 1) != 0 || *a2 > v7 || v7 == 0xFFFF || *((_QWORD *)a2 + 1) == 0 && (*a2 != 0 || v7 != 0) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = *a2;
    v9 = *((_WORD **)a2 + 1);
    v10 = 0;
    v11 = v8 >> 1;
    v12 = ((unsigned __int64)a1[1] >> 1) - v6;
    if ( v12 != 0 )
    {
      v13 = 2 * v6 - (_QWORD)v9 + *((_QWORD *)a1 + 1);
      while ( v11 != 0 )
      {
        --v11;
        *(_WORD *)((char *)v9 + v13) = *v9;
        ++v10;
        ++v9;
        if ( --v12 == 0 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      if ( v11 != 0 )
        v5 = 0x80000005;
    }
    *a1 = 2 * (v10 + v6);
  }
  return v5;
}


// ==================== 0x180004140: LxUtilDirectoryEnumeratorCleanup ====================
__int64 __fastcall LxUtilDirectoryEnumeratorCleanup(__int64 a1)
{
  void *v1; // r8

  v1 = *(void **)(a1 + 8);
  if ( v1 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  return 0;
}


// ==================== 0x180004190: LxUtilDirectoryEnumeratorCurrent ====================
__int64 __fastcall LxUtilDirectoryEnumeratorCurrent(__int64 a1, _OWORD *a2, char a3)
{
  _OWORD *v3; // rbx
  __int64 result; // rax
  _DWORD *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rdx
  int v9; // r8d
  __int16 v10; // ax
  int v11; // ecx
  __int64 v12; // rax
  __int16 v13; // ax
  __int16 v14; // ax

  v3 = a2;
  if ( *(_QWORD *)(a1 + 8) == 0 )
    return 4294967284LL;
  v6 = (_DWORD *)(a1 + 36);
  v7 = (__int64 *)(a1 + 16);
  if ( a3 != 0 )
  {
    *v7 = 0;
    *v6 &= ~1u;
  }
  if ( (*(_BYTE *)v6 & 1) == 0 )
  {
    if ( *v7 == 0 )
    {
      LOBYTE(a2) = a3;
      result = LxUtilpDirectoryEnumeratorFillBuffer(a1, a2);
      if ( (int)result < 0 )
        return result;
      if ( (_DWORD)result == 0 )
      {
        *v6 |= 1u;
        *v3 = 0;
        v3[1] = 0;
        return result;
      }
    }
    v8 = *v7;
    if ( *(_DWORD *)(*v7 + 60) > 0xFFFFu )
      return 4294967221LL;
    if ( dword_18000B6C0[*(unsigned int *)(a1 + 32)] == 1 )
    {
      *(_QWORD *)v3 = 0;
      *((_QWORD *)v3 + 2) = v8 + 64;
      v11 = 0;
      v14 = *(_WORD *)(v8 + 60);
      *((_WORD *)v3 + 4) = v14;
      *((_WORD *)v3 + 5) = v14;
      *((_DWORD *)v3 + 6) = *(_DWORD *)(v8 + 56);
      goto LABEL_23;
    }
    if ( dword_18000B6C0[*(unsigned int *)(a1 + 32)] == 2 )
    {
      *(_QWORD *)v3 = 0;
      v12 = v8 + 68;
    }
    else
    {
      v9 = dword_18000B6C0[*(unsigned int *)(a1 + 32)] - 37;
      if ( dword_18000B6C0[*(unsigned int *)(a1 + 32)] == 37 )
      {
        *(_QWORD *)v3 = *(_QWORD *)(v8 + 96);
        v12 = v8 + 104;
      }
      else
      {
        *(_QWORD *)v3 = *(_QWORD *)(v8 + 72);
        if ( v9 != 1 )
        {
          *((_QWORD *)v3 + 2) = v8 + 88;
          v10 = *(_WORD *)(v8 + 60);
          *((_WORD *)v3 + 4) = v10;
          *((_WORD *)v3 + 5) = v10;
          *((_DWORD *)v3 + 6) = *(_DWORD *)(v8 + 56);
          v11 = *(_DWORD *)(v8 + 68);
LABEL_23:
          *((_DWORD *)v3 + 7) = v11;
          return 0;
        }
        v12 = v8 + 80;
      }
    }
    *((_QWORD *)v3 + 2) = v12;
    v13 = *(_WORD *)(v8 + 60);
    *((_WORD *)v3 + 4) = v13;
    *((_WORD *)v3 + 5) = v13;
    *((_DWORD *)v3 + 6) = *(_DWORD *)(v8 + 56);
    v11 = *(_DWORD *)(v8 + 64);
    goto LABEL_23;
  }
  *a2 = 0;
  a2[1] = 0;
  return 0;
}


// ==================== 0x1800042f0: LxUtilDirectoryEnumeratorInitialize ====================
__int64 __fastcall LxUtilDirectoryEnumeratorInitialize(__int64 a1, __int64 a2, char a3)
{
  PVOID Heap; // rcx
  __int64 result; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1000u);
  result = 0;
  if ( Heap == nullptr )
    return 4294967284LL;
  *(_QWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = Heap;
  *(_DWORD *)(a1 + 24) = 4096;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
    *(_DWORD *)(a1 + 36) |= 2u;
  return result;
}


// ==================== 0x180004380: LxUtilDirectoryEnumeratorNext ====================
char *__fastcall LxUtilDirectoryEnumeratorNext(__int64 a1)
{
  _DWORD *v1; // rdx
  char *result; // rax

  if ( (*(_BYTE *)(a1 + 36) & 1) == 0 )
  {
    v1 = *(_DWORD **)(a1 + 16);
    if ( *v1 != 0 )
    {
      result = (char *)v1 + (unsigned int)*v1;
      *(_QWORD *)(a1 + 16) = result;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = 0;
    }
  }
  return result;
}


// ==================== 0x1800043a8: LxUtilpDirectoryEnumeratorFillBuffer ====================
__int64 __fastcall LxUtilpDirectoryEnumeratorFillBuffer(__int64 a1, BOOLEAN a2)
{
  bool v3; // zf
  NTSTATUS Status; // eax
  int v6; // ecx
  char v7; // si
  int v8; // eax
  unsigned int *v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rdx
  unsigned int Information; // ebx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  PVOID Heap; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+20h] BYREF
  void *EventHandle; // [rsp+A0h] [rbp+30h] BYREF

  v18 = 0;
  EventHandle = nullptr;
  v3 = (*(_BYTE *)(a1 + 36) & 2) == 0;
  IoStatusBlock = 0;
  if ( !v3 )
  {
    Status = ZwCreateEvent(&EventHandle, 0x1F0003u, nullptr, SynchronizationEvent, 0);
    if ( Status < 0 )
    {
LABEL_3:
      v6 = Status;
      goto LABEL_32;
    }
  }
  v7 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      Status = ZwQueryDirectoryFile(
                 *(HANDLE *)a1,
                 EventHandle,
                 nullptr,
                 nullptr,
                 &IoStatusBlock,
                 *(PVOID *)(a1 + 8),
                 *(_DWORD *)(a1 + 24),
                 (FILE_INFORMATION_CLASS)dword_18000B6C0[*(unsigned int *)(a1 + 32)],
                 0,
                 nullptr,
                 a2);
      if ( Status == 259 )
      {
        if ( ZwWaitForSingleObject(EventHandle, 0, nullptr) != 0 )
        {
          Information = 0xFFFFFFEA;
          goto LABEL_34;
        }
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
        goto LABEL_22;
      if ( Status == -2147483643 )
        break;
      if ( Status == -2147483642 )
        goto LABEL_33;
      if ( Status != -1073741821 && Status != -1073741811 )
      {
        if ( Status == -1073741809 )
          goto LABEL_33;
        if ( Status != -1073741637 )
          goto LABEL_3;
      }
      if ( a2 == 0 || (unsigned int)(v8 = *(_DWORD *)(a1 + 32)) >= 4 )
      {
        Information = 0xFFFFFFA1;
        goto LABEL_34;
      }
      *(_DWORD *)(a1 + 32) = v8 + 1;
    }
    v9 = *(unsigned int **)(a1 + 16);
    v10 = *v9;
    if ( (_DWORD)v10 == 0 )
      goto LABEL_27;
    do
    {
      v11 = v9;
      v9 = (unsigned int *)((char *)v9 + v10);
      v10 = *v9;
    }
    while ( (_DWORD)v10 != 0 );
    if ( v11 == nullptr )
    {
LABEL_27:
      v7 = 1;
      goto LABEL_24;
    }
    *v11 = 0;
LABEL_22:
    if ( v7 == 0 )
    {
      Information = IoStatusBlock.Information;
      if ( IoStatusBlock.Information != 0 )
      {
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8);
        goto LABEL_34;
      }
    }
LABEL_24:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 8));
    v13 = *(_DWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 8) = 0;
    v14 = v13 + 512;
    if ( v13 + 512 < v13 )
      break;
    *(_DWORD *)(a1 + 24) = v14;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    *(_QWORD *)(a1 + 8) = Heap;
    if ( Heap == nullptr )
    {
      Information = 0xFFFFFFF4;
      goto LABEL_34;
    }
  }
  *(_DWORD *)(a1 + 24) = -1;
  v6 = -1073741675;
LABEL_32:
  LxUtilNtStatusToLxError(v6, &v18);
LABEL_33:
  Information = v18;
LABEL_34:
  if ( EventHandle != nullptr )
    ZwClose(EventHandle);
  return Information;
}


// ==================== 0x1800045d8: Feature_3721011512__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3721011512__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3721011512__private_featureState & 0x10) != 0 )
    return Feature_3721011512__private_featureState & 1;
  else
    return Feature_3721011512__private_IsEnabledFallback((unsigned int)Feature_3721011512__private_featureState, 3);
}


// ==================== 0x180004608: Feature_3721011512__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3721011512__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3721011512__private_descriptor);
}


// ==================== 0x180004620: LxUtilFsAllocationSizeToBlockCount ====================
__int64 __fastcall LxUtilFsAllocationSizeToBlockCount(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( a1 < a2 )
    return 0;
  v2 = (a1 >> 63) & 0x1FF;
  v3 = ((_WORD)v2 + (_WORD)a1) & 0x1FF;
  v4 = a1 / 512;
  if ( v3 != v2 )
    ++v4;
  return v4;
}


// ==================== 0x180004660: LxUtilFsCheckSecurity ====================
__int64 __fastcall LxUtilFsCheckSecurity(HANDLE Handle, DWORD DesiredAccess, DWORD *a3)
{
  SIZE_T v6; // r8
  int v7; // eax
  PVOID Heap; // rdi
  BOOL v10; // ebx
  unsigned int v11; // [rsp+40h] [rbp-19h] BYREF
  ULONG Length; // [rsp+44h] [rbp-15h] BYREF
  DWORD PrivilegeSetLength; // [rsp+48h] [rbp-11h] BYREF
  WINBOOL AccessStatus; // [rsp+4Ch] [rbp-Dh] BYREF
  DWORD GrantedAccess; // [rsp+50h] [rbp-9h] BYREF
  HANDLE ClientToken; // [rsp+58h] [rbp-1h] BYREF
  struct _GENERIC_MAPPING GenericMapping; // [rsp+60h] [rbp+7h] BYREF
  struct _PRIVILEGE_SET PrivilegeSet; // [rsp+70h] [rbp+17h] BYREF

  GrantedAccess = 0;
  v11 = 0;
  AccessStatus = 0;
  ClientToken = nullptr;
  PrivilegeSetLength = 0;
  Length = dword_18000E074;
  v6 = (unsigned int)dword_18000E074;
  GenericMapping.GenericRead = 1179785;
  GenericMapping.GenericWrite = 1179926;
  GenericMapping.GenericExecute = 1179808;
  GenericMapping.GenericAll = 2032127;
  memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
  while ( 1 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    if ( Heap == nullptr )
      return (unsigned int)-12;
    v7 = ZwQuerySecurityObject(Handle, 7u, Heap, Length, &Length);
    if ( v7 >= 0 )
      break;
    if ( v7 != -1073741789 )
      goto LABEL_8;
    dword_18000E074 = Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v6 = Length;
  }
  v7 = LxUtilpGetTokenForAccessCheck(&ClientToken);
  if ( v7 < 0 )
  {
LABEL_8:
    LxUtilNtStatusToLxError(v7, &v11);
    goto LABEL_16;
  }
  PrivilegeSetLength = 20;
  v10 = AccessCheck(
          Heap,
          ClientToken,
          DesiredAccess,
          &GenericMapping,
          &PrivilegeSet,
          &PrivilegeSetLength,
          &GrantedAccess,
          &AccessStatus);
  ZwClose(ClientToken);
  if ( v10 && AccessStatus != 0 )
  {
    if ( a3 != nullptr )
      *a3 = GrantedAccess;
    v11 = 0;
  }
  else
  {
    v11 = 0xFFFFFFF3;
  }
LABEL_16:
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v11;
}


// ==================== 0x180004850: LxUtilFsChmod ====================
__int64 __fastcall LxUtilFsChmod(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, __int64))LxUtilNtHandleGetFileInformation)(
             a1,
             v6,
             40,
             4);
  if ( (int)result >= 0 )
  {
    if ( (v7 & 0x10) != 0 )
    {
      return 0;
    }
    else
    {
      if ( (a2 & 0x92) != 0 )
        v5 = 0;
      else
        LOBYTE(v5) = 1;
      result = LxUtilpNtHandleSetReadOnlyAttribute(a1, v7, v5);
      if ( (int)result >= 0 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x1800048f0: LxUtilFsConvertMode ====================
__int64 __fastcall LxUtilFsConvertMode(__int64 a1, __int64 a2, char a3, int a4, int a5, int a6, int *a7)
{
  int v10; // r10d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // r9d
  int v15; // edx
  bool v16; // zf
  int v17; // ecx

  v10 = *(_DWORD *)(a2 + 56);
  if ( (v10 & 0x400) != 0 && (unsigned int)(*(_DWORD *)(a2 + 60) + 1610612733) <= 0x1A )
  {
    v11 = 67109377;
    if ( _bittest(&v11, (unsigned __int8)(*(_BYTE *)(a2 + 60) - 3)) )
    {
      v12 = 41471;
      goto LABEL_25;
    }
  }
  v13 = (v10 & 0x10) != 0 ? 0x4000 : 0x8000;
  if ( (*(_BYTE *)(a1 + 8) & 0x40) != 0 )
  {
    v14 = *(_DWORD *)(a2 + 68);
    v15 = v13 | 0x124;
    if ( (v14 & 1) == 0 )
      v15 = (v10 & 0x10) != 0 ? 0x4000 : 0x8000;
    v12 = v15;
    if ( (v15 & 0xF000) == 0x4000 )
    {
      v16 = (v14 & 0x46) == 0;
    }
    else
    {
      if ( (v10 & 1) != 0 )
      {
LABEL_17:
        if ( (v14 & 0x20) != 0 || (v12 & 0xF000) == 0x4000 && (a3 & 1) != 0 )
          v12 |= 0x49u;
        goto LABEL_21;
      }
      v16 = (v14 & 2) == 0;
    }
    if ( !v16 )
      v12 = v15 | 0x92;
    goto LABEL_17;
  }
  v12 = v13 | 0x1FF;
  if ( (v12 & 0xF000) == 0x8000 && (v10 & 1) != 0 )
    v12 &= 0xFFFFFF6D;
LABEL_21:
  if ( (*(_BYTE *)(a2 + 72) & 4) == 0 )
  {
    v17 = a4 & v12;
    if ( (v17 & 0xF000) == 0x4000 )
      v12 = a5 & v17;
    else
      v12 = a6 & v17;
  }
LABEL_25:
  *a7 = v12;
  return 0;
}


// ==================== 0x180004a10: LxUtilFsCreateLink ====================
__int64 __fastcall LxUtilFsCreateLink(HANDLE FileHandle, __int64 a2)
{
  void *InputBuffer; // rdi
  HANDLE v4; // rbx
  int v5; // eax
  NTSTATUS Status; // eax
  HANDLE Event; // [rsp+50h] [rbp-20h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 v10; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v11; // [rsp+A8h] [rbp+38h] BYREF

  Event = nullptr;
  v11 = 0;
  v10 = 0;
  IoStatusBlock = 0;
  InputBuffer = (void *)LxUtilFsCreateLinkReparseBuffer(a2, &v10);
  if ( InputBuffer == nullptr )
  {
    v11 = 0xFFFFFFF4;
LABEL_3:
    v4 = Event;
    goto LABEL_11;
  }
  v5 = LxUtilpCreateIoCompletionEvent(&Event);
  if ( v5 < 0 )
  {
    LxUtilNtStatusToLxError(v5, &v11);
    goto LABEL_3;
  }
  Status = ZwFsControlFile(FileHandle, Event, nullptr, nullptr, &IoStatusBlock, 0x900A4u, InputBuffer, v10, nullptr, 0);
  v4 = Event;
  if ( Event != nullptr && Status == 259 )
  {
    ZwWaitForSingleObject(Event, 0, nullptr);
    Status = IoStatusBlock.Status;
    v4 = Event;
  }
  if ( Status < 0 )
    LxUtilNtStatusToLxError(Status, &v11);
LABEL_11:
  if ( v4 != nullptr )
    ZwClose(v4);
  if ( InputBuffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
  return v11;
}


// ==================== 0x180004b50: LxUtilFsCreateLinkReparseBuffer ====================
_DWORD *__fastcall LxUtilFsCreateLinkReparseBuffer(const void **a1, _WORD *a2)
{
  unsigned int v3; // edi
  _DWORD *v5; // rbx
  _DWORD *Heap; // rax
  __int16 v7; // cx

  v3 = *(unsigned __int16 *)a1 + 12;
  if ( v3 > 0xFFFF )
    return nullptr;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  v5 = Heap;
  if ( Heap != nullptr )
  {
    memset(Heap, 0, v3);
    *v5 = -1610612707;
    v7 = *(_WORD *)a1 + 4;
    v5[2] = 2;
    *((_WORD *)v5 + 2) = v7;
    memmove(v5 + 3, a1[1], *(unsigned __int16 *)a1);
    *a2 = v3;
  }
  return v5;
}


// ==================== 0x180004c10: LxUtilFsCreateMetadataEaBuffer ====================
__int64 __fastcall LxUtilFsCreateMetadataEaBuffer(int a1, int a2, int a3, unsigned __int64 a4, char *a5)
{
  char *v5; // rbx
  __int64 result; // rax
  int v11; // esi
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  memset(a5, 0, 0x54u);
  result = 0;
  v11 = 0;
  v12 = 0;
  if ( a1 != -1 )
  {
    LxUtilpFsAddEa((unsigned int)"$LXUID", a1, 0, (_DWORD)v5, (__int64)&v12);
    result = v12;
  }
  if ( a2 != -1 )
  {
    v11 = result;
    LxUtilpFsAddEa((unsigned int)"$LXGID", a2, 0, (_DWORD)v5, (__int64)&v12);
    result = v12;
  }
  if ( a3 != -1 )
  {
    v11 = result;
    LxUtilpFsAddEa((unsigned int)"$LXMOD", a3, 0, (_DWORD)v5, (__int64)&v12);
    result = v12;
  }
  if ( a4 != 0 )
  {
    v11 = result;
    v13 = (a4 >> 12) ^ (unsigned __int8)(a4 ^ (a4 >> 12));
    LxUtilpFsAddEa(
      (unsigned int)"$LXDEV",
      HIDWORD(a4) ^ (WORD2(a4) ^ (unsigned __int16)((unsigned int)a4 >> 8)) & 0xFFF,
      (unsigned int)&v13,
      (_DWORD)v5,
      (__int64)&v12);
    result = v12;
  }
  if ( (_DWORD)result != 0 )
    *(_DWORD *)&v5[v11] = 0;
  return result;
}


// ==================== 0x180004d40: LxUtilFsCreateNtLinkReparseBuffer ====================
_WORD *__fastcall LxUtilFsCreateNtLinkReparseBuffer(unsigned __int16 *a1, char a2, _WORD *a3)
{
  unsigned int v6; // esi
  _WORD *v7; // rbx
  _WORD *Heap; // rax
  _WORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h]

  v11 = 0;
  v6 = 2 * *a1 + 20;
  if ( v6 > 0xFFFF )
    return nullptr;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  v7 = Heap;
  if ( Heap != nullptr )
  {
    memset(Heap, 0, v6);
    *(_DWORD *)v7 = -1610612724;
    v7[2] = v6 - 8;
    *((_DWORD *)v7 + 4) = 1;
    memmove(v7 + 10, *((const void **)a1 + 1), *a1);
    v7[6] = 0;
    v7[7] = *a1;
    if ( (a2 & 1) != 0 )
    {
      v10[0] = *a1;
      v10[1] = v10[0];
      LxUtilNtPathEscapeInPlace((__int64)v10, 0);
    }
    memmove((char *)v7 + *a1 + 20, v7 + 10, *a1);
    v7[4] = *a1;
    v7[5] = *a1;
    *a3 = v6;
  }
  return v7;
}


// ==================== 0x180004e70: LxUtilFsCreateRenameInformation ====================
void *__fastcall LxUtilFsCreateRenameInformation(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // eax
  char v7; // r8

  v6 = *(_DWORD *)(a3 + 8);
  v7 = a4 | 2;
  if ( (v6 & 0x80u) == 0 )
    v7 = a4;
  return LxUtilpCreateRenameInformation(a1, a2, v7, a5, a6);
}


// ==================== 0x180004eb0: LxUtilFsDeleteFile ====================
__int64 __fastcall LxUtilFsDeleteFile(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v4 = LxUtilFsDeleteFileCore(a2, a1);
  if ( v4 >= 0 )
    return 0;
  if ( v4 != -1073741535 )
  {
    LxUtilNtStatusToLxError(v4, &v6);
    return v6;
  }
  result = LxUtilFsDeleteReadOnlyFile(a2, a1);
  if ( (int)result >= 0 )
    return 0;
  return result;
}


// ==================== 0x180004f10: LxUtilFsDeleteFileCore ====================
__int64 __fastcall LxUtilFsDeleteFileCore(__int64 a1, void *a2)
{
  unsigned int v2; // eax
  unsigned int v5; // ecx
  int v7; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  int FileInformation; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  IoStatusBlock = 0;
  if ( (v2 & 0x80u) != 0 )
  {
    while ( 1 )
    {
      FileInformation = 3;
      if ( (v2 & 0x8000) != 0 )
        FileInformation = 19;
      v5 = ZwSetInformationFile(a2, &IoStatusBlock, &FileInformation, 4u, (FILE_INFORMATION_CLASS)64);
      if ( v5 != -1073741637 )
        break;
      v7 = *(_DWORD *)(a1 + 8);
      if ( (v7 & 0x8000) == 0 )
        break;
      v2 = v7 & 0xFFFF7FFF;
      *(_DWORD *)(a1 + 8) = v2;
    }
  }
  else
  {
    LOBYTE(FileInformation) = 1;
    return (unsigned int)ZwSetInformationFile(a2, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
  }
  return v5;
}


// ==================== 0x180004fd0: LxUtilFsDeleteReadOnlyFile ====================
__int64 __fastcall LxUtilFsDeleteReadOnlyFile(__int64 a1, void *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]

  v9 = 0;
  memset(v8, 0, sizeof(v8));
  result = ((__int64 (__fastcall *)(void *, _QWORD *, __int64, __int64, __int64))LxUtilNtHandleGetFileInformation)(
             a2,
             v8,
             40,
             4,
             v7);
  LODWORD(v7) = result;
  if ( (int)result >= 0 )
  {
    if ( (v9 & 1) == 0 )
    {
      v5 = -1073741535;
LABEL_4:
      LxUtilNtStatusToLxError(v5, &v7);
      return (unsigned int)v7;
    }
    result = LxUtilpNtHandleSetReadOnlyAttribute(a2, v9, 0);
    LODWORD(v7) = result;
    if ( (int)result >= 0 )
    {
      v6 = LxUtilFsDeleteFileCore(a1, a2);
      if ( v6 < 0 )
      {
        v5 = v6;
        goto LABEL_4;
      }
      return 0;
    }
  }
  return result;
}


// ==================== 0x180005090: LxUtilFsDetermineCompatibilityFlags ====================
__int64 __fastcall LxUtilFsDetermineCompatibilityFlags(
        __int64 a1,
        int a2,
        char a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  int *v10; // r10
  int *v11; // rax
  int *v12; // rcx
  int v13; // edx
  __int64 v14; // rdi
  __int64 result; // rax
  int v16; // ecx
  __int64 v17; // [rsp+20h] [rbp-38h]
  _QWORD v18[5]; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp+10h] BYREF

  v7 = a6;
  v19 = 0;
  v10 = (int *)(a6 + 8);
  if ( (a2 & 0x1000000) != 0 )
    *v10 |= 4u;
  v11 = v10;
  if ( (a2 & 0x400) != 0 && (a3 & 1) == 0 )
  {
    *v10 |= 0x80u;
    v11 = (int *)(v7 + 8);
    *v10 |= 0x8000u;
  }
  v12 = v10;
  if ( (a2 & 1) != 0 )
  {
    v12 = v11;
    if ( (a3 & 1) == 0 )
      *v10 |= 8u;
  }
  if ( (a2 & 0x80u) != 0 && (a3 & 1) == 0 )
    *v12 |= 0x10u;
  if ( (a2 & 0x400000) != 0 )
    *v12 |= 0x20u;
  v13 = *v12 | 0x40;
  if ( (a3 & 1) != 0 )
    v13 = *v12 | 0x200;
  *v12 = v13;
  if ( a5 != 0 )
    *(_DWORD *)(v7 + 8) = v13 | 0x400;
  v14 = a7;
  v18[1] = &unk_18000B620;
  v18[0] = 0x20000;
  if ( a4 != 0 )
  {
    if ( a4 >= 2 )
      goto LABEL_29;
    goto LABEL_25;
  }
  if ( (unsigned int)LxUtilFsQueryInformationByName(a1, (unsigned int)v18, a7, 96, 70) != 0 )
  {
    if ( (unsigned int)LxUtilFsQueryInformationByName(a1, (unsigned int)v18, v14, 96, 68) == 0 )
    {
      *(_DWORD *)(v7 + 8) |= 3u;
LABEL_23:
      *(_DWORD *)(v14 + 72) = 0;
      goto LABEL_30;
    }
LABEL_25:
    if ( (unsigned int)LxUtilNtHandleGetFileInformation(a1, v14, 96, 70, v17) == 0 )
    {
      *(_DWORD *)(v7 + 8) |= 0x802u;
      goto LABEL_30;
    }
    if ( (unsigned int)LxUtilNtHandleGetFileInformation(a1, v14, 96, 68, v17) == 0 )
    {
      *(_DWORD *)(v7 + 8) |= 2u;
      goto LABEL_23;
    }
LABEL_29:
    result = LxUtilFsQueryStatLxInformation(a1, v7, v14);
    if ( (int)result < 0 )
      return result;
    goto LABEL_30;
  }
  *(_DWORD *)(v7 + 8) |= 0x803u;
LABEL_30:
  if ( (unsigned int)LxUtilNtHandleGetFileInformation(a1, &v19, 4, 71, v17) == 0 )
    *(_DWORD *)(v7 + 8) |= 0x2000u;
  if ( (a2 & 0x800000) != 0 )
  {
    v16 = *(_DWORD *)(v7 + 8);
    *(_DWORD *)(v7 + 8) = v16 | 0x4000;
    if ( (v16 & 0x800) != 0 )
      *(_DWORD *)(v7 + 8) = v16 | 0x5000;
  }
  return 0;
}


// ==================== 0x180005280: LxUtilFsDetermineCreationInfo ====================
__int64 __fastcall LxUtilFsDetermineCreationInfo(__int16 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( (a1 & 0x400) != 0 )
  {
    result = *a3 & 0xF000;
    if ( (_DWORD)result == 0x4000 )
      *a3 |= 0x400u;
    *a4 = a2;
  }
  return result;
}


// ==================== 0x1800052b0: LxUtilFsDetermineInodeAttributes ====================
__int64 __fastcall LxUtilFsDetermineInodeAttributes(
        __int64 a1,
        _DWORD *a2,
        char a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8,
        int *a9,
        unsigned __int64 *a10)
{
  unsigned int v10; // eax
  int v15; // ebp
  int v16; // edi
  int v17; // ecx
  unsigned int v18; // ecx
  char v19; // al
  __int64 result; // rax

  v10 = a2[18];
  if ( (v10 & 4) != 0 )
  {
    v15 = a2[21];
    if ( (v15 & 0xFFFF0000) != 0 )
    {
      v10 &= ~4u;
      a2[18] = v10;
    }
    else
    {
      v16 = a2[14];
      if ( (v16 & 0x400) == 0 || (v17 = LxUtilFsReparseTagToFileMode((unsigned int)a2[15])) == 0 )
        v17 = (v16 & 0x10) != 0 ? 0x4000 : 0x8000;
      v10 = a2[18];
      if ( (v15 & 0xF000) != v17 )
      {
        v10 &= ~4u;
        a2[18] = v10;
      }
    }
  }
  v18 = v10;
  if ( (v10 & 1) != 0 && a2[19] == -1 )
  {
    v18 = v10 & 0xFFFFFFFE;
    a2[18] = v10 & 0xFFFFFFFE;
  }
  v19 = v18;
  if ( (v18 & 2) != 0 && a2[20] == -1 )
  {
    v19 = v18 & 0xFD;
    a2[18] = v18 & 0xFFFFFFFD;
  }
  if ( (v19 & 4) == 0 || (a2[21] & 0xF000) == 0xA000 )
  {
    result = LxUtilFsConvertMode(a1, (__int64)a2, a3, a4, a5, a6, a9);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    *a9 = a2[21];
  }
  if ( (a2[18] & 1) != 0 )
    *a7 = a2[19];
  if ( (a2[18] & 2) != 0 )
    *a8 = a2[20];
  if ( (((a2[21] & 0xF000) - 0x2000) & 0xFFFFBFFF) == 0 )
  {
    if ( (a2[18] & 8) != 0 )
      *a10 = (unsigned __int8)a2[23]
           | ((a2[22] & 0xFFF | (16 * (a2[23] & 0xFFFFFF00 | ((unsigned __int64)(a2[22] & 0xFFFFF000) << 20)))) << 8);
    else
      *a10 = 0;
  }
  if ( (a2[18] & 8) != 0 && (((a2[21] & 0xF000) - 0x2000) & 0xFFFFBFFF) == 0 )
    *a10 = (unsigned __int8)a2[23]
         | ((a2[22] & 0xFFF | (16 * (a2[23] & 0xFFFFFF00 | ((unsigned __int64)(a2[22] & 0xFFFFF000) << 20)))) << 8);
  return 0;
}


// ==================== 0x1800054c0: LxUtilFsDisableAccessTime ====================
__int64 __fastcall LxUtilFsDisableAccessTime(__int64 a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __m128i v3; // [rsp+30h] [rbp-28h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  v2[0] = 0;
  v3 = 0;
  v4 = 0;
  v2[1] = -1;
  return LxUtilpNtHandleSetFileInformation(a1, v2, 40);
}


// ==================== 0x180005520: LxUtilFsFileModeToReparseTag ====================
__int64 __fastcall LxUtilFsFileModeToReparseTag(__int16 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = a1 & 0xF000;
  switch ( v1 )
  {
    case 4096:
      return 2147483684LL;
    case 8192:
      return 2147483685LL;
    case 24576:
      return 2147483686LL;
    case 40960:
      return 2684354589LL;
    default:
      break;
  }
  result = 2147483683LL;
  if ( v1 != 49152 )
    return 0;
  return result;
}


// ==================== 0x180005580: LxUtilFsGetFileSystemAttributes ====================
__int64 __fastcall LxUtilFsGetFileSystemAttributes(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  signed __int64 v10; // r8
  __int16 v11; // ax
  char *v12; // rax
  int v13; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v14[10]; // [rsp+28h] [rbp-50h]
  unsigned int v15[10]; // [rsp+2Ch] [rbp-4Ch] BYREF

  v5 = a3;
  result = LxUtilpNtHandleGetVolumeInformation(a1, &v13, 48);
  if ( (int)result >= 0 )
  {
    if ( a2 != nullptr )
    {
      if ( v5 >= (unsigned __int64)v14[0] + 2 )
        LODWORD(v5) = v14[0] + 2;
      v8 = (unsigned __int64)(unsigned int)v5 >> 1;
      if ( v8 != 0 )
      {
        v9 = 2147483646 - v8;
        v10 = (char *)v15 - a2;
        do
        {
          if ( v9 + v8 == 0 )
            break;
          v11 = *(_WORD *)&a2[v10];
          if ( v11 == 0 )
            break;
          *(_WORD *)a2 = v11;
          a2 += 2;
          --v8;
        }
        while ( v8 != 0 );
        v12 = a2 - 2;
        if ( v8 != 0 )
          v12 = a2;
        *(_WORD *)v12 = 0;
      }
    }
    *a4 = v13;
    return 0;
  }
  return result;
}


// ==================== 0x180005640: LxUtilFsGetFileSystemBlockSize ====================
__int64 __fastcall LxUtilFsGetFileSystemBlockSize(void *a1)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ecx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  __int128 FsInformation; // [rsp+40h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]

  v6 = 0;
  v7 = 0;
  IoStatusBlock = 0;
  FsInformation = 0;
  v1 = ZwQueryVolumeInformationFile(
         a1,
         &IoStatusBlock,
         &FsInformation,
         0x1Cu,
         FileFsMaximumInformation|FileFsVolumeInformation);
  v2 = 512;
  if ( v1 >= 0 )
    return HIDWORD(FsInformation);
  return v2;
}


// ==================== 0x1800056c0: LxUtilFsGetLxAttributes ====================
__int64 __fastcall LxUtilFsGetLxAttributes(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char *a10)
{
  int v10; // eax
  __int64 v12; // r14
  __int64 result; // rax
  char *v14; // rbx
  __int64 *v15; // rcx
  int v16; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-8h] BYREF

  v10 = a5;
  a5 = 0;
  v17 = 0;
  v16 = v10;
  v12 = a4;
  result = LxUtilFsDetermineInodeAttributes(a1, (_DWORD *)a2, a3, a7, a8, a9, &v16, &a6, &a5, &v17);
  if ( (int)result >= 0 )
  {
    v14 = a10;
    memset(a10, 0, 0x90u);
    *((_DWORD *)v14 + 6) = a5;
    *((_DWORD *)v14 + 7) = v16;
    *((_DWORD *)v14 + 8) = a6;
    *((_QWORD *)v14 + 5) = v17;
    *((_QWORD *)v14 + 1) = *(_QWORD *)a2;
    *((_QWORD *)v14 + 2) = *(unsigned int *)(a2 + 64);
    LxUtilNtTimeToTimespec((__int64 *)v14 + 9, *(_QWORD *)(a2 + 16), 1);
    LxUtilNtTimeToTimespec((__int64 *)v14 + 11, *(_QWORD *)(a2 + 24), 1);
    v15 = (__int64 *)(v14 + 104);
    if ( *(_QWORD *)(a2 + 32) != 0 )
      LxUtilNtTimeToTimespec(v15, *(_QWORD *)(a2 + 32), 1);
    else
      *(__m128i *)v15 = *(__m128i *)(v14 + 88);
    if ( (*((_DWORD *)v14 + 6) & 0xF000) == 0x4000 )
    {
      *((_QWORD *)v14 + 8) = 0;
      *((_QWORD *)v14 + 6) = v12;
    }
    else
    {
      *((_QWORD *)v14 + 6) = *(_QWORD *)(a2 + 48);
      *((_QWORD *)v14 + 8) = LxUtilFsAllocationSizeToBlockCount(*(_QWORD *)(a2 + 40), v12);
    }
    *((_QWORD *)v14 + 7) = v12;
    return 0;
  }
  return result;
}


// ==================== 0x180005820: LxUtilFsGetLxFileSystemAttributes ====================
__int64 __fastcall LxUtilFsGetLxFileSystemAttributes(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-68h] BYREF
  __int128 v9; // [rsp+30h] [rbp-58h]
  _BYTE v10[4]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+44h] [rbp-44h]

  v8 = 0;
  v9 = 0;
  result = LxUtilpNtHandleGetVolumeInformation(a1, &v8, 32);
  if ( (int)result >= 0 )
  {
    result = LxUtilpNtHandleGetVolumeInformation(a1, v10, 48);
    if ( (int)result >= 0 )
    {
      memset(a3, 0, 0x78u);
      v7 = (unsigned int)(HIDWORD(v9) * DWORD2(v9));
      a3[2] = v8;
      a3[4] = *((_QWORD *)&v8 + 1);
      a3[8] = v11;
      a3[3] = v9;
      *a3 = a2;
      a3[1] = v7;
      a3[9] = v7;
      a3[5] = 999;
      a3[6] = 1000000;
      *((_BYTE *)a3 + 56) = 1;
      return 0;
    }
  }
  return result;
}


// ==================== 0x180005910: LxUtilFsGetVolumeFlags ====================
__int64 __fastcall LxUtilFsGetVolumeFlags(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int VolumeInformation; // eax
  int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  VolumeInformation = LxUtilpNtHandleGetVolumeInformation(a1, &v7, 8);
  if ( VolumeInformation < 0 )
  {
    return (unsigned int)VolumeInformation;
  }
  else
  {
    v5 = HIDWORD(v7) >> 4;
    *a2 = 0;
    if ( (v5 & 1) != 0 )
      *a2 = 1;
  }
  return v2;
}


// ==================== 0x180005970: LxUtilFsInitialize ====================
__int64 __fastcall LxUtilFsInitialize(__int64 a1, unsigned int a2, char a3, __int64 a4, _OWORD *a5, __int64 a6)
{
  __int64 result; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  int v15; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+44h] [rbp-65h] BYREF
  __int128 v17; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v18[12]; // [rsp+60h] [rbp-49h] BYREF

  v16 = 0;
  memset(v18, 0, sizeof(v18));
  v15 = 0;
  v17 = 0;
  result = LxUtilFsGetFileSystemAttributes(a1, nullptr, 0, &v16);
  if ( (int)result >= 0 )
  {
    result = LxUtilFsGetVolumeFlags(a1, &v15);
    if ( (int)result >= 0 )
    {
      result = LxUtilFsDetermineCompatibilityFlags(a1, v16, v15, a2, a3, (__int64)&v17, (__int64)v18);
      if ( (int)result >= 0 )
      {
        v11 = *(_OWORD *)v18;
        *(_QWORD *)&v17 = a4;
        *a5 = v17;
        v12 = *(_OWORD *)&v18[2];
        *(_OWORD *)a6 = v11;
        v13 = *(_OWORD *)&v18[4];
        *(_OWORD *)(a6 + 16) = v12;
        v14 = *(_OWORD *)&v18[6];
        *(_OWORD *)(a6 + 32) = v13;
        *(_QWORD *)&v13 = v18[8];
        *(_OWORD *)(a6 + 48) = v14;
        *(_QWORD *)(a6 + 64) = v13;
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x180005a90: LxUtilFsIsAppExecLink ====================
bool __fastcall LxUtilFsIsAppExecLink(__int16 a1, int a2)
{
  return (a1 & 0x400) != 0 && a2 == -2147483621;
}


// ==================== 0x180005ab0: LxUtilFsQueryInformationByName ====================
__int64 __fastcall LxUtilFsQueryInformationByName(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int128 v5; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v6[4]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v7; // [rsp+60h] [rbp-10h]
  unsigned int v8; // [rsp+80h] [rbp+10h] BYREF

  v6[1] = a1;
  v2 = 0;
  v6[2] = a2;
  v8 = 0;
  v5 = 0;
  v6[0] = 48;
  v7 = 0;
  v6[3] = 1024;
  v3 = ZwQueryInformationByName(v6, &v5);
  if ( v3 < 0 )
  {
    LxUtilNtStatusToLxError(v3, &v8);
    return v8;
  }
  return v2;
}


// ==================== 0x180005b30: LxUtilFsQueryStatInformation ====================
__int64 __fastcall LxUtilFsQueryStatInformation(HANDLE Handle, __int64 a2, __int64 a3)
{
  int v6; // r14d
  bool v7; // zf
  int FileInformation; // ecx
  int v9; // edx
  __int64 v11; // [rsp+20h] [rbp-49h] BYREF
  __int64 v12; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v13[14]; // [rsp+30h] [rbp-39h] BYREF

  memset(v13, 0, 0x68u);
  v6 = 0;
  v12 = 0;
  v7 = (*(_BYTE *)(a2 + 8) & 2) == 0;
  LODWORD(v11) = 0;
  if ( v7 )
  {
    if ( (*(_BYTE *)(a2 + 8) & 0x40) != 0 )
    {
      FileInformation = LxUtilFsCheckSecurity(Handle, 0x2000000u, (DWORD *)&v11);
      if ( FileInformation < 0 )
        return (unsigned int)FileInformation;
      v6 = v11;
    }
    FileInformation = LxUtilNtHandleGetFileInformation(Handle, v13, 104, 18, v11);
    if ( (int)(FileInformation + 0x80000000) < 0 || FileInformation == -75 )
    {
      v9 = v13[4];
      if ( (v13[4] & 0x400) == 0 )
      {
        *(_DWORD *)(a3 + 60) = 0;
        goto LABEL_11;
      }
      FileInformation = LxUtilNtHandleGetFileInformation(Handle, &v12, 8, 35, v11);
      if ( FileInformation >= 0 )
      {
        v9 = v13[4];
        *(_DWORD *)(a3 + 60) = HIDWORD(v12);
LABEL_11:
        *(_QWORD *)a3 = v13[8];
        qmemcpy((void *)(a3 + 8), v13, 32);
        *(_QWORD *)(a3 + 40) = v13[5];
        *(_QWORD *)(a3 + 48) = v13[6];
        *(_DWORD *)(a3 + 64) = v13[7];
        *(_DWORD *)(a3 + 56) = v9;
        *(_DWORD *)(a3 + 68) = v6;
        return 0;
      }
    }
  }
  else
  {
    FileInformation = LxUtilNtHandleGetFileInformation(Handle, a3, 72, 68, v11);
    if ( FileInformation >= 0 )
      return 0;
  }
  return (unsigned int)FileInformation;
}


// ==================== 0x180005ca0: LxUtilFsQueryStatInformationByName ====================
__int64 __fastcall LxUtilFsQueryStatInformationByName(__int64 a1, __int64 a2)
{
  return LxUtilFsQueryInformationByName(a1, a2);
}


// ==================== 0x180005cd0: LxUtilFsQueryStatLxInformation ====================
__int64 __fastcall LxUtilFsQueryStatLxInformation(void *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-8h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (*(_DWORD *)(a2 + 8) & 0x800) != 0 )
    return LxUtilNtHandleGetFileInformation(a1, a3, 96, 70, v7);
  result = LxUtilFsQueryStatInformation(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a3 + 72) = 0;
    if ( (*(_DWORD *)(a2 + 8) & 0x2000) != 0 && (*(_BYTE *)(a3 + 56) & 0x10) != 0 )
    {
      result = LxUtilNtHandleGetFileInformation(a1, &v8, 4, 71, v7);
      if ( (int)result >= 0 && (v8 & 1) != 0 )
        *(_DWORD *)(a3 + 72) |= 0x10u;
    }
  }
  return result;
}


// ==================== 0x180005d70: LxUtilFsQueryStatLxInformationByName ====================
__int64 __fastcall LxUtilFsQueryStatLxInformationByName(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = LxUtilFsQueryInformationByName(a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
      return 0;
    *(_DWORD *)(a4 + 72) = 0;
    if ( (*(_DWORD *)(a1 + 8) & 0x2000) == 0 )
      return 0;
    if ( (*(_BYTE *)(a4 + 56) & 0x10) == 0 )
      return 0;
    result = LxUtilFsQueryInformationByName(a2, a3);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ==================== 0x180005e30: LxUtilFsReadAppExecLink ====================
size_t __fastcall LxUtilFsReadAppExecLink(unsigned __int64 a1, void *a2, unsigned __int64 a3)
{
  size_t v3; // rbx
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 23117;
  v3 = a3;
  if ( a1 >= 2 )
    return 0;
  if ( 2 - a1 < a3 )
    v3 = 2 - a1;
  memmove(a2, (char *)&v5 + a1, v3);
  return v3;
}


// ==================== 0x180005e80: LxUtilFsReadDir ====================
__int64 __fastcall LxUtilFsReadDir(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  int v5; // r13d
  unsigned int v6; // esi
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r15d
  char i; // r8
  __int64 v13; // rdi
  unsigned __int16 v14; // r14
  __int64 v15; // r15
  unsigned __int16 v16; // r14
  __int64 v17; // r8
  __int64 j; // r11
  __int16 v19; // r10
  unsigned __int16 v20; // r10
  __int16 v21; // r10
  unsigned int v23; // [rsp+30h] [rbp-30h]
  __int128 v24; // [rsp+38h] [rbp-28h] BYREF
  __int128 v25; // [rsp+48h] [rbp-18h]

  v5 = *(_DWORD *)(a1 + 8);
  v6 = *a4;
  v24 = 0;
  v25 = 0;
  if ( *(__int64 *)a4 <= 0xFFFFFFFFLL )
  {
    if ( *(_DWORD *)(a3 + 24) != 0 || (v9 = LxUtilDirectoryEnumeratorInitialize(a3, a2, (v5 & 0x400) != 0)) >= 0 )
    {
      v10 = *(_DWORD *)(a3 + 28);
      v11 = v6;
      v23 = v6;
      if ( v6 < v10 )
      {
        *(_DWORD *)(a3 + 28) = 0;
        v10 = 0;
      }
      for ( i = v10 == 0; ; i = 0 )
      {
        v9 = LxUtilDirectoryEnumeratorCurrent(a3, &v24, i);
        if ( v9 < 0 )
          break;
        v13 = v25;
        if ( (_QWORD)v25 == 0 )
        {
          if ( v6 == *(_QWORD *)a4 )
            LxUtilDirectoryEnumeratorCleanup(a3);
          v9 = 0;
          *(_QWORD *)a4 = v6;
          return (unsigned int)v9;
        }
        v14 = WORD4(v24);
        if ( (WORD4(v24) != 2 || *(_WORD *)v25 != 46)
          && (WORD4(v24) != 4 || *(_WORD *)v25 != 46 || *(_WORD *)(v25 + 2) != 46)
          && v11 < ++*(_DWORD *)(a3 + 28) )
        {
          if ( (v5 & 0x200) == 0 && (WORD4(v25) & 0x400) != 0 )
            LxUtilFsReparseTagToFileType(HIDWORD(v25));
          v15 = v24;
          v16 = v14 >> 1;
          if ( v16 != 0 )
          {
            v17 = 0;
            for ( j = v16; j != 0; --j )
            {
              v19 = *(_WORD *)(v17 + v13);
              if ( (unsigned __int16)(v19 + 4096) <= 0xFFu )
              {
                v20 = v19 + 4096;
                if ( v20 != 47 && LxUtilpNtPathCharNeedsEscape(v20) != 0 )
                {
                  *(_WORD *)(v17 + v13) = v21;
                  v13 = v25;
                }
              }
              v17 += 2;
            }
          }
          v9 = (**(__int64 (__fastcall ***)(__int64, __int64, char *))a1)(a5, v15, (char *)&v24 + 8);
          if ( v9 < 0 )
          {
            --*(_DWORD *)(a3 + 28);
            return (unsigned int)v9;
          }
          v11 = v23;
          ++v6;
        }
        LxUtilDirectoryEnumeratorNext(a3);
      }
    }
  }
  else
  {
    return (unsigned int)-22;
  }
  return (unsigned int)v9;
}


// ==================== 0x1800060a0: LxUtilFsReadLinkLength ====================
__int64 __fastcall LxUtilFsReadLinkLength(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  _DWORD *OutputBuffer; // rbx
  NTSTATUS Status; // eax
  int v10; // r8d
  int LengthNt; // [rsp+50h] [rbp-20h] BYREF
  HANDLE Event; // [rsp+58h] [rbp-18h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF

  Event = nullptr;
  LengthNt = 0;
  IoStatusBlock = 0;
  OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4000u);
  if ( OutputBuffer == nullptr )
  {
    LengthNt = -12;
    goto LABEL_20;
  }
  Status = LxUtilpCreateIoCompletionEvent(&Event);
  if ( Status >= 0 )
  {
    Status = ZwFsControlFile(a2, Event, nullptr, nullptr, &IoStatusBlock, 0x900A8u, nullptr, 0, OutputBuffer, 0x4000u);
    if ( Event != nullptr && Status == 259 )
    {
      ZwWaitForSingleObject(Event, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( IoStatusBlock.Information >= 8 )
      {
        if ( *OutputBuffer == -1610612733 || *OutputBuffer == -1610612724 )
        {
          LengthNt = LxUtilpSymlinkReadLengthNt(a1, OutputBuffer, a3, a4);
          if ( LengthNt < 0 )
            goto LABEL_20;
          goto LABEL_18;
        }
        if ( *OutputBuffer == -1610612707 && OutputBuffer[2] == 2 && IoStatusBlock.Information >= 0xC )
        {
          v10 = *((unsigned __int16 *)OutputBuffer + 2);
          if ( IoStatusBlock.Information == v10 + 8 )
          {
            *a4 = v10 - 4;
LABEL_18:
            LengthNt = 0;
            goto LABEL_20;
          }
        }
      }
      LengthNt = -5;
LABEL_20:
      if ( Event != nullptr )
        ZwClose(Event);
      if ( OutputBuffer != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
      return (unsigned int)LengthNt;
    }
  }
  LxUtilNtStatusToLxError(Status, &LengthNt);
  goto LABEL_20;
}


// ==================== 0x180006260: LxUtilFsReadReparseLink ====================
__int64 __fastcall LxUtilFsReadReparseLink(__int64 a1, void *a2, __int64 a3, struct _UNICODE_STRING *a4)
{
  PVOID ProcessHeap; // rcx
  _DWORD *OutputBuffer; // rbx
  NTSTATUS Status; // eax
  __int64 v11; // rcx
  unsigned __int16 v12; // cx
  int Nt; // eax
  unsigned int v15; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Event; // [rsp+58h] [rbp-28h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-10h] BYREF

  Event = nullptr;
  v15 = 0;
  IoStatusBlock = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v17 = 0;
  OutputBuffer = RtlAllocateHeap(ProcessHeap, 0, 0x4000u);
  if ( OutputBuffer == nullptr )
  {
    v15 = 0xFFFFFFF4;
    goto LABEL_25;
  }
  Status = LxUtilpCreateIoCompletionEvent(&Event);
  if ( Status >= 0 )
  {
    Status = ZwFsControlFile(a2, Event, nullptr, nullptr, &IoStatusBlock, 0x900A8u, nullptr, 0, OutputBuffer, 0x4000u);
    if ( Event != nullptr && Status == 259 )
    {
      ZwWaitForSingleObject(Event, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( IoStatusBlock.Information >= 8 )
      {
        if ( *OutputBuffer == -1610612733 || *OutputBuffer == -1610612724 )
        {
          Nt = LxUtilpSymlinkReadNt(a1, OutputBuffer, a3, a4);
LABEL_22:
          v15 = Nt;
          if ( Nt < 0 )
            goto LABEL_25;
          goto LABEL_23;
        }
        if ( *OutputBuffer == -1610612707 )
        {
          if ( OutputBuffer[2] == 1 )
          {
            if ( IoStatusBlock.Information == 12 )
            {
              RtlInitUnicodeString(a4, nullptr);
LABEL_23:
              v15 = 0;
              goto LABEL_25;
            }
          }
          else if ( OutputBuffer[2] == 2 && IoStatusBlock.Information >= 0xC )
          {
            v11 = *((unsigned __int16 *)OutputBuffer + 2);
            if ( IoStatusBlock.Information == v11 + 8 )
            {
              v12 = v11 - 4;
              *((_QWORD *)&v17 + 1) = OutputBuffer + 3;
              LOWORD(v17) = v12;
              if ( v12 < 0x1000u )
              {
                WORD1(v17) = v12;
                Nt = LxUtilTranslateLxPathToWidePath((unsigned __int16 *)&v17, a4);
                goto LABEL_22;
              }
            }
          }
        }
      }
      v15 = 0xFFFFFFFB;
LABEL_25:
      if ( Event != nullptr )
        ZwClose(Event);
      if ( OutputBuffer != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
      return v15;
    }
  }
  LxUtilNtStatusToLxError(Status, &v15);
  goto LABEL_25;
}


// ==================== 0x180006470: LxUtilFsRename ====================
__int64 __fastcall LxUtilFsRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v5; // r10d
  unsigned int v6; // ebx
  __int64 v7; // r9
  int v8; // eax

  v5 = *(_DWORD *)(a4 + 8);
  v6 = 0;
  v7 = a5 | 2;
  if ( (v5 & 0x80u) == 0 )
    v7 = a5;
  v8 = LxUtilNtHandleRename(a1, a2, a3, v7);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v6;
}


// ==================== 0x1800064b0: LxUtilFsReparseTagToFileMode ====================
__int64 __fastcall LxUtilFsReparseTagToFileMode(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax

  switch ( a1 )
  {
    case -2147483613:
      return 49152;
    case -2147483612:
      return 4096;
    case -2147483611:
      return 0x2000;
    case -2147483610:
      return 24576;
    default:
      break;
  }
  v1 = a1 + 1610612733;
  if ( v1 <= 0x1A && (v2 = 67109377, _bittest(&v2, (unsigned __int8)v1)) )
    return 40960;
  else
    return 0;
}


// ==================== 0x180006520: LxUtilFsReparseTagToFileType ====================
__int64 __fastcall LxUtilFsReparseTagToFileType(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax

  switch ( a1 )
  {
    case -2147483613:
      return 12;
    case -2147483612:
      return 1;
    case -2147483611:
      return 2;
    case -2147483610:
      return 6;
    default:
      break;
  }
  v1 = a1 + 1610612733;
  if ( v1 <= 0x1A && (v2 = 67109377, _bittest(&v2, (unsigned __int8)v1)) )
    return 10;
  else
    return 0;
}


// ==================== 0x180006590: LxUtilFsSetCaseSensitivity ====================
__int64 __fastcall LxUtilFsSetCaseSensitivity(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return LxUtilpNtHandleSetFileInformation(a1, &v3, 4);
}


// ==================== 0x1800065c0: LxUtilFsSetTimes ====================
__int64 __fastcall LxUtilFsSetTimes(__int64 a1, __m128i *a2, __m128i *a3, __m128i *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __m128i v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16[2]; // [rsp+48h] [rbp-18h] BYREF

  v7 = MEMORY[0x7FFE0014];
  v16[0] = -1;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16[1] = 0;
  v8 = a2->m128i_i64[1];
  if ( v8 == 0x3FFFFFFF )
  {
    v14 = MEMORY[0x7FFE0014];
  }
  else if ( v8 != 1073741822 )
  {
    v12 = *a2;
    LxUtilTimespecToNtTime(&v14, v12.m128i_i64, 1);
  }
  v9 = a3->m128i_i64[1];
  if ( v9 == 0x3FFFFFFF )
  {
    v15 = v7;
  }
  else if ( v9 != 1073741822 )
  {
    v12 = *a3;
    LxUtilTimespecToNtTime(&v15, v12.m128i_i64, 1);
  }
  v10 = a4->m128i_i64[1];
  if ( v10 == 0x3FFFFFFF )
  {
    v16[0] = v7;
  }
  else if ( v10 != 1073741822 )
  {
    v12 = *a4;
    LxUtilTimespecToNtTime(v16, v12.m128i_i64, 1);
  }
  return LxUtilpNtHandleSetFileInformation(a1, &v13, 40);
}


// ==================== 0x1800066d0: LxUtilFsTruncate ====================
__int64 __fastcall LxUtilFsTruncate(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return LxUtilpNtHandleSetFileInformation(a1, &v3, 8);
}


// ==================== 0x180006700: LxUtilFsUnlinkAt ====================
__int64 __fastcall LxUtilFsUnlinkAt(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  memset(v7, 0, sizeof(v7));
  v8 = 0;
  result = LxUtilNtHandleGetFileInformation(a1, v7, 40, 4, 0);
  if ( (int)result >= 0 )
  {
    if ( (a3 & 0x200) != 0 )
    {
      if ( (v8 & 0x10) == 0 )
        return 4294967276LL;
    }
    else if ( (v8 & 0x10) != 0 )
    {
      return 4294967275LL;
    }
    return LxUtilFsDeleteFile(a1, a2);
  }
  return result;
}


// ==================== 0x1800067b0: LxUtilFsUpdateLxAttributes ====================
__int64 __fastcall LxUtilFsUpdateLxAttributes(__int64 a1, int a2, int a3, int a4)
{
  unsigned int MetadataEaBuffer; // eax
  char v7[96]; // [rsp+30h] [rbp-78h] BYREF

  MetadataEaBuffer = LxUtilFsCreateMetadataEaBuffer(a2, a3, a4, 0, v7);
  return LxUtilpNtHandleSetExtendedAttribute(a1, v7, MetadataEaBuffer);
}


// ==================== 0x180006820: LxUtilpCreateIoCompletionEvent ====================
int __fastcall LxUtilpCreateIoCompletionEvent(PHANDLE EventHandle)
{
  int result; // eax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *EventHandle = nullptr;
  result = Feature_3721011512__private_IsEnabledDeviceUsageNoInline();
  if ( result != 0 )
  {
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    result = ZwCreateEvent(EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
    if ( result < 0 )
      *EventHandle = nullptr;
  }
  return result;
}


// ==================== 0x1800068a4: LxUtilpFsAddEa ====================
__int64 __fastcall LxUtilpFsAddEa(__int64 a1, int a2, unsigned int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 result; // rax

  v5 = (unsigned int)*a5;
  v6 = a4 + v5;
  *(_BYTE *)(v6 + 5) = 6;
  *(_DWORD *)(v6 + 8) = *(_DWORD *)a1;
  result = *(unsigned __int16 *)(a1 + 4);
  *(_WORD *)(v6 + 12) = result;
  *(_DWORD *)(v6 + 15) = a2;
  if ( a3 != nullptr )
  {
    *(_DWORD *)v6 = 24;
    *(_WORD *)(v6 + 6) = 8;
    result = *a3;
    *(_DWORD *)(v6 + 19) = result;
  }
  else
  {
    *(_DWORD *)v6 = 20;
    *(_WORD *)(v6 + 6) = 4;
  }
  *a5 = v5 + *(_DWORD *)v6;
  return result;
}


// ==================== 0x18000690c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // ecx
  BOOL v18; // edi
  unsigned int v19; // eax
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  bool v25; // zf
  signed __int32 v26; // eax
  signed __int32 v27; // ecx
  BOOL v28; // ebp
  unsigned int v29; // eax
  char v30; // di
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  signed __int32 v34; // eax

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
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v26 = _InterlockedCompareExchange(a2, v19 ^ (v19 ^ (v24 << 15)) & 0x3F8000, v17);
          v25 = v17 == v26;
          v17 = v26;
        }
        while ( !v25 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v27 = *a2;
  v28 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v29 = v27 | 1;
    v30 = v27;
    if ( ((v27 & 0x4000) != 0) != v28 )
    {
      if ( ((v29 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v29 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v29 = v27 & 0xFFFFC01E | 1;
      }
      v31 = 0;
      if ( a3 == 4 )
        v31 = 0x4000;
      v29 = v29 & 0xFFFFBFFF | v31;
    }
    v32 = (v29 >> 5) & 0x1FF;
    v33 = v32 + 1;
    if ( v32 + 1 > 0x1FF || v33 < v32 )
    {
      LOWORD(v33) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v32;
    }
    v34 = _InterlockedCompareExchange(a2, v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0, v27);
    v25 = v27 == v34;
    v27 = v34;
  }
  while ( !v25 );
  *(_DWORD *)a1 = (v30 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x180006c00: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = 4 * (unsigned int)!(a2 & 1);
        goto LABEL_17;
      case 2:
        v5 = 4 * (unsigned int)!(a2 & 1) + 1;
        goto LABEL_17;
      case 3:
        v5 = 4 * (unsigned int)!(a2 & 1) + 2;
        goto LABEL_17;
      case 4:
        v5 = 4 * (unsigned int)!(a2 & 1) + 3;
        goto LABEL_17;
      case 5:
        v5 = 2 * (unsigned int)!(a2 & 1) + 8;
        goto LABEL_17;
      case 6:
        v5 = 2 * (unsigned int)!(a2 & 1) + 9;
        goto LABEL_17;
      default:
        break;
    }
    if ( (unsigned __int8)(a3 - 100) <= 0x31u )
    {
      v5 = (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150);
      goto LABEL_17;
    }
  }
  v5 = 255;
LABEL_17:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, 0, 1);
  }
  return result;
}


// ==================== 0x180006d28: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // bx
  unsigned int v6; // edi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+34h] [rbp-54h]
  _BYTE v12[40]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v6 = 0;
  v13 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                      (__int64)v12,
                      *(volatile signed __int32 **)(a1 + 8),
                      a3,
                      SHIDWORD(a2))
                  + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v10 = *(_DWORD *)(a1 + 24);
    v11 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v11) |= 1u;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
    if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
      goto LABEL_9;
    ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
    g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
LABEL_9:
      ((void (__fastcall *)(int *))ProcAddress)(&v10);
  }
  LOBYTE(v6) = (_DWORD)v13 == 0;
  return v6;
}


// ==================== 0x180006e2c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}


// ==================== 0x180006f40: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x180006fa4: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r15d
  unsigned __int8 v3; // al
  int v5; // esi
  BOOL v6; // edi
  int v7; // ebx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  BOOL v13; // eax
  int v14; // ebx
  int v15; // r8d
  int v16; // ebx
  int v17; // eax
  int v18; // r12d
  __int64 *v19; // r14
  BOOL v20; // edi
  __int64 v21; // rcx
  volatile signed __int32 *v22; // r9
  char v23; // al
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  __int128 v26; // [rsp+38h] [rbp-38h]
  _BOOL8 v27; // [rsp+48h] [rbp-28h]
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  int v29; // [rsp+58h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_BYTE *)(a1 + 28) - 2;
  v26 = 0;
  v5 = 1;
  *a2 = 1;
  v6 = v3 > 1u;
  v25 = 0;
  v7 = 0;
  v27 = false;
  v28 = 0;
  v29 = 0;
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
      goto LABEL_9;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(v2, v6, &v25, &v28);
  if ( v10 == 0 )
  {
    v7 = 1;
    v11 = (HIDWORD(v28) >> 4) & 3;
    v12 = (v28 & 0x4000000000LL) != 0;
    v13 = (v28 & 0x8000000000LL) != 0;
    goto LABEL_11;
  }
  if ( v10 == 279 )
  {
    v7 = 1;
    v13 = (v28 & 0x8000000000LL) != 0;
  }
  else
  {
LABEL_9:
    v13 = v27;
  }
  v11 = v26;
  v12 = HIDWORD(v27);
LABEL_11:
  v25 = 0;
  v14 = -v7;
  v15 = (v12 != 0 ? 0x800 : 0) | (v13 ? 0x400 : 0) | (((unsigned __int8)v11 & (unsigned __int8)-(v14 != 0) & 3) << 7);
  if ( ((unsigned __int8)v11 & (unsigned __int8)-(v14 != 0) & 3) != 0 )
  {
    v17 = 0;
    if ( v11 == 2 )
      v17 = 64;
    v16 = v17 | v15;
  }
  else
  {
    v16 = v15 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v16 & 0xC00) == 0xC00 )
  {
    v18 = 1;
  }
  else
  {
    v18 = 0;
    if ( (v16 & 0x40) == 0 )
    {
LABEL_36:
      v5 = 0;
      goto LABEL_37;
    }
  }
  v19 = *(__int64 **)(a1 + 32);
  v20 = true;
  if ( v19 != nullptr )
  {
    while ( 1 )
    {
      v21 = *v19;
      if ( *v19 == 0 )
        break;
      if ( *(_BYTE *)(v21 + 30) != 0 || *(_BYTE *)(v21 + 29) != 0 )
      {
        if ( *(_BYTE *)(v21 + 31) == 0 )
        {
          v20 = false;
          break;
        }
        v20 = true;
        ++v19;
      }
      else
      {
        v28 = 0;
        v22 = *(volatile signed __int32 **)v21;
        LODWORD(v28) = **(_DWORD **)v21;
        if ( (v28 & 2) != 0 )
          v23 = v28;
        else
          v23 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(v22, v28, v21);
        v20 = (v23 & 1) != 0;
        ++v19;
        if ( (v23 & 1) == 0 )
          break;
      }
    }
  }
  if ( v18 != 0 && !v20 )
    v16 &= ~0x400u;
  if ( (v16 & 0x40) == 0 || !v20 )
    goto LABEL_36;
LABEL_37:
  LODWORD(v25) = v5 | v16 & 0xFFFFFFFE;
  return v25;
}


// ==================== 0x1800071e0: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}


// ==================== 0x180007280: LxUtilNtHandleGetFileInformation ====================
__int64 __fastcall LxUtilNtHandleGetFileInformation(void *a1, void *a2, ULONG a3, FILE_INFORMATION_CLASS a4)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0;
  v8 = 0;
  v5 = ZwQueryInformationFile(a1, &v8, a2, a3, a4);
  if ( v5 < 0 )
  {
    LxUtilNtStatusToLxError(v5, &v7);
    return v7;
  }
  return v4;
}


// ==================== 0x1800072e0: LxUtilNtHandleRename ====================
__int64 __fastcall LxUtilNtHandleRename(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v7; // ebx
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rsi
  int v13; // ebx
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v4 = *a3;
  v5 = 0;
  v15 = 0;
  v7 = v4 + 20;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( v7 < 0x18 )
    v7 = 24;
  Heap = RtlAllocateHeap(ProcessHeap, 0, v7);
  if ( Heap != nullptr )
  {
    LxUtilpCreateRenameInformation(a2, a3, a4, (__int64)Heap, &v15);
    v13 = LxUtilpNtHandleSetFileInformation(a1, Heap, v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v13 < 0 )
      return (unsigned int)v13;
  }
  else
  {
    return (unsigned int)-12;
  }
  return v5;
}


// ==================== 0x1800073b8: LxUtilpNtHandleGetVolumeInformation ====================
__int64 __fastcall LxUtilpNtHandleGetVolumeInformation(void *a1, void *a2, ULONG a3, FS_INFORMATION_CLASS a4)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0;
  v8 = 0;
  v5 = ZwQueryVolumeInformationFile(a1, &v8, a2, a3, a4);
  if ( v5 < 0 )
  {
    LxUtilNtStatusToLxError(v5, &v7);
    return v7;
  }
  return v4;
}


// ==================== 0x18000740c: LxUtilpNtHandleSetExtendedAttribute ====================
__int64 __fastcall LxUtilpNtHandleSetExtendedAttribute(void *a1, void *a2, ULONG a3)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0;
  IoStatusBlock = 0;
  v4 = ZwSetEaFile(a1, &IoStatusBlock, a2, a3);
  if ( v4 < 0 )
  {
    LxUtilNtStatusToLxError(v4, &v7);
    return v7;
  }
  return v3;
}


// ==================== 0x18000745c: LxUtilpNtHandleSetFileInformation ====================
__int64 __fastcall LxUtilpNtHandleSetFileInformation(void *a1, void *a2, ULONG a3, FILE_INFORMATION_CLASS a4)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0;
  v8 = 0;
  v5 = ZwSetInformationFile(a1, &v8, a2, a3, a4);
  if ( v5 < 0 )
  {
    LxUtilNtStatusToLxError(v5, &v7);
    return v7;
  }
  return v4;
}


// ==================== 0x1800074b0: LxUtilpNtHandleSetReadOnlyAttribute ====================
__int64 __fastcall LxUtilpNtHandleSetReadOnlyAttribute(void *a1, int a2, char a3)
{
  unsigned int v3; // edx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  if ( a3 != 0 )
    v3 = a2 | 1;
  else
    v3 = a2 & 0xFFFFFF7E | 0x80;
  v6 = v3;
  memset(v5, 0, sizeof(v5));
  return LxUtilpNtHandleSetFileInformation(a1, v5, 0x28u, FileBasicInformation);
}


// ==================== 0x180007520: LxUtilSymlinkRead ====================
__int64 __fastcall LxUtilSymlinkRead(HANDLE FileHandle, struct _UNICODE_STRING *a2)
{
  PVOID Buffer; // rbx
  NTSTATUS Status; // eax
  ULONG Length; // edi
  int v8; // [rsp+50h] [rbp-19h] BYREF
  HANDLE Event; // [rsp+58h] [rbp-11h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  union _LARGE_INTEGER ByteOffset; // [rsp+80h] [rbp+17h] BYREF
  __int128 FileInformation; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+98h] [rbp+2Fh]

  ByteOffset.QuadPart = 0;
  Event = nullptr;
  v10 = 0;
  v8 = 0;
  v15 = 0;
  Buffer = nullptr;
  P = nullptr;
  IoStatusBlock = 0;
  FileInformation = 0;
  Status = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
  if ( Status < 0 )
  {
LABEL_2:
    LxUtilNtStatusToLxError(Status, &v8);
    goto LABEL_15;
  }
  if ( HIDWORD(FileInformation) != 0 || (unsigned int)(DWORD2(FileInformation) - 1) > 0xFFFE )
  {
    v8 = -5;
  }
  else
  {
    Length = WORD4(FileInformation);
    WORD1(v10) = WORD4(FileInformation);
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD4(FileInformation));
    Buffer = P;
    if ( P != nullptr )
    {
      Status = LxUtilpCreateIoCompletionEvent(&Event);
      if ( Status < 0 )
        goto LABEL_2;
      Status = ZwReadFile(FileHandle, Event, nullptr, nullptr, &IoStatusBlock, Buffer, Length, &ByteOffset, nullptr);
      if ( Event != nullptr && Status == 259 )
      {
        ZwWaitForSingleObject(Event, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
        goto LABEL_2;
      LOWORD(v10) = IoStatusBlock.Information;
      v8 = LxUtilTranslateLxPathToWidePath((unsigned __int16 *)&v10, a2);
      if ( v8 >= 0 )
        v8 = 0;
    }
    else
    {
      v8 = -12;
    }
  }
LABEL_15:
  if ( Event != nullptr )
    ZwClose(Event);
  if ( Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v8;
}


// ==================== 0x180007708: LxUtilpSymlinkGetSubstituteName ====================
__int64 __fastcall LxUtilpSymlinkGetSubstituteName(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // r8d
  __int64 v8; // r10
  unsigned __int64 v9; // rdx
  __int16 v10; // cx

  result = 0;
  if ( *(_DWORD *)a1 == -1610612733 )
  {
    v7 = 0;
    v8 = 16;
  }
  else
  {
    if ( *(_DWORD *)a1 != -1610612724 )
      return 4294967291LL;
    v7 = *(_DWORD *)(a1 + 16);
    v8 = 20;
  }
  v9 = *(unsigned __int16 *)(a1 + 8);
  v10 = *(_WORD *)(a1 + 10);
  *a3 = v7;
  *(_WORD *)a2 = v10;
  *(_WORD *)(a2 + 2) = v10;
  *(_QWORD *)(a2 + 8) = a1 + v8 + 2 * (v9 >> 1);
  return result;
}


// ==================== 0x180007774: LxUtilpSymlinkReadLengthNt ====================
__int64 __fastcall LxUtilpSymlinkReadLengthNt(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 (__fastcall *v8)(__int64, __m128i *, __m128i *); // rax
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  __m128i v14; // [rsp+40h] [rbp-20h] BYREF
  __m128i v15; // [rsp+50h] [rbp-10h] BYREF

  v11 = 0;
  v12 = 0;
  P = nullptr;
  v14 = 0;
  v15 = 0;
  result = LxUtilpSymlinkGetSubstituteName(a2, (__int64)&v15, &v11);
  if ( (int)result >= 0 )
  {
    if ( (v11 & 1) != 0 )
    {
      result = LxUtilNtPathUnescape(&v15, &v14, &P);
      v11 = result;
      if ( (int)result < 0 )
      {
LABEL_12:
        if ( P != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          return v11;
        }
        return result;
      }
      v9 = v14.m128i_i64[1];
LABEL_9:
      v10 = RtlUnicodeToUTF8N(0, 0, &v12, v9, v14.m128i_u16[0]);
      if ( v10 >= 0 )
      {
        *a4 = v12;
        result = 0;
        v11 = 0;
      }
      else
      {
        LxUtilNtStatusToLxError(v10, &v11);
        result = v11;
      }
      goto LABEL_12;
    }
    v8 = *(__int64 (__fastcall **)(__int64, __m128i *, __m128i *))(*(_QWORD *)a1 + 8LL);
    if ( v8 == nullptr )
      return 0xFFFFFFFFLL;
    result = v8(a3, &v15, &v14);
    v11 = result;
    if ( (int)result >= 0 )
    {
      v9 = v14.m128i_i64[1];
      P = (PVOID)v14.m128i_i64[1];
      goto LABEL_9;
    }
  }
  return result;
}


// ==================== 0x1800078a8: LxUtilpSymlinkReadNt ====================
__int64 __fastcall LxUtilpSymlinkReadNt(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  __int64 result; // rax
  __int64 (__fastcall *v8)(__int64, __m128i *, __m128i *); // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __m128i v11; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0;
  v9 = 0;
  v11 = 0;
  result = LxUtilpSymlinkGetSubstituteName(a2, (__int64)&v11, &v9);
  if ( (int)result >= 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      result = LxUtilNtPathUnescape(&v11, a4, &v10);
      if ( (int)result < 0 )
        return result;
      if ( v10 == 0 )
      {
        result = LxUtilUnicodeStringDuplicate((__int64)&v11, a4);
        if ( (int)result < 0 )
          return result;
        LxUtilNtPathToLxPath((__int64)a4, 0);
      }
      return 0;
    }
    else
    {
      v8 = *(__int64 (__fastcall **)(__int64, __m128i *, __m128i *))(*(_QWORD *)a1 + 8LL);
      if ( v8 != nullptr )
        return v8(a3, &v11, a4);
      else
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}


// ==================== 0x180007968: Feature_3862050104__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3862050104__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3862050104__private_featureState & 0x10) != 0 )
    return Feature_3862050104__private_featureState & 1;
  else
    return Feature_3862050104__private_IsEnabledFallback((unsigned int)Feature_3862050104__private_featureState, 3);
}


// ==================== 0x180007998: Feature_3862050104__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3862050104__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3862050104__private_descriptor);
}


// ==================== 0x1800079b0: LxUtilXattrGet ====================
__int64 __fastcall LxUtilXattrGet(int a1, unsigned __int16 *a2, __int64 a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v7; // r9d
  bool v8; // zf
  unsigned __int16 v9; // ax
  __int64 v10; // rbx
  int v11; // eax
  int Ea; // eax
  PVOID v13; // rdi
  __int64 v14; // rdx
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  P = nullptr;
  IsEnabledDeviceUsageNoInline = Feature_3862050104__private_IsEnabledDeviceUsageNoInline();
  v7 = *a2;
  v8 = IsEnabledDeviceUsageNoInline == 0;
  v9 = 0xFFFCu;
  if ( !v8 )
    v9 = 252;
  if ( (unsigned __int16)v7 > v9 )
    return -34;
  if ( *(_QWORD *)(a3 + 8) != 0 )
  {
    if ( *(_QWORD *)(a3 + 8) <= 0xFFFBu )
      v11 = v7 + 16 + *(unsigned __int16 *)(a3 + 8);
    else
      v11 = v7 + 65547;
  }
  else
  {
    v11 = 0;
  }
  v17 = v11;
  Ea = LxUtilpXattrQueryEa(a1, (_DWORD)a2, 3, (unsigned int)&P, (__int64)&v17, 0);
  v13 = P;
  v10 = Ea;
  if ( Ea >= 0 )
  {
    v10 = *((unsigned __int16 *)P + 3);
    v14 = *((unsigned __int8 *)P + 5);
    if ( (char *)P + v14 + v10 + 9 > (char *)P + v17 )
    {
      v10 = -5;
      goto LABEL_22;
    }
    if ( (unsigned int)v10 >= 4 && *(_DWORD *)((char *)P + v14 + 9) == 1634039916 )
    {
      LOWORD(v10) = v10 - 4;
      if ( *(_QWORD *)(a3 + 8) != 0 && (_WORD)v10 != 0 )
      {
        if ( (unsigned __int64)(unsigned __int16)v10 > *(_QWORD *)(a3 + 8) )
        {
          v10 = -34;
          goto LABEL_22;
        }
        memmove(*(void **)a3, (char *)P + v14 + 13, (unsigned __int16)v10);
      }
      v10 = (unsigned __int16)v10;
    }
    else
    {
      v10 = -61;
    }
  }
LABEL_22:
  if ( v13 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v10;
}


// ==================== 0x180007b10: LxUtilXattrGetSystem ====================
__int64 __fastcall LxUtilXattrGetSystem(void *a1, const STRING *a2, __int64 a3)
{
  int FileInformation; // edx
  int v7; // [rsp+48h] [rbp+20h] BYREF

  if ( RtlEqualString(&LxUtilpXattrCaseSensitiveName, a2, 0) == 0 )
    return -95;
  v7 = 0;
  FileInformation = LxUtilNtHandleGetFileInformation(a1, &v7, 4u, FileEaInformation|0x40);
  if ( FileInformation >= 0 )
  {
    FileInformation = 1;
    if ( *(_QWORD *)(a3 + 8) != 0 )
      **(_BYTE **)a3 = v7 & 1 | 0x30;
  }
  return FileInformation;
}


// ==================== 0x180007ba0: LxUtilXattrIsCaseSensitiveAttribute ====================
BOOLEAN __fastcall LxUtilXattrIsCaseSensitiveAttribute(const STRING *a1)
{
  return RtlEqualString(&LxUtilpXattrCaseSensitiveName, a1, 0);
}


// ==================== 0x180007bc0: LxUtilXattrList ====================
__int64 __fastcall LxUtilXattrList(int a1, char a2, _QWORD *a3)
{
  PVOID v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r12
  int v7; // ebx
  int v8; // r14d
  int v9; // r13d
  int Ea; // eax
  __int64 v11; // rbx
  unsigned int *v12; // rcx
  unsigned int *v13; // r14
  unsigned int *v14; // rbx
  unsigned int *v15; // r11
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // eax
  PVOID Heap; // rax
  PVOID v22; // rbx
  unsigned int v23; // r9d
  char v24; // cl
  int v26; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int Size; // [rsp+38h] [rbp-18h]
  int Size_4; // [rsp+3Ch] [rbp-14h]
  int v30; // [rsp+40h] [rbp-10h]
  PVOID P; // [rsp+48h] [rbp-8h] BYREF
  char v34; // [rsp+A8h] [rbp+58h] BYREF

  v26 = 0;
  v3 = nullptr;
  P = nullptr;
  v4 = 0;
  v5 = 0;
  v34 = 0;
  v7 = 1;
  v8 = a1;
  Size_4 = a2 & 1;
  v9 = (a2 & 1) != 0 ? 0x1A : 0;
  while ( 2 )
  {
    Size = v4;
    if ( P != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = nullptr;
    }
    v27 = 0;
    Ea = LxUtilpXattrQueryEa(v8, 0, v7, (unsigned int)&P, (__int64)&v27, (__int64)&v34);
    v11 = Ea;
    if ( Ea < 0 )
    {
      if ( Ea == -61 )
        break;
      goto LABEL_63;
    }
    v12 = (unsigned int *)P;
    v13 = (unsigned int *)P;
    v30 = 0;
    v14 = (unsigned int *)((char *)P + v27);
    v15 = nullptr;
    while ( 1 )
    {
      if ( v12 + 2 > v14
        || (v16 = *((unsigned __int16 *)v12 + 3),
            v17 = *((unsigned __int8 *)v12 + 5),
            (v18 = (unsigned __int64)v12 + v17 + v16 + 9) > (unsigned __int64)v14)
        || v18 < (unsigned __int64)P )
      {
LABEL_33:
        v11 = -5;
        goto LABEL_63;
      }
      if ( (unsigned __int8)v17 <= 3u
        || (v12[2] & 0xFFFFFF) != 0x2E584C
        || (unsigned int)v16 < 4
        || *(unsigned int *)((char *)v12 + v17 + 9) != 1634039916 )
      {
LABEL_25:
        v19 = *v12;
        if ( v15 != nullptr )
        {
          if ( (_DWORD)v19 != 0 )
            *v15 += v19;
          else
            *v15 = 0;
        }
        else
        {
          v13 = (unsigned int *)((char *)v12 + v19);
        }
        goto LABEL_30;
      }
      if ( (unsigned __int8)v17 > 0xCu )
      {
        if ( *(_QWORD *)((char *)v12 + 11) == 0x5954495255434553LL && *((_BYTE *)v12 + 19) == 46 )
          goto LABEL_23;
LABEL_18:
        if ( *(_QWORD *)((char *)v12 + 11) == 0x2E44455453555254LL )
          goto LABEL_23;
        goto LABEL_21;
      }
      if ( (unsigned __int8)v17 > 0xBu )
        goto LABEL_18;
      if ( (unsigned __int8)v17 <= 8u )
        goto LABEL_25;
LABEL_21:
      if ( *(unsigned int *)((char *)v12 + 11) != 1380275029 || *((_BYTE *)v12 + 15) != 46 )
        goto LABEL_25;
LABEL_23:
      if ( v4 + *((unsigned __int8 *)v12 + 5) - 2 < v4 )
        goto LABEL_51;
      v4 += *((unsigned __int8 *)v12 + 5) - 2;
      v15 = v12;
LABEL_30:
      if ( *v12 == 0 )
        break;
      v12 = (unsigned int *)((char *)v12 + *v12);
      if ( v12 < P || v12 >= v14 )
        goto LABEL_33;
    }
    if ( a3 == nullptr || v4 == Size )
      goto LABEL_49;
    v20 = v4;
    if ( Size_4 != 0 )
    {
      v20 = v4 + v9;
      if ( v4 + v9 < v4 )
        goto LABEL_51;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    v22 = Heap;
    if ( Heap == nullptr )
      goto LABEL_52;
    if ( v3 != nullptr )
    {
      memmove(Heap, v3, Size);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    v3 = v22;
    while ( 1 )
    {
      if ( *((_BYTE *)v13 + 5) > 3u )
      {
        v23 = 3;
        do
        {
          v24 = *((_BYTE *)v13 + v23 + 8) | 0x20;
          if ( (unsigned __int8)(*((_BYTE *)v13 + v23 + 8) - 65) > 0x19u )
            v24 = *((_BYTE *)v13 + v23 + 8);
          ++v23;
          *((_BYTE *)v22 + v5) = v24;
          v5 = (unsigned int)(v5 + 1);
        }
        while ( v23 < *((unsigned __int8 *)v13 + 5) );
      }
      *((_BYTE *)v22 + v5) = 0;
      v5 = (unsigned int)(v5 + 1);
      if ( *v13 == 0 )
        break;
      v13 = (unsigned int *)((char *)v13 + *v13);
    }
LABEL_49:
    if ( v34 != 0 )
    {
      v7 = v30;
      v8 = a1;
      continue;
    }
    break;
  }
  if ( (a2 & 1) == 0 )
  {
    v11 = v4;
    if ( a3 != nullptr )
LABEL_61:
      *a3 = v3;
    goto LABEL_62;
  }
  v11 = v4 + v9;
  if ( (unsigned int)v11 < v4 )
  {
LABEL_51:
    LxUtilNtStatusToLxError(-1073741675, &v26);
    v11 = v26;
    goto LABEL_63;
  }
  if ( a3 == nullptr )
  {
LABEL_62:
    v3 = nullptr;
    goto LABEL_63;
  }
  if ( v3 != nullptr || (v3 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v11)) != nullptr )
  {
    strcpy((char *)v3 + v5, "system.wsl_case_sensitive");
    goto LABEL_61;
  }
LABEL_52:
  v11 = -12;
LABEL_63:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  return v11;
}


// ==================== 0x180007f70: LxUtilXattrRemove ====================
__int64 __fastcall LxUtilXattrRemove(HANDLE FileHandle, unsigned __int16 *a2)
{
  bool v4; // zf
  unsigned __int16 v5; // ax
  __int64 result; // rax

  v4 = (unsigned int)Feature_3862050104__private_IsEnabledDeviceUsageNoInline() == 0;
  v5 = 0xFFFCu;
  if ( !v4 )
    v5 = 252;
  if ( *a2 > v5 )
    return 4294967262LL;
  result = LxUtilpXattrCheckExists(FileHandle);
  if ( (int)result >= 0 )
    return 4294967235LL;
  return result;
}


// ==================== 0x180008060: LxUtilXattrSet ====================
__int64 __fastcall LxUtilXattrSet(HANDLE FileHandle, unsigned __int16 *a2, __int64 a3, int a4)
{
  bool v8; // zf
  unsigned __int16 v9; // ax
  __int64 result; // rax

  v8 = (unsigned int)Feature_3862050104__private_IsEnabledDeviceUsageNoInline() == 0;
  v9 = 0xFFFCu;
  if ( !v8 )
    v9 = 252;
  if ( *a2 > v9 )
    return 4294967262LL;
  if ( a4 == 0 )
    return LxUtilpXattrSetEa(FileHandle, a2, a3);
  result = LxUtilpXattrCheckExists(FileHandle);
  if ( (int)result < 0 )
    return result;
  if ( a4 == 2 )
    return 4294967235LL;
  else
    return LxUtilpXattrSetEa(FileHandle, a2, a3);
}


// ==================== 0x180008110: LxUtilXattrSetSystem ====================
__int64 __fastcall LxUtilXattrSetSystem(void *a1, const STRING *a2, __int64 a3, int a4)
{
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlEqualString(&LxUtilpXattrCaseSensitiveName, a2, 0) == 0 )
    return 4294967201LL;
  v7 = 1;
  if ( a4 == 1 )
    return 4294967279LL;
  if ( *(_QWORD *)(a3 + 8) != 1 )
    return 4294967274LL;
  if ( **(_BYTE **)a3 == 48 )
  {
    v7 = 0;
  }
  else if ( **(_BYTE **)a3 != 49 )
  {
    return 4294967274LL;
  }
  v9[0] = v7;
  result = LxUtilpNtHandleSetFileInformation(a1, v9, 4u, FileEaInformation|0x40);
  if ( (int)result >= 0 )
    return v7;
  return result;
}


// ==================== 0x1800081b8: LxUtilpXattrCheckExists ====================
__int64 __fastcall LxUtilpXattrCheckExists(HANDLE FileHandle, unsigned __int16 *a2, bool *a3)
{
  unsigned int v6; // esi
  size_t v7; // r8
  const void *v8; // rdx
  NTSTATUS v9; // eax
  unsigned int v11; // [rsp+50h] [rbp-B0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE EaList[272]; // [rsp+70h] [rbp-90h] BYREF
  _WORD Buffer[136]; // [rsp+180h] [rbp+80h] BYREF

  memset(Buffer, 0, 0x108u);
  v6 = 0;
  v11 = 0;
  IoStatusBlock = 0;
  memset(EaList, 0, 0x108u);
  v7 = *a2;
  v8 = *((const void **)a2 + 1);
  qmemcpy(&EaList[5], "LX.", 3);
  memmove(&EaList[8], v8, v7);
  EaList[4] = *(_BYTE *)a2 + 3;
  v9 = ZwQueryEaFile(FileHandle, &IoStatusBlock, Buffer, 0x108u, 1u, EaList, 0x108u, nullptr, 1u);
  if ( v9 >= 0 )
  {
    *a3 = Buffer[3] >= 4u;
  }
  else if ( v9 == -2147483643 )
  {
    *a3 = true;
  }
  else
  {
    LxUtilNtStatusToLxError(v9, &v11);
    return v11;
  }
  return v6;
}


// ==================== 0x1800082ec: LxUtilpXattrQueryEa ====================
__int64 __fastcall LxUtilpXattrQueryEa(
        void *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _QWORD *a4,
        ULONG *a5,
        char *a6)
{
  ULONG EaListLength; // r13d
  unsigned int v8; // ebx
  unsigned int v9; // eax
  void *v10; // rsi
  char v11; // r15
  size_t v12; // r8
  const void *v13; // rdx
  char v14; // al
  ULONG v15; // edi
  PVOID Heap; // rax
  NTSTATUS v17; // eax
  unsigned int v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int ReturnSingleEntry; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  int RestartScan; // [rsp+5Ch] [rbp-A4h]
  PVOID EaList; // [rsp+60h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+68h] [rbp-98h]
  _QWORD *v25; // [rsp+70h] [rbp-90h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[272]; // [rsp+90h] [rbp-70h] BYREF

  EaListLength = 264;
  ReturnSingleEntry = a3;
  FileHandle = a1;
  v25 = a4;
  memset(v27, 0, 0x108u);
  v8 = 0;
  v19 = 0;
  v9 = ReturnSingleEntry >> 1;
  LOBYTE(v9) = (ReturnSingleEntry & 2) != 0;
  RestartScan = ReturnSingleEntry & 1;
  ReturnSingleEntry = v9;
  v10 = nullptr;
  v11 = 0;
  IoStatusBlock = 0;
  if ( a2 != nullptr )
  {
    memset(v27, 0, 0x108u);
    v12 = *a2;
    v13 = *((const void **)a2 + 1);
    qmemcpy(&v27[5], "LX.", 3);
    memmove(&v27[8], v13, v12);
    v14 = *(_BYTE *)a2 + 3;
    v21 = -2147483643;
    v27[4] = v14;
    EaList = v27;
  }
  else
  {
    v21 = -1073741789;
    EaListLength = 0;
    EaList = nullptr;
  }
  v15 = 4096;
  if ( *a5 != 0 )
    v15 = *a5;
  while ( 1 )
  {
    if ( v10 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v10 = Heap;
    if ( Heap == nullptr )
      return (unsigned int)-12;
    v17 = ZwQueryEaFile(
            FileHandle,
            &IoStatusBlock,
            Heap,
            v15,
            ReturnSingleEntry,
            EaList,
            EaListLength,
            nullptr,
            RestartScan);
    if ( v17 >= 0 )
      goto LABEL_18;
    if ( v17 != v21 )
      break;
    if ( *a5 != 0 )
    {
      v19 = 0xFFFFFFDE;
      goto LABEL_21;
    }
    if ( v15 > 0xFFFF )
    {
      v19 = 0xFFFFFFFB;
LABEL_21:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v19;
    }
    v15 += 4096;
  }
  if ( v17 != -2147483643 )
  {
    LxUtilNtStatusToLxError(v17, &v19);
    goto LABEL_21;
  }
  v11 = 1;
LABEL_18:
  *v25 = v10;
  *a5 = v15;
  if ( a6 != nullptr )
    *a6 = v11;
  return v8;
}


// ==================== 0x180008530: LxUtilpXattrSetEa ====================
__int64 __fastcall LxUtilpXattrSetEa(void *a1, const void **a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int16 v7; // bx
  ULONG v8; // r15d
  _WORD *Heap; // rax
  _WORD *v10; // rbp
  unsigned __int8 v11; // al
  int v12; // ebx

  if ( *(_QWORD *)(a3 + 8) <= 0xFFFBu )
  {
    v7 = *(_WORD *)(a3 + 8) + 4;
    v8 = *(unsigned __int16 *)a2 + 12 + v7;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v6 = 0;
    v10 = Heap;
    if ( Heap != nullptr )
    {
      memset(Heap, 0, v8);
      qmemcpy(v10 + 4, "LX.", 3);
      memmove((char *)v10 + 11, a2[1], *(unsigned __int16 *)a2);
      v11 = *(_BYTE *)a2;
      v10[3] = v7;
      v11 += 3;
      *((_BYTE *)v10 + 5) = v11;
      *(_DWORD *)((char *)v10 + v11 + 9) = 1634039916;
      memmove((char *)v10 + v11 + 13, *(const void **)a3, *(_QWORD *)(a3 + 8));
      v12 = LxUtilpNtHandleSetExtendedAttribute(a1, v10, v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    else
    {
      return (unsigned int)-12;
    }
  }
  else
  {
    return (unsigned int)-7;
  }
  return v6;
}

