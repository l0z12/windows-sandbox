// Binary: p9rdrservice.dll
// Group:  p9rdrservice.c
// Functions: 354

// ==================== 0x180001010: ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer((int)&dword_180012000, (int)a2, 0, 0, 2u, &v5);
}


// ==================== 0x180001120: ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@3@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<unsigned short> *a10,
        const unsigned __int16 **a11)
{
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  _WORD *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  const unsigned __int16 *v18; // r8
  __int64 v19; // rax
  int v20; // eax
  const unsigned __int16 *v21; // r8
  int v22; // ecx
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+30h] [rbp-81h] BYREF
  const unsigned __int16 *v25; // [rsp+50h] [rbp-61h]
  int v26; // [rsp+58h] [rbp-59h]
  int v27; // [rsp+5Ch] [rbp-55h]
  const unsigned __int16 *v28; // [rsp+60h] [rbp-51h]
  int v29; // [rsp+68h] [rbp-49h]
  int v30; // [rsp+6Ch] [rbp-45h]
  const struct _tlgWrapperByVal<4> *v31; // [rsp+70h] [rbp-41h]
  __int64 v32; // [rsp+78h] [rbp-39h]
  const struct _tlgWrapperByVal<4> *v33; // [rsp+80h] [rbp-31h]
  __int64 v34; // [rsp+88h] [rbp-29h]
  const struct _tlgWrapperByVal<4> *v35; // [rsp+90h] [rbp-21h]
  __int64 v36; // [rsp+98h] [rbp-19h]
  _WORD *v37; // [rsp+A0h] [rbp-11h]
  int v38; // [rsp+A8h] [rbp-9h]
  int v39; // [rsp+ACh] [rbp-5h]
  const unsigned __int16 *v40; // [rsp+B0h] [rbp-1h]
  int v41; // [rsp+B8h] [rbp+7h]
  int v42; // [rsp+BCh] [rbp+Bh]

  v11 = -1;
  v12 = *a11;
  if ( *a11 != nullptr )
  {
    v13 = -1;
    do
      ++v13;
    while ( *((_BYTE *)v12 + v13) != 0 );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &word_18000DB2A;
    v14 = 1;
  }
  v41 = v14;
  v40 = v12;
  v42 = 0;
  v15 = *(_WORD **)a10;
  if ( *(_QWORD *)a10 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( v15[v16] != 0 );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &unk_18000DEA4;
    v17 = 2;
  }
  v38 = v17;
  v35 = a9;
  v33 = a8;
  v31 = a7;
  v37 = v15;
  v39 = 0;
  v36 = 4;
  v18 = *a6;
  v34 = 4;
  v32 = 4;
  if ( v18 != nullptr )
  {
    v19 = -1;
    do
      ++v19;
    while ( *((_BYTE *)v18 + v19) != 0 );
    v20 = v19 + 1;
  }
  else
  {
    v18 = &word_18000DB2A;
    v20 = 1;
  }
  v29 = v20;
  v28 = v18;
  v30 = 0;
  v21 = *a5;
  if ( *a5 != nullptr )
  {
    do
      ++v11;
    while ( *((_BYTE *)v21 + v11) != 0 );
    v22 = v11 + 1;
  }
  else
  {
    v21 = &word_18000DB2A;
    v22 = 1;
  }
  v25 = v21;
  v26 = v22;
  v27 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_180012000, (int)a2, 0, 0, 9u, &v24);
}


// ==================== 0x1800013e8: ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<unsigned short> *a5)
{
  _WORD *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-48h] BYREF
  _WORD *v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  v5 = *(_WORD **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v5 = &unk_18000DEA4;
    v7 = 2;
  }
  v11 = v7;
  v10 = v5;
  v12 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_180012000, (int)a2, 0, 0, 3u, &v9);
}


// ==================== 0x1800015b0: `dynamic initializer for 'cleanupTracingProvider'' ====================
int __fastcall `dynamic initializer for 'cleanupTracingProvider''(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v3; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2[2] = 0;
  v2[0] = retaddr;
  v2[1] = "onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp";
  v3 = 46;
  wil::scope_exit_log<<lambda_698c69899abfe8bf74a9d6789800cc1c> >(a1, v2);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'cleanupTracingProvider'');
}


// ==================== 0x180001600: `dynamic initializer for 'g_idleTimer'' ====================
int `dynamic initializer for 'g_idleTimer''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_idleTimer'');
}


// ==================== 0x180001620: `dynamic initializer for 'g_stopEvent'' ====================
int `dynamic initializer for 'g_stopEvent''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_stopEvent'');
}


// ==================== 0x180001640: `anonymous namespace'::`dynamic atexit destructor for 'g_p9rdrCallback'' ====================
int `anonymous namespace'::`dynamic atexit destructor for 'g_p9rdrCallback''()
{
  return atexit((void (__cdecl *)())`anonymous namespace'::`dynamic atexit destructor for 'g_p9rdrCallback''_0);
}


// ==================== 0x180001680: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1800016a4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800016b4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800016d0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001700: dllmain_crt_dispatch ====================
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


// ==================== 0x180001758: dllmain_crt_process_attach ====================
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


// ==================== 0x180001870: dllmain_crt_process_detach ====================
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


// ==================== 0x1800018f8: dllmain_dispatch ====================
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
      JUMPOUT(0x1800019D6LL);
  }
  return v7;
}


// ==================== 0x180001a30: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001aa4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001ae4: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001b20: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001b3c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001b6c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001b88: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001bf0: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001c28: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001c44: __scrt_initialize_crt ====================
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


// ==================== 0x180001c84: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001D0ELL);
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


// ==================== 0x180001d18: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001db8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001de4: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001e14: _onexit ====================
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


// ==================== 0x180001e54: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001e74: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001eac: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180001fa8: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x180001fd4: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001fe8: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001ffc: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002020: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002030: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002040: __scrt_fastfail ====================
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


// ==================== 0x180002238: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002358: capture_previous_context ====================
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


// ==================== 0x1800023e4: __isa_available_init ====================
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


// ==================== 0x180002598: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800025a4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800025b8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800025c4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800025ec: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180002636: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002642: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000264e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000265a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002666: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002672: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000267e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000268a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002696: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x1800026a2: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x1800026ae: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x1800026ba: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x1800026c6: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800026d2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800026de: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800026ea: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002700: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000270c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002718: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002724: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002730: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002754: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002760: _vsnwprintf ====================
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


// ==================== 0x1800027c8: WINRT_IMPL_HeapFree ====================
// attributes: thunk
BOOL __stdcall WINRT_IMPL_HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}


// ==================== 0x1800027d4: FormatMessageW_0 ====================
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


// ==================== 0x1800027e0: WINRT_IMPL_HeapAlloc ====================
// attributes: thunk
LPVOID __stdcall WINRT_IMPL_HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return HeapAlloc(hHeap, dwFlags, dwBytes);
}


// ==================== 0x1800027ec: WINRT_IMPL_GetProcessHeap ====================
// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}


// ==================== 0x180002810: __scrt_initialize_thread_safe_statics ====================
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
    _scrt_fastfail(7u);
    JUMPOUT(0x1800028DFLL);
  }
LABEL_7:
  if ( _scrt_initialize_onexit_tables(0) == 0 )
    goto LABEL_9;
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}


// ==================== 0x1800028f0: __scrt_uninitialize_thread_safe_statics ====================
void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&_Tss_mutex);
  if ( _Tss_event != nullptr )
    CloseHandle(_Tss_event);
}


// ==================== 0x180002920: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x18000292c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002935: SetErrorInfo_0 ====================
// attributes: thunk
HRESULT __stdcall SetErrorInfo_0(ULONG dwReserved, IErrorInfo *perrinfo)
{
  return SetErrorInfo(dwReserved, perrinfo);
}


// ==================== 0x180002941: SysStringLen_0 ====================
// attributes: thunk
UINT __stdcall SysStringLen_0(BSTR pbstr)
{
  return SysStringLen(pbstr);
}


// ==================== 0x18000294d: WINRT_IMPL_SysFreeString ====================
// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}


// ==================== 0x18000295c: ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z ====================
struct wistd::unique_ptr<void, struct wil::process_heap_deleter> *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        wistd::unique_ptr<void, struct wil::process_heap_deleter> *this,
        void *a2)
{
  *(_QWORD *)this = a2;
  return this;
}


// ==================== 0x18000296c: ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z ====================
bool __fastcall wistd::operator==<void,wil::process_heap_deleter>(_QWORD *a1)
{
  return *a1 == 0;
}


// ==================== 0x18000297c: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002988: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800029d0: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002a08: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[6]; // [rsp+50h] [rbp-18h] BYREF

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
  v17[0] = LastErrorFail;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail, v10);
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v11,
    v13,
    a6,
    v17,
    nullptr,
    v15,
    v16);
}


// ==================== 0x180002a84: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180002b20: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002b78: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002bdc: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002c30: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002ce4: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002dd8: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002ef4: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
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


// ==================== 0x180002f68: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x1800033ec: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x1800035ac: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180003660: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x180003690: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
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


// ==================== 0x1800037a0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1800037b4: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800037e0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180003840: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x180003874: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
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


