// Binary: wslapi.dll
// Group:  wslapi.c
// Functions: 409

// ==================== 0x180001008: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@3@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapSz<char> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<unsigned short> *a10,
        const struct _tlgWrapSz<char> *a11)
{
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v11 = -1;
  if ( *(_QWORD *)a11 != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( *(_BYTE *)(*(_QWORD *)a11 + v12) != 0 );
  }
  if ( *(_QWORD *)a10 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_WORD *)(*(_QWORD *)a10 + 2 * v13) != 0 );
  }
  if ( *(_QWORD *)a6 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( *(_BYTE *)(*(_QWORD *)a6 + v14) != 0 );
  }
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v11;
    while ( *(_BYTE *)(*(_QWORD *)a5 + v11) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(&dword_180016010, a2, 0);
}


// ==================== 0x180001210: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  return tlgWriteTransfer_EventWriteTransfer(&dword_180016048, a2, 0);
}


// ==================== 0x1800018b0: `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
int `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'');
}


// ==================== 0x1800018d0: `dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized'' ====================
struct Microsoft::WRL::Details::DefaultModule<1> *`dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized''()
{
  struct Microsoft::WRL::Details::DefaultModule<1> *result; // rax

  result = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized = true;
  return result;
}


// ==================== 0x1800019b0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1800019d4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800019e4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001a00: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001a30: dllmain_crt_dispatch ====================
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


// ==================== 0x180001a88: dllmain_crt_process_attach ====================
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


// ==================== 0x180001ba0: dllmain_crt_process_detach ====================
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


// ==================== 0x180001c28: dllmain_dispatch ====================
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
      JUMPOUT(0x180001D06LL);
  }
  return v7;
}


// ==================== 0x180001d60: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001dd4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001e14: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001e50: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001e6c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001e9c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001eb8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001f20: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001f58: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001f74: __scrt_initialize_crt ====================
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


// ==================== 0x180001fb4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000203ELL);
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


// ==================== 0x180002048: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x1800020e8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002114: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002144: _onexit ====================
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


// ==================== 0x180002184: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800021a4: ??3@YAXPEAXAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block, const std::nothrow_t *a2)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800021e0: __scrt_initialize_thread_safe_statics ====================
__int64 _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  int (*ProcAddress)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int); // rdi
  void (*v2)(_RTL_CONDITION_VARIABLE *); // rax

  InitializeCriticalSectionAndSpinCount(&_Tss_mutex, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( ModuleHandleW == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( ModuleHandleW == nullptr )
      goto LABEL_9;
  }
  ProcAddress = (int (*)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int))GetProcAddress(
                                                                                             ModuleHandleW,
                                                                                             "SleepConditionVariableCS");
  v2 = (void (*)(_RTL_CONDITION_VARIABLE *))GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress != nullptr && v2 != nullptr )
  {
    g_sleep_condition_variable_cs = ProcAddress;
    g_wake_all_condition_variable = v2;
    goto LABEL_7;
  }
  _Tss_event = CreateEventW(nullptr, true, false, nullptr);
  if ( _Tss_event == nullptr )
  {
LABEL_9:
    _scrt_fastfail(7);
    JUMPOUT(0x1800022AFLL);
  }
LABEL_7:
  if ( _scrt_initialize_onexit_tables(0) == 0 )
    goto LABEL_9;
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}


// ==================== 0x1800022c0: __scrt_uninitialize_thread_safe_statics ====================
void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&_Tss_mutex);
  if ( _Tss_event != nullptr )
    CloseHandle(_Tss_event);
}


// ==================== 0x1800022f0: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&_Tss_mutex);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&_Tss_mutex);
  return Init_thread_notify();
}


// ==================== 0x180002358: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&_Tss_mutex);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&_Tss_mutex);
}


// ==================== 0x1800023c0: _Init_thread_notify ====================
void Init_thread_notify()
{
  if ( g_wake_all_condition_variable != nullptr )
  {
    g_wake_all_condition_variable(&stru_1800166B8);
  }
  else
  {
    SetEvent(_Tss_event);
    ResetEvent(_Tss_event);
  }
}


// ==================== 0x180002408: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( g_sleep_condition_variable_cs != nullptr )
  {
    g_sleep_condition_variable_cs(&stru_1800166B8, &_Tss_mutex, 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(&_Tss_mutex);
    WaitForSingleObjectEx(_Tss_event, 0x64u, false);
    EnterCriticalSection(&_Tss_mutex);
  }
}


// ==================== 0x18000246c: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180002490: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1800024d4: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002598: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800025ac: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x1800025c0: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x1800025e4: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1800025f4: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002604: __scrt_fastfail ====================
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


// ==================== 0x1800027f8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002918: capture_previous_context ====================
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


// ==================== 0x1800029a4: __isa_available_init ====================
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


// ==================== 0x180002b58: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002b64: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002b78: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002ba0: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180002be6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002bf2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002bfe: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002c0a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002c16: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002c22: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002c2e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002c3a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002c46: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002c52: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002c5e: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002c6a: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002c76: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002c82: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002c8e: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002c9a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002ca6: _o__invalid_parameter_noinfo_noreturn_0 ====================
// attributes: thunk
__int64 o__invalid_parameter_noinfo_noreturn_0()
{
  return _o__invalid_parameter_noinfo_noreturn();
}


// ==================== 0x180002cc0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002ccc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002cd8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002ce4: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}


// ==================== 0x180002cf0: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002cfc: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002d14: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002d2c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002d38: _vsnwprintf ====================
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


// ==================== 0x180002da0: WINRT_IMPL_HeapFree ====================
// attributes: thunk
BOOL __stdcall WINRT_IMPL_HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}


// ==================== 0x180002dac: FormatMessageW_0 ====================
// attributes: thunk
DWORD __stdcall FormatMessageW_0(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return FormatMessageW(dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}


// ==================== 0x180002db8: WINRT_IMPL_HeapAlloc ====================
// attributes: thunk
LPVOID __stdcall WINRT_IMPL_HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return HeapAlloc(hHeap, dwFlags, dwBytes);
}


// ==================== 0x180002dc4: WINRT_IMPL_GetProcessHeap ====================
// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}


// ==================== 0x180002dd0: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002ddc: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002de5: SetErrorInfo_0 ====================
// attributes: thunk
HRESULT __stdcall SetErrorInfo_0(ULONG dwReserved, IErrorInfo *perrinfo)
{
  return SetErrorInfo(dwReserved, perrinfo);
}


// ==================== 0x180002df1: SysStringLen_0 ====================
// attributes: thunk
UINT __stdcall SysStringLen_0(BSTR pbstr)
{
  return SysStringLen(pbstr);
}


// ==================== 0x180002dfd: WINRT_IMPL_SysFreeString ====================
// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}


// ==================== 0x180002e0c: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e18: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e60: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180002e98: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v8; // edi
  signed int LastErrorFail; // eax
  int v11; // edx
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  const char *v14; // [rsp+20h] [rbp-48h]
  void *v15; // [rsp+30h] [rbp-38h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v13, a6, v15);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v18[0] = LastErrorFail;
  v18[2] = 0;
  v18[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail, v11);
  wil::details::ReportFailure_Base<3,0>(this, (void *)v8, a3, v12, v14, a6, v18, nullptr, v16, v17);
}


// ==================== 0x180002f10: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180002fac: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003004: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003068: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<3,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v14, nullptr, v12, v13);
}


// ==================== 0x1800030bc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
    a8,
    v15,
    OutputString,
    v16,
    (unsigned __int64)v20,
    v17,
    (unsigned __int64)v19,
    v18);
  wil::details::WilFailFast((wil::details *)v19, v13);
}


// ==================== 0x180003170: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003264: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003380: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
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


// ==================== 0x1800033f4: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x18000386c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x180003a2c: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180003ae0: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}


// ==================== 0x180003b18: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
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


// ==================== 0x180003c30: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180003c44: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
    a2,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180003c70: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180003cd0: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x180003d04: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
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


// ==================== 0x180003de0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180003e60: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180003ea4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_1800102B2;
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


// ==================== 0x18000416c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800041d8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x18000420c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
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


// ==================== 0x18000426c: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x1800043b0: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1800044a8: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180004574: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180004718: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800048e8: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180004bfc: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        size_t *a3,
        const unsigned __int16 *a4,
        ...)
{
  size_t v5; // rdx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rax
  const unsigned __int16 *v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = (a2 - (char *)this) >> 1;
  v6 = (unsigned __int16 *)this;
  if ( v5 != 0 )
  {
    if ( v5 > 0x7FFFFFFF )
      *(_WORD *)this = 0;
    else
      StringVPrintfWorkerW((STRSAFE_LPWSTR)this, v5, a3, (STRSAFE_LPCWSTR)a3, (va_list)&v9);
  }
  if ( a2 != (char *)v6 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v6 += v7;
  }
  return v6;
}


// ==================== 0x180004c80: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  _QWORD *v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v9 = (_QWORD *)v6;
  if ( v6 != 0 )
  {
    *(__m128i *)v16 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v16,
            a1,
            v8,
            v6 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      v9[1] = *a2;
      v14 = *(_QWORD *)v16;
      *a2 = 0;
      *(_QWORD *)v16 = 0;
      v9[2] = v14;
      v15 = *(_QWORD *)&v16[2];
      *(_QWORD *)&v16[2] = 0;
      v9[3] = v15;
      memset_0((char *)v9 + 34, 0, 0x56u);
      *((_WORD *)v9 + 16) = 88;
      *((_DWORD *)v9 + 9) = 1;
      memset_0(v9 + 5, 0, 0x50u);
      *a3 = v9;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v16);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        v16[0]);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v16);
      wil::details::FreeProcessHeap((wil::details *)v9, v13);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, v16[0]);
    return 2147942414LL;
  }
}


// ==================== 0x180004dc8: ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 != nullptr )
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
}


// ==================== 0x180004df4: ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z ====================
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


// ==================== 0x180004e40: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180004f7c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000503c: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180005084: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1800050b0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x1800050c4: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800050e4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180005104: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180005204: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9E7,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}


// ==================== 0x180005240: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x18000533c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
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


// ==================== 0x180005368: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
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


// ==================== 0x1800053a0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800053b4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1800053d4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180005400: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180005444: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x18000559c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000580c: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x1800058fc: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180005968: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x1800059d4: StringCopyWorkerW ====================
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


// ==================== 0x180005a30: StringVPrintfWorkerW ====================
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


// ==================== 0x180005a90: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180005ac0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005b18: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x180005d00: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x180005d6c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005e1c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180005e48: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180005e58: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180005e74: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
_QWORD *__fastcall ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        _QWORD *a2)
{
  HANDLE v2; // rbx
  DWORD v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, false);
  if ( v4 == 258 )
  {
    v2 = nullptr;
  }
  else if ( (v4 & 0xFFFFFF7F) != 0 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xC37, v5, v6);
  }
  *a2 = v2;
  return a2;
}


// ==================== 0x180005ed4: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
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


// ==================== 0x180005f18: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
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


// ==================== 0x180005f88: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180005fdc: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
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


// ==================== 0x180006040: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x1800061a0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x1800061bc: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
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


// ==================== 0x1800061f4: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x1800062c0: ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z ====================
__int64 __fastcall <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  byte_180016EB0 = 1;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = &Microsoft::WRL::Details::DefaultModule<1>::`vftable';
  return 1;
}


// ==================== 0x1800062e4: ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3,
        const _GUID *a4,
        const _GUID *a5)
{
  const _GUID **v8; // rbx
  unsigned __int64 v9; // rax
  const _GUID *v10; // r9
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  IUnknown **v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h] BYREF

  a5->Data1 = 0u;
  a5->Data2 = 0u;
  a5->Data3 = 0u;
  v8 = (const _GUID **)((*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
                          this,
                          a2)
                      + 8);
  v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 40LL))(this);
  while ( (unsigned __int64)v8 < v9 )
  {
    v10 = *v8;
    if ( *v8 != nullptr )
    {
      v11 = *(_QWORD **)v10->Data4;
      v12 = *v11 - *(_QWORD *)a3;
      if ( *v11 == *(_QWORD *)a3 )
        v12 = v11[1] - *((_QWORD *)a3 + 1);
      if ( v12 == 0 )
      {
        v15 = 1;
        return Microsoft::WRL::Details::GetCacheEntry(
                 this,
                 (Microsoft::WRL::Details::ModuleBase *)&v15,
                 &a4->Data1,
                 v10,
                 (const struct Microsoft::WRL::Details::CreatorMap *)a5,
                 v14);
      }
    }
    ++v8;
  }
  return 2147746065LL;
}


// ==================== 0x1800063b0: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v10; // [rsp+20h] [rbp-1078h]
  int v11; // [rsp+28h] [rbp-1070h]
  _BYTE v12[16]; // [rsp+60h] [rbp-1038h] BYREF
  _BYTE v13[4096]; // [rsp+70h] [rbp-1028h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v13, 0, sizeof(v13));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                                    v12,
                                    this,
                                    (void *)v7,
                                    a3,
                                    v10,
                                    v11,
                                    a6,
                                    (struct wil::details::ResultStatus *)v13);
}


// ==================== 0x180006454: ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
_DWORD *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        _DWORD *a1,
        wil::details *this,
        void *a3,
        unsigned int a4,
        int a5,
        int a6,
        char *a7,
        struct wil::details::ResultStatus *a8)
{
  __int64 v9; // rcx
  unsigned int v11; // ebp
  __int64 (__fastcall *v13)(_BYTE *, char *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  int v15; // r9d
  const char *v17; // r9
  char *v18; // [rsp+20h] [rbp-88h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-68h]
  wil::details::ReportFailureOptions v20; // [rsp+48h] [rbp-60h]
  _BYTE v21[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-48h] BYREF

  v22[0] = 0;
  v9 = -1;
  v11 = (unsigned int)a3;
  do
    ++v9;
  while ( *((_WORD *)a8 + v9) != 0 );
  v13 = (__int64 (__fastcall *)(_BYTE *, char *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0;
  a1[2] = 1;
  if ( v13 == nullptr
    || (v14 = v13(v21, (char *)a8 + 2 * v9, 2048 - v9, v22),
        v15 = *(_DWORD *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = v15,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v17, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<2,0>(this, (void *)v11, a4, nullptr, nullptr, a7, a1, a8);
  return a1;
}


// ==================== 0x180006568: ??$emplace@V?$lambda_call_log@P6AXXZ@details@wil@@@?$optional@V?$lambda_call_log@P6AXXZ@details@wil@@@std@@QEAAAEAV?$lambda_call_log@P6AXXZ@details@wil@@$$QEAV234@@Z ====================
wil::details::lambda_call_log<void (*)(void)> *__fastcall std::optional<wil::details::lambda_call_log<void (*)(void)>>::emplace<wil::details::lambda_call_log<void (*)(void)>>(
        std::optional<class wil::details::lambda_call_log<void (*)(void)>> *this,
        wil::details::lambda_call_log<void (*)(void)> *a2)
{
  std::_Optional_destruct_base<wil::details::lambda_call_log<void (*)(void)>,0>::reset(this);
  qword_180016E60 = *(_QWORD *)a2;
  xmmword_180016E68 = *(_OWORD *)((char *)a2 + 8);
  xmmword_180016E78 = *(_OWORD *)((char *)a2 + 24);
  qword_180016E88 = *((_QWORD *)a2 + 5);
  byte_180016E90 = *((_BYTE *)a2 + 48);
  *((_BYTE *)a2 + 48) = 0;
  byte_180016E98 = 1;
  return (wil::details::lambda_call_log<void (*)(void)> *)&qword_180016E60;
}


// ==================== 0x18000668c: ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ ====================
static struct Microsoft::WRL::Details::DefaultModule<1> *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create()
{
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_180016EB0 = 1;
  return (struct Microsoft::WRL::Details::DefaultModule<1> *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
}


// ==================== 0x1800066d0: ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x1800066e8: ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *a5)
{
  RTL_SRWLOCK *v9; // rbx
  void *v10; // rcx
  unsigned int v11; // edi
  __int64 result; // rax
  PVOID v13; // rbx
  __int64 v14; // rax
  void *v15; // rcx
  PVOID Ptr; // [rsp+30h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-50h] BYREF

  *(_QWORD *)a5 = 0;
  Ptr = nullptr;
  if ( **(_QWORD **)a4[1].Data4 != 0 )
  {
    v9 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockShared(v9);
    v10 = **(void ***)a4[1].Data4;
    if ( v10 != nullptr )
    {
      Ptr = DecodePointer(v10);
      v11 = (**(__int64 (__fastcall ***)(PVOID, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
              Ptr,
              a3,
              a5);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      return v11;
    }
    if ( v9 != nullptr )
      ReleaseSRWLockShared(v9);
  }
  result = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, const _GUID *, unsigned int *, PVOID *))&a4->Data1)(
             a2,
             a4,
             a3,
             &Ptr);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_17;
    v13 = nullptr;
    SRWLock = nullptr;
    v14 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v14);
    v15 = **(void ***)a4[1].Data4;
    if ( v15 != nullptr )
    {
      v13 = DecodePointer(v15);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v13 == nullptr )
    {
LABEL_17:
      v13 = Ptr;
    }
    else
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    *(_QWORD *)a5 = v13;
    return 0;
  }
  return result;
}


// ==================== 0x1800068c0: ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentryfirst;
}


// ==================== 0x1800068d0: ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrylast;
}


// ==================== 0x1800068e0: ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ ====================
_RTL_SRWLOCK *__fastcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (_RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}


// ==================== 0x1800068f0: ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
}


// ==================== 0x180006900: ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}


// ==================== 0x180006910: ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x180006928: ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z ====================
RTL_SRWLOCK **__fastcall Microsoft::WRL::Wrappers::SRWLock::LockExclusive(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockExclusive(a2);
  *a1 = a2;
  return a1;
}


// ==================== 0x180006960: ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::UnregisterCOMObject(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RoOriginateError(2147500033LL, 0, a3);
  return 2147500033LL;
}


