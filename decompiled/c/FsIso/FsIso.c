// Binary: FsIso.exe
// Group:  FsIso.c
// Functions: 241

// ==================== 0x140001008: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByRef<16> *a6)
{
  _BYTE *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  __int64 v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v15 = 16;
  v14 = *(_QWORD *)a6;
  v6 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = v7 + 1;
  }
  else
  {
    v6 = &unk_1400133B8;
    v8 = 1;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, a2, 0, 0, 4, v10);
}


// ==================== 0x1400010b4: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByVal<4> *a6)
{
  _BYTE *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<4> *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v14 = a6;
  v15 = 4;
  v6 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = v7 + 1;
  }
  else
  {
    v6 = &unk_1400133B8;
    v8 = 1;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, a2, 0, 0, 4, v10);
}


// ==================== 0x14000115c: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapperByVal<4> *a10)
{
  _BYTE *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[32]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE *v15; // [rsp+50h] [rbp-49h]
  int v16; // [rsp+58h] [rbp-41h]
  int v17; // [rsp+5Ch] [rbp-3Dh]
  const struct _tlgWrapperByVal<4> *v18; // [rsp+60h] [rbp-39h]
  __int64 v19; // [rsp+68h] [rbp-31h]
  const struct _tlgWrapperByVal<4> *v20; // [rsp+70h] [rbp-29h]
  __int64 v21; // [rsp+78h] [rbp-21h]
  const struct _tlgWrapperByVal<4> *v22; // [rsp+80h] [rbp-19h]
  __int64 v23; // [rsp+88h] [rbp-11h]
  const struct _tlgWrapperByVal<4> *v24; // [rsp+90h] [rbp-9h]
  __int64 v25; // [rsp+98h] [rbp-1h]
  const struct _tlgWrapperByVal<4> *v26; // [rsp+A0h] [rbp+7h]
  __int64 v27; // [rsp+A8h] [rbp+Fh]

  v26 = a10;
  v24 = a9;
  v22 = a8;
  v20 = a7;
  v18 = a6;
  v27 = 4;
  v25 = 4;
  v23 = 4;
  v10 = *(_BYTE **)a5;
  v21 = 4;
  v19 = 4;
  if ( v10 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] != 0 );
    v12 = v11 + 1;
  }
  else
  {
    v10 = &unk_1400133B8;
    v12 = 1;
  }
  v16 = v12;
  v15 = v10;
  v17 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, a2, 0, 0, 8, v14);
}


// ==================== 0x14000123c: ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<char> *a5,
        const struct _tlgWrapperByVal<8> *a6)
{
  _BYTE *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  const struct _tlgWrapperByVal<8> *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]

  v14 = a6;
  v15 = 8;
  v6 = *(_BYTE **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = v7 + 1;
  }
  else
  {
    v6 = &unk_1400133B8;
    v8 = 1;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, a2, 0, 0, 4, v10);
}


// ==================== 0x140001410: `dynamic initializer for 'IFsIsoRpc_NDR64__table'' ====================
void (__stdcall *`dynamic initializer for 'IFsIsoRpc_NDR64__table''())(PRPC_MESSAGE pRpcMsg)
{
  qword_14001A770 = (__int64)NdrServerCallAll;
  qword_14001A778 = (__int64)NdrServerCallAll;
  qword_14001A780 = (__int64)NdrServerCallAll;
  qword_14001A788 = (__int64)NdrServerCallAll;
  qword_14001A790 = (__int64)NdrServerCallAll;
  qword_14001A798 = (__int64)NdrServerCallAll;
  qword_14001A7A0 = (__int64)NdrServerCallAll;
  qword_14001A7A8 = (__int64)NdrServerCallAll;
  return NdrServerCallAll;
}


// ==================== 0x140001460: `dynamic initializer for 'IFsIsoRpc_table'' ====================
void (__stdcall *`dynamic initializer for 'IFsIsoRpc_table''())(PRPC_MESSAGE pRpcMsg)
{
  qword_14001A720 = (__int64)NdrServerCall2;
  qword_14001A728 = (__int64)NdrServerCall2;
  qword_14001A730 = (__int64)NdrServerCall2;
  qword_14001A738 = (__int64)NdrServerCall2;
  qword_14001A740 = (__int64)NdrServerCall2;
  qword_14001A748 = (__int64)NdrServerCall2;
  qword_14001A750 = (__int64)NdrServerCall2;
  qword_14001A758 = (__int64)NdrServerCall2;
  return NdrServerCall2;
}


// ==================== 0x1400014b0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1400014d4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400014e4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001500: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001530: pre_c_initialization ====================
__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_console_app);
  startup_file_mode = get_startup_file_mode();
  o__set_fmode_0(startup_file_mode);
  v1 = _scrt_initialize_winrt();
  *_p__commode() = v1;
  if ( (unsigned __int8)_scrt_initialize_onexit_tables(1) != 0 )
  {
    RTC_Initialize();
    atexit(RTC_Terminate);
    startup_argv_mode = get_startup_argv_mode();
    if ( (unsigned int)o__configure_wide_argv_0((unsigned int)startup_argv_mode) == 0 )
    {
      __scrt_initialize_type_info();
      v3 = _scrt_initialize_winrt();
      configthreadlocale(v3);
      if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize() != 0 )
        o__initialize_wide_environment_0();
      _scrt_initialize_winrt();
      result = _scrt_initialize_mta();
      if ( (_DWORD)result == 0 )
        return result;
    }
  }
  _scrt_fastfail(7);
  JUMPOUT(0x1400015D0LL);
}


// ==================== 0x1400015e0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x140001600: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x140001620: __scrt_common_main_seh ====================
__int64 __fastcall _scrt_common_main_seh()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  char v2; // si
  __int64 v3; // rcx
  __int64 v5; // rcx
  _QWORD *dyn_tls_init_callback; // rax
  __int64 v7; // rcx
  void (__fastcall **v8)(_QWORD, __int64); // rbx
  _tls_callback_type *dyn_tls_dtor_callback; // rax
  _tls_callback_type *v10; // rbx
  wchar_t **initial_wide_environment; // rdi
  wchar_t **v12; // rbx
  int *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx

  if ( (unsigned __int8)_scrt_initialize_crt(1) == 0 )
  {
    _scrt_fastfail(7);
    goto LABEL_19;
  }
  v2 = 0;
  LOBYTE(v0) = _scrt_acquire_startup_lock(v1);
  v3 = (unsigned int)_scrt_current_native_startup_state;
  if ( _scrt_current_native_startup_state == 1 )
  {
LABEL_19:
    _scrt_fastfail(7);
    goto LABEL_20;
  }
  if ( _scrt_current_native_startup_state != 0 )
  {
    v2 = 1;
  }
  else
  {
    _scrt_current_native_startup_state = 1;
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) != 0 )
      return 255;
    initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
    _scrt_current_native_startup_state = 2;
  }
  LOBYTE(v3) = v0;
  _scrt_release_startup_lock(v3);
  dyn_tls_init_callback = (_QWORD *)_scrt_get_dyn_tls_init_callback(v5);
  v8 = (void (__fastcall **)(_QWORD, __int64))dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != 0 && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
    (*v8)(0, 2);
  dyn_tls_dtor_callback = (_tls_callback_type *)_scrt_get_dyn_tls_dtor_callback(v7);
  v10 = dyn_tls_dtor_callback;
  if ( *dyn_tls_dtor_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_dtor_callback) != 0 )
  {
    register_thread_local_exe_atexit_callback_0(*v10);
  }
  initial_wide_environment = get_initial_wide_environment();
  v12 = *_p___wargv();
  v13 = _p___argc();
  v0 = wmain((unsigned int)*v13, v12, initial_wide_environment);
  if ( (unsigned __int8)_scrt_is_managed_app(v14) == 0 )
LABEL_20:
    o_exit_0(v0);
  if ( v2 == 0 )
    o__cexit_0(v15);
  LOBYTE(v15) = 1;
  _scrt_uninitialize_crt(v15, 0);
  return v0;
}


// ==================== 0x1400017b0: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x140001804: __scrt_acquire_startup_lock ====================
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


// ==================== 0x140001844: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_14001A151 = 1;
  _isa_available_init();
  if ( (unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize)() == 0 )
    return 0;
  if ( (unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize)() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(0);
    return 0;
  }
  return 1;
}


// ==================== 0x140001884: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_14001A150 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x14000190ELL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_14001A138._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_14001A138._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_14001A138) != 0 )
    {
      return 0;
    }
    byte_14001A150 = 1;
  }
  return 1;
}


// ==================== 0x140001918: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x140000000] != 23117 )
    return false;
  v2 = (_DWORD *)(0x140000000LL + MEMORY[0x14000003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]) != 523 )
    return false;
  v3 = a1 - 0x140000000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x140000014LL + MEMORY[0x14000003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x140000006LL + MEMORY[0x14000003C])];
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


// ==================== 0x1400019b8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x1400019e4: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_14001A151 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x140001a14: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( Table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&Table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x140001a54: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140001b2c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x140001b38: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x140001b44: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140001b50: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x140001b64: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x140001b7c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140001ba0: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140001bb0: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140001bc0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140001bd0: __scrt_fastfail ====================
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


// ==================== 0x140001d38: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140001d44: __scrt_is_managed_app ====================
bool _scrt_is_managed_app()
{
  HMODULE ModuleHandleW; // rax
  char *v1; // rcx

  ModuleHandleW = GetModuleHandleW(nullptr);
  return ModuleHandleW != nullptr
      && *(_WORD *)ModuleHandleW == 23117
      && *(_DWORD *)(v1 = (char *)ModuleHandleW + *((int *)ModuleHandleW + 15)) == 17744
      && *((_WORD *)v1 + 12) == 523
      && *((_DWORD *)v1 + 33) > 0xEu
      && *((_DWORD *)v1 + 62) != 0;
}


// ==================== 0x140001d9c: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140001db0: __scrt_unhandled_exception_filter ====================
__int64 __fastcall _scrt_unhandled_exception_filter(_QWORD *a1)
{
  _DWORD *v1; // rbx
  int v3; // edx
  __int64 v5; // rbx

  v1 = (_DWORD *)*a1;
  if ( *(_DWORD *)*a1 == -529697949 && v1[6] == 4 )
  {
    v3 = v1[8];
    if ( (unsigned int)(v3 - 429065504) <= 2 || v3 == 26820608 )
    {
      *(_QWORD *)_current_exception_0() = v1;
      v5 = a1[1];
      *(_QWORD *)_current_exception_context_0() = v5;
      o_terminate_0();
      JUMPOUT(0x140001E0ALL);
    }
  }
  return 0;
}


// ==================== 0x140001ea8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140001fc8: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}


// ==================== 0x140001fe4: __report_securityfailure ====================
void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&GS_ContextRecord);
  GS_ContextRecord.Rip = retaddr;
  GS_ContextRecord.Rsp = (DWORD64)&v2;
  qword_14001A190 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_14001A184 = 1;
  dword_14001A198 = 1;
  unk_14001A1A0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}


// ==================== 0x140002088: capture_current_context ====================
struct _IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rdi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
  if ( result != nullptr )
    return (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
                                                     0,
                                                     ImageBase,
                                                     Rip,
                                                     result,
                                                     ContextRecord,
                                                     &HandlerData,
                                                     &EstablisherFrame,
                                                     nullptr);
  return result;
}


// ==================== 0x14000210c: capture_previous_context ====================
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


// ==================== 0x140002198: __isa_available_init ====================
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


// ==================== 0x14000234c: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x140002366: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x140002372: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x14000237e: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x14000238a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x1400023a2: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x1400023ae: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x1400023ba: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x1400023c6: _o___stdio_common_vsnprintf_s_0 ====================
// attributes: thunk
__int64 o___stdio_common_vsnprintf_s_0()
{
  return _o___stdio_common_vsnprintf_s();
}


// ==================== 0x1400023d2: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x1400023de: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x1400023ea: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x1400023f6: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x140002402: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x14000240e: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x14000241a: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x140002426: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x140002432: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x14000243e: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x14000244a: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x140002456: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002462: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x14000246e: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x14000247a: _o_ceil_0 ====================
// attributes: thunk
__int64 o_ceil_0()
{
  return _o_ceil();
}


// ==================== 0x140002486: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140002492: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x14000249e: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1400024aa: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x1400024b6: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x1400024c2: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x1400024dc: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = o_malloc_0(Size);
    if ( v2 != nullptr || (unsigned int)o__callnewh_0() == 0 )
      break;
  }
  return v2;
}


// ==================== 0x14000251c: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x140002528: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140002533: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x14000253f: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x14000254c: _vsnprintf_s ====================
int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  int result; // eax

  _local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0();
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x1400025c0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}


// ==================== 0x140002600: ?FreeHeapForHashTable@@YAXPEAX0@Z ====================
void __fastcall FreeHeapForHashTable(void *a1, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x140002640: RpcCloseSecureSection ====================
__int64 __fastcall RpcCloseSecureSection(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned int v3; // edi
  unsigned __int8 *v5; // r9
  __int64 v6; // rsi
  __int64 i; // r10
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r10
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD *j; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v16; // [rsp+20h] [rbp-28h]

  v3 = 0;
  v5 = a3;
  v6 = 314159;
  for ( i = 2; i != 0; --i )
  {
    v8 = *v5;
    v5 += 8;
    v6 = *(v5 - 1)
       + 37
       * (*(v5 - 2)
        + 37
        * (*(v5 - 3) + 37 * (*(v5 - 4) + 37 * (*(v5 - 5) + 37 * (*(v5 - 6) + 37 * (*(v5 - 7) + 37 * (v8 + 37 * v6)))))));
  }
  AcquireSRWLockExclusive(&SectionTableLock);
  v9 = nullptr;
  v10 = -1LL << (dword_14001A704 & 0x1F);
  v11 = v10 & v6;
LABEL_4:
  if ( v9 != nullptr )
    goto LABEL_7;
  if ( (unsigned int)dword_14001A704 >> 5 != 0 )
  {
    v9 = (char *)qword_14001A708
       + 8
       * ((37
         * (BYTE6(v11)
          + 37
          * (BYTE5(v11)
           + 37
           * (BYTE4(v11)
            + 37 * (BYTE3(v11) + 37 * (BYTE2(v11) + 37 * (BYTE1(v11) + 37 * ((unsigned __int8)v11 + 11623883)))))))
         + HIBYTE(v11))
        & (((unsigned int)dword_14001A704 >> 5) - 1));
LABEL_7:
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
      if ( ((unsigned __int8)v9 & 1) != 0 )
        break;
      if ( v11 == (v10 & v9[1]) )
      {
        if ( v9 == nullptr )
          break;
        v12 = v9[2] - *(_QWORD *)a3;
        if ( v12 == 0 )
          v12 = v9[3] - *((_QWORD *)a3 + 1);
        if ( v12 == 0 )
        {
          v16 = v10 & v9[1];
          for ( j = (char *)qword_14001A708
                  + 8
                  * ((37
                    * (BYTE6(v16)
                     + 37
                     * (BYTE5(v16)
                      + 37
                      * (BYTE4(v16)
                       + 37
                       * (BYTE3(v16) + 37 * (BYTE2(v16) + 37 * (BYTE1(v16) + 37 * ((unsigned __int8)v16 + 11623883)))))))
                    + HIBYTE(v16))
                   & (((unsigned int)dword_14001A704 >> 5) - 1)); (*j & 1) == 0; j = (_QWORD *)*j )
          {
            if ( (_QWORD *)*j == v9 )
            {
              *j = *v9;
              --SectionTable;
              *v9 |= 0x8000000000000002uLL;
              break;
            }
          }
          CloseHandle((HANDLE)v9[4]);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v9);
          goto LABEL_20;
        }
        goto LABEL_4;
      }
    }
  }
  v3 = 0x8000FFFF;
LABEL_20:
  ReleaseSRWLockExclusive(&SectionTableLock);
  return v3;
}


// ==================== 0x1400028f0: RpcCopySecureSection ====================
__int64 RpcCopySecureSection()
{
  return 2147500033LL;
}


// ==================== 0x140002900: RpcCreateSecureSection ====================
__int64 __fastcall RpcCreateSecureSection(__int64 a1, __int64 a2, __m128i *a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned int v6; // esi
  HANDLE ProcessHeap; // rax
  __m128i *v8; // rax
  __int64 *v9; // r14
  __m128i *v10; // rdi
  __int64 v11; // rcx
  __m128i v12; // xmm0
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  signed int LastError; // eax
  unsigned int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // rbx
  char *v20; // r8
  char i; // cl
  unsigned __int64 v22; // rcx
  char v23; // dl
  unsigned int v24; // edi
  __int64 v25; // r10
  _QWORD *v26; // r15
  _QWORD *v27; // r9
  __int64 v28; // rdx
  void *v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rdi
  void *v33; // rcx
  HANDLE v34; // rax
  __int64 v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  int v37; // [rsp+38h] [rbp-60h] BYREF
  __m128i v38; // [rsp+3Ch] [rbp-5Ch]
  __m128i v39; // [rsp+4Ch] [rbp-4Ch]

  v4 = a4;
  v6 = 0;
  v38 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (__m128i *)HeapAlloc(ProcessHeap, 0, 0x28u);
  v9 = (__int64 *)v8;
  if ( v8 == nullptr )
    return (unsigned int)-2147024882;
  v8->m128i_i64[0] = 0;
  v10 = a3;
  v8[2].m128i_i64[0] = 0;
  v11 = 314159;
  v12 = *a3;
  v13 = 2;
  v8[1] = *a3;
  do
  {
    v14 = v10->m128i_u8[0];
    v10 = (__m128i *)((char *)v10 + 8);
    v11 = v10[-1].m128i_u8[15]
        + 37
        * (v10[-1].m128i_u8[14]
         + 37
         * (v10[-1].m128i_u8[13]
          + 37
          * (v10[-1].m128i_u8[12]
           + 37
           * (v10[-1].m128i_u8[11] + 37 * (v10[-1].m128i_u8[10] + 37 * (v10[-1].m128i_u8[9] + 37 * (v14 + 37 * v11)))))));
    --v13;
  }
  while ( v13 != 0 );
  v9[1] = v11;
  v37 = 36;
  v39 = (__m128i)SECURE_CAMERA_SCENARIO_GUID;
  v38 = v12;
  v15 = CreateSecureSection(&v37, 4, 4, v4, 0);
  v9[4] = v15;
  if ( v15 != 0 )
  {
    AcquireSRWLockExclusive(&SectionTableLock);
    v17 = dword_14001A704;
    v18 = 2 * ((unsigned int)dword_14001A704 >> 5);
    if ( SectionTable >= v18 )
    {
      v19 = v18;
      if ( v18 < 4 )
        v19 = 4;
      v20 = (char *)MIDL_user_allocate(8LL * (unsigned int)v19);
      if ( v20 != nullptr )
      {
        if ( (((_DWORD)v19 - 1) & (unsigned int)v19) != 0 )
        {
          for ( i = -1; (_DWORD)v19 != 0; LODWORD(v19) = (unsigned int)v19 >> 1 )
            ++i;
          v19 = (unsigned int)(1 << i);
        }
        if ( (unsigned int)v19 > 0x4000000 )
          v19 = 0x4000000;
        v22 = (unsigned int)v19;
        if ( v20 > &v20[8 * v19] )
          v22 = 0;
        if ( v22 != 0 )
          memset64(v20, (unsigned __int64)&SectionTable + 1, v22);
        v23 = dword_14001A704;
        v24 = 0;
        v25 = -1LL << (dword_14001A704 & 0x1F);
        if ( (dword_14001A704 & 0xFFFFFFE0) != 0 )
        {
          do
          {
            v26 = qword_14001A708;
            while ( 1 )
            {
              v27 = (_QWORD *)v26[v24];
              if ( ((unsigned __int8)v27 & 1) != 0 )
                break;
              v26[v24] = *v27;
              v35 = v25 & v27[1];
              v28 = (37
                   * (BYTE6(v35)
                    + 37
                    * (BYTE5(v35)
                     + 37
                     * (BYTE4(v35)
                      + 37
                      * (BYTE3(v35) + 37 * (BYTE2(v35) + 37 * (BYTE1(v35) + 37 * ((unsigned __int8)v35 + 11623883)))))))
                   + HIBYTE(v35))
                  & (unsigned int)(v19 - 1);
              *v27 = *(_QWORD *)&v20[8 * v28];
              *(_QWORD *)&v20[8 * v28] = v27;
            }
            v23 = dword_14001A704;
            ++v24;
          }
          while ( v24 < (unsigned int)dword_14001A704 >> 5 );
        }
        v29 = qword_14001A708;
        v17 = v23 & 0x1F | (32 * v19);
        qword_14001A708 = v20;
        dword_14001A704 = v17;
        if ( v29 != nullptr )
        {
          FreeHeapForHashTable(v29, nullptr);
          v17 = dword_14001A704;
        }
      }
      else
      {
        v17 = dword_14001A704;
        if ( (dword_14001A704 & 0xFFFFFFE0) == 0 )
        {
          ReleaseSRWLockExclusive(&SectionTableLock);
          v6 = 0x8007000E;
LABEL_35:
          v33 = (void *)v9[4];
          if ( v33 != nullptr )
            CloseHandle(v33);
          v34 = GetProcessHeap();
          HeapFree(v34, 0, v9);
          return v6;
        }
      }
    }
    v36 = v9[1] & (-1LL << (v17 & 0x1F));
    v30 = qword_14001A708;
    v31 = (HIBYTE(v36)
         + 37
         * (BYTE6(v36)
          + 37
          * (BYTE5(v36)
           + 37
           * (BYTE4(v36)
            + 37 * (BYTE3(v36) + 37 * (BYTE2(v36) + 37 * (BYTE1(v36) + 37 * ((unsigned __int8)v36 + 11623883))))))))
        & ((v17 >> 5) - 1);
    *v9 = *((_QWORD *)qword_14001A708 + v31);
    v30[v31] = v9;
    ++SectionTable;
    ReleaseSRWLockExclusive(&SectionTableLock);
    return v6;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_35;
  return v6;
}


// ==================== 0x140002dac: ?GetSecureBuffer@@YAPEAEU_GUID@@KKPEAPEAX@Z ====================
unsigned __int8 *__fastcall GetSecureBuffer(__m128i *a1, unsigned int a2, DWORD a3, void **a4)
{
  SIZE_T dwNumberOfBytesToMap; // r14
  LPVOID v8; // rdi
  void *v9; // rax
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const char *v16; // [rsp+30h] [rbp-48h] BYREF
  const char *v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h] BYREF
  __m128i v19; // [rsp+44h] [rbp-34h]
  __m128i v20; // [rsp+54h] [rbp-24h]

  v19 = *a1;
  dwNumberOfBytesToMap = a2;
  v8 = nullptr;
  v20 = (__m128i)SECURE_CAMERA_SCENARIO_GUID;
  v18 = 36;
  v9 = (void *)OpenSecureSection(&v18);
  *a4 = v9;
  if ( v9 != nullptr )
  {
    v8 = MapViewOfFile(v9, a3, 0, 0, dwNumberOfBytesToMap);
    if ( v8 == nullptr && (unsigned int)dword_14001A018 > 2 )
    {
      v16 = (const char *)a1;
      v17 = "Failed to map secure section";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
        v12,
        &unk_14001749D,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByRef<16> *)&v16);
    }
  }
  else if ( (unsigned int)dword_14001A018 > 2 )
  {
    v17 = (const char *)a1;
    v16 = "Failed to open secure section";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
      nullptr,
      &unk_14001749D,
      v10,
      v11,
      (const struct _tlgWrapSz<char> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v17);
  }
  return (unsigned __int8 *)v8;
}


// ==================== 0x140002eb8: ?MFGetSecureBufferOffsetAndTimeStamp@@YAJPEAEKPEA_KPEAK1@Z ====================
__int64 __fastcall MFGetSecureBufferOffsetAndTimeStamp(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        unsigned __int64 *a5)
{
  unsigned int v6; // edi
  unsigned int v7; // r11d
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // rbx
  int v10; // esi
  int v11; // r14d
  unsigned __int64 v12; // r15
  unsigned int v14; // edx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-71h] BYREF
  int v20; // [rsp+34h] [rbp-6Dh] BYREF
  unsigned __int8 *v21; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-61h] BYREF
  char v23[32]; // [rsp+50h] [rbp-51h] BYREF
  unsigned int *v24; // [rsp+70h] [rbp-31h]
  int v25; // [rsp+78h] [rbp-29h]
  int v26; // [rsp+7Ch] [rbp-25h]
  int *v27; // [rsp+80h] [rbp-21h]
  int v28; // [rsp+88h] [rbp-19h]
  int v29; // [rsp+8Ch] [rbp-15h]
  unsigned __int64 *v30; // [rsp+90h] [rbp-11h]
  __int64 v31; // [rsp+98h] [rbp-9h]
  unsigned __int8 **v32; // [rsp+A0h] [rbp-1h]
  __int64 v33; // [rsp+A8h] [rbp+7h]

  v19 = a2;
  v6 = 0;
  v7 = a2;
  v8 = a1;
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a1 == nullptr )
    return 2147942487LL;
  if ( a3 == nullptr || a4 == nullptr || a5 == nullptr )
    return 2147500035LL;
  *a4 = 0;
  *a3 = 0;
  do
  {
    if ( v7 < 8 )
      break;
    v14 = *(_DWORD *)v8;
    if ( *(_DWORD *)v8 < 8u || v14 > v7 )
      break;
    v15 = *((_DWORD *)v8 + 1);
    if ( v15 != 0 )
    {
      v16 = v15 - 1;
      if ( v16 != 0 )
      {
        if ( v16 == 2 )
          v10 = 1;
      }
      else
      {
        v12 = *((_QWORD *)v8 + 1);
        v11 = 1;
      }
    }
    else
    {
      *a4 = v14 - 8;
      v9 = v8 + 8;
    }
    v17 = *(unsigned int *)v8;
    v7 -= v17;
    v8 += v17;
  }
  while ( v10 == 0 );
  if ( v9 != nullptr && v11 != 0 && *a4 != 0 && v10 != 0 )
  {
    *a5 = v12;
    *a3 = v9 - a1;
  }
  else
  {
    v6 = 0x8000FFFF;
  }
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    v18 = *a4;
    v29 = 0;
    v26 = 0;
    v20 = v18;
    v32 = &v21;
    v30 = &v22;
    v27 = &v20;
    v24 = &v19;
    v28 = 4;
    v25 = 4;
    v21 = v9;
    v22 = v12;
    v33 = 8;
    v31 = 8;
    tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_140017553, 0, 0, 6, v23);
  }
  return v6;
}


// ==================== 0x14000306c: ?SetSecureBufferAttribute@@YAJPEAEKK_KPEAPEAEW4_IUM_SECURE_BUFFER_ATTRIBUTE_ID@@@Z ====================
__int64 __fastcall SetSecureBufferAttribute(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 **a5,
        enum _IUM_SECURE_BUFFER_ATTRIBUTE_ID a6)
{
  __int64 v6; // r11
  unsigned __int64 v8; // rdx
  unsigned __int8 *v9; // rdx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx

  v6 = a2;
  if ( a1 == nullptr || a3 == 0 || a2 <= a3 )
    return 2147942487LL;
  if ( a2 - a3 < 0x21 )
    return 2147942522LL;
  if ( a5 != nullptr )
    *a5 = nullptr;
  switch ( a6 )
  {
    case 0:
      *((_DWORD *)a1 + 1) = 0;
      *(_DWORD *)a1 = a3 + 8;
      goto LABEL_17;
    case 1:
      v11 = *(unsigned int *)a1;
      if ( v11 <= v6 - 16 )
      {
        *(_DWORD *)&a1[v11 + 4] = 1;
        *(_DWORD *)&a1[v11] = 16;
        *(_QWORD *)&a1[v11 + 8] = a4;
        goto LABEL_17;
      }
      return 2147942487LL;
    case 3:
      v8 = *(unsigned int *)a1;
      if ( v8 <= v6 - 8 )
      {
        v9 = &a1[v8];
        v10 = *(unsigned int *)v9;
        if ( v10 <= v6 - 24 )
        {
          *(_DWORD *)&v9[v10 + 4] = 3;
          *(_DWORD *)&v9[v10] = 8;
          goto LABEL_17;
        }
      }
      return 2147942487LL;
    default:
LABEL_17:
      if ( a5 != nullptr )
        *a5 = a1 + 8;
      return 0;
  }
}


// ==================== 0x140003140: RpcCreateMJPEGSession ====================
void *__fastcall RpcCreateMJPEGSession(__int64 a1, GUID *a2)
{
  void *v2; // rbx
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  GUID v7; // xmm0
  const char *v8; // rax
  unsigned __int8 *SecureBuffer; // rsi
  _OWORD *v10; // rax
  void *v11; // rdx
  _QWORD v13[2]; // [rsp+38h] [rbp-9h] BYREF
  _GUID v14; // [rsp+48h] [rbp+7h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp+17h] BYREF
  HANDLE *p_hObject; // [rsp+60h] [rbp+1Fh] BYREF
  void *v17; // [rsp+68h] [rbp+27h] BYREF
  char v18; // [rsp+70h] [rbp+2Fh]
  UUID Uuid; // [rsp+78h] [rbp+37h] BYREF

  v2 = nullptr;
  hObject = nullptr;
  Uuid = GUID_00000000_0000_0000_0000_000000000000;
  if ( a2 == nullptr )
  {
LABEL_16:
    v14 = Uuid;
    RpcCloseSecureSection(0, 0, (unsigned __int8 *)&v14);
    if ( v2 != nullptr )
    {
      FreeHeapForHashTable(v2, v11);
      v2 = nullptr;
    }
    goto LABEL_18;
  }
  *a2 = GUID_00000000_0000_0000_0000_000000000000;
  if ( UuidCreate(&Uuid) != 0 )
    goto LABEL_14;
  v14 = Uuid;
  if ( (int)RpcCreateSecureSection(0, 0, (__m128i *)&v14, 0x10u) < 0 )
  {
    v7 = GUID_00000000_0000_0000_0000_000000000000;
    Uuid = GUID_00000000_0000_0000_0000_000000000000;
    if ( (unsigned int)dword_14001A018 <= 2 )
    {
LABEL_15:
      *a2 = v7;
      goto LABEL_16;
    }
    v8 = "Exiting";
    goto LABEL_13;
  }
  v17 = nullptr;
  p_hObject = &hObject;
  v18 = 1;
  v14 = Uuid;
  SecureBuffer = GetSecureBuffer((__m128i *)&v14, 0x10u, 2u, &v17);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)&p_hObject);
  v10 = MIDL_user_allocate(0x10u);
  v2 = v10;
  if ( SecureBuffer == nullptr || v10 == nullptr )
  {
    if ( (unsigned int)dword_14001A018 <= 2 )
    {
LABEL_14:
      v7 = GUID_00000000_0000_0000_0000_000000000000;
      goto LABEL_15;
    }
    v8 = "Failed to allocate memory for secure MJPEG session";
LABEL_13:
    *(_QWORD *)&v14.Data1 = v8;
    LODWORD(v13[0]) = -2147024882;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v4,
      &unk_140017517,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)v13);
    goto LABEL_14;
  }
  *(_OWORD *)SecureBuffer = 0;
  *v10 = 0;
  *v10 = Uuid;
  *((_QWORD *)SecureBuffer + 1) = v10;
  if ( dword_14001A018 != 0 )
  {
    *(_QWORD *)&v14.Data1 = &Uuid;
    v13[0] = "MJPEG Session created";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
      v4,
      &unk_1400174DC,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)v13,
      (const struct _tlgWrapperByRef<16> *)&v14);
  }
  *a2 = Uuid;
LABEL_18:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v2;
}


// ==================== 0x140003350: RpcDecodeOneMJPGFrameSecure ====================
__int64 __fastcall RpcDecodeOneMJPGFrameSecure(
        __int64 a1,
        _GUID *a2,
        _GUID *a3,
        unsigned int a4,
        unsigned int a5,
        tagBITMAPINFOHEADER *a6,
        __int64 a7,
        _GUID *a8,
        tagBITMAPINFOHEADER *a9)
{
  LPCVOID v11; // r12
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  unsigned __int8 *SecureBuffer; // r14
  signed int LastError; // eax
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  signed int v20; // ebx
  unsigned int v21; // ebx
  const struct _tlgProvider_t *v22; // rcx
  unsigned __int8 *v23; // r12
  signed int v24; // eax
  const struct _tlgProvider_t *v25; // rcx
  const char *v26; // rax
  const void *v27; // rdx
  void *v28; // rcx
  const struct _tlgProvider_t *v29; // rcx
  const _GUID *v30; // r8
  const _GUID *v31; // r9
  unsigned __int8 *v32; // r13
  signed int v33; // eax
  const struct _tlgProvider_t *v34; // rcx
  int v35; // eax
  char v36; // r14
  char v37; // al
  const struct _tlgProvider_t *v38; // rcx
  tagBITMAPINFOHEADER *v39; // rax
  const struct _tlgProvider_t *v40; // rcx
  const struct _tlgProvider_t *v41; // rcx
  struct _tlgWrapperByVal<4> *v42; // [rsp+40h] [rbp-1E8h]
  struct _tlgWrapperByVal<4> *v43; // [rsp+48h] [rbp-1E0h]
  unsigned int v44; // [rsp+50h] [rbp-1D8h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-1D4h] BYREF
  tagBITMAPINFOHEADER *v46; // [rsp+58h] [rbp-1D0h]
  LONG biHeight; // [rsp+60h] [rbp-1C8h] BYREF
  DWORD biWidth; // [rsp+64h] [rbp-1C4h] BYREF
  DWORD biSizeImage; // [rsp+68h] [rbp-1C0h] BYREF
  DWORD biSize; // [rsp+6Ch] [rbp-1BCh] BYREF
  LPCVOID lpBaseAddress; // [rsp+70h] [rbp-1B8h]
  LPCVOID v52; // [rsp+78h] [rbp-1B0h]
  void *v53; // [rsp+80h] [rbp-1A8h] BYREF
  int v54; // [rsp+88h] [rbp-1A0h]
  LONG biBitCount; // [rsp+8Ch] [rbp-19Ch] BYREF
  _GUID v56; // [rsp+90h] [rbp-198h] BYREF
  __m128i *v57; // [rsp+A0h] [rbp-188h] BYREF
  unsigned __int64 v58; // [rsp+A8h] [rbp-180h] BYREF
  unsigned __int64 v59; // [rsp+B0h] [rbp-178h] BYREF
  _GUID *v60; // [rsp+B8h] [rbp-170h] BYREF
  const char *v61; // [rsp+C0h] [rbp-168h] BYREF
  HANDLE hObject; // [rsp+C8h] [rbp-160h] BYREF
  HANDLE v63; // [rsp+D0h] [rbp-158h] BYREF
  _GUID v64; // [rsp+E0h] [rbp-148h] BYREF
  _GUID v65; // [rsp+F0h] [rbp-138h]
  __m128i v66; // [rsp+100h] [rbp-128h]
  _BYTE v67[32]; // [rsp+110h] [rbp-118h] BYREF
  _GUID *v68; // [rsp+130h] [rbp-F8h]
  __int64 v69; // [rsp+138h] [rbp-F0h]
  void **v70; // [rsp+140h] [rbp-E8h]
  __int64 v71; // [rsp+148h] [rbp-E0h]
  DWORD *p_biSize; // [rsp+150h] [rbp-D8h]
  __int64 v73; // [rsp+158h] [rbp-D0h]
  unsigned int *p_Data1; // [rsp+160h] [rbp-C8h]
  __int64 v75; // [rsp+168h] [rbp-C0h]
  char v76[32]; // [rsp+170h] [rbp-B8h] BYREF
  unsigned __int64 *v77; // [rsp+190h] [rbp-98h]
  __int64 v78; // [rsp+198h] [rbp-90h]
  unsigned __int64 *v79; // [rsp+1A0h] [rbp-88h]
  __int64 v80; // [rsp+1A8h] [rbp-80h]
  unsigned int *v81; // [rsp+1B0h] [rbp-78h]
  __int64 v82; // [rsp+1B8h] [rbp-70h]
  LONG *p_biBitCount; // [rsp+1C0h] [rbp-68h]
  __int64 v84; // [rsp+1C8h] [rbp-60h]
  LONG *p_biHeight; // [rsp+1D0h] [rbp-58h]
  __int64 v86; // [rsp+1D8h] [rbp-50h]

  v57 = (__m128i *)a3;
  v45 = a5;
  v46 = a6;
  v61 = (const char *)a6;
  v60 = a8;
  hObject = nullptr;
  v63 = nullptr;
  v53 = nullptr;
  lpBaseAddress = nullptr;
  v11 = nullptr;
  v52 = nullptr;
  v59 = 0;
  v44 = 0;
  v58 = 0;
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    p_Data1 = &a8->Data1;
    v75 = 16;
    p_biSize = &a3->Data1;
    v73 = 16;
    v70 = (void **)a2;
    v71 = 16;
    v68 = (_GUID *)"Entering";
    v69 = 9;
    tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_140017418, 0, 0, 6, v67);
    a3 = (_GUID *)v57;
  }
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0 )
    return 2147942487LL;
  v64 = *a3;
  SecureBuffer = GetSecureBuffer((__m128i *)&v64, a4, 6u, &hObject);
  if ( SecureBuffer == nullptr )
  {
    LastError = GetLastError();
    v20 = LastError;
    if ( LastError > 0 )
      v20 = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)dword_14001A018 > 2 )
    {
      v45 = v20;
      v57 = (__m128i *)"Failed to secure source buffer ptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v17,
        &unk_1400171D2,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v57,
        (const struct _tlgWrapperByVal<4> *)&v45);
    }
LABEL_63:
    v28 = nullptr;
    goto LABEL_64;
  }
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    biBitCount = v46->biBitCount;
    biHeight = v46->biHeight;
    biWidth = v46->biWidth;
    biSizeImage = v46->biSizeImage;
    biSize = v46->biSize;
    *(_QWORD *)&v56.Data1 = "Successfully mapped source secure buffer";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v46,
      &unk_1400173B6,
      v13,
      v14,
      (const struct _tlgWrapSz<char> *)&v56,
      (const struct _tlgWrapperByVal<4> *)&biSize,
      (const struct _tlgWrapperByVal<4> *)&biSizeImage,
      (const struct _tlgWrapperByVal<4> *)&biWidth,
      (const struct _tlgWrapperByVal<4> *)&biHeight,
      (const struct _tlgWrapperByVal<4> *)&biBitCount);
  }
  v20 = MFGetSecureBufferOffsetAndTimeStamp(SecureBuffer, a4, &v59, &v44, &v58);
  if ( v20 < 0 )
    goto LABEL_63;
  lpBaseAddress = &SecureBuffer[v59];
  *(_QWORD *)&v64.Data1 = &SecureBuffer[v59];
  v56 = *v60;
  v21 = v45;
  v23 = GetSecureBuffer((__m128i *)&v56, v45, 2u, &v63);
  if ( v23 == nullptr )
  {
    v24 = GetLastError();
    v20 = v24;
    if ( v24 > 0 )
      v20 = (unsigned __int16)v24 | 0x80070000;
    if ( (unsigned int)dword_14001A018 <= 2 )
      goto LABEL_20;
    v44 = v20;
    v26 = "Failed to secure dest buffer ptr";
    v27 = &unk_1400171D2;
    goto LABEL_19;
  }
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    v44 = a9->biBitCount;
    biSize = a9->biHeight;
    biSizeImage = a9->biWidth;
    biWidth = v46->biSize;
    biHeight = a9->biSizeImage;
    *(_QWORD *)&v56.Data1 = "Successfully mapped destination secure buffer";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v22,
      &unk_140017354,
      v18,
      v19,
      (const struct _tlgWrapSz<char> *)&v56,
      (const struct _tlgWrapperByVal<4> *)&biHeight,
      (const struct _tlgWrapperByVal<4> *)&biWidth,
      (const struct _tlgWrapperByVal<4> *)&biSizeImage,
      (const struct _tlgWrapperByVal<4> *)&biSize,
      (const struct _tlgWrapperByVal<4> *)&v44);
  }
  v25 = (const struct _tlgProvider_t *)a9->biSizeImage;
  if ( (_DWORD)v25 != 0 && v21 > (unsigned int)v25 )
  {
    if ( v21 - (unsigned int)v25 >= 0x21 )
    {
      *((_DWORD *)v23 + 1) = 0;
      *(_DWORD *)v23 = (_DWORD)v25 + 8;
      v52 = v23 + 8;
      v20 = 0;
    }
    else
    {
      v20 = -2147024774;
    }
  }
  else
  {
    v20 = -2147024809;
  }
  if ( v20 >= 0 )
  {
    v56 = *a2;
    v32 = GetSecureBuffer((__m128i *)&v56, 0x10u, 6u, &v53);
    if ( v32 != nullptr )
    {
      v35 = dword_14001A018;
      if ( (unsigned int)dword_14001A018 > 5 )
      {
        v53 = v32;
        *(_QWORD *)&v56.Data1 = "Context passed in. Decode started.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
          v29,
          &unk_140017313,
          v30,
          v31,
          (const struct _tlgWrapSz<char> *)&v56,
          (const struct _tlgWrapperByVal<8> *)&v53);
        v35 = dword_14001A018;
      }
      if ( v35 != 0 )
      {
        if ( (qword_14001A028 & 0x400000000000LL) != 0 && (qword_14001A030 & 0x400000000000LL) == qword_14001A030 )
        {
          v36 = 1;
          v37 = 1;
        }
        else
        {
          v37 = 0;
          v36 = 1;
        }
        if ( v37 != 0 )
        {
          v44 = a9->biHeight;
          biSize = a9->biWidth;
          v53 = (void *)50333696;
          *(_QWORD *)&v56.Data1 = v32;
          p_Data1 = &v44;
          v75 = 4;
          p_biSize = &biSize;
          v73 = 4;
          v70 = &v53;
          v71 = 8;
          v68 = &v56;
          v69 = 8;
          tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_1400172B7, 0, 0, 6, v67);
        }
      }
      else
      {
        v36 = 1;
      }
      v65 = *v60;
      v66 = *v57;
      v54 = DecodeOneMJPGFrameSecure(
              (int)v32,
              (int)lpBaseAddress,
              v46->biSizeImage,
              (int)v52,
              a9->biSizeImage,
              a9->biWidth * (a9->biBitCount >> 3),
              v46,
              a9,
              (__int64)v42,
              (__int64)v43);
      if ( v54 < 0
        || (v20 = SetSecureBufferAttribute(
                    v23,
                    v45,
                    a9->biSizeImage,
                    v58,
                    nullptr,
                    (enum _IUM_SECURE_BUFFER_ATTRIBUTE_ID)1),
            v54 = v20,
            v20 >= 0) )
      {
        v20 = SetSecureBufferAttribute(v23, v45, a9->biSizeImage, v58, nullptr, (enum _IUM_SECURE_BUFFER_ATTRIBUTE_ID)3);
        v54 = v20;
        if ( v20 >= 0 )
        {
          if ( dword_14001A018 != 0 )
          {
            if ( (qword_14001A028 & 0x400000000000LL) == 0 || (qword_14001A030 & 0x400000000000LL) != qword_14001A030 )
              v36 = 0;
            if ( v36 != 0 )
            {
              biHeight = v20;
              biBitCount = a9->biHeight;
              v45 = a9->biWidth;
              v59 = 50333696;
              v58 = (unsigned __int64)v32;
              p_biHeight = &biHeight;
              v86 = 4;
              p_biBitCount = &biBitCount;
              v84 = 4;
              v81 = &v45;
              v82 = 4;
              v79 = &v59;
              v80 = 8;
              v77 = &v58;
              v78 = 8;
              tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_140017214, 0, 0, 7, v76);
            }
          }
          v28 = (void *)lpBaseAddress;
          v11 = v52;
          v39 = v46;
        }
        else
        {
          if ( (unsigned int)dword_14001A018 > 2 )
          {
            biWidth = a9->biSizeImage;
            v60 = (_GUID *)"Error in Setting Terminator Attribute.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              v40,
              &unk_140017273,
              v18,
              v19,
              (const struct _tlgWrapSz<char> *)&v60,
              (const struct _tlgWrapperByVal<4> *)&biWidth);
          }
          v28 = (void *)lpBaseAddress;
          v11 = v52;
          v39 = v46;
        }
      }
      else
      {
        if ( (unsigned int)dword_14001A018 > 2 )
        {
          biSizeImage = a9->biSizeImage;
          v57 = (__m128i *)"Error in Setting TimeStamp Attribute.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v38,
            &unk_140017273,
            v18,
            v19,
            (const struct _tlgWrapSz<char> *)&v57,
            (const struct _tlgWrapperByVal<4> *)&biSizeImage);
        }
        v28 = (void *)lpBaseAddress;
        v11 = v52;
        v39 = v46;
      }
      goto LABEL_65;
    }
    v33 = GetLastError();
    v20 = v33;
    if ( v33 > 0 )
      v20 = (unsigned __int16)v33 | 0x80070000;
    if ( (unsigned int)dword_14001A018 > 2 )
    {
      v44 = v20;
      v53 = "Failed to get secure context buffer";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v34,
        &unk_1400171D2,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v53,
        (const struct _tlgWrapperByVal<4> *)&v44);
    }
    goto LABEL_20;
  }
  if ( (unsigned int)dword_14001A018 > 2 )
  {
    v44 = a9->biSizeImage;
    v26 = "Error in Setting FrameBuffer Attribute.";
    v27 = &unk_140017273;
LABEL_19:
    *(_QWORD *)&v56.Data1 = v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v25,
      v27,
      v18,
      v19,
      (const struct _tlgWrapSz<char> *)&v56,
      (const struct _tlgWrapperByVal<4> *)&v44);
  }
LABEL_20:
  v28 = (void *)lpBaseAddress;
  v11 = v52;
LABEL_64:
  v39 = v46;
LABEL_65:
  if ( v28 != nullptr )
  {
    memset_0(v28, 0, v39->biSizeImage);
    UnmapViewOfFile(lpBaseAddress);
  }
  if ( hObject != nullptr )
    CloseHandle(hObject);
  if ( v11 != nullptr )
    UnmapViewOfFile(v11);
  v41 = (const struct _tlgProvider_t *)v63;
  if ( v63 != nullptr )
    CloseHandle(v63);
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    v44 = v20;
    v61 = "Exiting";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v41,
      &unk_140017190,
      v18,
      v19,
      (const struct _tlgWrapSz<char> *)&v61,
      (const struct _tlgWrapperByVal<4> *)&v44);
  }
  return (unsigned int)v20;
}


// ==================== 0x140003d80: RpcDeleteMJPEGSession ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RpcDeleteMJPEGSession(__int64 a1, _GUID *a2)
{
  unsigned __int8 *SecureBuffer; // rdi
  void *v4; // rdx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  struct INSTINFO *v8; // rbx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const char *v12; // [rsp+30h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-38h] BYREF
  _GUID v14; // [rsp+40h] [rbp-30h] BYREF
  HANDLE *p_hObject; // [rsp+50h] [rbp-20h] BYREF
  void *v16; // [rsp+58h] [rbp-18h] BYREF
  char v17; // [rsp+60h] [rbp-10h]

  hObject = nullptr;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u && *(_QWORD *)a2->Data4 == 0 )
    return 2147942487LL;
  p_hObject = &hObject;
  v16 = nullptr;
  v17 = 1;
  v14 = *a2;
  SecureBuffer = GetSecureBuffer((__m128i *)&v14, 0x10u, 4u, &v16);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)&p_hObject);
  if ( SecureBuffer != nullptr )
  {
    v8 = *(struct INSTINFO **)SecureBuffer;
    if ( *(_QWORD *)SecureBuffer != 0 && *((_BYTE *)v8 + 13640) == 1 )
    {
      DeallocateMJPEGDecoderMemory(*(struct INSTINFO **)SecureBuffer);
      MFBUFFER::CAllocatedBuffer::~CAllocatedBuffer((struct INSTINFO *)((char *)v8 + 13624));
      operator delete(v8);
    }
    FreeHeapForHashTable(*((void **)SecureBuffer + 1), v4);
    *((_QWORD *)SecureBuffer + 1) = 0;
    if ( (unsigned int)dword_14001A018 > 5 )
    {
      *(_QWORD *)&v14.Data1 = SecureBuffer;
      v12 = "Deleted MJPEG context";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
        v9,
        &unk_140017119,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<8> *)&v14);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0;
  }
  else
  {
    if ( (unsigned int)dword_14001A018 > 2 )
    {
      LODWORD(v12) = -2147418113;
      *(_QWORD *)&v14.Data1 = "Failed to get the secure buffer for the decoding context";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v5,
        &unk_140017154,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 2147549183LL;
  }
}


// ==================== 0x140003f04: ?Initialize@@YA_NPEAG@Z ====================
bool __fastcall Initialize(RPC_WSTR Endpoint)
{
  bool result; // al

  ExitEvent = CreateEventW(nullptr, true, false, nullptr);
  result = ExitEvent != nullptr
        && (SectionTable = 0,
            qword_14001A708 = nullptr,
            dword_14001A704 = 0,
            RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, Endpoint, nullptr) == 0)
        && RpcServerRegisterIf(&unk_140012600, nullptr, nullptr) == 0
        && RpcServerListen(1u, 0x4D2u, 1u) == 0;
  return result;
}


// ==================== 0x140003fc0: FSISO_CONNECTION_rundown ====================
BOOL FSISO_CONNECTION_rundown()
{
  return SetEvent(ExitEvent);
}


// ==================== 0x140003fe0: MJPEG_SESSION_rundown ====================
// attributes: thunk
void __fastcall MJPEG_SESSION_rundown(void *a1, void *a2)
{
  FreeHeapForHashTable(a1, a2);
}


// ==================== 0x140003ff0: RpcDestroyFsIsoConnection ====================
__int64 __fastcall RpcDestroyFsIsoConnection(__int64 a1, _QWORD *a2)
{
  HANDLE v2; // rcx

  v2 = ExitEvent;
  *a2 = 0;
  SetEvent(v2);
  return 0;
}


// ==================== 0x140004020: RpcEstablishFsIsoConnection ====================
int *RpcEstablishFsIsoConnection()
{
  int *result; // rax

  result = &ConnectionEstablished;
  if ( _InterlockedCompareExchange(&ConnectionEstablished, 1, 0) != 0 )
    return nullptr;
  return result;
}


// ==================== 0x140004054: wmain ====================
__int64 __fastcall wmain(int a1, __int64 a2)
{
  REGHANDLE v2; // rcx
  GUID ProviderId; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-48h] BYREF
  const char *v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  if ( a1 != 2 || !Initialize(*(RPC_WSTR *)(a2 + 8)) )
    return 1;
  ProviderId = *((GUID *)off_14001A020 - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_14001A040 = 0;
  if ( EventRegister(&ProviderId, tlgEnableCallback, &dword_14001A018, &RegHandle) == 0 )
    EventSetInformation(RegHandle, 2, off_14001A020, *(unsigned __int16 *)off_14001A020);
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    v8 = 0;
    v6 = "Tracelog provider registered";
    v7 = 29;
    tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_1400175DC, 0, 0, 3, v5);
  }
  WaitForSingleObject(ExitEvent, 0xFFFFFFFF);
  if ( (unsigned int)dword_14001A018 > 5 )
  {
    v8 = 0;
    v6 = "Tracelog provider unregistered";
    v7 = 31;
    tlgWriteTransfer_EventWriteTransfer(&dword_14001A018, &unk_1400175DC, 0, 0, 3, v5);
  }
  v2 = RegHandle;
  RegHandle = 0;
  dword_14001A018 = 0;
  EventUnregister(v2);
  RpcMgmtStopServerListening(nullptr);
  RpcServerUnregisterIf(&unk_140012600, nullptr, 0);
  return 0;
}


// ==================== 0x14000426c: ?Alloc@CAllocatedBuffer@MFBUFFER@@QEAAJ_K_N@Z ====================
__int64 __fastcall MFBUFFER::CAllocatedBuffer::Alloc(MFBUFFER::CAllocatedBuffer *this)
{
  void *v1; // rbp
  unsigned int v2; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax
  LPVOID v6; // rax

  v1 = *(void **)this;
  v2 = 0;
  if ( *(_QWORD *)this != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
  }
  v5 = GetProcessHeap();
  v6 = HeapAlloc(v5, 8u, 0x3FF70u);
  *(_QWORD *)this = v6;
  if ( v6 != nullptr )
    *((_QWORD *)this + 1) = 262000;
  else
    return (unsigned int)-2147024882;
  return v2;
}


// ==================== 0x140004310: DecodeOneMJPGFrameSecure ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall DecodeOneMJPGFrameSecure(
        _DWORD **a1,
        __int64 a2,
        DWORD a3,
        __int64 a4,
        int a5,
        int a6,
        tagBITMAPINFOHEADER *a7,
        tagBITMAPINFOHEADER *a8,
        _DWORD *a9,
        __int64 a10)
{
  unsigned int v12; // ebx
  _DWORD *v13; // rdi
  _DWORD *v14; // rax
  void *v16; // rax
  void *v17; // rsi
  HANDLE ProcessHeap; // rax
  tagBITMAPINFOHEADER *v19; // r15
  DWORD *p_biSizeImage; // rsi
  DWORD biSizeImage; // r14d
  tagBITMAPINFOHEADER *v22; // r13
  LONG biWidth; // r12d
  _QWORD v24[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v25[13]; // [rsp+40h] [rbp-68h] BYREF
  int v26; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+10h]
  __int64 v28; // [rsp+C8h] [rbp+20h]

  v28 = a4;
  v27 = a2;
  v12 = 0;
  v26 = 0;
  v13 = *a1;
  if ( *a1 != nullptr )
  {
    if ( *((_BYTE *)v13 + 13640) != 0 )
      goto LABEL_15;
  }
  else
  {
    v14 = operator new(0x3550u);
    v13 = v14;
    a9 = v14;
    if ( v14 != nullptr )
    {
      *((_QWORD *)v14 + 1703) = 0;
      *((_QWORD *)v14 + 1704) = 0;
    }
    else
    {
      v13 = nullptr;
    }
    memset_0(v13, 0, 0x3550u);
    if ( v13 == nullptr )
      return 2147942414LL;
    v16 = operator new(0xA0u);
    *((_QWORD *)v13 + 784) = v16;
    if ( v16 == nullptr )
    {
      v17 = *((void **)v13 + 1703);
      if ( v17 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v17);
        *((_QWORD *)v13 + 1703) = 0;
      }
      *((_QWORD *)v13 + 1704) = 0;
      operator delete(v13);
      return 2147942414LL;
    }
  }
  *v13 = 3;
  *((_WORD *)v13 + 6776) = 0;
  *((_BYTE *)v13 + 13554) = 0;
  v13[3389] = 2;
  *((_QWORD *)v13 + 1695) = 1;
  v13[3392] = 16842752;
  if ( (unsigned int)AllocateMJPEGDecoderMemory((struct INSTINFO *)v13) != 0 )
  {
    DeallocateMJPEGDecoderMemory((struct INSTINFO *)v13);
    return 2147942414LL;
  }
  *((_BYTE *)v13 + 13640) = 1;
  *a1 = v13;
LABEL_15:
  v19 = a7;
  p_biSizeImage = &a7->biSizeImage;
  biSizeImage = a7->biSizeImage;
  LODWORD(a9) = biSizeImage;
  a7->biSizeImage = a3;
  v22 = a8;
  biWidth = a8->biWidth;
  a8->biWidth = v19->biWidth;
  if ( DecompressBegin((struct INSTINFO *)v13, v19, v22) != 0 )
  {
    v12 = 0x80004005;
  }
  else
  {
    v22->biWidth = biWidth;
    v25[0] = 0;
    v25[5] = 0;
    v25[1] = v19;
    v25[2] = v27;
    v25[3] = v22;
    v25[4] = v28;
    v24[0] = a5;
    v24[1] = v28;
    if ( (unsigned int)DecompressYUV422(v13, v25, a6, &v26, v24) != 0 )
    {
      v12 = 0xFFFFFFFE;
    }
    else if ( DecompressEnd((struct INSTINFO *)v13) != 0 )
    {
      v12 = 0x80004005;
    }
  }
  *p_biSizeImage = biSizeImage;
  return v12;
}


// ==================== 0x140004560: ?AllocateMJPEGDecoderMemory@@YAJPEAUINSTINFO@@@Z ====================
__int64 __fastcall AllocateMJPEGDecoderMemory(struct INSTINFO *a1)
{
  unsigned int v1; // ebx
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  __int64 v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rbp
  void *v15; // rax
  _DWORD *v16; // rax

  v1 = 0;
  if ( a1 == nullptr )
    return 2147500037LL;
  DeallocateMJPEGDecoderMemory(a1);
  *((_BYTE *)a1 + 6348) = 0;
  v4 = calloc(1u, 0xA0u);
  *((_QWORD *)a1 + 784) = v4;
  if ( v4 == nullptr )
    return (unsigned int)-2147024882;
  if ( (int)MFBUFFER::CAllocatedBuffer::Alloc((struct INSTINFO *)((char *)a1 + 13624)) < 0 )
    return (unsigned int)-2147024882;
  v5 = calloc(1u, 0x26F0u);
  *((_QWORD *)a1 + 783) = v5;
  if ( v5 == nullptr )
    return (unsigned int)-2147024882;
  v6 = calloc(1u, 0x88u);
  *((_QWORD *)a1 + 782) = v6;
  if ( v6 == nullptr )
    return (unsigned int)-2147024882;
  if ( (int)decoder_my_upsampler_alloc((struct my_upsampler_tag **)a1 + 785) < 0 )
    return (unsigned int)-2147024882;
  v7 = calloc(1u, 0x28u);
  *((_QWORD *)a1 + 786) = v7;
  if ( v7 == nullptr )
    return (unsigned int)-2147024882;
  if ( (int)decoder_sample_range_limit_alloc((unsigned __int8 **)a1 + 787) < 0 )
    return (unsigned int)-2147024882;
  v8 = calloc(1u, 0x30u);
  *((_QWORD *)a1 + 789) = v8;
  if ( v8 == nullptr )
    return (unsigned int)-2147024882;
  v9 = calloc(1u, 0x2E0u);
  *((_QWORD *)a1 + 788) = v9;
  if ( v9 != nullptr
    && (v10 = calloc(1u, 0xB8u), *((_QWORD *)a1 + 790) = v10, v10 != nullptr)
    && (v11 = calloc(1u, 0x50u), *((_QWORD *)a1 + 791) = v11, v11 != nullptr)
    && (int)decoder_memory_mgr_ptr_alloc((struct my_memory_mgr_tag **)a1 + 792) >= 0 )
  {
    v12 = 0;
    v13 = (_QWORD *)((char *)a1 + 5120);
    v14 = 10;
    while ( 1 )
    {
      v15 = calloc(1u, 0x290u);
      *(v13 - 1) = v15;
      if ( v15 == nullptr )
        break;
      ++v12;
      *v13 = (((unsigned __int64)v15 + 256) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
      v13 += 12;
      if ( v12 >= 10 )
        goto LABEL_21;
    }
    v1 = 0x8007000E;
LABEL_21:
    memset_0((char *)a1 + 13224, 0, 0x140u);
    v16 = (_DWORD *)((char *)a1 + 13176);
    do
    {
      *(v16 - 10) = 0;
      *v16++ = 0;
      --v14;
    }
    while ( v14 != 0 );
    *((_DWORD *)a1 + 3304) = 0;
    *((_DWORD *)a1 + 3386) = 0;
    *((_DWORD *)a1 + 3387) = 0;
    *((_BYTE *)a1 + 6347) = 0;
    *((_BYTE *)a1 + 6344) = 0;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}


// ==================== 0x1400047c0: ?DeallocateMJPEGDecoderMemory@@YAJPEAUINSTINFO@@@Z ====================
__int64 __fastcall DeallocateMJPEGDecoderMemory(struct INSTINFO *a1)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  struct my_upsampler_tag *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rbp
  void **v18; // rdi
  __int64 i; // rsi
  void **v20; // rdi
  __int64 v21; // r15
  void **v22; // rsi
  __int64 j; // r14
  void *v24; // rcx
  _DWORD *v25; // rax

  if ( a1 != nullptr )
  {
    v2 = *((void **)a1 + 1703);
    if ( v2 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
      *((_QWORD *)a1 + 1703) = 0;
    }
    *((_QWORD *)a1 + 1704) = 0;
    v4 = *((void **)a1 + 784);
    if ( v4 != nullptr )
    {
      free(v4);
      *((_QWORD *)a1 + 784) = 0;
    }
    v5 = *((void **)a1 + 783);
    if ( v5 != nullptr )
    {
      free(v5);
      *((_QWORD *)a1 + 783) = 0;
    }
    v6 = *((void **)a1 + 782);
    if ( v6 != nullptr )
    {
      free(v6);
      *((_QWORD *)a1 + 782) = 0;
    }
    v7 = *((struct my_upsampler_tag **)a1 + 785);
    if ( v7 != nullptr )
    {
      decoder_my_upsampler_release(v7);
      free(*((void **)a1 + 785));
      *((_QWORD *)a1 + 785) = 0;
    }
    v8 = *((void **)a1 + 786);
    if ( v8 != nullptr )
    {
      free(v8);
      *((_QWORD *)a1 + 786) = 0;
    }
    v9 = *((void **)a1 + 787);
    if ( v9 != nullptr )
    {
      free(v9);
      *((_QWORD *)a1 + 787) = 0;
    }
    v10 = *((void **)a1 + 789);
    if ( v10 != nullptr )
    {
      free(v10);
      *((_QWORD *)a1 + 789) = 0;
    }
    v11 = *((void **)a1 + 788);
    if ( v11 != nullptr )
    {
      free(v11);
      *((_QWORD *)a1 + 788) = 0;
    }
    v12 = *((void **)a1 + 790);
    if ( v12 != nullptr )
    {
      free(v12);
      *((_QWORD *)a1 + 790) = 0;
    }
    v13 = *((void **)a1 + 791);
    if ( v13 != nullptr )
    {
      free(v13);
      *((_QWORD *)a1 + 791) = 0;
    }
    v14 = *((void **)a1 + 792);
    if ( v14 != nullptr )
    {
      free(v14);
      *((_QWORD *)a1 + 792) = 0;
    }
    v15 = *((void **)a1 + 537);
    if ( v15 != nullptr )
    {
      free(v15);
      *((_QWORD *)a1 + 537) = 0;
    }
    v16 = *((void **)a1 + 540);
    if ( v16 != nullptr )
    {
      free(v16);
      *((_QWORD *)a1 + 540) = 0;
      *((_QWORD *)a1 + 541) = 0;
    }
    v17 = 10;
    v18 = (void **)((char *)a1 + 5112);
    for ( i = 10; i != 0; --i )
    {
      if ( *v18 != nullptr )
      {
        free(*v18);
        *v18 = nullptr;
      }
      v18 += 12;
    }
    v20 = (void **)((char *)a1 + 13088);
    v21 = 4;
    v22 = (void **)((char *)a1 + 13224);
    do
    {
      for ( j = 10; j != 0; --j )
      {
        if ( *v22 != nullptr )
        {
          free(*v22);
          *v22 = nullptr;
        }
        ++v22;
      }
      v24 = *(v20 - 4);
      if ( v24 != nullptr )
      {
        _aligned_free(v24);
        *(v20 - 4) = nullptr;
      }
      if ( *v20 != nullptr )
      {
        free(*v20);
        *v20 = nullptr;
      }
      ++v20;
      --v21;
    }
    while ( v21 != 0 );
    v25 = (_DWORD *)((char *)a1 + 13176);
    do
    {
      *(v25 - 10) = 0;
      *v25++ = 0;
      --v17;
    }
    while ( v17 != 0 );
    *((_DWORD *)a1 + 3304) = 0;
    *((_QWORD *)a1 + 1693) = 0;
  }
  return 0;
}


// ==================== 0x140004abc: ?DecompressBegin@@YAKPEAUINSTINFO@@PEAUtagBITMAPINFOHEADER@@1@Z ====================
unsigned int __fastcall DecompressBegin(struct INSTINFO *a1, tagBITMAPINFOHEADER *a2, tagBITMAPINFOHEADER *a3)
{
  unsigned int result; // eax
  DWORD biCompression; // eax
  int v8; // ecx
  void *v9; // rax
  void *v10; // rax

  if ( *((_BYTE *)a1 + 13553) == 1 )
  {
    DecompressEnd(a1);
    *((_BYTE *)a1 + 13553) = 0;
  }
  result = DecompressQuery(a1, (struct tagJPEGEXBMINFOHEADER *)a2, a3);
  if ( result == 0 )
  {
    *((_QWORD *)a1 + 1) = my_error_exception;
    *((_QWORD *)a1 + 2) = emit_message;
    *((_QWORD *)a1 + 3) = output_message;
    *((_QWORD *)a1 + 4) = &format_message;
    *((_QWORD *)a1 + 5) = reset_error_mgr;
    *(_QWORD *)((char *)a1 + 132) = 0;
    *((_DWORD *)a1 + 12) = 0;
    *((_QWORD *)a1 + 18) = off_140012660;
    *((_DWORD *)a1 + 38) = 112;
    *((_QWORD *)a1 + 20) = 0;
    *((_QWORD *)a1 + 21) = 0;
    *((_QWORD *)a1 + 534) = (char *)a1 + 8;
    jpeg_create_decompress((struct INSTINFO *)((char *)a1 + 4272));
    *((_BYTE *)a1 + 13553) = 1;
    biCompression = a3->biCompression;
    v8 = 844715353;
    if ( biCompression == 844715353 )
    {
      *((_DWORD *)a1 + 1089) = 2;
LABEL_8:
      *((_DWORD *)a1 + 1090) = v8;
      *((_QWORD *)a1 + 549) = 0;
      *((_QWORD *)a1 + 550) = 0;
      *((_QWORD *)a1 + 551) = 0;
LABEL_25:
      *((_DWORD *)a1 + 1) = a2->biCompression;
      return 0;
    }
    v8 = 842094158;
    if ( biCompression == 842094158 )
    {
      *((_DWORD *)a1 + 1089) = 1;
      goto LABEL_8;
    }
    if ( biCompression != 0 )
    {
      if ( biCompression != 3
        || a3->biBitCount != 16
        || a3[1].biSize != 63488
        || a3[1].biWidth != 2016
        || a3[1].biHeight != 31 )
      {
        goto LABEL_25;
      }
      *((_DWORD *)a1 + 1089) = 2;
      *((_DWORD *)a1 + 1090) = -65536;
      *((_QWORD *)a1 + 549) = &shiftl8bits5;
      v10 = &shiftl3bits6;
    }
    else
    {
      if ( a3->biBitCount != 16 )
      {
        if ( a3->biBitCount == 24 )
        {
          *((_DWORD *)a1 + 1089) = 3;
          *((_DWORD *)a1 + 1090) = -16777216;
        }
        else
        {
          if ( a3->biBitCount != 32 )
            goto LABEL_25;
          *(_QWORD *)((char *)a1 + 4356) = 4;
        }
        *((_QWORD *)a1 + 549) = &shiftl16bits8;
        *((_QWORD *)a1 + 550) = &shiftl8bits8;
        v9 = &shiftl0bits8;
LABEL_24:
        *((_QWORD *)a1 + 551) = v9;
        goto LABEL_25;
      }
      *((_DWORD *)a1 + 1089) = 2;
      *((_DWORD *)a1 + 1090) = -65536;
      *((_QWORD *)a1 + 549) = &shiftl7bits5;
      v10 = &shiftl2bits5;
    }
    *((_QWORD *)a1 + 550) = v10;
    v9 = &shiftr3bits5;
    goto LABEL_24;
  }
  return result;
}


// ==================== 0x140004cf8: ?DecompressEnd@@YAKPEAUINSTINFO@@@Z ====================
__int64 __fastcall DecompressEnd(struct INSTINFO *a1)
{
  char *v2; // rdi
  __int64 v3; // rax

  if ( *((_BYTE *)a1 + 13553) == 1 )
  {
    v2 = (char *)a1 + 4272;
    v3 = *((_QWORD *)a1 + 535);
    if ( v3 != 0 )
      (*(void (__fastcall **)(char *))(v3 + 72))((char *)a1 + 4272);
    *((_DWORD *)v2 + 9) = 0;
    *((_DWORD *)a1 + 1) = 0;
    *((_BYTE *)a1 + 13553) = 0;
  }
  return 0;
}


// ==================== 0x140004d50: ?DecompressQuery@@YAKPEAUINSTINFO@@PEAUtagJPEGEXBMINFOHEADER@@PEAUtagBITMAPINFOHEADER@@@Z ====================
__int64 __fastcall DecompressQuery(struct INSTINFO *a1, struct tagJPEGEXBMINFOHEADER *a2, tagBITMAPINFOHEADER *a3)
{
  DWORD biCompression; // ecx
  WORD *p_biBitCount; // rax
  bool v6; // zf

  if ( a2 == nullptr
    || *((_WORD *)a2 + 7) != 24
    || *((_DWORD *)a2 + 4) != 1196444237 && *((_DWORD *)a2 + 4) != 1785750887
    || *(_DWORD *)a2 == 68 && (*((_DWORD *)a2 + 12) != 0 || *((_DWORD *)a2 + 13) != 2 || *((_DWORD *)a2 + 14) != 8)
    || *((_DWORD *)a2 + 1) > 0xFFDCu
    || *((_DWORD *)a2 + 2) > 0xFFDCu )
  {
    return 4294967294LL;
  }
  if ( a3 == nullptr )
    return 0;
  biCompression = a3->biCompression;
  p_biBitCount = &a3->biBitCount;
  if ( biCompression == 844715353 )
  {
    if ( *p_biBitCount == 16 )
      goto LABEL_26;
  }
  else if ( biCompression == 842094158 )
  {
    if ( *p_biBitCount == 12 )
      goto LABEL_26;
LABEL_20:
    if ( biCompression != 3 || *p_biBitCount != 16 || a3[1].biSize != 63488 || a3[1].biWidth != 2016 )
      return 4294967294LL;
    v6 = a3[1].biHeight == 31;
LABEL_25:
    if ( !v6 )
      return 4294967294LL;
    goto LABEL_26;
  }
  if ( biCompression != 0 )
    goto LABEL_20;
  if ( *p_biBitCount != 16 )
  {
    v6 = ((*p_biBitCount - 24) & 0xFFF7) == 0;
    goto LABEL_25;
  }
LABEL_26:
  if ( a3->biWidth == *((_DWORD *)a2 + 1) && a3->biHeight == *((_DWORD *)a2 + 2) )
    return 0;
  return 4294967294LL;
}


// ==================== 0x140004e44: ?DecompressYUV422@@YAKPEAUINSTINFO@@PEAUICDECOMPRESS@@_JPEAKVCBuffer@MFBUFFER@@E@Z ====================
__int64 __fastcall DecompressYUV422(__int64 a1, _QWORD *a2, size_t a3, _DWORD *a4, unsigned __int64 *a5)
{
  size_t v5; // rbx
  _DWORD *v8; // rax
  __int64 v11; // rcx
  unsigned int v12; // r8d
  int v13; // edx
  size_t v14; // r12
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rax
  unsigned int v19; // ecx
  char v20; // dl
  __int64 v21; // r15
  size_t v22; // r14
  size_t v23; // rax
  int v24; // eax
  unsigned int v25; // r12d
  char v26; // r10
  int v27; // r9d
  double v28; // xmm0_8
  __int64 v29; // r8
  __int64 v30; // r11
  unsigned __int64 v31; // rdx
  int v32; // eax
  __int128 v33; // rax
  bool v34; // zf
  __int64 v35; // r9
  unsigned __int64 v36; // r10
  size_t *v38; // rax
  __int64 i; // rcx
  __int64 j; // rcx
  unsigned __int8 v41; // dl
  char *v42; // r8
  char *v43; // rdx
  int k; // ebx
  char *v45; // rcx
  char *v46; // r8
  char *v47; // rdx
  int m; // ebx
  char *v49; // rcx
  unsigned int v50; // r8d
  unsigned int v51; // ecx
  char v52; // dl
  int v53; // ecx
  size_t v54; // rcx
  int v55; // r14d
  bool v56; // cf
  __int64 v57; // rcx
  char *v58; // [rsp+30h] [rbp-D0h] BYREF
  int v59; // [rsp+38h] [rbp-C8h]
  unsigned int v60; // [rsp+3Ch] [rbp-C4h]
  char *v61; // [rsp+40h] [rbp-C0h] BYREF
  int v62; // [rsp+48h] [rbp-B8h]
  __int64 v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+58h] [rbp-A8h]
  unsigned int v65; // [rsp+5Ch] [rbp-A4h]
  size_t v66; // [rsp+60h] [rbp-A0h]
  _QWORD v67[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v68[128]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v69[128]; // [rsp+100h] [rbp+0h] BYREF

  v5 = 0;
  *a4 = 0;
  v8 = (_DWORD *)a2[3];
  v58 = nullptr;
  v64 = 0;
  v11 = (int)v8[2];
  v12 = v8[1];
  v13 = v8[4];
  v62 = v8[2];
  v65 = v12;
  v59 = v13;
  if ( *(_BYTE *)(a1 + 13553) == 0 )
    return 4294967294LL;
  v67[0] = *(_QWORD *)(a1 + 13624);
  if ( v12 > 0xFFDC || (unsigned int)v11 > 0xFFDC )
    return 4294967294LL;
  v14 = a3 * v11;
  v15 = a3 * v11;
  if ( v13 == 842094158 )
    v15 = (3 * v14) >> 1;
  if ( v15 > *a5 )
    return 4294967294LL;
  v16 = *(_QWORD *)(a1 + 6328);
  v17 = *(_DWORD *)(a2[1] + 20LL);
  v18 = a2[2];
  *(_QWORD *)(a1 + 4312) = v16;
  *(_QWORD *)(v16 + 64) = v18;
  *(_QWORD *)(v16 + 32) = init_source;
  *(_QWORD *)(v16 + 40) = skip_input_data;
  *(_QWORD *)(v16 + 48) = jpeg_resync_to_restart;
  *(_DWORD *)(v16 + 72) = v17;
  *(_QWORD *)(v16 + 56) = null_method;
  *(_QWORD *)(v16 + 8) = 0;
  *(_QWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  *(_QWORD *)(v16 + 24) = 0;
  jpeg_read_header((struct jpeg_decompress_struct *)(a1 + 4272), v16);
  *(_DWORD *)(a1 + 4444) = *(_BYTE *)(a1 + 13570) != 0;
  *(_BYTE *)(a1 + 4448) = *(_BYTE *)(a1 + 13568);
  jpeg_start_decompress((struct jpeg_decompress_struct *)(a1 + 4272));
  v19 = *(_DWORD *)(a1 + 4456);
  v20 = *(_BYTE *)(a1 + 6057);
  if ( v20 != 0 )
    v19 *= 2;
  if ( v19 > v62 || *(_DWORD *)(a1 + 4452) > v65 )
    return 4294967294LL;
  if ( v20 != 0 )
  {
    if ( v20 == 1 )
    {
      *a4 = 1;
      v21 = 2 * a3;
      v22 = a3 + a2[4];
      v64 = 1;
      goto LABEL_16;
    }
    *a4 = 2;
    v21 = 2 * a3;
  }
  else
  {
    *a4 = 0;
    v21 = a3;
  }
  v22 = a2[4];
LABEL_16:
  v58 = (char *)v22;
  if ( v59 == 842094158 )
  {
    v23 = v14 + v22;
    v66 = v14 + v22;
  }
  else
  {
    v23 = 0;
    v66 = 0;
  }
  v61 = (char *)v23;
  *(_BYTE *)(a1 + 13120) = 0;
  v24 = *(_DWORD *)(a1 + 4456);
  v60 = 0;
  LODWORD(v63) = v24;
  if ( v24 != 0 )
  {
    do
    {
      memset_0(v69, 0, sizeof(v69));
      memset_0(v68, 0, sizeof(v68));
      v25 = *(_DWORD *)(a1 + 6068);
      v26 = v60;
      v27 = v59;
      if ( v25 >= (unsigned int)v63 - v60 )
        v25 = v63 - v60;
      if ( v59 == 842094158 )
      {
        o_ceil_0();
        v27 = 842094158;
        v26 = v60;
        v29 = (__int64)v28;
      }
      else
      {
        v29 = v25;
      }
      v30 = a2[4];
      v31 = *a5;
      v63 = v29;
      if ( v22 + v21 * v25 > v30 + v31 )
      {
        v25 = 1;
        if ( (v26 & 1) != 0 && v27 == 842094158 )
        {
          LODWORD(v29) = 1;
          v63 = 1;
          v32 = 1;
          goto LABEL_32;
        }
        v29 = 0;
        v63 = 0;
      }
      v32 = v29;
      v35 = v30;
      v36 = v31;
      if ( v59 != 842094158 )
      {
        *((_QWORD *)&v33 + 1) = v66;
        goto LABEL_43;
      }
      v63 = v29;
      if ( (unsigned int)v29 <= 1 )
        v32 = 1;
      else
        v63 = v29;
LABEL_32:
      v33 = (unsigned int)(v32 - 1) * (__int128)v21;
      if ( (__int64)v33 >= 0 )
        v34 = *((_QWORD *)&v33 + 1) == 0;
      else
        v34 = *((_QWORD *)&v33 + 1) == -1;
      if ( !v34 )
        return 4294967294LL;
      v35 = v30;
      *((_QWORD *)&v33 + 1) = v66;
      v36 = *a5;
      if ( v66 + (unsigned __int64)v33 >= v30 + *a5 )
        return 4294967294LL;
LABEL_43:
      if ( v22 >= v36 + v35 )
      {
        jpeg_read_scanlines(a1 + 4272, v67, v67, 1);
        v22 = (size_t)v58;
        v66 = (size_t)v61;
      }
      else
      {
        if ( v25 > 0x10 || (unsigned int)v29 > 0x10 )
          return 4294967294LL;
        if ( v25 != 0 )
        {
          v38 = (size_t *)v69;
          for ( i = v25; i != 0; --i )
          {
            *v38 = v22;
            v22 += v21;
            ++v38;
          }
        }
        if ( (_DWORD)v29 != 0 )
        {
          *(_QWORD *)&v33 = v68;
          for ( j = (unsigned int)v29; j != 0; --j )
          {
            *(_QWORD *)v33 = *((_QWORD *)&v33 + 1);
            *((_QWORD *)&v33 + 1) += v21;
            *(_QWORD *)&v33 = v33 + 8;
          }
        }
        jpeg_read_scanlines(a1 + 4272, v69, v68, v25);
        v60 += v25;
        v22 = (size_t)&v58[v21 * v25];
        v58 = (char *)v22;
        v66 = (size_t)&v61[v21 * (unsigned int)v63];
        v61 = (char *)v66;
      }
      LODWORD(v63) = *(_DWORD *)(a1 + 4456);
    }
    while ( v60 < (unsigned int)v63 );
  }
  jpeg_finish_decompress((struct jpeg_decompress_struct *)(a1 + 4272));
  if ( *(_BYTE *)(a1 + 6057) == 0 )
    return 0;
  if ( (unsigned int)jpeg_read_header((struct jpeg_decompress_struct *)(a1 + 4272), v41) == 0 )
  {
    *(_DWORD *)(a1 + 4444) = *(_BYTE *)(a1 + 13570) != 0;
    *(_BYTE *)(a1 + 4448) = *(_BYTE *)(a1 + 13568);
    jpeg_start_decompress((struct jpeg_decompress_struct *)(a1 + 4272));
    v50 = *(_DWORD *)(a1 + 4456);
    v51 = v50;
    v52 = *(_BYTE *)(a1 + 6057);
    if ( v52 != 0 )
      v51 = 2 * v50;
    if ( v51 <= v62 && *(_DWORD *)(a1 + 4452) <= v65 )
    {
      switch ( v52 )
      {
        case 0:
          v21 = a3;
LABEL_87:
          v54 = a2[4];
          goto LABEL_88;
        case 1:
          v53 = v64;
          if ( v64 == 0 )
          {
            v21 = 2 * a3;
            v54 = a3 + a2[4];
LABEL_88:
            v58 = (char *)v54;
            goto LABEL_89;
          }
          break;
        case 2:
LABEL_86:
          v21 = 2 * a3;
          goto LABEL_87;
        default:
          v53 = v64;
          break;
      }
      if ( v53 != 1 )
      {
        v54 = (size_t)v58;
LABEL_89:
        v55 = v59;
        if ( v59 == 842094158 )
          v5 = v54 + a3 * v62;
        v61 = (char *)v5;
        if ( *(_DWORD *)(a1 + 4488) < v50 )
        {
          do
          {
            v56 = v54 < *a5 + a2[4];
            v57 = a1 + 4272;
            if ( v56 )
            {
              jpeg_read_scanlines(v57, &v58, &v61, 1);
              v54 = (size_t)&v58[v21];
              v58 += v21;
              if ( v55 == 842094158 && (*(_BYTE *)(a1 + 4488) & 1) != 0 )
                v61 += v21;
            }
            else
            {
              jpeg_read_scanlines(v57, v67, v67, 1);
              v54 = (size_t)v58;
            }
          }
          while ( *(_DWORD *)(a1 + 4488) < *(_DWORD *)(a1 + 4456) );
        }
        jpeg_finish_decompress((struct jpeg_decompress_struct *)(a1 + 4272));
        return 0;
      }
      goto LABEL_86;
    }
    return 4294967294LL;
  }
  v42 = (char *)a2[4];
  v58 = v42;
  if ( v62 >= 2 )
  {
    v43 = v42;
    for ( k = 2; k <= v62; k += 2 )
    {
      v45 = &v43[a3];
      if ( (unsigned __int64)&v43[a3] >= a5[1] && a3 <= *a5 && *a5 - a3 >= (unsigned __int64)&v45[-a5[1]] )
      {
        memcpy_0(v45, v43, a3);
        v42 = v58;
      }
      v42 += 2 * a3;
      v58 = v42;
      v43 = v42;
    }
  }
  if ( v59 == 842094158 )
  {
    v46 = (char *)(a2[4] + a3 * v62);
    v61 = v46;
    if ( v62 >= 4 )
    {
      v47 = v46;
      for ( m = 4; m <= v62; m += 4 )
      {
        v49 = &v47[a3];
        if ( (unsigned __int64)&v47[a3] >= a5[1] && a3 <= *a5 && *a5 - a3 >= (unsigned __int64)&v49[-a5[1]] )
        {
          memcpy_0(v49, v47, a3);
          v46 = v61;
        }
        v46 += 2 * a3;
        v61 = v46;
        v47 = v46;
      }
    }
  }
  return 0;
}


// ==================== 0x1400054dc: ?access_virt_barray@@YAPEAPEAY0EA@FPEAUjpeg_common_struct@@PEAUjvirt_barray_control@@IE@Z ====================
__int16 (**__fastcall access_virt_barray(
        struct jpeg_common_struct *a1,
        struct jvirt_barray_control *a2,
        __int64 a3,
        char a4))[64]
{
  unsigned int v5; // edi
  unsigned int v8; // ecx
  unsigned int v10; // eax

  v5 = a3;
  if ( (unsigned int)a3 >= *((_DWORD *)a2 + 2) || *(_QWORD *)a2 == 0 )
    goto LABEL_17;
  v8 = *((_DWORD *)a2 + 7);
  if ( (unsigned int)a3 < v8 || (int)a3 + *((_DWORD *)a2 + 4) > *((_DWORD *)a2 + 5) + v8 )
  {
    if ( *((_BYTE *)a2 + 33) != 0 )
    {
      if ( *((_BYTE *)a2 + 32) != 0 )
      {
        LOBYTE(a3) = 1;
        do_barray_io(a1, a2, a3);
        *((_BYTE *)a2 + 32) = 0;
      }
      if ( v5 <= *((_DWORD *)a2 + 7) )
      {
        v10 = 0;
        if ( (int)(v5 + *((_DWORD *)a2 + 4) - *((_DWORD *)a2 + 5)) >= 0 )
          v10 = v5 + *((_DWORD *)a2 + 4) - *((_DWORD *)a2 + 5);
      }
      else
      {
        v10 = v5;
      }
      *((_DWORD *)a2 + 7) = v10;
      if ( a4 == 0 )
      {
        do_barray_io(a1, a2, 0);
        return (__int16 (**)[64])(*(_QWORD *)a2 + 8LL * (v5 - *((_DWORD *)a2 + 7)));
      }
      goto LABEL_6;
    }
LABEL_17:
    throw_exception(a1);
    JUMPOUT(0x1400055A2LL);
  }
  if ( a4 != 0 )
LABEL_6:
    *((_BYTE *)a2 + 32) = 1;
  return (__int16 (**)[64])(*(_QWORD *)a2 + 8LL * (v5 - *((_DWORD *)a2 + 7)));
}


// ==================== 0x1400055b0: access_virt_sarray ====================
__int64 __fastcall access_virt_sarray(struct jpeg_common_struct *a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v5; // edi
  unsigned int v8; // ecx
  unsigned int v10; // eax

  v5 = a3;
  if ( (unsigned int)a3 >= *(_DWORD *)(a2 + 8) || *(_QWORD *)a2 == 0 )
    goto LABEL_17;
  v8 = *(_DWORD *)(a2 + 28);
  if ( (unsigned int)a3 < v8 || (int)a3 + *(_DWORD *)(a2 + 16) > *(_DWORD *)(a2 + 20) + v8 )
  {
    if ( *(_BYTE *)(a2 + 33) != 0 )
    {
      if ( *(_BYTE *)(a2 + 32) != 0 )
      {
        LOBYTE(a3) = 1;
        do_sarray_io(a1, a2, a3);
        *(_BYTE *)(a2 + 32) = 0;
      }
      if ( v5 <= *(_DWORD *)(a2 + 28) )
      {
        v10 = 0;
        if ( (int)(v5 + *(_DWORD *)(a2 + 16) - *(_DWORD *)(a2 + 20)) >= 0 )
          v10 = v5 + *(_DWORD *)(a2 + 16) - *(_DWORD *)(a2 + 20);
      }
      else
      {
        v10 = v5;
      }
      *(_DWORD *)(a2 + 28) = v10;
      if ( a4 == 0 )
      {
        do_sarray_io(a1, a2, 0);
        return *(_QWORD *)a2 + 8LL * (v5 - *(_DWORD *)(a2 + 28));
      }
      goto LABEL_6;
    }
LABEL_17:
    throw_exception(a1);
    JUMPOUT(0x140005676LL);
  }
  if ( a4 != 0 )
LABEL_6:
    *(_BYTE *)(a2 + 32) = 1;
  return *(_QWORD *)a2 + 8LL * (v5 - *(_DWORD *)(a2 + 28));
}


// ==================== 0x140005680: alloc_barray ====================
__int64 __fastcall alloc_barray(struct jpeg_common_struct *a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // r15
  unsigned int v12; // ecx
  unsigned __int64 v13; // kr00_8
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int i; // r8d

  v5 = 0x3B9AC9E8uLL / ((__int64)(int)a3 << 7);
  v7 = a3;
  v8 = *((_QWORD *)a1 + 1);
  if ( (_DWORD)v5 == 0 )
  {
    throw_exception(a1);
    JUMPOUT(0x14000576ALL);
  }
  v9 = a4;
  if ( (int)v5 < a4 )
    v9 = 0x3B9AC9E8uLL / ((__int64)(int)a3 << 7);
  *(_DWORD *)(v8 + 140) = v9;
  v10 = 0;
  v11 = alloc_small(a1);
  while ( (unsigned int)v10 < a4 )
  {
    v12 = a4 - v10;
    if ( v9 < a4 - (int)v10 )
      v12 = v9;
    v9 = v12;
    v13 = v12;
    v14 = v12 * v7;
    if ( !is_mul_ok(v13, v7) || !is_mul_ok(v14, 0x80u) )
      break;
    v15 = alloc_large(a1);
    for ( i = v9; i != 0; --i )
    {
      *(_QWORD *)(v11 + 8 * v10) = v15;
      v10 = (unsigned int)(v10 + 1);
      v15 += v7 << 7;
    }
  }
  return v11;
}


// ==================== 0x140005780: alloc_large ====================
_QWORD *__fastcall alloc_large(struct jpeg_common_struct *a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  __int64 v5; // r14
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rax

  v3 = *((_QWORD *)a1 + 1);
  v4 = a3;
  v5 = (int)a2;
  if ( a3 > 0x3B9AC9E8 )
    ((void (__noreturn *)(void))out_of_memory)();
  if ( (a3 & 7) != 0 )
    v4 = 8 - (a3 & 7) + a3;
  if ( a2 > 1 )
  {
    throw_exception(a1);
    __debugbreak();
  }
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v4 + 24);
  if ( v8 == nullptr )
    out_of_memory(a1);
  *(_DWORD *)(v3 + 136) += v4 + 24;
  v9 = *(_QWORD *)(v3 + 8 * v5 + 104);
  v8[2] = 0;
  *v8 = v9;
  v8[1] = v4;
  *(_QWORD *)(v3 + 8 * v5 + 104) = v8;
  return v8 + 3;
}


// ==================== 0x140005860: alloc_sarray ====================
__int64 __fastcall alloc_sarray(struct jpeg_common_struct *a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebp
  __int64 v11; // rbx
  __int64 v12; // r14
  unsigned int v13; // ecx
  _QWORD *v14; // rax
  unsigned int i; // edx

  v6 = a3;
  v7 = 0x3B9AC9E8uLL / (int)a3;
  v9 = *((_QWORD *)a1 + 1);
  if ( (_DWORD)v7 == 0 )
  {
    throw_exception(a1);
    JUMPOUT(0x14000592ALL);
  }
  v10 = a4;
  if ( (int)v7 < a4 )
    v10 = v7;
  *(_DWORD *)(v9 + 140) = v10;
  v11 = 0;
  v12 = alloc_small(a1);
  while ( (unsigned int)v11 < a4 )
  {
    v13 = a4 - v11;
    if ( v10 < a4 - (int)v11 )
      v13 = v10;
    v10 = v13;
    v14 = alloc_large(a1, a2, v6 * v13);
    for ( i = v10; i != 0; --i )
    {
      *(_QWORD *)(v12 + 8 * v11) = v14;
      v11 = (unsigned int)(v11 + 1);
      v14 = (_QWORD *)((char *)v14 + v6);
    }
  }
  return v12;
}


// ==================== 0x140005940: alloc_small ====================
__int64 __fastcall alloc_small(struct jpeg_common_struct *a1, signed int a2, unsigned __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 v4; // rdi
  __int64 v6; // r12
  _QWORD *v7; // r14
  _QWORD *i; // rdx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v13; // rcx

  v3 = *((_QWORD *)a1 + 1);
  v4 = a3;
  if ( a3 > 0x3B9AC9E8 )
    out_of_memory(a1);
  if ( (a3 & 7) != 0 )
    v4 = 8 - (a3 & 7) + a3;
  if ( (unsigned int)a2 > 1 )
  {
    throw_exception(a1);
    __debugbreak();
  }
  _mm_lfence();
  v6 = a2;
  v7 = nullptr;
  for ( i = *(_QWORD **)(v3 + 8LL * a2 + 88); i != nullptr; i = (_QWORD *)*i )
  {
    if ( i[2] >= v4 )
      goto LABEL_20;
    v7 = i;
  }
  v9 = v4 + 24;
  if ( v7 != nullptr )
    v10 = qword_1400136D0[v6];
  else
    v10 = qword_1400136C0[v6];
  v11 = 1000000000 - v9;
  if ( v10 <= 1000000000 - v9 )
    v11 = v10;
  while ( 1 )
  {
    ProcessHeap = GetProcessHeap();
    i = HeapAlloc(ProcessHeap, 8u, v11 + v9);
    if ( i != nullptr )
      break;
    v11 >>= 1;
    if ( v11 < 0x32 )
      out_of_memory(a1);
  }
  *(_DWORD *)(v3 + 136) += v11 + v9;
  *i = 0;
  i[1] = 0;
  i[2] = v11 + v4;
  if ( v7 != nullptr )
    *v7 = i;
  else
    *(_QWORD *)(v3 + 8 * v6 + 88) = i;
LABEL_20:
  v13 = i[1];
  i[2] -= v4;
  i[1] = v13 + v4;
  return (__int64)i + v13 + 24;
}


// ==================== 0x140005aa4: ?decoder_memory_mgr_ptr_alloc@@YAJPEAPEAUmy_memory_mgr_tag@@@Z ====================
__int64 __fastcall decoder_memory_mgr_ptr_alloc(struct my_memory_mgr_tag **a1)
{
  struct my_memory_mgr_tag *v2; // rax
  unsigned int v3; // ecx

  v2 = (struct my_memory_mgr_tag *)calloc(1u, 0x90u);
  v3 = 0x8007000E;
  *a1 = v2;
  if ( v2 != nullptr )
    return 0;
  return v3;
}


// ==================== 0x140005ae4: do_barray_io ====================
__int64 __fastcall do_barray_io(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v5; // r14d
  int v6; // ebp
  unsigned int v8; // esi
  int v10; // edx
  int v11; // edx
  int v12; // edi
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_DWORD *)(a2 + 12) << 7;
  v6 = 0;
  v8 = *(_DWORD *)(a2 + 28) * v5;
  v10 = *(_DWORD *)(a2 + 20);
  if ( v10 > 0 )
  {
    do
    {
      result = *(unsigned int *)(a2 + 24);
      v11 = v10 - v6;
      if ( (int)result >= v11 )
        result = (unsigned int)v11;
      v12 = *(_DWORD *)(a2 + 8) - v6 - *(_DWORD *)(a2 + 28);
      if ( (int)result < v12 )
        v12 = result;
      if ( v12 <= 0 )
        break;
      v13 = v5 * v12;
      v14 = a2 + 48;
      v15 = *(_QWORD *)(*(_QWORD *)a2 + 8LL * v6);
      result = a3 != 0
             ? (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(a2 + 56))(a1, v14, v15, v8, v13)
             : (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(a2 + 48))(a1, v14, v15, v8, v13);
      v6 += *(_DWORD *)(a2 + 24);
      v8 += v13;
      v10 = *(_DWORD *)(a2 + 20);
    }
    while ( v6 < v10 );
  }
  return result;
}


// ==================== 0x140005ba4: do_sarray_io ====================
__int64 __fastcall do_sarray_io(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v4; // r14d
  int v6; // ebp
  unsigned int v7; // esi
  int v9; // edx
  int v11; // edx
  int v12; // edi
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = *(_DWORD *)(a2 + 12);
  v6 = 0;
  v7 = *(_DWORD *)(a2 + 28) * v4;
  v9 = *(_DWORD *)(a2 + 20);
  if ( v9 > 0 )
  {
    do
    {
      result = *(unsigned int *)(a2 + 24);
      v11 = v9 - v6;
      if ( (int)result >= v11 )
        result = (unsigned int)v11;
      v12 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 28) - v6;
      if ( (int)result < v12 )
        v12 = result;
      if ( v12 <= 0 )
        break;
      v13 = v4 * v12;
      v14 = a2 + 48;
      v15 = *(_QWORD *)(*(_QWORD *)a2 + 8LL * v6);
      result = a3 != 0
             ? (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(a2 + 56))(a1, v14, v15, v7, v13)
             : (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(a2 + 48))(a1, v14, v15, v7, v13);
      v6 += *(_DWORD *)(a2 + 24);
      v7 += v13;
      v9 = *(_DWORD *)(a2 + 20);
    }
    while ( v6 < v9 );
  }
  return result;
}


// ==================== 0x140005c60: free_pool ====================
int __fastcall free_pool(__int64 a1, unsigned int a2)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 i; // rbx
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  __int64 j; // rbx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // rdi
  __int64 v16; // rbx
  HANDLE v17; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = (int)a2;
  if ( a2 > 1 )
  {
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x140005DB2LL);
  }
  _mm_lfence();
  if ( a2 == 1 )
  {
    for ( i = *(_QWORD *)(v3 + 120); i != 0; i = *(_QWORD *)(i + 40) )
    {
      if ( *(_BYTE *)(i + 33) != 0 )
      {
        v7 = *(__int64 (__fastcall **)(__int64, __int64))(i + 64);
        *(_BYTE *)(i + 33) = 0;
        LODWORD(v2) = v7(a1, i + 48);
      }
    }
    *(_QWORD *)(v3 + 120) = 0;
    for ( j = *(_QWORD *)(v3 + 128); j != 0; j = *(_QWORD *)(j + 40) )
    {
      if ( *(_BYTE *)(j + 33) != 0 )
      {
        v9 = *(__int64 (__fastcall **)(__int64, __int64))(j + 64);
        *(_BYTE *)(j + 33) = 0;
        LODWORD(v2) = v9(a1, j + 48);
      }
    }
    *(_QWORD *)(v3 + 128) = 0;
  }
  v10 = *(_QWORD **)(v3 + 8 * v5 + 104);
  *(_QWORD *)(v3 + 8 * v5 + 104) = 0;
  if ( v10 != nullptr )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      v12 = v10[2] + 24LL + v10[1];
      ProcessHeap = GetProcessHeap();
      LODWORD(v2) = HeapFree(ProcessHeap, 0, v10);
      *(_DWORD *)(v3 + 136) -= v12;
      v10 = v11;
    }
    while ( v11 != nullptr );
  }
  v14 = *(_QWORD **)(v3 + 8 * v5 + 88);
  *(_QWORD *)(v3 + 8 * v5 + 88) = 0;
  if ( v14 != nullptr )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      v16 = v14[2] + 24LL + v14[1];
      v17 = GetProcessHeap();
      LODWORD(v2) = HeapFree(v17, 0, v14);
      *(_DWORD *)(v3 + 136) -= v16;
      v14 = v15;
    }
    while ( v15 != nullptr );
  }
  return (int)v2;
}


// ==================== 0x140005dbc: ?jinit_memory_mgr@@YAXPEAUjpeg_common_struct@@E@Z ====================
void __fastcall jinit_memory_mgr(struct jpeg_common_struct *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v1 = *((_QWORD *)a1 + 258);
  *(_QWORD *)v1 = alloc_small;
  *(_QWORD *)(v1 + 8) = alloc_large;
  v3 = 1;
  *(_QWORD *)(v1 + 16) = alloc_sarray;
  *(_QWORD *)(v1 + 24) = alloc_barray;
  *(_QWORD *)(v1 + 32) = request_virt_sarray;
  *(_QWORD *)(v1 + 40) = request_virt_barray;
  *(_QWORD *)(v1 + 48) = realize_virt_arrays;
  *(_QWORD *)(v1 + 56) = access_virt_sarray;
  *(_QWORD *)(v1 + 64) = free_pool;
  *(_QWORD *)(v1 + 72) = self_destruct;
  v4 = (_QWORD *)(v1 + 112);
  *(_DWORD *)(v1 + 80) = 0;
  do
  {
    --v3;
    *(v4 - 2) = 0;
    *v4-- = 0;
  }
  while ( v3 >= 0 );
  *(_QWORD *)(v1 + 120) = 0;
  *(_QWORD *)(v1 + 128) = 0;
  *(_DWORD *)(v1 + 136) = 0;
  *((_QWORD *)a1 + 1) = v1;
}


// ==================== 0x140005e74: out_of_memory ====================
void __fastcall __noreturn out_of_memory(struct jpeg_common_struct *a1)
{
  throw_exception(a1);
  JUMPOUT(0x140005E7DLL);
}


// ==================== 0x140005e90: realize_virt_arrays ====================
void __fastcall realize_virt_arrays(struct jpeg_common_struct *a1)
{
  __int64 v1; // rsi
  int v2; // r8d
  __int64 v4; // rbx
  __int64 i; // rdx
  __int64 j; // rcx
  int v7; // r9d
  struct backing_store_struct *v8; // rdx
  unsigned int v9; // r8d
  __int64 k; // rbx
  int v11; // r9d
  struct backing_store_struct *v12; // rdx
  unsigned int v13; // r8d

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 120);
  for ( i = v4; i != 0; i = *(_QWORD *)(i + 40) )
  {
    if ( *(_QWORD *)i == 0 )
      v2 += *(_DWORD *)(i + 12) * *(_DWORD *)(i + 16);
  }
  for ( j = *(_QWORD *)(v1 + 128); j != 0; j = *(_QWORD *)(j + 40) )
  {
    if ( *(_QWORD *)j == 0 )
      v2 += (*(_DWORD *)(j + 12) * *(_DWORD *)(j + 16)) << 7;
  }
  if ( v2 > 0 )
  {
    while ( v4 != 0 )
    {
      if ( *(_QWORD *)v4 == 0 )
      {
        v7 = *(_DWORD *)(v4 + 8);
        v8 = (struct backing_store_struct *)((unsigned int)(v7 - 1) % *(_DWORD *)(v4 + 16));
        if ( (int)((unsigned int)(v7 - 1) / *(_DWORD *)(v4 + 16) + 1) > 1000000000 )
        {
          *(_DWORD *)(v4 + 20) = 1000000000 * *(_DWORD *)(v4 + 16);
          jpeg_open_backing_store(a1, v8, v2);
        }
        v9 = *(_DWORD *)(v4 + 12);
        *(_DWORD *)(v4 + 20) = v7;
        *(_QWORD *)v4 = alloc_sarray(a1, 1u, v9, v7);
        *(_QWORD *)(v4 + 24) = *(unsigned int *)(v1 + 140);
        *(_BYTE *)(v4 + 32) = 0;
      }
      v4 = *(_QWORD *)(v4 + 40);
    }
    for ( k = *(_QWORD *)(v1 + 128); k != 0; k = *(_QWORD *)(k + 40) )
    {
      if ( *(_QWORD *)k == 0 )
      {
        v11 = *(_DWORD *)(k + 8);
        v12 = (struct backing_store_struct *)((unsigned int)(v11 - 1) % *(_DWORD *)(k + 16));
        if ( (int)((unsigned int)(v11 - 1) / *(_DWORD *)(k + 16) + 1) > 1000000000 )
        {
          *(_DWORD *)(k + 20) = 1000000000 * *(_DWORD *)(k + 16);
          jpeg_open_backing_store(a1, v12, v2);
        }
        v13 = *(_DWORD *)(k + 12);
        *(_DWORD *)(k + 20) = v11;
        *(_QWORD *)k = alloc_barray(a1, 1, v13, v11);
        *(_QWORD *)(k + 24) = *(unsigned int *)(v1 + 140);
        *(_BYTE *)(k + 32) = 0;
      }
    }
  }
}


// ==================== 0x140005fe0: request_virt_barray ====================
__int64 __fastcall request_virt_barray(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v7; // ebx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( a2 != 1 )
  {
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x140006064LL);
  }
  v7 = a5 + a4 - 1;
  result = alloc_small((struct jpeg_common_struct *)a1, 1, 0x90u);
  *(_QWORD *)result = 0;
  *(_DWORD *)(result + 12) = a3;
  *(_DWORD *)(result + 16) = a5;
  *(_BYTE *)(result + 33) = 0;
  *(_DWORD *)(result + 8) = v7 - v7 % a5;
  *(_QWORD *)(result + 40) = *(_QWORD *)(v5 + 128);
  *(_QWORD *)(v5 + 128) = result;
  return result;
}


// ==================== 0x140006070: request_virt_sarray ====================
__int64 __fastcall request_virt_sarray(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v7; // ebx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( a2 != 1 )
  {
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x1400060EELL);
  }
  v7 = a5 + a4 - 1;
  result = alloc_small((struct jpeg_common_struct *)a1, 1, 0x90u);
  *(_QWORD *)result = 0;
  *(_DWORD *)(result + 12) = a3;
  *(_DWORD *)(result + 16) = a5;
  *(_BYTE *)(result + 33) = 0;
  *(_DWORD *)(result + 8) = v7 - v7 % a5;
  *(_QWORD *)(result + 40) = *(_QWORD *)(v5 + 120);
  *(_QWORD *)(v5 + 120) = result;
  return result;
}


// ==================== 0x140006100: self_destruct ====================
int __fastcall self_destruct(__int64 a1)
{
  __int64 v1; // rax
  signed int i; // ebx

  v1 = *(_QWORD *)(a1 + 2064);
  if ( *(_DWORD *)(v1 + 136) != 0 )
  {
    for ( i = 1; i >= 0; --i )
      LODWORD(v1) = free_pool(a1, i);
  }
  return v1;
}


// ==================== 0x140006144: ?decoder_sample_range_limit_alloc@@YAJPEAPEAE@Z ====================
__int64 __fastcall decoder_sample_range_limit_alloc(unsigned __int8 **a1)
{
  unsigned int v2; // edi
  unsigned __int8 *v3; // rax
  _OWORD *v4; // rbx
  int v5; // eax
  _BYTE *v6; // rcx

  v2 = 0;
  v3 = (unsigned __int8 *)calloc(1u, 0x580u);
  *a1 = v3;
  if ( v3 != nullptr )
  {
    v4 = v3 + 256;
    memset_0(v3, 0, 0x100u);
    v5 = 0;
    v6 = v4;
    do
      *v6++ = v5++;
    while ( v5 <= 255 );
    memset_0(v4 + 16, 255, 0x180u);
    memset_0(v4 + 40, 0, 0x180u);
    v4[64] = *v4;
    v4[65] = v4[1];
    v4[66] = v4[2];
    v4[67] = v4[3];
    v4[68] = v4[4];
    v4[69] = v4[5];
    v4[70] = v4[6];
    v4[71] = v4[7];
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}


// ==================== 0x140006240: finish_pass_master ====================
void __fastcall finish_pass_master(struct jpeg_common_struct *a1)
{
  __int64 v1; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // eax

  v1 = *((_QWORD *)a1 + 239);
  v3 = *(_DWORD *)(v1 + 28);
  if ( v3 == 0 )
  {
LABEL_10:
    ++*(_DWORD *)(v1 + 32);
    *(_DWORD *)(v1 + 28) = 3;
    return;
  }
  v4 = v3 - 1;
  if ( v4 != 0 )
  {
    v5 = v4 - 1;
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        (*(void (**)(void))(*((_QWORD *)a1 + 247) + 16LL))();
        return;
      }
LABEL_11:
      throw_exception(a1);
      JUMPOUT(0x1400062C1LL);
    }
    goto LABEL_10;
  }
  *(_DWORD *)(v1 + 32) += *((_DWORD *)a1 + 454);
  v6 = read_markers(a1) - 1;
  if ( v6 != 0 )
  {
    if ( v6 == 1 )
      goto LABEL_11;
  }
  else
  {
    *(_BYTE *)(v1 + 17) = 1;
    *(_DWORD *)(v1 + 28) = 2;
  }
}


// ==================== 0x1400062c8: ?jinit_master_decompress@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jinit_master_decompress(struct jpeg_decompress_struct *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rdi
  int v4; // eax
  char v5; // al
  struct jpeg_decompress_struct *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned __int8 v9; // dl

  v1 = *((_QWORD **)a1 + 252);
  *((_QWORD *)a1 + 239) = v1;
  *v1 = prepare_for_pass;
  v1[1] = finish_pass_master;
  v3 = *((_QWORD *)a1 + 239);
  jpeg_calc_output_dimensions(a1);
  *((_QWORD *)a1 + 226) = *((_QWORD *)a1 + 253) + 256LL;
  *(_DWORD *)(v3 + 32) = 0;
  *(_BYTE *)(v3 + 17) = 0;
  if ( *((_DWORD *)a1 + 454) == *((_DWORD *)a1 + 18) )
  {
    *(_DWORD *)(v3 + 28) = 0;
    v4 = 1;
  }
  else
  {
    *(_DWORD *)(v3 + 28) = 1;
    v4 = *((_DWORD *)a1 + 18) + 1;
  }
  *(_DWORD *)(v3 + 36) = v4;
  v5 = use_merged_upsample(a1);
  *(_BYTE *)(v3 + 24) = v5;
  if ( *((_BYTE *)a1 + 160) == 0 )
  {
    if ( v5 != 0 )
    {
      jinit_merged_upsampler(v6);
    }
    else
    {
      jinit_color_deconverter(v6);
      jinit_upsampler(a1);
    }
    v7 = *((_QWORD **)a1 + 255);
    *((_QWORD *)a1 + 242) = v7;
    v7[2] = 0;
    *v7 = start_pass_dpost;
  }
  jinit_inverse_dct(a1);
  if ( *((_BYTE *)a1 + 1768) != 0 )
  {
    throw_exception(a1);
    JUMPOUT(0x14000641BLL);
  }
  v8 = *((_QWORD **)a1 + 249);
  *((_QWORD *)a1 + 243) = v8;
  *v8 = start_pass_huff_decoder;
  if ( *((_BYTE *)a1 + 2073) == 0 && *((_BYTE *)a1 + 2075) == 0 )
  {
    std_huff_tables(a1);
    *((_BYTE *)a1 + 2075) = 1;
    *((_BYTE *)a1 + 2072) = 0;
  }
  jinit_d_coef_controller(a1, *(_DWORD *)(v3 + 28) == 1);
  jinit_d_main_controller(a1, v9);
  (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 1) + 48LL))(a1);
}


// ==================== 0x140006424: ?jpeg_calc_output_dimensions@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jpeg_calc_output_dimensions(struct jpeg_decompress_struct *a1)
{
  int v1; // r11d
  int v3; // esi
  int v4; // edx
  int v5; // ecx
  int *v6; // r11
  int v7; // edi
  int v8; // r8d
  int v9; // r8d
  int v10; // edi
  _DWORD *v11; // rcx
  char v12; // al
  int v13; // r8d
  _DWORD *v14; // r9
  int v15; // r10d
  int v16; // r11d
  int v17; // ecx
  int *v18; // r11
  int v19; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // r8d
  int v23; // r8d
  int v24; // ecx

  v1 = *((_DWORD *)a1 + 18);
  *((_DWORD *)a1 + 447) = 1;
  *((_DWORD *)a1 + 448) = 1;
  v3 = 0;
  v4 = 3;
  if ( v1 > 0 )
  {
    v5 = 1;
    v6 = (int *)((char *)a1 + 772);
    v7 = 1;
    do
    {
      v8 = *(v6 - 1);
      if ( (unsigned int)(v8 - 1) > 3 || (unsigned int)(*v6 - 1) > 3 )
      {
        throw_exception(a1);
        JUMPOUT(0x14000662DLL);
      }
      if ( v5 <= v8 )
        v5 = *(v6 - 1);
      v9 = v7;
      *((_DWORD *)a1 + 447) = v5;
      if ( v7 <= *v6 )
        v9 = *v6;
      ++v3;
      v6 += 24;
      *((_DWORD *)a1 + 448) = v9;
      v7 = v9;
    }
    while ( v3 < *((_DWORD *)a1 + 18) );
    v1 = *((_DWORD *)a1 + 18);
  }
  v10 = 0;
  *((_DWORD *)a1 + 45) = *((_DWORD *)a1 + 16);
  *((_DWORD *)a1 + 46) = *((_DWORD *)a1 + 17);
  *((_DWORD *)a1 + 449) = 8;
  if ( *((int *)a1 + 18) > 0 )
  {
    v11 = (_DWORD *)((char *)a1 + 796);
    do
    {
      ++v10;
      *v11 = *((_DWORD *)a1 + 449);
      v11 += 24;
      v1 = *((_DWORD *)a1 + 18);
    }
    while ( v10 < v1 );
  }
  if ( *((_DWORD *)a1 + 20) == 1 )
  {
    v4 = 1;
  }
  else if ( *((_DWORD *)a1 + 20) != 2 && *((_DWORD *)a1 + 20) != 3 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 20) - 4) < 2 )
      v4 = 4;
    else
      v4 = v1;
  }
  *((_DWORD *)a1 + 47) = v4;
  *((_DWORD *)a1 + 48) = v4;
  v12 = use_merged_upsample(a1);
  v17 = 1;
  if ( v12 != 0 )
    v17 = v13;
  v14[49] = v17;
  if ( v16 > 0 )
  {
    v18 = v14 + 197;
    do
    {
      ++v15;
      v19 = v18[2];
      *v18 = (8 * v14[447] + v14[16] * *(v18 - 5) - 1) / (8 * v14[447]);
      v20 = *(v18 - 4);
      v18 += 24;
      *(v18 - 23) = (8 * v14[448] + v14[17] * v20 - 1) / (8 * v14[448]);
      v21 = *(v18 - 29) * v19;
      v22 = *(v18 - 28) * v19;
      *(v18 - 21) = (8 * v14[447] + v14[16] * v21 - 1) / (8 * v14[447]);
      v23 = v14[17] * v22;
      v24 = 8 * v14[448];
      *((_BYTE *)v18 - 76) = 1;
      *(v18 - 20) = (v23 + v24 - 1) / v24;
    }
    while ( v15 < v14[18] );
  }
  v14[450] = (8 * v14[448] + v14[17] - 1) / (8 * v14[448]);
}


// ==================== 0x140006634: per_scan_setup ====================
__int64 __fastcall per_scan_setup(struct jpeg_common_struct *a1)
{
  int v1; // eax
  _DWORD *v3; // rdx
  __int64 result; // rax
  int v5; // ecx
  char *v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  _DWORD *v11; // r9
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // r11d
  int v16; // edx
  unsigned int v17; // eax
  int v18; // edx
  int v19; // ecx

  v1 = *((_DWORD *)a1 + 454);
  if ( v1 != 1 )
  {
    if ( (unsigned int)(v1 - 1) <= 3 )
    {
      v5 = *((_DWORD *)a1 + 447);
      v6 = (char *)a1 + 1824;
      v7 = *((_DWORD *)a1 + 16);
      *((_DWORD *)a1 + 466) = 0;
      v8 = (8 * v5 + v7 - 1) / (8 * v5);
      v9 = *((_DWORD *)a1 + 448);
      *((_DWORD *)a1 + 464) = v8;
      v10 = 0;
      *((_DWORD *)a1 + 465) = (8 * v9 + *((_DWORD *)a1 + 17) - 1) / (8 * v9);
      while ( 1 )
      {
        v11 = *(_DWORD **)v6;
        v12 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
        v13 = *(_DWORD *)(*(_QWORD *)v6 + 36LL) * v12;
        v14 = *(_DWORD *)(*(_QWORD *)v6 + 12LL);
        v15 = v12 * v14;
        v11[13] = v12;
        v11[14] = v14;
        v11[16] = v13;
        v16 = v11[7] % v12;
        v17 = v11[8];
        v11[15] = v12 * v14;
        if ( v16 == 0 )
          v16 = v12;
        v11[17] = v16;
        v18 = v17 % v14;
        if ( v17 % v14 == 0 )
          v18 = v14;
        v11[18] = v18;
        v19 = *((_DWORD *)a1 + 466);
        result = (unsigned int)(v19 + v15);
        if ( (int)result > 10 )
          break;
        while ( v15 > 0 )
        {
          result = v19;
          --v15;
          *((_DWORD *)a1 + v19 + 467) = v10;
          v19 = ++*((_DWORD *)a1 + 466);
        }
        ++v10;
        v6 += 8;
        if ( v10 >= *((_DWORD *)a1 + 454) )
          return result;
      }
    }
    throw_exception(a1);
    JUMPOUT(0x140006794LL);
  }
  v3 = *((_DWORD **)a1 + 228);
  *((_DWORD *)a1 + 464) = v3[7];
  *((_DWORD *)a1 + 465) = v3[8];
  result = (unsigned int)v3[9];
  v3[16] = result;
  v3[13] = 1;
  v3[14] = 1;
  v3[15] = 1;
  v3[17] = 1;
  v3[18] = 1;
  *((_DWORD *)a1 + 466) = 1;
  *((_DWORD *)a1 + 467) = 0;
  return result;
}


// ==================== 0x1400067a0: prepare_for_pass ====================
__int64 __fastcall prepare_for_pass(struct jpeg_common_struct *a1)
{
  __int64 v1; // rdi
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rdx

  v1 = *((_QWORD *)a1 + 239);
  v3 = *(_DWORD *)(v1 + 28);
  if ( v3 == 0 )
  {
    per_scan_setup(a1);
    *(_BYTE *)(v1 + 16) = 1;
    if ( *((_BYTE *)a1 + 160) == 0 )
    {
      if ( *(_BYTE *)(v1 + 24) == 0 )
        (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 246))(a1);
      (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 245))(a1);
      (**((void (__fastcall ***)(struct jpeg_common_struct *, _QWORD))a1 + 242))(a1, 0);
    }
    (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 244))(a1);
    (*(void (__fastcall **)(struct jpeg_common_struct *))(*((_QWORD *)a1 + 244) + 8LL))(a1);
    (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 243))(a1);
    v7 = 0;
    goto LABEL_17;
  }
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    per_scan_setup(a1);
    *(_BYTE *)(v1 + 16) = 0;
    (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 244))(a1);
    (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 243))(a1);
    (**((void (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 241))(a1, 2);
    v6 = 1;
    return (**((__int64 (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 240))(a1, v6);
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    *(_BYTE *)(v1 + 16) = 1;
    if ( *((_BYTE *)a1 + 160) == 0 )
    {
      if ( *(_BYTE *)(v1 + 24) == 0 )
        (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 246))(a1);
      (**((void (__fastcall ***)(struct jpeg_common_struct *))a1 + 245))(a1);
      (**((void (__fastcall ***)(struct jpeg_common_struct *, _QWORD))a1 + 242))(a1, 0);
    }
    (*(void (__fastcall **)(struct jpeg_common_struct *))(*((_QWORD *)a1 + 244) + 8LL))(a1);
    v7 = 3;
LABEL_17:
    (**((void (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 241))(a1, v7);
    v6 = 0;
    return (**((__int64 (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 240))(a1, v6);
  }
  if ( v5 != 1 )
  {
    throw_exception(a1);
    JUMPOUT(0x140006989LL);
  }
  *(_BYTE *)(v1 + 16) = 1;
  (**((void (__fastcall ***)(struct jpeg_common_struct *, _QWORD))a1 + 247))(a1, 0);
  (**((void (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 242))(a1, 3);
  v6 = 3;
  return (**((__int64 (__fastcall ***)(struct jpeg_common_struct *, __int64))a1 + 240))(a1, v6);
}


// ==================== 0x140006990: use_merged_upsample ====================
char __fastcall use_merged_upsample(__int64 a1)
{
  char result; // al
  int v2; // edx

  if ( *(_BYTE *)(a1 + 176) != 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 1786) != 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 76) != 3 )
    return 0;
  if ( *(_DWORD *)(a1 + 72) != 3 )
    return 0;
  if ( *(_DWORD *)(a1 + 80) != 2 )
    return 0;
  if ( *(_DWORD *)(a1 + 188) != 3 )
    return 0;
  if ( *(_DWORD *)(a1 + 768) != 2 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a1 + 864) != 1 )
    return 0;
  if ( *(_DWORD *)(a1 + 960) != 1 )
    return 0;
  if ( *(int *)(a1 + 772) > 2 )
    return 0;
  if ( *(_DWORD *)(a1 + 868) != 1 )
    return 0;
  if ( *(_DWORD *)(a1 + 964) != 1 )
    return 0;
  v2 = *(_DWORD *)(a1 + 1796);
  if ( *(_DWORD *)(a1 + 796) != v2 || *(_DWORD *)(a1 + 892) != v2 || *(_DWORD *)(a1 + 988) != v2 )
    return 0;
  return result;
}


// ==================== 0x140006a20: post_process_2pass ====================
__int64 __fastcall post_process_2pass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7,
        int a8)
{
  __int64 v8; // rsi
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 result; // rax

  v8 = *(_QWORD *)(a1 + 1936);
  if ( *(_DWORD *)(v8 + 40) != 0 )
  {
    v10 = *(_QWORD *)(v8 + 24);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 56LL))(
            a1,
            *(_QWORD *)(v8 + 16),
            *(unsigned int *)(v8 + 36),
            0);
    *(_QWORD *)(v8 + 24) = v10;
  }
  v11 = *(unsigned int *)(v8 + 40);
  v12 = (unsigned int)*a7;
  v13 = a8 - v12;
  if ( *(_DWORD *)(v8 + 32) - (int)v11 <= (unsigned int)(a8 - v12) )
    v13 = *(_DWORD *)(v8 + 32) - v11;
  v14 = *(_DWORD *)(a1 + 184) - *(_DWORD *)(v8 + 36);
  if ( v13 <= v14 )
    v14 = v13;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 1976) + 8LL))(
    a1,
    v10 + 8 * v11,
    a5 + 8 * v12,
    v14);
  *a7 += v14;
  *(_DWORD *)(v8 + 40) += v14;
  result = *(unsigned int *)(v8 + 32);
  if ( *(_DWORD *)(v8 + 40) >= (unsigned int)result )
  {
    *(_DWORD *)(v8 + 36) += result;
    *(_DWORD *)(v8 + 40) = 0;
  }
  return result;
}


// ==================== 0x140006af0: post_process_prepass ====================
__int64 __fastcall post_process_prepass(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _DWORD *a7)
{
  __int64 v7; // rdi
  unsigned int v8; // r15d
  _DWORD *v11; // rsi
  _QWORD *v12; // r14
  __int64 v13; // r12
  unsigned int v14; // r15d
  __int64 result; // rax

  v7 = a1[242];
  v8 = a4;
  v11 = (_DWORD *)(v7 + 40);
  v12 = (_QWORD *)(v7 + 24);
  if ( *(_DWORD *)(v7 + 40) == 0 )
  {
    LOBYTE(a4) = 1;
    *v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, __int64))(a1[1] + 56LL))(
             a1,
             *(_QWORD *)(v7 + 16),
             *(unsigned int *)(v7 + 36),
             a4);
  }
  v13 = (unsigned int)*v11;
  (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, _QWORD, _QWORD, __int64, _DWORD))(a1[245] + 8LL))(
    a1,
    a2,
    a3,
    v8,
    *v12,
    0,
    v7 + 40,
    *(_DWORD *)(v7 + 32));
  if ( *v11 > (unsigned int)v13 )
  {
    v14 = *v11 - v13;
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(a1[247] + 8LL))(a1, *v12 + 8 * v13, 0, v14);
    *a7 += v14;
  }
  result = *(unsigned int *)(v7 + 32);
  if ( *v11 >= (unsigned int)result )
  {
    *(_DWORD *)(v7 + 36) += result;
    *v11 = 0;
  }
  return result;
}


// ==================== 0x140006bf0: start_pass_dpost ====================
void *__fastcall start_pass_dpost(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  void *result; // rax

  v2 = *(_QWORD **)(a1 + 1936);
  if ( a2 == 0 )
  {
    result = *(void **)(*(_QWORD *)(a1 + 1960) + 8LL);
    goto LABEL_9;
  }
  if ( a2 == 3 )
  {
    if ( v2[2] != 0 )
    {
      result = post_process_2pass;
      goto LABEL_9;
    }
LABEL_10:
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x140006C48LL);
  }
  if ( a2 != 4 || v2[2] == 0 )
    goto LABEL_10;
  result = post_process_prepass;
LABEL_9:
  v2[1] = result;
  *(_QWORD *)((char *)v2 + 36) = 0;
  return result;
}


// ==================== 0x140006c50: ?decoder_my_upsampler_alloc@@YAJPEAPEAUmy_upsampler_tag@@@Z ====================
__int64 __fastcall decoder_my_upsampler_alloc(struct my_upsampler_tag **a1)
{
  struct my_upsampler_tag *v2; // rax
  struct my_upsampler_tag *v3; // rdi
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  __int64 v9; // r8
  int v10; // ebx
  int v11; // r10d
  int v12; // r11d
  int v13; // r9d
  int v14; // ecx
  int v15; // edx

  v2 = (struct my_upsampler_tag *)calloc(1u, 0x58u);
  *a1 = v2;
  v3 = v2;
  if ( v2 == nullptr )
    return 2147942414LL;
  v5 = calloc(1u, 0x400u);
  *((_QWORD *)v3 + 4) = v5;
  if ( v5 == nullptr )
    return 2147942414LL;
  v6 = calloc(1u, 0x400u);
  *((_QWORD *)v3 + 5) = v6;
  if ( v6 == nullptr )
    return 2147942414LL;
  v7 = calloc(1u, 0x400u);
  *((_QWORD *)v3 + 6) = v7;
  if ( v7 == nullptr )
    return 2147942414LL;
  v8 = calloc(1u, 0x400u);
  *((_QWORD *)v3 + 7) = v8;
  if ( v8 == nullptr )
    return 2147942414LL;
  v9 = 0;
  v10 = -14773807;
  v11 = 2908403;
  v12 = 5967255;
  v13 = -11682187;
  do
  {
    v9 += 4;
    v14 = v13 >> 16;
    v13 += 91882;
    v15 = v10 >> 16;
    v10 += 116130;
    *(_DWORD *)(v9 + *((_QWORD *)v3 + 4) - 4) = v14;
    *(_DWORD *)(v9 + *((_QWORD *)v3 + 5) - 4) = v15;
    *(_DWORD *)(v9 + *((_QWORD *)v3 + 6) - 4) = v12;
    v12 -= 46802;
    *(_DWORD *)(v9 + *((_QWORD *)v3 + 7) - 4) = v11;
    v11 -= 22554;
  }
  while ( v13 <= 11747723 );
  return 0;
}


// ==================== 0x140006da0: ?decoder_my_upsampler_release@@YAXPEAUmy_upsampler_tag@@@Z ====================
void __fastcall decoder_my_upsampler_release(struct my_upsampler_tag *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = *((void **)a1 + 8);
  if ( v2 != nullptr )
  {
    free(v2);
    *((_QWORD *)a1 + 8) = 0;
  }
  v3 = *((void **)a1 + 4);
  if ( v3 != nullptr )
  {
    free(v3);
    *((_QWORD *)a1 + 4) = 0;
  }
  v4 = *((void **)a1 + 5);
  if ( v4 != nullptr )
  {
    free(v4);
    *((_QWORD *)a1 + 5) = 0;
  }
  v5 = *((void **)a1 + 6);
  if ( v5 != nullptr )
  {
    free(v5);
    *((_QWORD *)a1 + 6) = 0;
  }
  v6 = *((void **)a1 + 7);
  if ( v6 != nullptr )
  {
    free(v6);
    *((_QWORD *)a1 + 7) = 0;
  }
}


// ==================== 0x140006e40: h2v1_merged_upsample ====================
_BYTE *__fastcall h2v1_merged_upsample(__int64 a1, _QWORD *a2, unsigned int a3, _BYTE **a4)
{
  _QWORD *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r11
  __int64 v8; // rbx
  __int64 v9; // r10
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int8 *v12; // r15
  unsigned __int8 *v13; // r12
  unsigned __int8 *v14; // r13
  _BYTE *result; // rax
  int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edi
  int v20; // ebx
  int v21; // r11d
  int *v22; // rax
  int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // edi
  int v28; // ebx
  int v29; // r11d
  _WORD *v30; // rax
  int v31; // r9d
  __int64 v32; // rdx
  int v33; // r10d
  int v34; // r10d
  int v35; // r11d
  __int64 v36; // [rsp+0h] [rbp-78h]
  __int64 v37; // [rsp+8h] [rbp-70h]
  __int64 v38; // [rsp+10h] [rbp-68h]
  __int64 v39; // [rsp+18h] [rbp-60h]
  __int64 v40; // [rsp+20h] [rbp-58h]
  __int64 v41; // [rsp+28h] [rbp-50h]
  int v43; // [rsp+88h] [rbp+10h]
  unsigned __int8 v44; // [rsp+90h] [rbp+18h]
  __int64 v45; // [rsp+98h] [rbp+20h]

  v4 = *(_QWORD **)(a1 + 1960);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 1808);
  v7 = v4[4];
  v8 = v4[7];
  v9 = *(_QWORD *)(a1 + 136);
  v10 = *(_DWORD *)(a1 + 180);
  v40 = v4[5];
  v43 = *(_DWORD *)(a1 + 88);
  v41 = *(_QWORD *)(a1 + 120);
  v36 = *(_QWORD *)(a1 + 128);
  v37 = v4[6];
  v39 = v7;
  v38 = v8;
  v44 = *(_BYTE *)(a1 + 84);
  v11 = 8LL * a3;
  v45 = v9;
  v12 = *(unsigned __int8 **)(v11 + *a2);
  v13 = *(unsigned __int8 **)(v11 + a2[1]);
  v14 = *(unsigned __int8 **)(v11 + a2[2]);
  result = *a4;
  if ( v10 > 1 )
  {
    v16 = (v10 >> 1) - 1;
    if ( v16 != 0 )
    {
      do
      {
        v17 = *v13++;
        v18 = *v14++;
        v19 = *(_DWORD *)(v7 + 4 * v18);
        v20 = (*(_DWORD *)(v37 + 4 * v18) + *(_DWORD *)(v8 + 4 * v17)) >> 16;
        v21 = *(_DWORD *)(v40 + 4 * v17);
        *(_DWORD *)result = v43 & *(_DWORD *)result
                          | *(_DWORD *)(v41 + 4LL * *(unsigned __int8 *)(v19 + *v12 + v6))
                          | *(_DWORD *)(v36 + 4LL * *(unsigned __int8 *)(v20 + *v12 + v6))
                          | *(_DWORD *)(v9 + 4LL * *(unsigned __int8 *)(v21 + *v12 + v6));
        v22 = (int *)&result[v44];
        v23 = v12[1];
        v12 += 2;
        LODWORD(v18) = v21 + v23;
        v7 = v39;
        v24 = (int)v18;
        LODWORD(v18) = v20 + v23;
        v8 = v38;
        *v22 = v43 & *v22
             | *(_DWORD *)(v41 + 4LL * *(unsigned __int8 *)(v19 + v23 + v6))
             | *(_DWORD *)(v36 + 4LL * *(unsigned __int8 *)((int)v18 + v6))
             | *(_DWORD *)(v45 + 4LL * *(unsigned __int8 *)(v24 + v6));
        result = (char *)v22 + v44;
        v9 = v45;
        --v16;
      }
      while ( v16 != 0 );
      v5 = a1;
    }
    v25 = *v14;
    v26 = *v13;
    v27 = *(_DWORD *)(v7 + 4 * v25);
    v28 = (*(_DWORD *)(v38 + 4 * v26) + *(_DWORD *)(v37 + 4 * v25)) >> 16;
    v29 = *(_DWORD *)(v40 + 4 * v26);
    *(_DWORD *)result = v43 & *(_DWORD *)result
                      | *(_DWORD *)(v41 + 4LL * *(unsigned __int8 *)(v27 + *v12 + v6))
                      | *(_DWORD *)(v36 + 4LL * *(unsigned __int8 *)(v28 + *v12 + v6))
                      | *(_DWORD *)(v9 + 4LL * *(unsigned __int8 *)(v29 + *v12 + v6));
    v30 = &result[v44];
    v31 = v12[1];
    v32 = v29 + v31;
    v33 = *(_DWORD *)(v41 + 4LL * *(unsigned __int8 *)(v27 + v31 + v6))
        | *(_DWORD *)(v36 + 4LL * *(unsigned __int8 *)(v28 + v31 + v6))
        | *(_DWORD *)(v45 + 4LL * *(unsigned __int8 *)(v32 + v6));
    *v30 = *(_WORD *)(v41 + 4LL * *(unsigned __int8 *)(v27 + v31 + v6))
         | *(_WORD *)(v36 + 4LL * *(unsigned __int8 *)(v28 + v31 + v6))
         | *(_WORD *)(v45 + 4LL * *(unsigned __int8 *)(v32 + v6));
    result = v30 + 1;
    if ( v44 == 3 )
    {
      *result++ = BYTE2(v33);
    }
    else if ( v44 == 4 )
    {
      *(_WORD *)result = HIWORD(v33);
      result += 2;
    }
    if ( (*(_BYTE *)(v5 + 180) & 1) != 0 )
    {
      v34 = v12[2];
      v35 = *(_DWORD *)(v45 + 4LL * *(unsigned __int8 *)(v34 + *(_DWORD *)(4LL * v13[1] + v40) + v6))
          | *(_DWORD *)(v41 + 4LL * *(unsigned __int8 *)(v34 + *(_DWORD *)(4LL * v14[1] + v39) + v6))
          | *(_DWORD *)(v36
                      + 4LL
                      * *(unsigned __int8 *)(v34
                                           + ((*(_DWORD *)(4LL * v13[1] + v38) + *(_DWORD *)(4LL * v14[1] + v37)) >> 16)
                                           + v6));
      *(_WORD *)result = v35;
      if ( v44 == 3 )
      {
        result[2] = BYTE2(v35);
      }
      else if ( v44 == 4 )
      {
        *((_WORD *)result + 1) = HIWORD(v35);
      }
    }
  }
  return result;
}


// ==================== 0x1400071d0: h2v1_merged_upsampleNV12 ====================
__m128i *__fastcall h2v1_merged_upsampleNV12(__int64 a1, _QWORD *a2, unsigned int a3, __m128i **a4, __m128i **a5)
{
  __int64 v6; // r10
  __int64 v7; // r11
  __int8 *v8; // rbx
  __int64 v9; // rsi
  __m128i *result; // rax
  __m128i *v11; // r10
  int v12; // r8d
  int v13; // edx
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  const __m128i *v18; // rdx
  __m128i v19; // xmm2
  __m128i v20; // xmm3
  __m128i v21; // xmm2
  const __m128i *v22; // rcx
  __m128i v23; // xmm4
  __m128i v24; // xmm3
  __m128i v25; // xmm1
  __m128i v26; // xmm4
  __m128i v27; // xmm3
  __m128i v28; // xmm0
  __m128i v29; // xmm2
  __m128i v30; // xmm0
  unsigned __int64 v31; // rdx
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm0
  unsigned __int64 v35; // rbp
  __int8 *v36; // rsi
  __int64 v37; // r11
  __int8 v38; // cl
  __int8 v39; // dl
  __int8 v40; // r9
  __int8 v41; // r8
  __int64 v42; // r8
  unsigned __int64 v43; // rcx
  __m128i v44; // xmm0
  unsigned __int64 v45; // r8
  __int64 v46; // r11
  __int8 v47; // dl

  v6 = 8LL * a3;
  v7 = *(_QWORD *)(v6 + *a2);
  v8 = *(__int8 **)(v6 + a2[1]);
  v9 = *(_QWORD *)(v6 + a2[2]);
  result = *a4;
  LODWORD(a4) = *(_DWORD *)(a1 + 180);
  v11 = *a5;
  if ( (unsigned int)a4 > 1 )
  {
    v12 = a3 & 1;
    if ( *(_BYTE *)(a1 + 1785) == 1 && (v13 = *(_DWORD *)(a1 + 184), *(_DWORD *)(a1 + 216) + 1 == v13) && (v13 & 1) != 0
      || v12 != 0 )
    {
      v42 = 0;
      if ( (unsigned int)a4 >= 0x10 )
      {
        v43 = 16;
        do
        {
          v44 = *(__m128i *)v7;
          v7 += 16;
          v42 += 16;
          v43 += 16LL;
          *result++ = v44;
        }
        while ( v43 <= *(unsigned int *)(a1 + 180) );
        LODWORD(a4) = *(_DWORD *)(a1 + 180);
      }
      v45 = v42 + 2;
      if ( v45 <= (unsigned int)a4 )
      {
        v46 = v7 - (_QWORD)result;
        do
        {
          v45 += 2LL;
          v47 = result->m128i_i8[v46 + 1];
          result->m128i_i8[0] = result->m128i_i8[v46];
          result->m128i_i8[1] = v47;
          result = (__m128i *)((char *)result + 2);
        }
        while ( v45 <= *(unsigned int *)(a1 + 180) );
      }
    }
    else
    {
      v14 = 0;
      if ( (unsigned int)a4 >= 0x40 )
      {
        v15 = 64;
        do
        {
          v16 = *(__m128i *)v7;
          v14 += 64;
          v17 = *(__m128i *)(v7 + 16);
          v18 = (const __m128i *)(v8 + 24);
          v15 += 64LL;
          v19 = *(__m128i *)(v7 + 32);
          v20 = *(__m128i *)(v7 + 48);
          v7 += 64;
          result[1] = v17;
          result[2] = v19;
          result[3] = v20;
          *result = v16;
          result += 4;
          v21 = _mm_loadl_epi64((const __m128i *)v8 + 1);
          v22 = (const __m128i *)(v9 + 24);
          v23 = _mm_loadl_epi64((const __m128i *)v8);
          v24 = _mm_loadl_epi64((const __m128i *)(v8 + 8));
          v8 += 32;
          v25 = _mm_loadl_epi64(v18);
          v26 = _mm_unpacklo_epi8(v23, _mm_loadl_epi64((const __m128i *)v9));
          v27 = _mm_unpacklo_epi8(v24, _mm_loadl_epi64((const __m128i *)(v9 + 8)));
          v28 = _mm_loadl_epi64((const __m128i *)(v9 + 16));
          v9 += 32;
          v29 = _mm_unpacklo_epi8(v21, v28);
          v30 = _mm_loadl_epi64(v22);
          *v11 = v26;
          v11[1] = v27;
          v11[2] = v29;
          v11[3] = _mm_unpacklo_epi8(v25, v30);
          v11 += 4;
        }
        while ( v15 <= *(unsigned int *)(a1 + 180) );
        LODWORD(a4) = *(_DWORD *)(a1 + 180);
      }
      v31 = v14 + 16;
      if ( v14 + 16 <= (unsigned __int64)(unsigned int)a4 )
      {
        do
        {
          v32 = _mm_loadl_epi64((const __m128i *)v8);
          v14 += 16;
          v33 = _mm_loadl_epi64((const __m128i *)v9);
          v8 += 8;
          v34 = *(__m128i *)v7;
          v9 += 8;
          v7 += 16;
          v31 += 16LL;
          *result++ = v34;
          *v11 = _mm_unpacklo_epi8(v32, v33);
          a4 = (__m128i **)*(unsigned int *)(a1 + 180);
          ++v11;
        }
        while ( v31 <= (unsigned __int64)a4 );
      }
      v35 = v14 + 2;
      if ( v14 + 2 <= (unsigned __int64)(unsigned int)a4 )
      {
        v36 = (__int8 *)(v9 + 1);
        v37 = v7 - (_QWORD)v11;
        result = (__m128i *)((char *)result - (__int64)v11);
        do
        {
          v38 = v11->m128i_i8[v37];
          v35 += 2LL;
          v39 = v11->m128i_i8[v37 + 1];
          v11 = (__m128i *)((char *)v11 + 2);
          v40 = *v8++;
          v41 = *v36++;
          v11->m128i_i8[(_QWORD)result - 2] = v38;
          v11->m128i_i8[(_QWORD)result - 1] = v39;
          v11[-1].m128i_i8[14] = v40;
          v11[-1].m128i_i8[15] = v41;
        }
        while ( v35 <= *(unsigned int *)(a1 + 180) );
      }
    }
  }
  return result;
}


// ==================== 0x140007460: h2v1_merged_upsampleYUY2 ====================
__int64 __fastcall h2v1_merged_upsampleYUY2(__int64 a1, _QWORD *a2, unsigned int a3, __int64 *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r10
  __int64 result; // rax
  __int64 v11; // rsi
  unsigned int v12; // r8d
  __m128i v13; // xmm2
  __int64 v14; // rcx
  __int64 v15; // rdx
  __m128i v16; // xmm1
  unsigned int v17; // ebx
  __int64 v18; // rsi
  __int64 v19; // r8
  int v20; // ecx

  v4 = *(_DWORD *)(a1 + 180);
  v6 = *a4;
  v7 = 8LL * a3;
  v8 = *(_QWORD *)(v7 + *a2);
  v9 = *(_QWORD *)(v7 + a2[1]);
  result = a2[2];
  v11 = *(_QWORD *)(v7 + result);
  if ( v4 > 1 )
  {
    if ( (v4 & 0xF) != 0 )
    {
      v17 = v4 >> 1;
      result = 0;
      if ( v17 != 0 )
      {
        v18 = v11 - v9;
        do
        {
          v19 = (unsigned int)(2 * result);
          result = (unsigned int)(result + 1);
          v6 += 4;
          v20 = *(unsigned __int8 *)(v18 + v9++);
          *(_DWORD *)(v6 - 4) = *(unsigned __int8 *)(v19 + v8)
                              | ((*(unsigned __int8 *)(v9 - 1)
                                | (((v20 << 8) | *(unsigned __int8 *)((unsigned int)(v19 + 1) + v8)) << 8)) << 8);
        }
        while ( (unsigned int)result < v17 );
      }
    }
    else
    {
      result = 0;
      v12 = 0;
      do
      {
        v13 = *(__m128i *)(result + v8);
        v14 = v12;
        v15 = (unsigned int)(2 * result);
        result = (unsigned int)(result + 16);
        v12 += 8;
        v16 = _mm_unpacklo_epi8(
                _mm_loadl_epi64((const __m128i *)(v14 + v9)),
                _mm_loadl_epi64((const __m128i *)(v14 + v11)));
        *(__m128i *)(v15 + v6) = _mm_unpacklo_epi8(v13, v16);
        *(__m128i *)(v15 + v6 + 16) = _mm_unpackhi_epi8(v13, v16);
      }
      while ( (unsigned int)result < *(_DWORD *)(a1 + 180) );
    }
  }
  return result;
}


// ==================== 0x140007570: h2v2_merged_upsample ====================
unsigned __int64 __fastcall h2v2_merged_upsample(__int64 a1, _QWORD *a2, unsigned int a3, unsigned __int64 *a4)
{
  _QWORD *v4; // rax
  __int64 v7; // r15
  unsigned int v8; // r14d
  __int64 v9; // r11
  int v10; // r12d
  __int64 v11; // r13
  __int64 v12; // rdx
  unsigned __int64 result; // rax
  unsigned int v14; // r14d
  __int64 v15; // rcx
  unsigned __int8 *v16; // rbp
  unsigned __int8 *v17; // r9
  __int64 v18; // rcx
  unsigned __int8 *v19; // r8
  __int64 v20; // rax
  _BYTE *v21; // rbx
  unsigned __int8 *v22; // rdi
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // r15d
  int v27; // r8d
  int v28; // edi
  int v29; // r12d
  unsigned __int8 *v30; // rcx
  __int64 v31; // r8
  int v32; // edx
  int *v33; // rbx
  int v34; // r9d
  int v35; // r10d
  _WORD *v36; // rbx
  int v37; // r9d
  __int64 v38; // r8
  __int64 v39; // rcx
  int v40; // r10d
  unsigned __int8 *v41; // rcx
  int v42; // r9d
  __int64 v43; // rdx
  int v44; // r12d
  __int64 v45; // rcx
  int v46; // r14d
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // r10d
  int v50; // r8d
  __int64 v51; // rdx
  int v52; // r9d
  int v53; // esi
  int v54; // [rsp+4h] [rbp-94h]
  __int64 v55; // [rsp+8h] [rbp-90h]
  __int64 v56; // [rsp+10h] [rbp-88h]
  unsigned __int8 *v57; // [rsp+18h] [rbp-80h]
  __int64 v58; // [rsp+28h] [rbp-70h]
  int *v59; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v60; // [rsp+38h] [rbp-60h]
  unsigned __int8 *v61; // [rsp+40h] [rbp-58h]
  __int64 v62; // [rsp+48h] [rbp-50h]
  __int64 v63; // [rsp+50h] [rbp-48h]
  __int64 v64; // [rsp+58h] [rbp-40h]
  __int64 v65; // [rsp+60h] [rbp-38h]
  int v67; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD **)(a1 + 1960);
  v7 = *(_QWORD *)(a1 + 136);
  v8 = *(_DWORD *)(a1 + 180);
  v9 = *(_QWORD *)(a1 + 1808);
  v10 = *(unsigned __int8 *)(a1 + 84);
  v11 = *(_QWORD *)(a1 + 120);
  v62 = v4[4];
  v65 = v4[5];
  v12 = v4[6];
  v63 = v4[7];
  result = *(unsigned int *)(a1 + 88);
  v54 = *(_DWORD *)(a1 + 88);
  v64 = v12;
  v55 = *(_QWORD *)(a1 + 128);
  v56 = v7;
  if ( v8 <= 1 )
    return result;
  v14 = v8 >> 1;
  v15 = 2 * a3;
  v16 = *(unsigned __int8 **)(*a2 + 8LL * (unsigned int)(v15 + 1));
  v17 = *(unsigned __int8 **)(*a2 + 8 * v15);
  v18 = 8LL * a3;
  v19 = *(unsigned __int8 **)(v18 + a2[1]);
  v20 = a2[2];
  v21 = (_BYTE *)a4[1];
  v22 = *(unsigned __int8 **)(v18 + v20);
  result = *a4;
  v23 = v10;
  if ( v14 == 0 )
    goto LABEL_17;
  while ( 1 )
  {
    v24 = *v19;
    v25 = *v22;
    v60 = v19 + 1;
    v61 = v22 + 1;
    v26 = *(_DWORD *)(v62 + 4 * v25);
    v27 = *v17;
    v28 = (*(_DWORD *)(v64 + 4 * v25) + *(_DWORD *)(v63 + 4 * v24)) >> 16;
    v29 = *(_DWORD *)(v65 + 4 * v24);
    v59 = (int *)(result + (unsigned __int8)v23);
    v57 = v17 + 2;
    v58 = 4LL * *(unsigned __int8 *)(v27 + v29 + v9);
    v30 = (unsigned __int8 *)(v9 + v27 + v26);
    v31 = *(unsigned __int8 *)(v27 + v28 + v9);
    v32 = *(_DWORD *)(v11 + 4LL * *v30);
    if ( v14 != 1 )
    {
      *(_DWORD *)result = v54 & *(_DWORD *)result | *(_DWORD *)(v58 + v56) | *(_DWORD *)(v55 + 4 * v31) | v32;
      *v59 = v54 & *v59
           | *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + v17[1] + v9))
           | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v17[1] + v9))
           | *(_DWORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + v17[1] + v9));
      result = (unsigned __int64)v59 + (unsigned __int8)v23;
      *(_DWORD *)v21 = v54 & *(_DWORD *)v21
                     | *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + *v16 + v9))
                     | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + *v16 + v9))
                     | *(_DWORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + *v16 + v9));
      v33 = (int *)&v21[(unsigned __int8)v23];
      v34 = v16[1];
      v16 += 2;
      *v33 = v54 & *v33
           | *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + v34 + v9))
           | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v34 + v9))
           | *(_DWORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + v34 + v9));
      v21 = (char *)v33 + (unsigned __int8)v23;
      goto LABEL_11;
    }
    *(_DWORD *)result = v54 & *(_DWORD *)result | *(_DWORD *)(v58 + v56) | *(_DWORD *)(v55 + 4 * v31) | v32;
    v35 = *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + v17[1] + v9))
        | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v17[1] + v9))
        | *(_DWORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + v17[1] + v9));
    *(_WORD *)v59 = *(_WORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + v17[1] + v9))
                  | *(_WORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v17[1] + v9))
                  | *(_WORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + v17[1] + v9));
    result = (unsigned __int64)v59 + 2;
    if ( v23 == 3 )
    {
      *(_BYTE *)result = BYTE2(v35);
      result = (unsigned __int64)v59 + 3;
    }
    else if ( v23 == 4 )
    {
      *(_WORD *)result = HIWORD(v35);
      result = (unsigned __int64)(v59 + 1);
    }
    *(_DWORD *)v21 = v54 & *(_DWORD *)v21
                   | *(_DWORD *)(v11 + 4LL * *(unsigned __int8 *)(v26 + *v16 + v9))
                   | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + *v16 + v9))
                   | *(_DWORD *)(v56 + 4LL * *(unsigned __int8 *)(v29 + *v16 + v9));
    v36 = &v21[(unsigned __int8)v23];
    v37 = v16[1];
    v16 += 2;
    v38 = *(unsigned __int8 *)(v29 + v37 + v9);
    v39 = *(unsigned __int8 *)(v26 + v37 + v9);
    v40 = *(_DWORD *)(v11 + 4 * v39)
        | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v37 + v9))
        | *(_DWORD *)(v56 + 4 * v38);
    *v36 = *(_WORD *)(v11 + 4 * v39)
         | *(_WORD *)(v55 + 4LL * *(unsigned __int8 *)(v28 + v37 + v9))
         | *(_WORD *)(v56 + 4 * v38);
    v21 = v36 + 1;
    if ( v23 == 3 )
      break;
    if ( v23 == 4 )
    {
      *(_WORD *)v21 = HIWORD(v40);
      v21 += 2;
      goto LABEL_15;
    }
LABEL_11:
    v41 = v57;
    v19 = v60;
    v17 = v57;
    v22 = v61;
    if ( --v14 == 0 )
      goto LABEL_16;
  }
  *v21++ = BYTE2(v40);
LABEL_15:
  v41 = v57;
LABEL_16:
  v7 = v56;
  v17 = v41;
  v19 = v60;
  v22 = v61;
LABEL_17:
  if ( (*(_BYTE *)(a1 + 180) & 1) != 0 )
  {
    v42 = *v17;
    v43 = 4LL * *v22;
    v44 = *(_DWORD *)(v43 + v62);
    v45 = *v19;
    v46 = (*(_DWORD *)(v43 + v64) + *(_DWORD *)(v63 + 4 * v45)) >> 16;
    v67 = *(_DWORD *)(v65 + 4 * v45);
    v47 = *(unsigned __int8 *)(v42 + v67 + v9);
    v48 = *(unsigned __int8 *)(v44 + v42 + v9);
    v49 = *(_DWORD *)(v11 + 4 * v48)
        | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v46 + v42 + v9))
        | *(_DWORD *)(v7 + 4 * v47);
    *(_WORD *)result = *(_WORD *)(v11 + 4 * v48)
                     | *(_WORD *)(v55 + 4LL * *(unsigned __int8 *)(v46 + v42 + v9))
                     | *(_WORD *)(v7 + 4 * v47);
    if ( v23 == 3 )
    {
      *(_BYTE *)(result + 2) = BYTE2(v49);
    }
    else if ( v23 == 4 )
    {
      *(_WORD *)(result + 2) = HIWORD(v49);
    }
    v50 = *v16;
    v51 = *(unsigned __int8 *)(v50 + v67 + v9);
    result = *(unsigned __int8 *)(v44 + v50 + v9);
    v52 = *(_DWORD *)(v11 + 4 * result)
        | *(_DWORD *)(v55 + 4LL * *(unsigned __int8 *)(v46 + v50 + v9))
        | *(_DWORD *)(v7 + 4 * v51);
    *(_WORD *)v21 = *(_WORD *)(v11 + 4 * result)
                  | *(_WORD *)(v55 + 4LL * *(unsigned __int8 *)(v46 + v50 + v9))
                  | *(_WORD *)(v7 + 4 * v51);
    v53 = v23 - 3;
    if ( v53 != 0 )
    {
      if ( v53 == 1 )
        *((_WORD *)v21 + 1) = HIWORD(v52);
    }
    else
    {
      v21[2] = BYTE2(v52);
    }
  }
  return result;
}


// ==================== 0x140007ad0: h2v2_merged_upsampleNV12 ====================
__m128i *__fastcall h2v2_merged_upsampleNV12(__int64 a1, _QWORD *a2, unsigned int a3, __m128i **a4, __m128i **a5)
{
  __int64 v5; // r10
  __m128i *v7; // r14
  __m128i *v8; // rbx
  __m128i *v9; // r10
  __m128i *v10; // r15
  __int64 v11; // r8
  const __m128i *v12; // r11
  __int64 v13; // rax
  const __m128i *v14; // rdi
  __m128i *result; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  __m128i v18; // xmm3
  __m128i v19; // xmm2
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  unsigned __int64 v22; // rsi
  signed __int64 v23; // r15
  signed __int64 v24; // r14
  __int8 v25; // cl
  __int8 v26; // dl
  __int8 v27; // r9
  __int8 v28; // r8
  __int8 v29; // dl

  v5 = 2 * a3;
  v7 = *(__m128i **)(*a2 + 8LL * (unsigned int)(v5 + 1));
  v8 = *(__m128i **)(*a2 + 8 * v5);
  v9 = *a4;
  v10 = *a5;
  v11 = 8LL * a3;
  v12 = *(const __m128i **)(v11 + a2[1]);
  v13 = a2[2];
  LODWORD(a2) = *(_DWORD *)(a1 + 180);
  v14 = *(const __m128i **)(v11 + v13);
  result = a4[1];
  if ( (unsigned int)a2 > 1 )
  {
    v16 = 0;
    if ( (unsigned int)a2 >= 0x10 )
    {
      v17 = 16;
      do
      {
        v18 = _mm_loadl_epi64(v12);
        v16 += 16;
        v19 = _mm_loadl_epi64(v14);
        v12 = (const __m128i *)((char *)v12 + 8);
        v20 = *v8;
        v14 = (const __m128i *)((char *)v14 + 8);
        ++v8;
        v21 = *v7++;
        v17 += 16LL;
        *v9++ = v20;
        *result++ = v21;
        *v10 = _mm_unpacklo_epi8(v18, v19);
        a2 = (_QWORD *)*(unsigned int *)(a1 + 180);
        ++v10;
      }
      while ( v17 <= (unsigned __int64)a2 );
    }
    v22 = v16 + 2;
    if ( v22 <= (unsigned int)a2 )
    {
      v23 = (char *)v10 - (char *)result;
      v24 = (char *)v7 - (char *)result;
      do
      {
        v25 = v8->m128i_i8[0];
        v22 += 2LL;
        v26 = v8->m128i_i8[1];
        v8 = (__m128i *)((char *)v8 + 2);
        v27 = v12->m128i_i8[0];
        v12 = (const __m128i *)((char *)v12 + 1);
        v28 = v14->m128i_i8[0];
        v14 = (const __m128i *)((char *)v14 + 1);
        v9->m128i_i8[0] = v25;
        result = (__m128i *)((char *)result + 2);
        v9->m128i_i8[1] = v26;
        v9 = (__m128i *)((char *)v9 + 2);
        result->m128i_i8[v23 - 2] = v27;
        result->m128i_i8[v23 - 1] = v28;
        v29 = result->m128i_i8[v24 - 1];
        result[-1].m128i_i8[14] = result->m128i_i8[v24 - 2];
        result[-1].m128i_i8[15] = v29;
      }
      while ( v22 <= *(unsigned int *)(a1 + 180) );
    }
  }
  return result;
}


// ==================== 0x140007c30: h2v2_merged_upsampleYUY2 ====================
__int64 __fastcall h2v2_merged_upsampleYUY2(__int64 a1, _QWORD *a2, unsigned int a3, __int64 *a4)
{
  unsigned int v4; // r13d
  __int64 v5; // r10
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // r12d
  __int64 v9; // r15
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 result; // rax
  unsigned __int8 *v14; // rbx
  unsigned int v15; // r10d
  __m128i v16; // xmm1
  __int64 v17; // rcx
  __m128i *v18; // r8
  __m128i *v19; // r9
  __int64 v20; // rcx
  __m128i v21; // xmm2
  __m128i v22; // xmm1
  __int64 v23; // r14
  __int64 v24; // rsi
  int v25; // r11d
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // r10

  v4 = *(_DWORD *)(a1 + 180);
  v5 = 2 * a3;
  v6 = *a4;
  v7 = a4[1];
  v8 = v4 >> 1;
  v9 = *(_QWORD *)(*a2 + 8LL * (unsigned int)(v5 + 1));
  v10 = *(_QWORD *)(*a2 + 8 * v5);
  v11 = 8LL * a3;
  v12 = *(_QWORD *)(v11 + a2[1]);
  result = a2[2];
  v14 = *(unsigned __int8 **)(v11 + result);
  if ( v4 > 1 )
  {
    result = 0;
    if ( (v4 & 0xF) != 0 )
    {
      if ( v8 != 0 )
      {
        v23 = v6 - v7;
        v24 = v12 - (_QWORD)v14;
        do
        {
          v25 = v14[v24];
          v26 = *v14;
          v27 = (unsigned int)(2 * result + 1);
          v28 = (unsigned int)(2 * result);
          v7 += 4;
          ++v14;
          v26 <<= 8;
          result = (unsigned int)(result + 1);
          *(_DWORD *)(v23 + v7 - 4) = *(unsigned __int8 *)(v28 + v10)
                                    | ((v25 | ((v26 | *(unsigned __int8 *)(v27 + v10)) << 8)) << 8);
          *(_DWORD *)(v7 - 4) = *(unsigned __int8 *)(v28 + v9)
                              | ((v25 | ((v26 | *(unsigned __int8 *)((unsigned int)v27 + v9)) << 8)) << 8);
        }
        while ( (unsigned int)result < v8 );
      }
    }
    else
    {
      v15 = 0;
      do
      {
        v16 = *(__m128i *)(result + v10);
        v17 = (unsigned int)(2 * result);
        v18 = (__m128i *)(v17 + v6);
        v19 = (__m128i *)(v17 + v7);
        v20 = v15;
        v15 += 8;
        v21 = _mm_unpacklo_epi8(
                _mm_loadl_epi64((const __m128i *)(v20 + v12)),
                _mm_loadl_epi64((const __m128i *)&v14[v20]));
        *v18 = _mm_unpacklo_epi8(v16, v21);
        v18[1] = _mm_unpackhi_epi8(v16, v21);
        v22 = *(__m128i *)(result + v9);
        result = (unsigned int)(result + 16);
        *v19 = _mm_unpacklo_epi8(v22, v21);
        v19[1] = _mm_unpackhi_epi8(v22, v21);
      }
      while ( (unsigned int)result < *(_DWORD *)(a1 + 180) );
    }
  }
  return result;
}


// ==================== 0x140007db0: ?jinit_merged_upsampler@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jinit_merged_upsampler(struct jpeg_decompress_struct *a1)
{
  __int64 v1; // rbx
  int v3; // ecx
  int v4; // edx
  void *v5; // rax
  void *v6; // rcx
  int v7; // ecx
  void *v8; // rax
  void *v9; // rcx

  v1 = *((_QWORD *)a1 + 251);
  *((_QWORD *)a1 + 245) = v1;
  *(_QWORD *)v1 = start_pass_merged_upsample;
  *(_BYTE *)(v1 + 16) = 0;
  v3 = *((_DWORD *)a1 + 21) * *((_DWORD *)a1 + 45);
  *(_DWORD *)(v1 + 76) = v3;
  if ( *((_DWORD *)a1 + 448) == 2 )
  {
    *(_QWORD *)(v1 + 8) = merged_2v_upsample;
    v4 = *((_DWORD *)a1 + 22);
    if ( v4 == 844715353 )
    {
      v5 = h2v2_merged_upsampleYUY2;
    }
    else
    {
      v5 = h2v2_merged_upsample;
      if ( v4 == 842094158 )
        v5 = h2v2_merged_upsampleNV12;
    }
    *(_QWORD *)(v1 + 24) = v5;
    if ( *((_DWORD *)a1 + 2319) == v3 )
    {
      if ( *(_QWORD *)(v1 + 64) != 0 )
        return;
    }
    else
    {
      v6 = *(void **)(v1 + 64);
      if ( v6 != nullptr )
      {
        free(v6);
        *(_QWORD *)(v1 + 64) = 0;
      }
    }
    *(_QWORD *)(v1 + 64) = calloc(1u, *(unsigned int *)(v1 + 76));
    *((_DWORD *)a1 + 2319) = *(_DWORD *)(v1 + 76);
  }
  else
  {
    *(_QWORD *)(v1 + 8) = merged_1v_upsample;
    v7 = *((_DWORD *)a1 + 22);
    if ( v7 == 844715353 )
    {
      v8 = h2v1_merged_upsampleYUY2;
    }
    else
    {
      v8 = h2v1_merged_upsample;
      if ( v7 == 842094158 )
        v8 = h2v1_merged_upsampleNV12;
    }
    *(_QWORD *)(v1 + 24) = v8;
    v9 = *(void **)(v1 + 64);
    if ( v9 != nullptr )
    {
      free(v9);
      *(_QWORD *)(v1 + 64) = 0;
    }
  }
}


// ==================== 0x140007f00: merged_1v_upsample ====================
__int64 __fastcall merged_1v_upsample(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned __int64))(*(_QWORD *)(a1 + 1960) + 24LL))(
             a1,
             a2,
             (unsigned int)*a3,
             a5 + 8LL * (unsigned int)*a7,
             a6 + 8 * ((unsigned __int64)(unsigned int)*a7 >> 1));
  ++*a7;
  ++*a3;
  return result;
}


// ==================== 0x140007f70: merged_2v_upsample ====================
void *__fastcall merged_2v_upsample(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        int a8)
{
  __int64 v8; // rbx
  void *result; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int128 v16; // [rsp+30h] [rbp-18h] BYREF

  v8 = *(_QWORD *)(a1 + 1960);
  v16 = 0;
  if ( *(_BYTE *)(v8 + 72) != 0 )
  {
    result = memcpy_0(*(void **)(a5 + 8LL * (unsigned int)*a7), *(const void **)(v8 + 64), *(unsigned int *)(v8 + 76));
    v13 = 1;
    *(_BYTE *)(v8 + 72) = 0;
  }
  else
  {
    v14 = (unsigned int)*a7;
    v15 = 2;
    if ( *(_DWORD *)(v8 + 80) < 2u )
      v15 = *(_DWORD *)(v8 + 80);
    v13 = a8 - v14;
    if ( v15 <= a8 - (int)v14 )
      v13 = v15;
    *(_QWORD *)&v16 = *(_QWORD *)(a5 + 8 * v14);
    if ( v13 <= 1 )
    {
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(v8 + 64);
      *(_BYTE *)(v8 + 72) = 1;
    }
    else
    {
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(a5 + 8LL * (unsigned int)(v14 + 1));
    }
    result = (void *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *, unsigned __int64))(v8 + 24))(
                       a1,
                       a2,
                       (unsigned int)*a3,
                       &v16,
                       a6 + 8 * ((unsigned __int64)(unsigned int)*a7 >> 1));
  }
  *a7 += v13;
  *(_DWORD *)(v8 + 80) -= v13;
  if ( *(_BYTE *)(v8 + 72) == 0 )
    ++*a3;
  return result;
}


// ==================== 0x140008070: start_pass_merged_upsample ====================
__int64 __fastcall start_pass_merged_upsample(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1960);
  *(_BYTE *)(v1 + 72) = 0;
  result = *(unsigned int *)(a1 + 184);
  *(_DWORD *)(v1 + 80) = result;
  return result;
}


// ==================== 0x14000808c: ?jinit_d_main_controller@@YAXPEAUjpeg_decompress_struct@@E@Z ====================
void __fastcall jinit_d_main_controller(struct jpeg_decompress_struct *a1)
{
  _QWORD *v1; // r14
  unsigned int v3; // r12d
  int *v4; // rcx
  int v5; // r9d
  int v6; // r10d
  _DWORD *v7; // rdx
  _DWORD *v8; // r8
  _QWORD *v9; // rdx
  __int64 k; // r10
  int v11; // r8d
  _QWORD *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // r10
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  __int64 v17; // rax
  void **v18; // rdi
  void **v19; // rsi
  __int64 i; // r15
  __int64 j; // rbp
  void *v22; // rcx
  void **v23; // rdi
  __int64 v24; // r13
  __int64 v25; // rcx
  _DWORD *v26; // rdi
  _DWORD *v27; // r15
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rbp
  unsigned __int64 v31; // rax
  __int64 *v32; // r9
  __int64 v33; // r8
  void **v34; // [rsp+20h] [rbp-58h]
  int v35; // [rsp+80h] [rbp+8h]
  int v36; // [rsp+88h] [rbp+10h]
  __int64 v37; // [rsp+90h] [rbp+18h]
  __int64 v38; // [rsp+98h] [rbp+20h]

  v1 = *((_QWORD **)a1 + 254);
  *((_QWORD *)a1 + 240) = v1;
  *v1 = start_pass_main;
  if ( *((_BYTE *)a1 + 160) != 0 )
    return;
  v3 = *((_DWORD *)a1 + 449) + 2;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 245) + 16LL) == 0 )
    v3 = *((_DWORD *)a1 + 449);
  if ( *((_DWORD *)a1 + 2236) != v3 )
  {
    v4 = (int *)((char *)a1 + 72);
LABEL_22:
    v18 = (void **)((char *)a1 + 8816);
    *((_DWORD *)a1 + 2318) = *v4;
    v19 = (void **)((char *)a1 + 8952);
    *((_DWORD *)a1 + 2236) = v3;
    for ( i = 4; i != 0; --i )
    {
      for ( j = 10; j != 0; --j )
      {
        if ( *v19 != nullptr )
        {
          free(*v19);
          *v19 = nullptr;
        }
        ++v19;
      }
      v22 = *(v18 - 4);
      if ( v22 != nullptr )
      {
        _aligned_free(v22);
        *(v18 - 4) = nullptr;
      }
      if ( *v18 != nullptr )
      {
        free(*v18);
        *v18 = nullptr;
      }
      ++v18;
    }
    v23 = (void **)((char *)a1 + 8816);
    v35 = 0;
    v34 = (void **)((char *)a1 + 8816);
    v37 = 0;
    do
    {
      v24 = 0;
      v36 = 0;
      v38 = 0;
      if ( *((int *)a1 + 18) > 0 )
      {
        v25 = v3;
        v26 = (_DWORD *)((char *)a1 + 788);
        v27 = (_DWORD *)((char *)a1 + 8904);
        do
        {
          *(v27 - 10) = *v26;
          *v27 = *(v26 - 4);
          v28 = v25 * (unsigned int)*(v26 - 4);
          if ( v28 > 0xFFFFFFFF
            || (unsigned __int64)(v29 = 8LL * (unsigned int)*v26) > 0xFFFFFFFF
            || (int)v29 + 24 < (unsigned int)v29
            || (v30 = (unsigned int)v28,
                (v31 = (unsigned int)v28 * (unsigned __int64)(unsigned int)(v29 + 24)) > 0xFFFFFFFF) )
          {
            throw_exception(a1);
            JUMPOUT(0x140008427LL);
          }
          v32 = (__int64 *)calloc(1u, (unsigned int)v31);
          *((_QWORD *)a1 + v38 + v37 + 1119) = v32;
          v33 = (__int64)&v32[(unsigned int)v28] + 16LL - (((_BYTE)v32 + 8 * (_BYTE)v28) & 0xF);
          if ( (_DWORD)v28 != 0 )
          {
            do
            {
              *v32++ = v33;
              v33 += (unsigned int)(8 * *v26);
              --v30;
            }
            while ( v30 != 0 );
          }
          v24 += (unsigned int)*v26;
          ++v36;
          ++v27;
          ++v38;
          v26 += 24;
          v25 = v3;
        }
        while ( v36 < *((_DWORD *)a1 + 18) );
        v23 = v34;
      }
      *(v23 - 4) = _aligned_malloc((v24 * *((int *)a1 + 447)) << 7, 0x10u);
      v37 += 10;
      *v23++ = calloc(v24 * *((int *)a1 + 447), 1u);
      v34 = v23;
      ++v35;
    }
    while ( v35 < 4 );
    goto LABEL_11;
  }
  v4 = (int *)((char *)a1 + 72);
  v5 = *v4;
  if ( *((_DWORD *)a1 + 2318) != *v4 )
    goto LABEL_22;
  v6 = 0;
  if ( v5 > 0 )
  {
    v7 = (_DWORD *)((char *)a1 + 772);
    v8 = (_DWORD *)((char *)a1 + 8904);
    while ( *(v8 - 10) == v7[4] && *v8 == *v7 )
    {
      ++v6;
      ++v8;
      v7 += 24;
      if ( v6 >= v5 )
        goto LABEL_11;
    }
    goto LABEL_22;
  }
LABEL_11:
  v9 = v1 + 3;
  for ( k = 4; k != 0; --k )
  {
    v11 = 0;
    if ( *((int *)a1 + 18) > 0 )
    {
      v12 = v9;
      do
      {
        ++v11;
        *v12 = *(_QWORD *)((char *)v12 + a1 - (struct jpeg_decompress_struct *)v1 + 8928);
        ++v12;
      }
      while ( v11 < *((_DWORD *)a1 + 18) );
    }
    v9 += 10;
  }
  if ( *((_QWORD *)a1 + 3) != 0 )
  {
    v13 = (__int64 *)((char *)a1 + 8816);
    v14 = 4;
    v15 = v1 + 49;
    v16 = v1 + 3;
    do
    {
      *v15 = v16;
      v16 += 10;
      *(v15 - 1) = a1;
      v15 += 11;
      *(v15 - 10) = *(v13 - 4);
      v17 = *v13++;
      *(v15 - 9) = v17;
      --v14;
    }
    while ( v14 != 0 );
    (*(void (__fastcall **)(_QWORD, _QWORD *, __int64, _QWORD *))(*((_QWORD *)a1 + 3) + 16LL))(
      *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL),
      v1 + 48,
      4,
      v16);
  }
}


// ==================== 0x140008430: make_funny_pointers ====================
__int64 __fastcall make_funny_pointers(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 v4; // rax
  int v5; // r14d
  __int64 result; // rax
  int v7; // r8d
  __int64 v8; // r15
  _DWORD *v9; // r13
  __int64 v10; // r12
  __int64 v11; // rsi
  int v12; // ebx
  char *v13; // r11
  char *v14; // r8
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r10
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r10
  int v21; // edx
  __int64 *v22; // r9
  __int64 v23; // rcx
  char *v24; // rcx
  __int64 v25; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 1920);
  v3 = *(_DWORD *)(a1 + 1796);
  v25 = v2;
  v4 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 16LL * *(_DWORD *)(a1 + 72));
  *(_QWORD *)(v2 + 352) = v4;
  v5 = 0;
  result = v4 + 8LL * *(int *)(a1 + 72);
  *(_QWORD *)(v2 + 360) = result;
  if ( *(int *)(a1 + 72) > 0 )
  {
    v7 = v3 + 4;
    v8 = 0;
    v9 = (_DWORD *)(a1 + 772);
    do
    {
      v10 = *v9 * v9[6] / *(_DWORD *)(a1 + 1796);
      v11 = v10;
      v12 = v10 * v7;
      v13 = (char *)((**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 16LL * (int)v10 * v7)
                   + 8 * v10);
      *(_QWORD *)(v8 + *(_QWORD *)(v25 + 352)) = v13;
      v14 = &v13[8 * v12];
      *(_QWORD *)(v8 + *(_QWORD *)(v25 + 360)) = v14;
      v15 = *(_QWORD *)(v25 + v8 + 24);
      v16 = v10 * (v3 + 2);
      if ( v16 > 0 )
      {
        v17 = (unsigned int)v16;
        v18 = v14;
        do
        {
          v19 = *(_QWORD *)((char *)v18 + v15 - (_QWORD)v14);
          *v18 = v19;
          *(_QWORD *)((char *)v18++ + v13 - v14) = v19;
          --v17;
        }
        while ( v17 != 0 );
      }
      result = (unsigned int)(2 * v10);
      v20 = (int)result;
      if ( (int)result > 0 )
      {
        v21 = v10 * (v3 - 2);
        v22 = (__int64 *)&v14[8 * (int)v10 * v3];
        do
        {
          v23 = v21++;
          *(_QWORD *)&v14[8 * v23] = *(__int64 *)((char *)v22 + v15 - (_QWORD)v14);
          result = *(_QWORD *)(v15 + 8 * v23);
          *v22++ = result;
          --v20;
        }
        while ( v20 != 0 );
      }
      if ( (int)v10 > 0 )
      {
        v24 = &v13[-8 * v10];
        do
        {
          result = *(_QWORD *)v13;
          *(_QWORD *)v24 = *(_QWORD *)v13;
          v24 += 8;
          --v11;
        }
        while ( v11 != 0 );
      }
      ++v5;
      v7 = v3 + 4;
      v8 += 8;
      v9 += 24;
    }
    while ( v5 < *(_DWORD *)(a1 + 72) );
  }
  return result;
}


// ==================== 0x1400085f0: process_data_context_main ====================
void __fastcall process_data_context_main(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, unsigned int a5)
{
  __int64 v5; // rdi
  int *v10; // rbp
  int v11; // ecx
  int v12; // ecx
  int v13; // eax

  v5 = *(_QWORD *)(a1 + 1920);
  v10 = (int *)(v5 + 368);
  if ( *(_BYTE *)(v5 + 344) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 1928) + 8LL))(
           a1,
           *(_QWORD *)(v5 + 8LL * *v10 + 352)) == 0 )
      return;
    ++*(_DWORD *)(v5 + 380);
    *(_BYTE *)(v5 + 344) = 1;
  }
  v11 = *(_DWORD *)(v5 + 372);
  if ( v11 == 0 )
  {
LABEL_9:
    *(_DWORD *)(v5 + 348) = 0;
    *(_DWORD *)(v5 + 376) = *(_DWORD *)(a1 + 1796) - 1;
    if ( *(_DWORD *)(v5 + 380) == *(_DWORD *)(a1 + 1800) )
      set_bottom_pointers(a1);
    *(_DWORD *)(v5 + 372) = 1;
    goto LABEL_12;
  }
  v12 = v11 - 1;
  if ( v12 != 0 )
  {
    if ( v12 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, __int64, unsigned int *, unsigned int))(*(_QWORD *)(a1 + 1936) + 8LL))(
      a1,
      *(_QWORD *)(v5 + 8LL * *v10 + 352),
      v5 + 348,
      *(unsigned int *)(v5 + 376),
      a2,
      a3,
      a4,
      a5);
    if ( *(_DWORD *)(v5 + 348) < *(_DWORD *)(v5 + 376) )
      return;
    *(_DWORD *)(v5 + 372) = 0;
    if ( *a4 >= a5 )
      return;
    goto LABEL_9;
  }
LABEL_12:
  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, __int64, unsigned int *, unsigned int))(*(_QWORD *)(a1 + 1936) + 8LL))(
    a1,
    *(_QWORD *)(v5 + 8LL * *v10 + 352),
    v5 + 348,
    *(unsigned int *)(v5 + 376),
    a2,
    a3,
    a4,
    a5);
  if ( *(_DWORD *)(v5 + 348) >= *(_DWORD *)(v5 + 376) )
  {
    if ( *(_DWORD *)(v5 + 380) == 1 )
      set_wraparound_pointers(a1);
    *(_DWORD *)(v5 + 368) ^= 1u;
    *(_BYTE *)(v5 + 344) = 0;
    *(_DWORD *)(v5 + 348) = *(_DWORD *)(a1 + 1796) + 1;
    v13 = *(_DWORD *)(a1 + 1796) + 2;
    *(_DWORD *)(v5 + 372) = 2;
    *(_DWORD *)(v5 + 376) = v13;
  }
}


// ==================== 0x1400087d0: process_data_crank_post ====================
__int64 __fastcall process_data_crank_post(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, __int64, int))(*(_QWORD *)(a1 + 1936) + 8LL))(
           a1,
           0,
           0,
           0,
           a2,
           a3,
           a4,
           a5);
}


// ==================== 0x140008820: process_data_input_only ====================
__int64 __fastcall process_data_input_only(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 1928) + 8LL))(a1, 0);
  if ( (_BYTE)result != 0 )
    ++*a4;
  return result;
}


// ==================== 0x140008850: process_data_simple_main ====================
void __fastcall process_data_simple_main(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, unsigned int a5)
{
  __int64 v5; // rbx
  unsigned int v9; // ebp

  v5 = *(_QWORD *)(a1 + 1920);
  if ( *(_BYTE *)(v5 + 344) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1928) + 8LL))(a1, v5 + 24) == 0 )
      return;
    *(_BYTE *)(v5 + 344) = 1;
  }
  v9 = *(_DWORD *)(a1 + 1796);
  while ( *a4 < a5 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64, unsigned int *, unsigned int))(*(_QWORD *)(a1 + 1936) + 8LL))(
      a1,
      v5 + 24,
      v5 + 348,
      v9,
      a2,
      a3,
      a4,
      a5);
  if ( *(_DWORD *)(v5 + 348) >= v9 )
  {
    *(_DWORD *)(v5 + 348) = 0;
    *(_BYTE *)(v5 + 344) = 0;
  }
}


// ==================== 0x140008940: process_data_simple_main_mt ====================
__int64 __fastcall process_data_simple_main_mt(__int64 a1, _QWORD *a2, _QWORD *a3, _DWORD *a4, int a5)
{
  __int64 v5; // r15
  __int64 v7; // r14
  _DWORD *v9; // rdi
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  __int64 *v16; // rbx
  _QWORD *v17; // rsi
  __int64 i; // rbp
  _QWORD v19[4]; // [rsp+20h] [rbp-68h] BYREF

  v5 = a1 + 8856;
  v7 = a1 + 24;
  v9 = (_DWORD *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 8856) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 8LL))(
      *(_QWORD *)(*(_QWORD *)v7 + 24LL),
      0,
      a1 + 8856);
    *v9 += *(_DWORD *)(*(_QWORD *)v5 + 48LL);
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 1928) + 8LL))(a1, 0);
  if ( (_BYTE)result != 0 )
  {
    *(_QWORD *)(*(_QWORD *)v5 + 32LL) = *a2;
    *(_QWORD *)(*(_QWORD *)v5 + 40LL) = *a3;
    *(_DWORD *)(*(_QWORD *)v5 + 48LL) = a5;
    *(_QWORD *)(*(_QWORD *)v5 + 56LL) = a2[1] - *a2;
    v13 = *(_DWORD *)(*(_QWORD *)v5 + 64LL);
    (**(void (__fastcall ***)(_QWORD))v7)(*(_QWORD *)(*(_QWORD *)v7 + 24LL));
    v15 = *(_DWORD *)(a1 + 1860);
    *(_QWORD *)v5 = 0;
    result = (unsigned int)(v15 - 1);
    if ( v13 >= (unsigned int)result )
    {
      v16 = v19;
      memset(v19, 0, sizeof(v19));
      v17 = v19;
      for ( i = 4; i != 0; --i )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 8LL))(
          *(_QWORD *)(*(_QWORD *)v7 + 24LL),
          v14,
          v17);
        result = *v16;
        ++v17;
        ++v16;
        *v9 += *(_DWORD *)(result + 48);
      }
    }
    *a4 = a5;
  }
  return result;
}


// ==================== 0x140008a90: set_bottom_pointers ====================
unsigned __int64 __fastcall set_bottom_pointers(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rbx
  int v3; // r10d
  __int64 v5; // r9
  _DWORD *v6; // r11
  int v7; // r14d
  signed int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int64 *v11; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = *(_QWORD *)(a1 + 1920);
  v3 = 0;
  if ( *(int *)(a1 + 72) > 0 )
  {
    v5 = 0;
    v6 = (_DWORD *)(a1 + 772);
    do
    {
      v7 = *v6 * v6[6] / *(_DWORD *)(a1 + 1796);
      v8 = v6[8] % (unsigned int)(*v6 * v6[6]);
      if ( v8 == 0 )
        v8 = *v6 * v6[6];
      if ( v5 == 0 )
        *(_DWORD *)(v2 + 376) = (v8 - 1) / v7 + 1;
      result = (unsigned int)(2 * v7);
      v9 = (int)result;
      v10 = *(_QWORD *)(*(_QWORD *)(v2 + 8LL * *(int *)(v2 + 368) + 352) + 8 * v5);
      if ( (int)result > 0 )
      {
        v11 = (unsigned __int64 *)(v10 + 8LL * v8);
        do
        {
          result = *(_QWORD *)(v10 + 8LL * v8 - 8);
          *v11++ = result;
          --v9;
        }
        while ( v9 != 0 );
      }
      ++v3;
      ++v5;
      v6 += 24;
    }
    while ( v3 < *(_DWORD *)(a1 + 72) );
  }
  return result;
}


// ==================== 0x140008b60: set_wraparound_pointers ====================
void __fastcall set_wraparound_pointers(__int64 a1)
{
  __int64 v1; // r13
  int v2; // ebx
  __int64 v3; // r8
  int v4; // esi
  int v5; // r9d
  _DWORD *v6; // r11
  __int64 v7; // r10
  __int64 v8; // r12
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  int v13; // r9d
  int v14; // r15d
  __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+0h] [rbp-58h]

  v1 = *(_QWORD *)(a1 + 1920);
  v2 = 0;
  v3 = a1;
  v4 = *(_DWORD *)(a1 + 1796);
  v19 = v1;
  if ( *(int *)(a1 + 72) > 0 )
  {
    v5 = *(_DWORD *)(a1 + 1796);
    v6 = (_DWORD *)(a1 + 772);
    v7 = 0;
    do
    {
      v8 = *(_QWORD *)(v7 + *(_QWORD *)(v1 + 352));
      v9 = *v6 * v6[6] / v5;
      v10 = *(_QWORD *)(v7 + *(_QWORD *)(v1 + 360));
      v11 = v9;
      if ( v9 > 0 )
      {
        v12 = (_QWORD *)(v10 - 8LL * v9);
        v13 = v9 * (v4 + 2);
        v14 = -v9;
        v15 = v9;
        do
        {
          v16 = v14 + v13;
          *(_QWORD *)((char *)v12 + v8 - v10) = *(_QWORD *)(v8 + 8 * v16);
          *v12 = *(_QWORD *)(v10 + 8 * v16);
          v17 = v13++;
          *(_QWORD *)(v8 + 8 * v17) = *(_QWORD *)((char *)v12 + v8 + v15 * 8 - v10);
          v18 = v12[v15];
          ++v12;
          *(_QWORD *)(v10 + 8 * v17) = v18;
          --v11;
        }
        while ( v11 != 0 );
        v3 = a1;
        v1 = v19;
        v5 = *(_DWORD *)(a1 + 1796);
      }
      ++v2;
      v7 += 8;
      v6 += 24;
    }
    while ( v2 < *(_DWORD *)(v3 + 72) );
  }
}


// ==================== 0x140008c90: start_pass_main ====================
__int64 __fastcall start_pass_main(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1920);
  result = *(unsigned int *)(a1 + 184);
  *(_DWORD *)(v2 + 16) = result;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 3 )
      {
        throw_exception((struct jpeg_common_struct *)a1);
        JUMPOUT(0x140008D4FLL);
      }
      *(_QWORD *)(v2 + 8) = process_data_crank_post;
      return (__int64)process_data_crank_post;
    }
    else
    {
      *(_QWORD *)(v2 + 8) = process_data_input_only;
      result = *(unsigned int *)(a1 + 1800);
      *(_DWORD *)(v2 + 16) = result;
    }
  }
  else if ( *(_BYTE *)(a1 + 160) == 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 1960) + 16LL) != 0 )
    {
      *(_QWORD *)(v2 + 8) = process_data_context_main;
      result = make_funny_pointers(a1);
      *(_DWORD *)(v2 + 368) = 0;
      *(_DWORD *)(v2 + 372) = 0;
      *(_DWORD *)(v2 + 380) = 0;
    }
    else
    {
      result = (__int64)process_data_simple_main;
      if ( *(_BYTE *)(a1 + 8848) != 0 )
        result = (__int64)process_data_simple_main_mt;
      *(_QWORD *)(v2 + 8) = result;
    }
    *(_DWORD *)(v2 + 348) = 0;
    *(_BYTE *)(v2 + 344) = 0;
  }
  return result;
}


// ==================== 0x140008d60: decompress_data ====================
char __fastcall decompress_data(struct jpeg_decompress_struct *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned int v6; // ebp
  void **v7; // r15
  int v8; // r15d
  char *v9; // r13
  __int64 i; // r8
  int *v11; // rdi
  __int64 v12; // rcx
  int *v13; // r12
  void (__fastcall *v14)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // r10
  int v15; // eax
  int v16; // edx
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rbp
  int v20; // r13d
  __int64 v21; // r12
  int v22; // r13d
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned __int8 *v25; // r15
  _QWORD *v26; // r12
  int v28; // [rsp+40h] [rbp-C8h]
  int v29; // [rsp+44h] [rbp-C4h]
  int v30; // [rsp+48h] [rbp-C0h]
  int v31; // [rsp+4Ch] [rbp-BCh]
  unsigned int v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-B0h]
  int v34; // [rsp+60h] [rbp-A8h]
  unsigned int v35; // [rsp+64h] [rbp-A4h]
  int *v36; // [rsp+68h] [rbp-A0h]
  void (__fastcall *v37)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD); // [rsp+70h] [rbp-98h]
  char *v38; // [rsp+78h] [rbp-90h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  __int64 v41; // [rsp+90h] [rbp-78h]
  __int64 v42; // [rsp+A0h] [rbp-68h]
  __int64 v43; // [rsp+A8h] [rbp-60h]
  unsigned __int8 v44[16]; // [rsp+B0h] [rbp-58h] BYREF

  v3 = *((_QWORD *)a1 + 241);
  v4 = *((int *)a1 + 454);
  v5 = *((_DWORD *)a1 + 464) - 1;
  v30 = *((_DWORD *)a1 + 465) - 1;
  v6 = *(_DWORD *)(v3 + 16);
  v42 = v3;
  v35 = v5;
  *(_QWORD *)v44 = 0;
  *(_WORD *)&v44[8] = 0;
  v32 = v6;
  v43 = v4;
  if ( v6 > v5 )
  {
LABEL_24:
    *(_DWORD *)(v3 + 16) = 0;
    ++*(_DWORD *)(v3 + 20);
    return 1;
  }
  else
  {
    v7 = (void **)(v3 + 24);
    while ( 1 )
    {
      memset_0(*v7, 0, (__int64)*((int *)a1 + 466) << 7);
      if ( decode_mcu(a1, (__int16 (**)[64])v7, v44) == 0 )
        break;
      v8 = 0;
      v29 = 0;
      if ( v4 > 0 )
      {
        v9 = (char *)a1 + 1824;
        v39 = v4;
        v38 = (char *)a1 + 1824;
        for ( i = v4; i != 0; v39 = i )
        {
          v11 = *(int **)v9;
          if ( *(_BYTE *)(*(_QWORD *)v9 + 48LL) != 0 )
          {
            v12 = v11[1];
            v13 = v11 + 13;
            v36 = v11 + 13;
            v14 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*((_QWORD *)a1 + 244)
                                                                                        + 8 * v12
                                                                                        + 16);
            v37 = v14;
            if ( v6 >= v5 )
            {
              v15 = v11[17];
              v36 = v11 + 13;
            }
            else
            {
              v15 = *v13;
            }
            v28 = v15;
            v16 = v11[16] * v6;
            v33 = *(_QWORD *)(a2 + 8 * v12);
            v17 = 0;
            v34 = v16;
            v31 = 0;
            if ( v11[14] > 0 )
            {
              v18 = v30;
              v19 = v33;
              v20 = v28;
              do
              {
                if ( *(_DWORD *)(v3 + 20) < v18 || v17 < v11[18] )
                {
                  v41 = v20;
                  if ( v20 > 0 )
                  {
                    v21 = v3 + 24;
                    v22 = v16;
                    v23 = 0;
                    v24 = v8;
                    v25 = &v44[v8];
                    v26 = (_QWORD *)(v21 + 8 * v24);
                    do
                    {
                      v14(a1, v11, *v26, v25[v23], v19, v22);
                      v22 += v11[9];
                      ++v26;
                      v14 = v37;
                      ++v23;
                    }
                    while ( v23 < v41 );
                    v3 = v42;
                    v8 = v29;
                    v13 = v36;
                    v18 = v30;
                    v16 = v34;
                    v20 = v28;
                  }
                }
                v8 += *v13;
                v29 = v8;
                v19 += 8LL * v11[9];
                v17 = v31 + 1;
                v31 = v17;
              }
              while ( v17 < v11[14] );
              v6 = v32;
              v5 = v35;
              v9 = v38;
              i = v39;
            }
          }
          else
          {
            v8 += v11[15];
            v29 = v8;
          }
          v9 += 8;
          --i;
          v38 = v9;
        }
        v4 = v43;
      }
      ++v6;
      v7 = (void **)(v3 + 24);
      v32 = v6;
      if ( v6 > v5 )
        goto LABEL_24;
    }
    *(_DWORD *)(v3 + 16) = v6;
    return 0;
  }
}


// ==================== 0x140009030: decompress_data_mt ====================
char __fastcall decompress_data_mt(struct jpeg_decompress_struct *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  unsigned int v4; // ebp
  __int64 v5; // r12
  __int64 v6; // r13
  unsigned int i; // esi
  __int64 v8; // r15
  int v9; // edx
  _QWORD *v10; // rcx
  __int64 v11; // rax

  v1 = *((_QWORD *)a1 + 1107);
  v3 = *((_QWORD *)a1 + 241);
  v4 = *((_DWORD *)a1 + 464) - 1;
  v5 = *(_QWORD *)(v1 + 16);
  v6 = *(_QWORD *)(v1 + 24);
  for ( i = *(_DWORD *)(v3 + 16); ; ++i )
  {
    if ( i > v4 )
    {
      *(_QWORD *)(*((_QWORD *)a1 + 1107) + 80LL) = inverse_DCT_delegate;
      *(_DWORD *)(*((_QWORD *)a1 + 1107) + 64LL) = *(_DWORD *)(v3 + 20);
      *(_QWORD *)(*((_QWORD *)a1 + 1107) + 72LL) = 0;
      *(_DWORD *)(v3 + 16) = 0;
      ++*(_DWORD *)(v3 + 20);
      return 1;
    }
    v8 = (int)(i * *((_DWORD *)a1 + 466));
    memset_0((void *)(v5 + (v8 << 7)), 0, (__int64)*((int *)a1 + 466) << 7);
    v9 = 0;
    if ( *((int *)a1 + 466) > 0 )
    {
      v10 = (_QWORD *)(v3 + 24);
      do
      {
        v11 = v9++;
        *v10++ = v5 + ((v8 + v11) << 7);
      }
      while ( v9 < *((_DWORD *)a1 + 466) );
    }
    if ( decode_mcu(a1, (__int16 (**)[64])(v3 + 24), (unsigned __int8 *)(v8 + v6)) == 0 )
      break;
  }
  *(_DWORD *)(v3 + 16) = i;
  return 0;
}


// ==================== 0x140009140: decompress_output ====================
char __fastcall decompress_output(struct jpeg_common_struct *a1, __int64 a2)
{
  __int64 v2; // rbp
  char *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // r12d
  __int64 v8; // r14
  __int16 (**v9)[64]; // r8
  int v10; // edx
  __int64 v11; // r13
  __int64 v12; // r15
  int v13; // ecx
  unsigned int v14; // edx
  __int16 *v15; // rsi
  int v16; // r12d
  unsigned int v17; // ebp
  void (__fastcall *v19)(struct jpeg_common_struct *, char *, __int16 *, __int64, __int64, int); // [rsp+40h] [rbp-68h]
  __int16 (**v20)[64]; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-58h]
  __int64 v22; // [rsp+58h] [rbp-50h]
  unsigned int v23; // [rsp+B0h] [rbp+8h]
  __int64 v25; // [rsp+C0h] [rbp+18h]
  __int64 v26; // [rsp+C8h] [rbp+20h]

  v2 = *((int *)a1 + 18);
  v3 = (char *)a1 + 760;
  v4 = a2;
  v5 = *((_QWORD *)a1 + 241);
  v6 = *((_DWORD *)a1 + 450) - 1;
  v22 = v5;
  v23 = v6;
  v26 = v2;
  if ( v2 > 0 )
  {
    v8 = 16;
    v25 = 16;
    do
    {
      if ( v3[48] != 0 )
      {
        v9 = access_virt_barray(
               a1,
               *(struct jvirt_barray_control **)(v5 + v8 + 88),
               (unsigned int)(*((_DWORD *)v3 + 3) * *(_DWORD *)(v5 + 20)),
               0);
        v20 = v9;
        if ( *(_DWORD *)(v5 + 20) >= v6 )
        {
          v10 = *((_DWORD *)v3 + 8) % *((_DWORD *)v3 + 3);
          if ( v10 == 0 )
            v10 = *((_DWORD *)v3 + 3);
        }
        else
        {
          v10 = *((_DWORD *)v3 + 3);
        }
        v11 = *(_QWORD *)(v4 + v8 - 16);
        v12 = 0;
        v21 = v10;
        if ( v10 > 0 )
        {
          v13 = *((_DWORD *)v3 + 9);
          v14 = *((_DWORD *)v3 + 7);
          v19 = *(void (__fastcall **)(struct jpeg_common_struct *, char *, __int16 *, __int64, __int64, int))(v8 + *((_QWORD *)a1 + 244));
          do
          {
            v15 = (__int16 *)v9[v12];
            v16 = 0;
            v17 = 0;
            if ( v14 != 0 )
            {
              do
              {
                v19(a1, v3, v15, 63, v11, v16);
                v13 = *((_DWORD *)v3 + 9);
                v15 += 64;
                v14 = *((_DWORD *)v3 + 7);
                v16 += v13;
                ++v17;
              }
              while ( v17 < v14 );
              v9 = v20;
            }
            ++v12;
            v11 += 8LL * v13;
          }
          while ( v12 < v21 );
          v5 = v22;
          v8 = v25;
          v2 = v26;
          v6 = v23;
        }
        v4 = a2;
      }
      v8 += 8;
      v3 += 96;
      --v2;
      v25 = v8;
      v26 = v2;
    }
    while ( v2 != 0 );
  }
  ++*(_DWORD *)(v5 + 20);
  return 1;
}


// ==================== 0x1400092e0: decompress_read ====================
char __fastcall decompress_read(struct jpeg_decompress_struct *a1)
{
  __int64 v1; // rsi
  struct jpeg_decompress_struct *v2; // rbx
  unsigned int v3; // eax
  int v4; // ecx
  __int64 v5; // r12
  __int64 v6; // rdi
  int *v7; // r13
  int v8; // r15d
  int v9; // r8d
  unsigned int v10; // r8d
  size_t v11; // rbp
  __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // r13
  __int64 v15; // rdi
  unsigned int v16; // ebp
  __int16 (**v17)[64]; // rax
  int v18; // r8d
  __int64 v19; // r13
  _QWORD *v20; // rdx
  signed __int64 v21; // r15
  __int64 v22; // r10
  int v23; // r9d
  int v24; // ecx
  unsigned int v25; // eax
  _QWORD *v26; // r12
  int v27; // r14d
  unsigned __int64 v28; // r11
  unsigned __int64 *v29; // r9
  __int16 (**v31)[64]; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+20h] [rbp-78h]
  __int64 v34; // [rsp+30h] [rbp-68h]
  _OWORD v35[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v36; // [rsp+58h] [rbp-40h] BYREF
  __int16 v37; // [rsp+60h] [rbp-38h]

  v1 = *((_QWORD *)a1 + 241);
  v36 = 0;
  v2 = a1;
  v37 = 0;
  v3 = *((_DWORD *)a1 + 454);
  v4 = 4;
  v35[0] = 0;
  if ( v3 < 4 )
    v4 = v3;
  v5 = v4;
  v35[1] = 0;
  if ( v4 > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *((int **)v2 + v6 + 228);
      v8 = 0;
      v31 = access_virt_barray(
              v2,
              *(struct jvirt_barray_control **)(v1 + 8LL * v7[1] + 104),
              (unsigned int)(v7[3] * *(_DWORD *)(v1 + 20)),
              1);
      v9 = v7[2] + v7[7] - 1;
      *((_QWORD *)v35 + v6) = v31;
      v10 = v9 - v9 % v7[2];
      if ( v7[3] > 0 )
      {
        v11 = (unsigned __int64)v10 << 7;
        v12 = 0;
        do
        {
          memset_0(v31[v12], 0, v11);
          ++v8;
          ++v12;
        }
        while ( v8 < v7[3] );
        v2 = a1;
      }
      ++v6;
    }
    while ( v6 < v5 );
  }
  if ( *((_DWORD *)v2 + 454) == 1 )
  {
    v13 = *(_DWORD *)(*((_QWORD *)v2 + 228) + 12LL);
    if ( *((_DWORD *)v2 + 465) - *(_DWORD *)(v1 + 20) * v13 < (unsigned int)v13 )
      v13 = *((_DWORD *)v2 + 465) - *(_DWORD *)(v1 + 20) * *(_DWORD *)(*((_QWORD *)v2 + 228) + 12LL);
  }
  else
  {
    v13 = 1;
  }
  v14 = v13;
  v34 = v13;
  if ( v13 > 0 )
  {
    v15 = 0;
    do
    {
      v16 = 0;
      if ( *((_DWORD *)v2 + 464) != 0 )
      {
        v17 = (__int16 (**)[64])(v1 + 24);
        do
        {
          v18 = 0;
          if ( *((int *)v2 + 454) > 0 )
          {
            v19 = 0;
            v20 = v35;
            v21 = v2 - (struct jpeg_decompress_struct *)v35;
            do
            {
              v22 = *(_QWORD *)((char *)v20 + v21 + 1824);
              v23 = 0;
              v32 = 0;
              v24 = *(_DWORD *)(v22 + 52);
              v25 = v16 * v24;
              if ( *(int *)(v22 + 56) > 0 )
              {
                v26 = (_QWORD *)(*v20 + 8 * v15);
                do
                {
                  v27 = 0;
                  v28 = ((unsigned __int64)v25 << 7) + *v26;
                  if ( v24 > 0 )
                  {
                    v29 = (unsigned __int64 *)(v1 + 24 + 8 * v19);
                    do
                    {
                      ++v19;
                      *v29 = v28;
                      v28 += 128LL;
                      v24 = *(_DWORD *)(v22 + 52);
                      ++v29;
                      ++v27;
                    }
                    while ( v27 < v24 );
                    v23 = v32;
                  }
                  ++v23;
                  ++v26;
                  v32 = v23;
                }
                while ( v23 < *(_DWORD *)(v22 + 56) );
                v2 = a1;
              }
              ++v18;
              ++v20;
            }
            while ( v18 < *((_DWORD *)v2 + 454) );
            v14 = v34;
            v17 = (__int16 (**)[64])(v1 + 24);
          }
          if ( decode_mcu(v2, v17, (unsigned __int8 *)&v36) == 0 )
          {
            throw_exception(v2);
            JUMPOUT(0x140009558LL);
          }
          ++v16;
          v17 = (__int16 (**)[64])(v1 + 24);
        }
        while ( v16 < *((_DWORD *)v2 + 464) );
      }
      ++v15;
    }
    while ( v15 < v14 );
  }
  ++*(_DWORD *)(v1 + 20);
  return 1;
}


// ==================== 0x140009560: inverse_DCT_delegate ====================
char __fastcall inverse_DCT_delegate(__int64 *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // r14
  int v3; // ebx
  unsigned int v4; // r12d
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // r10
  __int64 v8; // r9
  int v9; // ecx
  int v10; // r14d
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 i; // r8
  int v14; // ebp
  __int64 v15; // r13
  __int64 j; // r8
  __int64 v17; // rbx
  int *v18; // r15
  int v19; // edx
  int v20; // r12d
  __int64 v21; // rcx
  int v22; // esi
  int v23; // r12d
  __int64 v24; // r15
  int v25; // eax
  _QWORD *v26; // rbp
  __int64 v27; // rcx
  int v29; // [rsp+40h] [rbp-108h]
  int v30; // [rsp+44h] [rbp-104h]
  int v31; // [rsp+48h] [rbp-100h]
  int v32; // [rsp+4Ch] [rbp-FCh]
  unsigned int v33; // [rsp+50h] [rbp-F8h]
  int v34; // [rsp+54h] [rbp-F4h]
  unsigned int v35; // [rsp+58h] [rbp-F0h]
  unsigned int v36; // [rsp+5Ch] [rbp-ECh]
  int v37; // [rsp+64h] [rbp-E4h]
  __int64 v38; // [rsp+68h] [rbp-E0h]
  int *v39; // [rsp+70h] [rbp-D8h]
  __int64 v40; // [rsp+78h] [rbp-D0h]
  __int64 v41; // [rsp+80h] [rbp-C8h]
  __int64 v42; // [rsp+88h] [rbp-C0h]
  __int64 v43; // [rsp+98h] [rbp-B0h]
  __int64 v44; // [rsp+A0h] [rbp-A8h]
  __int64 v45; // [rsp+A8h] [rbp-A0h]
  __int64 v46; // [rsp+B0h] [rbp-98h]
  _QWORD v48[10]; // [rsp+C0h] [rbp-88h] BYREF

  v1 = *a1;
  v2 = a1;
  v41 = a1[1];
  v3 = *(_DWORD *)(*a1 + 1856);
  v35 = *((_DWORD *)a1 + 16);
  v4 = v3 - 1;
  v36 = *(_DWORD *)(*a1 + 1860) - 1;
  v33 = v3 - 1;
  memset_0(v48, 0, sizeof(v48));
  v5 = v2[2];
  v6 = 0;
  v7 = v2[3];
  v8 = *(int *)(v1 + 1816);
  v46 = v5;
  v44 = v7;
  v45 = v8;
  v34 = 0;
  if ( v3 != 0 )
  {
    do
    {
      v9 = *(_DWORD *)(v1 + 1864);
      v10 = v6 * v9;
      v37 = v6 * v9;
      if ( v9 > 0 )
      {
        v11 = v48;
        v12 = v5 + ((__int64)v10 << 7);
        for ( i = (unsigned int)v9; i != 0; --i )
        {
          *v11 = v12;
          v12 += 128;
          ++v11;
        }
      }
      v14 = 0;
      v29 = 0;
      if ( v8 > 0 )
      {
        v15 = 16;
        v40 = v8;
        for ( j = v8; j != 0; v40 = j )
        {
          v17 = *(_QWORD *)(v1 + v15 + 1808);
          if ( *(_BYTE *)(v17 + 48) != 0 )
          {
            v18 = (int *)(v17 + 52);
            v39 = (int *)(v17 + 52);
            if ( v6 >= v4 )
            {
              v19 = *(_DWORD *)(v17 + 68);
              v39 = (int *)(v17 + 52);
            }
            else
            {
              v19 = *v18;
            }
            v20 = 0;
            v32 = v19;
            v31 = 0;
            v21 = *(_QWORD *)(v41 + 8LL * *(int *)(v17 + 4));
            v38 = v21;
            v30 = *(_DWORD *)(v17 + 64) * v6;
            if ( *(int *)(v17 + 56) > 0 )
            {
              v22 = *(_DWORD *)(v17 + 64) * v6;
              do
              {
                if ( v35 < v36 || v20 < *(_DWORD *)(v17 + 72) )
                {
                  v42 = v19;
                  if ( v19 > 0 )
                  {
                    v23 = v22;
                    v24 = 0;
                    v25 = v10 + v14;
                    v26 = &v48[v14];
                    v27 = v7 + v25;
                    v43 = v27;
                    do
                    {
                      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)(v1 + 1952)
                                                                                             + v15))(
                        v1,
                        v17,
                        *v26,
                        *(unsigned __int8 *)(v27 + v24),
                        v38,
                        v23);
                      v23 += *(_DWORD *)(v17 + 36);
                      ++v26;
                      v27 = v43;
                      ++v24;
                    }
                    while ( v24 < v42 );
                    v14 = v29;
                    v18 = v39;
                    v20 = v31;
                    v10 = v37;
                    v22 = v30;
                    v21 = v38;
                    v7 = v44;
                  }
                }
                v14 += *v18;
                ++v20;
                v19 = v32;
                v29 = v14;
                v31 = v20;
                v21 += 8LL * *(int *)(v17 + 36);
                v38 = v21;
              }
              while ( v20 < *(_DWORD *)(v17 + 56) );
              v6 = v34;
              j = v40;
            }
            v4 = v33;
          }
          else
          {
            v14 += *(_DWORD *)(v17 + 60);
            v29 = v14;
          }
          v15 += 8;
          --j;
        }
        v8 = v45;
      }
      v5 = v46;
      v34 = ++v6;
    }
    while ( v6 < *(_DWORD *)(v1 + 1856) );
    v2 = a1;
  }
  v2[9] = post_process_delegate;
  return 1;
}


// ==================== 0x140009868: ?jinit_d_coef_controller@@YAXPEAUjpeg_decompress_struct@@E@Z ====================
void __fastcall jinit_d_coef_controller(struct jpeg_decompress_struct *a1, char a2)
{
  _QWORD *v2; // rax
  int v4; // esi
  unsigned int *v5; // r14
  _QWORD *v6; // r15
  char *v7; // rdi
  _QWORD *v8; // rcx
  __int64 i; // rdx

  v2 = *((_QWORD **)a1 + 256);
  *((_QWORD *)a1 + 241) = v2;
  v4 = 0;
  *v2 = start_pass_coef;
  if ( a2 != 0 )
  {
    if ( *((int *)a1 + 18) > 0 )
    {
      v5 = (unsigned int *)((char *)a1 + 792);
      v6 = v2 + 13;
      do
      {
        *v6 = (*(__int64 (__fastcall **)(struct jpeg_decompress_struct *, __int64, _QWORD, _QWORD, _DWORD))(*((_QWORD *)a1 + 1) + 40LL))(
                a1,
                1,
                *(v5 - 6) + *(v5 - 1) - 1 - (int)(*(v5 - 6) + *(v5 - 1) - 1) % (int)*(v5 - 6),
                *v5,
                *(v5 - 5));
        v5 += 24;
        ++v4;
        ++v6;
      }
      while ( v4 < *((_DWORD *)a1 + 18) );
    }
  }
  else
  {
    v7 = (char *)a1 + 7504;
    v8 = v2 + 3;
    for ( i = 10; i != 0; --i )
    {
      *v8 = v7;
      v7 += 128;
      ++v8;
    }
    v2[13] = 0;
  }
}


// ==================== 0x140009950: post_process_delegate ====================
char __fastcall post_process_delegate(__int64 *a1)
{
  __int64 v1; // r13
  unsigned int v2; // ebx
  __int64 v4; // rax
  unsigned int v5; // edi
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int64 i; // rcx
  unsigned int v11; // eax
  _QWORD *v12; // rcx
  __int64 j; // rdx
  __int64 v14; // r14
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  _BYTE v19[128]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[128]; // [rsp+E0h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 16;
  v4 = a1[1];
  if ( *((_DWORD *)a1 + 12) < 0x10u )
    v2 = *((_DWORD *)a1 + 12);
  v5 = 0;
  v6 = *(_DWORD *)(v1 + 1796);
  v7 = a1[4];
  v8 = a1[5];
  v17 = 0;
  v16 = 0;
  v18 = v4;
  memset_0(v20, 0, sizeof(v20));
  memset_0(v19, 0, sizeof(v19));
  if ( v2 != 0 )
  {
    v9 = v20;
    for ( i = v2; i != 0; --i )
    {
      *v9++ = v7;
      v7 += a1[7];
    }
  }
  if ( *(_DWORD *)(v1 + 88) == 842094158 )
    v11 = (v2 + 1) >> 1;
  else
    v11 = v2;
  if ( v11 != 0 )
  {
    v12 = v19;
    for ( j = v11; j != 0; --j )
    {
      *v12++ = v8;
      v8 += a1[7];
    }
  }
  if ( v2 != 0 )
  {
    v14 = v18;
    do
    {
      (*(void (__fastcall **)(__int64, __int64, unsigned int *, _QWORD, _BYTE *, _BYTE *, unsigned int *, unsigned int))(*(_QWORD *)(v1 + 1936) + 8LL))(
        v1,
        v14,
        &v17,
        v6,
        v20,
        v19,
        &v16,
        v2);
      v5 = v16;
    }
    while ( v17 < v6 && v16 < v2 );
  }
  a1[9] = 0;
  *((_DWORD *)a1 + 12) = v5;
  return 1;
}


// ==================== 0x140009ac0: start_pass_coef ====================
void *__fastcall start_pass_coef(__int64 a1, int a2)
{
  _QWORD *v2; // r8
  void *result; // rax

  v2 = *(_QWORD **)(a1 + 1928);
  v2[2] = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 2 )
    {
      if ( a2 == 3 && v2[13] != 0 )
      {
        result = decompress_output;
        goto LABEL_11;
      }
    }
    else if ( v2[13] != 0 )
    {
      result = decompress_read;
      goto LABEL_11;
    }
LABEL_12:
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x140009B2CLL);
  }
  if ( v2[13] != 0 )
    goto LABEL_12;
  result = decompress_data;
  if ( *(_BYTE *)(a1 + 8848) != 0 )
    result = decompress_data_mt;
LABEL_11:
  v2[1] = result;
  return result;
}


// ==================== 0x140009b40: ?decode_mcu@@YAEPEAUjpeg_decompress_struct@@PEAPEAY0EA@FPEAE@Z ====================
unsigned __int8 __fastcall decode_mcu(struct jpeg_decompress_struct *a1, __int16 (**a2)[64], unsigned __int8 *a3)
{
  __int64 v3; // rsi
  __int16 (**v4)[64]; // r15
  int v6; // ecx
  _DWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rax
  char *v13; // rax
  char *v14; // r8
  unsigned __int64 v15; // rdx
  char v16; // cl
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rcx
  __int64 v23; // rax
  int *v24; // rax
  __int64 v25; // rbx
  unsigned __int8 v26; // r14
  __int16 *v27; // r12
  __int64 v28; // r15
  int v29; // r8d
  __int64 v30; // rsi
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r14
  int v34; // r8d
  int v35; // r9d
  int *v36; // rcx
  int v37; // edx
  int v38; // edx
  int v39; // eax
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // r8d
  __int64 v43; // rax
  int v44; // edx
  __int64 v45; // rsi
  int i; // ebx
  __int64 v47; // rcx
  int v48; // edi
  int v49; // ecx
  int v50; // eax
  int v51; // eax
  int v52; // edi
  int v53; // ebx
  int v55; // ebx
  __int64 v56; // rcx
  int v57; // edi
  int v58; // r8d
  int v59; // eax
  int v60; // eax
  int v61; // edi
  __int64 v62; // rcx
  int v63; // [rsp+20h] [rbp-49h]
  __int64 v64; // [rsp+28h] [rbp-41h]
  char *v65; // [rsp+30h] [rbp-39h]
  __int16 (**v66)[64]; // [rsp+38h] [rbp-31h]
  _DWORD v68[12]; // [rsp+48h] [rbp-21h] BYREF
  struct jpeg_decompress_struct *v69; // [rsp+78h] [rbp+Fh]

  v3 = *((_QWORD *)a1 + 243);
  v4 = a2;
  v66 = a2;
  v64 = v3;
  memset(&v68[4], 0, 32);
  if ( *((_DWORD *)a1 + 443) != 0 && *(_DWORD *)(v3 + 40) == 0 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 250) + 152LL) += *(_DWORD *)(v3 + 16) / 8;
    *(_DWORD *)(v3 + 16) = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0;
    if ( *((_DWORD *)a1 + 477) == 0 && (unsigned __int8)next_marker(a1) == 0 )
      return 0;
    if ( *((_DWORD *)a1 + 477) == *(_DWORD *)(*((_QWORD *)a1 + 250) + 148LL) + 208 )
    {
      *((_DWORD *)a1 + 477) = 0;
    }
    else if ( (*(unsigned __int8 (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 5) + 48LL))(a1) == 0 )
    {
      return 0;
    }
    *(_DWORD *)(*((_QWORD *)a1 + 250) + 148LL) = ((unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 250) + 148LL) + 1) & 7;
    v6 = 0;
    if ( *((int *)a1 + 454) > 0 )
    {
      v7 = (_DWORD *)(v3 + 20);
      do
      {
        *v7++ = 0;
        ++v6;
      }
      while ( v6 < *((_DWORD *)a1 + 454) );
    }
    *(_DWORD *)(v3 + 40) = *((_DWORD *)a1 + 443);
  }
  v8 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v8 + 16) == 0 )
  {
    v9 = *(_QWORD *)(v8 + 8);
    if ( v9 == 0 )
    {
      if ( *(_BYTE *)(v8 + 76) != 0 )
      {
        v10 = *(int *)(v8 + 72);
        if ( (_DWORD)v10 == 0 )
          goto LABEL_94;
        *(_QWORD *)v8 = *(_QWORD *)(v8 + 64);
        v9 = v10;
        *(_QWORD *)(v8 + 8) = v10;
        *(_BYTE *)(v8 + 76) = 0;
      }
      else
      {
        *(_QWORD *)v8 = &eoi_filler;
        v9 = 4;
        *(_QWORD *)(v8 + 8) = 4;
      }
    }
    if ( v9 <= *((_QWORD *)a1 + 7) )
    {
LABEL_23:
      v13 = *(char **)v8;
      v14 = *((char **)a1 + 6);
      v15 = *(_QWORD *)v8 + *(_QWORD *)(v8 + 8);
      if ( *(_QWORD *)v8 < v15 )
      {
        while ( 1 )
        {
          v16 = *v13++;
          if ( v16 == -1 )
            break;
LABEL_29:
          *v14++ = v16;
          if ( (unsigned __int64)v13 >= v15 )
            goto LABEL_33;
        }
        do
        {
          if ( (unsigned __int64)v13 >= v15 )
          {
            *((_DWORD *)a1 + 477) = 217;
            goto LABEL_33;
          }
          v17 = (unsigned __int8)*v13++;
        }
        while ( (_BYTE)v17 == 0xFF );
        if ( (_BYTE)v17 == 0 )
        {
          v16 = -1;
          goto LABEL_29;
        }
        *((_DWORD *)a1 + 477) = v17;
      }
LABEL_33:
      *(_QWORD *)(v8 + 16) = *((_QWORD *)a1 + 6);
      v18 = *(_QWORD *)(v8 + 8) - (_QWORD)v13;
      *(_QWORD *)(v8 + 24) = v14;
      *(_QWORD *)(v8 + 8) = *(_QWORD *)v8 + v18;
      *(_QWORD *)v8 = v13;
      goto LABEL_34;
    }
    v11 = *((void **)a1 + 6);
    if ( v11 != nullptr )
    {
      free(v11);
      *((_QWORD *)a1 + 6) = 0;
      *((_QWORD *)a1 + 7) = 0;
    }
    v12 = malloc(*(_QWORD *)(v8 + 8) + 8LL);
    *((_QWORD *)a1 + 6) = v12;
    if ( v12 != nullptr )
    {
      *((_QWORD *)a1 + 7) = *(_QWORD *)(v8 + 8);
      goto LABEL_23;
    }
LABEL_94:
    throw_exception(a1);
    JUMPOUT(0x14000A1D4LL);
  }
LABEL_34:
  v19 = *((_QWORD *)a1 + 5);
  v20 = *(_OWORD *)(v3 + 8);
  v69 = a1;
  v21 = *(_OWORD *)(v3 + 24);
  v22 = *(_QWORD *)(v19 + 16);
  v23 = *(_QWORD *)(v19 + 24) - 8LL;
  *(_QWORD *)v68 = v22;
  *(_QWORD *)&v68[2] = v23;
  *(_OWORD *)&v68[4] = v20;
  v63 = 0;
  *(_OWORD *)&v68[8] = v21;
  if ( *((int *)a1 + 466) <= 0 )
  {
LABEL_73:
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = v22;
    --*(_DWORD *)(v3 + 40);
    *(_OWORD *)(v3 + 8) = v20;
    *(_OWORD *)(v3 + 24) = v21;
    return 1;
  }
  v24 = (int *)((char *)a1 + 1868);
  v65 = (char *)a1 + 1868;
  while ( 1 )
  {
    v25 = *v24;
    v26 = 0;
    v27 = (__int16 *)*v4;
    if ( (unsigned int)v25 >= 4 )
      return 0;
    _mm_lfence();
    v28 = *((_QWORD *)a1 + v25 + 228);
    v29 = v68[6];
    v30 = 1240LL * *(int *)(v28 + 20) + v3;
    if ( v68[6] < 8 )
    {
      fill_bit_buffer(v68);
      v29 = v68[6];
    }
    v31 = *(_QWORD *)&v68[4];
    v32 = (unsigned __int8)(*(_QWORD *)&v68[4] >> ((unsigned __int8)v29 - 8));
    if ( *(_BYTE *)(v32 + v30 + 264) != 0 )
    {
      v33 = *(unsigned __int8 *)(v32 + v30 + 520);
      v34 = v29 - *(unsigned __int8 *)(v32 + v30 + 264);
      v68[6] = v34;
      if ( (_DWORD)v33 != 0 )
      {
        v35 = *(__int16 *)(v30 + 2 * v32 + 776);
        if ( *(_WORD *)(v30 + 2 * v32 + 776) != 0 )
        {
          v26 = 0;
          v36 = &v68[v25 + 7];
          v37 = v35 + *v36;
        }
        else
        {
          if ( v34 < (int)v33 )
          {
            fill_bit_buffer(v68);
            v34 = v68[6];
            v31 = *(_QWORD *)&v68[4];
          }
          v68[6] = v34 - v33;
          v38 = ((1 << v33) - 1) & (v31 >> ((unsigned __int8)v34 - (unsigned __int8)v33));
          if ( v38 < dword_140013A30[v33] )
            v38 += dword_140013880[v33];
          v26 = 0;
          v37 = v68[v25 + 7] + v38;
          v36 = &v68[v25 + 7];
        }
      }
      else
      {
        v26 = 0;
        v37 = v68[v25 + 7];
        v36 = &v68[v25 + 7];
      }
    }
    else
    {
      v39 = slow_DECODE(v68, v30 + 48);
      v40 = v39;
      if ( v39 != 0 )
      {
        v41 = v68[6];
        if ( v68[6] < v39 )
        {
          fill_bit_buffer(v68);
          v41 = v68[6];
        }
        v68[6] = v41 - v40;
        v42 = ((1 << v40) - 1) & (*(_QWORD *)&v68[4] >> ((unsigned __int8)v41 - (unsigned __int8)v40));
        if ( v42 >= dword_140013A30[v40] )
          LODWORD(v40) = ((1 << v40) - 1) & (*(_QWORD *)&v68[4] >> ((unsigned __int8)v41 - (unsigned __int8)v40));
        else
          LODWORD(v40) = v42 + dword_140013880[v40];
      }
      v37 = v68[v25 + 7] + v40;
      v36 = &v68[v25 + 7];
    }
    *v27 = v37;
    v43 = *(int *)(v28 + 24);
    *v36 = v37;
    v44 = v68[6];
    v45 = 1240 * v43 + v64 + 5008;
    if ( *(_BYTE *)(v28 + 48) != 0 )
    {
      v55 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v44 < 8 )
          {
            fill_bit_buffer(v68);
            v44 = v68[6];
          }
          v56 = (unsigned __int8)(*(_QWORD *)&v68[4] >> ((unsigned __int8)v44 - 8));
          if ( *(_BYTE *)(v56 + v45 + 216) != 0 )
          {
            v57 = *(unsigned __int8 *)(v56 + v45 + 472);
            v44 -= *(unsigned __int8 *)(v56 + v45 + 216);
            v58 = *(__int16 *)(v45 + 2 * v56 + 728);
            v68[6] = v44;
          }
          else
          {
            v59 = slow_DECODE(v68, v45);
            v44 = v68[6];
            v57 = v59;
            v58 = 0;
          }
          v60 = v57 >> 4;
          v61 = v57 & 0xF;
          if ( v61 != 0 )
            break;
          if ( v60 == 15 )
          {
            v55 += 16;
            if ( v55 < 63 )
              continue;
          }
          goto LABEL_71;
        }
        v55 += v60 + 1;
        if ( v58 == 0 )
        {
          if ( v44 < v61 )
          {
            fill_bit_buffer(v68);
            v44 = v68[6];
          }
          v44 -= v61;
          v68[6] = v44;
          v58 = ((1 << v61) - 1) & (*(_QWORD *)&v68[4] >> v44);
          if ( v58 < dword_140013A30[v61] )
            v58 += dword_140013880[v61];
        }
        v62 = dword_1400138C0[v55];
        if ( v55 >= 63 )
          break;
        v26 |= v62;
        v27[v62] = v58;
      }
      if ( v55 == 63 )
      {
        v27[63] = v58;
        v26 = 63;
      }
    }
    else
    {
      for ( i = 1; i < 64; i = v53 + 1 )
      {
        if ( v44 < 8 )
        {
          fill_bit_buffer(v68);
          v44 = v68[6];
        }
        v47 = (unsigned __int8)(*(_QWORD *)&v68[4] >> ((unsigned __int8)v44 - 8));
        if ( *(_BYTE *)(v47 + v45 + 216) != 0 )
        {
          v48 = *(unsigned __int8 *)(v47 + v45 + 472);
          v44 -= *(unsigned __int8 *)(v47 + v45 + 216);
          v49 = *(__int16 *)(v45 + 2 * v47 + 728);
          v68[6] = v44;
        }
        else
        {
          v50 = slow_DECODE(v68, v45);
          v44 = v68[6];
          v48 = v50;
          v49 = 0;
        }
        v51 = v48 >> 4;
        v52 = v48 & 0xF;
        if ( v52 != 0 )
        {
          v53 = v51 + i;
          if ( v49 == 0 )
          {
            if ( v44 < v52 )
            {
              fill_bit_buffer(v68);
              v44 = v68[6];
            }
            v44 -= v52;
            v68[6] = v44;
          }
        }
        else
        {
          if ( v51 != 15 )
            break;
          v53 = i + 15;
        }
      }
    }
LABEL_71:
    v24 = (int *)(v65 + 4);
    v3 = v64;
    v4 = v66 + 1;
    *a3++ = v26;
    ++v63;
    v65 += 4;
    ++v66;
    if ( v63 >= *((_DWORD *)a1 + 466) )
    {
      v21 = *(_OWORD *)&v68[8];
      v22 = *(_QWORD *)v68;
      v20 = *(_OWORD *)&v68[4];
      goto LABEL_73;
    }
  }
}


// ==================== 0x14000a1e0: fill_bit_buffer ====================
unsigned __int64 *__fastcall fill_bit_buffer(__int64 a1)
{
  int v1; // r9d
  unsigned __int64 v2; // rbx
  unsigned __int64 *v3; // r8
  int v4; // r11d
  unsigned __int64 v6; // rbx
  unsigned __int64 *result; // rax
  __int64 v8; // rax
  unsigned int v9; // r11d
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int64 **)a1;
  v4 = 64 - v1;
  if ( *(_QWORD *)a1 > v2 )
  {
    v10 = v2 + 8;
    if ( (unsigned __int64)v3 >= v10 )
    {
LABEL_8:
      if ( v1 != 0 )
        *(_QWORD *)(a1 + 16) <<= 64 - (unsigned __int8)v1;
      else
        *(_QWORD *)(a1 + 16) = 0;
      *(_DWORD *)(a1 + 24) = 64;
    }
    else
    {
      while ( 1 )
      {
        v1 += 8;
        result = (unsigned __int64 *)*(unsigned __int8 *)v3;
        v4 -= 8;
        v3 = (unsigned __int64 *)((char *)v3 + 1);
        v11 = (unsigned __int64)result | (*(_QWORD *)(a1 + 16) << 8);
        *(_QWORD *)a1 = v3;
        *(_QWORD *)(a1 + 16) = v11;
        *(_DWORD *)(a1 + 24) = v1;
        if ( v4 < 8 )
          break;
        if ( (unsigned __int64)v3 >= v10 )
          goto LABEL_8;
      }
    }
  }
  else
  {
    v6 = _byteswap_uint64(*v3);
    if ( v1 != 0 )
    {
      v8 = v4;
      v9 = v4 & 0xFFFFFFF8;
      *(_QWORD *)a1 = (char *)v3 + (v8 >> 3);
      result = (unsigned __int64 *)(*(_QWORD *)(a1 + 16) << v9);
      *(_QWORD *)(a1 + 16) = (unsigned __int64)result | (v6 >> (64 - (unsigned __int8)v9));
      *(_DWORD *)(a1 + 24) = v1 + v9;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = v6;
      *(_QWORD *)a1 = v3 + 1;
      *(_DWORD *)(a1 + 24) = 64;
      return v3 + 1;
    }
  }
  return result;
}


// ==================== 0x14000a2f0: fix_huff_tbl ====================
void *__fastcall fix_huff_tbl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  signed int v5; // ecx
  unsigned __int8 *v6; // rbx
  __int64 v7; // rdx
  _BYTE *v8; // r10
  int i; // r8d
  int v10; // r9d
  int v11; // eax
  __int64 v12; // rax
  int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // r11d
  int *v18; // r8
  unsigned int v19; // edx
  _BYTE *v20; // r9
  __int64 j; // r10
  int v22; // eax
  int *v23; // rcx
  void *result; // rax
  int v25; // esi
  __int64 v26; // r15
  int v27; // ebp
  char *v28; // r14
  __int64 v29; // rax
  int k; // ebx
  char v31; // r9
  int v32; // r9d
  int v33; // r11d
  signed int v34; // r8d
  unsigned __int8 *v35; // [rsp+20h] [rbp-578h]
  __int64 v36; // [rsp+28h] [rbp-570h]
  _DWORD v37[260]; // [rsp+30h] [rbp-568h] BYREF
  _BYTE v38[272]; // [rsp+440h] [rbp-158h]

  v36 = a2;
  v4 = a2;
  memset_0(v37, 0, 0x404u);
  v5 = 0;
  *(_QWORD *)(a3 + 208) = v4;
  v6 = (unsigned __int8 *)(v4 + 1);
  v7 = 0;
  v35 = (unsigned __int8 *)(v4 + 1);
  v8 = (_BYTE *)(v4 + 1);
  for ( i = 1; i <= 16; ++i )
  {
    v10 = (unsigned __int8)*v8;
    if ( *v8 != 0 )
    {
      v11 = 1;
      do
      {
        if ( (unsigned int)v5 >= 0x100 )
          break;
        v38[v7] = i;
        ++v5;
        ++v7;
        ++v11;
      }
      while ( v11 <= v10 );
    }
    ++v8;
  }
  v12 = v5;
  if ( (unsigned __int64)v5 >= 0x101 )
    _report_rangecheckfailure();
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v38[v12] = 0;
  v16 = v38[0];
  do
  {
    if ( v38[v15] == 0 )
      break;
    do
    {
      if ( (char)v38[v15] != v16 )
        break;
      v37[v15] = v13;
      ++v14;
      ++v15;
      ++v13;
    }
    while ( v14 < 0x101 );
    v13 *= 2;
    ++v16;
  }
  while ( v14 < 0x101 );
  v17 = v37[256];
  v18 = (int *)(a3 + 72);
  v19 = 0;
  v20 = (_BYTE *)(v4 + 1);
  for ( j = 16; j != 0; --j )
  {
    if ( *v20 != 0 )
    {
      v18[18] = v19;
      *(v18 - 17) = v37[v19];
      v19 += (unsigned __int8)*v20;
      if ( v19 < 0x101 )
      {
        v22 = v37[v19 - 1];
      }
      else
      {
        v19 = 256;
        v22 = v17;
      }
    }
    else
    {
      v22 = -1;
    }
    v23 = v18;
    ++v20;
    ++v18;
    *v23 = v22;
  }
  *(_DWORD *)(a3 + 136) = 0xFFFFF;
  result = memset_0((void *)(a3 + 216), 0, 0x100u);
  v25 = 1;
  v26 = 0;
  do
  {
    v27 = 1;
    if ( *v6 != 0 )
    {
      v28 = (char *)(v26 + v4 + 17);
      do
      {
        v29 = (unsigned int)(v37[v26] << (8 - v25));
        for ( k = 1 << (8 - v25); k != 0; --k )
        {
          if ( (unsigned int)v29 < 0x100 )
          {
            v31 = *v28;
            *(_BYTE *)(v29 + a3 + 472) = *v28;
            v32 = v31 & 0xF;
            v33 = v32 + v25;
            if ( v32 != 0 && v33 <= 8 )
            {
              v34 = ((1 << v32) - 1) & ((unsigned int)v29 >> (8 - v33));
              if ( v34 < dword_140013A30[v32] )
                v34 += dword_140013880[v32];
              *(_BYTE *)(v29 + a3 + 216) = v33;
              *(_WORD *)(a3 + 2 * v29 + 728) = v34;
            }
            else
            {
              *(_BYTE *)(v29 + a3 + 216) = v25;
              *(_WORD *)(a3 + 2 * v29 + 728) = 0;
            }
          }
          v29 = (unsigned int)(v29 + 1);
        }
        v6 = v35;
        ++v27;
        ++v26;
        ++v28;
        result = (void *)*v35;
      }
      while ( v27 <= (int)result );
      v4 = v36;
    }
    ++v6;
    ++v25;
    v35 = v6;
  }
  while ( v25 <= 8 );
  return result;
}


// ==================== 0x14000a5f0: ?init_derived_tbls@@YAXPEAUjpeg_decompress_struct@@PEAUhuff_entropy_decoder_tag@@QEAUJHUFF_TBL@@2QEAUD_DERIVED_TBL@@3@Z ====================
void __fastcall init_derived_tbls(
        struct jpeg_decompress_struct *a1,
        struct huff_entropy_decoder_tag *a2,
        struct JHUFF_TBL *const a3,
        struct JHUFF_TBL *const a4,
        struct D_DERIVED_TBL *const a5,
        struct D_DERIVED_TBL *const a6)
{
  struct JHUFF_TBL *v7; // r13
  _BYTE *v8; // r14
  _BYTE *v9; // r10
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  int i; // r8d
  int v13; // r9d
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // edx
  __int64 v18; // rcx
  int v19; // r11d
  int *v20; // r8
  unsigned int v21; // edx
  _BYTE *v22; // r9
  __int64 j; // r10
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r15
  int k; // esi
  int v28; // ebp
  unsigned int v29; // r12d
  char *v30; // r14
  __int64 v31; // rax
  int v32; // ebx
  char v33; // r9
  unsigned int v34; // r9d
  int v35; // r11d
  signed int v36; // r8d
  int v37; // [rsp+20h] [rbp-598h]
  unsigned __int8 *v38; // [rsp+28h] [rbp-590h]
  struct JHUFF_TBL *v39; // [rsp+30h] [rbp-588h]
  _DWORD *v40; // [rsp+38h] [rbp-580h]
  struct JHUFF_TBL *v41; // [rsp+48h] [rbp-570h]
  _DWORD v42[260]; // [rsp+50h] [rbp-568h] BYREF
  _BYTE v43[272]; // [rsp+460h] [rbp-158h]

  v40 = (_DWORD *)((char *)a2 + 20);
  v7 = a3;
  v41 = a4;
  v39 = a3;
  v37 = 0;
  do
  {
    memset_0(v42, 0, 0x404u);
    v8 = (char *)v7 + 1;
    *((_QWORD *)a5 + 26) = v7;
    v38 = (unsigned __int8 *)v7 + 1;
    v9 = (char *)v7 + 1;
    v10 = 0;
    v11 = 0;
    for ( i = 1; i <= 16; ++i )
    {
      v13 = (unsigned __int8)*v9;
      if ( *v9 != 0 )
      {
        v14 = 1;
        do
        {
          if ( v10 >= 0x100 )
            break;
          v43[v11] = i;
          ++v10;
          ++v11;
          ++v14;
        }
        while ( v14 <= v13 );
      }
      ++v9;
    }
    if ( v11 >= 0x101 )
      _report_rangecheckfailure();
    v43[v11] = 0;
    v15 = 0;
    v16 = v43[0];
    v17 = 0;
    v18 = 0;
    do
    {
      if ( v43[v18] == 0 )
        break;
      do
      {
        if ( (char)v43[v18] != v16 )
          break;
        v42[v18] = v15;
        ++v17;
        ++v18;
        ++v15;
      }
      while ( v17 < 0x101 );
      v15 *= 2;
      ++v16;
    }
    while ( v17 < 0x101 );
    v19 = v42[256];
    v20 = (int *)((char *)a5 + 72);
    v21 = 0;
    v22 = (char *)v7 + 1;
    for ( j = 16; j != 0; --j )
    {
      if ( *v22 != 0 )
      {
        v20[18] = v21;
        *(v20 - 17) = v42[v21];
        v21 += (unsigned __int8)*v22;
        if ( v21 < 0x101 )
        {
          v24 = v42[v21 - 1];
        }
        else
        {
          v21 = 256;
          v24 = v19;
        }
      }
      else
      {
        v24 = -1;
      }
      *v20 = v24;
      ++v22;
      ++v20;
    }
    *((_DWORD *)a5 + 34) = 0xFFFFF;
    memset_0((char *)a5 + 216, 0, 0x100u);
    v26 = 0;
    for ( k = 1; k <= 8; ++k )
    {
      v28 = 1;
      if ( *v8 != 0 )
      {
        v29 = 8 - k;
        v30 = (char *)v39 + v26 + 17;
        do
        {
          v25 = v29;
          v31 = (unsigned int)(v42[v26] << v29);
          v32 = 1 << (8 - k);
          if ( v32 != 0 )
          {
            do
            {
              if ( (unsigned int)v31 < 0x100 )
              {
                v33 = *v30;
                *((_BYTE *)a5 + v31 + 472) = *v30;
                v34 = v33 & 0xF;
                v35 = v34 + k;
                if ( v34 != 0 && v35 <= 8 )
                {
                  v25 = v34;
                  v36 = ((1 << v34) - 1) & ((unsigned int)v31 >> (8 - v35));
                  if ( v36 < dword_140013A30[v34] )
                    v36 += dword_140013880[v34];
                  *((_BYTE *)a5 + v31 + 216) = v35;
                  *((_WORD *)a5 + v31 + 364) = v36;
                }
                else
                {
                  *((_BYTE *)a5 + v31 + 216) = k;
                  *((_WORD *)a5 + v31 + 364) = 0;
                }
              }
              v31 = (unsigned int)(v31 + 1);
              --v32;
            }
            while ( v32 != 0 );
            v29 = 8 - k;
          }
          ++v28;
          ++v26;
          ++v30;
        }
        while ( v28 <= *v38 );
        v8 = v38;
      }
      v38 = ++v8;
    }
    fix_huff_tbl(v25, (__int64)v41 + 274 * v37, (__int64)a6 + 1240 * v37);
    v7 = (struct JHUFF_TBL *)((char *)v39 + 274);
    ++v37;
    a5 = (struct D_DERIVED_TBL *const)((char *)a5 + 1240);
    v39 = (struct JHUFF_TBL *)((char *)v39 + 274);
    *v40++ = 0;
  }
  while ( v37 < 4 );
}


// ==================== 0x14000a960: slow_DECODE ====================
__int64 __fastcall slow_DECODE(__int64 a1, __int64 a2)
{
  int v2; // r14d
  _DWORD *v5; // rbp
  unsigned __int64 v6; // rax
  int v7; // r8d
  __int64 v8; // rdi
  int v9; // edi
  unsigned __int64 *v10; // r9
  unsigned __int64 v11; // rdx
  int v12; // r10d
  unsigned __int64 v13; // r11
  __int64 v14; // rsi
  unsigned int v15; // r10d
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // ecx

  v2 = 9;
  if ( *(int *)(a1 + 24) < 9 )
    fill_bit_buffer(a1);
  v5 = (_DWORD *)(a2 + 104);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_DWORD *)(a1 + 24) - 9;
  *(_DWORD *)(a1 + 24) = v7;
  v8 = (v6 >> v7) & 0x1FF;
  if ( (int)v8 > *(_DWORD *)(a2 + 104) )
  {
    do
    {
      v9 = 2 * v8;
      if ( v7 < 1 )
      {
        v10 = *(unsigned __int64 **)a1;
        v11 = *(_QWORD *)(a1 + 8);
        v12 = 64 - v7;
        if ( *(_QWORD *)a1 > v11 )
        {
          v16 = v11 + 8;
          if ( (unsigned __int64)v10 >= v16 )
          {
LABEL_12:
            if ( v7 != 0 )
              v6 <<= 64 - (unsigned __int8)v7;
            else
              v6 = 0;
            *(_QWORD *)(a1 + 16) = v6;
            v7 = 64;
          }
          else
          {
            while ( 1 )
            {
              v17 = v6 << 8;
              v7 += 8;
              *(_QWORD *)(a1 + 16) = v17;
              v12 -= 8;
              v18 = *(unsigned __int8 *)v10;
              v10 = (unsigned __int64 *)((char *)v10 + 1);
              v6 = v18 | v17;
              *(_QWORD *)a1 = v10;
              *(_QWORD *)(a1 + 16) = v6;
              *(_DWORD *)(a1 + 24) = v7;
              if ( v12 < 8 )
                break;
              if ( (unsigned __int64)v10 >= v16 )
                goto LABEL_12;
            }
          }
        }
        else
        {
          v13 = _byteswap_uint64(*v10);
          if ( v7 != 0 )
          {
            v14 = v12;
            v15 = v12 & 0xFFFFFFF8;
            v7 += v15;
            v6 = (v6 << v15) | (v13 >> (64 - (unsigned __int8)v15));
            *(_QWORD *)(a1 + 16) = v6;
            *(_QWORD *)a1 = (char *)v10 + (v14 >> 3);
          }
          else
          {
            *(_QWORD *)(a1 + 16) = v13;
            v7 = 64;
            v6 = v13;
            *(_QWORD *)a1 = v10 + 1;
          }
        }
      }
      *(_DWORD *)(a1 + 24) = --v7;
      ++v5;
      ++v2;
      LODWORD(v8) = (v6 >> v7) & 1 | v9;
    }
    while ( (int)v8 > *v5 );
    if ( v2 > 16 )
      return 0;
  }
  _mm_lfence();
  v19 = v8 + *(_DWORD *)(a2 + 4LL * v2 + 140) - *(_DWORD *)(a2 + 4LL * v2);
  if ( v19 >= 0x100 )
    return 0;
  else
    return *(unsigned __int8 *)(*(_QWORD *)(a2 + 208) + (int)v19 + 17LL);
}


// ==================== 0x14000ab20: start_pass_huff_decoder ====================
__int64 __fastcall start_pass_huff_decoder(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ecx
  _DWORD *v4; // rax
  int v5; // ecx
  _DWORD *v6; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1944);
  if ( *(_BYTE *)(a1 + 2073) != 0 )
  {
    if ( *(_BYTE *)(a1 + 2074) == 1 )
    {
      init_derived_tbls(
        (struct jpeg_decompress_struct *)a1,
        (struct huff_entropy_decoder_tag *)v1,
        (struct JHUFF_TBL *const)(a1 + 4269),
        (struct JHUFF_TBL *const)(a1 + 5365),
        (struct D_DERIVED_TBL *const)(v1 + 48),
        (struct D_DERIVED_TBL *const)(v1 + 5008));
      *(_BYTE *)(a1 + 2072) = 1;
    }
    else
    {
      v3 = 0;
      if ( *(int *)(a1 + 1816) > 0 )
      {
        v4 = (_DWORD *)(v1 + 20);
        do
        {
          *v4++ = 0;
          ++v3;
        }
        while ( v3 < *(_DWORD *)(a1 + 1816) );
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 2076) != 0 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 1816) > 0 )
    {
      v6 = (_DWORD *)(v1 + 20);
      do
      {
        *v6++ = 0;
        ++v5;
      }
      while ( v5 < *(_DWORD *)(a1 + 1816) );
    }
  }
  else
  {
    init_derived_tbls(
      (struct jpeg_decompress_struct *)(v1 + 48),
      (struct huff_entropy_decoder_tag *)v1,
      (struct JHUFF_TBL *const)(a1 + 2077),
      (struct JHUFF_TBL *const)(a1 + 3173),
      (struct D_DERIVED_TBL *const)(v1 + 48),
      (struct D_DERIVED_TBL *const)(v1 + 5008));
    *(_BYTE *)(a1 + 2076) = 1;
  }
  *(_DWORD *)(v1 + 16) = 0;
  result = *(unsigned int *)(a1 + 1772);
  *(_DWORD *)(v1 + 40) = result;
  return result;
}


// ==================== 0x14000ac24: std_huff_tables ====================
_OWORD *__fastcall std_huff_tables(__int64 a1)
{
  __int64 v1; // r8
  _OWORD *v2; // rdx
  __int64 v3; // r9
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  _OWORD *v6; // rdx
  __int64 v7; // r9
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  _OWORD *v10; // rdx
  __int64 v11; // r9
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  _OWORD *v14; // rdx
  _OWORD *result; // rax
  __int128 v16; // xmm1

  v1 = 2;
  v2 = &unk_140013868;
  v3 = 2;
  *(_OWORD *)(a1 + 2077) = xmmword_140013A00;
  *(_BYTE *)(a1 + 2093) = 0;
  v4 = (_OWORD *)(a1 + 2094);
  do
  {
    *v4 = *v2;
    v4[1] = v2[1];
    v4[2] = v2[2];
    v4[3] = v2[3];
    v4[4] = v2[4];
    v4[5] = v2[5];
    v4[6] = v2[6];
    v4 += 8;
    v5 = v2[7];
    v2 += 8;
    *(v4 - 1) = v5;
    --v3;
  }
  while ( v3 != 0 );
  *(_BYTE *)(a1 + 2350) = 1;
  v6 = &unk_1400137C0;
  v7 = 2;
  *(_OWORD *)(a1 + 3173) = xmmword_140013A18;
  *(_BYTE *)(a1 + 3189) = 125;
  v8 = (_OWORD *)(a1 + 3190);
  do
  {
    *v8 = *v6;
    v8[1] = v6[1];
    v8[2] = v6[2];
    v8[3] = v6[3];
    v8[4] = v6[4];
    v8[5] = v6[5];
    v8[6] = v6[6];
    v8 += 8;
    v9 = v6[7];
    v6 += 8;
    *(v8 - 1) = v9;
    --v7;
  }
  while ( v7 != 0 );
  *(_BYTE *)(a1 + 3446) = 1;
  v10 = &unk_140013868;
  v11 = 2;
  *(_OWORD *)(a1 + 2351) = xmmword_1400136E0;
  *(_BYTE *)(a1 + 2367) = 0;
  v12 = (_OWORD *)(a1 + 2368);
  do
  {
    *v12 = *v10;
    v12[1] = v10[1];
    v12[2] = v10[2];
    v12[3] = v10[3];
    v12[4] = v10[4];
    v12[5] = v10[5];
    v12[6] = v10[6];
    v12 += 8;
    v13 = v10[7];
    v10 += 8;
    *(v12 - 1) = v13;
    --v11;
  }
  while ( v11 != 0 );
  *(_BYTE *)(a1 + 2624) = 1;
  v14 = &unk_140013700;
  *(_OWORD *)(a1 + 3447) = xmmword_1400137A8;
  *(_BYTE *)(a1 + 3463) = 119;
  result = (_OWORD *)(a1 + 3464);
  do
  {
    *result = *v14;
    result[1] = v14[1];
    result[2] = v14[2];
    result[3] = v14[3];
    result[4] = v14[4];
    result[5] = v14[5];
    result[6] = v14[6];
    result += 8;
    v16 = v14[7];
    v14 += 8;
    *(result - 1) = v16;
    --v1;
  }
  while ( v1 != 0 );
  *(_BYTE *)(a1 + 3720) = 1;
  *(_WORD *)(a1 + 744) = 257;
  *(_WORD *)(a1 + 748) = 257;
  return result;
}


// ==================== 0x14000ae38: ?jinit_inverse_dct@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jinit_inverse_dct(struct jpeg_decompress_struct *a1)
{
  _QWORD *v1; // r9
  int v2; // r11d
  _DWORD *v4; // r8
  void (__fastcall **v5)(struct jpeg_decompress_struct *, struct jpeg_component_info *, __int16 *, int, unsigned __int8 **, unsigned int); // r9
  _DWORD *v6; // r10
  int v7; // ecx
  int v8; // ecx
  void (__fastcall *v9)(struct jpeg_decompress_struct *, struct jpeg_component_info *, __int16 *, int, unsigned __int8 **, unsigned int); // rax

  v1 = *((_QWORD **)a1 + 248);
  *((_DWORD *)a1 + 43) = 0;
  v2 = 0;
  *((_QWORD *)a1 + 244) = v1;
  *v1 = start_input_pass;
  v1[1] = null_method;
  if ( *((int *)a1 + 18) > 0 )
  {
    v4 = v1 + 12;
    v5 = (void (__fastcall **)(struct jpeg_decompress_struct *, struct jpeg_component_info *, __int16 *, int, unsigned __int8 **, unsigned int))(v1 + 2);
    v6 = (_DWORD *)((char *)a1 + 796);
    do
    {
      switch ( *v6 )
      {
        case 1:
          v9 = jpeg_idct_1x1;
          break;
        case 2:
          v9 = jpeg_idct_2x2;
          break;
        case 4:
          v9 = jpeg_idct_4x4;
          break;
        case 8:
          v7 = *((_DWORD *)a1 + 43);
          if ( v7 != 0 )
          {
            v8 = v7 - 1;
            if ( v8 != 0 )
            {
              if ( v8 != 1 )
              {
LABEL_19:
                throw_exception(a1);
                JUMPOUT(0x14000AF2ALL);
              }
              *v5 = jpeg_idct_float;
              *v4 = 2;
            }
            else
            {
              *v5 = jpeg_idct_ifast;
              *v4 = 1;
            }
            goto LABEL_17;
          }
          v9 = jpeg_idct_SSE2;
          break;
        default:
          goto LABEL_19;
      }
      *v5 = v9;
      *v4 = 0;
LABEL_17:
      ++v2;
      ++v5;
      ++v4;
      v6 += 24;
    }
    while ( v2 < *((_DWORD *)a1 + 18) );
  }
}


// ==================== 0x14000af40: start_input_pass ====================
void __fastcall start_input_pass(struct jpeg_common_struct *a1)
{
  __int64 v1; // r14
  int v2; // edi
  char *v3; // rsi
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // r8d
  char *v7; // rbp
  int v8; // r8d
  float *v9; // r10
  char *v10; // rbx
  double *v11; // r8
  float *v12; // r9
  double *v13; // r11
  double v14; // xmm0_8
  __int16 *v15; // r8
  __int64 v16; // r10
  char *v17; // r11
  __int16 v18; // ax
  __int16 *v19; // r8
  __int64 v20; // r10
  char *v21; // r11
  __int16 v22; // ax

  v1 = *((_QWORD *)a1 + 244);
  v2 = 0;
  if ( *((int *)a1 + 454) > 0 )
  {
    v3 = (char *)a1 + 1824;
    do
    {
      v4 = *(_QWORD *)v3;
      if ( *(_DWORD *)(*(_QWORD *)v3 + 16LL) > 3u || *((_BYTE *)a1 + (v5 = *(int *)(v4 + 16)) + 220) == 0 )
      {
LABEL_20:
        throw_exception(a1);
        JUMPOUT(0x14000B0F9LL);
      }
      v6 = *(_DWORD *)(v1 + 4LL * *(int *)(v4 + 4) + 96);
      v7 = (char *)a1 + 130 * v5;
      if ( v6 != 0 )
      {
        v8 = v6 - 1;
        if ( v8 != 0 )
        {
          if ( v8 != 1 )
            goto LABEL_20;
          v9 = *(float **)(v4 + 80);
          v10 = (char *)(&unk_140013A70 - (_UNKNOWN *)v9);
          v11 = (double *)&unk_140013B70;
          do
          {
            v12 = v9;
            v13 = (double *)&unk_140013B70;
            v9 += 8;
            do
            {
              v14 = (double)*(unsigned __int16 *)&v7[2 * *(int *)&v10[(_QWORD)v12] + 224] * *v11 * *v13++;
              *v12++ = v14;
            }
            while ( (__int64)v13 < (__int64)dbl_140013BB0 );
            ++v11;
          }
          while ( (__int64)v11 < (__int64)dbl_140013BB0 );
        }
        else
        {
          v15 = *(__int16 **)(v4 + 80);
          v16 = 0;
          v17 = (char *)(&unk_140013A70 - (_UNKNOWN *)v15);
          do
          {
            *(_DWORD *)v15 = (*(__int16 *)((char *)dbl_140013BB0 + v16)
                            * *(unsigned __int16 *)&v7[2 * *(int *)&v17[(_QWORD)v15] + 224]
                            + 2048) >> 12;
            v18 = *v15;
            v15 += 2;
            *(_WORD *)(v16 + *(_QWORD *)(v4 + 88)) = v18;
            v16 += 2;
          }
          while ( v16 < 128 );
        }
      }
      else
      {
        v19 = *(__int16 **)(v4 + 80);
        v20 = 0;
        v21 = (char *)(&unk_140013A70 - (_UNKNOWN *)v19);
        do
        {
          *(_DWORD *)v19 = *(unsigned __int16 *)&v7[2 * *(int *)&v21[(_QWORD)v19] + 224];
          v22 = *v19;
          v19 += 2;
          *(_WORD *)(v20 + *(_QWORD *)(v4 + 88)) = v22;
          v20 += 2;
        }
        while ( v20 < 128 );
      }
      ++v2;
      v3 += 8;
    }
    while ( v2 < *((_DWORD *)a1 + 454) );
  }
}


// ==================== 0x14000b100: null_method ====================
void null_method()
{
  ;
}


// ==================== 0x14000b10c: ?fill_input_buffer@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall fill_input_buffer(struct jpeg_decompress_struct *a1)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)a1 + 5);
  if ( *(_BYTE *)(v1 + 76) != 0 )
  {
    if ( *(_DWORD *)(v1 + 72) == 0 )
    {
      throw_exception(a1);
      JUMPOUT(0x14000B155LL);
    }
    *(_QWORD *)v1 = *(_QWORD *)(v1 + 64);
    *(_QWORD *)(v1 + 8) = *(int *)(v1 + 72);
    *(_BYTE *)(v1 + 76) = 0;
  }
  else
  {
    *(_QWORD *)(v1 + 8) = 4;
    *(_QWORD *)v1 = &eoi_filler;
  }
}


// ==================== 0x14000b160: init_source ====================
__int64 __fastcall init_source(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(result + 76) = 1;
  return result;
}


// ==================== 0x14000b170: skip_input_data ====================
void __fastcall skip_input_data(struct jpeg_decompress_struct *a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edi
  int v5; // eax

  if ( a2 > 0 )
  {
    v2 = *((_QWORD *)a1 + 5);
    v3 = a2;
    v5 = *(_DWORD *)(v2 + 8);
    if ( a2 > v5 )
    {
      do
      {
        v3 -= v5;
        fill_input_buffer(a1);
        v5 = *(_DWORD *)(v2 + 8);
      }
      while ( v3 > v5 );
    }
    *(_QWORD *)v2 += v3;
    *(_QWORD *)(v2 + 8) -= v3;
  }
}


// ==================== 0x14000b1c8: default_decompress_parms ====================
__int64 __fastcall default_decompress_parms(__int64 a1)
{
  bool v1; // zf

  switch ( *(_DWORD *)(a1 + 72) )
  {
    case 1:
      *(_DWORD *)(a1 + 76) = 1;
      *(_DWORD *)(a1 + 80) = 1;
      break;
    case 3:
      if ( *(_BYTE *)(a1 + 1776) == 0 )
      {
        if ( *(_BYTE *)(a1 + 1782) != 0 )
        {
          v1 = *(_BYTE *)(a1 + 1783) == 0;
        }
        else
        {
          if ( *(_DWORD *)(a1 + 760) != 82 || *(_DWORD *)(a1 + 856) != 71 )
            goto LABEL_18;
          v1 = *(_DWORD *)(a1 + 952) == 66;
        }
        if ( v1 )
        {
          *(_DWORD *)(a1 + 76) = 2;
LABEL_19:
          *(_DWORD *)(a1 + 80) = 2;
          break;
        }
      }
LABEL_18:
      *(_DWORD *)(a1 + 76) = 3;
      goto LABEL_19;
    case 4:
      if ( *(_BYTE *)(a1 + 1782) != 0 && *(_BYTE *)(a1 + 1783) != 0 )
        *(_DWORD *)(a1 + 76) = 5;
      else
        *(_DWORD *)(a1 + 76) = 4;
      *(_DWORD *)(a1 + 80) = 4;
      break;
    default:
      *(_QWORD *)(a1 + 76) = 0;
      break;
  }
  *(_DWORD *)(a1 + 144) = 1;
  *(_QWORD *)(a1 + 152) = 0x3FF0000000000000LL;
  *(_DWORD *)(a1 + 148) = 1;
  *(_WORD *)(a1 + 160) = 256;
  *(_DWORD *)(a1 + 164) = 2;
  *(_QWORD *)(a1 + 168) = 256;
  *(_QWORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 176) = 1;
  return 0x3FF0000000000000LL;
}


// ==================== 0x14000b2bc: ?jpeg_create_decompress@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jpeg_create_decompress(struct jpeg_decompress_struct *a1)
{
  __int64 v2; // r10
  char *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  *((_BYTE *)a1 + 32) = 1;
  *(_WORD *)((char *)a1 + 2073) = 0;
  jinit_memory_mgr(a1);
  *((_QWORD *)a1 + 5) = v2;
  v3 = (char *)a1 + 748;
  *((_DWORD *)a1 + 55) = v2;
  v4 = (unsigned int)(v2 + 4);
  do
  {
    *(v3 - 4) = v2;
    *v3++ = v2;
    --v4;
  }
  while ( v4 != 0 );
  v5 = *((_QWORD **)a1 + 250);
  *((_QWORD *)a1 + 226) = v2;
  *v5 = reset_marker_reader;
  v6 = 16;
  *(_QWORD *)(*((_QWORD *)a1 + 250) + 8LL) = skip_variable;
  do
  {
    *(_QWORD *)(v6 + *((_QWORD *)a1 + 250)) = skip_variable;
    v6 += 8;
  }
  while ( v6 < 144 );
  *(_QWORD *)(*((_QWORD *)a1 + 250) + 16LL) = get_app0;
  *(_QWORD *)(*((_QWORD *)a1 + 250) + 128LL) = get_app14;
  reset_marker_reader(a1);
  *((_DWORD *)a1 + 9) = 200;
}


// ==================== 0x14000b38c: ?jpeg_finish_decompress@@YAEPEAUjpeg_decompress_struct@@@Z ====================
unsigned __int8 __fastcall jpeg_finish_decompress(struct jpeg_decompress_struct *a1)
{
  int v2; // ecx
  int markers; // eax

  *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0;
  v2 = *((_DWORD *)a1 + 9);
  if ( (unsigned int)(v2 - 203) <= 1 )
  {
    if ( *((_DWORD *)a1 + 54) < *((_DWORD *)a1 + 46) )
      goto LABEL_11;
    (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 239) + 8LL))(a1);
    *((_DWORD *)a1 + 9) = 205;
  }
  else if ( v2 != 205 )
  {
    goto LABEL_11;
  }
  if ( *(_BYTE *)(*((_QWORD *)a1 + 239) + 17LL) == 0 )
  {
    markers = read_markers(a1);
    if ( markers == 0 )
    {
LABEL_11:
      throw_exception(a1);
      JUMPOUT(0x14000B429LL);
    }
    if ( markers == 2 )
      return 0;
  }
  (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 5) + 56LL))(a1);
  jpeg_abort(a1);
  return 1;
}


// ==================== 0x14000b430: ?jpeg_read_header@@YAHPEAUjpeg_decompress_struct@@E@Z ====================
__int64 __fastcall jpeg_read_header(struct jpeg_decompress_struct *a1)
{
  unsigned int markers; // eax
  unsigned int v3; // r11d

  if ( *((_DWORD *)a1 + 9) == 200 )
  {
    (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*(_QWORD *)a1 + 32LL))(a1);
    (**((void (__fastcall ***)(struct jpeg_decompress_struct *))a1 + 250))(a1);
    (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 5) + 32LL))(a1);
    *((_DWORD *)a1 + 9) = 201;
  }
  else if ( *((_DWORD *)a1 + 9) != 201 )
  {
    goto LABEL_9;
  }
  markers = read_markers(a1);
  v3 = markers;
  if ( markers != 0 )
  {
    if ( markers != 1 )
      return v3;
LABEL_9:
    throw_exception(a1);
    JUMPOUT(0x14000B4B9LL);
  }
  default_decompress_parms((__int64)a1);
  *((_DWORD *)a1 + 9) = 202;
  return v3;
}


// ==================== 0x14000b4c0: ?jpeg_read_scanlines@@YAIPEAUjpeg_decompress_struct@@PEAPEAE1IVCBuffer@MFBUFFER@@@Z ====================
__int64 __fastcall jpeg_read_scanlines(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rax
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 36) != 203 )
  {
    throw_exception((struct jpeg_common_struct *)a1);
    JUMPOUT(0x14000B507LL);
  }
  v5 = *(_QWORD *)(a1 + 1920);
  v7 = 0;
  (*(void (__fastcall **)(__int64, __int64, __int64, unsigned int *, int))(v5 + 8))(a1, a2, a3, &v7, a4);
  result = v7;
  *(_DWORD *)(a1 + 216) += v7;
  return result;
}


// ==================== 0x14000b510: ?jpeg_start_decompress@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jpeg_start_decompress(struct jpeg_decompress_struct *a1)
{
  __int64 v2; // rax
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( *((_DWORD *)a1 + 9) != 202 )
    goto LABEL_9;
  jinit_master_decompress(a1);
  while ( 1 )
  {
    (**((void (__fastcall ***)(struct jpeg_decompress_struct *))a1 + 239))(a1);
    if ( *(_BYTE *)(*((_QWORD *)a1 + 239) + 16LL) != 0 )
      break;
    v2 = *((_QWORD *)a1 + 240);
    v3 = 0;
    v5 = 0;
    if ( *(_DWORD *)(v2 + 16) != 0 )
    {
      while ( 1 )
      {
        v4 = v3;
        (*(void (__fastcall **)(struct jpeg_decompress_struct *, _QWORD, _QWORD, unsigned int *, _DWORD))(v2 + 8))(
          a1,
          0,
          0,
          &v5,
          0);
        v3 = v5;
        if ( v5 == v4 )
          break;
        v2 = *((_QWORD *)a1 + 240);
        if ( v5 >= *(_DWORD *)(v2 + 16) )
          goto LABEL_7;
      }
LABEL_9:
      throw_exception(a1);
      JUMPOUT(0x14000B5DBLL);
    }
LABEL_7:
    (*(void (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 239) + 8LL))(a1);
  }
  *((_DWORD *)a1 + 54) = 0;
  *((_DWORD *)a1 + 9) = (*((_BYTE *)a1 + 160) != 0) + 203;
}


// ==================== 0x14000b5e4: ?StringCchPrintfA@@YAJPEAD_KPEBDZZ ====================
__int64 StringCchPrintfA(char *a1, size_t a2, const char *a3, ...)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnprintf_s(a1, a2, a2 - 1, a3, va);
    if ( v6 < 0 || v6 > v5 )
    {
      a1[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      a1[v5] = 0;
    }
  }
  else
  {
    v4 = 0x80070057;
    if ( a2 != 0 )
      *a1 = 0;
  }
  return v4;
}


// ==================== 0x14000b660: emit_message ====================
__int64 __fastcall emit_message(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *a1;
  if ( a2 >= 0 )
  {
    if ( *(_DWORD *)(v2 + 124) >= a2 )
      return (*(__int64 (**)(void))(v2 + 16))();
  }
  else
  {
    if ( *(_DWORD *)(v2 + 128) == 0 || *(int *)(v2 + 124) >= 3 )
      result = (*(__int64 (**)(void))(v2 + 16))();
    ++*(_DWORD *)(v2 + 128);
  }
  return result;
}


// ==================== 0x14000b6b0: format_message ====================
__int64 __fastcall format_message(__int64 *a1, char *a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  const char *v5; // rdx
  char v6; // al
  char *v7; // rcx
  char v8; // r8

  v2 = *a1;
  v4 = *(int *)(*a1 + 40);
  if ( (int)v4 <= 0 || (int)v4 > *(_DWORD *)(v2 + 144) )
  {
    if ( *(_QWORD *)(v2 + 152) == 0 || (int)v4 < *(_DWORD *)(v2 + 160) || (int)v4 > *(_DWORD *)(v2 + 164) )
      goto LABEL_9;
    _mm_lfence();
    v5 = *(const char **)(*(_QWORD *)(v2 + 152) + 8LL * ((int)v4 - *(_DWORD *)(v2 + 160)));
  }
  else
  {
    _mm_lfence();
    v5 = *(const char **)(*(_QWORD *)(v2 + 136) + 8 * v4);
  }
  if ( v5 == nullptr )
  {
LABEL_9:
    *(_DWORD *)(v2 + 44) = v4;
    v5 = **(const char ***)(v2 + 136);
  }
  v6 = *v5;
  v7 = (char *)(v5 + 1);
  if ( *v5 == 0 )
    return StringCchPrintfA(
             a2,
             0xC8u,
             v5,
             *(unsigned int *)(v2 + 44),
             *(_DWORD *)(v2 + 48),
             *(_DWORD *)(v2 + 52),
             *(_DWORD *)(v2 + 56),
             *(_DWORD *)(v2 + 60),
             *(_DWORD *)(v2 + 64),
             *(_DWORD *)(v2 + 68),
             *(_DWORD *)(v2 + 72));
  while ( 1 )
  {
    v8 = *v7;
    if ( v6 == 37 )
      break;
    ++v7;
    v6 = v8;
    if ( v8 == 0 )
      return StringCchPrintfA(
               a2,
               0xC8u,
               v5,
               *(unsigned int *)(v2 + 44),
               *(_DWORD *)(v2 + 48),
               *(_DWORD *)(v2 + 52),
               *(_DWORD *)(v2 + 56),
               *(_DWORD *)(v2 + 60),
               *(_DWORD *)(v2 + 64),
               *(_DWORD *)(v2 + 68),
               *(_DWORD *)(v2 + 72));
  }
  if ( v8 == 115 )
    return StringCchPrintfA(a2, 0xC8u, v5, v2 + 44);
  else
    return StringCchPrintfA(
             a2,
             0xC8u,
             v5,
             *(unsigned int *)(v2 + 44),
             *(_DWORD *)(v2 + 48),
             *(_DWORD *)(v2 + 52),
             *(_DWORD *)(v2 + 56),
             *(_DWORD *)(v2 + 60),
             *(_DWORD *)(v2 + 64),
             *(_DWORD *)(v2 + 68),
             *(_DWORD *)(v2 + 72));
}


// ==================== 0x14000b7c0: my_error_exception ====================
void my_error_exception()
{
  RaiseException(0x12345678u, 1u, 0, nullptr);
}


// ==================== 0x14000b7f0: output_message ====================
__int64 __fastcall output_message(__int64 a1)
{
  _BYTE v2[208]; // [rsp+20h] [rbp-E8h] BYREF

  return (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v2);
}


// ==================== 0x14000b840: reset_error_mgr ====================
__int64 __fastcall reset_error_mgr(__int64 *a1)
{
  __int64 result; // rax

  *(_DWORD *)(*a1 + 128) = 0;
  result = *a1;
  *(_DWORD *)(*a1 + 40) = 0;
  return result;
}


// ==================== 0x14000b85c: ?throw_exception@@YAXPEAUjpeg_common_struct@@@Z ====================
void __fastcall throw_exception(struct jpeg_common_struct *a1)
{
  __int64 v2; // rax

  if ( a1 != nullptr )
  {
    jpeg_abort(a1);
    v2 = *((_QWORD *)a1 + 1);
    if ( v2 != 0 )
      (*(void (__fastcall **)(struct jpeg_common_struct *))(v2 + 72))(a1);
    *((_DWORD *)a1 + 9) = 0;
  }
  RaiseException(0xFF00FFu, 0, 0, nullptr);
}


// ==================== 0x14000b8ac: ?jpeg_open_backing_store@@YAXPEAUjpeg_common_struct@@PEAUbacking_store_struct@@J@Z ====================
void __fastcall __noreturn jpeg_open_backing_store(struct jpeg_common_struct *a1, struct backing_store_struct *a2)
{
  throw_exception(a1);
  JUMPOUT(0x14000B8B5LL);
}


// ==================== 0x14000b8bc: ?jcopy_sample_rows@@YAXPEAPEAEH0HHI@Z ====================
void __fastcall jcopy_sample_rows(unsigned __int8 **a1, int a2, unsigned __int8 **a3, int a4, int a5, size_t Size)
{
  const void **v7; // rdi
  void **v8; // rsi
  const void *v9; // rdx
  void *v10; // rcx

  v7 = (const void **)&a1[a2];
  v8 = (void **)&a3[a4];
  while ( a5 > 0 )
  {
    v9 = *v7;
    v10 = *v8;
    ++v7;
    ++v8;
    memcpy_0(v10, v9, (unsigned int)Size);
    --a5;
  }
}


// ==================== 0x14000b920: fullsize_upsample ====================
void __fastcall fullsize_upsample(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  *a4 = a3;
}


// ==================== 0x14000b930: h2v1_fancy_upsample ====================
_UNKNOWN **__fastcall h2v1_fancy_upsample(__int64 a1, __int64 a2, __int64 a3, _BYTE ***a4)
{
  _UNKNOWN **result; // rax
  _BYTE **v5; // r11
  int v6; // ebx
  __int64 v9; // rdi
  unsigned __int8 *v10; // r10
  _BYTE *v11; // r9
  unsigned __int8 *v12; // r10
  _BYTE *v13; // r9
  int v14; // r8d
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = *a4;
  v6 = 0;
  if ( *(int *)(a1 + 1792) > 0 )
  {
    v9 = a3 - (_QWORD)v5;
    do
    {
      v10 = *(_BYTE **)((char *)v5 + v9);
      v11 = *v5;
      result = (_UNKNOWN **)*v10;
      v12 = v10 + 1;
      *v11 = (_BYTE)result;
      v11[1] = (3 * (_DWORD)result + (unsigned int)*v12 + 2) >> 2;
      v13 = v11 + 2;
      v14 = *(_DWORD *)(a2 + 40) - 2;
      if ( *(_DWORD *)(a2 + 40) != 2 )
      {
        do
        {
          v15 = *v12;
          v16 = *(v12++ - 1);
          v17 = 3 * v15;
          *v13 = (unsigned int)(3 * v15 + v16 + 1) >> 2;
          result = (_UNKNOWN **)*v12;
          v13[1] = (unsigned int)((_DWORD)result + v17 + 2) >> 2;
          v13 += 2;
          --v14;
        }
        while ( v14 != 0 );
      }
      v18 = *v12;
      ++v6;
      ++v5;
      *v13 = (3 * v18 + (unsigned int)*(v12 - 1) + 1) >> 2;
      v13[1] = v18;
    }
    while ( v6 < *(_DWORD *)(a1 + 1792) );
  }
  return result;
}


// ==================== 0x14000ba10: h2v1_upsample ====================
char __fastcall h2v1_upsample(__int64 a1, __int64 a2, __int64 a3, _BYTE ***a4)
{
  _BYTE **v4; // rdx
  int v5; // r9d
  __int64 v7; // rbx
  _BYTE *v8; // rcx
  char *v9; // r10
  _BYTE *v10; // r8
  char result; // al

  v4 = *a4;
  v5 = 0;
  if ( *(int *)(a1 + 1792) > 0 )
  {
    v7 = a3 - (_QWORD)v4;
    do
    {
      v8 = *v4;
      v9 = *(_BYTE **)((char *)v4 + v7);
      v10 = &(*v4)[*(unsigned int *)(a1 + 180)];
      while ( v8 < v10 )
      {
        result = *v9++;
        *v8 = result;
        v8[1] = result;
        v8 += 2;
      }
      ++v5;
      ++v4;
    }
    while ( v5 < *(_DWORD *)(a1 + 1792) );
  }
  return result;
}


// ==================== 0x14000ba80: h2v2_fancy_upsample ====================
__int64 __fastcall h2v2_fancy_upsample(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 result; // rax
  int v5; // r14d
  __int64 v7; // r9
  __int64 v8; // r13
  int v9; // r11d
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // r10
  _BYTE *v12; // r8
  int v13; // esi
  int v14; // eax
  unsigned __int8 *v15; // rdi
  int v16; // edx
  unsigned __int8 *v17; // r10
  _BYTE *v18; // r8
  bool i; // zf
  int v20; // r12d
  int v21; // eax
  int v22; // eax
  int v23; // r15d
  __int64 v25; // [rsp+58h] [rbp+20h]

  result = *a4;
  v5 = 0;
  v25 = *a4;
  if ( *(int *)(a1 + 1792) > 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = 0;
      do
      {
        v10 = *(unsigned __int8 **)(a3 + 8 * v7);
        if ( v9 != 0 )
          v11 = *(unsigned __int8 **)(a3 + 8 * v7 + 8);
        else
          v11 = *(unsigned __int8 **)(a3 + 8 * v7 - 8);
        v12 = *(_BYTE **)(result + 8 * v8);
        ++v5;
        ++v8;
        v13 = *v11 + 3 * *v10;
        v14 = v10[1];
        v15 = v10 + 2;
        v16 = v11[1] + 3 * v14;
        v17 = v11 + 2;
        v12[1] = (unsigned int)(v13 + v16 + 2 * v13 + 7) >> 4;
        *v12 = (unsigned int)(4 * v13 + 8) >> 4;
        v18 = v12 + 2;
        v20 = *(_DWORD *)(a2 + 40) - 2;
        for ( i = *(_DWORD *)(a2 + 40) == 2; ; i = v20-- == 1 )
        {
          v23 = v16;
          if ( i )
            break;
          v21 = *v15++;
          v16 = *v17++ + 3 * v21;
          v22 = v13 + 8;
          v13 = v23;
          *v18 = (unsigned int)(3 * v23 + v22) >> 4;
          v18[1] = (unsigned int)(3 * v23 + v16 + 7) >> 4;
          v18 += 2;
        }
        ++v9;
        *v18 = (unsigned int)(v16 + v13 + 2 * (v16 + 4)) >> 4;
        v18[1] = (unsigned int)(4 * v16 + 7) >> 4;
        result = v25;
      }
      while ( v9 < 2 );
      ++v7;
    }
    while ( v5 < *(_DWORD *)(a1 + 1792) );
  }
  return result;
}


// ==================== 0x14000bbd0: h2v2_upsample ====================
void __fastcall h2v2_upsample(__int64 a1, __int64 a2, unsigned __int8 **a3, unsigned __int8 ***a4)
{
  unsigned __int8 **v4; // rbp
  int v5; // ebx
  unsigned __int8 **v8; // rdi
  unsigned __int8 *v9; // rcx
  unsigned __int8 *v10; // r8
  unsigned __int8 *v11; // rdx
  unsigned __int8 v12; // al
  size_t Size; // [rsp+28h] [rbp-10h]

  v4 = *a4;
  v5 = 0;
  if ( *(int *)(a1 + 1792) > 0 )
  {
    v8 = *a4;
    do
    {
      v9 = *v8;
      v10 = *a3;
      v11 = &(*v8)[*(unsigned int *)(a1 + 180)];
      while ( v9 < v11 )
      {
        v12 = *v10++;
        *v9 = v12;
        v9[1] = v12;
        v9 += 2;
      }
      LODWORD(Size) = *(_DWORD *)(a1 + 180);
      jcopy_sample_rows(v4, v5, v4, v5 + 1, 1, Size);
      ++a3;
      v5 += 2;
      v8 += 2;
    }
    while ( v5 < *(_DWORD *)(a1 + 1792) );
  }
}


// ==================== 0x14000bc80: int_upsample ====================
unsigned __int64 __fastcall int_upsample(__int64 a1, __int64 a2, _BYTE **a3, unsigned __int8 ***a4)
{
  __int64 v4; // r10
  __int64 v5; // r14
  unsigned __int64 result; // rax
  int v7; // esi
  unsigned __int8 **v8; // r11
  __int64 v10; // rbx
  __int64 v11; // rcx
  void **v12; // r15
  char *v13; // rdi
  _BYTE *v14; // r12
  char *v15; // rbp
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  unsigned __int8 **v18; // [rsp+38h] [rbp-50h]
  unsigned __int64 v19; // [rsp+40h] [rbp-48h]
  unsigned __int8 v21; // [rsp+98h] [rbp+10h]
  int v22; // [rsp+A8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 1960);
  v5 = a1;
  result = *(int *)(a2 + 4);
  v7 = 0;
  v8 = *a4;
  v18 = *a4;
  v10 = *(unsigned __int8 *)(result + v4 + 242);
  v21 = *(_BYTE *)(result + v4 + 232);
  v22 = *(unsigned __int8 *)(result + v4 + 242);
  if ( *(int *)(a1 + 1792) > 0 )
  {
    v11 = 8 * v10;
    v19 = *(unsigned __int8 *)(result + v4 + 242);
    v17 = 8 * v10;
    result = v19;
    v12 = (void **)*a4;
    do
    {
      v13 = (char *)*v12;
      v14 = *a3;
      v15 = (char *)*v12 + *(unsigned int *)(v5 + 180);
      if ( *v12 < v15 )
      {
        do
        {
          LOBYTE(a2) = *v14++;
          if ( v21 != 0 )
          {
            memset_0(v13, a2, v21);
            v13 += v21;
          }
        }
        while ( v13 < v15 );
        v5 = a1;
        LODWORD(v10) = v22;
        result = v19;
        v8 = v18;
        v11 = v17;
      }
      if ( result > 1 )
      {
        LODWORD(Size) = *(_DWORD *)(v5 + 180);
        jcopy_sample_rows(v8, v7, v8, v7 + 1, v10 - 1, Size);
        v11 = v17;
        result = (int)v10;
      }
      v8 = v18;
      ++a3;
      v7 += v10;
      v12 = (void **)((char *)v12 + v11);
    }
    while ( v7 < *(_DWORD *)(v5 + 1792) );
  }
  return result;
}


// ==================== 0x14000bdc0: ?jinit_upsampler@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jinit_upsampler(struct jpeg_decompress_struct *a1)
{
  __int64 v2; // r14
  int *v3; // rsi
  char v4; // r15
  int v5; // r13d
  int *v6; // r11
  char *v7; // rbp
  _BYTE *v8; // r12
  _QWORD *v9; // rdi
  int v10; // r10d
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  __int64 (__fastcall *v14)(); // rax
  void *v15; // rax
  __int64 v16; // rax
  int *v17; // [rsp+60h] [rbp+8h]

  v2 = (**((__int64 (__fastcall ***)(struct jpeg_decompress_struct *, __int64, __int64))a1 + 1))(a1, 1, 256);
  *((_QWORD *)a1 + 245) = v2;
  *(_QWORD *)v2 = start_pass_upsample;
  *(_QWORD *)(v2 + 8) = sep_upsample;
  *(_BYTE *)(v2 + 16) = 0;
  if ( *((_BYTE *)a1 + 1786) != 0 )
  {
LABEL_30:
    throw_exception(a1);
    JUMPOUT(0x14000BFE3LL);
  }
  v3 = (int *)((char *)a1 + 1796);
  if ( *((_BYTE *)a1 + 176) == 0 || (v4 = 1, *v3 <= 1) )
    v4 = 0;
  v5 = 0;
  if ( *((int *)a1 + 18) > 0 )
  {
    v6 = (int *)(v2 + 192);
    v17 = (int *)(v2 + 192);
    v7 = (char *)a1 + 768;
    v8 = (_BYTE *)(v2 + 242);
    v9 = (_QWORD *)(v2 + 104);
    do
    {
      v10 = *((_DWORD *)a1 + 447);
      v11 = *((_DWORD *)a1 + 448);
      v12 = *(_DWORD *)v7 * *((_DWORD *)v7 + 7) / *v3;
      v13 = *((_DWORD *)v7 + 1) * *((_DWORD *)v7 + 7) / *v3;
      *v6 = v13;
      if ( v7[40] != 0 )
      {
        if ( v12 != v10 || v13 != v11 )
        {
          if ( 2 * v12 == v10 )
          {
            if ( v13 == v11 )
            {
              if ( v4 == 0 || (v15 = h2v1_fancy_upsample, *((_DWORD *)v7 + 8) <= 2u) )
                v15 = h2v1_upsample;
              *v9 = v15;
              goto LABEL_27;
            }
            if ( 2 * v13 == v11 )
            {
              if ( v4 != 0 && *((_DWORD *)v7 + 8) > 2u )
              {
                *v9 = h2v2_fancy_upsample;
                *(_BYTE *)(v2 + 16) = 1;
              }
              else
              {
                *v9 = h2v2_upsample;
              }
LABEL_27:
              v16 = (*(__int64 (__fastcall **)(struct jpeg_decompress_struct *, __int64, _QWORD, _QWORD))(*((_QWORD *)a1 + 1) + 16LL))(
                      a1,
                      1,
                      (unsigned int)(*((_DWORD *)a1 + 447)
                                   + *((_DWORD *)a1 + 45)
                                   - 1
                                   - (*((_DWORD *)a1 + 447) + *((_DWORD *)a1 + 45) - 1) % *((_DWORD *)a1 + 447)),
                      *((unsigned int *)a1 + 448));
              v6 = v17;
              *(v9 - 10) = v16;
              goto LABEL_28;
            }
          }
          if ( v10 % v12 != 0 || v11 % v13 != 0 )
            goto LABEL_30;
          *v9 = int_upsample;
          *v8 = v11 / v13;
          *(v8 - 10) = v10 / v12;
          goto LABEL_27;
        }
        v14 = (__int64 (__fastcall *)())fullsize_upsample;
      }
      else
      {
        v14 = noop_upsample;
      }
      *v9 = v14;
LABEL_28:
      ++v6;
      ++v5;
      ++v9;
      v17 = v6;
      ++v8;
      v7 += 96;
    }
    while ( v5 < *((_DWORD *)a1 + 18) );
  }
}


// ==================== 0x14000bff0: noop_upsample ====================
void __fastcall noop_upsample(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  *a4 = 0;
}


// ==================== 0x14000c000: sep_upsample ====================
__int64 __fastcall sep_upsample(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        int a8)
{
  _DWORD *v8; // rsi
  _QWORD *v10; // rbx
  unsigned int v12; // r14d
  __int64 v13; // r13
  int v14; // r12d
  _DWORD *v15; // r14
  signed __int64 v16; // rdi
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // edi
  __int64 result; // rax

  v8 = *(_DWORD **)(a1 + 1960);
  v10 = a2;
  v12 = v8[46];
  if ( (signed int)v12 >= *(_DWORD *)(a1 + 1792) )
  {
    v12 = 0;
    v13 = a1 + 760;
    v14 = 0;
    if ( *(int *)(a1 + 72) > 0 )
    {
      v15 = v8 + 48;
      v16 = (char *)v8 - (char *)a2;
      do
      {
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))((char *)v10 + v16 + 104))(
          a1,
          v13,
          *v10 + 8LL * (unsigned int)(*a3 * *v15++),
          &v8[2 * v14++ + 6]);
        v13 += 96;
        ++v10;
      }
      while ( v14 < *(_DWORD *)(a1 + 72) );
      v12 = 0;
    }
    v8[46] = 0;
  }
  v17 = v8[47];
  if ( *(_DWORD *)(a1 + 1792) - v12 <= v17 )
    v17 = *(_DWORD *)(a1 + 1792) - v12;
  v18 = (unsigned int)*a7;
  v19 = a8 - v18;
  if ( v17 <= a8 - (int)v18 )
    v19 = v17;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, __int64, unsigned __int64, unsigned int))(*(_QWORD *)(a1 + 1968)
                                                                                             + 8LL))(
    a1,
    v8 + 6,
    v12,
    a5 + 8 * v18,
    a6 + 8 * ((unsigned __int64)(unsigned int)v18 >> 1),
    v19);
  *a7 += v19;
  v8[46] += v19;
  v8[47] -= v19;
  result = (unsigned int)v8[46];
  if ( (int)result >= *(_DWORD *)(a1 + 1792) )
    ++*a3;
  return result;
}


// ==================== 0x14000c160: start_pass_upsample ====================
__int64 __fastcall start_pass_upsample(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 1960);
  *(_DWORD *)(v1 + 184) = *(_DWORD *)(a1 + 1792);
  result = *(unsigned int *)(a1 + 184);
  *(_DWORD *)(v1 + 188) = result;
  return result;
}


// ==================== 0x14000c190: get_app0 ====================
char __fastcall get_app0(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // r9
  unsigned __int8 *v4; // r10
  int v5; // esi
  unsigned __int8 *v6; // r10
  int v7; // esi
  unsigned __int8 *v8; // r9
  int v9; // esi
  unsigned __int8 *v10; // r9
  unsigned __int8 *v11; // r10
  __int64 v12; // r14
  __int64 i; // r15
  char v14; // al
  __int16 v15; // dx
  __int16 v16; // ax
  __int16 v17; // r8
  char v19; // [rsp+20h] [rbp-20h]
  char v20; // [rsp+21h] [rbp-1Fh]
  char v21; // [rsp+22h] [rbp-1Eh]
  char v22; // [rsp+23h] [rbp-1Dh]
  char v23; // [rsp+24h] [rbp-1Ch]
  char v24; // [rsp+25h] [rbp-1Bh]
  char v25; // [rsp+27h] [rbp-19h]
  unsigned __int8 v26; // [rsp+28h] [rbp-18h]
  unsigned __int8 v27; // [rsp+29h] [rbp-17h]
  unsigned __int8 v28; // [rsp+2Ah] [rbp-16h]
  unsigned __int8 v29; // [rsp+2Bh] [rbp-15h]

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6 + v7 - 2;
  v10 = v8 - 1;
  v11 = v6 + 1;
  v12 = 5;
  if ( v9 >= 5 )
  {
    for ( i = 0; i < 5; ++i )
    {
      if ( v10 == nullptr )
      {
        fill_input_buffer(a1);
        v11 = *v1;
        v10 = v1[1];
      }
      --v10;
      *(&v19 + i) = *v11++;
    }
    if ( v19 == 65 && v20 == 86 && v21 == 73 && v22 == 49 )
    {
      v14 = 2;
      *((_BYTE *)a1 + 1784) = 1;
      if ( (unsigned __int8)v23 < 2u )
        v14 = v23;
      *((_BYTE *)a1 + 1785) = v14;
      v9 -= 5;
    }
    else if ( v9 >= 14 )
    {
      do
      {
        if ( v10 == nullptr )
        {
          fill_input_buffer(a1);
          v11 = *v1;
          v10 = v1[1];
        }
        --v10;
        *(&v19 + v12++) = *v11++;
      }
      while ( v12 < 14 );
      v9 -= 14;
      if ( v19 == 74 && v20 == 70 && v21 == 73 && v22 == 70 && v23 == 0 )
      {
        if ( v24 != 1 )
        {
          throw_exception(a1);
          JUMPOUT(0x14000C373LL);
        }
        v15 = v26 << 8;
        *((_BYTE *)a1 + 1777) = v25;
        v16 = v27;
        *((_BYTE *)a1 + 1776) = 1;
        v17 = v28;
        *((_WORD *)a1 + 889) = v16 + v15;
        *((_WORD *)a1 + 890) = v29 + (v17 << 8);
      }
    }
  }
  *v1 = v11;
  v1[1] = v10;
  if ( v9 > 0 )
    (*(void (__fastcall **)(struct jpeg_decompress_struct *, _QWORD))(*((_QWORD *)a1 + 5) + 40LL))(a1, (unsigned int)v9);
  return 1;
}


// ==================== 0x14000c380: get_app14 ====================
char __fastcall get_app14(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rcx
  unsigned __int8 *v4; // rdx
  int v5; // esi
  unsigned __int8 *v6; // rdx
  int v7; // esi
  unsigned __int8 *v8; // rcx
  int v9; // esi
  unsigned __int8 *v10; // rcx
  unsigned __int8 *v11; // rdx
  __int64 i; // rbp
  _BYTE v14[16]; // [rsp+20h] [rbp-28h]

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6 + v7 - 2;
  v10 = v8 - 1;
  v11 = v6 + 1;
  if ( v9 >= 12 )
  {
    for ( i = 0; i < 12; ++i )
    {
      if ( v10 == nullptr )
      {
        fill_input_buffer(a1);
        v11 = *v1;
        v10 = v1[1];
      }
      --v10;
      v14[i] = *v11++;
    }
    v9 -= 12;
    if ( v14[0] == 65 && v14[1] == 100 && v14[2] == 111 && v14[3] == 98 && v14[4] == 101 )
    {
      *((_BYTE *)a1 + 1783) = v14[11];
      *((_BYTE *)a1 + 1782) = 1;
    }
  }
  *v1 = v11;
  v1[1] = v10;
  if ( v9 > 0 )
    (*(void (__fastcall **)(struct jpeg_decompress_struct *, _QWORD))(*((_QWORD *)a1 + 5) + 40LL))(a1, (unsigned int)v9);
  return 1;
}


// ==================== 0x14000c4a0: get_dac ====================
char __fastcall get_dac(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // r8
  int v5; // esi
  unsigned __int8 *v6; // r8
  int v7; // esi
  unsigned __int8 *v8; // rdx
  int v9; // eax
  unsigned __int8 *v10; // rdx
  unsigned __int8 *v11; // r8
  int v12; // esi
  __int64 v13; // rbp
  unsigned __int8 *v14; // r8
  unsigned __int8 *v15; // rdx
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // al
  unsigned __int8 v18; // cl

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6;
  v10 = v8 - 1;
  v11 = v6 + 1;
  v12 = v9 + v7 - 2;
  while ( v12 > 0 )
  {
    if ( v10 == nullptr )
    {
      fill_input_buffer(a1);
      v11 = *v1;
      v10 = v1[1];
    }
    v13 = *v11;
    v14 = v11 + 1;
    v15 = v10 - 1;
    if ( v15 == nullptr )
    {
      fill_input_buffer(a1);
      v14 = *v1;
      v15 = v1[1];
    }
    v16 = *v14;
    v10 = v15 - 1;
    v11 = v14 + 1;
    v12 -= 2;
    if ( (unsigned __int8)v13 >= 0x20u )
    {
LABEL_16:
      throw_exception(a1);
      JUMPOUT(0x14000C598LL);
    }
    if ( (unsigned __int8)v13 < 0x10u )
    {
      v17 = v16;
      v18 = v16 >> 4;
      v17 &= 0xFu;
      *((_BYTE *)a1 + v13 + 1736) = v18;
      *((_BYTE *)a1 + v13 + 1720) = v17;
      if ( v17 > v18 )
        goto LABEL_16;
    }
    else
    {
      *((_BYTE *)a1 + v13 + 1736) = v16;
    }
  }
  *v1 = v11;
  v1[1] = v10;
  return 1;
}


// ==================== 0x14000c5a0: get_dht ====================
char __fastcall get_dht(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // r14
  unsigned int v2; // r12d
  unsigned __int8 *v4; // rdi
  size_t *v5; // rbp
  unsigned __int8 *v6; // rbx
  __int16 v7; // r15
  unsigned __int8 *v8; // rdi
  __int16 v9; // r15
  unsigned __int8 *v10; // rbx
  size_t v11; // rbx
  size_t v12; // r15
  unsigned __int8 *v13; // rdi
  char v14; // r13
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r13
  char *v18; // rcx
  int v19; // eax
  bool v20; // zf
  signed int v21; // r15d
  _BYTE *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25; // al
  _OWORD *v26; // rdx
  char *v27; // rcx
  __int64 v28; // r8
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  char *v38; // [rsp+20h] [rbp-168h]
  __int64 v39; // [rsp+20h] [rbp-168h]
  __int64 v40; // [rsp+28h] [rbp-160h]
  _BYTE *v41; // [rsp+28h] [rbp-160h]
  unsigned int v42; // [rsp+30h] [rbp-158h]
  __int128 v43; // [rsp+38h] [rbp-150h] BYREF
  char v44; // [rsp+48h] [rbp-140h]
  _BYTE v45[256]; // [rsp+50h] [rbp-138h] BYREF

  v1 = *((unsigned __int8 ***)a1 + 5);
  v2 = 0;
  v4 = *v1;
  v5 = (size_t *)(v1 + 1);
  v6 = v1[1];
  if ( v6 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v6 = (unsigned __int8 *)*v5;
  }
  v7 = *v4;
  v8 = v4 + 1;
  v9 = v7 << 8;
  v10 = v6 - 1;
  if ( v10 == nullptr )
  {
    fill_input_buffer(a1);
    v8 = *v1;
    v10 = (unsigned __int8 *)*v5;
  }
  v11 = (size_t)(v10 - 1);
  v12 = (*v8 + v9 - 2) & 0x3FF;
  v13 = v8 + 1;
  if ( v12 > v11 )
    goto LABEL_36;
  if ( *((_BYTE *)a1 + 2072) == 0
    || (_DWORD)v12 != *((_DWORD *)a1 + 1616)
    || memcmp_0((char *)a1 + 6468, v13, (unsigned int)v12) != 0 )
  {
    *((_BYTE *)a1 + 2074) = 1;
    *((_DWORD *)a1 + 1616) = v12;
    memcpy_0((char *)a1 + 6468, v13, v12);
    *((_BYTE *)a1 + 2072) = 0;
    if ( (_DWORD)v12 == 0 )
    {
LABEL_34:
      v5 = (size_t *)(v1 + 1);
      goto LABEL_35;
    }
    while ( 1 )
    {
      if ( v11 == 0 )
      {
        fill_input_buffer(a1);
        v13 = *v1;
        v11 = *v5;
      }
      v14 = *v13;
      --v11;
      v15 = *v13++;
      v16 = v15 >> 4;
      v17 = v14 & 0xF;
      v42 = v16;
      if ( (unsigned int)v17 >= 4 || v16 > 1 )
        break;
      v18 = (char *)&v43 + 1;
      LOBYTE(v43) = 0;
      v38 = (char *)&v43 + 1;
      v40 = 16;
      do
      {
        if ( v11 == 0 )
        {
          fill_input_buffer(a1);
          v18 = v38;
          v13 = *v1;
          v11 = *v5;
        }
        v19 = *v13;
        --v11;
        *v18 = v19;
        ++v13;
        ++v18;
        v2 += v19;
        v20 = v40-- == 1;
        v38 = v18;
      }
      while ( !v20 );
      v21 = v12 - 17;
      if ( v2 > 0x100 || (int)v2 > v21 )
        break;
      if ( v2 != 0 )
      {
        v22 = v45;
        v41 = v45;
        v39 = v2;
        do
        {
          if ( v11 == 0 )
          {
            fill_input_buffer(a1);
            v22 = v41;
            v13 = *v1;
            v11 = *v5;
          }
          --v11;
          *v22++ = *v13++;
          v20 = v39-- == 1;
          v41 = v22;
        }
        while ( !v20 );
      }
      LODWORD(v12) = v21 - v2;
      v23 = 274LL * (unsigned int)v17;
      if ( v42 != 0 )
      {
        v24 = v23 + 5365;
        *((_BYTE *)a1 + v17 + 748) = 1;
      }
      else
      {
        v24 = v23 + 4269;
        *((_BYTE *)a1 + v17 + 744) = 1;
      }
      v25 = v44;
      v26 = v45;
      v27 = (char *)a1 + v24;
      v28 = 2;
      *(_OWORD *)v27 = v43;
      v27[16] = v25;
      v29 = v27 + 17;
      do
      {
        v30 = v26[1];
        *v29 = *v26;
        v31 = v26[2];
        v29[1] = v30;
        v32 = v26[3];
        v29[2] = v31;
        v33 = v26[4];
        v29[3] = v32;
        v34 = v26[5];
        v29[4] = v33;
        v35 = v26[6];
        v29[5] = v34;
        v36 = v26[7];
        v26 += 8;
        v29[6] = v35;
        v29 += 8;
        *(v29 - 1) = v36;
        --v28;
      }
      while ( v28 != 0 );
      memset_0(&v27[v2 + 17], 0, 256LL - v2);
      v2 = 0;
      if ( (int)v12 <= 0 )
        goto LABEL_34;
    }
LABEL_36:
    throw_exception(a1);
    JUMPOUT(0x14000C8ACLL);
  }
  LODWORD(v11) = v11 - v12;
  if ( (v11 & 0x80000000) != 0LL )
    LODWORD(v11) = 0;
  v13 += v12;
  v11 = (int)v11;
LABEL_35:
  *v1 = v13;
  *v5 = v11;
  *((_BYTE *)a1 + 2073) = 1;
  return 1;
}


// ==================== 0x14000c8b4: get_dqt ====================
char __fastcall get_dqt(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // r8
  int v5; // esi
  unsigned __int8 *v6; // r8
  int v7; // esi
  unsigned __int8 *v8; // rdx
  int v9; // eax
  unsigned __int8 *v10; // rdx
  unsigned __int8 *v11; // r8
  int v12; // esi
  int v13; // r13d
  unsigned int v14; // ebp
  char v15; // al
  __int64 v16; // rax
  char *v17; // r12
  __int64 i; // r14
  __int16 v19; // r15
  __int16 v20; // r9

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6;
  v10 = v8 - 1;
  v11 = v6 + 1;
  v12 = v9 + v7 - 2;
  while ( v12 > 0 )
  {
    v13 = v12;
    if ( v10 == nullptr )
    {
      fill_input_buffer(a1);
      v11 = *v1;
      v10 = v1[1];
    }
    v14 = *v11;
    --v10;
    v15 = *v11++;
    v16 = v15 & 0xF;
    if ( (unsigned int)v16 >= 4 )
    {
      throw_exception(a1);
      JUMPOUT(0x14000CA27LL);
    }
    *((_BYTE *)a1 + v16 + 220) = 1;
    v17 = (char *)a1 + 130 * v16;
    for ( i = 0; i < 64; ++i )
    {
      if ( v14 < 0x10 )
      {
        if ( v10 == nullptr )
        {
          fill_input_buffer(a1);
          v11 = *v1;
          v10 = v1[1];
        }
        v20 = *v11;
      }
      else
      {
        if ( v10 == nullptr )
        {
          fill_input_buffer(a1);
          v11 = *v1;
          v10 = v1[1];
        }
        v19 = *v11++;
        if ( --v10 == nullptr )
        {
          fill_input_buffer(a1);
          v11 = *v1;
          v10 = v1[1];
        }
        v20 = *v11 + (v19 << 8);
      }
      --v10;
      *(_WORD *)&v17[2 * i + 224] = v20;
      ++v11;
    }
    v12 -= 65;
    if ( v14 >= 0x10 )
      v12 = v13 - 129;
  }
  *v1 = v11;
  v1[1] = v10;
  return 1;
}


// ==================== 0x14000ca30: get_dri ====================
char __fastcall get_dri(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // r8
  int v5; // esi
  unsigned __int8 *v6; // r8
  int v7; // esi
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // rdx
  int v10; // eax
  unsigned __int8 *v11; // r8
  int v12; // esi
  unsigned __int8 *v13; // r8
  int v14; // esi
  unsigned __int8 *v15; // rdx

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = v8 - 1;
  v10 = v7 + *v6;
  v11 = v6 + 1;
  if ( v10 != 4 )
  {
    throw_exception(a1);
    JUMPOUT(0x14000CAF7LL);
  }
  if ( v9 == nullptr )
  {
    fill_input_buffer(a1);
    v11 = *v1;
    v9 = v1[1];
  }
  v12 = *v11;
  v13 = v11 + 1;
  v14 = v12 << 8;
  v15 = v9 - 1;
  if ( v15 == nullptr )
  {
    fill_input_buffer(a1);
    v13 = *v1;
    v15 = v1[1];
  }
  *((_DWORD *)a1 + 443) = v14 + *v13;
  *v1 = v13 + 1;
  v1[1] = v15 - 1;
  return 1;
}


// ==================== 0x14000cb00: get_sof ====================
char __fastcall get_sof(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // r8
  int v5; // r14d
  unsigned __int8 *v6; // r8
  int v7; // r14d
  unsigned __int8 *v8; // rdx
  int v9; // eax
  unsigned __int8 *v10; // r8
  int v11; // r14d
  unsigned __int8 *v12; // rdx
  int v13; // eax
  unsigned __int8 *v14; // r8
  unsigned __int8 *v15; // rdx
  int v16; // eax
  unsigned __int8 *v17; // r8
  unsigned __int8 *v18; // rdx
  int v19; // eax
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // rdx
  int *v22; // rsi
  int v23; // eax
  unsigned __int8 *v24; // r8
  unsigned __int8 *v25; // rdx
  int *v26; // rbp
  int v27; // eax
  unsigned __int8 *v28; // r8
  unsigned __int8 *v29; // rdx
  int v30; // ecx
  unsigned __int8 *v31; // rdx
  __int64 v32; // rax
  unsigned __int8 *v33; // r8
  int v34; // ebp
  _DWORD *v35; // rsi
  int v36; // eax
  unsigned __int8 *v37; // r8
  unsigned __int8 *v38; // rdx
  unsigned int v39; // ecx
  unsigned __int8 *v40; // r8
  unsigned __int8 *v41; // rdx

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6;
  v10 = v6 + 1;
  v11 = v9 + v7;
  v12 = v8 - 1;
  if ( v12 == nullptr )
  {
    fill_input_buffer(a1);
    v10 = *v1;
    v12 = v1[1];
  }
  v13 = *v10;
  v14 = v10 + 1;
  *((_DWORD *)a1 + 188) = v13;
  v15 = v12 - 1;
  if ( v15 == nullptr )
  {
    fill_input_buffer(a1);
    v14 = *v1;
    v15 = v1[1];
  }
  v16 = *v14;
  v17 = v14 + 1;
  *((_DWORD *)a1 + 17) = v16 << 8;
  v18 = v15 - 1;
  if ( v18 == nullptr )
  {
    fill_input_buffer(a1);
    v17 = *v1;
    v18 = v1[1];
  }
  v19 = *v17;
  v20 = v17 + 1;
  *((_DWORD *)a1 + 17) += v19;
  v21 = v18 - 1;
  if ( v21 == nullptr )
  {
    fill_input_buffer(a1);
    v20 = *v1;
    v21 = v1[1];
  }
  v22 = (int *)((char *)a1 + 64);
  v23 = *v20 << 8;
  v24 = v20 + 1;
  *((_DWORD *)a1 + 16) = v23;
  v25 = v21 - 1;
  if ( v25 != nullptr )
  {
    v26 = (int *)((char *)a1 + 64);
  }
  else
  {
    fill_input_buffer(a1);
    v24 = *v1;
    v26 = (int *)((char *)a1 + 64);
    v25 = v1[1];
  }
  v27 = *v24;
  v28 = v24 + 1;
  *v22 += v27;
  v29 = v25 - 1;
  if ( v29 == nullptr )
  {
    fill_input_buffer(a1);
    v28 = *v1;
    v22 = v26;
    v29 = v1[1];
  }
  v30 = *v28;
  v31 = v29 - 1;
  v32 = *((_QWORD *)a1 + 250);
  v33 = v28 + 1;
  *((_DWORD *)a1 + 18) = v30;
  if ( *(_BYTE *)(v32 + 145) != 0
    || *((_DWORD *)a1 + 17) == 0
    || *v22 == 0
    || v30 == 0
    || *((int *)a1 + 17) > 65500
    || *v22 > 65500
    || *((_DWORD *)a1 + 188) != 8
    || (unsigned __int8)v30 > 0xAu
    || v11 - 8 != 3 * v30 )
  {
    throw_exception(a1);
    JUMPOUT(0x14000CD57LL);
  }
  v34 = 0;
  v35 = (_DWORD *)((char *)a1 + 760);
  do
  {
    v35[1] = v34;
    if ( v31 == nullptr )
    {
      fill_input_buffer(a1);
      v33 = *v1;
      v31 = v1[1];
    }
    v36 = *v33;
    v37 = v33 + 1;
    *v35 = v36;
    v38 = v31 - 1;
    if ( v38 == nullptr )
    {
      fill_input_buffer(a1);
      v37 = *v1;
      v38 = v1[1];
    }
    v39 = *v37;
    v40 = v37 + 1;
    v35[2] = v39 >> 4;
    v35[3] = v39 & 0xF;
    v41 = v38 - 1;
    if ( v41 == nullptr )
    {
      fill_input_buffer(a1);
      v40 = *v1;
      v41 = v1[1];
    }
    v31 = v41 - 1;
    v35[4] = *v40;
    v33 = v40 + 1;
    v35 += 24;
    ++v34;
  }
  while ( v34 < *((_DWORD *)a1 + 18) );
  *(_BYTE *)(*((_QWORD *)a1 + 250) + 145LL) = 1;
  *v1 = v33;
  v1[1] = v31;
  return 1;
}


// ==================== 0x14000cd60: get_sos ====================
char __fastcall get_sos(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // r8
  unsigned __int8 *v4; // rdx
  int v5; // esi
  unsigned __int8 *v6; // r8
  int v7; // esi
  unsigned __int8 *v8; // rdx
  int v9; // eax
  unsigned __int8 *v10; // r8
  int v11; // esi
  unsigned __int8 *v12; // rdx
  unsigned int v13; // ecx
  unsigned __int8 *v14; // rdx
  unsigned __int8 *v15; // r8
  _QWORD *v16; // r14
  __int64 v17; // r15
  __int64 i; // rsi
  int v19; // ebp
  unsigned __int8 *v20; // r8
  unsigned __int8 *v21; // rdx
  unsigned int v22; // r10d
  _DWORD *v23; // rcx
  int j; // eax
  __int64 v25; // r9
  _QWORD *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // r10d
  unsigned __int8 *v29; // r8
  unsigned __int8 *v30; // rdx
  unsigned __int8 *v31; // r8
  unsigned __int8 *v32; // rdx

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = *v1;
  v4 = v1[1];
  if ( *(_BYTE *)(*((_QWORD *)a1 + 250) + 145LL) == 0 )
    goto LABEL_34;
  if ( v4 == nullptr )
  {
    fill_input_buffer(a1);
    v3 = *v1;
    v4 = v1[1];
  }
  v5 = *v3;
  v6 = v3 + 1;
  v7 = v5 << 8;
  v8 = v4 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = *v6;
  v10 = v6 + 1;
  v11 = v9 + v7;
  v12 = v8 - 1;
  if ( v12 == nullptr )
  {
    fill_input_buffer(a1);
    v10 = *v1;
    v12 = v1[1];
  }
  v13 = *v10;
  v14 = v12 - 1;
  v15 = v10 + 1;
  if ( v11 != 2 * v13 + 6 || v13 == 0 || (unsigned __int8)v13 > 4u )
    goto LABEL_34;
  *((_DWORD *)a1 + 454) = v13;
  v16 = (_QWORD *)((char *)a1 + 1824);
  v17 = v13;
  for ( i = 0; i < v17; ++i )
  {
    if ( v14 == nullptr )
    {
      fill_input_buffer(a1);
      v15 = *v1;
      v14 = v1[1];
    }
    v19 = *v15;
    v20 = v15 + 1;
    v21 = v14 - 1;
    if ( v21 == nullptr )
    {
      fill_input_buffer(a1);
      v20 = *v1;
      v21 = v1[1];
    }
    v22 = *v20;
    v23 = (_DWORD *)((char *)a1 + 760);
    v15 = v20 + 1;
    v14 = v21 - 1;
    for ( j = 0; ; ++j )
    {
      if ( j >= *((_DWORD *)a1 + 18) )
        goto LABEL_34;
      if ( v19 == *v23 )
        break;
      v23 += 24;
    }
    v25 = 0;
    if ( i > 0 )
    {
      v26 = (_QWORD *)((char *)a1 + 1824);
      while ( (_DWORD *)*v26 != v23 )
      {
        ++v25;
        ++v26;
        if ( v25 >= i )
          goto LABEL_24;
      }
LABEL_34:
      throw_exception(a1);
      JUMPOUT(0x14000CF68LL);
    }
LABEL_24:
    *v16 = v23;
    v27 = v22 >> 4;
    v28 = v22 & 0xF;
    v23[5] = v27;
    v23[6] = v28;
    if ( v27 >= 4 || v28 >= 4 )
      goto LABEL_34;
    ++v16;
  }
  if ( v14 == nullptr )
  {
    fill_input_buffer(a1);
    v15 = *v1;
    v14 = v1[1];
  }
  v29 = v15 + 1;
  v30 = v14 - 1;
  if ( v30 == nullptr )
  {
    fill_input_buffer(a1);
    v29 = *v1;
    v30 = v1[1];
  }
  v31 = v29 + 1;
  v32 = v30 - 1;
  if ( v32 == nullptr )
  {
    fill_input_buffer(a1);
    v31 = *v1;
    v32 = v1[1];
  }
  *(_DWORD *)(*((_QWORD *)a1 + 250) + 148LL) = 0;
  *v1 = v31 + 1;
  v1[1] = v32 - 1;
  return 1;
}


// ==================== 0x14000cf70: ?jpeg_resync_to_restart@@YAEPEAUjpeg_decompress_struct@@@Z ====================
unsigned __int8 __fastcall jpeg_resync_to_restart(struct jpeg_decompress_struct *a1)
{
  int v2; // edx
  int v3; // edi

  v2 = *((_DWORD *)a1 + 477);
  v3 = *(_DWORD *)(*((_QWORD *)a1 + 250) + 148LL);
  while ( 1 )
  {
    if ( v2 >= 192 )
    {
      if ( (unsigned int)(v2 - 208) > 7 || v2 == (((_BYTE)v3 + 1) & 7) + 208 || v2 == (((_BYTE)v3 + 2) & 7) + 208 )
        return 1;
      if ( v2 != (((_BYTE)v3 - 1) & 7) + 208 && v2 != (((_BYTE)v3 - 2) & 7) + 208 )
      {
        *((_DWORD *)a1 + 477) = 0;
        return 1;
      }
    }
    if ( (unsigned __int8)next_marker(a1) == 0 )
      break;
    v2 = *((_DWORD *)a1 + 477);
  }
  return 0;
}


// ==================== 0x14000d018: next_marker ====================
char __fastcall next_marker(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // r8
  unsigned __int8 *v4; // rdx
  unsigned __int8 v5; // al
  int v6; // ecx
  __int64 v7; // rax

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = *v1;
  v4 = v1[1];
  while ( 1 )
  {
    if ( v4 == nullptr )
    {
      fill_input_buffer(a1);
      v3 = *v1;
      v4 = v1[1];
    }
    v5 = *v3;
    --v4;
    ++v3;
    if ( v5 != 0xFF )
    {
      ++*(_DWORD *)(*((_QWORD *)a1 + 250) + 152LL);
      goto LABEL_3;
    }
    do
    {
      if ( v4 == nullptr )
      {
        fill_input_buffer(a1);
        v3 = *v1;
        v4 = v1[1];
      }
      v6 = *v3;
      --v4;
      ++v3;
    }
    while ( v6 == 255 );
    v7 = *((_QWORD *)a1 + 250);
    if ( v6 != 0 )
      break;
    *(_DWORD *)(v7 + 152) += 2;
LABEL_3:
    v1[1] = v4;
    *v1 = v3;
  }
  if ( *(_DWORD *)(v7 + 152) != 0 )
    *(_DWORD *)(v7 + 152) = 0;
  *((_DWORD *)a1 + 477) = v6;
  *v1 = v3;
  v1[1] = v4;
  return 1;
}


// ==================== 0x14000d0d4: ?read_markers@@YAHPEAUjpeg_decompress_struct@@@Z ====================
__int64 __fastcall read_markers(struct jpeg_decompress_struct *a1)
{
  unsigned int v2; // ebp
  unsigned __int8 **v3; // rdi
  unsigned __int8 *v4; // rax
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // si
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // rcx
  int v9; // edx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  char dac; // al
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  char *v26; // rax
  __int64 i; // rcx
  __int64 v28; // rax
  bool v29; // zf
  int v30; // edx
  int v31; // edx
  int v32; // edx

  *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) = 0;
  v2 = 1;
  while ( 1 )
  {
    if ( *((_DWORD *)a1 + 477) == 0 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 250) + 144LL) != 0 )
      {
        if ( next_marker(a1) == 0 )
          return 2;
      }
      else
      {
        v3 = *((unsigned __int8 ***)a1 + 5);
        v4 = v3[1];
        v5 = *v3;
        if ( v4 == nullptr )
        {
          fill_input_buffer(a1);
          v5 = *v3;
          v4 = v3[1];
        }
        v6 = *v5;
        v7 = v4 - 1;
        v8 = v5 + 1;
        do
        {
          if ( v7 == nullptr )
          {
            fill_input_buffer(a1);
            v8 = *v3;
            v7 = v3[1];
          }
          v9 = *v8;
          --v7;
          ++v8;
        }
        while ( (_BYTE)v9 == 0xFF );
        *((_DWORD *)a1 + 477) = v9;
        if ( v6 != 0xFF || (_BYTE)v9 != 0xD8 )
          return 2;
        *v3 = v8;
        v3[1] = v7;
      }
    }
    v10 = *((int *)a1 + 477);
    if ( (int)v10 > 215 )
      break;
    if ( (_DWORD)v10 == 215 )
      goto LABEL_66;
    if ( (int)v10 > 203 )
    {
      if ( (int)v10 > 209 )
      {
        v19 = v10 - 210;
        if ( v19 == 0 )
          goto LABEL_66;
        v20 = v19 - 1;
        if ( v20 == 0 )
          goto LABEL_66;
        v21 = v20 - 1;
        if ( v21 == 0 )
          goto LABEL_66;
        v18 = v21 - 1;
        if ( v18 == 0 )
          goto LABEL_66;
        goto LABEL_35;
      }
      if ( (_DWORD)v10 == 209 )
        goto LABEL_66;
      v15 = v10 - 204;
      if ( v15 != 0 )
      {
        v16 = v15 - 1;
        if ( v16 == 0 )
          goto LABEL_80;
        v17 = v16 - 1;
        if ( v17 == 0 )
          goto LABEL_80;
        v18 = v17 - 1;
        if ( v18 == 0 )
          goto LABEL_80;
LABEL_35:
        if ( v18 != 1 )
          goto LABEL_80;
        goto LABEL_66;
      }
      dac = get_dac(a1);
      goto LABEL_65;
    }
    if ( (_DWORD)v10 == 203 )
      goto LABEL_80;
    if ( (int)v10 > 197 )
    {
      if ( (_DWORD)v10 != 201 )
        goto LABEL_80;
      *((_BYTE *)a1 + 1768) = 1;
      goto LABEL_26;
    }
    if ( (_DWORD)v10 == 197 )
      goto LABEL_80;
    v11 = v10 - 1;
    if ( v11 != 0 )
    {
      v12 = v11 - 191;
      if ( v12 == 0 || (v13 = v12 - 1) == 0 )
      {
        *((_BYTE *)a1 + 1768) = 0;
LABEL_26:
        dac = get_sof(a1);
        goto LABEL_65;
      }
      if ( v13 != 3 )
        goto LABEL_80;
      dac = get_dht(a1);
LABEL_65:
      if ( dac == 0 )
        return 2;
    }
LABEL_66:
    *((_DWORD *)a1 + 477) = 0;
  }
  if ( (int)v10 > 229 )
  {
    if ( (int)v10 > 235 )
    {
      if ( (_DWORD)v10 != 236 && (_DWORD)v10 != 237 && (_DWORD)v10 != 238 && (_DWORD)v10 != 239 )
      {
        if ( (_DWORD)v10 != 254 )
          goto LABEL_80;
        dac = (*(__int64 (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 250) + 8LL))(a1);
        goto LABEL_65;
      }
    }
    else if ( (_DWORD)v10 != 235 )
    {
      v29 = (_DWORD)v10 == 230;
      v30 = v10 - 230;
LABEL_60:
      if ( !v29 )
      {
        v31 = v30 - 1;
        if ( v31 != 0 )
        {
          v32 = v31 - 1;
          if ( v32 != 0 && (unsigned int)(v32 - 1) > 1 )
          {
LABEL_80:
            throw_exception(a1);
            JUMPOUT(0x14000D456LL);
          }
        }
      }
    }
LABEL_64:
    dac = (*(__int64 (__fastcall **)(struct jpeg_decompress_struct *))(*((_QWORD *)a1 + 250) + 8 * v10 - 1776))(a1);
    goto LABEL_65;
  }
  if ( (_DWORD)v10 == 229 )
    goto LABEL_64;
  if ( (int)v10 > 221 )
  {
    v29 = (_DWORD)v10 == 224;
    v30 = v10 - 224;
    goto LABEL_60;
  }
  if ( (_DWORD)v10 == 221 )
  {
    dac = get_dri(a1);
    goto LABEL_65;
  }
  v22 = v10 - 216;
  if ( v22 == 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)a1 + 250) + 144LL) != 0 )
      goto LABEL_80;
    v26 = (char *)a1 + 1736;
    for ( i = 16; i != 0; --i )
    {
      *(v26 - 16) = 0;
      *v26 = 1;
      v26[16] = 5;
      ++v26;
    }
    v28 = *((_QWORD *)a1 + 250);
    *((_DWORD *)a1 + 443) = 0;
    *((_DWORD *)a1 + 19) = 0;
    *(_WORD *)((char *)a1 + 1785) = 0;
    *((_DWORD *)a1 + 444) = 0x10000;
    *((_DWORD *)a1 + 445) = 1;
    *((_BYTE *)a1 + 1784) = 0;
    *(_BYTE *)(v28 + 144) = 1;
    goto LABEL_66;
  }
  v23 = v22 - 1;
  if ( v23 == 0 )
    goto LABEL_78;
  v24 = v23 - 1;
  if ( v24 != 0 )
  {
    v25 = v24 - 1;
    if ( v25 != 0 )
    {
      if ( v25 != 1 )
        goto LABEL_80;
      dac = skip_variable(a1);
    }
    else
    {
      dac = get_dqt(a1);
    }
    goto LABEL_65;
  }
  if ( get_sos(a1) == 0 )
    return 2;
  v2 = 0;
LABEL_78:
  *((_DWORD *)a1 + 477) = 0;
  return v2;
}


// ==================== 0x14000d460: reset_marker_reader ====================
__int64 __fastcall reset_marker_reader(__int64 a1)
{
  __int64 i; // rdx
  __int64 result; // rax

  *(_DWORD *)(a1 + 1908) = 0;
  for ( i = 0; i < 2; ++i )
    *(_BYTE *)(*(_QWORD *)(a1 + 2000) + i + 144) = 0;
  result = *(_QWORD *)(a1 + 2000);
  *(_DWORD *)(result + 152) = 0;
  return result;
}


// ==================== 0x14000d4a0: skip_variable ====================
char __fastcall skip_variable(struct jpeg_decompress_struct *a1)
{
  unsigned __int8 **v1; // rbx
  unsigned __int8 *v3; // rax
  unsigned __int8 *v4; // rcx
  int v5; // esi
  unsigned __int8 *v6; // rcx
  int v7; // esi
  unsigned __int8 *v8; // rax
  __int64 v9; // rdx

  v1 = *((unsigned __int8 ***)a1 + 5);
  v3 = v1[1];
  v4 = *v1;
  if ( v3 == nullptr )
  {
    fill_input_buffer(a1);
    v4 = *v1;
    v3 = v1[1];
  }
  v5 = *v4;
  v6 = v4 + 1;
  v7 = v5 << 8;
  v8 = v3 - 1;
  if ( v8 == nullptr )
  {
    fill_input_buffer(a1);
    v6 = *v1;
    v8 = v1[1];
  }
  v9 = v7 - 2 + (unsigned int)*v6;
  *v1 = v6 + 1;
  v1[1] = v8 - 1;
  (*(void (__fastcall **)(struct jpeg_decompress_struct *, __int64))(*((_QWORD *)a1 + 5) + 40LL))(a1, v9);
  return 1;
}


// ==================== 0x14000d530: grayscale_convert ====================
void __fastcall grayscale_convert(__int64 a1, unsigned __int8 ***a2, int a3, unsigned __int8 **a4, __int64 a5, int a6)
{
  size_t Size; // [rsp+28h] [rbp-10h]

  LODWORD(Size) = *(_DWORD *)(a1 + 180);
  jcopy_sample_rows(*a2, a3, a4, 0, a6, Size);
}


// ==================== 0x14000d570: ?jinit_color_deconverter@@YAXPEAUjpeg_decompress_struct@@@Z ====================
void __fastcall jinit_color_deconverter(struct jpeg_decompress_struct *a1)
{
  void (**v2)(); // r9
  int v3; // r8d
  int v4; // edx
  _DWORD *v5; // rcx
  __int64 (__fastcall *v6)(int, int, int, int, __int64, int); // rax
  bool v7; // zf
  int v8; // edx
  _BYTE *v9; // rax

  v2 = (void (**)())(**((__int64 (__fastcall ***)(struct jpeg_decompress_struct *, __int64, __int64))a1 + 1))(a1, 1, 48);
  *((_QWORD *)a1 + 246) = v2;
  *v2 = null_method;
  v3 = *((_DWORD *)a1 + 19);
  if ( v3 == 1 )
  {
    v4 = *((_DWORD *)a1 + 18);
    if ( v4 != 1 )
      goto LABEL_36;
  }
  else if ( *((_DWORD *)a1 + 19) == 2 || *((_DWORD *)a1 + 19) == 3 )
  {
    if ( *((_DWORD *)a1 + 18) != 3 )
      goto LABEL_36;
    v4 = 3;
  }
  else if ( (unsigned int)(*((_DWORD *)a1 + 19) - 4) < 2 )
  {
    if ( *((_DWORD *)a1 + 18) != 4 )
      goto LABEL_36;
    v4 = 4;
  }
  else
  {
    v4 = *((_DWORD *)a1 + 18);
    if ( v4 < 1 )
      goto LABEL_36;
  }
  if ( *((_DWORD *)a1 + 20) != 1 )
  {
    if ( *((_DWORD *)a1 + 20) == 2 )
    {
      v5 = (_DWORD *)((char *)a1 + 188);
      *((_DWORD *)a1 + 47) = 3;
      if ( v3 == 3 )
      {
        *v2 = (void (*)())ycc_rgb_start;
        v6 = ycc_rgb_convert;
        goto LABEL_18;
      }
      v7 = v3 == 2;
    }
    else
    {
      if ( *((_DWORD *)a1 + 20) != 4 )
      {
        if ( *((_DWORD *)a1 + 20) == v3 )
        {
          v5 = (_DWORD *)((char *)a1 + 188);
          *((_DWORD *)a1 + 47) = v4;
LABEL_17:
          v6 = (__int64 (__fastcall *)(int, int, int, int, __int64, int))null_convert;
LABEL_18:
          v2[1] = (void (*)())v6;
          goto LABEL_35;
        }
LABEL_36:
        throw_exception(a1);
        JUMPOUT(0x14000D714LL);
      }
      if ( *((_DWORD *)a1 + 22) == 844715353 || *((_DWORD *)a1 + 22) == 842094158 )
        goto LABEL_36;
      v5 = (_DWORD *)((char *)a1 + 188);
      *((_DWORD *)a1 + 47) = 4;
      if ( v3 == 5 )
      {
        *v2 = (void (*)())ycc_rgb_start;
        v6 = (__int64 (__fastcall *)(int, int, int, int, __int64, int))ycck_cmyk_convert;
        goto LABEL_18;
      }
      v7 = v3 == 4;
    }
    if ( v7 )
      goto LABEL_17;
    goto LABEL_36;
  }
  if ( *((_DWORD *)a1 + 22) == 844715353 )
    goto LABEL_36;
  if ( *((_DWORD *)a1 + 22) == 842094158 )
    goto LABEL_36;
  v5 = (_DWORD *)((char *)a1 + 188);
  *((_DWORD *)a1 + 47) = 1;
  if ( ((v3 - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_36;
  v8 = 1;
  v2[1] = (void (*)())grayscale_convert;
  if ( *((int *)a1 + 18) > 1 )
  {
    v9 = (char *)a1 + 904;
    do
    {
      *v9 = 0;
      ++v8;
      v9 += 96;
    }
    while ( v8 < *((_DWORD *)a1 + 18) );
  }
LABEL_35:
  *((_DWORD *)a1 + 48) = *v5;
}


// ==================== 0x14000d720: null_convert ====================
char __fastcall null_convert(__int64 a1, _QWORD *a2, unsigned int a3, _QWORD *a4, int a5, int a6)
{
  _UNKNOWN **v6; // rax
  __int64 v7; // r11
  int v9; // r12d
  __int64 v11; // rdx
  _QWORD *v12; // r10
  __int64 i; // rbx
  int v14; // ebp
  _BYTE *v15; // rsi
  _BYTE *j; // rdi
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  v6 = &retaddr;
  v7 = *(int *)(a1 + 192);
  v9 = *(_DWORD *)(a1 + 180);
  while ( --a6 >= 0 )
  {
    if ( (int)v7 > 0 )
    {
      v11 = 0;
      v12 = a2;
      for ( i = (unsigned int)v7; i != 0; --i )
      {
        v6 = (_UNKNOWN **)*v12;
        v14 = v9;
        v15 = (_BYTE *)(v11 + *a4);
        for ( j = *(_BYTE **)(*v12 + 8LL * a3); v14 != 0; --v14 )
        {
          LOBYTE(v6) = *j++;
          *v15 = (_BYTE)v6;
          v15 += v7;
        }
        ++v11;
        ++v12;
      }
    }
    ++a3;
    ++a4;
  }
  return (char)v6;
}


// ==================== 0x14000d7d0: ycc_rgb_convert ====================
__int64 __fastcall ycc_rgb_convert(__int64 a1, _QWORD *a2, unsigned int a3, _DWORD **a4, __int64 a5, int a6)
{
  _QWORD *v6; // rax
  __int64 v7; // r10
  unsigned int v8; // esi
  _QWORD *v10; // rbx
  int v11; // edi
  unsigned int v12; // ebp
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 i; // r11
  unsigned int v17; // r14d
  _DWORD *v18; // r15
  __int64 v19; // rbp
  __int64 v20; // r12
  __int64 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // r9d
  unsigned int v25; // edx
  int v26; // r11d
  __int64 v27; // rsi
  __int64 v28; // r14
  __int64 v29; // r15
  unsigned int v30; // ebp
  __int64 v31; // r12
  _DWORD *v32; // rax
  unsigned int v33; // r9d
  __int64 v34; // rcx
  char v35; // dl
  __int64 v36; // r8
  __int64 v37; // r12
  unsigned int v38; // r14d
  __int64 v39; // r15
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // r9
  unsigned int v44; // edx
  unsigned __int8 v45; // dl
  __int64 v46; // r8
  _DWORD *v47; // r13
  __int64 v48; // rcx
  unsigned __int8 *v49; // r11
  __int64 v50; // r15
  __int64 v51; // r12
  __int64 j; // rbx
  __int64 v53; // rcx
  int v54; // r10d
  __int64 v55; // r9
  __int64 v56; // [rsp+0h] [rbp-98h]
  __int64 v57; // [rsp+0h] [rbp-98h]
  unsigned int v58; // [rsp+8h] [rbp-90h]
  __int64 v59; // [rsp+8h] [rbp-90h]
  __int64 v60; // [rsp+10h] [rbp-88h]
  __int64 v61; // [rsp+18h] [rbp-80h]
  __int64 v62; // [rsp+20h] [rbp-78h]
  __int64 v63; // [rsp+28h] [rbp-70h]
  __int64 v64; // [rsp+30h] [rbp-68h]
  __int64 v65; // [rsp+38h] [rbp-60h]
  __int64 v66; // [rsp+40h] [rbp-58h]
  __int64 v67; // [rsp+48h] [rbp-50h]
  unsigned __int8 v69; // [rsp+A0h] [rbp+8h]
  _DWORD **v71; // [rsp+B8h] [rbp+20h]
  _DWORD **v72; // [rsp+B8h] [rbp+20h]

  v71 = a4;
  v6 = *(_QWORD **)(a1 + 1968);
  v7 = a1;
  v8 = *(_DWORD *)(a1 + 180);
  v10 = a2;
  v11 = a6;
  v12 = *(_DWORD *)(a1 + 88);
  v13 = a6;
  v61 = *(_QWORD *)(a1 + 1808);
  v65 = v6[2];
  v66 = v6[3];
  v14 = v6[4];
  result = v6[5];
  v64 = result;
  v58 = v8;
  v63 = v14;
  if ( v12 == 844715353 )
  {
    if ( a6 > 0 )
    {
      for ( i = 0; i < a6; ++i )
      {
        v17 = 0;
        v18 = a4[i];
        v19 = *(_QWORD *)(*v10 + 8 * i);
        v20 = *(_QWORD *)(v10[1] + 8 * i);
        result = v10[2];
        if ( v8 >> 1 != 0 )
        {
          v21 = *(_QWORD *)(result + 8 * i);
          do
          {
            v22 = 2 * v17++;
            v23 = (unsigned int)(v22 + 1);
            v24 = *(unsigned __int8 *)(v23 + v19)
                | ((*(unsigned __int8 *)(v22 + v21) + 1 + (unsigned int)*(unsigned __int8 *)(v23 + v21)) >> 1 << 8);
            v25 = *(unsigned __int8 *)((unsigned int)v22 + v20) + *(unsigned __int8 *)((unsigned int)v23 + v20) + 1;
            result = *(unsigned __int8 *)((unsigned int)v22 + v19);
            *v18++ = result | (((v25 >> 1) | (v24 << 8)) << 8);
          }
          while ( v17 < v8 >> 1 );
          a4 = v71;
          v8 = *(_DWORD *)(a1 + 180);
        }
      }
    }
  }
  else if ( v12 == 842094158 )
  {
    v26 = 0;
    if ( a6 > 0 )
    {
      v27 = 0;
      do
      {
        v28 = v10[1];
        v29 = v10[2];
        v30 = *(_DWORD *)(v7 + 180) >> 1;
        v31 = *(_QWORD *)(*v10 + 8 * v27);
        v59 = *(_QWORD *)(v28 + 8 * v27);
        v60 = *(_QWORD *)(v29 + 8 * v27);
        v32 = a4[v27];
        v33 = 0;
        if ( v30 != 0 )
        {
          do
          {
            v34 = 2 * v33++;
            v35 = *(_BYTE *)((unsigned int)(v34 + 1) + v31);
            *((_BYTE *)v32 + v34) = *(_BYTE *)(v34 + v31);
            *((_BYTE *)v32 + (unsigned int)(v34 + 1)) = v35;
          }
          while ( v33 < v30 );
          v28 = v10[1];
          v29 = v10[2];
        }
        result = (unsigned int)(v26 + *(_DWORD *)(v7 + 216));
        if ( (((_BYTE)v26 + *(_BYTE *)(v7 + 216)) & 1) == 0 )
        {
          v36 = v27 + 1;
          if ( v26 + 1 >= v11 - 1 )
            v36 = v13 - 1;
          v37 = *(_QWORD *)(v28 + 8 * v36);
          v56 = *(_QWORD *)(v29 + 8 * v36);
          v38 = 0;
          result = v26 / 2;
          v39 = *(_QWORD *)(a5 + 8 * result);
          if ( v30 != 0 )
          {
            do
            {
              v40 = 2 * v38++;
              v41 = (unsigned int)v40;
              v42 = (unsigned int)(v40 + 1);
              v43 = (unsigned int)v42;
              v44 = (*(unsigned __int8 *)((unsigned int)v40 + v56)
                   + 2
                   + *(unsigned __int8 *)(v42 + v60)
                   + *(unsigned __int8 *)(v40 + v60)
                   + (unsigned int)*(unsigned __int8 *)((unsigned int)v42 + v56)) >> 2;
              LODWORD(v40) = *(unsigned __int8 *)(v41 + v37)
                           + *(unsigned __int8 *)((unsigned int)v42 + v59)
                           + *(unsigned __int8 *)(v41 + v59);
              result = *(unsigned __int8 *)((unsigned int)v42 + v37);
              *(_BYTE *)(v43 + v39) = v44;
              *(_BYTE *)(v41 + v39) = (unsigned int)(result + v40 + 2) >> 2;
            }
            while ( v38 < v30 );
            v11 = a6;
            v7 = a1;
            v13 = a6;
          }
        }
        a4 = v71;
        ++v26;
        ++v27;
      }
      while ( v26 < v11 );
    }
  }
  else
  {
    v45 = *(_BYTE *)(v7 + 84);
    v46 = *(_QWORD *)(v7 + 128);
    v62 = *(_QWORD *)(v7 + 120);
    result = *(_QWORD *)(v7 + 136);
    v67 = result;
    v69 = v45;
    v57 = v46;
    while ( --v11 >= 0 )
    {
      v47 = *a4++;
      v48 = a3++;
      v72 = a4;
      v49 = *(unsigned __int8 **)(v10[1] + 8 * v48);
      result = v10[2];
      if ( v8 != 0 )
      {
        v50 = *(_QWORD *)(*v10 + 8 * v48) - (_QWORD)v49;
        v51 = *(_QWORD *)(result + 8 * v48) - (_QWORD)v49;
        for ( j = v8; j != 0; --j )
        {
          v53 = v49[v51];
          v54 = v49[v50];
          v55 = *v49++;
          result = v12 & *v47;
          *v47 = result
               | *(_DWORD *)(v67 + 4LL * *(unsigned __int8 *)(v54 + *(_DWORD *)(v66 + 4 * v55) + v61))
               | *(_DWORD *)(v62 + 4LL * *(unsigned __int8 *)(v54 + *(_DWORD *)(v65 + 4 * v53) + v61))
               | *(_DWORD *)(v46
                           + 4LL
                           * *(unsigned __int8 *)(v54
                                                + ((*(_DWORD *)(v64 + 4 * v55) + *(_DWORD *)(v63 + 4 * v53)) >> 16)
                                                + v61));
          v47 = (_DWORD *)((char *)v47 + v45);
          v46 = v57;
        }
        v10 = a2;
        v8 = v58;
        a4 = v72;
        v45 = v69;
      }
    }
  }
  return result;
}


// ==================== 0x14000dbd0: ycc_rgb_start ====================
__int64 __fastcall ycc_rgb_start(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rdx
  int v4; // r9d
  int v5; // r10d
  int v6; // r11d
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 1968);
  v1[2] = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 1024);
  v1[3] = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 1024);
  v1[4] = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 1024);
  v1[5] = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 8))(a1, 1, 1024);
  v3 = 0;
  v4 = 2908403;
  v5 = 5967255;
  v6 = -14773807;
  v7 = -11682187;
  do
  {
    v8 = v7 >> 16;
    v7 += 91882;
    *(_DWORD *)(v3 + v1[2]) = v8;
    v9 = v6;
    v6 += 116130;
    *(_DWORD *)(v3 + v1[3]) = v9 >> 16;
    *(_DWORD *)(v3 + v1[4]) = v5;
    v5 -= 46802;
    result = v1[5];
    *(_DWORD *)(v3 + result) = v4;
    v4 -= 22554;
    v3 += 4;
  }
  while ( v7 <= 11747723 );
  return result;
}


// ==================== 0x14000dce0: ycck_cmyk_convert ====================
char __fastcall ycck_cmyk_convert(__int64 a1, _QWORD *a2, unsigned int a3, __int64 *a4, int a5, int a6)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  unsigned int v8; // r13d
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  unsigned __int8 *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r12
  _BYTE *v19; // rdi
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // r11
  __int64 v23; // r12
  int v24; // r10d
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // r11d
  __int64 v29; // [rsp+0h] [rbp-78h]
  __int64 v30; // [rsp+8h] [rbp-70h]
  __int64 v31; // [rsp+10h] [rbp-68h]
  __int64 v32; // [rsp+18h] [rbp-60h]
  __int64 v33; // [rsp+20h] [rbp-58h]
  unsigned int v34; // [rsp+80h] [rbp+8h]

  v6 = *(_QWORD **)(a1 + 1968);
  v7 = a2;
  v8 = *(_DWORD *)(a1 + 180);
  v10 = *(_QWORD *)(a1 + 1808);
  v34 = v8;
  v30 = v6[2];
  v31 = v6[3];
  v12 = v6[4];
  v13 = v6[5];
  v33 = v13;
  v29 = v10;
  v32 = v12;
LABEL_6:
  v27 = a6;
  while ( 1 )
  {
    a6 = --v27;
    if ( v27 < 0 )
      return v13;
    v14 = a3++;
    v15 = *(_QWORD *)(*v7 + 8 * v14);
    v16 = *(unsigned __int8 **)(v7[1] + 8 * v14);
    v17 = *(_QWORD *)(v7[2] + 8 * v14);
    v18 = *(_QWORD *)(v7[3] + 8 * v14);
    v13 = *a4++;
    if ( v8 != 0 )
    {
      v19 = (_BYTE *)(v13 + 2);
      v20 = v15 - (_QWORD)v16;
      v21 = v17 - (_QWORD)v16;
      v22 = v8;
      v23 = v18 - (_QWORD)v16;
      do
      {
        v24 = v16[v20];
        v25 = *v16;
        v26 = v16[v21];
        *(v19 - 2) = *(_BYTE *)(255 - *(_DWORD *)(v30 + 4 * v26) - v24 + v29);
        *(v19 - 1) = *(_BYTE *)(255 - ((*(_DWORD *)(v33 + 4 * v25) + *(_DWORD *)(v32 + 4 * v26)) >> 16) - v24 + v29);
        *v19 = *(_BYTE *)(255 - *(_DWORD *)(v31 + 4 * v25) - v24 + v29);
        v19 += 4;
        LOBYTE(v13) = (v16++)[v23];
        *(v19 - 3) = v13;
        --v22;
      }
      while ( v22 != 0 );
      v7 = a2;
      v8 = v34;
      goto LABEL_6;
    }
  }
}


// ==================== 0x14000de70: ?jpeg_idct_1x1@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_1x1(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  (*a5)[a6] = *(_BYTE *)(((((unsigned int)(**((_DWORD **)a2 + 10) * *a3) + 4LL) >> 3) & 0x3FF)
                       + *((_QWORD *)a1 + 226)
                       + 128);
}


// ==================== 0x14000dec0: ?jpeg_idct_2x2@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_2x2(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  _DWORD *v6; // r9
  _BYTE *v7; // rdi
  __int16 *v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rbx
  int i; // r10d
  int v12; // r11d
  int v13; // eax
  int v14; // r11d
  int v15; // edx
  unsigned int *v16; // rdx
  unsigned int v17; // ebp
  unsigned int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // r11d
  __int64 v21; // r10
  unsigned __int8 *v22; // r9
  unsigned __int8 v23; // cl
  int v24; // r10d
  int v25; // ecx
  _BYTE v26[64]; // [rsp+0h] [rbp-68h] BYREF

  v6 = *((_DWORD **)a2 + 10);
  v7 = (_BYTE *)(v26 - (_BYTE *)v6);
  v8 = a3 + 40;
  v9 = *((_QWORD *)a1 + 226);
  v10 = 0;
  for ( i = 8; i > 0; --i )
  {
    if ( ((i - 2) & 0xFFFFFFF9) != 0 || i == 8 )
    {
      v12 = *v6 * *(v8 - 40);
      if ( ((unsigned __int16)*v8 | (unsigned __int16)(v8[16] | *(v8 - 16) | *(v8 - 32))) != 0 )
      {
        v14 = v12 << 15;
        v15 = 29692 * v6[8] * *(v8 - 32) + 6967 * v6[40] * *v8 - 10426 * v6[24] * *(v8 - 16) - 5906 * v6[56] * v8[16];
        v13 = (v14 + v15 + 4096) >> 13;
        *(_DWORD *)((char *)v6 + (_QWORD)v7 + 32) = (v14 - v15 + 4096) >> 13;
      }
      else
      {
        v13 = 4 * v12;
        *(_DWORD *)((char *)v6 + (_QWORD)v7 + 32) = 4 * v12;
      }
      *(_DWORD *)((char *)v6 + (_QWORD)v7) = v13;
    }
    ++v8;
    ++v6;
  }
  v16 = (unsigned int *)v26;
  do
  {
    v17 = v16[1];
    v18 = v16[3];
    v19 = v16[5];
    v20 = v16[7];
    v21 = *v16;
    v16 += 8;
    v22 = a5[v10];
    if ( (v20 | v19 | v18 | v17) != 0 )
    {
      v24 = (_DWORD)v21 << 15;
      v25 = 29692 * v17 + 6967 * v19 - 10426 * v18 - 5906 * v20;
      v22[a6] = *(_BYTE *)(((((unsigned int)(v24 + v25) + 0x80000LL) >> 20) & 0x3FF) + v9 + 128);
      v23 = *(_BYTE *)(((((unsigned int)(v24 - v25) + 0x80000LL) >> 20) & 0x3FF) + v9 + 128);
    }
    else
    {
      v23 = *(_BYTE *)((((v21 + 16) >> 5) & 0x3FF) + v9 + 128);
      v22[a6] = v23;
    }
    ++v10;
    v22[a6 + 1] = v23;
  }
  while ( v10 < 2 );
}


// ==================== 0x14000e0c0: ?jpeg_idct_4x4@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_4x4(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  int *v6; // rsi
  __int16 *v7; // rdi
  __int64 v8; // r13
  _DWORD *v9; // rbp
  __int64 v10; // r15
  int i; // r12d
  int v12; // r14d
  int v13; // eax
  int v14; // r9d
  int v15; // r8d
  int v16; // r10d
  int v17; // r14d
  int v18; // ecx
  int v19; // ebx
  int v20; // r14d
  int v21; // ecx
  int v22; // r11d
  int v23; // edx
  char *v24; // r9
  unsigned int v25; // r14d
  unsigned int v26; // edx
  unsigned int v27; // ebp
  unsigned int v28; // esi
  unsigned int v29; // ecx
  unsigned int v30; // edi
  __int64 v31; // rbx
  unsigned __int8 *v32; // r11
  unsigned __int8 v33; // cl
  int v34; // ebx
  int v35; // ecx
  int v36; // edx
  int v37; // ebx
  int v38; // r8d
  int v39; // ecx
  char v40; // [rsp+10h] [rbp-B8h] BYREF
  char v41; // [rsp+30h] [rbp-98h] BYREF

  v6 = (int *)&v41;
  v7 = a3 + 48;
  v8 = *((_QWORD *)a1 + 226);
  v9 = (_DWORD *)(*((_QWORD *)a2 + 10) + 192LL);
  v10 = 0;
  for ( i = 8; i > 0; --i )
  {
    if ( i != 4 )
    {
      v12 = *(v9 - 48) * *(v7 - 48);
      if ( ((unsigned __int16)*v7 | (unsigned __int16)(v7[8] | *(v7 - 8) | *(v7 - 24) | *(v7 - 32) | *(v7 - 40))) != 0 )
      {
        v14 = *(v9 - 8) * *(v7 - 8);
        v15 = *(v9 - 24) * *(v7 - 24);
        v16 = v9[8] * v7[8];
        v17 = v12 << 14;
        v18 = 15137 * *(v9 - 32) * *(v7 - 32) - 6270 * *v9 * *v7;
        v19 = v18 + v17;
        v20 = v17 - v18;
        v21 = *(v9 - 40) * *(v7 - 40);
        v22 = 8697 * v21 + 11893 * v14 - 17799 * v15 - 1730 * v16;
        v23 = 7373 * v15 + 20995 * v21 - 4926 * v14 - 4176 * v16;
        *(v6 - 8) = (v19 + v23 + 2048) >> 12;
        v13 = (v20 + v22 + 2048) >> 12;
        v6[16] = (v19 - v23 + 2048) >> 12;
        v6[8] = (v20 - v22 + 2048) >> 12;
      }
      else
      {
        v13 = 4 * v12;
        *(v6 - 8) = 4 * v12;
        v6[8] = 4 * v12;
        v6[16] = 4 * v12;
      }
      *v6 = v13;
    }
    ++v7;
    ++v9;
    ++v6;
  }
  v24 = &v40;
  do
  {
    v25 = *((_DWORD *)v24 + 1);
    v26 = *((_DWORD *)v24 + 2);
    v27 = *((_DWORD *)v24 + 3);
    v28 = *((_DWORD *)v24 + 5);
    v29 = *((_DWORD *)v24 + 6);
    v30 = *((_DWORD *)v24 + 7);
    v31 = *(unsigned int *)v24;
    v24 += 32;
    v32 = a5[v10];
    if ( (v30 | v29 | v28 | v27 | v26 | v25) != 0 )
    {
      v34 = (_DWORD)v31 << 14;
      v35 = 15137 * v26 - 6270 * v29;
      v36 = v35 + v34;
      v37 = v34 - v35;
      v38 = 8697 * v25 + 11893 * v28 - 17799 * v27 - 1730 * v30;
      v39 = 7373 * v27 + 20995 * v25 - 4926 * v28 - 4176 * v30;
      v32[a6] = *(_BYTE *)(((((unsigned int)(v36 + v39) + 0x40000LL) >> 19) & 0x3FF) + v8 + 128);
      v32[a6 + 3] = *(_BYTE *)(((((unsigned int)(v36 - v39) + 0x40000LL) >> 19) & 0x3FF) + v8 + 128);
      v32[a6 + 1] = *(_BYTE *)(((((unsigned int)(v37 + v38) + 0x40000LL) >> 19) & 0x3FF) + v8 + 128);
      v33 = *(_BYTE *)(((((unsigned int)(v37 - v38) + 0x40000LL) >> 19) & 0x3FF) + v8 + 128);
    }
    else
    {
      v33 = *(_BYTE *)((((v31 + 16) >> 5) & 0x3FF) + v8 + 128);
      v32[a6] = v33;
      v32[a6 + 1] = v33;
      v32[a6 + 3] = v33;
    }
    ++v10;
    v32[a6 + 2] = v33;
  }
  while ( v10 < 4 );
}


// ==================== 0x14000e3e0: ?jpeg_idct_ifast@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_ifast(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  int *v6; // r14
  _DWORD *v8; // r8
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // r12
  int v12; // r15d
  int v13; // eax
  int v14; // edx
  int v15; // r9d
  int v16; // r10d
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // r11d
  int v21; // r15d
  int v22; // ebp
  int v23; // eax
  int v24; // ecx
  int v25; // edx
  int v26; // esi
  int v27; // r15d
  int v28; // ecx
  int v29; // eax
  int v30; // edi
  int v31; // ebp
  int v32; // ecx
  int v33; // r9d
  int v34; // edx
  int v35; // ecx
  int v36; // r11d
  int v37; // ebx
  int v38; // r8d
  int v39; // r10d
  int v40; // edx
  int v41; // ecx
  int v42; // ecx
  int v43; // eax
  unsigned int *v44; // rsi
  __int64 v45; // rcx
  unsigned int v46; // r13d
  unsigned int v47; // edx
  unsigned int v48; // r11d
  unsigned __int8 *v49; // rbp
  unsigned int v50; // r10d
  unsigned int v51; // r8d
  unsigned int v52; // r9d
  __int64 v53; // r15
  unsigned __int8 v54; // al
  int v55; // edi
  int v56; // r15d
  int v57; // r11d
  int v58; // edi
  int v59; // ecx
  unsigned int v60; // eax
  unsigned int v61; // r8d
  unsigned int v62; // r10d
  int v63; // ebx
  int v64; // r15d
  unsigned int v65; // ecx
  unsigned int v66; // r13d
  unsigned int v67; // r9d
  int v68; // edx
  int v69; // r10d
  int v70; // r8d
  int v71; // ecx
  __int64 v72; // rax
  int v73; // [rsp+0h] [rbp-168h]
  __int64 v74; // [rsp+8h] [rbp-160h]
  _DWORD *v75; // [rsp+18h] [rbp-150h]
  _BYTE v76[256]; // [rsp+30h] [rbp-138h] BYREF

  v6 = (int *)v76;
  v8 = *((_DWORD **)a2 + 10);
  v9 = *((_QWORD *)a1 + 226);
  v10 = 8;
  v75 = v8;
  v74 = v9 + 128;
  v11 = 0;
  v73 = 8;
  do
  {
    v12 = *v8 * *a3;
    if ( ((unsigned __int16)a3[56] | (unsigned __int16)(a3[48] | a3[40] | a3[32] | a3[24] | a3[16] | a3[8])) != 0 )
    {
      v17 = v8[16] * a3[16];
      v18 = v8[48] * a3[48];
      v19 = v8[32] * a3[32];
      v20 = v8[8] * a3[8];
      v21 = v19 + v12;
      v22 = *v8 * *a3 - v19;
      v23 = v18 + v17;
      v24 = 362 * (v17 - v18);
      v25 = v8[40] * a3[40];
      v26 = v23 + v21;
      v27 = v21 - v23;
      v28 = (v24 >> 8) - v23;
      v29 = v8[56] * a3[56];
      v30 = v28 + v22;
      v31 = v22 - v28;
      v32 = v8[24] * a3[24];
      v33 = v25 + v32;
      v34 = v25 - v32;
      v35 = v29 + v20;
      v36 = v20 - v29;
      v37 = v33 + v35;
      v6[56] = v26 - (v33 + v35);
      v38 = (473 * (v36 + v34)) >> 8;
      v39 = v38 + ((-669 * v34) >> 8) - (v33 + v35);
      v40 = ((362 * (v35 - v33)) >> 8) - v39;
      v6[48] = v30 - v39;
      v41 = ((277 * v36) >> 8) - v38;
      v8 = v75;
      v42 = v40 + v41;
      v15 = v39 + v30;
      v16 = v37 + v26;
      v43 = v42 + v27;
      v12 = v27 - v42;
      v10 = v73;
      v6[32] = v43;
      v13 = v31 - v40;
      v14 = v31 + v40;
    }
    else
    {
      v6[32] = v12;
      v13 = v12;
      v6[48] = v12;
      v14 = v12;
      v6[56] = v12;
      v15 = v12;
      v16 = v12;
    }
    *v6 = v16;
    --v10;
    ++v8;
    v73 = v10;
    v75 = v8;
    v6[8] = v15;
    ++a3;
    v6[16] = v14;
    v6[40] = v13;
    v6[24] = v12;
    ++v6;
  }
  while ( v10 > 0 );
  v44 = (unsigned int *)v76;
  v45 = v74;
  do
  {
    v46 = v44[1];
    v47 = v44[2];
    v48 = v44[4];
    v49 = a5[v11];
    v50 = v44[5];
    v51 = v44[6];
    v52 = v44[7];
    v53 = *v44;
    if ( (v52 | v51 | v50 | v48 | v44[3] | v47 | v46) != 0 )
    {
      v55 = v48 + v53;
      v56 = v53 - v48;
      v57 = v47 + v51 + v55;
      v58 = v55 - (v47 + v51);
      v59 = ((int)(362 * (v47 - v51)) >> 8) - (v47 + v51);
      v60 = v44[3];
      v61 = v60 + v50;
      v62 = v50 - v60;
      v63 = v59 + v56;
      v64 = v56 - v59;
      v65 = v52 + v46;
      v66 = v46 - v52;
      v67 = v61 + v65;
      v68 = (int)(473 * (v62 + v66)) >> 8;
      v69 = v68 + ((int)(-669 * v62) >> 8) - (v61 + v65);
      v70 = ((int)(362 * (v65 - v61)) >> 8) - v69;
      v71 = v70 + ((int)(277 * v66) >> 8) - v68;
      v49[a6] = *(_BYTE *)((((__int64)(v67 + v57) >> 5) & 0x3FF) + v74);
      v49[a6 + 7] = *(_BYTE *)((((__int64)(v57 - v67) >> 5) & 0x3FF) + v74);
      v49[a6 + 1] = *(_BYTE *)((((__int64)(unsigned int)(v69 + v63) >> 5) & 0x3FF) + v74);
      v49[a6 + 6] = *(_BYTE *)((((__int64)(unsigned int)(v63 - v69) >> 5) & 0x3FF) + v74);
      v49[a6 + 2] = *(_BYTE *)((((__int64)(unsigned int)(v70 + v64) >> 5) & 0x3FF) + v74);
      v49[a6 + 5] = *(_BYTE *)((((__int64)(unsigned int)(v64 - v70) >> 5) & 0x3FF) + v74);
      v49[a6 + 4] = *(_BYTE *)((((__int64)(unsigned int)(v71 + v58) >> 5) & 0x3FF) + v74);
      v72 = (unsigned int)(v58 - v71);
      v45 = v74;
      v54 = *(_BYTE *)(((v72 >> 5) & 0x3FF) + v74);
    }
    else
    {
      v54 = *(_BYTE *)(((v53 >> 5) & 0x3FF) + v45);
      v49[a6] = v54;
      v49[a6 + 1] = v54;
      v49[a6 + 2] = v54;
      v49[a6 + 4] = v54;
      v49[a6 + 5] = v54;
      v49[a6 + 6] = v54;
      v49[a6 + 7] = v54;
    }
    ++v11;
    v49[a6 + 3] = v54;
    v44 += 8;
  }
  while ( v11 < 8 );
}


// ==================== 0x14000e7f0: ?jpeg_idct_float@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_float(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        __int64 a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  __int64 v6; // r10
  float *v7; // rcx
  float *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  int v11; // edx
  float v12; // xmm8_4
  float v13; // xmm0_4
  float v14; // xmm9_4
  float v15; // xmm10_4
  float v16; // xmm11_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm8_4
  float v21; // xmm7_4
  float v22; // xmm4_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm1_4
  float v26; // xmm6_4
  float v27; // xmm3_4
  float v28; // xmm8_4
  float v29; // xmm5_4
  float v30; // xmm7_4
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm9_4
  float v36; // xmm4_4
  float v37; // xmm0_4
  float v38; // xmm10_4
  float v39; // xmm9_4
  float v40; // xmm1_4
  float v41; // xmm4_4
  float v42; // xmm0_4
  float *v43; // rdx
  unsigned __int8 *v44; // rcx
  float v45; // xmm0_4
  float v46; // xmm7_4
  float v47; // xmm8_4
  float v48; // xmm2_4
  float v49; // xmm10_4
  float v50; // xmm9_4
  float v51; // xmm10_4
  float v52; // xmm1_4
  float v53; // xmm5_4
  float v54; // xmm10_4
  float v55; // xmm6_4
  float v56; // xmm9_4
  float v57; // xmm1_4
  float v58; // xmm2_4
  float v59; // xmm4_4
  float v60; // xmm8_4
  float v61; // xmm0_4
  float v62; // xmm5_4
  float v63; // xmm4_4
  float v64; // xmm7_4
  float v65; // xmm8_4
  char v66; // [rsp+0h] [rbp-1C8h] BYREF
  char v67; // [rsp+18h] [rbp-1B0h] BYREF

  v6 = *((_QWORD *)a1 + 226);
  v7 = (float *)&v66;
  v8 = *((float **)a2 + 10);
  v9 = v6 + 128;
  v10 = 0;
  v11 = 8;
  do
  {
    v12 = (float)*a3 * *v8;
    if ( ((unsigned __int16)a3[56] | (unsigned __int16)(a3[48] | a3[40] | a3[32] | a3[24] | a3[16] | a3[8])) != 0 )
    {
      v17 = (float)a3[16] * v8[16];
      v18 = (float)a3[32] * v8[32];
      v19 = (float)a3[48] * v8[48];
      v20 = v18 + v12;
      v21 = (float)((float)*a3 * *v8) - v18;
      v22 = (float)a3[8] * v8[8];
      v23 = v19 + v17;
      v24 = v17 - v19;
      v25 = (float)a3[24] * v8[24];
      v26 = v23 + v20;
      v27 = (float)(v24 * 1.4142135f) - v23;
      v28 = v20 - v23;
      v29 = v27 + v21;
      v30 = v21 - v27;
      v31 = (float)a3[56] * v8[56];
      v32 = (float)a3[40] * v8[40];
      v33 = v32 - v25;
      v34 = v32 + v25;
      v35 = v31 + v22;
      v36 = v22 - v31;
      v37 = (float)(v36 + v33) * 1.847759f;
      v38 = (float)(v37 - (float)(v33 * 2.613126f)) - (float)(v34 + v35);
      v7[56] = v26 - (float)(v34 + v35);
      v16 = (float)(v34 + v35) + v26;
      v39 = (float)((float)(v35 - v34) * 1.4142135f) - v38;
      v40 = v29 - v38;
      v15 = v38 + v29;
      v41 = (float)((float)(v36 * 1.0823922f) - v37) + v39;
      v7[48] = v40;
      v42 = v41 + v28;
      v12 = v28 - v41;
      v7[32] = v42;
      v13 = v30 - v39;
      v14 = v39 + v30;
    }
    else
    {
      v7[32] = v12;
      v13 = v12;
      v7[48] = v12;
      v14 = v12;
      v7[56] = v12;
      v15 = v12;
      v16 = v12;
    }
    *v7 = v16;
    --v11;
    ++a3;
    ++v8;
    v7[8] = v15;
    v7[16] = v14;
    v7[40] = v13;
    v7[24] = v12;
    ++v7;
  }
  while ( v11 > 0 );
  v43 = (float *)&v67;
  do
  {
    v44 = a5[v10];
    v45 = *(v43 - 4) + *v43;
    v46 = *(v43 - 5) + v43[1];
    v47 = *(v43 - 5) - v43[1];
    v48 = *(v43 - 1);
    v49 = *(v43 - 6);
    v50 = v49 - *(v43 - 2);
    v51 = v49 + *(v43 - 2);
    v52 = (float)((float)(*(v43 - 4) - *v43) * 1.4142135f) - v45;
    v53 = v45 + v51;
    v54 = v51 - v45;
    v55 = v52 + v50;
    v56 = v50 - v52;
    v57 = *(v43 - 3) + v48;
    v58 = v48 - *(v43 - 3);
    v59 = (float)(v47 + v58) * 1.847759f;
    v60 = (float)(v47 * 1.0823922f) - v59;
    v61 = (float)(v57 + v46) + v53;
    v62 = v53 - (float)(v57 + v46);
    v63 = (float)(v59 - (float)(v58 * 2.613126f)) - (float)(v57 + v46);
    v64 = (float)((float)(v46 - v57) * 1.4142135f) - v63;
    v65 = v60 + v64;
    v44[a6] = *(_BYTE *)(((((unsigned int)(int)v61 + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 7] = *(_BYTE *)(((((unsigned int)(int)v62 + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 1] = *(_BYTE *)(((((unsigned int)(int)(float)(v63 + v55) + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 6] = *(_BYTE *)(((((unsigned int)(int)(float)(v55 - v63) + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 2] = *(_BYTE *)(((((unsigned int)(int)(float)(v64 + v56) + 4LL) >> 3) & 0x3FF) + v9);
    v43 += 8;
    ++v10;
    v44[a6 + 5] = *(_BYTE *)(((((unsigned int)(int)(float)(v56 - v64) + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 4] = *(_BYTE *)(((((unsigned int)(int)(float)(v65 + v54) + 4LL) >> 3) & 0x3FF) + v9);
    v44[a6 + 3] = *(_BYTE *)(((((unsigned int)(int)(float)(v54 - v65) + 4LL) >> 3) & 0x3FF) + v9);
  }
  while ( v10 < 8 );
}


// ==================== 0x14000ed00: jpeg_idct_1x1_sse2 ====================
__int64 __fastcall jpeg_idct_1x1_sse2(__int64 a1, __int16 *a2, unsigned __int16 *a3, _DWORD *a4, unsigned int a5)
{
  int v5; // r11d
  _QWORD *v6; // r10
  __m128i v7; // xmm0
  __m128i v8; // xmm0
  __int64 result; // rax

  v5 = a4[2] - *a4;
  v6 = (_QWORD *)(*(_QWORD *)a4 + a5);
  v7 = _mm_cvtsi32_si128((__int16)(((*a3 * *a2 + 4) >> 3) + 128));
  v8 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v7, v7), 0);
  v8.m128i_i64[0] = _mm_packus_epi16(v8, v8).m128i_u64[0];
  *v6 = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + v5) = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + 2 * v5) = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + 3 * v5) = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + 4 * v5) = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + 5 * v5) = v8.m128i_i64[0];
  result = (unsigned int)(7 * v5);
  *(_QWORD *)((char *)v6 + 6 * v5) = v8.m128i_i64[0];
  *(_QWORD *)((char *)v6 + (int)result) = v8.m128i_i64[0];
  return result;
}


// ==================== 0x14000edb0: jpeg_idct_2x2_sse2 ====================
__int64 __fastcall jpeg_idct_2x2_sse2(__m128i *a1, const __m128i *a2, __m128i *a3, _DWORD *a4, unsigned int a5)
{
  __m128i v7; // xmm0
  void (*v8)(void); // rax
  int v9; // edx
  __m128i v10; // xmm4
  _QWORD *v11; // rcx
  __m128i v12; // xmm5
  __m128i v13; // xmm0
  __m128i v14; // xmm4
  __int64 v15; // r8
  __m128i v16; // xmm6
  __m128i v17; // xmm0
  _QWORD *v18; // r9
  __int64 result; // rax

  v7 = _mm_mullo_epi16(_mm_loadl_epi64(a2 + 1), a3[1]);
  v8 = (void (*)(void))ms_dct_8x8_inv_2x2_16s_namespace::pProcPointer;
  *a1 = _mm_mullo_epi16(_mm_loadl_epi64(a2), *a3);
  a1[1] = v7;
  v8();
  v9 = a4[2] - *a4;
  v10 = _mm_add_epi16((__m128i)xmmword_140016D20, a1[2]);
  v11 = (_QWORD *)(*(_QWORD *)a4 + a5);
  v12 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, *a1),
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[1]));
  v13 = _mm_add_epi16((__m128i)xmmword_140016D20, a1[3]);
  *v11 = v12.m128i_i64[0];
  v14 = _mm_packus_epi16(v10, v13);
  v15 = 2 * v9;
  *(_QWORD *)((char *)v11 + v15) = v14.m128i_i64[0];
  v16 = _mm_packus_epi16(
          _mm_add_epi16(a1[4], (__m128i)xmmword_140016D20),
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[5]));
  v17 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[6]),
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[7]));
  *(_QWORD *)((char *)v11 + v9) = _mm_srli_si128(v12, 8).m128i_u64[0];
  *(_QWORD *)((char *)v11 + v15 + v9) = _mm_srli_si128(v14, 8).m128i_u64[0];
  v18 = (_QWORD *)((char *)v11 + v15 + v15);
  *v18 = v16.m128i_i64[0];
  *(_QWORD *)((char *)v18 + v15) = v17.m128i_i64[0];
  *(_QWORD *)((char *)v18 + v9) = _mm_srli_si128(v16, 8).m128i_u64[0];
  result = v15 + v9;
  *(_QWORD *)((char *)v18 + result) = _mm_srli_si128(v17, 8).m128i_u64[0];
  return result;
}


// ==================== 0x14000eee0: jpeg_idct_4x4_sse2 ====================
__int64 __fastcall jpeg_idct_4x4_sse2(__int64 a1, const __m128i *a2, __m128i *a3, _DWORD *a4, unsigned int a5)
{
  __m128i v7; // xmm2
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  void (*v10)(void); // rax
  int v11; // edx
  _QWORD *v12; // rcx
  __m128i v13; // xmm5
  __m128i v14; // xmm4
  __int64 v15; // r8
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm3
  _QWORD *v20; // r9
  __m128i v21; // xmm4
  __m128i v22; // xmm0
  __int64 result; // rax

  v7 = _mm_mullo_epi16(_mm_loadl_epi64(a2 + 1), a3[1]);
  v8 = _mm_mullo_epi16(_mm_loadl_epi64(a2 + 2), a3[2]);
  v9 = _mm_mullo_epi16(_mm_loadl_epi64(a2 + 3), a3[3]);
  v10 = (void (*)(void))ms_dct_8x8_inv_4x4_16s_namespace::pProcPointer;
  *(__m128i *)a1 = _mm_mullo_epi16(_mm_loadl_epi64(a2), *a3);
  *(__m128i *)(a1 + 16) = v7;
  *(__m128i *)(a1 + 32) = v8;
  *(__m128i *)(a1 + 48) = v9;
  v10();
  v11 = a4[2] - *a4;
  v12 = (_QWORD *)(*(_QWORD *)a4 + a5);
  v13 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, *(__m128i *)a1),
          _mm_add_epi16((__m128i)xmmword_140016D20, *(__m128i *)(a1 + 16)));
  v14 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, *(__m128i *)(a1 + 32)),
          _mm_add_epi16((__m128i)xmmword_140016D20, *(__m128i *)(a1 + 48)));
  *v12 = v13.m128i_i64[0];
  v15 = 2 * v11;
  *(_QWORD *)((char *)v12 + v15) = v14.m128i_i64[0];
  v16 = *(__m128i *)(a1 + 64);
  v17 = *(__m128i *)(a1 + 80);
  v18 = *(__m128i *)(a1 + 96);
  v19 = *(__m128i *)(a1 + 112);
  *(_QWORD *)((char *)v12 + v11) = _mm_srli_si128(v13, 8).m128i_u64[0];
  *(_QWORD *)((char *)v12 + v15 + v11) = _mm_srli_si128(v14, 8).m128i_u64[0];
  v20 = (_QWORD *)((char *)v12 + v15 + v15);
  v21 = _mm_packus_epi16(_mm_add_epi16((__m128i)xmmword_140016D20, v16), _mm_add_epi16((__m128i)xmmword_140016D20, v17));
  *v20 = v21.m128i_i64[0];
  v22 = _mm_packus_epi16(_mm_add_epi16((__m128i)xmmword_140016D20, v18), _mm_add_epi16((__m128i)xmmword_140016D20, v19));
  *(_QWORD *)((char *)v20 + v15) = v22.m128i_i64[0];
  *(_QWORD *)((char *)v20 + v11) = _mm_srli_si128(v21, 8).m128i_u64[0];
  result = v15 + v11;
  *(_QWORD *)((char *)v20 + result) = _mm_srli_si128(v22, 8).m128i_u64[0];
  return result;
}


// ==================== 0x14000f020: jpeg_idct_8x8_sse2 ====================
__int64 __fastcall jpeg_idct_8x8_sse2(__m128i *a1, __m128i *a2, __m128i *a3, _DWORD *a4, unsigned int a5)
{
  __m128i v7; // xmm2
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  void (*v10)(__int16 *, __int64, const __int16 *); // rax
  __m128i v11; // xmm2
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  int v14; // edx
  _QWORD *v15; // rcx
  __m128i v16; // xmm5
  __m128i v17; // xmm4
  __int64 v18; // r8
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm3
  _QWORD *v23; // r9
  __m128i v24; // xmm4
  __m128i v25; // xmm0
  __int64 result; // rax

  v7 = _mm_mullo_epi16(a2[2], a3[2]);
  v8 = _mm_mullo_epi16(a2[3], a3[3]);
  v9 = _mm_mullo_epi16(*a2, *a3);
  v10 = ms_dct_8x8_inv_16s_c1r_namespace::pProcPointer;
  a1[1] = _mm_mullo_epi16(a2[1], a3[1]);
  a1[2] = v7;
  a1[3] = v8;
  *a1 = v9;
  v11 = _mm_mullo_epi16(a2[5], a3[5]);
  v12 = _mm_mullo_epi16(a2[6], a3[6]);
  v13 = _mm_mullo_epi16(a2[7], a3[7]);
  a1[4] = _mm_mullo_epi16(a2[4], a3[4]);
  a1[5] = v11;
  a1[6] = v12;
  a1[7] = v13;
  ((void (__fastcall *)(__m128i *, __int64, __m128i *))v10)(a1, 8, a1);
  v14 = a4[2] - *a4;
  v15 = (_QWORD *)(*(_QWORD *)a4 + a5);
  v16 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, *a1),
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[1]));
  v17 = _mm_packus_epi16(
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[2]),
          _mm_add_epi16((__m128i)xmmword_140016D20, a1[3]));
  *v15 = v16.m128i_i64[0];
  v18 = 2 * v14;
  *(_QWORD *)((char *)v15 + v18) = v17.m128i_i64[0];
  v19 = a1[4];
  v20 = a1[5];
  v21 = a1[6];
  v22 = a1[7];
  *(_QWORD *)((char *)v15 + v14) = _mm_srli_si128(v16, 8).m128i_u64[0];
  *(_QWORD *)((char *)v15 + v18 + v14) = _mm_srli_si128(v17, 8).m128i_u64[0];
  v23 = (_QWORD *)((char *)v15 + v18 + v18);
  v24 = _mm_packus_epi16(_mm_add_epi16((__m128i)xmmword_140016D20, v19), _mm_add_epi16((__m128i)xmmword_140016D20, v20));
  *v23 = v24.m128i_i64[0];
  v25 = _mm_packus_epi16(_mm_add_epi16((__m128i)xmmword_140016D20, v21), _mm_add_epi16((__m128i)xmmword_140016D20, v22));
  *(_QWORD *)((char *)v23 + v18) = v25.m128i_i64[0];
  *(_QWORD *)((char *)v23 + v14) = _mm_srli_si128(v24, 8).m128i_u64[0];
  result = v18 + v14;
  *(_QWORD *)((char *)v23 + result) = _mm_srli_si128(v25, 8).m128i_u64[0];
  return result;
}


// ==================== 0x14000f1b0: ?jpeg_idct_SSE2@@YAXPEAUjpeg_decompress_struct@@PEAUjpeg_component_info@@PEAFHPEAPEAEI@Z ====================
void __fastcall jpeg_idct_SSE2(
        struct jpeg_decompress_struct *a1,
        struct jpeg_component_info *a2,
        __int16 *a3,
        int a4,
        unsigned __int8 **a5,
        unsigned int a6)
{
  char v6; // [rsp+30h] [rbp-98h] BYREF

  funcs_14000F209[((unsigned __int8)a4 | (unsigned __int8)((__int64)a4 >> 3)) & 7](
    (int)&v6,
    (int)a3,
    *((_QWORD *)a2 + 11),
    (int)a5,
    a6);
}


// ==================== 0x14000f230: ?jpeg_abort@@YAXPEAUjpeg_common_struct@@@Z ====================
void __fastcall jpeg_abort(struct jpeg_common_struct *a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 != 0 )
    (*(void (__fastcall **)(struct jpeg_common_struct *, __int64))(v1 + 64))(a1, 1);
  *((_DWORD *)a1 + 9) = *((_BYTE *)a1 + 32) != 0 ? 200 : 100;
}


// ==================== 0x14000f270: `anonymous namespace'::ms_dct_8x8_inv_16s_template<short> ====================
__int64 __fastcall `anonymous namespace'::ms_dct_8x8_inv_16s_template<short>(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v3; // rbx
  int v4; // r8d
  int v5; // ecx
  int v6; // r10d
  int v7; // r11d
  int v8; // esi
  int v9; // r12d
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  int v17; // r13d
  int v18; // r12d
  int v19; // r15d
  int v20; // r12d
  int v21; // r14d
  int v22; // r13d
  int v23; // edi
  int v24; // ebx
  int v25; // r9d
  int v26; // ecx
  int v27; // ebp
  int v28; // edi
  int v29; // r8d
  int v30; // edx
  int v31; // ecx
  char *v32; // rbx
  _WORD *v33; // r15
  int v34; // r10d
  int v35; // r8d
  int v36; // r11d
  int v37; // esi
  int v38; // r14d
  int v39; // edx
  int v40; // ecx
  int v41; // r8d
  int v42; // r9d
  int v43; // eax
  int v44; // ecx
  int v45; // ebp
  int v46; // r14d
  int v47; // r13d
  int v48; // ebp
  int v49; // r12d
  int v50; // r14d
  int v51; // ebx
  int v52; // r9d
  int v53; // ecx
  int v54; // edi
  int v55; // edx
  int v56; // r8d
  int v57; // ecx
  int v58; // r13d
  int v59; // r12d
  int v60; // r14d
  __int64 result; // rax
  int v62; // ebp
  bool v63; // zf
  int v64; // [rsp+0h] [rbp-168h]
  int v65; // [rsp+0h] [rbp-168h]
  int *v66; // [rsp+8h] [rbp-160h]
  char *v67; // [rsp+8h] [rbp-160h]
  __int64 v69; // [rsp+10h] [rbp-158h]
  __int64 v70; // [rsp+18h] [rbp-150h]
  __int64 v71; // [rsp+20h] [rbp-148h]
  char v73; // [rsp+48h] [rbp-120h] BYREF
  char v74; // [rsp+50h] [rbp-118h] BYREF

  v71 = 8;
  v3 = (__int16 *)(a3 + 96);
  v64 = 8;
  v66 = (int *)&v74;
  v70 = a3 + 96;
  do
  {
    v4 = *(v3 - 32);
    v5 = *v3;
    v6 = *(v3 - 8);
    v7 = *(v3 - 24);
    v8 = *(v3 - 40);
    v9 = *(v3 - 48);
    v10 = 4433 * (v5 + v4);
    v11 = 15137 * v5;
    v12 = 6270 * v4;
    v13 = v3[8];
    v14 = v10 - v11;
    v15 = *(v3 - 16);
    v16 = v10 + v12;
    v17 = v15 + v9;
    v18 = (v9 - v15) << 13;
    v17 <<= 13;
    v19 = v14 + v18;
    v20 = v18 - v14;
    v21 = v16 + v17;
    v22 = v17 - v16;
    v23 = 9633 * (v8 + v6 + v7 + v13);
    v24 = -7373 * (v8 + v13);
    v25 = -20995 * (v7 + v6);
    v26 = v23 - 16069 * (v7 + v13);
    v27 = v24 + v26 + 2446 * v13;
    v28 = v23 - 3196 * (v8 + v6);
    v29 = v25 + v28 + 16819 * v6;
    v30 = v25 + v26 + 25172 * v7;
    v31 = v24 + v28 + 12299 * v8;
    *(v66 - 8) = (v21 + v31 + 1024) >> 11;
    v66[48] = (v21 - v31 + 1024) >> 11;
    *v66 = (v19 + v30 + 1024) >> 11;
    v66[40] = (v19 - v30 + 1024) >> 11;
    v66[8] = (v20 + v29 + 1024) >> 11;
    v66[32] = (v20 - v29 + 1024) >> 11;
    v66[16] = (v22 + v27 + 1024) >> 11;
    v3 = (__int16 *)(v70 + 2);
    v66[24] = (v22 - v27 + 1024) >> 11;
    v70 += 2;
    ++v66;
    --v64;
  }
  while ( v64 > 0 );
  v32 = &v73;
  v69 = 2 * a2;
  v33 = (_WORD *)(a1 + 2);
  v67 = &v73;
  do
  {
    v34 = *((_DWORD *)v32 - 1);
    v35 = *((_DWORD *)v32 - 4);
    v36 = *((_DWORD *)v32 - 3);
    v37 = *((_DWORD *)v32 - 5);
    v38 = *((_DWORD *)v32 - 6);
    v39 = 4433 * (*(_DWORD *)v32 + v35);
    v40 = 6270 * v35;
    v41 = *((_DWORD *)v32 + 1);
    v42 = v39 - 15137 * *(_DWORD *)v32;
    v43 = *((_DWORD *)v32 - 2);
    v44 = v39 + v40;
    v45 = (v38 + v43) << 13;
    v46 = (v38 - v43) << 13;
    v47 = v44 + v45;
    v48 = v45 - v44;
    v49 = v42 + v46;
    v50 = v46 - v42;
    v51 = -7373 * (v37 + v41);
    v52 = -20995 * (v36 + v34);
    v53 = 9633 * (v37 + v34 + v36 + v41) - 16069 * (v36 + v41);
    v54 = 9633 * (v37 + v34 + v36 + v41) - 3196 * (v37 + v34);
    v55 = v52 + v53 + 25172 * v36;
    v65 = v51 + v53 + 2446 * v41;
    v56 = v52 + v54 + 16819 * v34;
    v57 = v51 + v54 + 12299 * v37;
    *(v33 - 1) = (v47 + v57 + 0x20000) >> 18;
    v58 = (v47 - v57 + 0x20000) >> 18;
    if ( v58 >= -32768 )
    {
      if ( v58 > 0x7FFF )
        LOWORD(v58) = 0x7FFF;
    }
    else
    {
      LOWORD(v58) = 0x8000;
    }
    v33[6] = v58;
    *v33 = (v49 + v55 + 0x20000) >> 18;
    v59 = (v49 - v55 + 0x20000) >> 18;
    if ( v59 >= -32768 )
    {
      if ( v59 > 0x7FFF )
        LOWORD(v59) = 0x7FFF;
    }
    else
    {
      LOWORD(v59) = 0x8000;
    }
    v33[5] = v59;
    v33[1] = (v50 + v56 + 0x20000) >> 18;
    v60 = (v50 - v56 + 0x20000) >> 18;
    if ( v60 >= -32768 )
    {
      if ( v60 > 0x7FFF )
        LOWORD(v60) = 0x7FFF;
    }
    else
    {
      LOWORD(v60) = 0x8000;
    }
    v33[4] = v60;
    result = (unsigned int)((v48 + v65 + 0x20000) >> 18);
    v33[2] = result;
    v62 = (v48 - v65 + 0x20000) >> 18;
    if ( v62 >= -32768 )
    {
      if ( v62 > 0x7FFF )
        LOWORD(v62) = 0x7FFF;
    }
    else
    {
      LOWORD(v62) = 0x8000;
    }
    v32 = v67 + 32;
    v33[3] = v62;
    v33 = (_WORD *)((char *)v33 + v69);
    v63 = v71-- == 1;
    v67 += 32;
  }
  while ( !v63 );
  return result;
}


// ==================== 0x14000f6b0: ?proc_init@ms_dct_8x8_inv_16s_c1r_namespace@@YAXPEAF_JPEBF@Z ====================
void __fastcall ms_dct_8x8_inv_16s_c1r_namespace::proc_init(
        ms_dct_8x8_inv_16s_c1r_namespace *this,
        __int16 *a2,
        __int64 a3,
        const __int16 *a4)
{
  __int64 v6; // r8
  int CpuFeatures; // r11d
  _DWORD *v8; // r10
  void (*v9)(__int16 *, __int64, const __int16 *); // rax
  __int64 v10; // r9

  CpuFeatures = GetCpuFeatures(this, a2, a3, a4);
  v8 = &unk_140012170;
  v9 = (void (*)(__int16 *, __int64, const __int16 *))ms_dct_8x8_inv_16s_c1r_generic;
  v10 = 1;
  ms_dct_8x8_inv_16s_c1r_namespace::pProcPointer = (void (*)(__int16 *, __int64, const __int16 *))ms_dct_8x8_inv_16s_c1r_generic;
  while ( *v8 != (CpuFeatures & *v8) )
  {
    --v10;
    v8 -= 4;
    if ( v8 <= ms_dct_8x8_inv_16s_c1r_namespace::table )
      goto LABEL_6;
  }
  v10 *= 2;
  v9 = (void (*)(__int16 *, __int64, const __int16 *))*(&funcs_14000F722 + v10);
  ms_dct_8x8_inv_16s_c1r_namespace::pProcPointer = v9;
LABEL_6:
  ((void (__fastcall *)(ms_dct_8x8_inv_16s_c1r_namespace *, __int16 *, __int64, __int64))v9)(this, a2, v6, v10);
}


// ==================== 0x14000f730: ?proc_init@ms_dct_8x8_inv_2x2_16s_namespace@@YAXPEAF@Z ====================
void __fastcall ms_dct_8x8_inv_2x2_16s_namespace::proc_init(
        ms_dct_8x8_inv_2x2_16s_namespace *this,
        __int16 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  int CpuFeatures; // r10d
  _DWORD *v5; // r8
  void (*v6)(__int16 *); // rax
  __int64 v7; // rdx

  CpuFeatures = GetCpuFeatures(this, a2, a3, this);
  v5 = &unk_140012190;
  v6 = (void (*)(__int16 *))ms_dct_8x8_inv_2x2_16s_generic;
  v7 = 1;
  ms_dct_8x8_inv_2x2_16s_namespace::pProcPointer = (void (*)(__int16 *))ms_dct_8x8_inv_2x2_16s_generic;
  while ( *v5 != (CpuFeatures & *v5) )
  {
    --v7;
    v5 -= 4;
    if ( v5 <= ms_dct_8x8_inv_2x2_16s_namespace::table )
      goto LABEL_6;
  }
  v7 *= 2;
  v6 = (void (*)(__int16 *))*(&funcs_14000F78F + v7);
  ms_dct_8x8_inv_2x2_16s_namespace::pProcPointer = v6;
LABEL_6:
  ((void (__fastcall *)(__int64, __int64))v6)(v3, v7);
}


// ==================== 0x14000f7a0: ?proc_init@ms_dct_8x8_inv_4x4_16s_namespace@@YAXPEAF@Z ====================
void __fastcall ms_dct_8x8_inv_4x4_16s_namespace::proc_init(
        ms_dct_8x8_inv_4x4_16s_namespace *this,
        __int16 *a2,
        __int64 a3)
{
  __int64 v3; // r9
  int CpuFeatures; // r10d
  _DWORD *v5; // r8
  void (*v6)(__int16 *); // rax
  __int64 v7; // rdx

  CpuFeatures = GetCpuFeatures(this, a2, a3, this);
  v5 = &unk_140012150;
  v6 = (void (*)(__int16 *))ms_dct_8x8_inv_4x4_16s_generic;
  v7 = 1;
  ms_dct_8x8_inv_4x4_16s_namespace::pProcPointer = (void (*)(__int16 *))ms_dct_8x8_inv_4x4_16s_generic;
  while ( *v5 != (CpuFeatures & *v5) )
  {
    --v7;
    v5 -= 4;
    if ( v5 <= ms_dct_8x8_inv_4x4_16s_namespace::table )
      goto LABEL_6;
  }
  v7 *= 2;
  v6 = (void (*)(__int16 *))*(&funcs_14000F7FF + v7);
  ms_dct_8x8_inv_4x4_16s_namespace::pProcPointer = v6;
LABEL_6:
  ((void (__fastcall *)(__int64, __int64))v6)(v3, v7);
}


// ==================== 0x14000f810: ms_dct_8x8_inv_16s_c1r_generic ====================
// attributes: thunk
__int64 __fastcall ms_dct_8x8_inv_16s_c1r_generic(__int64 a1, __int64 a2, __int64 a3)
{
  return `anonymous namespace'::ms_dct_8x8_inv_16s_template<short>(a1, a2, a3);
}


// ==================== 0x14000f820: ms_dct_8x8_inv_16s_c1r_sse2 ====================
__int64 __fastcall ms_dct_8x8_inv_16s_c1r_sse2(__m128i *a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm9
  __m128i v7; // xmm7
  __m128i v8; // xmm2
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  __m128i v12; // xmm2
  __m128i v13; // xmm1
  __m128i v14; // xmm15
  __m128i v15; // xmm8
  __m128i v16; // xmm15
  __m128i v17; // xmm1
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm7
  __m128i v21; // xmm9
  __m128i v22; // xmm15
  __m128i v23; // xmm2
  __m128i v24; // xmm14
  __m128i v25; // xmm1
  __m128i v26; // xmm14
  __m128i v27; // xmm2
  __m128i v28; // xmm14
  __m128i v29; // xmm1
  __m128i v30; // xmm13
  __m128i v31; // xmm8
  __m128i v32; // xmm13
  __m128i v33; // xmm1
  __m128i v34; // xmm3
  __m128i v35; // xmm4
  __m128i v36; // xmm9
  __m128i v37; // xmm7
  __m128i v38; // xmm13
  __m128i v39; // xmm2
  __m128i v40; // xmm10
  __m128i v41; // xmm1
  __m128i v42; // xmm10
  __m128i v43; // xmm2
  __m128i v44; // xmm10
  __m128i v45; // xmm1
  __m128i v46; // xmm12
  __m128i v47; // xmm8
  __m128i v48; // xmm12
  __m128i v49; // xmm1
  __m128i v50; // xmm4
  __m128i v51; // xmm3
  __m128i v52; // xmm9
  __m128i v53; // xmm12
  __m128i v54; // xmm7
  __m128i v55; // xmm2
  __m128i v56; // xmm11
  __m128i v57; // xmm11
  __m128i v58; // xmm1
  __m128i v59; // xmm8
  __m128i v60; // xmm2
  __m128i v61; // xmm3
  __m128i v62; // xmm12
  __m128i v63; // xmm1
  __m128i v64; // xmm0
  __m128i v65; // xmm10
  __m128i v66; // xmm6
  __m128i v67; // xmm4
  __m128i v68; // xmm13
  __m128i v69; // xmm4
  __m128i v70; // xmm9
  __m128i v71; // xmm11
  __m128i v72; // xmm2
  __m128i v73; // xmm4
  __m128i v74; // xmm3
  __m128i v75; // xmm0
  __m128i v76; // xmm2
  __m128i v77; // xmm8
  __m128i v78; // xmm7
  __m128i v79; // xmm5
  __m128i v80; // xmm4
  __m128i v81; // xmm2
  __m128i v82; // xmm3
  __m128i v84; // [rsp+0h] [rbp-B8h]

  v3 = *(__m128i *)(a3 + 64);
  v4 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(*(__m128i *)a3, 221), 221);
  v5 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(*(__m128i *)a3, 136), 136);
  v6 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v3, 136), 136);
  v7 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v3, 221), 221);
  v8 = _mm_add_epi32(
         _mm_shuffle_epi32(_mm_madd_epi16(v4, (__m128i)xmmword_140016DC0), 78),
         _mm_madd_epi16((__m128i)xmmword_140016DB0, v4));
  v9 = _mm_add_epi32(
         _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016D90, v5), (__m128i)xmmword_140016E70),
         _mm_shuffle_epi32(_mm_madd_epi16(v5, (__m128i)xmmword_140016DA0), 78));
  v10 = _mm_sub_epi32(v9, v8);
  v11 = _mm_add_epi32(v9, v8);
  v12 = *(__m128i *)(a3 + 112);
  v84 = _mm_packs_epi32(_mm_srai_epi32(v11, 0xBu), _mm_srai_epi32(v10, 0xBu));
  v13 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v7, (__m128i)xmmword_140016DC0), 78),
          _mm_madd_epi16((__m128i)xmmword_140016DB0, v7));
  v14 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016D90, v6), (__m128i)xmmword_140016D70),
          _mm_shuffle_epi32(_mm_madd_epi16(v6, (__m128i)xmmword_140016DA0), 78));
  v15 = _mm_sub_epi32(v14, v13);
  v16 = _mm_add_epi32(v14, v13);
  v17 = *(__m128i *)(a3 + 16);
  v18 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v17, 221), 221);
  v19 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v17, 136), 136);
  v20 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v12, 221), 221);
  v21 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v12, 136), 136);
  v22 = _mm_packs_epi32(_mm_srai_epi32(v16, 0xBu), _mm_srai_epi32(v15, 0xBu));
  v23 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v18, (__m128i)xmmword_140016ED0), 78),
          _mm_madd_epi16((__m128i)xmmword_140016EC0, v18));
  v24 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016EA0, v19), (__m128i)xmmword_140016DF0),
          _mm_shuffle_epi32(_mm_madd_epi16(v19, (__m128i)xmmword_140016EB0), 78));
  v25 = _mm_srai_epi32(_mm_sub_epi32(v24, v23), 0xBu);
  v26 = _mm_add_epi32(v24, v23);
  v27 = *(__m128i *)(a3 + 80);
  v28 = _mm_packs_epi32(_mm_srai_epi32(v26, 0xBu), v25);
  v29 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v20, (__m128i)xmmword_140016ED0), 78),
          _mm_madd_epi16((__m128i)xmmword_140016EC0, v20));
  v30 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016EA0, v21), (__m128i)xmmword_140016F90),
          _mm_shuffle_epi32(_mm_madd_epi16(v21, (__m128i)xmmword_140016EB0), 78));
  v31 = _mm_sub_epi32(v30, v29);
  v32 = _mm_add_epi32(v30, v29);
  v33 = *(__m128i *)(a3 + 48);
  v34 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v33, 221), 221);
  v35 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v33, 136), 136);
  v36 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v27, 136), 136);
  v37 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v27, 221), 221);
  v38 = _mm_packs_epi32(_mm_srai_epi32(v32, 0xBu), _mm_srai_epi32(v31, 0xBu));
  v39 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v34, (__m128i)xmmword_140016F60), 78),
          _mm_madd_epi16((__m128i)xmmword_140016F50, v34));
  v40 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016F30, v35), (__m128i)xmmword_140016E20),
          _mm_shuffle_epi32(_mm_madd_epi16(v35, (__m128i)xmmword_140016F40), 78));
  v41 = _mm_srai_epi32(_mm_sub_epi32(v40, v39), 0xBu);
  v42 = _mm_add_epi32(v40, v39);
  v43 = *(__m128i *)(a3 + 96);
  v44 = _mm_packs_epi32(_mm_srai_epi32(v42, 0xBu), v41);
  v45 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v37, (__m128i)xmmword_140016F60), 78),
          _mm_madd_epi16((__m128i)xmmword_140016F50, v37));
  v46 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016F30, v36), (__m128i)xmmword_140016E30),
          _mm_shuffle_epi32(_mm_madd_epi16(v36, (__m128i)xmmword_140016F40), 78));
  v47 = _mm_sub_epi32(v46, v45);
  v48 = _mm_add_epi32(v46, v45);
  v49 = *(__m128i *)(a3 + 32);
  v50 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v49, 136), 136);
  v51 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v49, 221), 221);
  v52 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v43, 136), 136);
  v53 = _mm_packs_epi32(_mm_srai_epi32(v48, 0xBu), _mm_srai_epi32(v47, 0xBu));
  v54 = _mm_shufflehi_epi16(_mm_shufflelo_epi16(v43, 221), 221);
  v55 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v51, (__m128i)xmmword_140016D60), 78),
          _mm_madd_epi16((__m128i)xmmword_140016D50, v51));
  v56 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016D30, v50), (__m128i)xmmword_140016D80),
          _mm_shuffle_epi32(_mm_madd_epi16(v50, (__m128i)xmmword_140016D40), 78));
  v57 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v56, v55), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v56, v55), 0xBu));
  v58 = _mm_add_epi32(
          _mm_shuffle_epi32(_mm_madd_epi16(v54, (__m128i)xmmword_140016D60), 78),
          _mm_madd_epi16((__m128i)xmmword_140016D50, v54));
  v59 = _mm_add_epi32(
          _mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016D30, v52), (__m128i)xmmword_140016EE0),
          _mm_shuffle_epi32(_mm_madd_epi16(v52, (__m128i)xmmword_140016D40), 78));
  v60 = _mm_adds_epi16(_mm_adds_epi16(_mm_mulhi_epi16(v53, (__m128i)xmmword_140016F00), v53), v44);
  v61 = _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v59, v58), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v59, v58), 0xBu));
  v62 = _mm_subs_epi16(v53, _mm_adds_epi16(_mm_mulhi_epi16(v44, (__m128i)xmmword_140016F00), v44));
  v63 = _mm_subs_epi16(_mm_mulhi_epi16(v28, (__m128i)xmmword_140016E50), v38);
  v64 = _mm_subs_epi16(v63, v62);
  v65 = _mm_shufflehi_epi16(_mm_adds_epi16(v63, v62), 27);
  v66 = _mm_adds_epi16(_mm_mulhi_epi16(v61, (__m128i)xmmword_140016E60), v57);
  v67 = _mm_adds_epi16(_mm_mulhi_epi16(v38, (__m128i)xmmword_140016E50), v28);
  v68 = _mm_adds_epi16(v67, v60);
  v69 = _mm_subs_epi16(v67, v60);
  v70 = _mm_shufflehi_epi16(v68, 27);
  v71 = _mm_subs_epi16(_mm_mulhi_epi16(v57, (__m128i)xmmword_140016E60), v61);
  v72 = _mm_adds_epi16(v64, v69);
  v73 = _mm_subs_epi16(v69, v64);
  v74 = _mm_adds_epi16(v84, v22);
  v75 = _mm_adds_epi16(_mm_mulhi_epi16(v72, (__m128i)xmmword_140016EF0), v72);
  v76 = _mm_subs_epi16(v84, v22);
  v77 = _mm_shufflehi_epi16(v75, 27);
  v78 = _mm_shufflehi_epi16(_mm_adds_epi16(v76, v71), 27);
  v79 = _mm_adds_epi16(_mm_mulhi_epi16(v73, (__m128i)xmmword_140016EF0), v73);
  v80 = _mm_shufflehi_epi16(_mm_adds_epi16(v74, v66), 27);
  v81 = _mm_subs_epi16(v76, v71);
  *a1 = _mm_srai_epi16(_mm_adds_epi16(v80, v70), 6u);
  *(__m128i *)((char *)a1 + 2 * a2) = _mm_srai_epi16(_mm_adds_epi16(v78, v77), 6u);
  v82 = _mm_shufflehi_epi16(_mm_subs_epi16(v74, v66), 27);
  *(__m128i *)((char *)a1 + 4 * a2) = _mm_srai_epi16(_mm_shufflehi_epi16(_mm_adds_epi16(v81, v79), 27), 6u);
  *(__m128i *)((char *)a1 + 10 * a2) = _mm_shufflehi_epi16(_mm_srai_epi16(_mm_subs_epi16(v81, v79), 6u), 27);
  *(__m128i *)((char *)a1 + 14 * a2) = _mm_srai_epi16(_mm_subs_epi16(v80, v70), 6u);
  *(__m128i *)((char *)a1 + 6 * a2) = _mm_srai_epi16(_mm_adds_epi16(v82, v65), 6u);
  *(__m128i *)((char *)a1 + 8 * a2) = _mm_srai_epi16(_mm_subs_epi16(v82, v65), 6u);
  *(__m128i *)((char *)a1 + 12 * a2) = _mm_srai_epi16(_mm_subs_epi16(v78, v77), 6u);
  return 3 * a2;
}


// ==================== 0x14000fe40: ms_dct_8x8_inv_2x2_16s_generic ====================
__int64 __fastcall ms_dct_8x8_inv_2x2_16s_generic(__int64 a1)
{
  __int16 *v2; // rbx
  __int64 i; // rdi
  int v4; // eax
  int v5; // ecx
  int v6; // r10d
  int v7; // edx
  __int64 v8; // rbx
  __int16 *v9; // r11
  int v10; // eax
  int v11; // edx
  int v12; // r10d
  int v13; // ecx
  __int64 result; // rax

  v2 = (__int16 *)(a1 + 16);
  for ( i = 2; i != 0; --i )
  {
    v4 = *v2;
    v5 = 5793 * ((32138 * v4 + 2048) >> 12);
    v6 = 5793 * ((6393 * v4 + 2048) >> 12);
    v7 = *(v2 - 8) << 15;
    *(v2 - 8) = (v7 + v5 + 2048) >> 12;
    v2[48] = (v7 - v5 + 2048) >> 12;
    *v2++ = (v7 + 38531 * v4 + 2048) >> 12;
    v2[39] = (v7 - 38531 * v4 + 2048) >> 12;
    v2[7] = (v7 + 25745 * v4 + 2048) >> 12;
    v2[31] = (v7 - 25745 * v4 + 2048) >> 12;
    v2[23] = (v7 - v6 + 2048) >> 12;
    v2[15] = (v7 + v6 + 2048) >> 12;
  }
  v8 = 8;
  v9 = (__int16 *)(a1 + 2);
  do
  {
    v10 = *v9;
    v11 = 5793 * ((32138 * v10 + 2048) >> 12);
    v12 = 5793 * ((6393 * v10 + 2048) >> 12);
    v13 = *(v9 - 1) << 15;
    *(v9 - 1) = (v13 + v11 + 0x100000) >> 21;
    v9[6] = (v13 - v11 + 0x100000) >> 21;
    *v9 = (v13 + 38531 * v10 + 0x100000) >> 21;
    v9 += 8;
    *(v9 - 3) = (v13 - 38531 * v10 + 0x100000) >> 21;
    *(v9 - 7) = (v13 + 25745 * v10 + 0x100000) >> 21;
    *(v9 - 4) = (v13 - 25745 * v10 + 0x100000) >> 21;
    result = (unsigned int)((v13 + v12 + 0x100000) >> 21);
    *(v9 - 5) = (v13 - v12 + 0x100000) >> 21;
    *(v9 - 6) = result;
    --v8;
  }
  while ( v8 != 0 );
  return result;
}


// ==================== 0x140010010: ms_dct_8x8_inv_2x2_16s_sse2 ====================
void __fastcall ms_dct_8x8_inv_2x2_16s_sse2(__m128i *a1)
{
  __m128i v1; // xmm1
  __m128i v2; // xmm8
  __m128i v3; // xmm1
  __m128i v4; // xmm3
  __m128i v5; // xmm6
  __m128i v6; // xmm9
  __m128i v7; // xmm4
  __m128i v8; // xmm0
  __m128i v9; // xmm3
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  __m128i v12; // xmm5
  __m128i v13; // xmm7
  __m128i v14; // xmm1
  __m128i v15; // xmm0

  v1 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1->m128i_i32[0]), 0);
  v2 = _mm_packs_epi32(
         _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016F70, v1), (__m128i)xmmword_140016E70), 0xBu),
         _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(v1, (__m128i)xmmword_140016F80), (__m128i)xmmword_140016E70), 0xBu));
  v3 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1].m128i_u32[0]), 0);
  v4 = _mm_adds_epi16(v2, (__m128i)xmmword_140016E40);
  v5 = _mm_subs_epi16(v2, (__m128i)xmmword_140016E40);
  v6 = _mm_packs_epi32(
         _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16((__m128i)xmmword_140016E00, v3), (__m128i)xmmword_140016DF0), 0xBu),
         _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(v3, (__m128i)xmmword_140016E10), (__m128i)xmmword_140016DF0), 0xBu));
  v7 = _mm_mulhi_epi16(v6, (__m128i)xmmword_140016E50);
  v8 = _mm_srai_epi16(_mm_adds_epi16(v4, v6), 6u);
  v9 = _mm_srai_epi16(_mm_subs_epi16(v4, v6), 6u);
  v10 = _mm_subs_epi16(v6, v7);
  v11 = _mm_adds_epi16(v7, v6);
  v12 = _mm_adds_epi16(_mm_mulhi_epi16(v10, (__m128i)xmmword_140016EF0), v10);
  v13 = _mm_adds_epi16(_mm_mulhi_epi16(v11, (__m128i)xmmword_140016EF0), v11);
  v14 = _mm_srai_epi16(_mm_subs_epi16(v2, v12), 6u);
  *a1 = v8;
  if ( ((unsigned __int8)a1 & 0xF) != 0 )
  {
    a1[3] = _mm_srai_epi16(_mm_adds_epi16(v7, v5), 6u);
    a1[2] = _mm_srai_epi16(_mm_adds_epi16(v12, v2), 6u);
    v15 = _mm_srai_epi16(_mm_adds_epi16(v13, v2), 6u);
    a1[6] = _mm_srai_epi16(_mm_subs_epi16(v2, v13), 6u);
    a1[7] = v9;
    a1[4] = _mm_srai_epi16(_mm_subs_epi16(v5, v7), 6u);
  }
  else
  {
    a1[7] = v9;
    a1[3] = _mm_srai_epi16(_mm_adds_epi16(v7, v5), 6u);
    a1[2] = _mm_srai_epi16(_mm_adds_epi16(v12, v2), 6u);
    a1[4] = _mm_srai_epi16(_mm_subs_epi16(v5, v7), 6u);
    v15 = _mm_srai_epi16(_mm_adds_epi16(v13, v2), 6u);
    a1[6] = _mm_srai_epi16(_mm_subs_epi16(v2, v13), 6u);
  }
  a1[5] = v14;
  a1[1] = v15;
}


// ==================== 0x140010220: ms_dct_8x8_inv_4x4_16s_generic ====================
__int64 __fastcall ms_dct_8x8_inv_4x4_16s_generic(__int64 a1)
{
  __int16 *v2; // r14
  __int64 i; // r15
  int v4; // eax
  int v5; // r9d
  int v6; // r10d
  int v7; // eax
  int v8; // r11d
  int v9; // esi
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  int v13; // r10d
  int v14; // edi
  int v15; // esi
  int v16; // eax
  int v17; // ebx
  int v18; // r8d
  int v19; // ecx
  int v20; // r11d
  __int64 v21; // r14
  __int16 *v22; // rbp
  int v23; // eax
  int v24; // r9d
  int v25; // r10d
  int v26; // eax
  int v27; // r11d
  int v28; // esi
  int v29; // r8d
  int v30; // r9d
  int v31; // eax
  int v32; // r10d
  int v33; // edi
  int v34; // esi
  int v35; // eax
  int v36; // ebx
  int v37; // r8d
  int v38; // ecx
  int v39; // r11d
  __int64 result; // rax

  v2 = (__int16 *)(a1 + 16);
  for ( i = 4; i != 0; --i )
  {
    v4 = *v2;
    v5 = 32138 * v4;
    v6 = 6393 * v4;
    v7 = v2[16];
    v8 = *(v2 - 8) << 15;
    v9 = v5 - 27246 * v7;
    v10 = v6 - -18205 * v7;
    v11 = 5793 * ((27246 * v7 + v5 + 2048) >> 12);
    v12 = (-18205 * v7 + v6 + 2048) >> 12;
    v13 = v10 + v9;
    v14 = 5793 * v12;
    v15 = v9 - v10;
    v16 = v2[8];
    v17 = v8 - 42813 * v16;
    v18 = 42813 * v16 + v8;
    v19 = 17734 * v16 + v8;
    v20 = v8 - 17734 * v16;
    *(v2 - 8) = (v11 + v18 + 2048) >> 12;
    *v2 = (v13 + v19 + 2048) >> 12;
    v2[48] = (v18 - v11 + 2048) >> 12;
    v2[8] = (v15 + v20 + 2048) >> 12;
    v2[40] = (v19 - v13 + 2048) >> 12;
    ++v2;
    v2[23] = (v17 - v14 + 2048) >> 12;
    v2[31] = (v20 - v15 + 2048) >> 12;
    v2[15] = (v14 + v17 + 2048) >> 12;
  }
  v21 = 8;
  v22 = (__int16 *)(a1 + 2);
  do
  {
    v23 = *v22;
    v24 = 32138 * v23;
    v25 = 6393 * v23;
    v26 = v22[2];
    v27 = *(v22 - 1) << 15;
    v28 = v24 - 27246 * v26;
    v29 = v25 - -18205 * v26;
    v30 = 5793 * ((27246 * v26 + v24 + 2048) >> 12);
    v31 = (-18205 * v26 + v25 + 2048) >> 12;
    v32 = v29 + v28;
    v33 = 5793 * v31;
    v34 = v28 - v29;
    v35 = v22[1];
    v36 = v27 - 42813 * v35;
    v37 = 42813 * v35 + v27;
    v38 = 17734 * v35 + v27;
    v39 = v27 - 17734 * v35;
    *(v22 - 1) = (v30 + v37 + 0x100000) >> 21;
    *v22 = (v32 + v38 + 0x100000) >> 21;
    v22[6] = (v37 - v30 + 0x100000) >> 21;
    v22[1] = (v34 + v39 + 0x100000) >> 21;
    v22[5] = (v38 - v32 + 0x100000) >> 21;
    v22 += 8;
    result = (unsigned int)((v33 + v36 + 0x100000) >> 21);
    *(v22 - 5) = (v36 - v33 + 0x100000) >> 21;
    *(v22 - 4) = (v39 - v34 + 0x100000) >> 21;
    *(v22 - 6) = result;
    --v21;
  }
  while ( v21 != 0 );
  return result;
}


// ==================== 0x1400104a0: ms_dct_8x8_inv_4x4_16s_sse2 ====================
_UNKNOWN **__fastcall ms_dct_8x8_inv_4x4_16s_sse2(__m128i *a1)
{
  __m128i v2; // xmm1
  __m128i v3; // xmm0
  __m128i v4; // xmm4
  __m128i v5; // xmm3
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm1
  __m128i v9; // xmm4
  __m128i v10; // xmm2
  __m128i v11; // xmm9
  __m128i v12; // xmm10
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm3
  __m128i v17; // xmm2
  __m128i v18; // xmm6
  __m128i v19; // xmm3
  __m128i v20; // xmm0
  __m128i v21; // xmm8
  __m128i v22; // xmm7
  __m128i v23; // xmm2
  __m128i v24; // xmm1
  __m128i v25; // xmm0
  __m128i v26; // xmm7
  __m128i v27; // xmm10
  __m128i v28; // xmm1
  __m128i v29; // xmm3
  __m128i v30; // xmm4
  __m128i v31; // xmm5
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm3
  __m128i v35; // xmm8
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v2 = _mm_loadl_epi64(a1 + 1);
  v3 = _mm_loadl_epi64(a1 + 3);
  v4.m128i_i64[0] = _mm_shufflelo_epi16(v3, 136).m128i_u64[0];
  v5.m128i_i64[0] = _mm_shufflelo_epi16(v2, 136).m128i_u64[0];
  v5.m128i_i64[1] = v5.m128i_i64[0];
  v6.m128i_i64[0] = _mm_shufflelo_epi16(v2, 221).m128i_u64[0];
  v2.m128i_i64[0] = _mm_shufflelo_epi16(v3, 221).m128i_u64[0];
  v4.m128i_i64[1] = v4.m128i_i64[0];
  v7 = _mm_add_epi32(_mm_madd_epi16(v5, (__m128i)xmmword_140016FA0), (__m128i)xmmword_140016DF0);
  v2.m128i_i64[1] = v2.m128i_i64[0];
  v8 = _mm_madd_epi16(v2, (__m128i)xmmword_140016DE0);
  v6.m128i_i64[1] = v6.m128i_i64[0];
  v9 = _mm_add_epi32(_mm_madd_epi16(v4, (__m128i)xmmword_140016DD0), (__m128i)xmmword_140016E20);
  v10 = _mm_madd_epi16(v6, (__m128i)xmmword_140016FB0);
  v11 = _mm_shufflehi_epi16(
          _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v7, v10), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v7, v10), 0xBu)),
          27);
  a1[1] = v11;
  v12 = _mm_shufflehi_epi16(
          _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v9, v8), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v9, v8), 0xBu)),
          27);
  a1[3] = v12;
  v13 = _mm_loadl_epi64(a1);
  v14 = _mm_loadl_epi64(a1 + 2);
  v9.m128i_i64[0] = _mm_shufflelo_epi16(v14, 136).m128i_u64[0];
  v7.m128i_i64[0] = _mm_shufflelo_epi16(v13, 136).m128i_u64[0];
  v10.m128i_i64[0] = _mm_shufflelo_epi16(v13, 221).m128i_u64[0];
  v13.m128i_i64[0] = _mm_shufflelo_epi16(v14, 221).m128i_u64[0];
  v7.m128i_i64[1] = v7.m128i_i64[0];
  v9.m128i_i64[1] = v9.m128i_i64[0];
  v13.m128i_i64[1] = v13.m128i_i64[0];
  v15 = _mm_madd_epi16(v13, (__m128i)xmmword_140016E90);
  v16 = _mm_add_epi32(_mm_madd_epi16(v7, (__m128i)xmmword_140016F10), (__m128i)xmmword_140016E70);
  v10.m128i_i64[1] = v10.m128i_i64[0];
  v17 = _mm_madd_epi16(v10, (__m128i)xmmword_140016F20);
  v18 = _mm_shufflehi_epi16(
          _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v16, v17), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v16, v17), 0xBu)),
          27);
  v19 = _mm_subs_epi16(v11, v12);
  v20 = _mm_add_epi32(_mm_madd_epi16(v9, (__m128i)xmmword_140016E80), (__m128i)xmmword_140016D80);
  v21 = _mm_shufflehi_epi16(
          _mm_packs_epi32(_mm_srai_epi32(_mm_add_epi32(v20, v15), 0xBu), _mm_srai_epi32(_mm_sub_epi32(v20, v15), 0xBu)),
          27);
  a1[2] = v21;
  *a1 = v18;
  v22 = _mm_mulhi_epi16(v11, (__m128i)xmmword_140016E50);
  v23 = _mm_mulhi_epi16(v21, (__m128i)xmmword_140016E60);
  v24 = _mm_adds_epi16(_mm_mulhi_epi16(v12, (__m128i)xmmword_140016F00), v12);
  v25 = _mm_adds_epi16(v24, v22);
  v26 = _mm_subs_epi16(v22, v24);
  v27 = _mm_adds_epi16(v12, v11);
  v28 = _mm_adds_epi16(v25, v19);
  v29 = _mm_subs_epi16(v19, v25);
  v30 = _mm_adds_epi16(v18, v23);
  v31 = _mm_subs_epi16(v18, v23);
  v32 = _mm_adds_epi16(_mm_mulhi_epi16(v28, (__m128i)xmmword_140016EF0), v28);
  a1[1] = _mm_srai_epi16(_mm_adds_epi16(v32, v30), 6u);
  v33 = _mm_adds_epi16(_mm_mulhi_epi16(v29, (__m128i)xmmword_140016EF0), v29);
  v34 = _mm_subs_epi16(v18, v21);
  v35 = _mm_adds_epi16(v21, v18);
  a1[2] = _mm_srai_epi16(_mm_adds_epi16(v33, v31), 6u);
  a1[3] = _mm_srai_epi16(_mm_adds_epi16(v34, v26), 6u);
  a1[7] = _mm_srai_epi16(_mm_subs_epi16(v35, v27), 6u);
  a1[6] = _mm_srai_epi16(_mm_subs_epi16(v30, v32), 6u);
  a1[5] = _mm_srai_epi16(_mm_subs_epi16(v31, v33), 6u);
  a1[4] = _mm_srai_epi16(_mm_subs_epi16(v34, v26), 6u);
  *a1 = _mm_srai_epi16(_mm_adds_epi16(v27, v35), 6u);
  return &retaddr;
}


// ==================== 0x140010748: GetCpuFeatures ====================
__int64 GetCpuFeatures()
{
  unsigned int v0; // ebx

  v0 = dword_14001A0E8;
  if ( dword_14001A0E8 == -1 )
  {
    _RAX = 1;
    __asm { cpuid }
    if ( (_RCX & 0x18000000) == 0x18000000 )
    {
      __asm { xgetbv }
    }
    else if ( (_RCX & 0x100000) == 0 )
    {
      if ( (_RCX & 0x80000) != 0 )
      {
        v0 = 31;
      }
      else if ( (_RCX & 0x200) != 0 )
      {
        v0 = 15;
      }
      else
      {
        v0 = (4 * (_RCX & 1)) | 3;
      }
      goto LABEL_11;
    }
    v0 = 63;
LABEL_11:
    dword_14001A0E8 = v0;
  }
  return v0;
}


// ==================== 0x1400108ef: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x1400109be: DecodeOneMJPGFrameSecure$catch$3 ====================
__int64 __fastcall DecodeOneMJPGFrameSecure$catch$3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 208) = -2;
  return 0;
}