// ==================== 0x180003950: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800039d0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180003a14: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18000DB2A;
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


// ==================== 0x180003cdc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003d48: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180003d7c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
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


// ==================== 0x180003ddc: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180003f20: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180004018: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x1800040e4: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180004288: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180004458: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000476c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x1800047dc: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        wil::details **a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  void *v9; // rdx
  wil::details *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  wil::details *v17; // [rsp+20h] [rbp-20h] BYREF
  __m128i v18; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = nullptr;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v17,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v17) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, (int)v17);
    if ( v17 != nullptr )
      wil::details::FreeProcessHeap(v17, v9);
    return 2147942414LL;
  }
  else
  {
    v11 = v17;
    v18 = 0;
    if ( ((unsigned __int8)v17 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v12 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v18,
            a1,
            v8,
            (unsigned __int64)v17 >> 2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(_DWORD *)v11 = 1;
      *((_QWORD *)v11 + 1) = *a2;
      *a2 = 0;
      v15 = v18.m128i_i64[0];
      v18.m128i_i64[0] = 0;
      *((_QWORD *)v11 + 2) = v15;
      v16 = v18.m128i_i64[1];
      v18.m128i_i64[1] = 0;
      *((_QWORD *)v11 + 3) = v16;
      memset_0((char *)v11 + 32, 0, 0x58u);
      *((_WORD *)v11 + 16) = 88;
      *((_DWORD *)v11 + 9) = 1;
      memset_0((char *)v11 + 40, 0, 0x50u);
      *a3 = v11;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v18);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v12,
        (int)v17);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v18);
      if ( v11 != nullptr )
        wil::details::FreeProcessHeap(v11, v14);
      return v13;
    }
  }
}


// ==================== 0x180004954: ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 != nullptr )
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
}


// ==================== 0x180004980: ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z ====================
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


// ==================== 0x1800049d0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180004a94: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180004b54: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180004b9c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180004bc0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180004bd4: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180004bf4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180004c14: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180004d14: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x180004d50: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180004e4c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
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


// ==================== 0x180004e78: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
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


// ==================== 0x180004eb0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180004ec4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180004ee4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180004f10: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180004f60: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180004fb0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180005108: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005378: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180005468: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x1800054d4: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180005540: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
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


// ==================== 0x18000557c: StringCopyWorkerW ====================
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


// ==================== 0x1800055d8: StringVPrintfWorkerW ====================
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


// ==================== 0x180005638: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180005660: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800056b8: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1800058a0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000590c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800059bc: ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z ====================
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


// ==================== 0x180005a0c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180005a38: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180005a48: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180005a64: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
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


// ==================== 0x180005ac4: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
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


// ==================== 0x180005b08: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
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


// ==================== 0x180005b78: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180005bcc: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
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


// ==================== 0x180005c30: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180005d90: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180005dac: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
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


// ==================== 0x180005e08: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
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


// ==================== 0x180005e40: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x180005f10: <lambda_bfee42d9fd35d61b9a29ba526e9606f7>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_bfee42d9fd35d61b9a29ba526e9606f7>::<lambda_invoker_cdecl>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return <lambda_bfee42d9fd35d61b9a29ba526e9606f7>::operator()(0, a1, a2, a3);
}


// ==================== 0x180005f28: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180005f54: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x180005ff8: ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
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
  int v15; // ecx
  const char *v16; // r9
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
    if ( wil::g_fResultFailFastUnknownExceptions )
      wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v16, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<2,0>(this, (void *)v11, a4, nullptr, nullptr, a7, a1, a8);
  return a1;
}


// ==================== 0x180006110: ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  signed int LastErrorFail; // eax
  DWORD v9; // ebx
  unsigned __int64 v10; // rcx
  const char *v11; // r8
  char *v13; // [rsp+20h] [rbp-48h]
  _DWORD v14[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
                    a4,
                    v13,
                    a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v10 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v10 = (unsigned int)LastErrorFail;
  v14[0] = v10;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v10);
  v14[2] = (_DWORD)v11;
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v6,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
    nullptr,
    v11,
    a6,
    v14,
    (const struct wil::details::ResultStatus *)v11);
  SetLastError(v9);
  return v9;
}


// ==================== 0x1800061c4: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180006234: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = (_DWORD)a7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<0,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v15, v12, v13, v14);
}


// ==================== 0x180006280: ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        wil::details *a7,
        struct wil::details::ResultStatus *a8,
        const char *a9)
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
  wil::details::ReportFailure_Msg<2>(v11, (void *)(unsigned int)v9, v10, v9, v12, a6, v14, a8, a9, v13);
}


// ==================== 0x1800062ec: ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_Msg<2>(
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
  unsigned int v10; // ebp
  unsigned __int16 v12[2048]; // [rsp+50h] [rbp-2048h] BYREF
  size_t v13[512]; // [rsp+1050h] [rbp-1048h] BYREF

  v10 = (unsigned int)a2;
  if ( a8 != nullptr )
  {
    if ( a9 != nullptr )
    {
      StringCchPrintfW((unsigned __int16 *)v13, 0x800u, (size_t *)L"%hs");
      StringCchVPrintfW(v12, 0x800u, v13, a9);
    }
    else
    {
      StringCchPrintfW(v12, 0x800u, (size_t *)L"%hs");
    }
  }
  else
  {
    v12[0] = 0;
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v10,
    a3,
    nullptr,
    nullptr,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v12);
}


// ==================== 0x1800063e8: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800064e4: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  unsigned int v10; // r8d
  wil::details *v11; // r10
  const char *v12; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v13; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-20h]
  _DWORD v16[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v16[0] = v8;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v8);
  wil::details::ReportFailure_Base<0,0>(v11, (void *)(unsigned int)v9, v10, v9, v12, a6, v16, v13, v14, v15);
}


// ==================== 0x1800065ec: <lambda_bfee42d9fd35d61b9a29ba526e9606f7>::operator() ====================
void <lambda_bfee42d9fd35d61b9a29ba526e9606f7>::operator()(__int64 a1, unsigned int *a2, ...)
{
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // r8
  const _GUID *v5; // r9
  const void *v6; // rdx
  const unsigned __int16 **v7; // rax
  struct _tlgWrapSz<unsigned short> *v8; // [rsp+48h] [rbp-38h]
  __int64 v9; // [rsp+60h] [rbp-20h] BYREF
  const unsigned __int16 *v10; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v11[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+10h] BYREF
  const unsigned __int16 *v13; // [rsp+98h] [rbp+18h] BYREF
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
  v2 = *a2;
  if ( (_DWORD)v2 == 0 || (_DWORD)v2 == 3 )
  {
    if ( (unsigned int)dword_180012000 > 2 && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL, a2) != 0 )
    {
      v6 = &unk_18000EDA0;
      v13 = *(const unsigned __int16 **)(v4 + 40);
      v11[0] = *(_QWORD *)(v4 + 24);
      LODWORD(v16) = *(_DWORD *)(v4 + 8);
      LODWORD(v12) = *(_DWORD *)(v4 + 64);
      v10 = *(const unsigned __int16 **)(v4 + 48);
      v9 = *(_QWORD *)(v4 + 56);
      v8 = (struct _tlgWrapSz<unsigned short> *)v11;
      v7 = (const unsigned __int16 **)&v9;
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)dword_180012000 > 5 && (unsigned __int8)tlgKeywordOn(v2, 0x200000000000LL, a2) != 0 )
  {
    v6 = &unk_18000ED3B;
    v13 = *(const unsigned __int16 **)(v4 + 40);
    v9 = *(_QWORD *)(v4 + 24);
    LODWORD(v16) = *(_DWORD *)(v4 + 8);
    LODWORD(v12) = *(_DWORD *)(v4 + 64);
    v10 = *(const unsigned __int16 **)(v4 + 48);
    v11[0] = *(_QWORD *)(v4 + 56);
    v8 = (struct _tlgWrapSz<unsigned short> *)&v9;
    v7 = (const unsigned __int16 **)v11;
LABEL_9:
    LODWORD(v14) = (_DWORD)v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
      v3,
      v6,
      (const _GUID *)v4,
      v5,
      v7,
      &v10,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<4> *)va,
      (const struct _tlgWrapperByVal<4> *)va1,
      v8,
      &v13);
  }
}


// ==================== 0x180006760: ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z ====================
static void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(
        PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, nullptr, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, true);
  CloseThreadpoolTimer(pti);
}


// ==================== 0x1800067b0: ?IdleTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
// attributes: thunk
void __fastcall IdleTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  StopService();
}


// ==================== 0x1800067bc: ?InitializeP9RdrService@@YAXXZ ====================
void __fastcall InitializeP9RdrService()
{
  _TP_TIMER *ThreadpoolTimer; // rax
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rcx
  const char *v2; // r9
  std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *v3; // rax
  std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *v4; // rcx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v7; // [rsp+70h] [rbp+8h] BYREF

  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)IdleTimerCallback, nullptr, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v1,
    ThreadpoolTimer);
  if ( pti == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xA4,
      (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
      v2);
  SetIdleTimer();
  StartRedirector();
  v5[0] = &std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::`vftable';
  v5[1] = `anonymous namespace'::AttemptLaunchInstance;
  v5[7] = v5;
  v3 = (std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *)P9UserCallback::Register(&v7, v5);
  std::unique_ptr<P9UserCallback>::operator=<std::default_delete<P9UserCallback>,0>(v4, v3);
  std::unique_ptr<P9UserCallback>::~unique_ptr<P9UserCallback>((std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *)&v7);
  SetServiceStatusAndControls(4u, 1u);
}