// ==================== 0x180006988: ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z ====================
bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // bp
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  RTL_SRWLOCK *v7; // rax
  void **v8; // rcx
  void *v9; // rsi
  PVOID v10; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF

  v3 = (char)a3;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
         this,
         a2)
     + 8;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
  while ( v5 < v6 )
  {
    if ( *(_QWORD *)v5 != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) != 0 && v3 == 0 )
        return false;
      if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) != 0 )
      {
        SRWLock = nullptr;
        v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v7);
        v8 = *(void ***)(*(_QWORD *)v5 + 24LL);
        v9 = *v8;
        if ( *v8 != nullptr )
        {
          *v8 = nullptr;
          if ( SRWLock != nullptr )
            ReleaseSRWLockExclusive(SRWLock);
          v10 = DecodePointer(v9);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else if ( SRWLock != nullptr )
        {
          ReleaseSRWLockExclusive(SRWLock);
        }
      }
    }
    v5 += 8LL;
  }
  return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
}


// ==================== 0x180006ae0: ?reset@?$_Optional_destruct_base@V?$lambda_call_log@P6AXXZ@details@wil@@$0A@@std@@QEAAXXZ ====================
void __fastcall std::_Optional_destruct_base<wil::details::lambda_call_log<void (*)(void)>,0>::reset(
        std::_Optional_destruct_base<class wil::details::lambda_call_log<void (*)(void)>, 0> *this)
{
  if ( byte_180016E98 != 0 )
  {
    wil::details::lambda_call_log<void (*)(void)>::reset((wil::details::lambda_call_log<void (*)(void)> *)&qword_180016E60);
    byte_180016E98 = 0;
  }
}


// ==================== 0x180006b0c: ?reset@?$lambda_call_log@P6AXXZ@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::lambda_call_log<void (*)(void)>::reset(
        wil::details::lambda_call_log<void (*)(void)> *this)
{
  const char *v1; // r9
  const char *v2; // [rsp+20h] [rbp-28h]

  if ( *((_BYTE *)this + 48) != 0 )
  {
    *((_BYTE *)this + 48) = 0;
    try
    {
      (*((void (**)(void))this + 5))();
    }
    catch ( ... )
    {
      wil::details::ReportFailure_CaughtException<2>(
        *((wil::details **)this + 1),
        (void *)*((unsigned __int16 *)this + 16),
        *((_QWORD *)this + 2),
        v1,
        v2,
        *(char **)this);
    }
  }
}


// ==================== 0x180006b40: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  Microsoft::WRL::Details *v0; // rax
  Microsoft::WRL::Details::ModuleBase *v1; // rdx

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return !Microsoft::WRL::Details::TerminateMap(v0, v1, nullptr);
}


// ==================== 0x180006b70: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  Microsoft::WRL::Details *v6; // rax
  Microsoft::WRL::Details::ModuleBase *v7; // rdx

  v6 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return Microsoft::WRL::Details::GetClassObject<1>(v6, v7, (const unsigned __int16 *)rclsid, riid, (const _GUID *)ppv);
}


// ==================== 0x180006bc0: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v5; // rcx
  wil::details::lambda_call_log<void (*)(void)> *v6; // rax
  std::optional<class wil::details::lambda_call_log<void (*)(void)>> *v7; // rcx
  _BYTE v9[72]; // [rsp+20h] [rbp-48h] BYREF

  v5 = 4;
  if ( dword_180016E58 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180016E58);
    if ( dword_180016E58 == -1 )
    {
      atexit(`DllMain'::`2'::`dynamic atexit destructor for 'cleanupLogging'');
      Init_thread_footer(&dword_180016E58);
    }
  }
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      v6 = (wil::details::lambda_call_log<void (*)(void)> *)LxssTraceLoggingInitialize(v9);
      std::optional<wil::details::lambda_call_log<void (*)(void)>>::emplace<wil::details::lambda_call_log<void (*)(void)>>(
        v7,
        v6);
      wil::details::lambda_call_log<void (*)(void)>::reset((wil::details::lambda_call_log<void (*)(void)> *)v9);
    }
  }
  else
  {
    std::_Optional_destruct_base<wil::details::lambda_call_log<void (*)(void)>,0>::reset((std::_Optional_destruct_base<class wil::details::lambda_call_log<void (*)(void)>, 0> *)v5);
  }
  return true;
}


// ==================== 0x180006c74: CreateThreadFromLambda<<lambda_30c9907fbca49ad387fb0dd3a4426001> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_30c9907fbca49ad387fb0dd3a4426001> >(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *a2;
  v4[1] = a2[1];
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_30c9907fbca49ad387fb0dd3a4426001> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180006d1c: CreateThreadFromLambda<<lambda_a36406807b7b7f438664203591e8456f> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_a36406807b7b7f438664203591e8456f> >(_QWORD *a1, __int64 a2)
{
  _OWORD *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x38u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *(_OWORD *)a2;
  v4[1] = *(_OWORD *)(a2 + 16);
  v4[2] = *(_OWORD *)(a2 + 32);
  *((_QWORD *)v4 + 6) = *(_QWORD *)(a2 + 48);
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_a36406807b7b7f438664203591e8456f> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180006de0: LambdaWrapper<<lambda_30c9907fbca49ad387fb0dd3a4426001> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_30c9907fbca49ad387fb0dd3a4426001> >(LPVOID lpThreadParameter)
{
  <lambda_30c9907fbca49ad387fb0dd3a4426001>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x20);
  return 0;
}


// ==================== 0x180006e40: LambdaWrapper<<lambda_a36406807b7b7f438664203591e8456f> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_a36406807b7b7f438664203591e8456f> >(LPVOID lpThreadParameter)
{
  <lambda_a36406807b7b7f438664203591e8456f>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x38);
  return 0;
}


// ==================== 0x180006ee0: wistd::unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > >::~unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > > ====================
void __fastcall wistd::unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > >::~unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x20);
}


// ==================== 0x180006f0c: wistd::unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > >::~unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > > ====================
void __fastcall wistd::unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > >::~unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x38);
}


// ==================== 0x180006fc8: <lambda_30c9907fbca49ad387fb0dd3a4426001>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_30c9907fbca49ad387fb0dd3a4426001>::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // rbx
  int v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v5);
  v3 = *(int **)a1;
  **(_DWORD **)a1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x15,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\config.cpp",
      (const char *)(unsigned int)v2,
      v4);
  if ( *v3 >= 0 )
    *v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v5 + 16) + 48LL))(
            *(_QWORD *)(v5 + 16),
            *(_QWORD *)v5,
            **(unsigned int **)(a1 + 16),
            **(unsigned int **)(a1 + 24));
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(
    (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v5,
    nullptr);
}


// ==================== 0x180007078: <lambda_a36406807b7b7f438664203591e8456f>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_a36406807b7b7f438664203591e8456f>::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // rsi
  int v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v5);
  v3 = *(int **)a1;
  **(_DWORD **)a1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\config.cpp",
      (const char *)(unsigned int)v2,
      v4);
  if ( *v3 >= 0 )
    *v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v5 + 16)
                                                                                            + 40LL))(
            *(_QWORD *)(v5 + 16),
            *(_QWORD *)v5,
            **(_QWORD **)(a1 + 16),
            **(_QWORD **)(a1 + 24),
            **(_QWORD **)(a1 + 48),
            **(_QWORD **)(a1 + 40),
            **(_QWORD **)(a1 + 32));
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(
    (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v5,
    nullptr);
}


// ==================== 0x180007154: ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180007178: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(this, a2, a3, nullptr, nullptr, retaddr, v4);
}


// ==================== 0x1800071a8: ?reset@?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@wil@@QEAAXXZ ====================
void __fastcall wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::reset(
        wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *this)
{
  char v1; // al

  v1 = *(_BYTE *)this;
  *(_BYTE *)this = 0;
  if ( v1 != 0 )
    CoUninitialize();
}


// ==================== 0x1800071d0: ?reset@?$unique_ptr@VWslSession@@U?$default_delete@VWslSession@@@wistd@@@wistd@@QEAAXPEAVWslSession@@@Z ====================
void __fastcall wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(
        WslSession **this,
        WslSession *a2)
{
  WslSession *v2; // rbx

  v2 = *this;
  *this = a2;
  if ( v2 != nullptr )
  {
    WslSession::~WslSession(v2);
    operator delete(v2, (const std::nothrow_t *)0x18);
  }
}


// ==================== 0x180007210: WslConfigureDistribution ====================
HRESULT __stdcall WslConfigureDistribution(
        PCWSTR distributionName,
        ULONG defaultUID,
        WSL_DISTRIBUTION_FLAGS wslDistributionFlags)
{
  HRESULT v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-40h] BYREF
  ULONG *v6; // [rsp+30h] [rbp-30h]
  WSL_DISTRIBUTION_FLAGS *v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-18h] BYREF
  PCWSTR v10; // [rsp+70h] [rbp+10h] BYREF
  ULONG v11; // [rsp+78h] [rbp+18h] BYREF
  WSL_DISTRIBUTION_FLAGS v12; // [rsp+80h] [rbp+20h] BYREF

  v12 = wslDistributionFlags;
  v11 = defaultUID;
  v10 = distributionName;
  hHandle = nullptr;
  *(_QWORD *)&v5 = &v8;
  v8 = -2147467259;
  *((_QWORD *)&v5 + 1) = &v10;
  v6 = &v11;
  v7 = &v12;
  CreateThreadFromLambda<<lambda_30c9907fbca49ad387fb0dd3a4426001> >(&hHandle, &v5);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v3 = v8;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v3;
}


// ==================== 0x1800072c0: WslGetDistributionConfiguration ====================
HRESULT __stdcall WslGetDistributionConfiguration(
        PCWSTR distributionName,
        ULONG *distributionVersion,
        ULONG *defaultUID,
        WSL_DISTRIBUTION_FLAGS *wslDistributionFlags,
        PSTR **defaultEnvironmentVariables,
        ULONG *defaultEnvironmentVariableCount)
{
  HRESULT v6; // ebx
  _QWORD v8[7]; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+58h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+60h] [rbp-18h] BYREF
  PCWSTR v11; // [rsp+90h] [rbp+18h] BYREF
  ULONG *v12; // [rsp+98h] [rbp+20h] BYREF
  ULONG *v13; // [rsp+A0h] [rbp+28h] BYREF
  WSL_DISTRIBUTION_FLAGS *v14; // [rsp+A8h] [rbp+30h] BYREF

  v14 = wslDistributionFlags;
  v13 = defaultUID;
  v12 = distributionVersion;
  v11 = distributionName;
  hHandle = nullptr;
  v8[0] = &v9;
  v9 = -2147467259;
  v8[1] = &v11;
  v8[2] = &v12;
  v8[3] = &v13;
  v8[4] = &v14;
  v8[5] = &defaultEnvironmentVariables;
  v8[6] = &defaultEnvironmentVariableCount;
  CreateThreadFromLambda<<lambda_a36406807b7b7f438664203591e8456f> >(&hHandle, (__int64)v8);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v6 = v9;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v6;
}


// ==================== 0x180007378: CreateThreadFromLambda<<lambda_4e29967ac626feff930376ab7442d83b> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_4e29967ac626feff930376ab7442d83b> >(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *(_OWORD *)v4 = *(_OWORD *)a2;
  v4[2] = *(_QWORD *)(a2 + 16);
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_4e29967ac626feff930376ab7442d83b> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180007420: CreateThreadFromLambda<<lambda_7bf3746375bd781d413dd6232729d7c6> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_7bf3746375bd781d413dd6232729d7c6> >(_QWORD *a1, __m128i *a2)
{
  __m128i *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (__m128i *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *a2;
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_7bf3746375bd781d413dd6232729d7c6> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x1800074c0: CreateThreadFromLambda<<lambda_9e18749395fb31002599b6510f759e9a> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_9e18749395fb31002599b6510f759e9a> >(_QWORD *a1, __m128i *a2)
{
  __m128i *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (__m128i *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *a2;
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_9e18749395fb31002599b6510f759e9a> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180007560: LambdaWrapper<<lambda_4e29967ac626feff930376ab7442d83b> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_4e29967ac626feff930376ab7442d83b> >(LPVOID lpThreadParameter)
{
  <lambda_4e29967ac626feff930376ab7442d83b>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x18);
  return 0;
}


// ==================== 0x1800075c0: LambdaWrapper<<lambda_7bf3746375bd781d413dd6232729d7c6> > ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall LambdaWrapper<<lambda_7bf3746375bd781d413dd6232729d7c6> >(WslSession *lpThreadParameter)
{
  int v2; // eax
  WslSession *v4[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4[1] = lpThreadParameter;
  v4[0] = nullptr;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)lpThreadParameter,
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)v4);
  if ( v2 >= 0 )
    **((_DWORD **)lpThreadParameter + 1) = WslSession::IsDistributionRegistered(v4[0]);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
      (const char *)(unsigned int)v2);
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(v4, nullptr);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x10);
  return 0;
}


// ==================== 0x180007660: LambdaWrapper<<lambda_9e18749395fb31002599b6510f759e9a> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_9e18749395fb31002599b6510f759e9a> >(LPVOID lpThreadParameter)
{
  <lambda_9e18749395fb31002599b6510f759e9a>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x10);
  return 0;
}


// ==================== 0x1800076b4: ??$reset_array@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@?$unique_any_array_ptr@PEADU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@AEAAXAEBU?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@1@@Z ====================
void __fastcall wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::reset_array<wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>>(
        void ***this,
        const struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>> *a2)
{
  void **v2; // rdi
  __int64 v3; // rsi
  void *v4; // rbx
  const struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>> *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *this;
  v3 = (__int64)&(*this)[(_QWORD)*(this + 1)];
  while ( v2 != (void **)v3 )
  {
    v4 = *v2;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    CoTaskMemFree(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
    ++v2;
  }
}


// ==================== 0x18000771c: ??$size_address@K@?$unique_any_array_ptr@PEADU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAA?AU?$size_address_ptr@K@01@XZ ====================
__int64 __fastcall wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::size_address<unsigned long>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)a2 = a1;
  *(_BYTE *)(a2 + 12) = 1;
  return a2;
}