// ==================== 0x180006868: ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  const char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>(
    this,
    a2,
    a3,
    a5,
    v8,
    retaddr,
    v9,
    (struct wil::details::ResultStatus *)a5,
    (const char *)&a6);
  return v6;
}


// ==================== 0x1800068c0: ?ResultFromCaughtException@wil@@YAJXZ ====================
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
    if ( wil::g_fResultFailFastUnknownExceptions )
      wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
    return 2147942974LL;
  }
  return result;
}


// ==================== 0x180006940: ?ServiceControl@@YAKKKPEAX0@Z ====================
__int64 __fastcall ServiceControl(DWORD dwControl, DWORD dwEventType, LPVOID lpEventData, LPVOID lpContext)
{
  DWORD v4; // ecx
  DWORD v5; // ecx
  unsigned int v7; // r8d
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = dwControl - 1;
  if ( dwControl != 1 )
  {
    v5 = v4 - 3;
    if ( dwControl != 4 )
    {
      if ( v5 - 7 >= 2 )
        return 120;
    }
    else if ( hServiceStatus != nullptr && !SetServiceStatus(hServiceStatus, &ServiceStatus) )
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x84, v7, v8);
    }
  }
  else
  {
    StopService();
  }
  return 0;
}


// ==================== 0x1800069b0: ?ServiceMain@@YAXKPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall ServiceMain(__int64 a1, unsigned __int16 **a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  SERVICE_STATUS_HANDLE v7; // rax
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  wil *v13; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // ebx
  const char *v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v18[2]; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wil::details *v21; // [rsp+68h] [rbp+20h] BYREF

  ServiceStatus.dwCurrentState = 1;
  ServiceStatus.dwServiceType = 96;
  wil::g_fResultFailFastUnknownExceptions = false;
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(a1, a2);
  byte_180012C3C = 1;
  g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))<lambda_bfee42d9fd35d61b9a29ba526e9606f7>::<lambda_invoker_cdecl>;
  if ( (unsigned int)dword_180012000 > 5 && (unsigned __int8)tlgKeywordOn(v2, 0x400000000000LL, v3) != 0 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      &unk_18000ED16,
      v5,
      v6);
  v7 = RegisterServiceCtrlHandlerExW(L"P9RdrService", (LPHANDLER_FUNCTION_EX)ServiceControl, nullptr);
  try
  {
    hServiceStatus = v7;
    if ( v7 == nullptr )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xF6,
        (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
        v8);
    v9 = RoInitialize(1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
        (const char *)(unsigned int)v9,
        v18[0]);
    SetServiceStatusAndControls(2u, 0);
    v21 = nullptr;
    ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      &v21,
      0);
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &qword_180012C50,
      v21);
    v21 = nullptr;
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v21);
    v19 = 24;
    *(_QWORD *)v18 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, const WCHAR *, wil::details *, void (__fastcall *)(void *, unsigned __int8)))(qword_180012CB8 + 192))(
            &unk_180012CC0,
            L"P9RdrService",
            qword_180012C50,
            StopUserServiceCallback);
    if ( v10 != 0 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x105,
        (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
        (const char *)v10,
        v18[0]);
    InitializeP9RdrService();
    RoUninitialize(v12, v11);
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v13, &v17, v14);
    SetServiceStopped(v15);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x10E,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
      (const char *)v15,
      "Failed starting the service",
      v16);
  }
}


// ==================== 0x180006b48: ?SetEvent@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v2, v3);
}


// ==================== 0x180006b78: ?SetIdleTimer@@YAXXZ ====================
void __fastcall SetIdleTimer()
{
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v1; // [rsp+28h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  v1 = &SRWLock;
  if ( pti != nullptr )
  {
    pftDueTime = (struct _FILETIME)-100000000LL;
    SetThreadpoolTimer(pti, &pftDueTime, 0, 0x2710u);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v1);
}


// ==================== 0x180006bfc: ?SetServiceStatusAndControls@@YAXKK@Z ====================
void __fastcall SetServiceStatusAndControls(DWORD a1, DWORD a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( hServiceStatus != nullptr )
  {
    ServiceStatus.dwWin32ExitCode = 0;
    ServiceStatus.dwCurrentState = a1;
    ServiceStatus.dwControlsAccepted = a2;
    if ( a1 - 2 <= 1 )
    {
      ++ServiceStatus.dwCheckPoint;
      ServiceStatus.dwWaitHint = 60000;
    }
    if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x62, v2, v3);
  }
}


// ==================== 0x180006c6c: ?SetServiceStopped@@YAXJ@Z ====================
void __fastcall SetServiceStopped(int a1)
{
  unsigned int v1; // r8d
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( hServiceStatus != nullptr )
  {
    ServiceStatus.dwControlsAccepted = 0;
    ++ServiceStatus.dwCheckPoint;
    ServiceStatus.dwCurrentState = 1;
    ServiceStatus.dwWin32ExitCode = a1 < 0;
    if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x4B, v1, v2);
  }
}


// ==================== 0x180006cd4: ?StopService@@YAXXZ ====================
void __fastcall StopService()
{
  void *v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9

  SetServiceStatusAndControls(3u, 0);
  wil::details::SetEvent(qword_180012C50, v0);
  if ( (unsigned int)dword_180012000 > 5 && (unsigned __int8)tlgKeywordOn(v1, 0x400000000000LL, v2) != 0 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      &unk_18000ECF1,
      v4,
      v5);
}


// ==================== 0x180006d30: ?StopUserServiceCallback@@YAXPEAXE@Z ====================
void __fastcall StopUserServiceCallback(void *a1)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rcx
  std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  v3 = &SRWLock;
  SetThreadpoolTimer(pti, nullptr, 0, 0);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v1,
    nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v3);
  qword_180012CB8 = 0;
  std::unique_ptr<P9UserCallback>::reset(v2, nullptr);
  SetServiceStopped(0);
}


// ==================== 0x180006dc0: ?SvchostPushServiceGlobals@@YAXPEAU_SVCHOST_GLOBAL_DATA@@@Z ====================
void __fastcall SvchostPushServiceGlobals(struct _SVCHOST_GLOBAL_DATA *a1)
{
  qword_180012CB8 = (__int64)a1;
}


// ==================== 0x180006dd0: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180006df8: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180006e24: ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}


// ==================== 0x180006e44: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180006e60: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180006e80: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x180006ea0: ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
void __fastcall ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        wil::details **a1,
        char a2)
{
  void *v3; // rdx
  wil::details *Event; // rbx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = (wil::details *)CreateEventExW(nullptr, nullptr, a2 & 3, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(retaddr, v3, v5, v6);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    a1,
    Event);
}


// ==================== 0x180006f50: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rbx
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  v2 = pti;
  if ( pti != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v4);
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  pti = a2;
}


// ==================== 0x180006fb0: ??$?4U?$default_delete@VP9UserCallback@@@std@@$0A@@?$unique_ptr@VP9UserCallback@@U?$default_delete@VP9UserCallback@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *__fastcall std::unique_ptr<P9UserCallback>::operator=<std::default_delete<P9UserCallback>,0>(
        std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *this,
        P9UserCallback **a2)
{
  P9UserCallback *v3; // rdx

  v3 = *a2;
  *a2 = nullptr;
  std::unique_ptr<P9UserCallback>::reset(this, v3);
  return (std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *)&qword_180012CC8;
}


// ==================== 0x180007078: ??R?$default_delete@VP9UserCallback@@@std@@QEBAXPEAVP9UserCallback@@@Z ====================
void __fastcall std::default_delete<P9UserCallback>::operator()(__int64 a1, P9UserCallback *a2)
{
  if ( a2 != nullptr )
  {
    P9UserCallback::~P9UserCallback(a2);
    operator delete(a2);
  }
}


// ==================== 0x1800070b0: `anonymous namespace'::AttemptLaunchInstance ====================
// Hidden C++ exception states: #wind=2
void __fastcall `anonymous namespace'::AttemptLaunchInstance(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v10; // r8
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const char *v14; // r9
  int v15; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned int)dword_180012000 > 5 && (unsigned __int8)tlgKeywordOn(a1, 0x400000000000LL, a3) != 0 )
  {
    v16 = (RTL_SRWLOCK *)v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v4,
      &unk_18000EE2D,
      v5,
      v6,
      (const struct _tlgWrapSz<unsigned short> *)&v16);
  }
  AcquireSRWLockExclusive(&SRWLock);
  v16 = &SRWLock;
  if ( pti != nullptr )
    SetThreadpoolTimer(pti, nullptr, 0, 0);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v16);
  ppv = nullptr;
  try
  {
    v8 = wsl::lifted_support::LoadWslSupport(&ppv, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x26,
        (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9instancestart.cpp",
        (const char *)(unsigned int)v8,
        v15);
    v9 = (*(__int64 (__fastcall **)(LPVOID, RTL_SRWLOCK *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, a1, 1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9instancestart.cpp",
        (const char *)(unsigned int)v9,
        v15);
    if ( (unsigned int)dword_180012000 > 5 && (unsigned __int8)tlgKeywordOn(retaddr, 0x400000000000LL, v10) != 0 )
    {
      v16 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v11,
        &unk_18000EE04,
        v12,
        v13,
        (const struct _tlgWrapSz<unsigned short> *)&v16);
    }
    wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)&ppv);
    SetIdleTimer();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9instancestart.cpp",
      v14);
  }
}


// ==================== 0x18000721c: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000723c: ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z ====================
void __fastcall std::_Adjust_manually_vector_aligned(void **a1, unsigned __int64 *a2)
{
  _BYTE *v2; // rdx

  *a2 += 39LL;
  v2 = *((_BYTE **)*a1 - 1);
  if ( (unsigned __int64)((_BYTE *)*a1 - v2 - 8) > 0x1F )
  {
    _o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
  }
  *a1 = v2;
}


// ==================== 0x180007280: ?_Move@?$_Func_impl_no_alloc@P6AXPEBG@ZXPEBG@std@@EEAAPEAV?$_Func_base@XPEBG@2@PEAX@Z ====================
struct std::_Func_base<void, unsigned short const *> *__fastcall std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::_Move(
        std::_Func_impl_no_alloc<void (*)(unsigned short const *), void, unsigned short const *> *this,
        _QWORD *a2)
{
  *a2 = &std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::`vftable';
  a2[1] = *((_QWORD *)this + 1);
  return (struct std::_Func_base<void, unsigned short const *> *)a2;
}


// ==================== 0x1800072a0: ?_Delete_this@?$_Func_impl_no_alloc@P6AXPEBG@ZXPEBG@std@@EEAAX_N@Z ====================
void __fastcall std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::_Delete_this(
        std::_Func_impl_no_alloc<void (*)(unsigned short const *), void, unsigned short const *> *this,
        char a2)
{
  if ( a2 != 0 )
    operator delete(this);
}


// ==================== 0x1800072c0: ?_Do_call@?$_Func_impl_no_alloc@P6AXPEBG@ZXPEBG@std@@EEAAX$$QEAPEBG@Z ====================
void __fastcall std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::_Do_call(
        std::_Func_impl_no_alloc<void (*)(unsigned short const *), void, unsigned short const *> *this,
        const unsigned __int16 **a2)
{
  (*((void (__fastcall **)(_QWORD))this + 1))(*a2);
}


// ==================== 0x1800072e0: ?_Get@?$_Func_impl_no_alloc@P6AXPEBG@ZXPEBG@std@@EEBAPEBXXZ ====================
char *__fastcall std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::_Get(
        std::_Func_impl_no_alloc<void (*)(unsigned short const *), void, unsigned short const *> *this)
{
  return (char *)this + 8;
}


// ==================== 0x1800072f0: ?_Target_type@?$_Func_impl_no_alloc@P6AXPEBG@ZXPEBG@std@@EEBAAEBVtype_info@@XZ ====================
void ***__fastcall std::_Func_impl_no_alloc<void (*)(unsigned short const *),void,unsigned short const *>::_Target_type(
        std::_Func_impl_no_alloc<void (*)(unsigned short const *), void, unsigned short const *> *this)
{
  return &void (*)(unsigned short const *) `RTTI Type Descriptor';
}


// ==================== 0x180007300: ?reset@?$unique_ptr@VP9UserCallback@@U?$default_delete@VP9UserCallback@@@std@@@std@@QEAAXPEAVP9UserCallback@@@Z ====================
void __fastcall std::unique_ptr<P9UserCallback>::reset(
        std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *this,
        P9UserCallback *a2)
{
  P9UserCallback *v2; // rax

  v2 = (P9UserCallback *)qword_180012CC8;
  qword_180012CC8 = (__int64)a2;
  if ( v2 != nullptr )
    std::default_delete<P9UserCallback>::operator()((__int64)this, v2);
}


// ==================== 0x18000732c: ??$ReportFailure_Win32Msg@$01@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<2>(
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
  v15[1] = wil::details::HrToNtStatus((wil::details *)v9);
  wil::details::ReportFailure_Msg<2>(v12, (void *)(unsigned int)v10, v11, v10, v14, a6, v15, a8, a9);
  return v9;
}


// ==================== 0x1800073ac: ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z ====================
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


// ==================== 0x180007410: ??$_Allocate_at_least_helper@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@AEAV?$allocator@W4byte@gsl@@@0@AEA_K@Z ====================
_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<enum gsl::byte>>(__int64 a1, size_t *a2)
{
  return std::_Allocate<16,std::_Default_allocate_traits,0>(*a2);
}


// ==================== 0x180007420: ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z ====================
void __fastcall std::_Deallocate<16,0>(void *a1, unsigned __int64 a2)
{
  void *v2; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v3; // [rsp+28h] [rbp-20h] BYREF

  v2 = a1;
  v3 = a2;
  if ( a2 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v2, &v3);
    a1 = v2;
  }
  operator delete(a1);
}


// ==================== 0x18000747c: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rsi
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]

  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v11 = v5;
  v10 = (void *)v5;
  v9 = std::_Allocate_at_least_helper<std::allocator<enum gsl::byte>>(v7, (size_t *)&v10);
  v10 = v9;
  try
  {
    memset_0((char *)v9 + v6, 0, a2 - v6);
    memmove_0(v9, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
    if ( *(_QWORD *)this != 0 )
      std::_Deallocate<16,0>(*(void **)this, *((_QWORD *)this + 2) - *(_QWORD *)this);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 1) = (char *)v9 + a2;
    *((_QWORD *)this + 2) = (char *)v9 + v5;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v10, v11);
    throw;
  }
}


// ==================== 0x18000793c: ??R?$_Func_class@XPEBG@std@@QEBAXPEBG@Z ====================
__int64 __fastcall std::_Func_class<void,unsigned short const *>::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  void **pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v6 = a2;
  if ( v2 == 0 )
  {
    pExceptionObject = &std::bad_function_call::`vftable';
    v5 = 0;
    throw (std::bad_function_call *)&pExceptionObject;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 16LL))(v2, &v6);
}


// ==================== 0x1800079b0: ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z ====================
static void __fastcall wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *a1)
{
  WaitForThreadpoolIoCallbacks(a1, true);
  CloseThreadpoolIo(a1);
}


// ==================== 0x1800079e4: ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Log_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_Win32Msg<2>(this, a2, a3, a4, v8, retaddr, v9, a5, (char *)&a6);
  return v6;
}


// ==================== 0x180007a3c: ?QueueRequest@P9UserCallback@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall P9UserCallback::QueueRequest(P9UserCallback *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+38h] [rbp-10h]

  StartThreadpoolIo(*((PTP_IO *)this + 16));
  v4[2] = this;
  v5 = 1;
  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  v2 = *((_QWORD *)this + 13);
  v3 = *((_QWORD *)this + 14) - v2;
  v4[0] = v3;
  if ( v3 == -1 || (v4[1] = v2, v2 == 0) && v3 != 0 )
  {
    _o_terminate();
    JUMPOUT(0x180007AC4LL);
  }
  RegisterUserCallback(*(_QWORD *)this, v4);
}


// ==================== 0x180007acc: ?Register@P9UserCallback@@SA?AV?$unique_ptr@VP9UserCallback@@U?$default_delete@VP9UserCallback@@@std@@@std@@V?$function@$$A6AXPEBG@Z@3@K@Z ====================
// Hidden C++ exception states: #wind=3
P9UserCallback **__fastcall P9UserCallback::Register(
        P9UserCallback **a1,
        const std::function<void (unsigned short const *)> *a2)
{
  std::function<void (unsigned short const *)> *v4; // rax
  P9UserCallback *v5; // rax
  const std::function<void (unsigned short const *)> *v6; // rcx
  __int64 v7; // rdx
  void *v9; // [rsp+38h] [rbp-60h]
  _BYTE v10[72]; // [rsp+48h] [rbp-50h] BYREF

  *a1 = nullptr;
  v9 = operator new(0x98u);
  memset_0(v9, 0, 0x98u);
  v4 = std::function<void (unsigned short const *)>::function<void (unsigned short const *)>(
         (std::function<void (unsigned short const *)> *)v10,
         a2);
  v5 = (P9UserCallback *)P9UserCallback::P9UserCallback(v9, v4, 0x202u);
  *a1 = v5;
  P9UserCallback::QueueRequest(v5);
  v6 = *((const std::function<void (unsigned short const *)> **)a2 + 7);
  if ( v6 != nullptr )
  {
    v7 = *(_QWORD *)v6;
    LOBYTE(v7) = v6 != a2;
    (*(void (__fastcall **)(const std::function<void (unsigned short const *)> *, __int64))(*(_QWORD *)v6 + 32LL))(
      v6,
      v7);
    *((_QWORD *)a2 + 7) = 0;
  }
  return a1;
}