// ==================== 0x180007778: wistd::unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > >::~unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > > ====================
void __fastcall wistd::unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > >::~unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x18);
}


// ==================== 0x1800077a4: wistd::unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >::~unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > > ====================
void __fastcall wistd::unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >::~unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x10);
}


// ==================== 0x1800077f4: ??I?$unique_any_array_ptr@PEADU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAPEAPEAPEADXZ ====================
char ***__fastcall wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::operator&(
        wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64> *this)
{
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::reset(this);
  return (char ***)this;
}


// ==================== 0x180007814: <lambda_4e29967ac626feff930376ab7442d83b>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_4e29967ac626feff930376ab7442d83b>::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // rbx
  WslSession *v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = nullptr;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v4);
  v3 = *(int **)a1;
  **(_DWORD **)a1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
      (const char *)(unsigned int)v2);
  if ( *v3 >= 0 )
    *v3 = WslSession::RegisterDistribution(v4, **(const unsigned __int16 ***)(a1 + 16));
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(&v4, nullptr);
}


// ==================== 0x1800078ac: <lambda_9e18749395fb31002599b6510f759e9a>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_9e18749395fb31002599b6510f759e9a>::operator()(__int64 a1)
{
  int *v1; // rbx
  int v2; // eax
  WslSession *v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(int **)a1;
  v3 = nullptr;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v3);
  *v1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
      (const char *)(unsigned int)v2);
  if ( *v1 >= 0 )
    *v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v3 + 2) + 32LL))(*((_QWORD *)v3 + 2), *(_QWORD *)v3);
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(&v3, nullptr);
}


// ==================== 0x180007940: ?IsDistributionRegistered@WslSession@@QEBAHXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall WslSession::IsDistributionRegistered(WslSession *this)
{
  int v2; // edx
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, _QWORD, int *, int *, __int64, __int64, int *); // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+54h] [rbp-2Ch] BYREF
  int v11; // [rsp+58h] [rbp-28h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF

  v11 = 0;
  v10 = 0;
  v12 = 0;
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64> *)&v12);
  v9 = v2;
  v3 = *((_QWORD *)this + 2);
  v4 = *(int (__fastcall **)(__int64, _QWORD, int *, int *, __int64, __int64, int *))(*(_QWORD *)v3 + 40LL);
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::operator&((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64> *)&v12);
  v5 = wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::size_address<unsigned long>(
         (__int64)&v12,
         (__int64)v8);
  LODWORD(v4) = v4(v3, *(_QWORD *)this, &v11, &v10, v5 + 8, v6, &v9) >= 0;
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::size_address_ptr<unsigned long>::~size_address_ptr<unsigned long>((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64>::size_address_ptr<unsigned long> *)v8);
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::~unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64> *)&v12);
  return (unsigned int)v4;
}


// ==================== 0x180007a24: ?RegisterDistribution@WslSession@@QEBAJPEBG@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall WslSession::RegisterDistribution(WslSession *this, const unsigned __int16 *a2)
{
  int StoreInstallPath; // eax
  unsigned int v5; // ebx
  int DistroPackagePath; // eax
  int CallingExePath; // eax
  HRESULT v8; // eax
  HANDLE FileW; // rax
  const char *v10; // r9
  unsigned int LastError; // eax
  PWSTR ppszPathOut; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  HANDLE v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15 = 0;
  StoreInstallPath = GetStoreInstallPath((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v15);
  v5 = StoreInstallPath;
  if ( StoreInstallPath == -2147221164 || StoreInstallPath == -2147009196 )
  {
    CallingExePath = _GetCallingExePath((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v15);
    v5 = CallingExePath;
    if ( CallingExePath >= 0 )
      goto LABEL_4;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)CallingExePath);
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
      (const char *)v5);
    goto LABEL_17;
  }
  if ( StoreInstallPath < 0 )
    goto LABEL_8;
LABEL_4:
  pszPathIn = nullptr;
  DistroPackagePath = WslSession::s_GetDistroPackagePath((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&pszPathIn);
  v5 = DistroPackagePath;
  if ( DistroPackagePath >= 0 )
  {
    ppszPathOut = nullptr;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut,
      nullptr);
    v8 = PathAllocCombine(pszPathIn, a2, 0, &ppszPathOut);
    v5 = v8;
    if ( v8 >= 0 )
    {
      FileW = CreateFileW(ppszPathOut, 0x80000000, 5u, nullptr, 3u, 0x80u, nullptr);
      v16 = FileW;
      if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        LastError = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HANDLE, _QWORD, __int64))(**((_QWORD **)this + 2)
                                                                                               + 24LL))(
                      *((_QWORD *)this + 2),
                      *(_QWORD *)this,
                      0,
                      FileW,
                      0,
                      v15);
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x78,
                      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
                      v10);
      v5 = LastError;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\register.cpp",
      (const char *)(unsigned int)DistroPackagePath);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&pszPathIn);
LABEL_17:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v15);
  return v5;
}


// ==================== 0x180007c00: ?reset@?$unique_any_array_ptr@PEADU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ ====================
void __fastcall wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::reset(
        void ***this,
        const struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>> *a2)
{
  if ( *this != nullptr )
  {
    wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::reset_array<wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>>(
      this,
      a2);
    CoTaskMemFree(*this);
    *this = nullptr;
    *(this + 1) = nullptr;
  }
}


// ==================== 0x180007c3c: ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **this,
        unsigned __int16 *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    LocalFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x180007ca0: WslIsDistributionRegistered ====================
BOOL __stdcall WslIsDistributionRegistered(PCWSTR distributionName)
{
  BOOL v1; // ebx
  __m128i v3; // [rsp+20h] [rbp-30h] BYREF
  BOOL v4; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-18h] BYREF
  PCWSTR v6; // [rsp+60h] [rbp+10h] BYREF

  v6 = distributionName;
  v4 = false;
  hHandle = nullptr;
  v3.m128i_i64[0] = (__int64)&v6;
  v3.m128i_i64[1] = (__int64)&v4;
  CreateThreadFromLambda<<lambda_7bf3746375bd781d413dd6232729d7c6> >(&hHandle, &v3);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v1 = v4;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v1;
}


// ==================== 0x180007d30: WslRegisterDistribution ====================
HRESULT __stdcall WslRegisterDistribution(PCWSTR distributionName, PCWSTR tarGzFilename)
{
  HRESULT v2; // ebx
  _QWORD v4[3]; // [rsp+20h] [rbp-30h] BYREF
  int v5; // [rsp+38h] [rbp-18h] BYREF
  HANDLE hHandle; // [rsp+40h] [rbp-10h] BYREF
  PCWSTR v7; // [rsp+60h] [rbp+10h] BYREF
  PCWSTR v8; // [rsp+68h] [rbp+18h] BYREF

  v8 = tarGzFilename;
  v7 = distributionName;
  hHandle = nullptr;
  v4[0] = &v5;
  v5 = -2147467259;
  v4[1] = &v7;
  v4[2] = &v8;
  CreateThreadFromLambda<<lambda_4e29967ac626feff930376ab7442d83b> >(&hHandle, (__int64)v4);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v2 = v5;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v2;
}


// ==================== 0x180007dd0: WslUnregisterDistribution ====================
HRESULT __stdcall WslUnregisterDistribution(PCWSTR distributionName)
{
  HRESULT v1; // ebx
  __m128i v3; // [rsp+20h] [rbp-30h] BYREF
  int v4; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-18h] BYREF
  PCWSTR v6; // [rsp+60h] [rbp+10h] BYREF

  v6 = distributionName;
  hHandle = nullptr;
  v3.m128i_i64[0] = (__int64)&v4;
  v4 = -2147467259;
  v3.m128i_i64[1] = (__int64)&v6;
  CreateThreadFromLambda<<lambda_9e18749395fb31002599b6510f759e9a> >(&hHandle, &v3);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v1 = v4;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v1;
}


// ==================== 0x180007e58: CreateThreadFromLambda<<lambda_3f888ffeeb51c4c77808cd545df17201> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_3f888ffeeb51c4c77808cd545df17201> >(_QWORD *a1, __int64 a2)
{
  _OWORD *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *(_OWORD *)a2;
  v4[1] = *(_OWORD *)(a2 + 16);
  *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_3f888ffeeb51c4c77808cd545df17201> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180007f08: CreateThreadFromLambda<<lambda_d4251f4926f6295bfcc87f753188dddd> > ====================
_QWORD *__fastcall CreateThreadFromLambda<<lambda_d4251f4926f6295bfcc87f753188dddd> >(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  const char *v5; // r9
  HANDLE Thread; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = operator new(0x40u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v5);
  *v4 = *a2;
  v4[1] = a2[1];
  v4[2] = a2[2];
  v4[3] = a2[3];
  *a1 = 0;
  Thread = CreateThread(nullptr, 0, LambdaWrapper<<lambda_d4251f4926f6295bfcc87f753188dddd> >, v4, 0, nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\WslSession.hpp",
      v7);
  return a1;
}


// ==================== 0x180007fc0: LambdaWrapper<<lambda_3f888ffeeb51c4c77808cd545df17201> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_3f888ffeeb51c4c77808cd545df17201> >(LPVOID lpThreadParameter)
{
  <lambda_3f888ffeeb51c4c77808cd545df17201>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x28);
  return 0;
}


// ==================== 0x180008020: LambdaWrapper<<lambda_d4251f4926f6295bfcc87f753188dddd> > ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall LambdaWrapper<<lambda_d4251f4926f6295bfcc87f753188dddd> >(LPVOID lpThreadParameter)
{
  <lambda_d4251f4926f6295bfcc87f753188dddd>::operator()(lpThreadParameter);
  if ( lpThreadParameter != nullptr )
    operator delete(lpThreadParameter, (const std::nothrow_t *)0x40);
  return 0;
}


// ==================== 0x180008074: wistd::unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > >::~unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > > ====================
void __fastcall wistd::unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > >::~unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x28);
}


// ==================== 0x1800080a0: wistd::unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > >::~unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > > ====================
void __fastcall wistd::unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > >::~unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1, (const std::nothrow_t *)0x40);
}


// ==================== 0x1800080cc: <lambda_3f888ffeeb51c4c77808cd545df17201>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_3f888ffeeb51c4c77808cd545df17201>::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // rbx
  WslSession *v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = nullptr;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v4);
  v3 = *(int **)a1;
  **(_DWORD **)a1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
      (const char *)(unsigned int)v2);
  if ( *v3 >= 0 )
    *v3 = WslSession::LaunchInteractive(
            v4,
            **(const unsigned __int16 ***)(a1 + 16),
            **(_DWORD **)(a1 + 24),
            **(LPDWORD **)(a1 + 32));
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(&v4, nullptr);
}


// ==================== 0x180008174: <lambda_d4251f4926f6295bfcc87f753188dddd>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d4251f4926f6295bfcc87f753188dddd>::operator()(__int64 a1)
{
  int v2; // eax
  int *v3; // rdi
  WslSession *v4; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = nullptr;
  v2 = WslSession::s_Create(
         **(const unsigned __int16 ***)(a1 + 8),
         (wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)&v4);
  v3 = *(int **)a1;
  **(_DWORD **)a1 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
      (const char *)(unsigned int)v2);
  if ( *v3 >= 0 )
    *v3 = WslSession::Launch(
            v4,
            **(const unsigned __int16 ***)(a1 + 16),
            **(_DWORD **)(a1 + 24),
            **(void ***)(a1 + 32),
            **(void ***)(a1 + 40),
            **(void ***)(a1 + 48),
            **(void ****)(a1 + 56));
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(&v4, nullptr);
}


// ==================== 0x180008240: ?Launch@WslSession@@QEBAJPEBGHPEAX11PEAPEAX@Z ====================
__int64 __fastcall WslSession::Launch(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        int a3,
        void *a4,
        void *a5,
        void *a6,
        void **a7)
{
  const unsigned __int16 *v7; // rcx
  int CommandLineForDistro; // eax
  unsigned int LastError; // ebx
  const char *v11; // r9
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-91h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-71h] BYREF
  LPWSTR lpCommandLine; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+47h]

  v7 = *this;
  lpCommandLine = nullptr;
  CommandLineForDistro = WslSession::s_GetCommandLineForDistro(
                           v7,
                           a2,
                           a3,
                           (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&lpCommandLine);
  LastError = CommandLineForDistro;
  if ( CommandLineForDistro >= 0 )
  {
    memset_0(&StartupInfo, 0, sizeof(StartupInfo));
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 256;
    StartupInfo.hStdInput = a4;
    StartupInfo.hStdOutput = a5;
    StartupInfo.hStdError = a6;
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( CreateProcessW(
           nullptr,
           lpCommandLine,
           nullptr,
           nullptr,
           true,
           0,
           nullptr,
           nullptr,
           &StartupInfo,
           &ProcessInformation) )
    {
      CloseHandle(ProcessInformation.hThread);
      LastError = 0;
      *a7 = ProcessInformation.hProcess;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x69,
                    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
                    v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
      (const char *)(unsigned int)CommandLineForDistro);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&lpCommandLine);
  return LastError;
}


// ==================== 0x180008388: ?LaunchInteractive@WslSession@@QEBAJPEBGHPEAK@Z ====================
__int64 __fastcall WslSession::LaunchInteractive(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        int a3,
        LPDWORD lpExitCode)
{
  HANDLE StdHandle; // rdi
  HANDLE v9; // rbx
  HANDLE v10; // rax
  int v11; // eax
  unsigned int LastError; // ebx
  const char *v13; // r9
  HANDLE hHandle; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hHandle = nullptr;
  StdHandle = GetStdHandle(0xFFFFFFF4);
  v9 = GetStdHandle(0xFFFFFFF5);
  v10 = GetStdHandle(0xFFFFFFF6);
  v11 = WslSession::Launch(this, a2, a3, v10, v9, StdHandle, &hHandle);
  LastError = v11;
  if ( v11 >= 0 )
  {
    WaitForSingleObject(hHandle, 0xFFFFFFFF);
    if ( GetExitCodeProcess(hHandle, lpExitCode) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x81,
                    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
                    v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\launch.cpp",
      (const char *)(unsigned int)v11);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return LastError;
}


// ==================== 0x1800084b0: WslLaunch ====================
HRESULT __stdcall WslLaunch(
        PCWSTR distributionName,
        PCWSTR command,
        BOOL useCurrentWorkingDirectory,
        HANDLE stdIn,
        HANDLE stdOut,
        HANDLE stdErr,
        HANDLE *process)
{
  HRESULT v7; // ebx
  __int128 v9; // [rsp+28h] [rbp-31h] BYREF
  PCWSTR *v10; // [rsp+38h] [rbp-21h]
  BOOL *v11; // [rsp+40h] [rbp-19h]
  HANDLE *v12; // [rsp+48h] [rbp-11h]
  HANDLE *p_stdOut; // [rsp+50h] [rbp-9h]
  HANDLE *p_stdErr; // [rsp+58h] [rbp-1h]
  HANDLE **p_process; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh] BYREF
  HANDLE hHandle; // [rsp+70h] [rbp+17h] BYREF
  PCWSTR v18; // [rsp+A8h] [rbp+4Fh] BYREF
  PCWSTR v19; // [rsp+B0h] [rbp+57h] BYREF
  BOOL v20; // [rsp+B8h] [rbp+5Fh] BYREF
  HANDLE v21; // [rsp+C0h] [rbp+67h] BYREF

  v21 = stdIn;
  v20 = useCurrentWorkingDirectory;
  v19 = command;
  v18 = distributionName;
  hHandle = nullptr;
  *(_QWORD *)&v9 = &v16;
  v16 = -2147467259;
  *((_QWORD *)&v9 + 1) = &v18;
  v10 = &v19;
  v11 = &v20;
  v12 = &v21;
  p_stdOut = &stdOut;
  p_stdErr = &stdErr;
  p_process = &process;
  CreateThreadFromLambda<<lambda_d4251f4926f6295bfcc87f753188dddd> >(&hHandle, &v9);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v7 = v16;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v7;
}


// ==================== 0x180008580: WslLaunchInteractive ====================
HRESULT __stdcall WslLaunchInteractive(
        PCWSTR distributionName,
        PCWSTR command,
        BOOL useCurrentWorkingDirectory,
        DWORD *exitCode)
{
  HRESULT v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+50h] [rbp-18h] BYREF
  PCWSTR v9; // [rsp+80h] [rbp+18h] BYREF
  PCWSTR v10; // [rsp+88h] [rbp+20h] BYREF
  BOOL v11; // [rsp+90h] [rbp+28h] BYREF
  DWORD *v12; // [rsp+98h] [rbp+30h] BYREF

  v12 = exitCode;
  v11 = useCurrentWorkingDirectory;
  v10 = command;
  v9 = distributionName;
  hHandle = nullptr;
  v6[0] = &v7;
  v7 = -2147467259;
  v6[1] = &v9;
  v6[2] = &v10;
  v6[3] = &v11;
  v6[4] = &v12;
  CreateThreadFromLambda<<lambda_3f888ffeeb51c4c77808cd545df17201> >(&hHandle, (__int64)v6);
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v4 = v7;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
  return v4;
}


// ==================== 0x180008628: ??$?0V<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>@@@Z ====================
__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx

  result = a1;
  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(result + 112) = v2;
  *v2 = &wistd::__function::__func<<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  return result;
}


// ==================== 0x180008648: ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *this,
        wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v13 = 0;
  memset_0(v16, 0, sizeof(v16));
  v15[0] = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v16, 256, v15);
  if ( v4 < 0 )
    goto LABEL_13;
  v5 = v15[0];
  if ( v15[0] > 0x100u )
  {
    while ( 1 )
    {
      v10 = v5;
      v4 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
             (wil::details::string_maker<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>> *)&v13,
             nullptr,
             v5 - 1);
      if ( v4 < 0 )
        break;
      v9 = v13;
      v11 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v13, v10, v15);
      if ( v11 < 0 )
      {
        v4 = v11;
        goto LABEL_13;
      }
      v5 = v15[0];
      if ( v15[0] <= v10 )
        goto LABEL_9;
    }
    v7 = (unsigned int)v4;
    v8 = 378;
    goto LABEL_12;
  }
  v6 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         (wil::details::string_maker<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>> *)&v13,
         v16,
         v15[0] - 1LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 367;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)v7);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v13);
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v4;
  }
  v9 = v13;
LABEL_9:
  v14 = v9;
  v13 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    this,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v14);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v14);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v13);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 0;
}


// ==================== 0x1800087cc: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, (enum wil::FailureType)a7, v11, v12, v13);
}


// ==================== 0x1800087f8: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v12, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v17[0] = LastErrorFail;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail);
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v11, v13, a6, v17, v14, v15, v16);
}


// ==================== 0x180008868: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
    nullptr,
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


// ==================== 0x180008964: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  wil::details *v9; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v14[0] = v7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::ReportFailure_Base<1,0>(
    v9,
    (void *)(unsigned int)v8,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
    v8,
    v11,
    a6,
    v14,
    nullptr,
    v12,
    v13);
  return v7;
}


// ==================== 0x180008b9c: ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z ====================
_QWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  char *v9; // rbx
  _WORD *v10; // rax
  _WORD *v11; // rdi
  size_t v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  if ( a2 == nullptr && a3 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  v7 = a3;
  if ( a2 != nullptr )
  {
    v8 = a3;
    v9 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v8 = 0x7FFFFFFF;
    for ( ; v8 != 0; --v8 )
    {
      if ( *(_WORD *)v9 == 0 )
        break;
      v9 += 2;
    }
    v7 = (v9 - a2) >> 1;
  }
  if ( a3 == -1 )
    v4 = v7;
  v10 = CoTaskMemAlloc(2 * v4 + 2);
  v11 = v10;
  if ( v10 != nullptr )
  {
    if ( a2 != nullptr )
    {
      v12 = 2 * v7;
      if ( v12 != 0 )
      {
        if ( 2 * v4 + 2 < v12 )
        {
          memset_0(v10, 0, 2 * v4 + 2);
          *(_DWORD *)_o__errno() = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v10, a2, v12);
        }
      }
      v11[v12 / 2] = 0;
    }
    else
    {
      *v10 = 0;
    }
    v11[v4] = 0;
  }
  *a1 = v11;
  return a1;
}


// ==================== 0x180008e10: ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z ====================
unsigned __int16 **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        unsigned __int16 **this,
        unsigned __int16 **a2)
{
  if ( this != a2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)this,
      *a2);
    *a2 = nullptr;
  }
  return this;
}


// ==================== 0x180008e48: <lambda_b894b750922b24af698ed0680de9ee57>::operator() ====================
// Hidden C++ exception states: #wind=4
void <lambda_b894b750922b24af698ed0680de9ee57>::operator()()
{
  const char *v0; // r9
  void *v1; // rdx
  wil::details *Event; // rbx
  unsigned int v3; // r8d
  const char *v4; // r9
  DWORD v5; // eax
  __int64 v6; // r8
  const char *v7; // r9
  HANDLE hObject[2]; // [rsp+20h] [rbp-30h] BYREF
  HANDLE *p_hHandle; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-18h] BYREF
  HMODULE phModule; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  phModule = nullptr;
  if ( !GetModuleHandleExW(5u, (LPCWSTR)WslSession::s_Create, &phModule) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x23,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      v0);
  phModule = nullptr;
  hHandle = nullptr;
  Event = (wil::details *)CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(retaddr, v1, v3, v4);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)&hHandle,
    Event);
  p_hHandle = &hHandle;
  std::thread::_Start<<lambda_25dc389d42412cd7d23f9c912d598c10> >(hObject, &p_hHandle);
  if ( LODWORD(hObject[1]) == 0 || !CloseHandle(hObject[0]) )
    std::_Throw_Cpp_error(1);
  *(__m128i *)hObject = 0;
  std::thread::~thread((std::thread *)hObject);
  v5 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v5 != 258 && v5 != 0 )
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v6, v7);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&hHandle);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HINSTANCE__ *, int (*)(HINSTANCE__ *), &int FreeLibrary(HINSTANCE__ *), struct wistd::integral_constant<unsigned __int64, 0>, HINSTANCE__ *, HINSTANCE__ *, 0, std::nullptr_t>> *)&phModule);
}


// ==================== 0x180008fb0: ??R?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
__int64 __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        LPWSTR *a2,
        unsigned __int64 *a3,
        _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  UINT SystemDirectoryW; // eax
  const char *v7; // r9
  unsigned int v8; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  SystemDirectoryW = GetSystemDirectoryW(*a2, *a3);
  v8 = 0;
  *v5 = SystemDirectoryW;
  if ( SystemDirectoryW != 0 )
  {
    if ( SystemDirectoryW < v4 )
      *v5 = SystemDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x230,
                           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                           v7);
  }
  return v8;
}


// ==================== 0x180009018: ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z ====================
__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 112);
  v7 = a2;
  v8 = a3;
  v6 = a4;
  if ( v4 == 0 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7, &v8, &v6);
}


// ==================== 0x1800090f4: ?CoInitializeEx_failfast@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z ====================
_BYTE *__fastcall wil::CoInitializeEx_failfast(_BYTE *a1)
{
  HRESULT v2; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CoInitializeEx(nullptr, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::_FailFast_Hr(retaddr, v3, v4, (const char *)(unsigned int)v2, v6);
  *a1 = 1;
  return a1;
}


// ==================== 0x180009134: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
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


// ==================== 0x18000915c: ?SetEvent@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}


// ==================== 0x180009194: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
    (void *)0x1C88,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
    a4,
    v4,
    retaddr,
    v5);
}


// ==================== 0x1800091bc: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
    (void *)0x1284,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x1800091e8: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x18000920c: ?_GetCallingExePath@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
__int64 __fastcall _GetCallingExePath(unsigned __int16 **this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int i; // edi
  const char *v6; // r9
  WCHAR *v7; // rbx
  HANDLE CurrentProcess; // rax
  const char *v9; // r9
  unsigned int LastError; // ebx
  HRESULT v11; // eax
  unsigned __int16 *v12; // rax
  LPWSTR lpExeName; // [rsp+20h] [rbp-20h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  for ( i = 260; ; i *= 2 )
  {
    if ( i >= 0x7FE7 )
      return 0;
    if ( i == 0 )
      break;
    lpExeName = nullptr;
    dwSize = i - 1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &lpExeName,
      nullptr,
      i,
      a4);
    v7 = lpExeName;
    if ( lpExeName == nullptr )
      wil::details::in1diag3::_FailFast_NullAlloc(
        retaddr,
        (void *)0xE12,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    CurrentProcess = GetCurrentProcess();
    if ( QueryFullProcessImageNameW(CurrentProcess, 0, v7, &dwSize) )
    {
      v11 = PathCchRemoveFileSpec(lpExeName, i);
      LastError = v11;
      if ( v11 >= 0 )
      {
        v12 = *this;
        *this = nullptr;
        v16 = v12;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          this,
          &lpExeName);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          &lpExeName,
          &v16);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v16);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&lpExeName);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_11;
    }
    if ( GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x98,
                    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
                    v9);
LABEL_11:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&lpExeName);
      return LastError;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&lpExeName);
  }
  dwSize = 0xFFFFFFFF;
  LastError = 0x80070216;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8D,
    (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
    (const char *)0x80070216LL);
  return LastError;
}


// ==================== 0x1800093b0: _GetStoreInstallPath ====================
// Hidden C++ exception states: #wind=10
__int64 __fastcall GetStoreInstallPath(unsigned __int16 **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v5; // eax
  int ActivationFactory; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  int v14; // eax
  __int64 v15; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 **cotaskmem_string_failfast; // rax
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v22; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = RoInitialize(1);
  v3 = v2;
  v19 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v26 = nullptr;
  string = nullptr;
  v5 = WindowsCreateStringReference(L"Windows.Storage.ApplicationData", 0x1Fu, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, nullptr);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_5612147b_e843_45e3_94d8_06169e3c8e17, &v26);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)ActivationFactory);
LABEL_19:
    wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v26);
    RoUninitialize(v15);
    return v3;
  }
  v22 = nullptr;
  v7 = *v26;
  v22 = nullptr;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v7 + 48))(v26, &v22);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v8);
LABEL_18:
    wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v22);
    goto LABEL_19;
  }
  v24 = nullptr;
  v9 = *v22;
  v24 = nullptr;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v9 + 96))(
          v22,
          &v24);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v10);
LABEL_17:
    wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v24);
    goto LABEL_18;
  }
  v25 = 0;
  v11 = (**v24)(v24, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v25);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v11);
LABEL_16:
    wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v25);
    goto LABEL_17;
  }
  v23 = nullptr;
  v12 = v25;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 96LL);
  WindowsDeleteString(nullptr);
  v23 = nullptr;
  v14 = v13(v12, &v23);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v14);
    WindowsDeleteString(v23);
    v23 = nullptr;
    goto LABEL_16;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v23, nullptr);
  cotaskmem_string_failfast = (unsigned __int16 **)wil::make_cotaskmem_string_failfast(
                                                     (wil *)&v19,
                                                     StringRawBuffer,
                                                     0xFFFFFFFFFFFFFFFFuLL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    this,
    cotaskmem_string_failfast);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v19);
  WindowsDeleteString(v23);
  v23 = nullptr;
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v25);
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v24);
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v22);
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)&v26);
  RoUninitialize(v18);
  return 0;
}


// ==================== 0x1800096a8: ?_Initialize@WslSession@@AEAAJPEBG@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall WslSession::_Initialize(WslSession *this, char *a2)
{
  wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *v4; // rdi
  HRESULT v5; // eax
  const char *v6; // r9
  __int64 v8; // rcx
  HRESULT Instance; // eax
  wsl::util *v10; // rcx
  const char *v11; // r9
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  _BYTE v16[40]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v18; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+18h] BYREF

  v4 = (WslSession *)((char *)this + 8);
  *((_BYTE *)this + 8) = 0;
  wil::CoInitializeEx_failfast(&v18);
  v5 = CoInitializeSecurity(nullptr, -1, nullptr, nullptr, 0, 3u, nullptr, 0x20u, nullptr);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147417831 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4F,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      v6);
  v8 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  Instance = CoCreateInstance(&rclsid, nullptr, 4u, &GUID_46f3c96d_ffa3_42f0_b052_52f5e7ecbb08, (LPVOID *)this + 2);
  v12 = Instance;
  if ( Instance == -2147221164 )
  {
    v13 = wsl::util::TryLaunchLiftedWslInstall(v10);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
        (const char *)(unsigned int)v13);
    v12 = 0x8007019E;
  }
  else if ( Instance >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v19,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (unsigned __int16 **)this,
      &v19);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v19);
    if ( *(_QWORD *)this == 0 )
    {
      v12 = 0x8007000E;
      v14 = 91;
      goto LABEL_16;
    }
    v18 = 0;
    v16[0] = 1;
    if ( v4 != (wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)v16 )
    {
      wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::reset(v4);
      *(_BYTE *)v4 = 1;
      v16[0] = 0;
    }
    wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::reset((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)v16);
    wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::reset((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)&v18);
    return 0;
  }
  v14 = 88;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
    (const char *)v12);
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::reset((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)&v18);
  return v12;
}


// ==================== 0x18000987c: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800098a0: ?__move@?$__func@V<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__move(
        wistd::__function::__func<class <lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
}


// ==================== 0x1800098c0: ?destroy@?$__func@V<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::destroy(
        wistd::__function::__func<class <lambda_6d4307e70eb9f58fdc917dfa7a16f5a5>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this)
{
  ;
}


// ==================== 0x1800098cc: ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z ====================
__int64 __fastcall wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
        unsigned __int16 **this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int16 **v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = (unsigned __int16 **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                              &v7,
                              a2,
                              a3,
                              a4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    this,
    v5);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v7);
  return *this == nullptr ? 0x8007000E : 0;
}


// ==================== 0x180009910: ?make_cotaskmem_string_failfast@wil@@YA@PEBG_K@Z ====================
wil *__fastcall wil::make_cotaskmem_string_failfast(wil *this, char *a2, unsigned __int64 a3, const char *a4)
{
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    this,
    a2,
    a3,
    a4);
  if ( *(_QWORD *)this == 0 )
    wil::details::in1diag3::_FailFast_NullAlloc(
      retaddr,
      (void *)0xE12,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
  return this;
}