// ==================== 0x180007b8c: ?ThreadpoolCallback@P9UserCallback@@AEAAXK@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall P9UserCallback::ThreadpoolCallback(P9UserCallback *this, char *a2)
{
  const char *v3; // r9
  const char *v4; // [rsp+28h] [rbp-20h]
  char *v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (_DWORD)a2 != 0 )
  {
    if ( (_DWORD)a2 == 1223 || (_DWORD)a2 == 995 )
      return;
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x57,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9usercallback.cpp",
      (const char *)(unsigned int)a2,
      (struct wil::details::ResultStatus *)"User callback IO completed with failure",
      v4);
  }
  else
  {
    std::_Func_class<void,unsigned short const *>::operator()((__int64)this + 40, *((_QWORD *)this + 13));
  }
  AcquireSRWLockShared((PSRWLOCK)this + 17);
  v5 = (char *)this + 136;
  if ( *((_BYTE *)this + 144) == 0 )
  {
    try
    {
      P9UserCallback::QueueRequest(this);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x63,
        (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9usercallback.cpp",
        v3);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
}


// ==================== 0x180007c50: ?ThreadpoolCallbackProxy@P9UserCallback@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z ====================
void __fastcall P9UserCallback::ThreadpoolCallbackProxy(
        PTP_CALLBACK_INSTANCE Instance,
        P9UserCallback *Context,
        PVOID Overlapped,
        ULONG IoResult)
{
  P9UserCallback::ThreadpoolCallback(Context, (char *)IoResult);
}


// ==================== 0x180007c64: ?_Throw_bad_array_new_length@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_array_new_length()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad array new length";
  pExceptionObject[0] = &std::bad_array_new_length::`vftable';
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180007ca0: ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z ====================
static void __fastcall wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(
        HANDLE hObject)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  wil::last_error_context::last_error_context((wil::last_error_context *)&v2);
  CloseHandle(hObject);
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v2);
}


// ==================== 0x180007cdc: ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **this,
        void *a2)
{
  char *v4; // rcx

  v4 = (char *)*this;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(v4);
  *this = a2;
}


// ==================== 0x180007d14: ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        wil::details *a5,
        char *a6,
        wil::details *a7,
        int a8)
{
  unsigned int v9; // edi
  const char *v10; // r9
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  v15[0] = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7, (int)a2);
  v15[1] = (_DWORD)a7;
  v15[2] = 1;
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v9,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\redirector.cpp",
    v10,
    v11,
    a6,
    v15,
    v12,
    v13,
    v14);
}


// ==================== 0x180007d88: `anonymous namespace'::DeviceIoControlNoThrow ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall `anonymous namespace'::DeviceIoControlNoThrow(HANDLE FileHandle, __int64 a2, __int64 *a3)
{
  void *InputBuffer; // rbx
  __int64 InputBufferLength; // rdi
  unsigned int Status; // ebx
  DWORD v7; // eax
  __int64 v8; // r8
  const char *v9; // r9
  HANDLE Event; // [rsp+50h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  InputBuffer = nullptr;
  InputBufferLength = *a3;
  if ( *a3 != 0 )
    InputBuffer = (void *)a3[1];
  IoStatusBlock = 0;
  Event = nullptr;
  ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (wil::details **)&Event,
    0);
  Status = NtDeviceIoControlFile(
             FileHandle,
             Event,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x220007u,
             InputBuffer,
             InputBufferLength,
             nullptr,
             0);
  if ( Status == 259 )
  {
    v7 = WaitForSingleObjectEx(Event, 0xFFFFFFFF, false);
    if ( v7 != 258 && v7 != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v8, v9);
    Status = IoStatusBlock.Status;
  }
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&Event);
  return Status;
}