// ==================== 0x180009950: ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **this,
        unsigned __int16 *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    CoTaskMemFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x1800099b0: ?s_Create@WslSession@@SAJPEBGAEAV?$unique_ptr@VWslSession@@U?$default_delete@VWslSession@@@wistd@@@wistd@@@Z ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall WslSession::s_Create(char *a1, WslSession **this)
{
  int v4; // ebx
  __int64 v5; // rdx
  WslSession *v7; // rax
  __int64 v8; // rcx
  WslSession *v9; // rbx
  WslSession *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 == nullptr )
  {
    v4 = -2147024809;
    v5 = 55;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = (WslSession *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v9 = v7;
  v10 = v7;
  if ( v7 != nullptr )
  {
    *(_QWORD *)v7 = 0;
    *((_BYTE *)v7 + 8) = 1;
    *((_QWORD *)v7 + 2) = 0;
    std::call_once<<lambda_b894b750922b24af698ed0680de9ee57> >(v8);
  }
  else
  {
    v9 = nullptr;
  }
  v10 = nullptr;
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(this, v9);
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::reset(&v10, nullptr);
  if ( *this == nullptr )
  {
    v4 = -2147024882;
    v5 = 57;
    goto LABEL_3;
  }
  v4 = WslSession::_Initialize(*this, a1);
  if ( v4 < 0 )
  {
    v5 = 58;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x180009a80: ?s_GetCommandLineForDistro@WslSession@@CAJPEBG0HAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
static __int64 __fastcall WslSession::s_GetCommandLineForDistro(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *a4)
{
  wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *v8; // rax
  int v9; // eax
  unsigned int LastError; // ebx
  va_list v11; // rcx
  const wchar_t *v12; // rax
  DWORD v13; // ebx
  const char *v14; // r9
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-B8h] BYREF
  char v18; // [rsp+50h] [rbp-B0h]
  _BYTE v19[120]; // [rsp+58h] [rbp-A8h] BYREF
  va_list v20; // [rsp+D0h] [rbp-30h] BYREF
  va_list Arguments[6]; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v20 = nullptr;
  v8 = (wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *)wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>((__int64)v19);
  v9 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v20,
         v8);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v11 = (va_list)&unk_1800107E8;
    Arguments[0] = v20;
    Arguments[4] = (va_list)a1;
    Arguments[1] = (va_list)L"wsl.exe";
    v12 = (const wchar_t *)&unk_1800107E8;
    v16 = a4;
    if ( a3 == 0 )
      v12 = L"~";
    v18 = 1;
    Arguments[2] = (va_list)v12;
    Arguments[3] = (va_list)L"distribution";
    if ( a2 != nullptr )
      v11 = (va_list)a2;
    *(_QWORD *)Buffer = 0;
    Arguments[5] = v11;
    v13 = FormatMessageW(0x2500u, L"%1\\%2 %3 --%4 %5 %6", 0, 0, Buffer, 0, Arguments);
    wil::details::out_param_ptr_t<unsigned short *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_ptr_t<unsigned short *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((wil::details::out_param_ptr_t<unsigned short *, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>> *)&v16);
    if ( v13 != 0 )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x7F,
                    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
                    v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v20);
  return LastError;
}


// ==================== 0x180009be0: ?s_GetDistroPackagePath@WslSession@@CAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
static __int64 __fastcall WslSession::s_GetDistroPackagePath(unsigned __int16 **this)
{
  unsigned int CurrentPackagePath; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  int CallingExePath; // eax
  unsigned int v10; // ebx
  unsigned __int16 *v11; // [rsp+20h] [rbp-28h] BYREF
  UINT32 pathLength; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pathLength = 0;
  CurrentPackagePath = GetCurrentPackagePath(&pathLength, nullptr);
  switch ( CurrentPackagePath )
  {
    case 0x7Au:
      v11 = nullptr;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v11,
        nullptr,
        pathLength,
        v5);
      if ( v11 == nullptr )
        wil::details::in1diag3::_FailFast_NullAlloc(
          retaddr,
          (void *)0xE12,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v6);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        this,
        &v11);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v11);
      CurrentPackagePath = GetCurrentPackagePath(&pathLength, *this);
      if ( CurrentPackagePath != 0 )
      {
        v7 = 181;
        return wil::details::in1diag3::Return_Win32(retaddr, (void *)v7, v4, (const char *)CurrentPackagePath);
      }
      break;
    case 0x3D54u:
      CallingExePath = _GetCallingExePath(this, v3, v4, v5);
      v10 = CallingExePath;
      if ( CallingExePath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBB,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslapi\\wslsession.cpp",
          (const char *)(unsigned int)CallingExePath);
        return v10;
      }
      break;
    case 0u:
      break;
    default:
      v7 = 193;
      return wil::details::in1diag3::Return_Win32(retaddr, (void *)v7, v4, (const char *)CurrentPackagePath);
  }
  return 0;
}


// ==================== 0x180009ce8: ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z ====================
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
      o__invalid_parameter_noinfo_noreturn_0();
      JUMPOUT(0x180009D3DLL);
    }
    result = (_QWORD *)(((unsigned __int64)v1 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(result - 1) = v2;
  }
  return result;
}


// ==================== 0x180009d44: ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z ====================
void __fastcall std::string::_Construct<1,char const *>(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 15;
  if ( a3 > 0xF )
  {
    v6 = std::string::_Calculate_growth(this, a3);
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6 + 1);
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 2) = a3;
    *((_QWORD *)this + 3) = v6;
    v8 = v7;
    memcpy_0(v7, a2, a3);
    *((_BYTE *)v8 + a3) = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    memcpy_0(this, a2, a3);
    *((_BYTE *)this + a3) = 0;
  }
}


// ==================== 0x180009df0: ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z ====================
void __fastcall std::_Deallocate<16,0>(_QWORD *a1, const std::nothrow_t *a2)
{
  if ( (unsigned __int64)a2 >= 0x1000 )
  {
    a2 = (const std::nothrow_t *)((char *)a2 + 39);
    if ( (unsigned __int64)a1 - *(a1 - 1) - 8 > 0x1F )
    {
      o__invalid_parameter_noinfo_noreturn_0();
      JUMPOUT(0x180009E23LL);
    }
    a1 = (_QWORD *)*(a1 - 1);
  }
  operator delete(a1, a2);
}


// ==================== 0x180009e2c: ??$_Reallocate_grow_by@V<lambda_1>@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_1>@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r14
  unsigned __int64 v8; // r13
  size_t v9; // rdi
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rbp
  char *v13; // rdi
  _QWORD *v14; // rbx

  v5 = *((_QWORD *)Src + 2);
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v8 = *((_QWORD *)Src + 3);
  v9 = v5 + a2;
  v10 = std::string::_Calculate_growth(Src, v5 + a2);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10 + 1);
  *((_QWORD *)Src + 2) = v9;
  v12 = v11;
  *((_QWORD *)Src + 3) = v10;
  v13 = (char *)v11 + v5;
  if ( v8 <= 0xF )
  {
    memcpy_0(v11, Src, v5);
    memcpy_0(v13, a4, Size);
    v13[Size] = 0;
  }
  else
  {
    v14 = *(_QWORD **)Src;
    memcpy_0(v11, *(const void **)Src, v5);
    memcpy_0(v13, a4, Size);
    v13[Size] = 0;
    std::_Deallocate<16,0>(v14, (const std::nothrow_t *)(v8 + 1));
  }
  *(_QWORD *)Src = v12;
  return Src;
}


// ==================== 0x18000a31c: ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z ====================
unsigned __int64 __fastcall std::string::_Calculate_growth(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v2 = *((_QWORD *)this + 3);
  v3 = a2 | 0xF;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (a2 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v5 = v2 >> 1;
    if ( v2 <= 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    {
      v4 = v5 + v2;
      if ( v3 >= v5 + v2 )
        return v3;
    }
  }
  return v4;
}


// ==================== 0x18000a360: ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_System_error::_Makestr(
        __int64 a1,
        unsigned int *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  const char *v6; // rdx
  char *v8[4]; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_QWORD *)a3 + 2) != 0 )
    std::string::append(a3, ": ", 2u);
  (*(void (__fastcall **)(_QWORD, char **, _QWORD))(**((_QWORD **)a2 + 1) + 16LL))(*((_QWORD *)a2 + 1), v8, *a2);
  v6 = (const char *)v8;
  if ( v8[3] > (char *)0xF )
    v6 = v8[0];
  std::string::append(a3, v6, (unsigned __int64)v8[2]);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)a3 + 1);
  *((_QWORD *)a3 + 2) = 0;
  *((_QWORD *)a3 + 3) = 15;
  *(_BYTE *)a3 = 0;
  std::string::~string(a3);
  return a1;
}


// ==================== 0x18000a448: ?_Throw_Cpp_error@std@@YAXH@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn std::_Throw_Cpp_error(int a1)
{
  _QWORD pExceptionObject[5]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v2[32]; // [rsp+58h] [rbp-30h] BYREF

  std::string::string(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2,
    off_18000F2C8[a1]);
  std::_System_error::_System_error((std::exception *)pExceptionObject);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
  pExceptionObject[0] = &std::system_error::`vftable';
  throw (std::system_error *)pExceptionObject;
}


// ==================== 0x18000a4e4: ?_Throw_bad_array_new_length@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_array_new_length()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad array new length";
  pExceptionObject[0] = &std::bad_array_new_length::`vftable';
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000a520: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, "string too long");
  pExceptionObject[0] = &std::length_error::`vftable';
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000a55c: ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *const a2,
        unsigned __int64 Size)
{
  __int64 v5; // rcx
  bool v6; // cc
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  char *v8; // rbx

  v5 = *((_QWORD *)this + 2);
  if ( Size > *((_QWORD *)this + 3) - v5 )
    return ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
             this,
             Size,
             Size,
             a2,
             Size);
  v6 = *((_QWORD *)this + 3) <= 0xFu;
  *((_QWORD *)this + 2) = v5 + Size;
  v7 = this;
  if ( !v6 )
    v7 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
  v8 = (char *)v7 + v5;
  memmove_0((char *)v7 + v5, a2, Size);
  v8[Size] = 0;
  return this;
}


// ==================== 0x18000a5e0: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x18000a600: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}


// ==================== 0x18000a630: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
bool __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int a2,
        const struct std::error_condition *a3)
{
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(std::error_category *, _BYTE *, _QWORD))(*(_QWORD *)this + 24LL))(this, v6, a2);
  return *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) == *(_QWORD *)(*((_QWORD *)a3 + 1) + 8LL)
      && *(_DWORD *)v4 == *(_DWORD *)a3;
}


// ==================== 0x18000a680: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Generic_error_category::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  int *i; // rax
  const char *v5; // rdx

  for ( i = (int *)&unk_18000F300; i != &load_config_used; i += 4 )
  {
    if ( *i == a3 )
    {
      v5 = *((const char **)i + 1);
      goto LABEL_7;
    }
  }
  v5 = "unknown error";
LABEL_7:
  std::string::string(a2, v5);
  return a2;
}


// ==================== 0x18000a6d0: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x18000a6e0: _Cnd_do_broadcast_at_thread_exit ====================
void __cdecl Cnd_do_broadcast_at_thread_exit()
{
  _DWORD *v0; // rbx
  DWORD CurrentThreadId; // ebp
  int v2; // ecx
  __int64 v3; // rsi
  char *v4; // rdi
  int v5; // eax
  _DWORD *v6; // rax

  v0 = &unk_180016ED0;
  CurrentThreadId = GetCurrentThreadId();
  EnterCriticalSection(&stru_1800172A0);
  do
  {
    v2 = v0[200];
    v3 = 0;
    if ( v2 != 0 )
    {
      v4 = (char *)(v0 + 4);
      do
      {
        if ( v3 >= 20 )
          break;
        v5 = v2;
        if ( *(_QWORD *)v4 != 0 && *((_DWORD *)v4 - 2) == CurrentThreadId )
        {
          v6 = *((_DWORD **)v4 + 2);
          if ( v6 != nullptr )
            *v6 = 1;
          Mtx_unlock(*(_Mtx_t *)v4);
          WakeAllConditionVariable((PCONDITION_VARIABLE)(*((_QWORD *)v4 + 1) + 8LL));
          *(_QWORD *)v4 = 0;
          v5 = --v0[200];
        }
        ++v3;
        v4 += 40;
        v2 = v5;
      }
      while ( v5 != 0 );
    }
    v0 = *((_DWORD **)v0 + 101);
  }
  while ( v0 != nullptr );
  LeaveCriticalSection(&stru_1800172A0);
}


// ==================== 0x18000a8e0: _Mtx_unlock ====================
int __cdecl Mtx_unlock(_Mtx_t a1)
{
  if ( (*((_DWORD *)a1 + 7))-- == 1 )
  {
    *((_DWORD *)a1 + 6) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)a1 + 2);
  }
  return 0;
}


// ==================== 0x18000a958: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z ====================
__int64 __fastcall std::operator+<unsigned short>(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v4; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax

  v4 = -1;
  do
    ++v4;
  while ( a3[v4] != 0 );
  v6 = std::wstring::append(a2, a3, v4);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 7;
  *(_WORD *)v6 = 0;
  return a1;
}


// ==================== 0x18000a9c8: ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  int v6; // eax
  unsigned __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rdx
  int v11; // eax
  bool v12; // cc
  _WORD *v13; // rax
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[256]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  memset(v17, 0, 24);
  v17[3] = 7;
  LOWORD(v17[0]) = 0;
  memset_0(v18, 0, sizeof(v18));
  v16 = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         (__int64)a2,
         (__int64)v18,
         256,
         (__int64)&v16);
  if ( v4 < 0 )
  {
LABEL_18:
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v4;
  }
  v5 = v16;
  if ( v16 <= 0x100 )
  {
    v6 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v17,
           v18,
           v16 - 1);
    v4 = v6;
    if ( v6 >= 0 )
    {
LABEL_15:
      qmemcpy(pExceptionObject, v17, sizeof(pExceptionObject));
      v17[2] = 0;
      v17[3] = 7;
      LOWORD(v17[0]) = 0;
      std::wstring::operator=(
        this,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pExceptionObject);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pExceptionObject);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_18;
  }
  while ( 1 )
  {
    v7 = v5;
    v8 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v17,
           nullptr,
           v5 - 1);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v10 = v17;
    if ( v17[3] > 7u )
      v10 = (_QWORD *)v17[0];
    v11 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)a2,
            (__int64)v10,
            v7,
            (__int64)&v16);
    if ( v11 < 0 )
    {
      v4 = v11;
      goto LABEL_18;
    }
    v5 = v16;
    v12 = v16 <= v7;
    if ( v16 < v7 )
    {
      if ( v17[2] < v16 - 1 )
      {
        std::logic_error::logic_error((std::logic_error *)pExceptionObject, "invalid string position");
        pExceptionObject[0] = &std::out_of_range::`vftable';
        throw (std::out_of_range *)pExceptionObject;
      }
      v13 = v17;
      if ( v17[3] > 7u )
        v13 = (_WORD *)v17[0];
      v17[2] = v16 - 1;
      v13[v16 - 1] = 0;
      v5 = v16;
      v12 = v16 <= v7;
    }
    if ( v12 )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
    (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return v9;
}


// ==================== 0x18000ac14: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v10; // [rsp+20h] [rbp-1078h]
  int v11; // [rsp+28h] [rbp-1070h]
  _BYTE v12[16]; // [rsp+60h] [rbp-1038h] BYREF
  _BYTE v13[4096]; // [rsp+70h] [rbp-1028h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v13, 0, sizeof(v13));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<1>(
                                    v12,
                                    this,
                                    (void *)v7,
                                    a3,
                                    v10,
                                    v11,
                                    a6,
                                    (struct wil::details::ResultStatus *)v13);
}


// ==================== 0x18000acb8: ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
_DWORD *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<1>(
        _DWORD *a1,
        wil::details *this,
        void *a3,
        unsigned int a4,
        int a5,
        int a6,
        char *a7,
        struct wil::details::ResultStatus *a8)
{
  __int64 v9; // rcx
  unsigned int v11; // ebp
  __int64 (__fastcall *v13)(_BYTE *, char *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  const char *v15; // r9
  const char *v17; // r9
  const char *v18; // [rsp+20h] [rbp-88h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-68h]
  wil::details::ReportFailureOptions v20; // [rsp+48h] [rbp-60h]
  _BYTE v21[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-48h] BYREF

  v22[0] = 0;
  v9 = -1;
  v11 = (unsigned int)a3;
  do
    ++v9;
  while ( *((_WORD *)a8 + v9) != 0 );
  v13 = (__int64 (__fastcall *)(_BYTE *, char *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0;
  a1[2] = 1;
  if ( v13 == nullptr
    || (v14 = v13(v21, (char *)a8 + 2 * v9, 2048 - v9, v22),
        v15 = (const char *)*(unsigned int *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = (_DWORD)v15,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v17, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<1,0>(this, (void *)v11, a4, v15, v18, a7, a1, a8, v19, v20);
  return a1;
}


// ==================== 0x18000adc4: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<0,0>(
    v8,
    (void *)0x123,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
    (const char *)v8,
    v9,
    a6,
    v13,
    v10,
    v11,
    v12);
}


// ==================== 0x18000ae18: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  _QWORD *v8; // rax
  size_t v9; // rbx
  _QWORD *v10; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(this, a3);
    if ( v7 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v7 + 1));
    *((_QWORD *)this + 2) = a3;
    v9 = 2 * a3;
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 3) = v7;
    v10 = v8;
    memcpy_0(v8, a2, v9);
    *(_WORD *)((char *)v10 + v9) = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    v6 = 2 * a3;
    memcpy_0(this, a2, 2 * a3);
    *(_WORD *)((char *)this + v6) = 0;
  }
}