// ==================== 0x180007e84: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180007ee0: ?OpenRedirector@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=1
__int64 *__fastcall OpenRedirector(__int64 *a1, __int64 a2)
{
  void *v3; // rdx
  unsigned int v4; // r8d
  int v6; // [rsp+20h] [rbp-58h]
  _QWORD v7[2]; // [rsp+48h] [rbp-30h] BYREF
  char *v8; // [rsp+58h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7[0] = 1835034;
  v7[1] = L"\\Device\\P9Rdr";
  `anonymous namespace'::OpenRelativeFileNoThrow(&v8, a2, v7);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, v3, v4, (const char *)(unsigned int)v8, v6);
  *a1 = v9;
  v9 = -1;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v9);
  return a1;
}


// ==================== 0x180007f6c: `anonymous namespace'::OpenRelativeFileNoThrow ====================
__int64 __fastcall `anonymous namespace'::OpenRelativeFileNoThrow(__int64 a1, __int64 a2, struct _UNICODE_STRING *a3)
{
  NTSTATUS v4; // eax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  void *FileHandle; // [rsp+90h] [rbp+17h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp+1Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  ObjectAttributes.RootDirectory = nullptr;
  memset(&ObjectAttributes.Attributes, 0, 24);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = a3;
  FileHandle = (void *)-1LL;
  IoStatusBlock = 0;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v4 = NtCreateFile(&FileHandle, 0x80000000, &ObjectAttributes, &IoStatusBlock, nullptr, 0, 7u, 1u, 0, nullptr, 0);
  *(_QWORD *)(a1 + 8) = FileHandle;
  *(_DWORD *)a1 = v4;
  FileHandle = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
  return a1;
}


// ==================== 0x18000805c: ?RegisterUserCallback@@YAXPEAXV?$span@W4byte@gsl@@$0?0@gsl@@PEAU_OVERLAPPED@@@Z ====================
DWORD __fastcall RegisterUserCallback(void *a1, __int64 a2, struct _OVERLAPPED *lpOverlapped)
{
  DWORD result; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  result = DeviceIoControl(a1, 0x220014u, nullptr, 0, *(LPVOID *)(a2 + 8), *(_DWORD *)a2, nullptr, lpOverlapped);
  if ( result == 0 )
  {
    result = GetLastError();
    if ( result != 997 )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xA0,
        (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\redirector.cpp",
        v4);
  }
  return result;
}


// ==================== 0x1800080cc: ?StartRedirector@@YA_NXZ ====================
// Hidden C++ exception states: #wind=1
char __fastcall StartRedirector(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdx
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  HANDLE FileHandle; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  FileHandle = nullptr;
  OpenRedirector((__int64 *)&FileHandle, a2);
  memset(v8, 0, sizeof(v8));
  v4 = `anonymous namespace'::DeviceIoControlNoThrow(FileHandle, v3, (__int64 *)v8);
  if ( v4 >= 0 )
  {
    v2 = 1;
  }
  else if ( v4 != -1073741572 )
  {
    wil::details::in1diag3::Throw_NtStatus(retaddr, v5, v6, (const char *)(unsigned int)v4, v8[0]);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
  return v2;
}


// ==================== 0x18000815c: ?Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  wil::details *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, (void *)0x92, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x180008180: ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  wil::details *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, (void *)0x77, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x180008340: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, a1);
  pExceptionObject[0] = &std::length_error::`vftable';
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x180008380: ?what@bad_function_call@std@@UEBAPEBDXZ ====================
const char *__fastcall std::bad_function_call::what(std::bad_function_call *this)
{
  return "bad function call";
}


// ==================== 0x180008390: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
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
    v7 = std::wstring::_Calculate_growth(a3, 7u, 0x7FFFFFFFFFFFFFFEuLL);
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


// ==================== 0x180008468: ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z ====================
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
    v7 = std::wstring::_Calculate_growth(a3, 7u, 0x7FFFFFFFFFFFFFFEuLL);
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


// ==================== 0x18000852c: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
_QWORD *__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v9; // r13
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  void *v13; // rbx

  v4 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
    std::_Xlen_string();
  v7 = a1[3];
  v8 = a2 + v4;
  v9 = std::wstring::_Calculate_growth(a2 + v4, v7, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v9 + 1));
  a1[2] = v8;
  v12 = v10;
  a1[3] = v9;
  if ( v7 <= 7 )
  {
    <lambda_b70241e9b5ebaad244db3e52d52cab17>::operator()(v11, v10, a1, v4, a4);
  }
  else
  {
    v13 = (void *)*a1;
    <lambda_b70241e9b5ebaad244db3e52d52cab17>::operator()(v11, v10, *a1, v4, a4);
    std::_Deallocate<16,0>(v13, 2 * v7 + 2);
  }
  *a1 = v12;
  return a1;
}


// ==================== 0x180008824: ??R<lambda_b70241e9b5ebaad244db3e52d52cab17>@@QEBA@QEAGQEBG_K2G@Z ====================
__int64 __fastcall <lambda_b70241e9b5ebaad244db3e52d52cab17>::operator()(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  char *v8; // rdi
  __int64 i; // rcx

  v5 = 2 * a4;
  memcpy_0(a2, a3, 2 * a4);
  v8 = &a2[v5];
  if ( a5 != 0 )
  {
    for ( i = a5; i != 0; --i )
    {
      *(_WORD *)v8 = 0;
      v8 += 2;
    }
  }
  *(_WORD *)&a2[2 * a4 + 2 * a5] = 0;
  return a4 + a5;
}


// ==================== 0x180008888: ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z ====================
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


// ==================== 0x1800088bc: ?LoadWslSupport@lifted_support@wsl@@YAJAEAV?$com_ptr_t@UIWslSupport@@Uerr_returncode_policy@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wsl::lifted_support::LoadWslSupport(
        LPVOID *ppv,
        wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *a2)
{
  wsl::util *v3; // rcx
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  LPVOID v8; // rcx
  int ppva; // [rsp+20h] [rbp-58h]
  IID rclsid; // [rsp+30h] [rbp-48h] BYREF
  char v12; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wsl::lifted_support::LookupLiftedWslPackage(&rclsid, a2);
  if ( v12 != 0 )
  {
    v8 = *ppv;
    *ppv = nullptr;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    v7 = CoCreateInstance(&rclsid, nullptr, 4u, &GUID_46f3c96d_ffa3_42f0_b052_52f5e7ecbb08, ppv);
  }
  else
  {
    v4 = wsl::util::TryLaunchLiftedWslInstall(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, v5, v6, (const char *)(unsigned int)v4, ppva);
    v7 = 0x8007019E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)0x8007019ELL);
  }
  std::_Optional_destruct_base<wsl::lifted_support::LiftedWslInfo,0>::~_Optional_destruct_base<wsl::lifted_support::LiftedWslInfo,0>((std::_Optional_destruct_base<struct wsl::lifted_support::LiftedWslInfo, 0> *)&rclsid);
  return v7;
}


// ==================== 0x180008980: ?LookupLiftedWslPackage@lifted_support@wsl@@YA?AV?$optional@ULiftedWslInfo@lifted_support@wsl@@@std@@XZ ====================
__int64 __fastcall wsl::lifted_support::LookupLiftedWslPackage(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wsl::lifted_support::LookupLiftedWslPackageImpl();
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB0,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      v2);
    *(_BYTE *)(a1 + 48) = 0;
    return a1;
  }
  return result;
}


// ==================== 0x1800089b0: ?LookupLiftedWslPackageImpl@lifted_support@wsl@@YA?AV?$optional@ULiftedWslInfo@lifted_support@wsl@@@std@@XZ ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall wsl::lifted_support::LookupLiftedWslPackageImpl(__int64 a1)
{
  __int64 v1; // rdi
  LSTATUS ValueW; // eax
  unsigned __int16 v3; // r8
  unsigned __int16 *v4; // rax
  unsigned int v5; // eax
  unsigned __int16 v6; // r8
  _WORD *v7; // rax
  unsigned __int64 v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  int phkResult; // [rsp+20h] [rbp-D8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-D8h]
  int pvData; // [rsp+28h] [rbp-D0h]
  __int128 v17; // [rsp+50h] [rbp-A8h] BYREF
  __m128i v18; // [rsp+60h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-80h]
  DWORD pcbData; // [rsp+80h] [rbp-78h] BYREF
  PWSTR v21; // [rsp+88h] [rbp-70h] BYREF
  HKEY hkey; // [rsp+90h] [rbp-68h] BYREF
  PWSTR ppszPathOut; // [rsp+98h] [rbp-60h] BYREF
  PWSTR ppszPath; // [rsp+A0h] [rbp-58h] BYREF
  _QWORD v25[2]; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-40h]
  unsigned __int64 v27; // [rsp+C0h] [rbp-38h]
  _OWORD v28[2]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v1 = a1;
  v19 = a1;
  hkey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Lxss\\MSI", 0, 0x20019u, &hkey) == 0 )
  {
    v28[0] = 0;
    v28[1] = _xmm;
    LOWORD(v28[0]) = 0;
    pcbData = 0;
    ValueW = RegGetValueW(hkey, nullptr, L"InstallLocation", 6u, nullptr, nullptr, &pcbData);
    if ( ValueW == 0 && pcbData > 1 )
    {
      try
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
          ((unsigned __int64)pcbData >> 1) - 1,
          v3);
        v4 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v25);
        v5 = RegGetValueW(hkey, nullptr, L"InstallLocation", 6u, nullptr, v4, &pcbData);
        if ( v5 != 0 )
          wil::details::in1diag3::_Throw_Win32(
            retaddr,
            (void *)0xC3,
            (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
            (const char *)v5,
            phkResulta);
        v7 = v25;
        if ( v27 > 7 )
          v7 = (_WORD *)v25[0];
        v8 = -1;
        do
          ++v8;
        while ( v7[v8] != 0 );
        std::wstring::resize(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
          v8,
          v6);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v26) < 8 )
          std::_Xlen_string();
        std::wstring::wstring(&v17, v26, pvData, 8);
        *(_OWORD *)v1 = xmmword_18000E208;
        *(_OWORD *)(v1 + 16) = v17;
        *(__m128i *)(v1 + 32) = v18;
        v18 = (__m128i)_xmm;
        LOWORD(v17) = 0;
        *(_BYTE *)(v1 + 48) = 1;
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hkey);
        result = v1;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xCA,
          (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
          v9);
        v1 = v19;
        goto LABEL_14;
      }
      return result;
    }
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hkey);
LABEL_14:
  ppszPath = nullptr;
  v11 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x10000u, nullptr, &ppszPath);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v11,
      phkResult);
  ppszPathOut = nullptr;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut,
    nullptr);
  v12 = PathAllocCombine(ppszPath, L"Microsoft\\WindowsApps", 1u, &ppszPathOut);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v12,
      phkResult);
  v21 = nullptr;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v21,
    nullptr);
  v13 = PathAllocCombine(
          ppszPathOut,
          L"MicrosoftCorporationII.WindowsSubsystemForLinux_8wekyb3d8bbwe\\wsl.exe",
          1u,
          &v21);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v13,
      phkResult);
  if ( GetFileAttributesW(v21) == -1 )
  {
    *(_BYTE *)(v1 + 48) = 0;
  }
  else
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
      v21);
    *(_OWORD *)v1 = xmmword_18000E208;
    *(_OWORD *)(v1 + 16) = v17;
    *(__m128i *)(v1 + 32) = v18;
    v18 = (__m128i)_xmm;
    LOWORD(v17) = 0;
    *(_BYTE *)(v1 + 48) = 1;
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v21);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPath);
  return v1;
}


// ==================== 0x180008e24: ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z ====================
static unsigned __int64 __fastcall std::wstring::_Calculate_growth(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 result; // rax

  v3 = a1 | 7;
  if ( v3 > a3 )
    return a3;
  v4 = a2 >> 1;
  if ( a2 > a3 - (a2 >> 1) )
    return a3;
  result = v4 + a2;
  if ( v3 >= v4 + a2 )
    return v3;
  return result;
}


// ==================== 0x180008e58: ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z ====================
static void __fastcall std::wstring::_Deallocate_for_capacity(
        struct std::allocator<unsigned short> *a1,
        unsigned __int16 *const a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 2 * a3 + 2);
}


// ==================== 0x180008e70: ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ ====================
bool __fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
        std::_String_val<struct std::_Simple_types<unsigned short>> *this)
{
  return *((_QWORD *)this + 3) > 7u;
}


// ==================== 0x180008e80: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0xA1,
    (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    nullptr,
    nullptr,
    retaddr,
    v4);
}


// ==================== 0x180008ebc: ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEAAPEAGXZ ====================
unsigned __int16 *__fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(
        std::_String_val<struct std::_Simple_types<unsigned short>> *this)
{
  __int64 v1; // rcx

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(this) )
    return *(unsigned __int16 **)v1;
  return (unsigned __int16 *)v1;
}


// ==================== 0x180008edc: ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ ====================
void __fastcall std::wstring::_Tidy_deallocate(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  __int64 v2; // rcx

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(this) )
    std::wstring::_Deallocate_for_capacity(
      (struct std::allocator<unsigned short> *)v2,
      *(unsigned __int16 *const *)v2,
      *(_QWORD *)(v2 + 24));
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 3) = 7;
}


// ==================== 0x180008f2c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180008f44: ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z ====================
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


// ==================== 0x180008fa0: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
void __fastcall std::wstring::resize(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int16 *v10; // r10
  __int64 v11; // r8
  unsigned __int16 *v12; // rdi
  __int64 i; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( a2 > v2 )
  {
    v7 = a2 - v2;
    if ( v7 > *((_QWORD *)this + 3) - v2 )
    {
      std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        this,
        v7,
        0,
        v7);
    }
    else
    {
      *((_QWORD *)this + 2) = a2;
      v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
      v12 = &v10[v11];
      if ( v8 != 0 )
      {
        for ( i = v8; i != 0; --i )
          *v12++ = 0;
      }
      v10[v9] = 0;
    }
  }
  else
  {
    v5 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
    *((_QWORD *)this + 2) = v6;
    v5[v6] = 0;
  }
}


// ==================== 0x180009018: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x1800090bc: ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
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
  int v16; // ecx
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
        v16 = *(_DWORD *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = v16,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    if ( wil::g_fResultFailFastUnknownExceptions )
      wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v15, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<1,0>(this, (void *)v11, a4, v15, v18, a7, a1, a8, v19, v20);
  return a1;
}


// ==================== 0x180009268: ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z ====================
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
      v6 = &unk_18000DEA4;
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


// ==================== 0x180009300: ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEAG_KPEA_N@Z ====================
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


// ==================== 0x180009374: ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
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


// ==================== 0x18000939c: ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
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


// ==================== 0x1800093dc: ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ ====================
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


// ==================== 0x180009554: ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z ====================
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


// ==================== 0x180009618: ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ ====================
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


// ==================== 0x1800096b0: ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z ====================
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


// ==================== 0x180009724: ?unconditional_release_ref@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@AEAAXXZ ====================
void __fastcall winrt::com_ptr<winrt::impl::IErrorInfo>::unconditional_release_ref(
        winrt::com_ptr<struct winrt::impl::IErrorInfo> *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


// ==================== 0x180009740: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z ====================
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


// ==================== 0x1800097b0: ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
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
  unsigned __int16 *v10; // rax
  int v11; // eax
  bool v12; // cc
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  _QWORD v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v19[256]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  memset(v18, 0, 24);
  v18[3] = 7;
  LOWORD(v18[0]) = 0;
  memset_0(v19, 0, sizeof(v19));
  v17 = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v19, 256, &v17);
  if ( v4 < 0 )
  {
LABEL_13:
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v4;
  }
  v5 = v17;
  if ( v17 <= 0x100 )
  {
    v6 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v18,
           v19,
           v17 - 1);
    v4 = v6;
    if ( v6 >= 0 )
    {
LABEL_11:
      qmemcpy(v16, v18, sizeof(v16));
      v18[2] = 0;
      v18[3] = 7;
      LOWORD(v18[0]) = 0;
      std::wstring::operator=(
        this,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_13;
  }
  while ( 1 )
  {
    v7 = v5;
    v8 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v18,
           nullptr,
           v5 - 1);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v18);
    v11 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v10, v7, &v17);
    if ( v11 < 0 )
    {
      v4 = v11;
      goto LABEL_13;
    }
    v5 = v17;
    v12 = v17 <= v7;
    if ( v17 < v7 )
    {
      if ( v18[2] < v17 - 1 )
        std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
      v13 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v18);
      v18[2] = v14;
      v13[v14] = 0;
      v5 = v17;
      v12 = v17 <= v7;
    }
    if ( v12 )
      goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
    (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return v9;
}


// ==================== 0x1800099cc: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  void *v5; // rbx
  unsigned __int64 v8; // rbp
  char *v9; // r14
  unsigned __int64 v10; // r15
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  size_t v13; // r8
  char *v14; // r15
  size_t v15; // r14
  __int64 v16; // r12
  void *v17; // rbx

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)v5 + a2, v8, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v10 + 1));
  Src[2] = v9;
  v12 = v11;
  v13 = 2LL * (_QWORD)v5;
  Src[3] = (void *)v10;
  v14 = (char *)v11 + 2 * (_QWORD)v5;
  v15 = 2 * a5;
  v16 = (__int64)v5 + a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v13);
    memcpy_0((char *)v12 + 2 * (_QWORD)v5, a4, v15);
    *((_WORD *)v12 + v16) = 0;
  }
  else
  {
    v17 = *Src;
    memcpy_0(v11, *Src, v13);
    memcpy_0(v14, a4, v15);
    *((_WORD *)v12 + v16) = 0;
    std::_Deallocate<16,0>(v17, 2 * v8 + 2);
  }
  *Src = v12;
  return Src;
}


// ==================== 0x180009b38: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x180009b90: ??R?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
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


// ==================== 0x180009bf8: ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z ====================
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

  v7 = a2;
  v8 = a3;
  v6 = a4;
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7, &v8, &v6);
}


// ==================== 0x180009cd4: ?CreateProcThreadAttributeList@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@P6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@util@wsl@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z ====================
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


// ==================== 0x180009dc4: ?DeleteProcThreadAttributeList@util@wsl@@YAXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z ====================
void __fastcall wsl::util::DeleteProcThreadAttributeList(wsl::util *this, struct _PROC_THREAD_ATTRIBUTE_LIST *a2)
{
  DeleteProcThreadAttributeList(this);
  CoTaskMemFree(this);
}


// ==================== 0x180009df4: ?OpenInstallMutex@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ ====================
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


// ==================== 0x180009e68: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180009e94: ?TryLaunchLiftedWslInstall@util@wsl@@YAJXZ ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall wsl::util::TryLaunchLiftedWslInstall(wsl::util *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  __int64 result; // rax
  const char *v4; // r9
  int v5; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  const char *v15; // r9
  WCHAR *v16; // rax
  _PROCESS_INFORMATION *v17; // rdx
  const char *v18; // r9
  __int64 v19; // [rsp+0h] [rbp-298h] BYREF
  SIZE_T cbSize; // [rsp+20h] [rbp-278h]
  _BYTE v21[32]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE v22[32]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v23[32]; // [rsp+90h] [rbp-208h] BYREF
  _BYTE v24[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE v25[32]; // [rsp+D0h] [rbp-1C8h] BYREF
  _BYTE v26[32]; // [rsp+F0h] [rbp-1A8h] BYREF
  _BYTE v27[32]; // [rsp+110h] [rbp-188h] BYREF
  _BYTE v28[32]; // [rsp+130h] [rbp-168h] BYREF
  _BYTE v29[8]; // [rsp+150h] [rbp-148h] BYREF
  _QWORD v30[15]; // [rsp+158h] [rbp-140h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+1D0h] [rbp-C8h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v32; // [rsp+238h] [rbp-60h]
  HANDLE hObject; // [rsp+240h] [rbp-58h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+248h] [rbp-50h] BYREF
  _OWORD v35[2]; // [rsp+250h] [rbp-48h] BYREF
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
      v35[0] = 0;
      v35[1] = _xmm;
      LOWORD(v35[0]) = 0;
      v30[0] = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v30[13] = v30;
      v5 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
             (wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *)v29);
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x123,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          (const char *)(unsigned int)v5,
          cbSize);
      v6 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
             L"\\");
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v27, v6, L"wsl.exe");
      v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v26, v7, L" --");
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v25, v8, L"update");
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v24, v9, L" --");
      v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v23, v10, L"confirm");
      v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v22, v11, L" --");
      v13 = std::operator+<unsigned short>((__int64)v21, v12, L"prompt-before-exit");
      v14 = *(_QWORD *)(v13 + 16);
      if ( *(_QWORD *)(v13 + 24) > 7u )
        v13 = *(_QWORD *)v13;
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
        (const unsigned __int16 *const)v13,
        v14);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
      lpAttributeList = nullptr;
      wsl::util::CreateProcThreadAttributeList(&lpAttributeList);
      if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002u, &hObject, 8u, nullptr, nullptr) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x131,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v15);
      memset_0(&StartupInfo, 0, 0x70u);
      StartupInfo.cb = 112;
      StartupInfo.dwFlags = 1;
      StartupInfo.wShowWindow = 5;
      v32 = lpAttributeList;
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      v16 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v35);
      if ( !CreateProcessW(
              nullptr,
              v16,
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
          v18);
      wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v17);
      wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>> *)&lpAttributeList);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, &v19, v1, v2);
  }
  return result;
}


// ==================== 0x18000a28c: ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::_String_val<std::_Simple_types<unsigned short>>::_Xran()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, "invalid string position");
  pExceptionObject[0] = &std::out_of_range::`vftable';
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x18000a2d0: ?__clone@?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__clone(
        wistd::__function::__func<class <lambda_b184ef8228511dea446194ec32405fe9>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
}


// ==================== 0x18000a2e4: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
void **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int16 *v7; // rbx
  __int64 v8; // r9
  const void *v9; // rdx

  v3 = *((_QWORD *)this + 2);
  if ( a3 > *((_QWORD *)this + 3) - v3 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (void **)this,
             a3,
             a3,
             a2,
             a3);
  v5 = v3 + a3;
  *((_QWORD *)this + 2) = v3 + a3;
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  memmove_0(&v7[v8], v9, 2 * v6);
  v7[v5] = 0;
  return (void **)this;
}


// ==================== 0x18000a360: ?destroy@?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::destroy(
        wistd::__function::__func<class <lambda_b184ef8228511dea446194ec32405fe9>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this)
{
  ;
}


// ==================== 0x18000a36c: ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(
        wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  char v5; // bl
  __int64 result; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  try
  {
    if ( a2 != nullptr )
    {
      memset(v7, 0, sizeof(v7));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
        a2,
        a3);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7;
      v5 = 1;
    }
    else
    {
      v4 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
             a3,
             a3);
      v5 = 2;
    }
    std::wstring::operator=(this, v4);
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    }
    if ( (v5 & 1) != 0 )
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    result = 0;
  }
  catch ( ... )
  {
    return 2147942414LL;
  }
  return result;
}


// ==================== 0x18000a520: _alloca_probe ====================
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


// ==================== 0x18000a6a6: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18000a6eb: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000a70f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18000a772: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18000a7c5: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18000a81d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18000a880: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18000a8d3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x18000a926: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$6 ====================
__int64 `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x18000a94a: `ServiceMain'::`1'::dtor$0 ====================
void __fastcall `ServiceMain'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)(a2 + 96));
}


// ==================== 0x18000a95c: `ServiceMain'::`1'::dtor$3 ====================
__int64 __fastcall `ServiceMain'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(a2 + 104);
}


// ==================== 0x18000a96e: `ServiceMain'::`1'::catch$6 ====================
__int64 __fastcall `ServiceMain'::`1'::catch$6(wil *a1, wil::details::in1diag3 **a2, unsigned int a3)
{
  unsigned int v4; // ebx
  const char *v6; // [rsp+28h] [rbp-30h]

  v4 = wil::ResultFromCaughtException(a1, a2, a3);
  SetServiceStopped(v4);
  wil::details::in1diag3::Log_HrMsg(
    a2[9],
    (void *)0x10E,
    (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\servicemain.cpp",
    (const char *)v4,
    "Failed starting the service",
    v6);
  return 0;
}


// ==================== 0x18000a9c7: `wil::details::lambda_call_log<<lambda_698c69899abfe8bf74a9d6789800cc1c> >::reset'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::lambda_call_log<<lambda_698c69899abfe8bf74a9d6789800cc1c> >::reset'::`1'::catch$0(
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


// ==================== 0x18000aa09: ``anonymous namespace'::AttemptLaunchInstance'::`1'::dtor$0 ====================
__int64 __fastcall ``anonymous namespace'::AttemptLaunchInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_e170d4d64462c54d6377db427a0b8a2d> >::~lambda_call<<lambda_e170d4d64462c54d6377db427a0b8a2d> >(a2 + 48);
}