// ==================== 0x18000aee8: ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z ====================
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
    std::_Xlen_string();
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


// ==================== 0x18000afa8: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int64 v8; // r15
  __int64 v9; // rbp
  unsigned __int64 v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  size_t v13; // r8
  char *v14; // r14
  size_t v15; // rbp
  __int64 v16; // r12
  _QWORD *v17; // rbx

  v5 = *((_QWORD *)Src + 2);
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlen_string();
  v8 = *((_QWORD *)Src + 3);
  v9 = a2 + v5;
  v10 = std::wstring::_Calculate_growth(Src, a2 + v5);
  if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v10 + 1));
  *((_QWORD *)Src + 2) = v9;
  v12 = v11;
  v13 = 2 * v5;
  *((_QWORD *)Src + 3) = v10;
  v14 = (char *)v11 + 2 * v5;
  v15 = 2 * a5;
  v16 = v5 + a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v13);
    memcpy_0((char *)v12 + 2 * v5, a4, v15);
    *((_WORD *)v12 + v16) = 0;
  }
  else
  {
    v17 = *(_QWORD **)Src;
    memcpy_0(v11, *(const void **)Src, v13);
    memcpy_0(v14, a4, v15);
    *((_WORD *)v12 + v16) = 0;
    std::_Deallocate<16,0>(v17, (const std::nothrow_t *)(2 * v8 + 2));
  }
  *(_QWORD *)Src = v12;
  return Src;
}


// ==================== 0x18000b0f4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x18000b144: ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z ====================
void __fastcall wil::details::CloseProcessInformation(wil::details **this, _PROCESS_INFORMATION *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  v3 = *this;
  if ( v3 != nullptr )
    wil::details::CloseHandle(v3, a2);
  v4 = *(this + 1);
  if ( v4 != nullptr )
    wil::details::CloseHandle(v4, a2);
}


// ==================== 0x18000b178: ?CreateProcThreadAttributeList@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@P6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@util@wsl@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z ====================
// Hidden C++ exception states: #wind=1
struct _PROC_THREAD_ATTRIBUTE_LIST **__fastcall wsl::util::CreateProcThreadAttributeList(
        struct _PROC_THREAD_ATTRIBUTE_LIST **a1)
{
  const char *v2; // r9
  struct _PROC_THREAD_ATTRIBUTE_LIST *v3; // rax
  const char *v4; // r9
  SIZE_T cb; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  cb = 0;
  if ( !InitializeProcThreadAttributeList(nullptr, 1u, 0, &cb) && GetLastError() != 122 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v2);
  *a1 = nullptr;
  v3 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)CoTaskMemAlloc(cb);
  *a1 = v3;
  if ( !InitializeProcThreadAttributeList(v3, 1u, 0, &cb) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v4);
  return a1;
}


// ==================== 0x18000b264: ?DeleteProcThreadAttributeList@util@wsl@@YAXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z ====================
void __fastcall wsl::util::DeleteProcThreadAttributeList(wsl::util *this, struct _PROC_THREAD_ATTRIBUTE_LIST *a2)
{
  DeleteProcThreadAttributeList(this);
  CoTaskMemFree(this);
}


// ==================== 0x18000b294: ?OpenInstallMutex@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wsl::util::OpenInstallMutex(_QWORD *a1)
{
  HANDLE Mutex; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0;
  Mutex = CreateMutexExW(nullptr, L"Global\\LiftedWslInstalMutex", 0, 0x100000u);
  *a1 = Mutex;
  if ( (((unsigned __int64)Mutex + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xC5,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v3);
  return a1;
}


// ==================== 0x18000b308: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(
           this,
           (void *)0x146,
           (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
           a4,
           v5,
           retaddr);
}


// ==================== 0x18000b334: ?TryLaunchLiftedWslInstall@util@wsl@@YAJXZ ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall wsl::util::TryLaunchLiftedWslInstall(wsl::util *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  __int64 result; // rax
  const char *v4; // r9
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  const char *v16; // r9
  WCHAR *v17; // rdx
  _PROCESS_INFORMATION *v18; // rdx
  const char *v19; // r9
  __int64 v20; // [rsp+0h] [rbp-298h] BYREF
  SIZE_T cbSize; // [rsp+20h] [rbp-278h]
  _QWORD v22[4]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-208h] BYREF
  _BYTE v25[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE v26[32]; // [rsp+D0h] [rbp-1C8h] BYREF
  _BYTE v27[32]; // [rsp+F0h] [rbp-1A8h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-188h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-168h] BYREF
  _BYTE v30[8]; // [rsp+150h] [rbp-148h] BYREF
  _QWORD v31[15]; // [rsp+158h] [rbp-140h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+1D0h] [rbp-C8h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v33; // [rsp+238h] [rbp-60h]
  HANDLE hObject; // [rsp+240h] [rbp-58h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+248h] [rbp-50h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+250h] [rbp-48h] BYREF
  __m128i v37; // [rsp+260h] [rbp-38h]
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  hObject = nullptr;
  try
  {
    wsl::util::OpenInstallMutex(&hObject);
    if ( GetLastError() == 183 )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject);
      result = 1;
    }
    else
    {
      if ( !SetHandleInformation(hObject, 1u, 1u) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x120,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v4);
      *(_OWORD *)lpCommandLine = 0;
      v37 = (__m128i)_xmm;
      LOWORD(lpCommandLine[0]) = 0;
      v31[0] = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v31[13] = v31;
      v5 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpCommandLine,
             (wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *)v30);
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, v6, v7, (const char *)(unsigned int)v5, cbSize);
      memset(v22, 0, sizeof(v22));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        L"\\",
        1u);
      v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v29, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22, L"wsl.exe");
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v28, v8, L" --");
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v27, v9, L"update");
      v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v26, v10, L" --");
      v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v25, v11, L"confirm");
      v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v24, v12, L" --");
      v14 = std::operator+<unsigned short>((__int64)v23, v13, L"prompt-before-exit");
      v15 = *(_QWORD *)(v14 + 16);
      if ( *(_QWORD *)(v14 + 24) > 7u )
        v14 = *(_QWORD *)v14;
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpCommandLine,
        (const unsigned __int16 *const)v14,
        v15);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      lpAttributeList = nullptr;
      wsl::util::CreateProcThreadAttributeList(&lpAttributeList);
      if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002u, &hObject, 8u, nullptr, nullptr) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x131,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v16);
      memset_0(&StartupInfo, 0, 0x70u);
      StartupInfo.cb = 112;
      StartupInfo.dwFlags = 1;
      StartupInfo.wShowWindow = 5;
      v33 = lpAttributeList;
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      v17 = (WCHAR *)lpCommandLine;
      if ( v37.m128i_i64[1] > 7uLL )
        v17 = lpCommandLine[0];
      if ( !CreateProcessW(
              nullptr,
              v17,
              nullptr,
              nullptr,
              true,
              0x80010u,
              nullptr,
              nullptr,
              &StartupInfo,
              &ProcessInformation) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x142,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v19);
      wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v18);
      wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>> *)&lpAttributeList);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpCommandLine);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, &v20, v1, v2);
  }
  return result;
}


// ==================== 0x18000b744: ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z ====================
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


// ==================== 0x18000b788: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000b7a8: ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ ====================
void __fastcall std::wstring::_Tidy_deallocate(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 3);
  if ( v1 > 7 )
    std::_Deallocate<16,0>(*(_QWORD **)this, (const std::nothrow_t *)(2 * v1 + 2));
  *((_QWORD *)this + 3) = 7;
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
}


// ==================== 0x18000b7f0: ?__clone@?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__clone(
        wistd::__function::__func<class <lambda_b184ef8228511dea446194ec32405fe9>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
}


// ==================== 0x18000b804: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdi

  v4 = *((_QWORD *)this + 2);
  if ( a3 > *((_QWORD *)this + 3) - v4 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             this,
             a3,
             a3,
             a2,
             a3);
  v5 = *((_QWORD *)this + 3) < 7u;
  v6 = *((_QWORD *)this + 3) == 7;
  v7 = v4 + a3;
  *((_QWORD *)this + 2) = v4 + a3;
  v8 = this;
  if ( !v5 && !v6 )
    v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  memmove_0((char *)v8 + 2 * v4, a2, 2 * a3);
  *((_WORD *)v8 + v7) = 0;
  return this;
}


// ==================== 0x18000b87c: ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(
        wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdx
  char v5; // bl
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-28h] BYREF

  try
  {
    if ( a2 != nullptr )
    {
      memset(v8, 0, sizeof(v8));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
        a2,
        a3);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8;
      v5 = 1;
    }
    else
    {
      memset(v7, 0, sizeof(v7));
      std::wstring::_Construct<0,unsigned short>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
        0,
        a3);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7;
      v5 = 2;
    }
    std::wstring::operator=(this, v4);
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    }
    if ( (v5 & 1) != 0 )
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    result = 0;
  }
  catch ( ... )
  {
    return 2147942414LL;
  }
  return result;
}


// ==================== 0x18000b9b8: ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct winrt::hresult_error *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax
  void *v6; // r9
  void *v7; // rbx
  int v8; // eax
  HANDLE ProcessHeap; // rax
  LPVOID lpMem[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
  {
    v5 = winrt::hresult_error::message(this, lpMem);
    if ( *(_QWORD *)v5 != 0 )
      v6 = *(void **)(*(_QWORD *)v5 + 16LL);
    else
      v6 = &unk_1800107E8;
    StringCchPrintfW((unsigned __int16 *)a2, (size_t)a3, (size_t *)L"winrt::hresult_error: %ls", v6);
    v7 = lpMem[0];
    if ( lpMem[0] != nullptr )
    {
      v8 = _InterlockedDecrement((volatile signed __int32 *)lpMem[0] + 6);
      if ( v8 != 0 )
      {
        if ( v8 < 0 )
          abort();
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, v7);
      }
    }
  }
}


// ==================== 0x18000ba50: ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEAG_KPEA_N@Z ====================
void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  _DWORD *v4; // rbp
  __int64 v5; // rbx
  _DWORD *v6; // rbp
  int v7; // eax
  _DWORD *v8; // rbp
  __int64 v9; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE v13[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v14; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v15; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v16; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v17; // [rsp+38h] [rbp-50h] BYREF
  const std::out_of_range *v18; // [rsp+40h] [rbp-48h] BYREF
  const std::invalid_argument *v19; // [rsp+48h] [rbp-40h] BYREF
  const wil::ResultException *v20; // [rsp+50h] [rbp-38h] BYREF
  const std::bad_alloc *v21; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v22; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v23; // [rsp+68h] [rbp-20h] BYREF
  const std::exception *v24; // [rsp+70h] [rbp-18h] BYREF
  const struct winrt::hresult_error *v25; // [rsp+90h] [rbp+8h]
  const std::exception *v26; // [rsp+90h] [rbp+8h]
  const std::exception *v27; // [rsp+90h] [rbp+8h]
  const std::exception *v28; // [rsp+90h] [rbp+8h]
  const struct winrt::hresult_error *v29; // [rsp+90h] [rbp+8h]
  const std::exception *v30; // [rsp+90h] [rbp+8h]
  const std::exception *v31; // [rsp+90h] [rbp+8h]
  const std::exception *v32; // [rsp+90h] [rbp+8h]
  const std::exception *v33; // [rsp+90h] [rbp+8h]
  unsigned __int16 *v34; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v35; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v36; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v37; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v38; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v39; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v40; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v41; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v42; // [rsp+98h] [rbp+10h]
  int v43; // [rsp+A8h] [rbp+20h] BYREF

  if ( wil::g_pfnResultFromCaughtException == nullptr )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v20 )
    {
      v10 = v13;
      v8 = v10;
      v9 = v10[10];
      if ( (*(_BYTE *)(v9 + 28) & 8) != 0 )
        return;
      **((_BYTE **)v8 + 20) = 1;
      wil::details::MaybeGetExceptionString(
        (wil::details *)v9,
        *((const wil::ResultException **)v8 + 18),
        *((unsigned __int16 **)v8 + 19));
      v8[42] = *(_DWORD *)(v9 + 32);
      return;
    }
    catch ( const winrt::hresult_error *v15 )
    {
      wil::details::MaybeGetExceptionString(v15, v29, v38);
      winrt::hresult_error::to_abi(v15, &v43);
      return;
    }
    catch ( const std::bad_alloc *v21 )
    {
      wil::details::MaybeGetExceptionString(v21, v30, v39);
      return;
    }
    catch ( const std::out_of_range *v22 )
    {
      wil::details::MaybeGetExceptionString(v22, v31, v40);
      return;
    }
    catch ( const std::invalid_argument *v23 )
    {
      wil::details::MaybeGetExceptionString(v23, v32, v41);
      return;
    }
    catch ( const std::exception *v24 )
    {
      wil::details::MaybeGetExceptionString(v24, v33, v42);
      return;
    }
    catch ( ... )
    {
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v16 )
  {
    v11 = v13;
    v4 = v11;
    v5 = v11[6];
    if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
      return;
    **((_BYTE **)v4 + 20) = 1;
    wil::details::MaybeGetExceptionString(
      (wil::details *)v5,
      *((const wil::ResultException **)v4 + 18),
      *((unsigned __int16 **)v4 + 19));
    v4[42] = *(_DWORD *)(v5 + 32);
    return;
  }
  catch ( const winrt::hresult_error *v14 )
  {
    wil::details::MaybeGetExceptionString(v14, v25, v34);
    winrt::hresult_error::to_abi(v14, &v43);
    return;
  }
  catch ( const std::bad_alloc *v17 )
  {
    wil::details::MaybeGetExceptionString(v17, v26, v35);
    return;
  }
  catch ( const std::out_of_range *v18 )
  {
    wil::details::MaybeGetExceptionString(v18, v27, v36);
    return;
  }
  catch ( const std::invalid_argument *v19 )
  {
    wil::details::MaybeGetExceptionString(v19, v28, v37);
    return;
  }
  catch ( ... )
  {
    v12 = v13;
    v6 = v12;
    v7 = wil::details::RecognizeCaughtExceptionFromCallback(
           *((wil::details **)v12 + 18),
           *((unsigned __int16 **)v12 + 19));
    v6[42] = v7;
    if ( v7 < 0 )
      return;
    return;
  }
}


// ==================== 0x18000bac4: ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
void __fastcall winrt::handle_type<winrt::impl::bstr_traits>::close(OLECHAR **this)
{
  OLECHAR *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    WINRT_IMPL_SysFreeString(v2);
    *this = nullptr;
  }
}


// ==================== 0x18000baec: ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
void __fastcall winrt::handle_type<winrt::impl::heap_traits>::close(void **this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this != nullptr )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, v1);
    *this = nullptr;
  }
}


// ==================== 0x18000bb2c: ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ ====================
winrt::hstring *__fastcall winrt::hresult_error::message(__int64 a1, winrt::hstring *a2)
{
  __int64 v2; // r14
  unsigned int (__fastcall *v5)(__int64, BSTR *, int *, BSTR *, WCHAR *); // rbx
  UINT v6; // eax
  unsigned __int16 *v7; // rdx
  DWORD v8; // ebx
  DWORD v9; // eax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-30h] BYREF
  BSTR pbstr; // [rsp+48h] [rbp-28h] BYREF
  BSTR v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_9;
  v14 = 0;
  v13 = nullptr;
  pbstr = nullptr;
  *(_QWORD *)Buffer = 0;
  v5 = *(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, WCHAR *))(*(_QWORD *)v2 + 24LL);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  if ( v5(v2, &v13, &v14, &pbstr, Buffer) != 0 || v14 != *(_DWORD *)(a1 + 12) )
  {
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
LABEL_9:
    v8 = *(_DWORD *)(a1 + 12);
    *(_QWORD *)Buffer = 0;
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    v9 = FormatMessageW_0(0x1300u, nullptr, v8, 0x400u, Buffer, 0, nullptr);
    winrt::impl::trim_hresult_message(a2, *(unsigned __int16 **)Buffer, v9);
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    return a2;
  }
  if ( pbstr != nullptr )
  {
    v6 = SysStringLen_0(pbstr);
    v7 = pbstr;
  }
  else
  {
    v6 = SysStringLen_0(v13);
    v7 = v13;
  }
  winrt::impl::trim_hresult_message(a2, v7, v6);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  return a2;
}


// ==================== 0x18000bca4: ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z ====================
struct winrt::impl::shared_hstring_header *__fastcall winrt::impl::precreate_hstring_on_heap(
        winrt::impl *this,
        const char *a2)
{
  __int64 v2; // rbx
  SIZE_T v3; // rsi
  HANDLE ProcessHeap; // rax
  struct winrt::impl::shared_hstring_header *result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned int)this;
  v3 = 2LL * (unsigned int)this + 32;
  if ( v3 > 0xFFFFFFFF )
  {
    std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a2);
    throw (std::invalid_argument *)pExceptionObject;
  }
  ProcessHeap = WINRT_IMPL_GetProcessHeap();
  result = (struct winrt::impl::shared_hstring_header *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, v3);
  if ( result == nullptr )
  {
    pExceptionObject[2] = 0;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_DWORD *)result + 1) = v2;
  *(_DWORD *)result = 0;
  *((_QWORD *)result + 2) = (char *)result + 28;
  _InterlockedExchange((volatile __int32 *)result + 6, 1);
  *((_WORD *)result + v2 + 14) = 0;
  return result;
}


// ==================== 0x18000bd68: ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ ====================
_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  void (__fastcall ***v4)(_QWORD, void *, IErrorInfo **); // rcx
  void (__fastcall **v5)(_QWORD, void *, IErrorInfo **); // rax
  IErrorInfo *v6; // rbx
  IErrorInfo *v8; // [rsp+20h] [rbp-28h] BYREF
  IErrorInfo *perrinfo; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(void (__fastcall ****)(_QWORD, void *, IErrorInfo **))(a1 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    perrinfo = nullptr;
    (*v5)(v4, &winrt::impl::guid_v<winrt::impl::IErrorInfo>, &perrinfo);
    v6 = perrinfo;
    v8 = perrinfo;
    SetErrorInfo_0(0, perrinfo);
    if ( v6 != nullptr )
      winrt::com_ptr<winrt::impl::IErrorInfo>::unconditional_release_ref((winrt::com_ptr<struct winrt::impl::IErrorInfo> *)&v8);
  }
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}


// ==================== 0x18000be00: ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z ====================
winrt::hstring *__fastcall winrt::impl::trim_hresult_message(
        winrt::hstring *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *i; // rdi

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3 != 0; --v3 )
  {
    if ( (unsigned int)_o_iswspace(*i) == 0 )
      break;
    --i;
  }
  winrt::hstring::hstring(this, a2, v3);
  return this;
}


// ==================== 0x18000be74: ?unconditional_release_ref@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@AEAAXXZ ====================
void __fastcall winrt::com_ptr<winrt::impl::IErrorInfo>::unconditional_release_ref(
        winrt::com_ptr<struct winrt::impl::IErrorInfo> *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


// ==================== 0x18000be90: <lambda_d000fb7581377cdc8a85fa03b78b1dab>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_d000fb7581377cdc8a85fa03b78b1dab>::<lambda_invoker_cdecl>(__int64 a1)
{
  return <lambda_d000fb7581377cdc8a85fa03b78b1dab>::operator()(a1, a1);
}


// ==================== 0x18000bea0: ??$scope_exit_log@P6AXXZ@wil@@YA?A_PAEBUDiagnosticsInfo@0@$$QEAP6AXXZ@Z ====================
__int64 __fastcall wil::scope_exit_log<void (*)(void)>(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  v3 = *a2;
  *(_QWORD *)a1 = retaddr;
  v4 = a2[1];
  *(_QWORD *)(a1 + 40) = *a3;
  *(_OWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 48) = 1;
  *(_OWORD *)(a1 + 24) = v4;
  return a1;
}


// ==================== 0x18000becc: <lambda_d000fb7581377cdc8a85fa03b78b1dab>::operator() ====================
void <lambda_d000fb7581377cdc8a85fa03b78b1dab>::operator()(const struct _tlgProvider_t *a1, unsigned int *a2, ...)
{
  const _GUID *v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  const void *v5; // rdx
  const struct _tlgWrapSz<char> *v6; // rax
  __int64 v7; // rax
  struct _tlgWrapSz<unsigned short> *v8; // [rsp+48h] [rbp-38h]
  __int64 v9; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+70h] [rbp-10h] BYREF
  const struct _tlgProvider_t *v12; // [rsp+90h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+20h]
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF
  va_list va1; // [rsp+A8h] [rbp+28h]
  va_list va2; // [rsp+B0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v12 = a1;
  v2 = (const _GUID *)*a2;
  if ( (_DWORD)v2 == 0 || (_DWORD)v2 == 3 )
  {
    if ( (unsigned int)dword_180016010 > 2 )
    {
      v3 = 0x400000000000LL;
      if ( (qword_180016020 & 0x400000000000LL) != 0 && (qword_180016028 & 0x400000000000LL) == qword_180016028 )
      {
        v13 = *((_QWORD *)a2 + 5);
        v11[0] = *((_QWORD *)a2 + 3);
        LODWORD(v16) = a2[2];
        LODWORD(v12) = a2[16];
        v10 = *((_QWORD *)a2 + 6);
        v7 = *((_QWORD *)a2 + 7);
        v5 = &unk_180011DF9;
        v9 = v7;
        v8 = (struct _tlgWrapSz<unsigned short> *)v11;
        v6 = (const struct _tlgWrapSz<char> *)&v9;
        goto LABEL_11;
      }
    }
  }
  else if ( (unsigned int)dword_180016010 > 5 )
  {
    v3 = 0x200000000000LL;
    if ( (qword_180016020 & 0x200000000000LL) != 0 && (qword_180016028 & 0x200000000000LL) == qword_180016028 )
    {
      v13 = *((_QWORD *)a2 + 5);
      v9 = *((_QWORD *)a2 + 3);
      LODWORD(v16) = a2[2];
      LODWORD(v12) = a2[16];
      v10 = *((_QWORD *)a2 + 6);
      v4 = *((_QWORD *)a2 + 7);
      v5 = &unk_180011E55;
      v11[0] = v4;
      v8 = (struct _tlgWrapSz<unsigned short> *)&v9;
      v6 = (const struct _tlgWrapSz<char> *)v11;
LABEL_11:
      LODWORD(v14) = (_DWORD)v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        a1,
        v5,
        v2,
        (const _GUID *)v3,
        v6,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<4> *)va,
        (const struct _tlgWrapperByVal<4> *)va1,
        v8,
        (const struct _tlgWrapSz<char> *)&v13);
    }
  }
}


// ==================== 0x18000c068: ?LxssTraceLoggingInitialize@@YA?AV?$lambda_call_log@P6AXXZ@details@wil@@XZ ====================
__int64 __fastcall LxssTraceLoggingInitialize(__int64 a1)
{
  __int128 v3; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int16 v5; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  void (__fastcall *v7)(); // [rsp+60h] [rbp+8h] BYREF

  v7 = (void (__fastcall *)())a1;
  TlgRegisterAggregateProviderEx();
  g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))<lambda_d000fb7581377cdc8a85fa03b78b1dab>::<lambda_invoker_cdecl>;
  v7 = LxssTraceLoggingUninitialize;
  v4 = 0;
  *(_QWORD *)&v3 = retaddr;
  *((_QWORD *)&v3 + 1) = "onecore\\vm\\wsl\\lxss\\trace\\lxsstelemetry.cpp";
  v5 = 78;
  wil::scope_exit_log<void (*)(void)>(a1, &v3, &v7);
  return a1;
}


// ==================== 0x18000c0e0: ?LxssTraceLoggingUninitialize@@YAXXZ ====================
void __fastcall LxssTraceLoggingUninitialize()
{
  g_pfnResultLoggingCallback = nullptr;
  TlgUnregisterAggregateProvider();
}


// ==================== 0x18000c100: CancelTimerCallbacksAndDeleteTimer ====================
void __fastcall CancelTimerCallbacksAndDeleteTimer(__int64 a1)
{
  struct _TP_TIMER *v2; // rcx

  v2 = *(struct _TP_TIMER **)(a1 + 344);
  if ( v2 != nullptr )
  {
    SetThreadpoolTimer(v2, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 344), true);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 344));
    *(_QWORD *)(a1 + 344) = 0;
  }
}


// ==================== 0x18000c16c: ComputeFlushPeriod ====================
__int64 __fastcall ComputeFlushPeriod(unsigned __int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 328);
  v3 = 0;
  v4 = a1 >> 4;
  v5 = *(__m128i *)(*(_QWORD *)(v1 + 8) - 16LL);
  RunningHash(&v3, &v5, 16);
  RunningHash(&v3, &v4, 8);
  return 32769 * ((9 * v3) ^ ((unsigned int)(9 * v3) >> 11)) % 0x927C0 + 600000;
}


// ==================== 0x18000c218: CreateTlgAggregateSession ====================
RTL_SRWLOCK *__fastcall CreateTlgAggregateSession(char a1)
{
  char v2; // di
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx

  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (RTL_SRWLOCK *)HeapAlloc(ProcessHeap, 8u, 0x168u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    InitializeSRWLock(v4 + 33);
    if ( a1 == 0
      || dword_180017340 == 0
      && (v5[43].Ptr = CreateThreadpoolTimer(FlushTimerCallbackUserMode, v5, nullptr), v5[43].Ptr != nullptr) )
    {
      v2 = 1;
    }
  }
  if ( v2 == 0 )
  {
    DestroyAggregateSession(v5);
    return nullptr;
  }
  return v5;
}


// ==================== 0x18000c2f4: DestroyAggregateSession ====================
void __fastcall DestroyAggregateSession(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem != nullptr )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}


// ==================== 0x18000c334: DestroyEventEntry ====================
void __fastcall DestroyEventEntry(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  if ( a1 != 0 )
  {
    v1 = *(void **)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}


// ==================== 0x18000c370: EnableFlushTimer ====================
void __fastcall EnableFlushTimer(struct _TP_TIMER *a1, unsigned int a2)
{
  struct _FILETIME v2; // rdx
  struct _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != nullptr )
  {
    v2 = (struct _FILETIME)(-10000LL * a2);
    if ( dword_180017340 == 0 )
    {
      pftDueTime = v2;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}


// ==================== 0x18000c3d0: FlattenEventEntryTree ====================
__int64 __fastcall FlattenEventEntryTree(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax
  __int64 v3; // r9
  __int64 *v4; // r8
  __int64 i; // rcx
  __int64 v6; // [rsp+8h] [rbp+8h] BYREF

  v6 = a1;
  v1 = &v6;
  result = 0;
  while ( a1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0;
    v1 = (__int64 *)(*v1 + 24);
    v4 = v1;
    for ( i = *v1; i != 0; i = *(_QWORD *)(i + 32) )
      v4 = (__int64 *)(i + 32);
    *v4 = v3;
    result = (unsigned int)(result + 1);
    a1 = *v1;
  }
  return result;
}


// ==================== 0x18000c418: FlushEventEntryList ====================
void __fastcall FlushEventEntryList(REGHANDLE RegHandle, PCEVENT_DESCRIPTOR EventDescriptor)
{
  PCEVENT_DESCRIPTOR v2; // rdi
  int v4; // edx
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *Keyword; // rbx

  if ( EventDescriptor != nullptr )
  {
    v2 = EventDescriptor;
    do
    {
      v4 = 2;
      if ( (unsigned int)BYTE5(v2[2].Keyword) + 2 > 2 )
      {
        v5 = 32;
        do
        {
          v5 += 16;
          ++v4;
          *(_BYTE *)(*(_QWORD *)&v2[1].Id + v5 - 3) = 0;
        }
        while ( v4 < BYTE5(v2[2].Keyword) + 2 );
      }
      EventWriteTransfer(RegHandle, v2, nullptr, nullptr, BYTE4(v2[2].Keyword), *(PEVENT_DATA_DESCRIPTOR *)&v2[1].Id);
      Keyword = (const EVENT_DESCRIPTOR *)v2[1].Keyword;
      DestroyEventEntry((__int64)v2);
      v2 = Keyword;
    }
    while ( Keyword != nullptr );
  }
}


// ==================== 0x18000c4b8: FlushLookUpTableBucket ====================
__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v2 = a2;
  if ( *(_QWORD *)(a1 + 8LL * a2) == 0 )
    return 0;
  v5 = (RTL_SRWLOCK *)(a1 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0;
  v7 = FlattenEventEntryTree((__int64)v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  ReleaseSRWLockExclusive(v5);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 32LL), v6);
  return v8;
}


// ==================== 0x18000c550: FlushTimerCallbackUserMode ====================
void __fastcall FlushTimerCallbackUserMode(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  if ( *((_BYTE *)Context + 356) != 0 )
  {
    *((_BYTE *)Context + 356) = 0;
    LookUpTableFlushComplete(Context, Context, Timer);
  }
  else
  {
    LookUpTableFlushPartial(Context, Context, Timer);
  }
  if ( *((_DWORD *)Context + 64) != 0 )
    EnableFlushTimer(*((struct _TP_TIMER **)Context + 43), *((_DWORD *)Context + 88));
}


// ==================== 0x18000c5a0: LookUpTableFlushComplete ====================
_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // edi
  const _GUID *v4; // r9
  __int64 v5; // rcx
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+C8h] BYREF

  result = &retaddr;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 256) != 0 )
  {
    UpdateInternalStatsOnFlush();
    if ( *(_QWORD *)(v5 + 272) != 0 )
    {
      if ( (unsigned int)dword_180016048 > 5
        && (qword_180016058 & 0x200000000000LL) != 0
        && (qword_180016060 & 0x200000000000LL) == qword_180016060 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          *(const struct _tlgProvider_t **)(*(_QWORD *)(a1 + 328) + 8LL),
          &unk_180011EB2,
          (const _GUID *)0x200000000000LL,
          v4);
      }
      *(_OWORD *)(a1 + 272) = 0;
      *(_OWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 304) = 0;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v2++);
    while ( v2 < 0x20 );
  }
  return result;
}


// ==================== 0x18000c94c: LookUpTableFlushPartial ====================
void __fastcall LookUpTableFlushPartial(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // ebp
  unsigned int v4; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 260);
    v4 = v3;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) != 0 )
        v1 += FlushLookUpTableBucket(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v3 && v1 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    UpdateInternalStatsOnFlush(a1, v1);
  }
}


// ==================== 0x18000c9c4: RunningHash ====================
__int64 __fastcall RunningHash(_DWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // r10
  int v4; // eax
  __int64 result; // rax

  for ( i = 0; i < a3; *a1 = result )
  {
    v4 = *(unsigned __int8 *)(i + a2);
    ++i;
    result = (1025 * (*a1 + v4)) ^ ((unsigned int)(1025 * (*a1 + v4)) >> 6);
  }
  return result;
}