// ==================== 0x18000aa1b: ``anonymous namespace'::AttemptLaunchInstance'::`1'::dtor$1 ====================
void __fastcall ``anonymous namespace'::AttemptLaunchInstance'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)(a2 + 64));
}


// ==================== 0x18000aa2d: ``anonymous namespace'::AttemptLaunchInstance'::`1'::catch$7 ====================
__int64 __fastcall ``anonymous namespace'::AttemptLaunchInstance'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x2E,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9instancestart.cpp",
    a4);
  return 0;
}


// ==================== 0x18000aa67: `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 32), *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x18000aa91: `P9UserCallback::Register'::`1'::dtor$0 ====================
void __fastcall `P9UserCallback::Register'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::function<void (unsigned short const *)>::~function<void (unsigned short const *)>(*(std::function<void (unsigned short const *)> **)(a2 + 48));
}


// ==================== 0x18000aaa3: `P9UserCallback::P9UserCallback'::`1'::dtor$0 ====================
void __fastcall `P9UserCallback::P9UserCallback'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::function<void (unsigned short const *)>::~function<void (unsigned short const *)>(*(std::function<void (unsigned short const *)> **)(a2 + 40));
}


// ==================== 0x18000aab5: `P9UserCallback::P9UserCallback'::`1'::dtor$1 ====================
void __fastcall `P9UserCallback::P9UserCallback'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 32));
}


// ==================== 0x18000aac7: `P9UserCallback::P9UserCallback'::`1'::dtor$2 ====================
void __fastcall `P9UserCallback::P9UserCallback'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::function<void (unsigned short const *)>::~function<void (unsigned short const *)>((std::function<void (unsigned short const *)> *)(*(_QWORD *)(a2 + 32) + 40LL));
}


// ==================== 0x18000aadd: `P9UserCallback::P9UserCallback'::`1'::dtor$3 ====================
void __fastcall `P9UserCallback::P9UserCallback'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::vector<enum gsl::byte>::~vector<enum gsl::byte>((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)(*(_QWORD *)(a2 + 32) + 104LL));
}


// ==================== 0x18000aaf3: `P9UserCallback::P9UserCallback'::`1'::dtor$4 ====================
void __fastcall `P9UserCallback::P9UserCallback'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 32) + 128LL));
}


// ==================== 0x18000ab0c: `P9UserCallback::QueueRequest'::`1'::dtor$0 ====================
__int64 __fastcall `P9UserCallback::QueueRequest'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_831ea84734de321444424d9d70a0007e> >::~lambda_call<<lambda_831ea84734de321444424d9d70a0007e> >(a2 + 48);
}


// ==================== 0x18000ab1e: `P9UserCallback::Register'::`1'::dtor$1 ====================
void __fastcall `P9UserCallback::Register'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::unique_ptr<P9UserCallback>::~unique_ptr<P9UserCallback>(*(std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> **)(a2 + 40));
  }
}


// ==================== 0x18000ab4b: `P9UserCallback::Register'::`1'::dtor$2 ====================
void __fastcall `P9UserCallback::Register'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 56));
}


// ==================== 0x18000ab6f: `P9UserCallback::ThreadpoolCallback'::`1'::dtor$0 ====================
void __fastcall `P9UserCallback::ThreadpoolCallback'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 48));
}


// ==================== 0x18000ab81: `P9UserCallback::ThreadpoolCallback'::`1'::catch$5 ====================
__int64 __fastcall `P9UserCallback::ThreadpoolCallback'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x63,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\service\\p9usercallback.cpp",
    a4);
  return 0;
}


// ==================== 0x18000abbb: ``anonymous namespace'::DeviceIoControlNoThrow'::`1'::dtor$0 ====================
__int64 __fastcall ``anonymous namespace'::DeviceIoControlNoThrow'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA_XZ(a2 + 80);
}


// ==================== 0x18000abcd: `OpenRedirector'::`1'::dtor$1 ====================
void __fastcall `OpenRedirector'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<long,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<long,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((std::pair<long, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)(a2 + 88));
}


// ==================== 0x18000abdf: `StartRedirector'::`1'::dtor$0 ====================
void __fastcall `StartRedirector'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 48));
}


// ==================== 0x18000abf1: `wsl::lifted_support::LoadWslSupport'::`1'::dtor$0 ====================
void __fastcall `wsl::lifted_support::LoadWslSupport'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::optional<wsl::lifted_support::LiftedWslInfo>::~optional<wsl::lifted_support::LiftedWslInfo>((std::optional<struct wsl::lifted_support::LiftedWslInfo> *)(a2 + 48));
}


// ==================== 0x18000ac03: `wsl::lifted_support::LookupLiftedWslPackage'::`1'::catch$7 ====================
__int64 __fastcall `wsl::lifted_support::LookupLiftedWslPackage'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xB0,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    a4);
  return 0;
}


// ==================== 0x18000ac3d: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$0 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 144));
}


// ==================== 0x18000ac4f: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$1 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 200));
}


// ==================== 0x18000ac61: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$2 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 168));
}


// ==================== 0x18000ac73: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$6 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 160));
}


// ==================== 0x18000ac85: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$7 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 152));
}


// ==================== 0x18000ac97: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$8 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 136));
}


// ==================== 0x18000aca9: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::catch$64 ====================
__int64 __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::catch$64(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0xCA,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    a4);
  return 0;
}


// ==================== 0x18000ace6: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$0 ====================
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


// ==================== 0x18000ad4b: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 32),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 32), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x18000ad9e: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 56),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000adda: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 64),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000ae16: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 72),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000ae52: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5 ====================
_BOOL8 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 144),
         *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}


// ==================== 0x18000ae9f: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$6 ====================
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


// ==================== 0x18000af04: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 40),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 40), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x18000af57: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 88),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000af93: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 96),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000afcf: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 104),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000b00b: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 112),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x18000b047: `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0 ====================
void __fastcall `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> **)(a2 + 40));
  }
}


// ==================== 0x18000b074: `wsl::util::OpenInstallMutex'::`1'::dtor$0 ====================
void __fastcall `wsl::util::OpenInstallMutex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 64));
  }
}


// ==================== 0x18000b0a1: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 576));
}


// ==================== 0x18000b0b3: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 592));
}


// ==================== 0x18000b0c5: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 304));
}


// ==================== 0x18000b0d7: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x18000b0e9: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x18000b0fb: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 208));
}


// ==================== 0x18000b10d: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176));
}


// ==================== 0x18000b11f: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x18000b131: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x18000b143: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18000b155: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> *)(a2 + 584));
}


// ==================== 0x18000b167: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  wil::unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>::~unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>((wil::unique_struct<_PROCESS_INFORMATION, void (*)(_PROCESS_INFORMATION *), &void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *), std::nullptr_t, 0> *)(a2 + 624));
}


// ==================== 0x18000b179: `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$30 ====================
__int64 __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$30(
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


// ==================== 0x18000b1af: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0 ====================
void __fastcall `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 32));
  }
}


// ==================== 0x18000b220: `dynamic atexit destructor for 'cleanupTracingProvider'' ====================
__int64 `dynamic atexit destructor for 'cleanupTracingProvider''()
{
  return wil::details::lambda_call_log<<lambda_698c69899abfe8bf74a9d6789800cc1c> >::reset(&qword_180012C60);
}


// ==================== 0x18000b240: `dynamic atexit destructor for 'g_idleTimer'' ====================
void `dynamic atexit destructor for 'g_idleTimer''()
{
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pti);
}


// ==================== 0x18000b260: `dynamic atexit destructor for 'g_stopEvent'' ====================
__int64 `dynamic atexit destructor for 'g_stopEvent''()
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&qword_180012C50);
}


// ==================== 0x18000b280: `anonymous namespace'::`dynamic atexit destructor for 'g_p9rdrCallback''_0 ====================
void `anonymous namespace'::`dynamic atexit destructor for 'g_p9rdrCallback''_0()
{
  std::unique_ptr<P9UserCallback>::~unique_ptr<P9UserCallback>((std::unique_ptr<P9UserCallback, struct std::default_delete<P9UserCallback>> *)&qword_180012CC8);
}