// ==================== 0x18000ca00: ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
void __fastcall TlgAggregateInternalProviderCallback(const _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&SRWLock) != 0 )
  {
    for ( i = qword_180016E50; i != 0; i = *(_QWORD *)(i + 336) )
      LookUpTableFlushComplete(i);
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x18000ca70: ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
void __fastcall TlgAggregateInternalRegisteredProviderEtwCallback(
        const _GUID *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        _EVENT_FILTER_DESCRIPTOR *a6,
        _QWORD *a7)
{
  int v8; // edi
  void (__fastcall *v9)(const _GUID *, __int64, unsigned __int64); // rax

  v8 = a2;
  v9 = (void (__fastcall *)(const _GUID *, __int64, unsigned __int64))a7[39];
  if ( v9 != nullptr )
  {
    LOBYTE(a5) = a3;
    v9(a1, a2, a5);
  }
  if ( v8 == 1 )
  {
    LookUpTableFlushComplete((__int64)a7);
  }
  else if ( v8 == 2 )
  {
    LookUpTableFlushPartial((__int64)a7);
  }
}


// ==================== 0x18000caec: UpdateInternalStatsOnFlush ====================
void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 *v2; // r8
  __int64 v3; // rax

  if ( a2 != 0 )
  {
    v2 = (__int64 *)(a1 + 280);
    if ( *(_DWORD *)(a1 + 296) > a2 || (v3 = *v2, *v2 == 0) )
    {
      v3 = *v2;
      *(_DWORD *)(a1 + 296) = a2;
    }
    if ( *(_DWORD *)(a1 + 292) < a2 )
      *(_DWORD *)(a1 + 292) = a2;
    *v2 = v3 + 1;
    *(_QWORD *)(a1 + 272) += a2;
  }
}


// ==================== 0x18000cb38: TlgRegisterAggregateProviderEx ====================
__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  RTL_SRWLOCK *v1; // rbx
  int v3; // esi
  __int64 v4; // rax
  __int64 *v5; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(1);
  v1 = TlgAggregateSession;
  if ( TlgAggregateSession == nullptr )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180016010);
  TlgAggregateSession[39].Ptr = nullptr;
  TlgAggregateSession[40].Ptr = nullptr;
  TlgAggregateSession[41].Ptr = &dword_180016010;
  LODWORD(TlgAggregateSession[44].Ptr) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v3 = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180016010);
  if ( v3 < 0 )
  {
    qword_180016038 = 0;
    DestroyAggregateSession(v1);
    return (unsigned int)v3;
  }
  else
  {
    AcquireSRWLockExclusive(&SRWLock);
    v4 = qword_180016E50;
    if ( qword_180016E50 == 0 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180016048);
      v4 = qword_180016E50;
    }
    v5 = &qword_180016E50;
    while ( v4 != 0 )
    {
      if ( *(int **)(v4 + 328) == &dword_180016010 )
        goto LABEL_11;
      v5 = (__int64 *)(v4 + 336);
      v4 = *(_QWORD *)(v4 + 336);
    }
    *v5 = (__int64)v1;
LABEL_11:
    ReleaseSRWLockExclusive(&SRWLock);
    return 0;
  }
}


// ==================== 0x18000cc50: TlgUnregisterAggregateProvider ====================
void TlgUnregisterAggregateProvider()
{
  void *v0; // rdi
  __int64 v1; // rcx
  __int64 *v2; // rdx
  __int64 *v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  if ( (void (__fastcall *)(const _GUID *, __int64, char, __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180016038 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = nullptr;
    AcquireSRWLockExclusive(&SRWLock);
    v1 = qword_180016E50;
    v2 = &qword_180016E50;
    while ( v1 != 0 )
    {
      v3 = (__int64 *)(v1 + 336);
      if ( *(int **)(v1 + 328) == &dword_180016010 )
      {
        v0 = (void *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( qword_180016E50 == 0 )
        {
          v4 = RegHandle;
          RegHandle = 0;
          dword_180016048 = 0;
          EventUnregister(v4);
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ReleaseSRWLockExclusive(&SRWLock);
    if ( v0 != nullptr )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    v5 = qword_180016030;
    qword_180016030 = 0;
    dword_180016010 = 0;
    EventUnregister(v5);
    qword_180016038 = 0;
    DestroyAggregateSession(v0);
  }
  else
  {
    v6 = qword_180016030;
    qword_180016030 = 0;
    dword_180016010 = 0;
    EventUnregister(v6);
  }
}


// ==================== 0x18000ce90: _alloca_probe ====================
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


// ==================== 0x18000d016: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180002480;
}


// ==================== 0x18000d037: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18000d07c: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000d0a0: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18000d103: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18000d156: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18000d1ae: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18000d211: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18000d264: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x18000d2b7: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$12 ====================
__int64 `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$12()
{
  return 0;
}


// ==================== 0x18000d2db: `wil::details::lambda_call_log<void (__cdecl*)(void)>::reset'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::lambda_call_log<void (__cdecl*)(void)>::reset'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]

  wil::details::ReportFailure_CaughtException<2>(
    *(wil::details **)(*(_QWORD *)(a2 + 80) + 8LL),
    (void *)*(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 32LL),
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL),
    a4,
    v5,
    **(char ***)(a2 + 80));
  return 0;
}


// ==================== 0x18000d31d: `LambdaWrapper<<lambda_30c9907fbca49ad387fb0dd3a4426001> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_30c9907fbca49ad387fb0dd3a4426001> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > >::~unique_ptr<<lambda_30c9907fbca49ad387fb0dd3a4426001>,wistd::default_delete<<lambda_30c9907fbca49ad387fb0dd3a4426001> > >((void **)(a2 + 32));
}


// ==================== 0x18000d32f: `LambdaWrapper<<lambda_a36406807b7b7f438664203591e8456f> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_a36406807b7b7f438664203591e8456f> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > >::~unique_ptr<<lambda_a36406807b7b7f438664203591e8456f>,wistd::default_delete<<lambda_a36406807b7b7f438664203591e8456f> > >((void **)(a2 + 32));
}


// ==================== 0x18000d341: `<lambda_30c9907fbca49ad387fb0dd3a4426001>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_30c9907fbca49ad387fb0dd3a4426001>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::~unique_ptr<WslSession,wistd::default_delete<WslSession>>((wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)(a2 + 48));
}


// ==================== 0x18000d353: `<lambda_d4251f4926f6295bfcc87f753188dddd>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_d4251f4926f6295bfcc87f753188dddd>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::~unique_ptr<WslSession,wistd::default_delete<WslSession>>((wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)(a2 + 64));
}


// ==================== 0x18000d365: `LambdaWrapper<<lambda_4e29967ac626feff930376ab7442d83b> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_4e29967ac626feff930376ab7442d83b> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > >::~unique_ptr<<lambda_4e29967ac626feff930376ab7442d83b>,wistd::default_delete<<lambda_4e29967ac626feff930376ab7442d83b> > >((void **)(a2 + 32));
}


// ==================== 0x18000d377: `LambdaWrapper<<lambda_7bf3746375bd781d413dd6232729d7c6> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_7bf3746375bd781d413dd6232729d7c6> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >::~unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >((void **)(a2 + 40));
}


// ==================== 0x18000d389: `<lambda_3f888ffeeb51c4c77808cd545df17201>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_3f888ffeeb51c4c77808cd545df17201>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<WslSession,wistd::default_delete<WslSession>>::~unique_ptr<WslSession,wistd::default_delete<WslSession>>((wistd::unique_ptr<WslSession, struct wistd::default_delete<WslSession>> *)(a2 + 32));
}


// ==================== 0x18000d39b: `LambdaWrapper<<lambda_9e18749395fb31002599b6510f759e9a> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_9e18749395fb31002599b6510f759e9a> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >::~unique_ptr<<lambda_9e18749395fb31002599b6510f759e9a>,wistd::default_delete<<lambda_9e18749395fb31002599b6510f759e9a> > >((void **)(a2 + 32));
}


// ==================== 0x18000d3ad: `WslSession::IsDistributionRegistered'::`1'::dtor$0 ====================
void __fastcall `WslSession::IsDistributionRegistered'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::~unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64> *)(a2 + 96));
}


// ==================== 0x18000d3bf: `WslSession::IsDistributionRegistered'::`1'::dtor$1 ====================
void __fastcall `WslSession::IsDistributionRegistered'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<char *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>,unsigned __int64>::size_address_ptr<unsigned long>::~size_address_ptr<unsigned long>((wil::unique_any_array_ptr<char *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>>, unsigned __int64>::size_address_ptr<unsigned long> *)(a2 + 64));
}


// ==================== 0x18000d3d1: `WslSession::RegisterDistribution'::`1'::dtor$0 ====================
void __fastcall `WslSession::RegisterDistribution'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x18000d3e3: `WslSession::RegisterDistribution'::`1'::dtor$1 ====================
void __fastcall `WslSession::RegisterDistribution'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x18000d3f5: `WslSession::RegisterDistribution'::`1'::dtor$2 ====================
void __fastcall `WslSession::RegisterDistribution'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x18000d407: `WslSession::RegisterDistribution'::`1'::dtor$3 ====================
void __fastcall `WslSession::RegisterDistribution'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 88));
}


// ==================== 0x18000d419: `LambdaWrapper<<lambda_3f888ffeeb51c4c77808cd545df17201> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_3f888ffeeb51c4c77808cd545df17201> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > >::~unique_ptr<<lambda_3f888ffeeb51c4c77808cd545df17201>,wistd::default_delete<<lambda_3f888ffeeb51c4c77808cd545df17201> > >((void **)(a2 + 32));
}


// ==================== 0x18000d42b: `LambdaWrapper<<lambda_d4251f4926f6295bfcc87f753188dddd> >'::`1'::dtor$0 ====================
void __fastcall `LambdaWrapper<<lambda_d4251f4926f6295bfcc87f753188dddd> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > >::~unique_ptr<<lambda_d4251f4926f6295bfcc87f753188dddd>,wistd::default_delete<<lambda_d4251f4926f6295bfcc87f753188dddd> > >((void **)(a2 + 32));
}


// ==================== 0x18000d43d: `std::thread::_Start<<lambda_25dc389d42412cd7d23f9c912d598c10> >'::`1'::dtor$0 ====================
__int64 __fastcall `std::thread::_Start<<lambda_25dc389d42412cd7d23f9c912d598c10> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_25dc389d42412cd7d23f9c912d598c10> >,std::default_delete<std::tuple<<lambda_25dc389d42412cd7d23f9c912d598c10> > > >::~unique_ptr<std::tuple<<lambda_25dc389d42412cd7d23f9c912d598c10> >,std::default_delete<std::tuple<<lambda_25dc389d42412cd7d23f9c912d598c10> > > >(a2 + 48);
}


// ==================== 0x18000d44f: `std::call_once<<lambda_b894b750922b24af698ed0680de9ee57> >'::`1'::dtor$0 ====================
void __fastcall `std::call_once<<lambda_b894b750922b24af698ed0680de9ee57> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)(a2 + 32));
}


// ==================== 0x18000d461: `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HINSTANCE__ *, int (*)(HINSTANCE__ *), &int FreeLibrary(HINSTANCE__ *), struct wistd::integral_constant<unsigned __int64, 0>, HINSTANCE__ *, HINSTANCE__ *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x18000d473: `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$1 ====================
__int64 __fastcall `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA_XZ(a2 + 56);
}


// ==================== 0x18000d485: `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$2 ====================
void __fastcall `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(a2 + 32));
}


// ==================== 0x18000d497: `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$6 ====================
__int64 __fastcall `<lambda_b894b750922b24af698ed0680de9ee57>::operator()'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(a2 + 56);
}


// ==================== 0x18000d4a9: `_GetStoreInstallPath'::`1'::dtor$0 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)(a2 + 32));
}


// ==================== 0x18000d4bb: `_GetStoreInstallPath'::`1'::dtor$1 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)(a2 + 104));
}


// ==================== 0x18000d4cd: `_GetStoreInstallPath'::`1'::dtor$3 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)(a2 + 72));
}


// ==================== 0x18000d4df: `_GetStoreInstallPath'::`1'::dtor$4 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)(a2 + 88));
}


// ==================== 0x18000d4f1: `_GetStoreInstallPath'::`1'::dtor$5 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)(a2 + 96));
}


// ==================== 0x18000d503: `_GetStoreInstallPath'::`1'::dtor$6 ====================
void __fastcall `_GetStoreInstallPath'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::HString::~HString((Microsoft::WRL::Wrappers::HString *)(a2 + 80));
}


// ==================== 0x18000d515: `WslSession::_Initialize'::`1'::dtor$0 ====================
void __fastcall `WslSession::_Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)(a2 + 128));
}


// ==================== 0x18000d527: `WslSession::s_Create'::`1'::dtor$1 ====================
void __fastcall `WslSession::s_Create'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32), (const std::nothrow_t *)&std::nothrow);
}


// ==================== 0x18000d54d: `WslSession::s_Create'::`1'::dtor$3 ====================
void __fastcall `WslSession::s_Create'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 32));
}


// ==================== 0x18000d55f: `WslSession::s_Create'::`1'::dtor$4 ====================
void __fastcall `WslSession::s_Create'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)(*(_QWORD *)(a2 + 32) + 8LL));
}


// ==================== 0x18000d575: `WslSession::s_Create'::`1'::dtor$5 ====================
void __fastcall `WslSession::s_Create'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>::~com_ptr_t<Windows::Storage::IApplicationDataStatics,wil::err_returncode_policy>((wil::com_ptr_t<struct Windows::Storage::IApplicationDataStatics, struct wil::err_returncode_policy> *)(*(_QWORD *)(a2 + 32) + 16LL));
}


// ==================== 0x18000d58b: `std::_System_error::_Makestr'::`1'::dtor$0 ====================
void __fastcall `std::_System_error::_Makestr'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 40));
}


// ==================== 0x18000d59d: `std::_System_error::_Makestr'::`1'::dtor$1 ====================
void __fastcall `std::_System_error::_Makestr'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 48));
}


// ==================== 0x18000d5af: `std::_Throw_Cpp_error'::`1'::dtor$0 ====================
void __fastcall `std::_Throw_Cpp_error'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 88));
}


// ==================== 0x18000d5c1: `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0 ====================
void __fastcall `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> **)(a2 + 40));
  }
}


// ==================== 0x18000d5ee: `wsl::util::OpenInstallMutex'::`1'::dtor$0 ====================
void __fastcall `wsl::util::OpenInstallMutex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 64));
  }
}


// ==================== 0x18000d61b: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 576));
}


// ==================== 0x18000d62d: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 592));
}


// ==================== 0x18000d63f: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18000d651: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 304));
}


// ==================== 0x18000d663: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x18000d675: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x18000d687: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 208));
}


// ==================== 0x18000d699: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176));
}


// ==================== 0x18000d6ab: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x18000d6bd: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x18000d6cf: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> *)(a2 + 584));
}


// ==================== 0x18000d6e1: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  wil::unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>::~unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>((wil::unique_struct<_PROCESS_INFORMATION, void (*)(_PROCESS_INFORMATION *), &void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *), std::nullptr_t, 0> *)(a2 + 624));
}


// ==================== 0x18000d6f3: `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$32 ====================
__int64 __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 576) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 664),
                            (void *)a2,
                            a3,
                            a4);
  return 0;
}


// ==================== 0x18000d729: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0 ====================
void __fastcall `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
  }
}


// ==================== 0x18000d756: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 48);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
    return 0;
  **(_BYTE **)(a2 + 160) = 1;
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 32);
  return 1;
}


// ==================== 0x18000d7bb: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 32),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 32), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x18000d80e: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 56),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000d84a: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 64),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000d886: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 72),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000d8c2: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5 ====================
_BOOL8 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 144),
         *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}


// ==================== 0x18000d90f: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$6 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$6(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 80);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
    return 0;
  **(_BYTE **)(a2 + 160) = 1;
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 32);
  return 1;
}


// ==================== 0x18000d974: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 40),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 40), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x18000d9c7: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 88),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000da03: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 96),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000da3f: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 104),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000da7b: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 112),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000db30: `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
void `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::~StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>((Microsoft::WRL::Details::StaticStorage<class Microsoft::WRL::Details::DefaultModule<1>, 0, int> *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
}


// ==================== 0x18000db50: `DllMain'::`2'::`dynamic atexit destructor for 'cleanupLogging'' ====================
void __fastcall `DllMain'::`2'::`dynamic atexit destructor for 'cleanupLogging''()
{
  std::_Optional_destruct_base<wil::details::lambda_call_log<void (*)(void)>,0>::~_Optional_destruct_base<wil::details::lambda_call_log<void (*)(void)>,0>((std::_Optional_destruct_base<class wil::details::lambda_call_log<void (*)(void)>, 0> *)&qword_180016E60);
}

