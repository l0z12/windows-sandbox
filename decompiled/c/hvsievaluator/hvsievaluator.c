// Binary: hvsievaluator.exe
// Group:  hvsievaluator.c
// Functions: 330

// ==================== 0x140001008: ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$00@@U3@U3@U3@U3@U?$_tlgWrapperByVal@$07@@U4@U4@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U5@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44443AEBU?$_tlgWrapperByVal@$00@@5555AEBU?$_tlgWrapperByVal@$07@@6644444444444AEBU?$_tlgWrapperByRef@$0BA@@@7444444@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<unsigned short> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11)
{
  __int64 v12; // rcx
  __int64 v13; // rax

  v12 = -1;
  if ( *(_QWORD *)a11 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v13) != 0 );
  }
  if ( *(_QWORD *)a5 != 0 )
  {
    do
      ++v12;
    while ( *(_WORD *)(*(_QWORD *)a5 + 2 * v12) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x1400013c0: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const struct _tlgWrapSz<char> *a8,
        const struct _tlgWrapperByVal<4> *a9,
        const struct _tlgWrapSz<char> *a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const struct _tlgWrapSz<char> *a14,
        const struct _tlgWrapperByVal<4> *a15,
        const struct _tlgWrapSz<char> *a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const struct _tlgWrapSz<char> *a19,
        const struct _tlgWrapSz<unsigned short> *a20)
{
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax

  v21 = -1;
  if ( *(_QWORD *)a20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_WORD *)(*(_QWORD *)a20 + 2 * v22) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v23 = -1;
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a19 + v23) != 0 );
  }
  if ( *(_QWORD *)a17 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_WORD *)(*(_QWORD *)a17 + 2 * v24) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(*(_QWORD *)a16 + v25) != 0 );
  }
  if ( *(_QWORD *)a14 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a14 + v26) != 0 );
  }
  if ( *(_QWORD *)a12 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a12 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a10 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a10 + v28) != 0 );
  }
  if ( *(_QWORD *)a8 != 0 )
  {
    do
      ++v21;
    while ( *(_BYTE *)(*(_QWORD *)a8 + v21) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x140001678: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapSz<char> *a7,
        const struct _tlgWrapperByVal<4> *a8,
        const struct _tlgWrapSz<char> *a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const struct _tlgWrapSz<char> *a13,
        const struct _tlgWrapperByVal<4> *a14,
        const struct _tlgWrapSz<char> *a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const struct _tlgWrapSz<char> *a18,
        const struct _tlgWrapSz<unsigned short> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapSz<char> *a22)
{
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax

  v23 = -1;
  if ( *(_QWORD *)a22 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( *(_BYTE *)(*(_QWORD *)a22 + v24) != 0 );
  }
  if ( *(_QWORD *)a19 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_WORD *)(*(_QWORD *)a19 + 2 * v25) != 0 );
  }
  if ( *(_QWORD *)a18 != 0 )
  {
    v26 = -1;
    do
      ++v26;
    while ( *(_BYTE *)(*(_QWORD *)a18 + v26) != 0 );
  }
  if ( *(_QWORD *)a16 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( *(_WORD *)(*(_QWORD *)a16 + 2 * v27) != 0 );
  }
  if ( *(_QWORD *)a15 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_BYTE *)(*(_QWORD *)a15 + v28) != 0 );
  }
  if ( *(_QWORD *)a13 != 0 )
  {
    v29 = -1;
    do
      ++v29;
    while ( *(_BYTE *)(*(_QWORD *)a13 + v29) != 0 );
  }
  if ( *(_QWORD *)a11 != 0 )
  {
    v30 = -1;
    do
      ++v30;
    while ( *(_WORD *)(*(_QWORD *)a11 + 2 * v30) != 0 );
  }
  if ( *(_QWORD *)a9 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(*(_QWORD *)a9 + v31) != 0 );
  }
  if ( *(_QWORD *)a7 != 0 )
  {
    do
      ++v23;
    while ( *(_BYTE *)(*(_QWORD *)a7 + v23) != 0 );
  }
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0);
}


// ==================== 0x140001cd0: `dynamic initializer for 'g_hvsiLock'' ====================
int __fastcall `dynamic initializer for 'g_hvsiLock''(ATL::CComCriticalSection *a1)
{
  int v1; // eax

  v1 = ATL::CComCriticalSection::Init(a1);
  if ( v1 < 0 )
    ATL::AtlThrowImpl(v1);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_hvsiLock'');
}


// ==================== 0x140001d40: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x140001d64: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001d74: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001d90: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001dc0: pre_c_initialization ====================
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
  JUMPOUT(0x140001E60LL);
}


// ==================== 0x140001e70: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x140001e90: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x140001eb0: __scrt_common_main_seh ====================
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


// ==================== 0x140002040: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x140002058: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140002094: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1400020a0: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1400020e4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x140002124: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_140027791 = 1;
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


// ==================== 0x140002164: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_140027790 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1400021EELL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_140027778._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_140027778._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_140027778) != 0 )
    {
      return 0;
    }
    byte_140027790 = 1;
  }
  return 1;
}


// ==================== 0x1400021f8: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( LOWORD(MEMORY[0x140000000].unused) != 23117 )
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


// ==================== 0x140002298: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x1400022c4: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_140027791 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x1400022f4: _onexit ====================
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


// ==================== 0x140002334: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140002354: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x14000238c: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1400024a8: capture_previous_context ====================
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


// ==================== 0x1400025ec: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1400025f8: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x140002604: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140002610: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x140002624: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x14000263c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140002660: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140002670: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140002680: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140002690: __scrt_fastfail ====================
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


// ==================== 0x1400027f8: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140002804: __scrt_is_managed_app ====================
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


// ==================== 0x14000285c: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140002870: __scrt_unhandled_exception_filter ====================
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
      JUMPOUT(0x1400028CALL);
    }
  }
  return 0;
}


// ==================== 0x14000298c: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1400029b4: __isa_available_init ====================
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


// ==================== 0x140002b68: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x140002b7c: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x140002ba6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x140002bb2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x140002bbe: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x140002bca: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x140002bd6: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x140002bee: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x140002bfa: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x140002c06: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140002c12: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x140002c1e: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x140002c2a: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x140002c36: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x140002c42: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x140002c4e: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x140002c5a: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x140002c66: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x140002c72: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x140002c7e: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x140002c8a: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x140002c96: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x140002ca2: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x140002cae: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x140002cc0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x140002ccc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x140002cd8: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x140002ce4: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002cf0: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x140002cfc: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x140002d08: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140002d14: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x140002d20: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x140002d2c: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x140002d38: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x140002d44: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x140002d5c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x140002d68: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x140002d74: _vsnwprintf ====================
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


// ==================== 0x140002de0: ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

  if ( LODWORD(Context->Ptr) != 0 )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    if ( LODWORD(Context->Ptr) != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)Context, v5);
      LOBYTE(Context[3].Ptr) = 0;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}


// ==================== 0x140002e40: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140002e70: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140002ea0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140002f20: ?<lambda_invoker_cdecl>@<lambda_93257ff55027f938f9cf069866a61891>@@CA@XZ ====================
void __fastcall <lambda_93257ff55027f938f9cf069866a61891>::<lambda_invoker_cdecl>()
{
  BOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = false;
  if ( InitOnceBeginInitialize(&`WdagEvaluatorProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && !v0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}


// ==================== 0x140002f80: ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_1400276D0 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x140002fe0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140003080: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x14000308c: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z ====================
__int64 __fastcall std::operator+<unsigned short>(__int64 a1, char *a2, void **a3)
{
  void **v3; // rdi
  unsigned __int64 v4; // rsi
  void *v7; // r8
  bool v8; // cc
  char *v9; // r12
  __int64 v10; // r14

  v3 = a3;
  v4 = -1;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] != 0 );
  v7 = a3[2];
  if ( v4 > (_BYTE *)v3[3] - (_BYTE *)v7 )
  {
    v3 = (void **)std::wstring::_Reallocate_grow_by<<lambda_156f8c05752017390d6185e99ef4c093>,unsigned __int64,unsigned short const *,unsigned __int64>(
                    v3,
                    a2,
                    v4);
  }
  else
  {
    v8 = (unsigned __int64)v3[3] <= 7;
    v3[2] = (char *)v7 + v4;
    v9 = (char *)v3;
    if ( !v8 )
      v9 = (char *)*v3;
    if ( &a2[2 * v4] <= v9 || a2 > &v9[2 * (_QWORD)v7] )
    {
      v10 = v4;
    }
    else if ( v9 > a2 )
    {
      v10 = (v9 - a2) >> 1;
    }
    else
    {
      v10 = 0;
    }
    memmove_0(&v9[2 * v4], v9, 2LL * (_QWORD)v7 + 2);
    memcpy_0(v9, a2, 2 * v10);
    memcpy_0(&v9[2 * v10], &a2[2 * v10 + 2 * v4], 2 * (v4 - v10));
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v3;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v3 + 1);
  v3[2] = nullptr;
  v3[3] = (void *)7;
  *(_WORD *)v3 = 0;
  return a1;
}


// ==================== 0x1400031c8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1400031d4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003218: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003250: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x14000327c: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x140003300: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v9; // edx
  DWORD LastError; // ebx
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  wil::details *v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v14, v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v9);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v11, v13, a6, v18, nullptr, v16, v17);
  return LastError;
}


// ==================== 0x1400033cc: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003424: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003484: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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

  v8 = wil::details::ResultStatus::FromResult(v18, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x1400034e4: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const char *v9; // r9
  __int64 v10; // xmm0_8
  unsigned int v11; // r8d
  wil::details *v12; // r10
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)(unsigned int)v9, v11, v9, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x14000353c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1400037d0: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  bool v19; // zf
  char v20; // bl
  const struct wil::FailureInfo *v21; // rdx
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  int v23; // [rsp+24h] [rbp-DCh]
  int v24; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  const char *v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+64h] [rbp-9Ch]
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int128 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int128 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v40; // [rsp+A8h] [rbp-58h]
  wil::details *v41; // [rsp+B0h] [rbp-50h]
  char v42[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2064]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v10 = (int)a2;
  v12 = g_pfnThrowPlatformException != 0;
  memset_0(&v22, 0, 0x98u);
  OutputString[0] = 0;
  v42[0] = 0;
  v24 = *a7;
  v25 = a7[1];
  v13 = wil::details::RecordException((wil::details *)(unsigned int)v24, (int)a7);
  v22 = 0;
  v14 = 0;
  if ( *(_DWORD *)(v15 + 8) == 1 )
    v14 = 8;
  v23 = v14;
  v26 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v27 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v31 = "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h";
  v32 = v10;
  v33 = v13;
  v29 = 0;
  v30 = 0;
  v40 = a6;
  v41 = this;
  v34 = 0;
  v37 = 0;
  v38 = 0;
  v35 = 0;
  v36 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v22);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v22, v42, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v22);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v12 && (v23 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v22);
  if ( v24 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v17);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v20 = 1, (v23 & 2) != 0) )
  {
    v20 = 0;
  }
  if ( v12 || v20 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v22, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v22, v18);
    if ( v20 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v22, 0, 0);
  }
  if ( ((v23 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  if ( (v23 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v22, v16);
  if ( v12 )
    ((void (__fastcall *)(int *, WCHAR *))g_pfnThrowPlatformException)(&v22, OutputString);
  wil::ThrowResultException((wil *)&v22, v16);
  wil::details::WilFailFast((wil::details *)&v22, v21);
}


// ==================== 0x140003a9c: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003d5c: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003e78: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v12; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v15[0] = v7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v10, (void *)(unsigned int)v8, v9, v8, v12, a6, v15, nullptr, v13, v14);
  return v7;
}


// ==================== 0x140003ee4: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x140003f6c: ??$_Construct@$00PEAG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEAG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rbx
  size_t v8; // rcx
  void *v9; // rax
  _QWORD *v10; // rsi
  size_t v11; // rbx

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 <= 7 )
  {
    *((_QWORD *)this + 2) = a3;
    v7 = 2 * a3;
    memcpy_0(this, a2, 2 * a3);
    *(_WORD *)((char *)this + v7) = 0;
    return;
  }
  if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v8 = -2;
    goto LABEL_10;
  }
  v3 = a3 | 7;
  if ( (a3 | 7) < 0xA )
    v3 = 10;
  if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v8 = 2 * (v3 + 1);
  if ( v8 >= 0x1000 )
  {
LABEL_10:
    if ( v8 + 39 >= v8 )
    {
      v9 = operator new(v8 + 39);
      if ( v9 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      v10 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v10 - 1) = v9;
      goto LABEL_17;
    }
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v8 != 0 )
    v10 = operator new(v8);
  else
    v10 = nullptr;
LABEL_17:
  *((_QWORD *)this + 2) = a3;
  v11 = 2 * a3;
  *(_QWORD *)this = v10;
  *((_QWORD *)this + 3) = v3;
  memcpy_0(v10, a2, v11);
  *(_WORD *)((char *)v10 + v11) = 0;
}


// ==================== 0x1400040a8: ??$_Reallocate_for@V<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@Z ====================
char **__fastcall std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  char *v14; // rcx
  _QWORD *v15; // rdi
  char *v16; // rcx
  char *v17; // r8

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = a2 | 7;
  if ( v9 <= 0x7FFFFFFFFFFFFFFELL && (v10 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v4 = v10 + v8;
    if ( v9 >= v10 + v8 )
      v4 = v9;
    if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_23:
      __scrt_throw_std_bad_array_new_length();
    v11 = 2 * (v4 + 1);
    if ( v11 < 0x1000 )
    {
      if ( v11 != 0 )
        v15 = operator new(v11);
      else
        v15 = nullptr;
      goto LABEL_15;
    }
  }
  else
  {
    v11 = -2;
  }
  if ( v11 + 39 < v11 )
    goto LABEL_23;
  v12 = operator new(v11 + 39);
  if ( v12 == nullptr )
    goto LABEL_21;
  v15 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v15 - 1) = v12;
LABEL_15:
  a1[3] = (char *)v4;
  a1[2] = (char *)a2;
  memcpy_0(v15, a4, 2 * a2);
  *((_WORD *)v15 + a2) = 0;
  if ( v8 > 7 )
  {
    v16 = *a1;
    if ( 2 * v8 + 2 < 0x1000 )
    {
LABEL_19:
      operator delete(v16);
      goto LABEL_20;
    }
    v17 = *((char **)v16 - 1);
    v13 = 2 * v8 + 41;
    v14 = (char *)(v16 - v17);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v16 = v17;
      goto LABEL_19;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_20:
  *a1 = (char *)v15;
  return a1;
}


// ==================== 0x14000421c: ??$_Reallocate_grow_by@V<lambda_156f8c05752017390d6185e99ef4c093>@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_156f8c05752017390d6185e99ef4c093>@@_KPEBG2@Z ====================
void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_156f8c05752017390d6185e99ef4c093>,unsigned __int64,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Srca,
        __int64 a6)
{
  void *v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v9; // rbp
  char *v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  size_t v18; // r14
  size_t v19; // r8
  char *v20; // r15
  void *v21; // rdi

  v6 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v6 + a2;
  v11 = ((unsigned __int64)v6 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL && (v12 = v9 >> 1, v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1)) )
  {
    v7 = v12 + v9;
    if ( v11 >= v12 + v9 )
      v7 = v11;
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_23:
      __scrt_throw_std_bad_array_new_length();
    v13 = 2 * (v7 + 1);
    if ( v13 < 0x1000 )
    {
      v17 = nullptr;
      if ( v13 != 0 )
        v17 = operator new(v13);
      goto LABEL_14;
    }
  }
  else
  {
    v13 = -2;
  }
  if ( v13 + 39 < v13 )
    goto LABEL_23;
  v14 = operator new(v13 + 39);
  if ( v14 == nullptr )
    goto LABEL_19;
  v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v17 - 1) = v14;
LABEL_14:
  v18 = 2LL * (_QWORD)v6 + 2;
  Src[2] = v10;
  Src[3] = (void *)v7;
  v19 = 2 * a6;
  v20 = (char *)v17 + 2 * a6;
  if ( v9 <= 7 )
  {
    memcpy_0(v17, Srca, v19);
    memcpy_0(v20, Src, v18);
    goto LABEL_21;
  }
  v21 = *Src;
  memcpy_0(v17, Srca, v19);
  memcpy_0(v20, v21, v18);
  if ( 2 * v9 + 2 >= 0x1000 )
  {
    v16 = *((_QWORD *)v21 - 1);
    v15 = 2 * v9 + 41;
    if ( (unsigned __int64)v21 - v16 - 8 <= 0x1F )
    {
      v21 = *((void **)v21 - 1);
      goto LABEL_18;
    }
LABEL_19:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
LABEL_18:
  operator delete(v21);
LABEL_21:
  *Src = v17;
  return Src;
}


// ==================== 0x140005810: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x140005a6c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  void *v12; // rsi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  unsigned int v18; // r8d
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v20; // rcx
  HANDLE v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // r14d
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v41; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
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
  v42 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v42, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v15, v37);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v15, v38);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v42);
  if ( 4 * v42 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v41 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      v31 = v41.m128i_i64[0];
      v23[1] = v6;
      v21 = nullptr;
      v23[2] = v31;
      v32 = v41.m128i_i64[1];
      v41 = 0u;
      *(_DWORD *)v23 = 1;
      hHandle = nullptr;
      v23[3] = v32;
      memset_0((char *)v23 + 34, 0, 0x56u);
      *((_WORD *)v23 + 16) = 88;
      *((_DWORD *)v23 + 9) = 1;
      memset_0(v23 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v24, v39);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x140005e60: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  const char *v17; // r9
  unsigned int v18; // r8d
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v20; // rcx
  HANDLE v21; // rbx
  char *v22; // rax
  char *v23; // rdi
  unsigned int v24; // esi
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v40; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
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
  v41 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v41, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v15, v36);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v15, v37);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v41);
  if ( 4 * v41 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v40 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v40, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      *((_QWORD *)v23 + 2) = v40.m128i_i64[0];
      v31 = v40.m128i_i64[1];
      *((_QWORD *)v23 + 1) = v6;
      v21 = nullptr;
      v40 = 0u;
      *((_QWORD *)v23 + 3) = v31;
      *(_DWORD *)v23 = 1;
      memset_0(v23 + 40, 0, 0x108u);
      *((_QWORD *)v23 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v23 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v23 + 232), 0, 0);
      *((_QWORD *)v23 + 34) = 0;
      *((_QWORD *)v23 + 35) = 0;
      *((_QWORD *)v23 + 36) = 0;
      *((_QWORD *)v23 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v24, v38);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x140006268: ?AtlThrowImpl@ATL@@YAXJ@Z ====================
void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  char pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  ATL::CAtlException::CAtlException((ATL::CAtlException *)&pExceptionObject, a1);
  throw (ATL::CAtlException *)&pExceptionObject;
}


// ==================== 0x140006290: ?CheckDependencyAndUpdateStatus@HvsiEvaluator@@AEAAJKKPEAK@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvsiEvaluator::CheckDependencyAndUpdateStatus(
        HvsiEvaluator *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  char v13; // r13
  int v14; // ebx
  const wchar_t *v15; // r8
  void *v16; // rcx
  HvsiDismSession *v17; // rcx
  bool v18; // zf
  char v19; // al
  char v20; // al
  __int16 v21; // r8
  bool v22; // bl
  char v23; // al
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int16 v28; // r8
  bool v29; // r13
  __int64 v30; // r8
  __int64 v31; // rax
  void *v32; // rcx
  const WCHAR *v33; // r14
  int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rdx
  HvsiEvaluator *v37; // rcx
  int *phkResult; // [rsp+20h] [rbp-E0h]
  struct FEATURE_LOGGED_TRAITS *v40; // [rsp+28h] [rbp-D8h]
  struct FEATURE_LOGGED_TRAITS *v41; // [rsp+28h] [rbp-D8h]
  enum wil_ReportingKind v42; // [rsp+38h] [rbp-C8h]
  enum wil_ReportingKind v43; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v44; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v45; // [rsp+40h] [rbp-C0h]
  bool v46; // [rsp+51h] [rbp-AFh] BYREF
  char v47; // [rsp+52h] [rbp-AEh]
  unsigned int v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v50; // [rsp+5Ch] [rbp-A4h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int WDAGFeatureStateDWORD; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  char v56[8]; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  int v58[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B8h] [rbp-48h]
  int v61; // [rsp+BCh] [rbp-44h]
  unsigned __int16 v62[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  if ( (unsigned __int8)HviIsHypervisorVendorMicrosoft() == 0 )
    goto LABEL_95;
  *(_OWORD *)v58 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    v58[0] = _RAX;
    v58[1] = _RBX;
    v58[2] = _RCX;
    v58[3] = _RDX;
  }
  if ( (*(_QWORD *)v58 & 0x100000000000LL) != 0 )
  {
    v13 = 1;
  }
  else
  {
LABEL_95:
    if ( !IsProcessorFeaturePresent(0x15u) || (v13 = 1, !IsProcessorFeaturePresent(0x14u)) )
      v13 = 0;
  }
  v46 = false;
  v14 = HvsiSystem::HvsiLicenseType();
  v49 = v14;
  if ( *((_BYTE *)this + 72) != 0 )
  {
    RegCheckString(L"SOFTWARE\\Policies\\Microsoft\\Windows\\NetworkIsolation", L"CloudResources", 2u);
    RegCheckString(L"SOFTWARE\\Policies\\Microsoft\\Windows\\NetworkIsolation", L"DomainSubnets", 2u);
  }
  else if ( HvsiEvaluator::CheckMDMExists(this, (PolicyIndex)3)
         || HvsiEvaluator::CheckMDMExists(this, (PolicyIndex)2) && HvsiEvaluator::CheckMDMExists(this, (PolicyIndex)1) )
  {
    v47 = 1;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 72) != 0 )
  {
    if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) != 0 )
    {
      v15 = L"DomainSubnets or CloudResources";
      v16 = &WDAG_POLICY_EVAL_GP_Operational_Context;
LABEL_24:
      McTemplateU0z_EventWriteTransfer(v16, &WDAGEvalMissingPolicyGP, v15);
    }
  }
  else if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
  {
    v15 = L"EnterpriseCloudResources or (EnterpriseIpRange and EnterpriseNetworkDomainNames)";
    v16 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
    goto LABEL_24;
  }
  v47 = 0;
LABEL_12:
  hKey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\HVSI\\PendingRestart", 0, 0x20019u, &hKey) != 0 )
  {
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  else if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
  }
  VariantInit(&pvarg);
  v53 = 0;
  v52 = 0;
  WDAGFeatureStateDWORD = HvsiDismSession::GetWDAGFeatureStateDWORD(v17, &v52, &v46);
  if ( v13 == 0
    || !v46
    || v14 != 1
    || (v18 = !HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)this + 36)), v19 = 1, v18) )
  {
    v19 = 0;
  }
  *((_BYTE *)this + 64) = v19;
  if ( v19 == 0 || (v20 = 1, (a3 & 1) == 0) )
    v20 = 0;
  *((_BYTE *)this + 65) = v20;
  v21 = Feature_WdagAsIsolationPlatform__private_cppFeatureState[0];
  if ( (Feature_WdagAsIsolationPlatform__private_cppFeatureState[0] & 4) == 0 )
  {
    v55 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
                       0,
                       v56);
    v21 = v55;
  }
  LODWORD(hKey) = 0;
  WORD2(hKey) = 3;
  LODWORD(v40) = 1;
  wil::details::ReportUsageToService(
    (wil::details *)&unk_140027F50,
    (struct wil_details_FeatureReportingCache *)0x15B3B67,
    (v21 & 0x400) != 0,
    (v21 & 0x800) != 0,
    (int)&hKey,
    v40,
    3,
    v42,
    v44);
  v22 = v46;
  if ( !v46
    || v13 == 0
    || !HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)this + 36))
    || (v23 = 1, (a3 & 2) == 0) )
  {
    v23 = 0;
  }
  *((_BYTE *)this + 66) = v23;
  *a4 = a2;
  if ( (a3 & 0xEFFFFFFF) == 0 )
  {
    *a4 = a3;
    if ( *((_BYTE *)this + 72) != 0 )
      goto LABEL_63;
  }
  else if ( v22 )
  {
    if ( a2 == 0x10000000 )
    {
      *a4 = 0;
      v24 = 0;
    }
    else
    {
      v24 = a2;
    }
    if ( (a3 & 1) != 0 )
    {
      if ( *((_BYTE *)this + 65) == 0 && (a2 & 1) == 0 )
      {
        *a4 &= ~1u;
        v25 = *a4;
        goto LABEL_55;
      }
      v25 = v24 | 1;
    }
    else
    {
      v25 = v24 & 0xFFFFFFFE;
    }
    *a4 = v25;
LABEL_55:
    if ( (a3 & 2) != 0 && (*((_BYTE *)this + 66) != 0 || (a2 & 2) != 0) )
      v26 = v25 | 2;
    else
      v26 = v25 & 0xFFFFFFFD;
    *a4 = v26;
LABEL_63:
    v48 = 0;
    if ( (int)HvsiPolicyManager_GetHvsiPolicy((enum HvsiPolicyEnum)0, (int *)&v48) < 0 )
      v48 = a2;
    HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)this + 36));
    v28 = Feature_WdagAsIsolationPlatform__private_cppFeatureState[0];
    if ( (Feature_WdagAsIsolationPlatform__private_cppFeatureState[0] & 4) == 0 )
    {
      v55 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
                         v27,
                         v58);
      v28 = v55;
    }
    v49 = 0;
    v50 = 3;
    LODWORD(v41) = 1;
    wil::details::ReportUsageToService(
      (wil::details *)&unk_140027F50,
      (struct wil_details_FeatureReportingCache *)0x15B3B67,
      (v28 & 0x400) != 0,
      (v28 & 0x800) != 0,
      (int)&v49,
      v41,
      3,
      v43,
      v45);
    v29 = v46;
    HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)this + 36));
    if ( !HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)this + 36)) )
    {
      memset_0(v62, 0, 0x208u);
      LODWORD(phkResult) = *((_DWORD *)this + 10);
      StringCchPrintfW(
        v62,
        0x104u,
        L"The system does not meet the minimal requirement.\n"
         "Number of processors required:%d, actual:%d.\n"
         "Gigabytes of RAM required:%d, actual:%d.\n"
         "Gigabytes of free disk space required: %d, actual:%d\n"
         "Wim path exists: %d",
        *((unsigned int *)this + 9));
      if ( *((_BYTE *)this + 72) != 0 )
      {
        if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) == 0 )
          goto LABEL_78;
        v31 = -1;
        do
          ++v31;
        while ( v62[v31] != 0 );
        v59 = v62;
        v32 = &WDAG_POLICY_EVAL_GP_Operational_Context;
      }
      else
      {
        if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) == 0 )
          goto LABEL_78;
        v31 = -1;
        do
          ++v31;
        while ( v62[v31] != 0 );
        v59 = v62;
        v32 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
      }
      v60 = 2 * v31 + 2;
      phkResult = v58;
      v61 = 0;
      McGenEventWrite_EventWriteTransfer(v32, &WDAGEvalSystemRequirementGP, v30, 2);
    }
LABEL_78:
    *((_DWORD *)this + 17) = v52;
    v33 = L"Software\\Microsoft\\HVSIGP";
    if ( *((_BYTE *)this + 72) == 0 )
      v33 = L"Software\\Microsoft\\HVSICSP";
    v34 = RegSetDWORD(v33, L"Status");
    v35 = v34;
    if ( v34 < 0 )
    {
      v36 = 925;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
        (const char *)(unsigned int)v34,
        (int)phkResult);
      goto LABEL_92;
    }
    v34 = RegSetDWORD(v33, L"FeatureStatus");
    v35 = v34;
    if ( v34 < 0 )
    {
      v36 = 931;
      goto LABEL_84;
    }
    v34 = RegSetDWORD(v33, L"PlatformStatus");
    v35 = v34;
    if ( v34 < 0 )
    {
      v36 = 937;
      goto LABEL_84;
    }
    if ( !v29 && HvsiEvaluator::GetStandAloneModeRegKeyValue(v37, &v53) >= 0 && v53 != 0 )
      RegSetDWORD(L"Software\\Microsoft\\HVSI", L"IsHvsiStandaloneMode");
    v35 = WDAGFeatureStateDWORD;
LABEL_92:
    VariantClear(&pvarg);
    return v35;
  }
  *a4 = 0;
  goto LABEL_63;
}


// ==================== 0x140006958: ?CheckMDMExists@HvsiEvaluator@@AEAA_NW4PolicyIndex@@@Z ====================
// Hidden C++ exception states: #wind=2
bool __fastcall HvsiEvaluator::CheckMDMExists(HvsiEvaluator *this, int a2)
{
  __int64 v3; // rdx
  const unsigned __int16 *v4; // rdi
  const unsigned __int16 *v5; // rsi
  int v6; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v9[176]; // [rsp+40h] [rbp-B8h] BYREF

  v3 = 6LL * a2;
  v4 = off_14001E280[v3 + 1];
  v5 = off_14001E280[v3];
  PolicyManagerScopeData::PolicyManagerScopeData((PolicyManagerScopeData *)v9);
  if ( Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::CreatePolicyManagerScopeData(
         this,
         (PolicyManagerScopeData *)v9) < 0 )
    goto LABEL_5;
  VariantInit(&pvarg);
  if ( (int)EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue(
              (PolicyManagerScopeData *)v9,
              v5,
              v4,
              &pvarg) < 0 )
  {
    VariantClear(&pvarg);
LABEL_5:
    v6 = 0;
    goto LABEL_6;
  }
  VariantClear(&pvarg);
  v6 = 1;
LABEL_6:
  PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)v9);
  return v6 != 0;
}


// ==================== 0x140006a2c: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x140006bf0: ?CreatePolicyManagerScopeData@HvsiCspStore@HVSI@Security@Internal@Windows@Microsoft@@QEAAJPEAUPolicyManagerScopeData@@@Z ====================
__int64 __fastcall Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::CreatePolicyManagerScopeData(
        Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore *this,
        PolicyManagerScopeData *a2)
{
  BSTR v3; // rax
  __int64 v4; // rdx
  BSTR v6; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) > 7u )
    this = *(Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore **)this;
  v3 = SysAllocString((const OLECHAR *)this);
  *((_QWORD *)a2 + 1) = v3;
  if ( v3 == nullptr )
  {
    v4 = 117;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\internal\\windows\\inc\\hvsi\\HvsiCspStore.h",
      (const char *)0x8007000ELL,
      v7);
    return 2147942414LL;
  }
  *((_DWORD *)a2 + 20) = 0;
  *((_QWORD *)a2 + 8) = L"default";
  v6 = SysAllocString(L"Device");
  *((_QWORD *)a2 + 6) = v6;
  if ( v6 == nullptr )
  {
    v4 = 124;
    goto LABEL_5;
  }
  return 0;
}


// ==================== 0x140006c80: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x140006c94: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x140006d74: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_1400276D4;
  if ( dword_1400276D4 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_140027718 != 0 )
      {
        v1 = dword_1400276D4;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_140027718 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_140027718,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_140027718 != 0 )
      {
        v1 = 1;
        dword_1400276D4 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x140006e48: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x140006ef8: ?Evaluate@HvsiEvaluator@@QEAAXPEBG@Z ====================
// Hidden C++ exception states: #wind=4
void __fastcall HvsiEvaluator::Evaluate(HvsiEvaluator *this, const unsigned __int16 *a2)
{
  HvsiEvaluator *v3; // rsi
  int v4; // edi
  void *v5; // r13
  signed int v6; // r14d
  bool v7; // dl
  void *v8; // r9
  void *v9; // r8
  void *v10; // rcx
  PolicyIndex v11; // edx
  bool v12; // sf
  const unsigned __int16 *v13; // rcx
  int EnrollmentState; // eax
  const char *v15; // r8
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r9
  void *v18; // rcx
  PolicyIndex v19; // edx
  int ProviderSetPolicyValue; // eax
  int v21; // ebx
  unsigned int v22; // r15d
  enum PolicyIndex v23; // edx
  enum PolicyIndex v24; // edx
  HvsiEvaluator *v25; // rcx
  int v26; // r12d
  bool v27; // dl
  HRESULT v28; // eax
  void *v29; // rdx
  unsigned int v30; // r8d
  void **v31; // rax
  const unsigned __int16 *v32; // r9
  void *v33; // rcx
  GUID **v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int16 v38; // r8
  HvsiEvaluator *v39; // rcx
  const unsigned __int16 *v40; // r9
  const unsigned __int16 *v41; // r9
  void *v42; // rcx
  const unsigned __int16 *v43; // r9
  const unsigned __int16 *v44; // rdx
  int GuidFromRegistry; // r13d
  HRESULT v46; // eax
  int v47; // r15d
  HKEY v48; // r15
  DWORD LastError; // ebx
  unsigned int v50; // eax
  __int64 v51; // rdx
  unsigned int v52; // eax
  __int64 v53; // rdx
  int v54; // r12d
  const WCHAR *v55; // rbx
  const WCHAR *v56; // rcx
  __int64 v57; // rbx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // edx
  const _GUID *v61; // r8
  const _GUID *v62; // r9
  int dwOptions; // [rsp+20h] [rbp-190h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-190h]
  unsigned int dwOptionsb; // [rsp+20h] [rbp-190h]
  const struct FEATURE_LOGGED_TRAITS *samDesired; // [rsp+28h] [rbp-188h]
  enum wil_ReportingKind phkResult; // [rsp+38h] [rbp-178h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-170h]
  bool v69; // [rsp+130h] [rbp-80h] BYREF
  char v70; // [rsp+131h] [rbp-7Fh]
  HKEY hKey; // [rsp+138h] [rbp-78h] BYREF
  int v72; // [rsp+140h] [rbp-70h]
  char v73; // [rsp+144h] [rbp-6Ch]
  char v74; // [rsp+145h] [rbp-6Bh]
  char v75; // [rsp+146h] [rbp-6Ah]
  DWORD cbData; // [rsp+148h] [rbp-68h] BYREF
  unsigned int v77; // [rsp+14Ch] [rbp-64h] BYREF
  unsigned int v78; // [rsp+150h] [rbp-60h] BYREF
  unsigned int v79; // [rsp+154h] [rbp-5Ch] BYREF
  unsigned int v80; // [rsp+158h] [rbp-58h] BYREF
  DWORD v81; // [rsp+15Ch] [rbp-54h]
  unsigned int v82; // [rsp+160h] [rbp-50h]
  BYTE Data[4]; // [rsp+164h] [rbp-4Ch] BYREF
  LPVOID Context; // [rsp+168h] [rbp-48h] BYREF
  HvsiEvaluator *v85; // [rsp+170h] [rbp-40h] BYREF
  int v86; // [rsp+178h] [rbp-38h]
  int v87; // [rsp+17Ch] [rbp-34h]
  BOOL v88; // [rsp+180h] [rbp-30h]
  int v89; // [rsp+184h] [rbp-2Ch]
  unsigned int v90; // [rsp+188h] [rbp-28h]
  BOOL v91; // [rsp+18Ch] [rbp-24h]
  int v92; // [rsp+190h] [rbp-20h]
  unsigned int v93; // [rsp+194h] [rbp-1Ch]
  int v94; // [rsp+198h] [rbp-18h]
  int v95; // [rsp+19Ch] [rbp-14h]
  unsigned int v96; // [rsp+1A0h] [rbp-10h]
  signed int v97; // [rsp+1A4h] [rbp-Ch]
  BOOL IsRequirementMet; // [rsp+1A8h] [rbp-8h]
  DWORD v99; // [rsp+1ACh] [rbp-4h] BYREF
  int v100; // [rsp+1B0h] [rbp+0h] BYREF
  unsigned int v101; // [rsp+1B4h] [rbp+4h] BYREF
  _DWORD v102[4]; // [rsp+1B8h] [rbp+8h] BYREF
  const unsigned __int16 *v103; // [rsp+1C8h] [rbp+18h] BYREF
  __m128i v104; // [rsp+1D0h] [rbp+20h] BYREF
  _QWORD v105[3]; // [rsp+1E0h] [rbp+30h] BYREF
  GUID *p_pguid; // [rsp+1F8h] [rbp+48h] BYREF
  int v107; // [rsp+200h] [rbp+50h]
  unsigned __int64 v108; // [rsp+210h] [rbp+60h]
  GUID pguid; // [rsp+220h] [rbp+70h] BYREF
  BYTE v110[16]; // [rsp+230h] [rbp+80h] BYREF
  _BYTE v111[32]; // [rsp+240h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+F8h]

  v103 = a2;
  v3 = this;
  v4 = 0;
  v80 = 0;
  v79 = 0;
  v77 = 0;
  LODWORD(v85) = 0;
  v82 = 0;
  v72 = 0;
  *(_OWORD *)v110 = 0;
  v81 = 0;
  v5 = &WDAG_POLICY_EVAL_GP_Operational_Context;
  if ( a2 == nullptr )
    goto LABEL_2;
  if ( *a2 == 71 && a2[1] == 80 && a2[2] == 0 )
  {
    *((_BYTE *)this + 72) = 1;
  }
  else if ( wcscmp_0(L"CSP", a2) == 0 )
  {
    *((_BYTE *)v3 + 72) = 0;
  }
  else
  {
    if ( (unsigned int)_o__wcsicmp(L"Install", a2) != 0 )
    {
      if ( (unsigned int)_o__wcsicmp(L"Uninstall", a2) != 0 )
      {
LABEL_2:
        v6 = -2147024809;
        goto LABEL_26;
      }
      v7 = false;
    }
    else
    {
      v7 = true;
    }
    HvsiEvaluator::InstallWDAGFeatureAndNotifyMDMServer(v3, v7);
  }
  if ( *((_BYTE *)v3 + 72) != 0 )
  {
    v8 = &WDAG_POLICY_EVAL_GP_Operational_Context;
    v9 = &WDAG_POLICY_EVAL_GP_Operational_Context;
    v10 = &WDAG_POLICY_EVAL_GP_Operational;
  }
  else
  {
    v8 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
    v9 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
    v10 = &WDAG_POLICY_EVAL_CSP_Operational;
  }
  v6 = McGenEventRegister_EventRegister(v10, a2, v9, v8);
  v12 = v6 < 0;
  if ( v6 > 0 )
  {
    v6 = (unsigned __int16)v6 | 0x80070000;
    v12 = v6 < 0;
  }
  if ( !v12 )
  {
    if ( *((_BYTE *)v3 + 72) != 0 )
      goto LABEL_32;
    v81 = 63;
    cbData = 63;
    v13 = (const unsigned __int16 *)v3;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v13 = *(const unsigned __int16 **)v3;
    EnrollmentState = EnterprisePolicyManagerStore_GetEnrollmentState(v13, (enum EnrollmentStateTag *)&cbData);
    v6 = EnrollmentState;
    if ( EnrollmentState < 0 )
    {
      v15 = "onecore\\internal\\windows\\inc\\hvsi\\HvsiCspStore.h";
      v16 = 409;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)v15,
        (const char *)(unsigned int)EnrollmentState,
        dwOptions);
      goto LABEL_26;
    }
    v81 = cbData;
    v6 = 0;
    if ( cbData - 1 <= 2 )
    {
LABEL_32:
      HvsiEvaluator::GetCurrentPolicyValue(v3, v11, &v80);
      ProviderSetPolicyValue = HvsiEvaluator::GetProviderSetPolicyValue(v3, v19, &v79);
      v21 = ProviderSetPolicyValue;
      if ( ProviderSetPolicyValue >= 0 )
      {
        v72 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x483,
          (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
          (const char *)(unsigned int)ProviderSetPolicyValue,
          dwOptions);
        v72 = v21;
        if ( v21 != -2147024894 )
        {
          v72 = v21;
          if ( v21 != -2147024893 )
            goto LABEL_26;
        }
      }
      v22 = v79;
      v6 = HvsiEvaluator::CheckDependencyAndUpdateStatus(v3, v80, v79, &v77);
      if ( v6 >= 0 )
      {
        if ( v22 != v77 )
        {
          EnrollmentState = HvsiEvaluator::UpdateCSPProviderSetValue(v3, v23, v77);
          v6 = EnrollmentState;
          if ( EnrollmentState < 0 )
          {
            v15 = "windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp";
            v16 = 1221;
            goto LABEL_25;
          }
        }
        v26 = HvsiEvaluator::MergePolicy(v3, v23, v80, v77);
        if ( v79 != v77 )
        {
          EnrollmentState = HvsiEvaluator::UpdateCSPProviderSetValue(v3, v24, v79);
          v6 = EnrollmentState;
          if ( EnrollmentState < 0 )
          {
            v15 = "windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp";
            v16 = 1231;
            goto LABEL_25;
          }
        }
        v6 = v26;
        if ( v26 >= 0 )
        {
          v27 = false;
          v69 = false;
          if ( (v77 & 2) == 0 )
            goto LABEL_66;
          v28 = CoInitializeEx(nullptr, 0);
          if ( v28 < 0 )
            wil::details::in1diag3::_Throw_Hr(retaddr, v29, v30, (const char *)(unsigned int)v28, dwOptions);
          v70 = 1;
          v104 = 0;
          if ( (int)HvsiAppSettings::EnableCentennialAppSettingsMirroring((HvsiAppSettings *)&v104, &v69) >= 0 )
          {
LABEL_61:
            v35 = v104.m128i_i64[1];
            if ( v104.m128i_i64[1] != 0 )
            {
              v104.m128i_i64[1] = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            }
            v36 = v104.m128i_i64[0];
            if ( v104.m128i_i64[0] != 0 )
            {
              v104.m128i_i64[0] = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            }
            CoUninitialize();
            v27 = v69;
LABEL_66:
            HvsiEvaluator::UpdateStatusWithActualPolicyValues(v25, v27);
            v38 = Feature_WdagAsIsolationPlatform__private_cppFeatureState[0];
            if ( (Feature_WdagAsIsolationPlatform__private_cppFeatureState[0] & 4) == 0 )
            {
              Context = *(LPVOID *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
                                     v37,
                                     v105);
              v38 = (__int16)Context;
            }
            LODWORD(hKey) = 0;
            WORD2(hKey) = 3;
            LODWORD(samDesired) = 1;
            wil::details::ReportUsageToService(
              (wil::details *)&unk_140027F50,
              (struct wil_details_FeatureReportingCache *)0x15B3B67,
              (v38 & 0x400) != 0,
              (v38 & 0x800) != 0,
              (int)&hKey,
              samDesired,
              3,
              phkResult,
              (unsigned __int64)lpdwDisposition);
            HvsiEvaluator::PlatformModeStatusUpdateWithActualPolicyValues(v39, v69);
            if ( HvsiEvaluator::SetStrictModeEDPOverride(v3) < 0 )
            {
              if ( *((_BYTE *)v3 + 72) != 0 )
              {
                if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) != 0 )
                {
                  v40 = (const unsigned __int16 *)v3;
                  if ( *((_QWORD *)v3 + 3) > 7u )
                    v40 = *(const unsigned __int16 **)v3;
                  McTemplateU0zz_EventWriteTransfer(
                    &WDAG_POLICY_EVAL_GP_Operational_Context,
                    &WDAGEvalInformationalCSP,
                    L"SetStrictModeEDPOverride Failed, BlockNonEnterpriseContent may not work correctly",
                    v40);
                }
              }
              else if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
              {
                v43 = (const unsigned __int16 *)v3;
                if ( *((_QWORD *)v3 + 3) > 7u )
                  v43 = *(const unsigned __int16 **)v3;
                McTemplateU0zz_EventWriteTransfer(
                  &WDAG_POLICY_EVAL_CSP_Operational_Context,
                  &WDAGEvalInformationalCSP,
                  L"SetStrictModeEDPOverride Failed, BlockNonEnterpriseContent may not work correctly",
                  v43);
              }
            }
            if ( *((_BYTE *)v3 + 72) == 0 )
              goto LABEL_90;
            v6 = HvsiPolicyManager_SendWnfs();
            if ( v6 < 0 )
            {
              if ( *((_BYTE *)v3 + 72) != 0 )
              {
                if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) == 0 )
                  goto LABEL_26;
                v41 = (const unsigned __int16 *)v3;
                if ( *((_QWORD *)v3 + 3) > 7u )
                  v41 = *(const unsigned __int16 **)v3;
                v42 = &WDAG_POLICY_EVAL_GP_Operational_Context;
              }
              else
              {
                if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) == 0 )
                  goto LABEL_26;
                v41 = (const unsigned __int16 *)v3;
                if ( *((_QWORD *)v3 + 3) > 7u )
                  v41 = *(const unsigned __int16 **)v3;
                v42 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
              }
              McTemplateU0zz_EventWriteTransfer(
                v42,
                &WDAGEvalInformationalCSP,
                L"Failed to Publish Notification of Policy Change",
                v41);
              goto LABEL_26;
            }
            goto LABEL_26;
          }
          v31 = (void **)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v111);
          std::operator+<unsigned short>(
            (__int64)&p_pguid,
            (char *)L"Failed to enable Centennial App Settings Mirroring. Error:",
            v31);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v111);
          if ( *((_BYTE *)v3 + 72) != 0 )
          {
            if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) != 0 )
            {
              v32 = (const unsigned __int16 *)v3;
              if ( *((_QWORD *)v3 + 3) > 7u )
                v32 = *(const unsigned __int16 **)v3;
              v33 = &WDAG_POLICY_EVAL_GP_Operational_Context;
LABEL_57:
              v34 = &p_pguid;
              if ( v108 > 7 )
                v34 = (GUID **)p_pguid;
              McTemplateU0zz_EventWriteTransfer(v33, &WDAGEvalInformationalCSP, v34, v32);
            }
          }
          else if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
          {
            v32 = (const unsigned __int16 *)v3;
            if ( *((_QWORD *)v3 + 3) > 7u )
              v32 = *(const unsigned __int16 **)v3;
            v33 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
            goto LABEL_57;
          }
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&p_pguid);
          goto LABEL_61;
        }
      }
    }
  }
LABEL_26:
  if ( *((_BYTE *)v3 + 72) != 0 )
  {
    if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) == 0 )
      goto LABEL_95;
    v17 = (const unsigned __int16 *)v3;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v17 = *(const unsigned __int16 **)v3;
    v18 = &WDAG_POLICY_EVAL_GP_Operational_Context;
    goto LABEL_94;
  }
LABEL_90:
  if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
  {
    v17 = (const unsigned __int16 *)v3;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v17 = *(const unsigned __int16 **)v3;
    v18 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
LABEL_94:
    McTemplateU0zz_EventWriteTransfer(v18, &WDAGEvalInformationalCSP, L"Completed evaluation for account Id", v17);
  }
LABEL_95:
  if ( *((_BYTE *)v3 + 72) == 0 )
    v5 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
  McGenEventUnregister_EventUnregister(v5);
  GuidFromRegistry = HvsiPolicyTracking::GetGuidFromRegistry(v110, v44);
  hKey = nullptr;
  pguid = 0;
  v46 = CoCreateGuid(&pguid);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CC,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
      (const char *)(unsigned int)v46,
      dwOptions);
    goto LABEL_99;
  }
  v48 = hKey;
  if ( hKey != nullptr )
  {
    LastError = GetLastError();
    RegCloseKey(v48);
    SetLastError(LastError);
  }
  v50 = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\HVSICSP",
          0,
          nullptr,
          0,
          0x20006u,
          nullptr,
          &hKey,
          nullptr);
  if ( v50 != 0 )
  {
    v51 = 974;
LABEL_105:
    v47 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v51,
            (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
            (const char *)v50,
            dwOptionsa);
LABEL_99:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_111;
  }
  v50 = RegSetValueExW(hKey, L"EvalTracker", 0, 3u, (const BYTE *)&pguid, 0x10u);
  if ( v50 != 0 )
  {
    v51 = 975;
    goto LABEL_105;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v47 = 0;
LABEL_111:
  cbData = 4;
  *(_DWORD *)Data = 0;
  hKey = nullptr;
  v52 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\HVSI", 0, 1u, &hKey);
  if ( v52 != 0 )
  {
    v53 = 596;
    goto LABEL_113;
  }
  v52 = RegQueryValueExW(hKey, L"DisableHvsi", nullptr, nullptr, Data, &cbData);
  if ( v52 != 0 )
  {
    v53 = 598;
LABEL_113:
    v54 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v53,
            (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
            (const char *)v52,
            dwOptionsb);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_120;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v54 = 0;
LABEL_120:
  v55 = L"Software\\Microsoft\\HVSIGP";
  v56 = L"Software\\Microsoft\\HVSIGP";
  if ( *((_BYTE *)v3 + 72) == 0 )
    v56 = L"Software\\Microsoft\\HVSICSP";
  RegQueryDWORD(v56, L"Status");
  if ( *((_BYTE *)v3 + 72) == 0 )
    v55 = L"Software\\Microsoft\\HVSICSP";
  RegQueryDWORD(v55, L"PlatformStatus");
  Context = nullptr;
  cbData = 0;
  if ( InitOnceBeginInitialize(&`WdagEvaluatorProvider::Instance'::`2'::wrapper, 0, (PBOOL)&cbData, &Context)
    && cbData != 0 )
  {
    p_pguid = (GUID *)&`WdagEvaluatorProvider::Instance'::`2'::wrapper;
    Context = &qword_1400280A0;
    qword_1400280A8 = 0;
    byte_1400280B0 = 0;
    dword_1400280B4 = 0;
    qword_1400280A0 = (__int64)&WdagEvaluatorProvider::`vftable';
    qword_1400280B8 = (__int64)&`WdagEvaluatorProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_93257ff55027f938f9cf069866a61891>::<lambda_invoker_cdecl>);
    v107 = 0;
    wil::details::static_lazy<WdagEvaluatorProvider>::Completer::~Completer((wil::details::static_lazy<WdagEvaluatorProvider>::Completer *)&p_pguid);
  }
  v57 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v57 > 5u
    && (*(_QWORD *)(v57 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v57 + 24) & 0x400000000000LL) == *(_QWORD *)(v57 + 24) )
  {
    v97 = v6;
    v102[1] = *((_DWORD *)v3 + 19);
    v102[2] = v47;
    v86 = GuidFromRegistry;
    v87 = v54;
    p_pguid = &pguid;
    v105[0] = v110;
    v58 = *((_DWORD *)v3 + 13);
    v88 = *((_DWORD *)v3 + 14) >= v58;
    v89 = *((_DWORD *)v3 + 14);
    v90 = v58;
    v59 = *((_DWORD *)v3 + 11);
    v91 = *((_DWORD *)v3 + 12) >= v59;
    v92 = *((_DWORD *)v3 + 12);
    v93 = v59;
    v60 = *((_DWORD *)v3 + 9);
    LOBYTE(v4) = *((_DWORD *)v3 + 10) >= v60;
    v94 = v4;
    v95 = *((_DWORD *)v3 + 10);
    v96 = v60;
    LODWORD(hKey) = *((unsigned __int8 *)v3 + 60);
    IsRequirementMet = HvsiSpecRequirements::IsRequirementMet((HvsiEvaluator *)((char *)v3 + 36));
    v105[1] = *((int *)v3 + 17);
    v105[2] = v82;
    v104.m128i_i64[0] = (unsigned int)v85;
    v69 = *((_BYTE *)v3 + 74);
    v73 = *((_BYTE *)v3 + 73);
    v74 = *((_BYTE *)v3 + 66);
    v75 = *((_BYTE *)v3 + 65);
    v70 = *((_BYTE *)v3 + 64);
    v99 = v81;
    v100 = *(_DWORD *)Data;
    v101 = v77;
    v102[0] = v79;
    v78 = v80;
    if ( *((_QWORD *)v3 + 3) > 7u )
      v3 = *(HvsiEvaluator **)v3;
    v85 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v57,
      &unk_14002335A,
      v61,
      v62,
      (const struct _tlgWrapSz<unsigned short> *)&v85,
      (const struct _tlgWrapperByVal<4> *)&v78,
      (const struct _tlgWrapperByVal<4> *)v102,
      (const struct _tlgWrapperByVal<4> *)&v101,
      (const struct _tlgWrapperByVal<4> *)&v100,
      (const struct _tlgWrapperByVal<4> *)&v99,
      (const struct _tlgWrapSz<unsigned short> *)&v103);
  }
}


// ==================== 0x140007a7c: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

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


// ==================== 0x140007aa4: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x140007d80: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x140007e00: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x140007e28: ?GetBabyWimPath@HvsiSystem@@CAJPEAGK@Z ====================
static __int64 __fastcall HvsiSystem::GetBabyWimPath(char *pszPath)
{
  __int64 v2; // rdx
  signed __int64 v3; // rsi
  char *v4; // rcx
  __int16 v5; // ax
  char *v6; // rax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  char *v9; // rcx
  __int16 v10; // ax
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // rcx
  __int16 v14; // ax
  char *v15; // rax
  signed int LastError; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(Buffer, 0, 0x208u);
  if ( GetWindowsDirectoryW(Buffer, 0x103u) == 0 )
    goto LABEL_29;
  v2 = 260;
  v3 = (char *)Buffer - pszPath;
  v4 = pszPath;
  do
  {
    if ( v2 == -2147483386 )
      break;
    v5 = *(_WORD *)&v4[v3];
    if ( v5 == 0 )
      break;
    *(_WORD *)v4 = v5;
    v4 += 2;
    --v2;
  }
  while ( v2 != 0 );
  v6 = v4 - 2;
  if ( v2 != 0 )
    v6 = v4;
  *(_WORD *)v6 = 0;
  v7 = v2 == 0 ? 0x8007007A : 0;
  if ( v2 != 0 )
  {
    v7 = PathCchAppend((PWSTR)pszPath, 0x104u, L"Containers\\Serviced\\WindowsDefenderApplicationGuard.wim");
    if ( v7 >= 0 && !PathFileExistsW((LPCWSTR)pszPath) )
    {
      v8 = 260;
      v9 = pszPath;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v10 = *(_WORD *)&v9[v3];
        if ( v10 == 0 )
          break;
        *(_WORD *)v9 = v10;
        v9 += 2;
        --v8;
      }
      while ( v8 != 0 );
      v11 = v9 - 2;
      if ( v8 != 0 )
        v11 = v9;
      *(_WORD *)v11 = 0;
      v7 = v8 == 0 ? 0x8007007A : 0;
      if ( v8 != 0 )
      {
        v7 = PathCchAppend((PWSTR)pszPath, 0x104u, L"Containers\\WindowsDefenderApplicationGuard.wim");
        if ( v7 >= 0 && !PathFileExistsW((LPCWSTR)pszPath) )
        {
          v12 = 260;
          v13 = pszPath;
          do
          {
            if ( v12 == -2147483386 )
              break;
            v14 = *(_WORD *)&v13[v3];
            if ( v14 == 0 )
              break;
            *(_WORD *)v13 = v14;
            v13 += 2;
            --v12;
          }
          while ( v12 != 0 );
          v15 = v13 - 2;
          if ( v12 != 0 )
            v15 = v13;
          *(_WORD *)v15 = 0;
          v7 = v12 == 0 ? 0x8007007A : 0;
          if ( v12 != 0 )
          {
            v7 = PathCchAppend((PWSTR)pszPath, 0x104u, L"ContainerImages\\hvsi.wim");
            if ( v7 >= 0 && !PathFileExistsW((LPCWSTR)pszPath) )
            {
LABEL_29:
              LastError = GetLastError();
              v7 = LastError;
              if ( LastError > 0 )
                return (unsigned __int16)LastError | 0x80070000;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}


// ==================== 0x140008070: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WdagARM64Support@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagARM64Support>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // eax
  unsigned int v5; // r9d
  enum wil_FeatureChangeTime v6; // ebp
  __int64 (__fastcall *v7)(__int64, _QWORD, int *); // rax
  int v8; // edx
  int v9; // edi
  int v10; // edi
  int v11; // eax
  signed __int32 i; // edx
  bool v13; // zf
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  int v16; // eax
  int v18; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = Feature_WdagARM64Support__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_WdagARM64Support__private_cppFeatureState;
  if ( (v3 & 6) != 6 )
  {
    v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v18 = 0;
    v6 = v4;
    v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v8 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState != 0
      || (v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState,
          g_wil_details_apiGetFeatureEnabledState != 0) )
    {
      v8 = v7(30926566, 0, &v18);
    }
    v9 = 8 * (v8 & 0x80 | (4 * (v8 & 0x40 | (4 * (v8 & 3)))));
    if ( (v8 & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( (v8 & 0xFFFFFF3F) == 2 )
        v11 = 64;
      v10 = v11 | v9;
    }
    else
    {
      v10 = v9 | 0x40;
    }
    if ( v6 == 0 )
      v18 = 0;
    for ( i = *(_DWORD *)a2; ; i = v15 )
    {
      v13 = v18 == 0;
      v14 = i;
      *(_DWORD *)a2 = i;
      if ( !v13 && (i & 2) == 0 )
      {
        v14 = ((i | 0x40000)
             ^ ((unsigned __int16)v10
              ^ (unsigned __int16)i)
             & 0x180
             ^ (v10
              ^ (i | 0x40000)
              ^ ((unsigned __int16)v10
               ^ (unsigned __int16)i)
              & 0x180)
             & 0x40
             | 1)
            ^ ((unsigned __int16)v10
             ^ ((unsigned __int16)(i ^ (v10 ^ i) & 0x180 ^ (v10 ^ i ^ (v10 ^ i) & 0x180) & 0x40) | 1))
            & 0x800
            | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (i & 4) == 0 )
      {
        v14 = ((unsigned __int16)v14 ^ (unsigned __int16)v10) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&Feature_WdagARM64Support__private_cppFeatureState,
              v14,
              i);
      if ( i == v15 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (wil::details *)&Feature_WdagARM64Support__private_cppFeatureState,
        nullptr,
        v6,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      v16 = *(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180;
      *(_DWORD *)a2 = (v16 ^ (v16 ^ v10) & 0x40 | 1)
                    ^ ((unsigned __int16)v10
                     ^ ((unsigned __int16)(v16 ^ (v16 ^ v10) & 0x40) | 1))
                    & 0x800;
    }
  }
  return a2;
}


// ==================== 0x1400081e0: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WdagAsIsolationPlatform@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // eax
  unsigned int v5; // r9d
  enum wil_FeatureChangeTime v6; // ebp
  __int64 (__fastcall *v7)(__int64, _QWORD, int *); // rax
  int v8; // edx
  int v9; // edi
  int v10; // edi
  int v11; // eax
  signed __int32 i; // edx
  bool v13; // zf
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  int v17; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = Feature_WdagAsIsolationPlatform__private_cppFeatureState[0];
  *(_DWORD *)a2 = *(_DWORD *)Feature_WdagAsIsolationPlatform__private_cppFeatureState;
  if ( (v3 & 6) != 6 )
  {
    v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v6 = v4;
    v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v8 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState != 0
      || (v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState,
          g_wil_details_apiGetFeatureEnabledState != 0) )
    {
      v8 = v7(22756199, 0, &v17);
    }
    v9 = 8 * (v8 & 0x80 | (4 * (v8 & 0x40 | (4 * (v8 & 3)))));
    if ( (v8 & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( (v8 & 0xFFFFFF3F) == 2 )
        v11 = 64;
      v10 = v11 | v9;
    }
    else
    {
      v10 = v9 | 0x40;
    }
    if ( v6 == 0 )
      v17 = 0;
    for ( i = *(_DWORD *)a2; ; i = v15 )
    {
      v13 = v17 == 0;
      v14 = i;
      *(_DWORD *)a2 = i;
      if ( !v13 && (i & 2) == 0 )
      {
        v14 = ((i | 0x40000)
             ^ ((unsigned __int16)v10
              ^ (unsigned __int16)i)
             & 0x180
             ^ (v10
              ^ (i | 0x40000)
              ^ ((unsigned __int16)v10
               ^ (unsigned __int16)i)
              & 0x180)
             & 0x40
             | 1)
            ^ ((unsigned __int16)v10
             ^ ((unsigned __int16)(i ^ (v10 ^ i) & 0x180 ^ (v10 ^ i ^ (v10 ^ i) & 0x180) & 0x40) | 1))
            & 0x800
            | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (i & 4) == 0 )
      {
        v14 = ((unsigned __int16)v14 ^ (unsigned __int16)v10) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_WdagAsIsolationPlatform__private_cppFeatureState,
              v14,
              i);
      if ( i == v15 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (wil::details *)Feature_WdagAsIsolationPlatform__private_cppFeatureState,
        nullptr,
        v6,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2
                     ^ ((unsigned __int16)v10
                      ^ (unsigned __int16)*(_DWORD *)a2)
                     & 0x180
                     ^ (v10
                      ^ *(_DWORD *)a2
                      ^ ((unsigned __int16)v10
                       ^ (unsigned __int16)*(_DWORD *)a2)
                      & 0x180)
                     & 0x40
                     | 1)
                    ^ ((unsigned __int16)v10
                     ^ (*(_WORD *)a2
                      ^ ((unsigned __int16)v10
                       ^ (unsigned __int16)*(_DWORD *)a2)
                      & 0x180
                      ^ ((unsigned __int16)v10
                       ^ *(_WORD *)a2
                       ^ ((unsigned __int16)v10
                        ^ (unsigned __int16)*(_DWORD *)a2)
                       & 0x180)
                      & 0x40
                      | 1))
                    & 0x800;
  }
  return a2;
}


// ==================== 0x140008350: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1400084d0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x140008514: ?GetCurrentPolicyValue@HvsiEvaluator@@AEAAXW4PolicyIndex@@PEAK@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall HvsiEvaluator::GetCurrentPolicyValue(HvsiEvaluator *this, PolicyIndex a2, LONG *a3)
{
  int PolicyManagerScopeData; // eax
  int CurrentPolicyValue; // edi
  LONG lVal; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v9[176]; // [rsp+40h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( a3 != nullptr )
  {
    if ( *((_BYTE *)this + 72) != 0 )
    {
      if ( (int)RegQueryDWORD(L"SOFTWARE\\Policies\\Microsoft\\AppHVSI", L"AllowAppHVSI") < 0 )
        *a3 = 0x10000000;
    }
    else
    {
      VariantInit(&pvarg);
      PolicyManagerScopeData::PolicyManagerScopeData((PolicyManagerScopeData *)v9);
      PolicyManagerScopeData = Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::CreatePolicyManagerScopeData(
                                 this,
                                 (PolicyManagerScopeData *)v9);
      CurrentPolicyValue = PolicyManagerScopeData;
      if ( PolicyManagerScopeData >= 0 )
        CurrentPolicyValue = EnterprisePolicyManagerStore_GetCurrentPolicyValue(
                               (PolicyManagerScopeData *)v9,
                               L"AppHVSI",
                               L"AllowAppHVSI",
                               &pvarg);
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF2,
          (unsigned int)"onecore\\internal\\windows\\inc\\hvsi\\HvsiCspStore.h",
          (const char *)(unsigned int)PolicyManagerScopeData,
          *(int *)&pvarg.vt);
      PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)v9);
      lVal = pvarg.lVal;
      if ( CurrentPolicyValue < 0 )
        lVal = 0x10000000;
      *a3 = lVal;
      VariantClear(&pvarg);
    }
  }
}


// ==================== 0x140008620: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_14001ED25;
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


// ==================== 0x1400088e8: ?GetHvsiSystemRequirements@HvsiSystem@@SAXAEAUHvsiSpecRequirements@@@Z ====================
static void __fastcall HvsiSystem::GetHvsiSystemRequirements(struct HvsiSpecRequirements *a1)
{
  ULONGLONG v2; // rax
  ULONGLONG v3; // rax
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+48h] [rbp-B8h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-B0h] BYREF
  char pszPath[528]; // [rsp+60h] [rbp-A0h] BYREF

  pvData = 0;
  *(_DWORD *)a1 = 4;
  *((_DWORD *)a1 + 2) = 8;
  *((_DWORD *)a1 + 4) = 5;
  *((_BYTE *)a1 + 24) = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\HVSI",
         L"SpecRequiredProcessorCount",
         0x10u,
         nullptr,
         &pvData,
         &pcbData) == 0 )
    *(_DWORD *)a1 = pvData;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\HVSI",
         L"SpecRequiredMemoryInGB",
         0x10u,
         nullptr,
         &pvData,
         &pcbData) == 0 )
    *((_DWORD *)a1 + 2) = pvData;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\HVSI",
         L"SpecRequiredFreeDiskSpaceInGB",
         0x10u,
         nullptr,
         &pvData,
         &pcbData) == 0 )
    *((_DWORD *)a1 + 4) = pvData;
  TotalMemoryInKilobytes = 0;
  FreeBytesAvailableToCaller.QuadPart = 0;
  *((_DWORD *)a1 + 1) = GetActiveProcessorCount(0xFFFFu);
  if ( GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes) )
    v2 = TotalMemoryInKilobytes >> 20;
  else
    LODWORD(v2) = 0;
  *((_DWORD *)a1 + 3) = v2;
  if ( GetDiskFreeSpaceExW(nullptr, &FreeBytesAvailableToCaller, nullptr, nullptr) )
    v3 = FreeBytesAvailableToCaller.QuadPart >> 30;
  else
    LODWORD(v3) = 0;
  *((_DWORD *)a1 + 5) = v3;
  memset_0(pszPath, 0, 0x208u);
  if ( (int)HvsiSystem::GetBabyWimPath(pszPath) >= 0 )
    *((_BYTE *)a1 + 24) = 1;
}


// ==================== 0x140008aec: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x140008b58: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x140008bb4: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x140008cf8: ?GetProviderSetPolicyValue@HvsiEvaluator@@AEAAJW4PolicyIndex@@PEAK@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HvsiEvaluator::GetProviderSetPolicyValue(HvsiEvaluator *this, PolicyIndex a2, unsigned int *a3)
{
  HvsiEvaluator *v4; // rbx
  int DWORD; // edi
  int PolicyManagerScopeData; // eax
  void **v7; // rax
  void *v8; // rcx
  VARIANTARG *p_pvarg; // r8
  int v11[44]; // [rsp+20h] [rbp-E0h] BYREF
  VARIANTARG pvarg; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+E8h] [rbp-18h]
  _BYTE v14[32]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v4 = this;
  if ( *((_BYTE *)this + 72) != 0 )
  {
    DWORD = RegQueryDWORD(L"SOFTWARE\\Policies\\Microsoft\\AppHVSI", L"AllowAppHVSI_ProviderSet");
    if ( (unsigned int)(DWORD + 2147024894) <= 1 )
      *a3 = 0x10000000;
  }
  else
  {
    VariantInit(&pvarg);
    PolicyManagerScopeData::PolicyManagerScopeData((PolicyManagerScopeData *)v11);
    PolicyManagerScopeData = Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::CreatePolicyManagerScopeData(
                               v4,
                               (PolicyManagerScopeData *)v11);
    DWORD = PolicyManagerScopeData;
    if ( PolicyManagerScopeData >= 0 )
      DWORD = EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue(
                (PolicyManagerScopeData *)v11,
                L"AppHVSI",
                L"AllowAppHVSI",
                &pvarg);
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"onecore\\internal\\windows\\inc\\hvsi\\HvsiCspStore.h",
        (const char *)(unsigned int)PolicyManagerScopeData,
        v11[0]);
    PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)v11);
    if ( (unsigned int)(DWORD + 2147024894) <= 1 )
    {
      *a3 = 0x10000000;
    }
    else if ( DWORD >= 0 )
    {
      *a3 = pvarg.cyVal.Lo;
    }
    VariantClear(&pvarg);
  }
  if ( DWORD < 0 )
  {
    v7 = (void **)std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    std::operator+<unsigned short>((__int64)&pvarg, (char *)L"GetProviderSetPolicyValue failed. Error:", v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    if ( *((_BYTE *)v4 + 72) != 0 )
    {
      if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) != 0 )
      {
        if ( *((_QWORD *)v4 + 3) > 7u )
          v4 = *(HvsiEvaluator **)v4;
        v8 = &WDAG_POLICY_EVAL_GP_Operational_Context;
LABEL_22:
        p_pvarg = &pvarg;
        if ( v13 > 7 )
          p_pvarg = *(VARIANTARG **)&pvarg.vt;
        McTemplateU0zz_EventWriteTransfer(v8, &WDAGEvalInformationalCSP, p_pvarg, v4);
      }
    }
    else if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
    {
      if ( *((_QWORD *)v4 + 3) > 7u )
        v4 = *(HvsiEvaluator **)v4;
      v8 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
      goto LABEL_22;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&pvarg);
  }
  return (unsigned int)DWORD;
}


// ==================== 0x140008ecc: ?GetStandAloneModeRegKeyValue@HvsiEvaluator@@AEAAJAEAK@Z ====================
__int64 __fastcall HvsiEvaluator::GetStandAloneModeRegKeyValue(HvsiEvaluator *this, BYTE *a2)
{
  unsigned int Value; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(cbData) = HIDWORD(this);
  hKey = nullptr;
  *(_DWORD *)a2 = 0;
  LODWORD(cbData) = 4;
  Value = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\HVSI", 0, 1u, &hKey);
  if ( Value != 0 )
  {
    v4 = 624;
LABEL_3:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
           (const char *)Value,
           phkResult);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v5;
  }
  Value = RegQueryValueExW(hKey, L"IsHvsiStandaloneMode", nullptr, nullptr, a2, (LPDWORD)&cbData);
  if ( Value != 0 )
  {
    v4 = 626;
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x140008fac: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1400090a4: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x140009170: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+48h] [rbp+20h] BYREF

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
      v13 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v13) )
      {
        v6 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v13 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, v10);
  return 2147549183LL;
}


// ==================== 0x1400092f8: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1400094c8: ?HvsiLicenseType@HvsiSystem@@SAKXZ ====================
static __int64 __fastcall HvsiSystem::HvsiLicenseType()
{
  unsigned int v0; // r12d
  int v1; // r15d
  int v2; // eax
  HANDLE ProcessHeap; // rax
  char *v4; // rax
  _BYTE *v5; // r15
  __int64 v6; // r14
  unsigned __int8 *v7; // r13
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // r11d
  unsigned int v11; // esi
  int v12; // r10d
  int v13; // r9d
  int v14; // eax
  int v15; // r10d
  int v16; // esi
  int v17; // r9d
  unsigned int v18; // r11d
  int v19; // esi
  unsigned int v20; // r11d
  int v21; // esi
  int v22; // r11d
  unsigned int v23; // esi
  int v24; // r11d
  int v25; // esi
  int v26; // r11d
  unsigned int v27; // esi
  int v28; // edx
  int v29; // esi
  unsigned int v30; // r11d
  int v31; // esi
  int v32; // r11d
  int v33; // esi
  int v34; // r11d
  unsigned int v35; // edi
  int v36; // r11d
  int v37; // edi
  int v38; // r11d
  unsigned int v39; // edi
  int v40; // r11d
  int v41; // esi
  int v42; // eax
  const WCHAR *v43; // rbx
  unsigned __int64 v44; // rax
  char v45; // cl
  int v46; // r14d
  HANDLE v47; // rax
  __int64 v48; // rbx
  HMODULE *v49; // rdi
  __int64 v50; // rdx
  __int64 (__fastcall **v51)(); // rax
  __int64 (__fastcall **v52)(); // rcx
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  unsigned int v66; // r15d
  const WCHAR *v67; // rdx
  __int64 v68; // rax
  const WCHAR *v69; // rbx
  HMODULE *v70; // rdi
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // r13d
  unsigned int v74; // edi
  __int64 v75; // rcx
  const CHAR *v76; // rdx
  __int64 v77; // rax
  __int64 (__fastcall *ProcAddress)(); // rdx
  int v79; // eax
  HANDLE v80; // rax
  int v81; // esi
  signed int v82; // ebx
  __int64 v83; // r14
  signed int LastError; // eax
  wchar_t *v85; // rdi
  __int64 v86; // r9
  wchar_t *v87; // rax
  wchar_t *v88; // r8
  signed int v89; // eax
  unsigned int v90; // edi
  HANDLE v91; // rax
  __int64 (__fastcall *v92)(); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v94; // r14
  signed int v95; // eax
  wchar_t *v96; // rdi
  __int64 v97; // r9
  wchar_t *v98; // rax
  wchar_t *v99; // r8
  signed int v100; // eax
  unsigned int v101; // edi
  HANDLE v102; // rax
  HANDLE CurrentProcess; // rax
  int v104; // edi
  HLOCAL v105; // rax
  int v106; // r13d
  int v107; // esi
  void *v108; // rsi
  HANDLE v109; // rax
  _OWORD *v110; // rax
  void *v111; // rbx
  HANDLE v112; // rax
  _QWORD *v113; // rax
  _QWORD *v114; // r8
  unsigned int v115; // r11d
  int v116; // eax
  unsigned int v117; // eax
  unsigned int v118; // edx
  unsigned int v119; // eax
  unsigned int v120; // ecx
  unsigned int v121; // eax
  int v122; // edx
  unsigned int v123; // edi
  HANDLE v124; // rax
  _DWORD *v125; // rax
  size_t v126; // rdx
  unsigned int v127; // r10d
  unsigned int v128; // r8d
  _DWORD *v129; // r8
  int v130; // r9d
  unsigned int v131; // eax
  unsigned int v132; // r10d
  const wchar_t *v133; // rcx
  _DWORD *v134; // rdi
  unsigned int i; // ecx
  unsigned int v136; // eax
  unsigned int v137; // r10d
  unsigned int j; // edi
  unsigned int v139; // eax
  unsigned int v140; // r10d
  unsigned int v141; // r11d
  int v142; // edi
  __int64 v143; // rdi
  unsigned int v144; // edi
  _DWORD *v145; // rdx
  unsigned int v146; // r9d
  void *v147; // rcx
  void *v148; // r8
  unsigned int v149; // eax
  void *v150; // r9
  void *v151; // rcx
  unsigned int v152; // edi
  _DWORD *v153; // rdx
  unsigned int k; // edi
  unsigned int v155; // eax
  unsigned int v156; // r10d
  unsigned int v157; // ecx
  _DWORD *v158; // rdx
  unsigned int ii; // ecx
  unsigned int v160; // eax
  unsigned int v161; // ecx
  unsigned int v162; // edx
  __int64 v163; // r13
  HANDLE v164; // rax
  void *v165; // rdi
  HANDLE v166; // rax
  unsigned __int64 v167; // rax
  unsigned __int8 v168; // cl
  size_t v169; // rax
  unsigned int *v170; // r9
  unsigned int v171; // r11d
  unsigned __int8 *v172; // rdx
  unsigned int v173; // r10d
  int v174; // r13d
  unsigned int v175; // r8d
  int v176; // r9d
  unsigned int v177; // r11d
  char v178; // r10
  int v179; // eax
  int v180; // ecx
  unsigned int *v181; // r14
  unsigned int v182; // r11d
  int v183; // r15d
  unsigned int v184; // r13d
  unsigned int v185; // r9d
  int v186; // eax
  char v187; // al
  unsigned __int8 *v188; // rcx
  int v189; // edi
  int v190; // r15d
  size_t v191; // r12
  int v192; // esi
  int v193; // r8d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  unsigned int v199; // r10d
  int v200; // r11d
  int v201; // r10d
  int v202; // r11d
  int v203; // r10d
  int v204; // r11d
  int v205; // r10d
  unsigned int v206; // r11d
  unsigned int v207; // r10d
  int v208; // r11d
  int v209; // r10d
  int v210; // r11d
  int v211; // r10d
  int v212; // r11d
  int v213; // r10d
  int v214; // r11d
  int v215; // r10d
  unsigned int v216; // r11d
  int v217; // r10d
  int v218; // eax
  _BYTE *v219; // r15
  HANDLE v220; // rax
  HANDLE v221; // rax
  void *v222; // rax
  HANDLE v223; // rax
  _OWORD *v224; // rax
  HANDLE v225; // rax
  LPVOID v226; // rax
  _QWORD *v227; // rax
  int v228; // r13d
  HANDLE v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  unsigned int *v233; // rax
  HANDLE v234; // rax
  unsigned int *v235; // r13
  unsigned int v236; // r8d
  unsigned int v237; // edx
  unsigned int v238; // eax
  HANDLE v239; // rax
  _DWORD *v240; // rax
  _DWORD *v241; // rdx
  _DWORD *v242; // rcx
  void *v243; // rdx
  unsigned int *v244; // rcx
  HANDLE v245; // rax
  unsigned int *v246; // r8
  int m; // r10d
  unsigned int *v248; // r9
  void *v249; // rax
  unsigned int *v250; // r8
  unsigned int *v251; // r9
  void *v252; // r10
  void *v253; // r11
  void *v254; // r13
  unsigned int *v255; // r13
  unsigned int v256; // r9d
  unsigned int v257; // r8d
  unsigned int v258; // r13d
  HANDLE v259; // rax
  unsigned int *v260; // rax
  unsigned int *v261; // r11
  HANDLE v262; // rax
  HANDLE v263; // rax
  HANDLE v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  signed int v274; // eax
  unsigned int v275; // r8d
  FARPROC v276; // rax
  int v277; // eax
  void *v278; // r11
  void *v279; // r9
  void *v280; // rax
  void *v281; // r10
  __int64 v282; // r13
  unsigned int v283; // r13d
  __int64 v284; // r9
  unsigned int *v285; // r11
  unsigned int v286; // r10d
  _DWORD *v287; // r13
  unsigned int v288; // r11d
  HANDLE v289; // rax
  _QWORD *v290; // rcx
  int v291; // r13d
  HANDLE v292; // rax
  void *v293; // rcx
  LPCWSTR v294; // rdx
  HANDLE v295; // rax
  void *v296; // rcx
  HANDLE v297; // rax
  void *v298; // rcx
  _QWORD *v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  unsigned int *v308; // r13
  unsigned int *v309; // r9
  unsigned __int64 v310; // r8
  unsigned __int8 v311; // al
  char *v312; // rcx
  unsigned int v313; // r11d
  unsigned int *v314; // rdx
  int v315; // r10d
  unsigned int v316; // eax
  unsigned int v317; // r10d
  unsigned int v318; // r9d
  unsigned int v319; // r15d
  int v320; // r12d
  unsigned int v321; // r14d
  char v322; // dl
  unsigned __int64 v323; // r13
  int v324; // esi
  _BYTE *v325; // rbx
  unsigned int v326; // r14d
  unsigned __int8 *v327; // rdx
  int v328; // r12d
  int v329; // r8d
  unsigned int v330; // eax
  int v331; // r10d
  int v332; // r11d
  unsigned int v333; // edi
  int v334; // r11d
  unsigned int v335; // edi
  int v336; // r11d
  int v337; // edi
  unsigned int v338; // r11d
  int v339; // edi
  int v340; // r11d
  int v341; // edi
  unsigned int v342; // r11d
  int v343; // edi
  int v344; // r11d
  unsigned int v345; // r14d
  int v346; // r11d
  int v347; // r14d
  int v348; // r11d
  int v349; // r14d
  unsigned int v350; // edi
  int v351; // r14d
  int v352; // edi
  int v353; // r14d
  unsigned int v354; // edi
  int v355; // r14d
  int v356; // ecx
  int v357; // r11d
  unsigned __int64 n; // rcx
  unsigned int *v359; // r8
  void *v360; // rdx
  unsigned int *v361; // rcx
  int v362; // r13d
  char *v363; // r10
  unsigned __int64 v364; // r11
  _DWORD *v365; // r13
  char *v366; // rax
  unsigned int v367; // ecx
  HANDLE v368; // rax
  void *v369; // rdi
  int *v370; // r13
  void *v371; // r9
  void *v372; // r8
  int v373; // edx
  _DWORD *v374; // rax
  int v375; // r10d
  _DWORD *v376; // rdi
  __int64 *v377; // r8
  __int64 v378; // r8
  _DWORD *v379; // rax
  int v380; // r11d
  void *v381; // rdi
  _DWORD *v382; // r10
  int *v383; // r11
  int v384; // r11d
  unsigned int *v385; // rax
  int v386; // r13d
  void *v387; // r9
  void *v388; // r10
  unsigned int *v389; // rdi
  size_t v390; // r9
  const void *v391; // r10
  unsigned int *v392; // rax
  void *v393; // rdi
  void *v394; // r13
  unsigned int *v395; // r13
  unsigned int v396; // r13d
  unsigned int *v397; // rdi
  unsigned int *v398; // rax
  _DWORD *v399; // rax
  void *v400; // rdi
  void *v401; // r13
  _DWORD *v402; // r13
  int *v403; // rdi
  HANDLE v404; // rax
  HANDLE v405; // rax
  HANDLE v406; // rax
  HANDLE v407; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v409; // rax
  unsigned int v410; // esi
  int v411; // eax
  unsigned int *v412; // rax
  __int64 v413; // rsi
  _BYTE *v414; // r14
  int v415; // r8d
  unsigned __int8 *v416; // r13
  int v417; // ecx
  unsigned int v418; // r11d
  unsigned int v419; // r15d
  int v420; // r10d
  int v421; // r9d
  int v422; // eax
  int v423; // r10d
  int v424; // r15d
  int v425; // r9d
  unsigned int v426; // r11d
  int v427; // r15d
  unsigned int v428; // r11d
  int v429; // r15d
  int v430; // r11d
  unsigned int v431; // r15d
  int v432; // r11d
  int v433; // r15d
  int v434; // r11d
  unsigned int v435; // r15d
  int v436; // edx
  int v437; // r15d
  unsigned int v438; // r11d
  int v439; // r15d
  int v440; // r11d
  int v441; // r15d
  int v442; // r11d
  unsigned int v443; // edi
  int v444; // r11d
  int v445; // edi
  int v446; // r11d
  unsigned int v447; // edi
  int v448; // r11d
  int v449; // r15d
  int v450; // eax
  unsigned __int64 v451; // rax
  char v452; // cl
  WCHAR *v453; // rbx
  __int64 v454; // rbx
  HMODULE *v455; // rdi
  __int64 v456; // rdx
  __int64 (__fastcall **v457)(); // rax
  __int64 (__fastcall **v458)(); // rcx
  __int128 v459; // xmm1
  __int128 v460; // xmm0
  __int128 v461; // xmm1
  __int128 v462; // xmm0
  __int128 v463; // xmm1
  __int128 v464; // xmm0
  __int128 v465; // xmm1
  __int128 v466; // xmm1
  __int128 v467; // xmm0
  __int128 v468; // xmm1
  __int128 v469; // xmm0
  __int128 v470; // xmm1
  __int128 v471; // xmm0
  const WCHAR *v472; // rdx
  __int64 v473; // rax
  WCHAR *v474; // rbx
  int v475; // edi
  __int64 v476; // rcx
  __int64 v477; // rcx
  unsigned int v478; // eax
  unsigned int v479; // ecx
  __int64 v480; // r8
  const CHAR *v481; // rdx
  __int64 v482; // rax
  __int64 (__fastcall *v483)(); // rax
  HANDLE v484; // rax
  int v485; // eax
  unsigned int *v486; // rax
  __int64 v487; // rsi
  _BYTE *v488; // r15
  int v489; // r8d
  unsigned __int8 *v490; // r13
  int v491; // ecx
  unsigned int v492; // r11d
  unsigned int v493; // r14d
  int v494; // r10d
  int v495; // r9d
  int v496; // eax
  int v497; // r10d
  int v498; // r14d
  int v499; // r9d
  unsigned int v500; // r11d
  int v501; // r14d
  unsigned int v502; // r11d
  int v503; // r14d
  int v504; // r11d
  unsigned int v505; // r14d
  int v506; // r11d
  int v507; // r14d
  int v508; // r11d
  unsigned int v509; // r14d
  int v510; // edx
  int v511; // r14d
  unsigned int v512; // r11d
  int v513; // r14d
  int v514; // r11d
  int v515; // r14d
  int v516; // r11d
  unsigned int v517; // edi
  int v518; // r11d
  int v519; // edi
  int v520; // r11d
  unsigned int v521; // edi
  int v522; // r11d
  int v523; // r14d
  int v524; // eax
  unsigned __int64 v525; // rax
  char v526; // cl
  WCHAR *v527; // rbx
  __int64 v528; // rbx
  HMODULE *v529; // rdi
  __int64 v530; // rdx
  __int64 (__fastcall **v531)(); // rax
  __int64 (__fastcall **v532)(); // rcx
  __int128 v533; // xmm1
  __int128 v534; // xmm0
  __int128 v535; // xmm1
  __int128 v536; // xmm0
  __int128 v537; // xmm1
  __int128 v538; // xmm0
  __int128 v539; // xmm1
  __int128 v540; // xmm1
  __int128 v541; // xmm0
  __int128 v542; // xmm1
  __int128 v543; // xmm0
  __int128 v544; // xmm1
  __int128 v545; // xmm0
  const WCHAR *v546; // rdx
  __int64 v547; // rax
  WCHAR *v548; // rbx
  int v549; // edi
  __int64 v550; // rcx
  __int64 v551; // rcx
  unsigned int v552; // eax
  unsigned int v553; // ecx
  __int64 v554; // r8
  const CHAR *v555; // rdx
  __int64 v556; // rax
  __int64 (__fastcall *v557)(); // rax
  HANDLE v558; // rax
  signed int v559; // eax
  signed int v560; // ebx
  _DWORD *v561; // rbx
  signed int v562; // eax
  signed int v563; // edi
  unsigned int *v564; // rax
  unsigned int *v565; // rax
  _DWORD *v566; // rdi
  _DWORD *v567; // rax
  __int64 v568; // rbx
  _DWORD *v569; // r14
  unsigned int i3; // r15d
  __int64 v571; // rax
  unsigned int v572; // r10d
  unsigned int v573; // r8d
  __int64 v574; // rdi
  unsigned int v575; // ecx
  unsigned int *v576; // rdx
  __int64 v577; // rdi
  const wchar_t *v578; // rcx
  const wchar_t **v579; // rdx
  __int64 v580; // rax
  __int64 v581; // rcx
  unsigned int *v582; // rax
  _BYTE *v583; // r14
  int v584; // r11d
  unsigned __int8 *v585; // r13
  int v586; // eax
  unsigned int v587; // r15d
  unsigned int v588; // ebx
  __int64 i4; // rsi
  int v590; // r10d
  int v591; // r9d
  int v592; // ecx
  int v593; // r10d
  int v594; // ebx
  int v595; // r9d
  unsigned int v596; // r8d
  int v597; // ebx
  unsigned int v598; // r8d
  int v599; // ebx
  int v600; // r8d
  unsigned int v601; // ebx
  int v602; // r8d
  int v603; // ebx
  int v604; // r8d
  unsigned int v605; // ebx
  int v606; // r8d
  int v607; // ebx
  unsigned int v608; // r15d
  int v609; // ebx
  int v610; // r15d
  int v611; // ebx
  int v612; // r15d
  unsigned int v613; // edi
  int v614; // r15d
  int v615; // edi
  int v616; // r15d
  unsigned int v617; // edi
  int v618; // r15d
  int v619; // ebx
  int v620; // ecx
  char v621; // al
  unsigned __int64 v622; // rcx
  unsigned int *v623; // r11
  signed int v624; // edi
  unsigned int **v625; // r8
  __int64 i5; // r9
  unsigned int i6; // edx
  unsigned __int64 v628; // rcx
  unsigned __int16 **v629; // rax
  _OWORD *v630; // rbx
  unsigned __int64 v631; // rax
  __int16 *v632; // rcx
  unsigned int v633; // r8d
  unsigned int **v634; // rdx
  __int16 v635; // r9
  _WORD *v636; // rcx
  __int64 v637; // rax
  void *v638; // rax
  __int64 v639; // r9
  int v640; // eax
  unsigned int *v641; // rax
  __int64 v642; // r9
  void **v643; // rax
  signed int v644; // eax
  signed int v645; // eax
  __int64 v646; // rcx
  _WORD *v647; // rdi
  __int64 v648; // rcx
  void **v649; // rax
  void **v650; // rax
  void **v651; // rax
  signed int v652; // eax
  unsigned int v653; // edi
  const unsigned __int16 *v654; // rax
  int v655; // eax
  __int64 v656; // rax
  signed int v657; // eax
  const unsigned __int16 *v658; // rax
  int v659; // eax
  __int64 v660; // rax
  signed int v661; // eax
  int v662; // ecx
  unsigned int v663; // r8d
  int v664; // eax
  void *v665; // rdi
  int v666; // edi
  void *v667; // rdi
  int v668; // edi
  int v669; // ebx
  __int32 v670; // edi
  __int64 v671; // rdx
  signed int v672; // eax
  int v673; // eax
  __int64 v674; // rax
  signed int v675; // eax
  void *v676; // rdi
  int v677; // edi
  int v678; // eax
  __int32 v679; // edi
  int v680; // ebx
  int v681; // ebx
  __int64 v682; // rax
  int v683; // edx
  int v684; // ecx
  __int64 v685; // rax
  int v686; // eax
  __int64 v687; // rax
  HMODULE *v688; // rdi
  __int64 v689; // rdx
  __int64 (__fastcall **v690)(); // rax
  __int64 (__fastcall **v691)(); // rcx
  __int128 v692; // xmm1
  __int128 v693; // xmm0
  __int128 v694; // xmm1
  __int128 v695; // xmm0
  __int128 v696; // xmm1
  __int128 v697; // xmm0
  __int128 v698; // xmm1
  __int128 v699; // xmm1
  __int128 v700; // xmm0
  __int128 v701; // xmm1
  __int128 v702; // xmm0
  __int128 v703; // xmm1
  __int128 v704; // xmm0
  unsigned __int32 v705; // edi
  int v706; // esi
  int v707; // ebx
  __int64 v708; // rax
  int v709; // eax
  void *v710; // rdi
  __int64 v711; // rax
  __int64 v712; // rax
  SIZE_T v713; // rbx
  signed int v714; // eax
  signed int v715; // edi
  bool v716; // zf
  size_t v717; // rcx
  __int64 v718; // rax
  __int64 (__fastcall *v719)(); // rdi
  __int64 v720; // rax
  int v721; // eax
  __int32 v722; // r10d
  __int32 v723; // r8d
  __int32 v724; // r9d
  __int32 v725; // edx
  int v726; // ecx
  int v727; // eax
  int v728; // r14d
  unsigned __int16 *v729; // rdx
  SIZE_T v730; // rax
  __int64 v731; // r13
  signed int v732; // r11d
  SIZE_T v733; // r10
  unsigned __int8 *v734; // r9
  int v735; // r8d
  int v736; // r8d
  int v737; // edi
  int v738; // edx
  int v739; // edi
  int v740; // edx
  int v741; // edi
  int v742; // ecx
  void *v743; // rdi
  __int64 v744; // rax
  __int64 v745; // rax
  __int64 v746; // rbx
  signed int v747; // eax
  signed int v748; // edi
  size_t v749; // rcx
  __int64 v750; // rax
  __int64 (__fastcall *v751)(); // rdi
  __int64 v752; // rax
  int v753; // eax
  __int32 v754; // r10d
  __int32 v755; // r9d
  __int32 v756; // r8d
  __int32 v757; // edx
  int v758; // esi
  int v759; // r11d
  unsigned __int16 *v760; // rdx
  SIZE_T v761; // rax
  unsigned __int8 *v762; // r9
  SIZE_T v763; // r10
  int v764; // r8d
  int v765; // r8d
  int v766; // edi
  int v767; // edx
  int v768; // edi
  int v769; // edx
  int v770; // edi
  int v771; // ecx
  LPCWSTR v772; // rdi
  char v773; // al
  __int32 v774; // r11d
  unsigned __int32 v775; // ebx
  __int32 v776; // edx
  __int32 v777; // edi
  __int64 v778; // rax
  __int64 v779; // rax
  LPVOID v780; // rcx
  __int64 v781; // rcx
  __int64 v782; // rcx
  __int64 v783; // rcx
  int v784; // eax
  __int64 v785; // rbx
  HMODULE *v786; // rdi
  __int64 v787; // rdx
  __int64 (__fastcall **v788)(); // rax
  __int64 (__fastcall **v789)(); // rcx
  __int128 v790; // xmm1
  __int128 v791; // xmm0
  __int128 v792; // xmm1
  __int128 v793; // xmm0
  __int128 v794; // xmm1
  __int128 v795; // xmm0
  __int128 v796; // xmm1
  __int128 v797; // xmm1
  __int128 v798; // xmm0
  __int128 v799; // xmm1
  __int128 v800; // xmm0
  __int128 v801; // xmm1
  __int128 v802; // xmm0
  int v803; // eax
  int v804; // esi
  int v805; // eax
  unsigned int *v806; // rax
  __int64 v807; // rbx
  int v808; // r15d
  _BYTE *v809; // r14
  unsigned int v810; // esi
  unsigned __int8 *v811; // rcx
  unsigned int v812; // r11d
  int v813; // r13d
  int v814; // r10d
  int v815; // r9d
  int v816; // eax
  int v817; // r10d
  int v818; // r11d
  int v819; // r9d
  unsigned int v820; // r8d
  int v821; // r11d
  unsigned int v822; // r8d
  int v823; // r11d
  int v824; // r8d
  unsigned int v825; // r11d
  int v826; // r8d
  int v827; // r11d
  int v828; // r8d
  unsigned int v829; // r11d
  int v830; // r8d
  int v831; // r11d
  unsigned int v832; // esi
  int v833; // r11d
  int v834; // esi
  int v835; // r11d
  int v836; // esi
  unsigned int v837; // edi
  int v838; // esi
  int v839; // edi
  int v840; // esi
  unsigned int v841; // edi
  int v842; // esi
  int v843; // r11d
  int v844; // eax
  char v845; // cl
  unsigned __int64 v846; // rax
  WCHAR *v847; // rbx
  __int64 v848; // rbx
  HMODULE *v849; // rdi
  __int64 v850; // rdx
  __int64 (__fastcall **v851)(); // rax
  __int64 (__fastcall **v852)(); // rcx
  __int128 v853; // xmm1
  __int128 v854; // xmm0
  __int128 v855; // xmm1
  __int128 v856; // xmm0
  __int128 v857; // xmm1
  __int128 v858; // xmm0
  __int128 v859; // xmm1
  __int128 v860; // xmm1
  __int128 v861; // xmm0
  __int128 v862; // xmm1
  __int128 v863; // xmm0
  __int128 v864; // xmm1
  __int128 v865; // xmm0
  __int64 v866; // rax
  signed int v867; // eax
  signed int v868; // edi
  SIZE_T v869; // rcx
  LPVOID v870; // rdi
  __int64 v871; // rax
  __int64 (__fastcall *v872)(); // rdi
  __int64 v873; // rax
  int v874; // eax
  __int32 v875; // r9d
  int v876; // r10d
  int v877; // edx
  int v878; // r8d
  int v879; // ecx
  int v880; // eax
  int v881; // r15d
  SIZE_T v882; // rdx
  SIZE_T v883; // rax
  __int64 v884; // r13
  signed int v885; // r11d
  SIZE_T v886; // r10
  unsigned __int8 *v887; // r9
  int v888; // r8d
  int v889; // r8d
  int v890; // edi
  int v891; // edx
  int v892; // edi
  int v893; // edx
  int v894; // edi
  int v895; // ecx
  void *v896; // rdi
  __int64 v897; // rax
  __int64 v898; // rax
  signed int v899; // eax
  signed int v900; // edi
  SIZE_T v901; // rcx
  __int64 v902; // rax
  __int64 (__fastcall *v903)(); // rdi
  __int64 v904; // rax
  int v905; // eax
  __int32 v906; // r9d
  int v907; // edx
  __int32 v908; // r10d
  int v909; // r8d
  int v910; // ecx
  int v911; // r11d
  __int64 v912; // rdi
  int v913; // r15d
  SIZE_T v914; // rdx
  char *v915; // rax
  unsigned __int8 *v916; // r9
  char *v917; // r10
  int v918; // r8d
  int v919; // r8d
  int v920; // edi
  int v921; // edx
  int v922; // edi
  int v923; // edx
  int v924; // edi
  int v925; // ecx
  const WCHAR *v926; // rdx
  __int64 v927; // rax
  WCHAR *v928; // rbx
  HMODULE *v929; // rsi
  int v930; // edi
  __int64 v931; // rcx
  __int64 v932; // rcx
  unsigned int v933; // eax
  unsigned int v934; // esi
  __int64 v935; // rcx
  const CHAR *v936; // rdx
  __int64 v937; // rax
  __int64 (__fastcall *v938)(); // rax
  HANDLE v939; // rax
  __int64 v940; // rbx
  int v941; // eax
  HMODULE *v942; // rdi
  __int64 v943; // rdx
  __int64 (__fastcall **v944)(); // rax
  __int64 (__fastcall **v945)(); // rcx
  __int128 v946; // xmm1
  __int128 v947; // xmm0
  __int128 v948; // xmm1
  __int128 v949; // xmm0
  __int128 v950; // xmm1
  __int128 v951; // xmm0
  __int128 v952; // xmm1
  __int128 v953; // xmm1
  __int128 v954; // xmm0
  __int128 v955; // xmm1
  __int128 v956; // xmm0
  __int128 v957; // xmm1
  __int128 v958; // xmm0
  unsigned __int16 *v959; // rsi
  HANDLE v960; // rax
  _OWORD *v961; // rbx
  HANDLE v962; // rax
  unsigned __int16 *v963; // rax
  unsigned __int16 *v964; // r8
  HANDLE v965; // rax
  _DWORD *v966; // rax
  unsigned int v967; // ecx
  unsigned int v968; // r8d
  _DWORD *v969; // r8
  unsigned int jj; // r10d
  unsigned int v971; // eax
  unsigned int v972; // ecx
  unsigned int v973; // edi
  _DWORD *v974; // rdi
  unsigned int kk; // r9d
  unsigned int v976; // eax
  unsigned int v977; // ecx
  unsigned int v978; // r8d
  unsigned __int64 v979; // rdx
  unsigned int mm; // r8d
  unsigned int v981; // eax
  unsigned int v982; // r8d
  unsigned int v983; // edi
  HANDLE v984; // rax
  void *v985; // rdi
  __int64 v986; // rax
  HANDLE v987; // rax
  unsigned __int64 v988; // rdx
  unsigned __int8 v989; // al
  char *v990; // r9
  unsigned int v991; // r11d
  unsigned __int8 *v992; // rdx
  unsigned int v993; // r10d
  int v994; // r8d
  unsigned int v995; // ecx
  int v996; // eax
  int v997; // r9d
  char v998; // r11
  int v999; // r10d
  char *v1000; // r13
  unsigned int v1001; // r11d
  unsigned int v1002; // r15d
  unsigned int v1003; // r14d
  int v1004; // ecx
  char v1005; // al
  unsigned __int8 *v1006; // rcx
  int v1007; // edi
  int v1008; // r15d
  int v1009; // r12d
  unsigned __int64 v1010; // r13
  int v1011; // esi
  int v1012; // r9d
  int v1013; // r8d
  int v1014; // r11d
  int v1015; // r10d
  int v1016; // r11d
  int v1017; // r10d
  int v1018; // r11d
  unsigned int v1019; // r10d
  int v1020; // r11d
  int v1021; // r10d
  int v1022; // r11d
  int v1023; // r10d
  int v1024; // r11d
  int v1025; // r10d
  unsigned int v1026; // r11d
  unsigned int v1027; // r10d
  int v1028; // r11d
  int v1029; // r10d
  int v1030; // r11d
  int v1031; // r10d
  int v1032; // r11d
  int v1033; // r10d
  int v1034; // r11d
  int v1035; // r10d
  unsigned int v1036; // r11d
  int v1037; // r10d
  int v1038; // eax
  _BYTE *v1039; // r15
  HANDLE v1040; // rax
  WCHAR *v1041; // r14
  HANDLE v1042; // rax
  void *v1043; // rax
  HANDLE v1044; // rax
  _OWORD *v1045; // rax
  HANDLE v1046; // rax
  _QWORD *v1047; // rax
  WCHAR *v1048; // rax
  HANDLE v1049; // rax
  HANDLE v1050; // rax
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  HANDLE v1053; // rax
  bool v1054; // sf
  unsigned int v1055; // edx
  unsigned int v1056; // ecx
  unsigned int v1057; // eax
  HANDLE v1058; // rax
  unsigned __int16 *v1059; // rax
  _DWORD *v1060; // r8
  _DWORD *v1061; // rdx
  HANDLE v1062; // rax
  int v1063; // r15d
  unsigned int *v1064; // rdx
  int v1065; // r9d
  unsigned int *v1066; // r8
  void *v1067; // r11
  void *v1068; // rax
  unsigned int *v1069; // rcx
  WCHAR *v1070; // r8
  unsigned __int16 *v1071; // r9
  _OWORD *v1072; // r10
  void *v1073; // rdx
  unsigned int *v1074; // rax
  unsigned int v1075; // r8d
  unsigned int v1076; // ecx
  void *v1077; // r14
  HANDLE v1078; // rax
  unsigned int *v1079; // rax
  unsigned int *v1080; // r10
  signed int v1081; // eax
  int v1082; // ecx
  unsigned int v1083; // r8d
  WCHAR *v1084; // rax
  FARPROC v1085; // rax
  int v1086; // eax
  _OWORD *v1087; // r10
  void *v1088; // r9
  unsigned __int16 *v1089; // r11
  __int64 v1090; // rcx
  unsigned int v1091; // r10d
  __int64 v1092; // rcx
  char *v1093; // r9
  unsigned int v1094; // r11d
  unsigned int *v1095; // r10
  unsigned int v1096; // r9d
  HANDLE v1097; // rax
  _QWORD *v1098; // rcx
  HANDLE v1099; // rax
  void *v1100; // rcx
  const void *v1101; // rdx
  HANDLE v1102; // rax
  void *v1103; // rcx
  HANDLE v1104; // rax
  void *v1105; // rcx
  _QWORD *v1106; // rax
  HANDLE v1107; // rax
  HANDLE v1108; // rax
  HANDLE v1109; // rax
  HANDLE v1110; // rax
  int v1111; // ecx
  unsigned int *v1112; // rdx
  unsigned int *v1113; // rax
  HANDLE v1114; // rax
  HANDLE v1115; // rax
  HANDLE v1116; // rax
  HANDLE v1117; // rax
  unsigned int *v1118; // r9
  SIZE_T v1119; // rdx
  unsigned __int8 v1120; // al
  unsigned __int8 *v1121; // r8
  _QWORD *v1122; // r11
  int v1123; // r10d
  void *v1124; // rdx
  int v1125; // ecx
  unsigned int *v1126; // r13
  void *v1127; // r15
  unsigned int v1128; // r8d
  unsigned int v1129; // r9d
  int v1130; // eax
  unsigned int v1131; // r10d
  int v1132; // ecx
  unsigned int v1133; // r12d
  char v1134; // cl
  SIZE_T v1135; // r13
  int v1136; // r11d
  unsigned int v1137; // ebx
  _BYTE *v1138; // r14
  int v1139; // r12d
  unsigned __int8 *v1140; // rsi
  int v1141; // edi
  unsigned int v1142; // eax
  int v1143; // r10d
  int v1144; // r9d
  int v1145; // ecx
  int v1146; // r10d
  int v1147; // r8d
  int v1148; // r9d
  int v1149; // eax
  int v1150; // r8d
  unsigned int v1151; // eax
  int v1152; // r8d
  int v1153; // eax
  unsigned int v1154; // r8d
  int v1155; // eax
  int v1156; // r8d
  int v1157; // eax
  unsigned int v1158; // r8d
  int v1159; // eax
  int v1160; // r8d
  unsigned int v1161; // eax
  int v1162; // r8d
  int v1163; // eax
  int v1164; // r8d
  int v1165; // eax
  int v1166; // r8d
  int v1167; // eax
  int v1168; // r8d
  int v1169; // eax
  unsigned int v1170; // r8d
  int v1171; // eax
  int v1172; // edx
  int v1173; // ecx
  unsigned int v1174; // r8d
  unsigned int v1175; // r8d
  SIZE_T i1; // rcx
  _QWORD *v1177; // r8
  void *v1178; // rdx
  int v1179; // ecx
  unsigned int *v1180; // r11
  __int64 v1181; // rcx
  _DWORD *v1182; // r10
  unsigned __int64 v1183; // r11
  _DWORD *v1184; // rax
  unsigned int v1185; // eax
  HANDLE v1186; // rax
  void *v1187; // r14
  HANDLE v1188; // rax
  void *v1189; // r14
  HANDLE v1190; // rax
  void *v1191; // r14
  HANDLE v1192; // rax
  HANDLE v1193; // rax
  void *v1194; // rdi
  HANDLE v1195; // rax
  HANDLE v1196; // rax
  void *v1197; // r14
  HANDLE v1198; // rax
  void *v1199; // r14
  HANDLE v1200; // rax
  void *v1201; // r14
  HANDLE v1202; // rax
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  void *v1205; // r15
  HANDLE v1206; // rax
  void *v1207; // rdi
  int *v1208; // rax
  unsigned int *v1209; // rcx
  int i2; // edi
  unsigned int *v1211; // rdx
  void *v1212; // rdi
  HANDLE v1213; // rax
  void *v1214; // rdi
  HANDLE v1215; // rax
  HANDLE v1216; // rax
  HANDLE v1217; // rax
  int v1218; // eax
  __int64 v1219; // rbx
  HMODULE *v1220; // rdi
  __int64 v1221; // rdx
  __int64 (__fastcall **v1222)(); // rax
  __int64 (__fastcall **v1223)(); // rcx
  __int128 v1224; // xmm1
  __int128 v1225; // xmm0
  __int128 v1226; // xmm1
  __int128 v1227; // xmm0
  __int128 v1228; // xmm1
  __int128 v1229; // xmm0
  __int128 v1230; // xmm1
  __int128 v1231; // xmm1
  __int128 v1232; // xmm0
  __int128 v1233; // xmm1
  __int128 v1234; // xmm0
  __int128 v1235; // xmm1
  __int128 v1236; // xmm0
  unsigned __int8 v1238; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v1239; // [rsp+68h] [rbp-A0h]
  int v1240; // [rsp+70h] [rbp-98h]
  SIZE_T v1241; // [rsp+70h] [rbp-98h]
  SIZE_T v1242; // [rsp+70h] [rbp-98h]
  SIZE_T v1243; // [rsp+70h] [rbp-98h]
  SIZE_T v1244; // [rsp+70h] [rbp-98h]
  SIZE_T v1245; // [rsp+70h] [rbp-98h]
  SIZE_T v1246; // [rsp+70h] [rbp-98h]
  SIZE_T v1247; // [rsp+70h] [rbp-98h]
  void *v1248; // [rsp+70h] [rbp-98h]
  void *v1249; // [rsp+70h] [rbp-98h]
  void *v1250; // [rsp+70h] [rbp-98h]
  void *v1251; // [rsp+70h] [rbp-98h]
  void *v1252; // [rsp+70h] [rbp-98h]
  void *v1253; // [rsp+70h] [rbp-98h]
  void *v1254; // [rsp+70h] [rbp-98h]
  unsigned __int8 *v1255; // [rsp+70h] [rbp-98h]
  void *v1256; // [rsp+70h] [rbp-98h]
  SIZE_T v1257; // [rsp+70h] [rbp-98h]
  WCHAR *lpMem; // [rsp+78h] [rbp-90h]
  unsigned int *lpMema; // [rsp+78h] [rbp-90h]
  _QWORD *lpMemb; // [rsp+78h] [rbp-90h]
  __int64 lpMemc; // [rsp+78h] [rbp-90h]
  const unsigned __int16 *lpMemd; // [rsp+78h] [rbp-90h]
  LPVOID lpMeme; // [rsp+78h] [rbp-90h]
  LPVOID lpMemf; // [rsp+78h] [rbp-90h]
  int lpMemg; // [rsp+78h] [rbp-90h]
  int lpMemh; // [rsp+78h] [rbp-90h]
  int lpMemi; // [rsp+78h] [rbp-90h]
  int lpMemj; // [rsp+78h] [rbp-90h]
  int lpMemk; // [rsp+78h] [rbp-90h]
  unsigned int lpMeml; // [rsp+78h] [rbp-90h]
  unsigned int lpMemm; // [rsp+78h] [rbp-90h]
  unsigned int lpMemn; // [rsp+78h] [rbp-90h]
  unsigned int lpMemo; // [rsp+78h] [rbp-90h]
  int lpMemp; // [rsp+78h] [rbp-90h]
  int lpMemq; // [rsp+78h] [rbp-90h]
  unsigned int lpMems; // [rsp+78h] [rbp-90h]
  unsigned int lpMemr; // [rsp+78h] [rbp-90h]
  LPCWSTR lpModuleName; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNamea; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNameb; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNamec; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamed; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamee; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamef; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNameg; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNameh; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamei; // [rsp+80h] [rbp-88h]
  __int64 lpModuleNamej; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamek; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamel; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamem; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamen; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNameo; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNamep; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNameq; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNamer; // [rsp+80h] [rbp-88h]
  WCHAR *lpModuleNames; // [rsp+80h] [rbp-88h]
  SIZE_T lpModuleNamet; // [rsp+80h] [rbp-88h]
  LPCWSTR lpModuleNameu; // [rsp+80h] [rbp-88h]
  unsigned int *v1300; // [rsp+88h] [rbp-80h]
  SIZE_T v1301; // [rsp+88h] [rbp-80h]
  SIZE_T v1302; // [rsp+88h] [rbp-80h]
  SIZE_T v1303; // [rsp+88h] [rbp-80h]
  SIZE_T v1304; // [rsp+88h] [rbp-80h]
  SIZE_T v1305; // [rsp+88h] [rbp-80h]
  SIZE_T v1306; // [rsp+88h] [rbp-80h]
  SIZE_T v1307; // [rsp+88h] [rbp-80h]
  const unsigned __int16 *v1308; // [rsp+88h] [rbp-80h]
  SIZE_T v1309; // [rsp+88h] [rbp-80h]
  SIZE_T v1310; // [rsp+88h] [rbp-80h]
  SIZE_T v1311; // [rsp+88h] [rbp-80h]
  SIZE_T v1312; // [rsp+88h] [rbp-80h]
  void *v1313; // [rsp+88h] [rbp-80h]
  SIZE_T v1314; // [rsp+88h] [rbp-80h]
  SIZE_T v1315; // [rsp+88h] [rbp-80h]
  unsigned int v1316; // [rsp+88h] [rbp-80h]
  unsigned int v1317; // [rsp+88h] [rbp-80h]
  SIZE_T v1318; // [rsp+88h] [rbp-80h]
  unsigned int *v1319; // [rsp+88h] [rbp-80h]
  SIZE_T v1320; // [rsp+88h] [rbp-80h]
  unsigned int v1321; // [rsp+90h] [rbp-78h]
  void *v1322; // [rsp+90h] [rbp-78h]
  void *v1323; // [rsp+90h] [rbp-78h]
  void *v1324; // [rsp+90h] [rbp-78h]
  void *v1325; // [rsp+90h] [rbp-78h]
  SIZE_T v1326; // [rsp+90h] [rbp-78h]
  SIZE_T v1327; // [rsp+90h] [rbp-78h]
  unsigned int *v1328; // [rsp+90h] [rbp-78h]
  HMODULE *v1329; // [rsp+90h] [rbp-78h]
  SIZE_T v1330; // [rsp+90h] [rbp-78h]
  SIZE_T v1331; // [rsp+90h] [rbp-78h]
  SIZE_T v1332; // [rsp+90h] [rbp-78h]
  SIZE_T v1333; // [rsp+90h] [rbp-78h]
  SIZE_T v1334; // [rsp+90h] [rbp-78h]
  _DWORD *v1335; // [rsp+90h] [rbp-78h]
  SIZE_T v1336; // [rsp+90h] [rbp-78h]
  SIZE_T v1337; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v1338; // [rsp+98h] [rbp-70h]
  unsigned int v1339; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1340; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1341; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1342; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1343; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1344; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1345; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1346; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1347; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1348; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1349; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1350; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v1351; // [rsp+98h] [rbp-70h]
  void *v1352; // [rsp+A0h] [rbp-68h]
  void *v1353; // [rsp+A0h] [rbp-68h]
  void *v1354; // [rsp+A0h] [rbp-68h]
  void *v1355; // [rsp+A0h] [rbp-68h]
  void *v1356; // [rsp+A0h] [rbp-68h]
  void *v1357; // [rsp+A0h] [rbp-68h]
  size_t v1358; // [rsp+A0h] [rbp-68h]
  void *v1359; // [rsp+A0h] [rbp-68h]
  void *v1360; // [rsp+A0h] [rbp-68h]
  void *v1361; // [rsp+A0h] [rbp-68h]
  void *v1362; // [rsp+A0h] [rbp-68h]
  void *v1363; // [rsp+A0h] [rbp-68h]
  void *v1364; // [rsp+A0h] [rbp-68h]
  size_t v1365; // [rsp+A0h] [rbp-68h]
  size_t v1366; // [rsp+A0h] [rbp-68h]
  size_t v1367; // [rsp+A0h] [rbp-68h]
  void *v1368; // [rsp+A0h] [rbp-68h]
  void *v1369; // [rsp+A0h] [rbp-68h]
  size_t v1370; // [rsp+A0h] [rbp-68h]
  unsigned int *v1371; // [rsp+A0h] [rbp-68h]
  void *v1372; // [rsp+A8h] [rbp-60h]
  size_t v1373; // [rsp+A8h] [rbp-60h]
  size_t v1374; // [rsp+A8h] [rbp-60h]
  size_t v1375; // [rsp+A8h] [rbp-60h]
  size_t v1376; // [rsp+A8h] [rbp-60h]
  size_t v1377; // [rsp+A8h] [rbp-60h]
  int v1378; // [rsp+A8h] [rbp-60h]
  int v1379; // [rsp+A8h] [rbp-60h]
  int v1380; // [rsp+A8h] [rbp-60h]
  int v1381; // [rsp+A8h] [rbp-60h]
  unsigned int v1382; // [rsp+A8h] [rbp-60h]
  int v1383; // [rsp+A8h] [rbp-60h]
  int v1384; // [rsp+A8h] [rbp-60h]
  unsigned int v1385; // [rsp+A8h] [rbp-60h]
  int v1386; // [rsp+A8h] [rbp-60h]
  unsigned int v1387; // [rsp+A8h] [rbp-60h]
  int v1388; // [rsp+A8h] [rbp-60h]
  int v1389; // [rsp+A8h] [rbp-60h]
  int nn; // [rsp+A8h] [rbp-60h]
  int v1391; // [rsp+A8h] [rbp-60h]
  size_t v1392; // [rsp+B0h] [rbp-58h]
  size_t v1393; // [rsp+B0h] [rbp-58h]
  size_t v1394; // [rsp+B0h] [rbp-58h]
  size_t v1395; // [rsp+B0h] [rbp-58h]
  size_t v1396; // [rsp+B0h] [rbp-58h]
  int v1397; // [rsp+B0h] [rbp-58h]
  int v1398; // [rsp+B0h] [rbp-58h]
  int v1399; // [rsp+B0h] [rbp-58h]
  int v1400; // [rsp+B0h] [rbp-58h]
  int v1401; // [rsp+B0h] [rbp-58h]
  unsigned int v1402; // [rsp+B0h] [rbp-58h]
  unsigned int v1403; // [rsp+B0h] [rbp-58h]
  unsigned int v1404; // [rsp+B0h] [rbp-58h]
  int v1405; // [rsp+B8h] [rbp-50h]
  int v1406; // [rsp+B8h] [rbp-50h]
  int v1407; // [rsp+B8h] [rbp-50h]
  unsigned int v1408; // [rsp+B8h] [rbp-50h]
  unsigned int v1409; // [rsp+B8h] [rbp-50h]
  char v1410; // [rsp+B8h] [rbp-50h]
  unsigned int v1411; // [rsp+B8h] [rbp-50h]
  int v1412; // [rsp+B8h] [rbp-50h]
  void *v1413; // [rsp+C0h] [rbp-48h]
  void *v1414; // [rsp+C0h] [rbp-48h]
  void *v1415; // [rsp+C0h] [rbp-48h]
  unsigned int v1416; // [rsp+C0h] [rbp-48h]
  unsigned int v1417; // [rsp+C0h] [rbp-48h]
  BOOL v1418; // [rsp+C0h] [rbp-48h]
  __int32 v1419; // [rsp+C0h] [rbp-48h]
  int v1420; // [rsp+C0h] [rbp-48h]
  int v1421; // [rsp+C0h] [rbp-48h]
  int v1422; // [rsp+C0h] [rbp-48h]
  int v1423; // [rsp+C0h] [rbp-48h]
  int v1424; // [rsp+C0h] [rbp-48h]
  LPVOID v1425; // [rsp+C8h] [rbp-40h]
  _QWORD *v1426; // [rsp+C8h] [rbp-40h]
  _DWORD *v1427; // [rsp+C8h] [rbp-40h]
  int v1428; // [rsp+C8h] [rbp-40h]
  int v1429; // [rsp+C8h] [rbp-40h]
  __int32 v1430; // [rsp+C8h] [rbp-40h]
  int v1431; // [rsp+C8h] [rbp-40h]
  int v1432; // [rsp+C8h] [rbp-40h]
  unsigned int *v1433; // [rsp+D0h] [rbp-38h]
  unsigned int *v1434; // [rsp+D0h] [rbp-38h]
  unsigned int **v1435; // [rsp+D0h] [rbp-38h]
  __int32 v1436; // [rsp+D0h] [rbp-38h]
  unsigned int v1437; // [rsp+D0h] [rbp-38h]
  int v1438; // [rsp+D0h] [rbp-38h]
  int v1439; // [rsp+D0h] [rbp-38h]
  unsigned int v1440; // [rsp+D0h] [rbp-38h]
  unsigned int v1441; // [rsp+D0h] [rbp-38h]
  unsigned int v1442; // [rsp+D0h] [rbp-38h]
  int v1443; // [rsp+D0h] [rbp-38h]
  int v1444; // [rsp+D0h] [rbp-38h]
  _DWORD *v1445; // [rsp+D8h] [rbp-30h]
  void *v1446; // [rsp+D8h] [rbp-30h]
  void *v1447; // [rsp+D8h] [rbp-30h]
  int v1448; // [rsp+D8h] [rbp-30h]
  int v1449; // [rsp+D8h] [rbp-30h]
  int v1450; // [rsp+D8h] [rbp-30h]
  int v1451; // [rsp+D8h] [rbp-30h]
  int v1452; // [rsp+D8h] [rbp-30h]
  int v1453; // [rsp+D8h] [rbp-30h]
  __int32 v1454; // [rsp+D8h] [rbp-30h]
  signed int v1455; // [rsp+D8h] [rbp-30h]
  unsigned int *v1456; // [rsp+E0h] [rbp-28h]
  unsigned int v1457; // [rsp+E0h] [rbp-28h]
  unsigned int v1458; // [rsp+E0h] [rbp-28h]
  unsigned int v1459; // [rsp+E0h] [rbp-28h]
  BOOL v1460; // [rsp+E0h] [rbp-28h]
  unsigned int v1461; // [rsp+E0h] [rbp-28h]
  char *v1462; // [rsp+E0h] [rbp-28h]
  const void *v1463; // [rsp+E0h] [rbp-28h]
  unsigned int *v1464; // [rsp+E0h] [rbp-28h]
  _DWORD *v1465; // [rsp+E0h] [rbp-28h]
  int v1466; // [rsp+E8h] [rbp-20h]
  unsigned int v1467; // [rsp+E8h] [rbp-20h]
  unsigned int v1468; // [rsp+E8h] [rbp-20h]
  unsigned int v1469; // [rsp+E8h] [rbp-20h]
  int v1470; // [rsp+E8h] [rbp-20h]
  unsigned int v1471; // [rsp+E8h] [rbp-20h]
  unsigned int v1472; // [rsp+E8h] [rbp-20h]
  unsigned int v1473; // [rsp+E8h] [rbp-20h]
  int v1474; // [rsp+E8h] [rbp-20h]
  int v1475; // [rsp+E8h] [rbp-20h]
  int v1476; // [rsp+E8h] [rbp-20h]
  WCHAR *v1477; // [rsp+F0h] [rbp-18h]
  LPCWSTR v1478; // [rsp+F0h] [rbp-18h]
  LPCWSTR v1479; // [rsp+F0h] [rbp-18h]
  LPCWSTR v1480; // [rsp+F0h] [rbp-18h]
  LPCWSTR v1481; // [rsp+F0h] [rbp-18h]
  WCHAR *v1482; // [rsp+F0h] [rbp-18h]
  WCHAR *v1483; // [rsp+F0h] [rbp-18h]
  int v1484; // [rsp+F8h] [rbp-10h]
  unsigned int v1485; // [rsp+F8h] [rbp-10h]
  unsigned int v1486; // [rsp+F8h] [rbp-10h]
  int v1487; // [rsp+F8h] [rbp-10h]
  __int32 v1488; // [rsp+F8h] [rbp-10h]
  unsigned int v1489; // [rsp+100h] [rbp-8h]
  int v1490; // [rsp+100h] [rbp-8h]
  unsigned int v1491; // [rsp+100h] [rbp-8h]
  unsigned int v1492; // [rsp+100h] [rbp-8h]
  unsigned int v1493; // [rsp+100h] [rbp-8h]
  unsigned int v1494; // [rsp+100h] [rbp-8h]
  int v1495; // [rsp+100h] [rbp-8h]
  unsigned int v1496; // [rsp+100h] [rbp-8h]
  int v1497; // [rsp+100h] [rbp-8h]
  int v1498; // [rsp+100h] [rbp-8h]
  int v1499; // [rsp+100h] [rbp-8h]
  size_t v1500; // [rsp+100h] [rbp-8h]
  int v1501; // [rsp+108h] [rbp+0h]
  int v1502; // [rsp+108h] [rbp+0h]
  SIZE_T v1503; // [rsp+108h] [rbp+0h]
  unsigned int v1504; // [rsp+108h] [rbp+0h]
  unsigned int v1505; // [rsp+108h] [rbp+0h]
  int v1506; // [rsp+108h] [rbp+0h]
  unsigned int v1507; // [rsp+108h] [rbp+0h]
  unsigned int v1508; // [rsp+108h] [rbp+0h]
  signed int v1509; // [rsp+108h] [rbp+0h]
  __int32 v1510; // [rsp+108h] [rbp+0h]
  unsigned int *v1511; // [rsp+110h] [rbp+8h]
  _QWORD *v1512; // [rsp+110h] [rbp+8h]
  int *v1513; // [rsp+110h] [rbp+8h]
  __int32 v1514; // [rsp+110h] [rbp+8h]
  LPVOID v1515; // [rsp+110h] [rbp+8h]
  int v1516; // [rsp+110h] [rbp+8h]
  unsigned int v1517; // [rsp+110h] [rbp+8h]
  unsigned int *v1518; // [rsp+110h] [rbp+8h]
  void *v1519; // [rsp+118h] [rbp+10h]
  unsigned int *v1520; // [rsp+118h] [rbp+10h]
  void *v1521; // [rsp+118h] [rbp+10h]
  unsigned int v1522; // [rsp+118h] [rbp+10h]
  unsigned __int8 v1523; // [rsp+118h] [rbp+10h]
  char *v1524; // [rsp+120h] [rbp+18h]
  LPVOID v1525; // [rsp+120h] [rbp+18h]
  unsigned int *v1526; // [rsp+120h] [rbp+18h]
  unsigned __int64 v1527; // [rsp+128h] [rbp+20h]
  LPVOID v1528; // [rsp+128h] [rbp+20h]
  LPVOID v1529; // [rsp+128h] [rbp+20h]
  _QWORD *v1530; // [rsp+128h] [rbp+20h]
  _QWORD *v1531; // [rsp+128h] [rbp+20h]
  int v1532; // [rsp+130h] [rbp+28h]
  __int32 v1533; // [rsp+130h] [rbp+28h]
  __int32 v1534; // [rsp+130h] [rbp+28h]
  size_t Size; // [rsp+138h] [rbp+30h]
  unsigned int Sizea; // [rsp+138h] [rbp+30h]
  int Sizeb; // [rsp+138h] [rbp+30h]
  __int32 Sizec; // [rsp+138h] [rbp+30h]
  void *v1539; // [rsp+140h] [rbp+38h] BYREF
  LPVOID v1540; // [rsp+148h] [rbp+40h]
  void *v1541; // [rsp+150h] [rbp+48h]
  int v1542; // [rsp+158h] [rbp+50h]
  int v1543; // [rsp+15Ch] [rbp+54h]
  int v1544; // [rsp+160h] [rbp+58h]
  unsigned int v1545; // [rsp+164h] [rbp+5Ch] BYREF
  _DWORD v1546[7]; // [rsp+168h] [rbp+60h] BYREF
  int v1547; // [rsp+184h] [rbp+7Ch]
  int v1548; // [rsp+188h] [rbp+80h] BYREF
  unsigned int dwBytes; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int dwBytes_4; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v1551[3]; // [rsp+198h] [rbp+90h] BYREF
  wchar_t *String1; // [rsp+1B0h] [rbp+A8h] BYREF
  wchar_t *v1553; // [rsp+1B8h] [rbp+B0h] BYREF
  wchar_t *v1554; // [rsp+1C0h] [rbp+B8h] BYREF
  _QWORD v1555[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  size_t pcchLength; // [rsp+1D8h] [rbp+D0h] BYREF
  size_t v1557[3]; // [rsp+1E0h] [rbp+D8h] BYREF
  HMODULE phModule; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v1559; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v1560; // [rsp+210h] [rbp+108h]
  void **v1561; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v1562; // [rsp+228h] [rbp+120h]
  _DWORD *v1563; // [rsp+230h] [rbp+128h] BYREF
  unsigned int *v1564; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int64 v1565; // [rsp+240h] [rbp+138h]
  _OWORD *v1566; // [rsp+248h] [rbp+140h] BYREF
  _QWORD v1567[4]; // [rsp+250h] [rbp+148h] BYREF
  __int64 v1568; // [rsp+270h] [rbp+168h]
  __int64 v1569; // [rsp+278h] [rbp+170h] BYREF
  __int64 v1570; // [rsp+280h] [rbp+178h] BYREF
  __int64 v1571; // [rsp+288h] [rbp+180h] BYREF
  __int64 v1572; // [rsp+290h] [rbp+188h] BYREF
  unsigned int *v1573; // [rsp+298h] [rbp+190h] BYREF
  __int64 v1574; // [rsp+2A0h] [rbp+198h] BYREF
  LPVOID v1575; // [rsp+2B0h] [rbp+1A8h]
  HMODULE hModule; // [rsp+2C8h] [rbp+1C0h] BYREF
  void *Src[2]; // [rsp+2D0h] [rbp+1C8h]
  __int128 v1578; // [rsp+2E0h] [rbp+1D8h]
  __m128i v1579; // [rsp+2F0h] [rbp+1E8h]
  __int128 v1580; // [rsp+300h] [rbp+1F8h]
  __int128 v1581; // [rsp+310h] [rbp+208h] BYREF
  size_t v1582[2]; // [rsp+320h] [rbp+218h]
  LPVOID v1583[2]; // [rsp+330h] [rbp+228h]
  __int128 v1584; // [rsp+340h] [rbp+238h] BYREF
  __int128 v1585; // [rsp+350h] [rbp+248h]
  __int128 v1586; // [rsp+360h] [rbp+258h] BYREF
  __int128 v1587; // [rsp+370h] [rbp+268h]
  int v1588; // [rsp+388h] [rbp+280h] BYREF
  char v1589[20]; // [rsp+38Ch] [rbp+284h] BYREF
  size_t v1590; // [rsp+3A0h] [rbp+298h]
  int v1591; // [rsp+3F8h] [rbp+2F0h] BYREF
  _DWORD v1592[5]; // [rsp+3FCh] [rbp+2F4h] BYREF
  SIZE_T v1593; // [rsp+410h] [rbp+308h]
  int v1594; // [rsp+468h] [rbp+360h] BYREF
  _DWORD v1595[3]; // [rsp+46Ch] [rbp+364h] BYREF
  __int16 v1596; // [rsp+47Ah] [rbp+372h]
  __int64 v1597; // [rsp+480h] [rbp+378h]
  int v1598; // [rsp+4D8h] [rbp+3D0h] BYREF
  char v1599[20]; // [rsp+4DCh] [rbp+3D4h] BYREF
  SIZE_T v1600; // [rsp+4F0h] [rbp+3E8h]
  int v1601; // [rsp+548h] [rbp+440h] BYREF
  _DWORD v1602[5]; // [rsp+54Ch] [rbp+444h] BYREF
  void *v1603; // [rsp+560h] [rbp+458h]
  int v1604; // [rsp+5B8h] [rbp+4B0h] BYREF
  char v1605[20]; // [rsp+5BCh] [rbp+4B4h] BYREF
  SIZE_T v1606; // [rsp+5D0h] [rbp+4C8h]
  int v1607; // [rsp+628h] [rbp+520h] BYREF
  _DWORD v1608[5]; // [rsp+62Ch] [rbp+524h] BYREF
  SIZE_T v1609; // [rsp+640h] [rbp+538h]
  int v1610; // [rsp+698h] [rbp+590h] BYREF
  char v1611[20]; // [rsp+69Ch] [rbp+594h] BYREF
  size_t v1612; // [rsp+6B0h] [rbp+5A8h]
  int v1613; // [rsp+708h] [rbp+600h] BYREF
  _DWORD v1614[5]; // [rsp+70Ch] [rbp+604h] BYREF
  SIZE_T v1615; // [rsp+720h] [rbp+618h]
  BOOL v1616; // [rsp+778h] [rbp+670h] BYREF
  int v1617; // [rsp+77Ch] [rbp+674h]
  void *v1618; // [rsp+780h] [rbp+678h]
  void *v1619; // [rsp+788h] [rbp+680h]
  void *v1620; // [rsp+790h] [rbp+688h]
  WCHAR *v1621; // [rsp+798h] [rbp+690h]
  const WCHAR *v1622; // [rsp+7A0h] [rbp+698h]
  __int64 v1623; // [rsp+7A8h] [rbp+6A0h]
  int v1624; // [rsp+7B0h] [rbp+6A8h]
  __m128i v1625; // [rsp+7B4h] [rbp+6ACh] BYREF
  __m128i v1626; // [rsp+7C4h] [rbp+6BCh] BYREF
  unsigned int v1627; // [rsp+7D4h] [rbp+6CCh] BYREF
  unsigned int v1628; // [rsp+7D8h] [rbp+6D0h]
  unsigned __int32 v1629; // [rsp+7DCh] [rbp+6D4h]
  unsigned int v1630; // [rsp+7E0h] [rbp+6D8h]
  __int64 v1631; // [rsp+7E8h] [rbp+6E0h]
  unsigned __int64 v1632; // [rsp+7F0h] [rbp+6E8h]
  unsigned __int64 v1633; // [rsp+7F8h] [rbp+6F0h]
  __int64 v1634; // [rsp+800h] [rbp+6F8h]
  __int128 v1635; // [rsp+808h] [rbp+700h] BYREF
  __int128 v1636; // [rsp+818h] [rbp+710h] BYREF
  __int64 v1637; // [rsp+828h] [rbp+720h] BYREF
  unsigned __int32 v1638; // [rsp+830h] [rbp+728h]
  __int32 v1639; // [rsp+834h] [rbp+72Ch]
  __int128 v1640; // [rsp+838h] [rbp+730h] BYREF
  __int128 v1641; // [rsp+848h] [rbp+740h] BYREF
  _DWORD v1642[8]; // [rsp+858h] [rbp+750h] BYREF
  __int128 v1643; // [rsp+878h] [rbp+770h] BYREF
  __int128 v1644; // [rsp+888h] [rbp+780h] BYREF
  __int64 v1645; // [rsp+898h] [rbp+790h]
  __int128 v1646; // [rsp+8A0h] [rbp+798h] BYREF
  __int128 v1647; // [rsp+8B0h] [rbp+7A8h] BYREF
  __int64 v1648; // [rsp+8C0h] [rbp+7B8h]
  __int128 v1649; // [rsp+8C8h] [rbp+7C0h] BYREF
  __m128i v1650; // [rsp+8D8h] [rbp+7D0h]
  __int64 v1651; // [rsp+8E8h] [rbp+7E0h]
  int v1652; // [rsp+8F0h] [rbp+7E8h]
  __int128 v1653; // [rsp+8F8h] [rbp+7F0h] BYREF
  __m128i v1654; // [rsp+908h] [rbp+800h]
  __int64 v1655; // [rsp+918h] [rbp+810h]
  int v1656; // [rsp+920h] [rbp+818h]
  __int128 v1657; // [rsp+928h] [rbp+820h] BYREF
  __m128i v1658; // [rsp+938h] [rbp+830h]
  __int64 v1659; // [rsp+948h] [rbp+840h]
  int v1660; // [rsp+950h] [rbp+848h]
  _DWORD v1661[12]; // [rsp+958h] [rbp+850h] BYREF
  __int128 v1662; // [rsp+988h] [rbp+880h] BYREF
  __m128i v1663; // [rsp+998h] [rbp+890h]
  __int64 v1664; // [rsp+9A8h] [rbp+8A0h]
  int v1665; // [rsp+9B0h] [rbp+8A8h]
  _DWORD v1666[6]; // [rsp+9B8h] [rbp+8B0h] BYREF
  char v1667; // [rsp+9D2h] [rbp+8CAh]
  unsigned __int16 v1668[34]; // [rsp+9D4h] [rbp+8CCh] BYREF
  _DWORD v1669[6]; // [rsp+A18h] [rbp+910h] BYREF
  char v1670; // [rsp+A32h] [rbp+92Ah]
  unsigned __int16 v1671[34]; // [rsp+A34h] [rbp+92Ch] BYREF
  _DWORD v1672[6]; // [rsp+A78h] [rbp+970h] BYREF
  char v1673; // [rsp+A92h] [rbp+98Ah]
  unsigned __int16 v1674[34]; // [rsp+A94h] [rbp+98Ch] BYREF
  _BYTE v1675[68]; // [rsp+AD8h] [rbp+9D0h] BYREF
  __int16 v1676; // [rsp+B1Ch] [rbp+A14h]
  unsigned __int16 v1677; // [rsp+B7Eh] [rbp+A76h]
  __int64 v1678; // [rsp+B84h] [rbp+A7Ch]
  _QWORD v1679[6]; // [rsp+BB8h] [rbp+AB0h] BYREF
  int v1680; // [rsp+BE8h] [rbp+AE0h] BYREF
  __int128 v1681; // [rsp+BF0h] [rbp+AE8h]
  __int128 v1682; // [rsp+C00h] [rbp+AF8h]
  __int128 v1683; // [rsp+C10h] [rbp+B08h]
  __int64 v1684; // [rsp+C20h] [rbp+B18h]
  __int64 v1685; // [rsp+C28h] [rbp+B20h] BYREF
  char v1686[152]; // [rsp+C30h] [rbp+B28h] BYREF
  int v1687; // [rsp+CC8h] [rbp+BC0h] BYREF
  __int16 v1688; // [rsp+CCCh] [rbp+BC4h]
  _BYTE v1689[176]; // [rsp+CD8h] [rbp+BD0h] BYREF
  WCHAR Filename[264]; // [rsp+D88h] [rbp+C80h] BYREF

  v0 = 0;
  v1 = 0;
  v1573 = nullptr;
  v1544 = 0;
  v1539 = nullptr;
  while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
    ;
  v2 = dword_140028088;
  v1543 = -1;
  if ( dword_140028088 != 0 )
    goto LABEL_48;
  v1501 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (char *)HeapAlloc(ProcessHeap, 0, 0x338u);
  lpMem = (WCHAR *)v4;
  if ( v4 == nullptr )
    goto LABEL_12;
  v5 = v4 + 7;
  v6 = 103;
  v7 = (unsigned __int8 *)&unk_140022542;
  v8 = 0;
  v9 = -1;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = *(v7 - 1) | (*(v7 - 2) << 8);
    v13 = v7[2] << 8;
    v14 = *v7;
    v7 += 8;
    v15 = *(v7 - 7) | ((v14 | (v12 << 8)) << 8);
    v16 = v15 ^ v11;
    v17 = *(v7 - 3) | ((*(v7 - 4) | ((*(v7 - 5) | v13) << 8)) << 8);
    v18 = v16 ^ v17 ^ v10 ^ 0xAC987321;
    v19 = (__ROR4__(v18, 22) + 4991 * __ROR4__(v18 + 1419157410, 27)) ^ v16;
    v20 = (43881 * __ROR4__(v19 + 133239679, 9) - __ROR4__(v19, 30)) ^ v18;
    v21 = (24670 * v20 - (v20 >> 13) - 123127970) ^ v19;
    v22 = (2033 * __ROR4__(v21 ^ 0xAB69, 26) - __ROR4__(v21, 30)) ^ v20;
    v23 = (133239679 - (v22 ^ 0xAB69605E)) ^ v21;
    v24 = (43881 * (v23 ^ 0x137F)) ^ __ROR4__(v23, 6) ^ v22;
    v25 = (__ROR4__(v24, 30) + 24670 * __ROR4__(v24 + 133239679, 15)) ^ v23;
    v26 = (2033 * __ROR4__(v25 + 1419157410, 14) - __ROR4__(v25, 24)) ^ v24;
    v27 = __ROR4__(v26, 10) ^ (4991 * __ROR4__(v26 ^ 0xAB69605E, 12)) ^ v25;
    v28 = v26 ^ (v27 >> 10) ^ (43881 * (v27 ^ 0x7F1));
    v29 = (2033 * (__ROR4__(~v28, 5) + 24670)) ^ v27;
    v30 = v28 ^ (v29 - 2033) ^ 0xAB69605E;
    v31 = ((v30 >> 2) + 4991 * __ROR4__(v28 ^ (v29 - 2033) ^ 0xAB6967AF, 30)) ^ v29;
    v32 = (__ROR4__(v31, 25) + 43881 * __ROR4__(v31 - 133239679, 6)) ^ v30;
    v33 = (24670 * (v32 ^ 0x137F) + __ROR4__(v32, 9)) ^ v31;
    v34 = (__ROR4__(v33, 25) + 2033 * __ROR4__(v33 ^ 0xAB69, 27)) ^ v32;
    v35 = v34 ^ v33 ^ 0xAC987321;
    v36 = (4991 * __ROR4__(v35, 3) - 219010071) ^ v34;
    v37 = (24670 * __ROR4__(v36 - 133239679, 1) - __ROR4__(v36, 6)) ^ v35;
    v38 = (__ROR4__(v37, 18) + 2033 * __ROR4__(v37 - 1419157410, 29)) ^ v36;
    v39 = (4991 * __ROR4__(v38 - 1419157410, 17) - __ROR4__(v38, 14)) ^ v37;
    v40 = (v39 >> 3) ^ (43881 * (v39 ^ 0x605E)) ^ v38;
    v41 = 24670 * __ROR4__(v40 ^ 0x7F1137F, 28);
    v42 = __ROR4__(v40, 30);
    v10 = v9 ^ v40;
    v9 = v17;
    v11 = v8 ^ v39 ^ v42 ^ v41;
    *(v5 - 4) = v11;
    *v5 = v10;
    v5 += 8;
    *(v5 - 13) = BYTE1(v11);
    *(v5 - 9) = BYTE1(v10);
    *(v5 - 14) = (unsigned __int16)(v11 >> 8) >> 8;
    *(v5 - 10) = (unsigned __int16)(v10 >> 8) >> 8;
    *(v5 - 15) = __ROR4__((((v11 >> 8) | (v11 << 24)) >> 8) | (((v11 >> 8) | (v11 << 24)) << 24), 8);
    v8 = v15;
    *(v5 - 11) = __ROR4__((((v10 >> 8) | (v10 << 24)) >> 8) | (((v10 >> 8) | (v10 << 24)) << 24), 8);
    --v6;
  }
  while ( v6 != 0 );
  v43 = lpMem;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  do
    v45 ^= *((_BYTE *)lpMem + v44++);
  while ( v44 < 0x338 );
  if ( v45 == 64 )
  {
    *((_BYTE *)lpMem + 823) = 0;
    memset_0(qword_140028000, 0, sizeof(qword_140028000));
    if ( *(_BYTE *)lpMem == 0 )
      goto LABEL_45;
    v66 = 0;
    while ( 1 )
    {
      v67 = v43;
      v68 = -1;
      do
        ++v68;
      while ( v43[v68] != 0 );
      v69 = &v43[v68];
      v70 = &qword_140028000[3 * v66];
      if ( !GetModuleHandleExW(0, v67, v70) )
        break;
      v46 = 0;
      if ( *(_WORD *)*v70 == 23117
        && (unsigned int)(v71 = *((int *)*v70 + 15)) < 0x10000000
        && (v72 = (__int64)*v70 + v71) >= (unsigned __int64)*v70
        && *(_DWORD *)v72 == 17744 )
      {
        if ( ((*(_WORD *)(v72 + 24) - 267) & 0xFEFF) != 0 )
        {
          v46 = -1073741811;
        }
        else
        {
          *(HMODULE *)((char *)v70 + 12) = *(HMODULE *)(v72 + 136);
          *((_DWORD *)v70 + 2) = *(_DWORD *)(v72 + 80);
        }
      }
      else
      {
        v46 = -1073741701;
      }
      v73 = *(_DWORD *)(v69 + 1);
      v74 = 0;
      v43 = v69 + 3;
      if ( v73 != 0 )
      {
        v75 = 3LL * v66;
        do
        {
          v76 = (const CHAR *)v43;
          v77 = -1;
          do
            ++v77;
          while ( *((_BYTE *)v43 + v77) != 0 );
          v43 = (const WCHAR *)((char *)v43 + v77 + 1);
          if ( v46 < 0 )
          {
            v79 = v1501;
          }
          else
          {
            ProcAddress = GetProcAddress(qword_140028000[v75], v76);
            if ( ProcAddress == nullptr )
              goto LABEL_44;
            v79 = v1501;
            v75 = 3LL * v66;
            off_140027000[v1501] = ProcAddress;
          }
          ++v74;
          v1501 = v79 + 1;
        }
        while ( v74 < v73 );
      }
      ++v66;
      if ( *(_BYTE *)v43 == 0 )
        goto LABEL_44;
    }
    v46 = -1073741702;
LABEL_44:
    if ( lpMem != nullptr )
    {
LABEL_45:
      v80 = GetProcessHeap();
      HeapFree(v80, 0, lpMem);
    }
    if ( v46 < 0 )
      goto LABEL_11;
    v2 = dword_140028088;
    v1 = 0;
LABEL_48:
    dword_140028088 = v2 + 1;
    goto LABEL_49;
  }
  v47 = GetProcessHeap();
  HeapFree(v47, 0, lpMem);
LABEL_11:
  v1 = 0;
LABEL_12:
  v48 = 4;
  v49 = qword_140028000;
  do
  {
    if ( *v49 != nullptr )
      FreeLibrary(*v49);
    v49 += 3;
    --v48;
  }
  while ( v48 != 0 );
  memset_0(qword_140028000, 0, sizeof(qword_140028000));
  v50 = 2;
  v51 = off_140027000;
  v52 = off_14001E110;
  do
  {
    v53 = *((_OWORD *)v52 + 1);
    *(_OWORD *)v51 = *(_OWORD *)v52;
    v54 = *((_OWORD *)v52 + 2);
    *((_OWORD *)v51 + 1) = v53;
    v55 = *((_OWORD *)v52 + 3);
    *((_OWORD *)v51 + 2) = v54;
    v56 = *((_OWORD *)v52 + 4);
    *((_OWORD *)v51 + 3) = v55;
    v57 = *((_OWORD *)v52 + 5);
    *((_OWORD *)v51 + 4) = v56;
    v58 = *((_OWORD *)v52 + 6);
    *((_OWORD *)v51 + 5) = v57;
    v59 = *((_OWORD *)v52 + 7);
    v52 += 16;
    *((_OWORD *)v51 + 6) = v58;
    v51 += 16;
    *((_OWORD *)v51 - 1) = v59;
    --v50;
  }
  while ( v50 != 0 );
  v60 = *((_OWORD *)v52 + 1);
  *(_OWORD *)v51 = *(_OWORD *)v52;
  v61 = *((_OWORD *)v52 + 2);
  *((_OWORD *)v51 + 1) = v60;
  v62 = *((_OWORD *)v52 + 3);
  *((_OWORD *)v51 + 2) = v61;
  v63 = *((_OWORD *)v52 + 4);
  *((_OWORD *)v51 + 3) = v62;
  v64 = *((_OWORD *)v52 + 5);
  *((_OWORD *)v51 + 4) = v63;
  v65 = *((_OWORD *)v52 + 6);
  *((_OWORD *)v51 + 5) = v64;
  *((_OWORD *)v51 + 6) = v65;
LABEL_49:
  v81 = 0;
  _InterlockedExchange(&dword_14002808C, 0);
  v82 = 0;
  String1 = nullptr;
  v1553 = nullptr;
  if ( NtCurrentPeb()->SessionId == 0 )
    goto LABEL_99;
  v83 = off_140027110[0]();
  if ( v83 == 0 )
  {
LABEL_51:
    LastError = GetLastError();
    v82 = LastError;
    if ( LastError > 0 )
      v82 = (unsigned __int16)LastError | 0x80070000;
    if ( v82 >= 0 )
      v82 = -2147467259;
    goto LABEL_100;
  }
  dwBytes_4 = 0;
  v85 = nullptr;
  v1554 = nullptr;
  v86 = 0;
  v87 = nullptr;
  while ( 1 )
  {
    v88 = v85;
    if ( v87 == nullptr )
      v88 = nullptr;
    if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_140027130[0])(
           v83,
           2,
           v88,
           v86,
           &dwBytes_4) != 0 )
    {
      v1554 = nullptr;
      String1 = v85;
      goto LABEL_70;
    }
    v89 = GetLastError();
    if ( v89 != 122 )
      break;
    if ( v85 != nullptr )
      goto LABEL_64;
    v90 = dwBytes_4;
    v91 = GetProcessHeap();
    v85 = (wchar_t *)HeapAlloc(v91, 0, v90);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1554);
    v1554 = v85;
    v87 = v85;
    if ( v85 == nullptr )
    {
      v82 = -2147024882;
      goto LABEL_70;
    }
    v86 = dwBytes_4;
  }
  if ( v89 == 0 )
  {
LABEL_64:
    v82 = -2147467259;
    goto LABEL_70;
  }
  if ( v89 > 0 )
    v82 = (unsigned __int16)v89 | 0x80070000;
  else
    v82 = v89;
LABEL_70:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1554);
  if ( v82 >= 0 )
  {
    v92 = off_140027128[0];
    CurrentThreadId = GetCurrentThreadId();
    v94 = ((__int64 (__fastcall *)(_QWORD))v92)(CurrentThreadId);
    if ( v94 == 0 )
    {
      v95 = GetLastError();
      v82 = v95;
      if ( v95 > 0 )
        v82 = (unsigned __int16)v95 | 0x80070000;
      if ( v82 >= 0 )
        v82 = -2147467259;
      goto LABEL_100;
    }
    dwBytes = 0;
    v96 = nullptr;
    v1555[0] = 0;
    v82 = 0;
    v97 = 0;
    v98 = nullptr;
    while ( 1 )
    {
      v99 = v96;
      if ( v98 == nullptr )
        v99 = nullptr;
      if ( ((unsigned int (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_140027130[0])(
             v94,
             2,
             v99,
             v97,
             &dwBytes) != 0 )
      {
        v1555[0] = 0;
        v1553 = v96;
        goto LABEL_91;
      }
      v100 = GetLastError();
      if ( v100 != 122 )
        break;
      if ( v96 != nullptr )
        goto LABEL_85;
      v101 = dwBytes;
      v102 = GetProcessHeap();
      v96 = (wchar_t *)HeapAlloc(v102, 0, v101);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)v1555);
      v1555[0] = v96;
      v98 = v96;
      if ( v96 == nullptr )
      {
        v82 = -2147024882;
        goto LABEL_91;
      }
      v97 = dwBytes;
    }
    if ( v100 == 0 )
    {
LABEL_85:
      v82 = -2147467259;
      goto LABEL_91;
    }
    v82 = v100 > 0 ? (unsigned __int16)v100 | 0x80070000 : v100;
LABEL_91:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)v1555);
    if ( v82 >= 0 )
    {
      if ( String1 != nullptr
        && wcscmp_0(String1, L"WinSta0") == 0
        && v1553 != nullptr
        && wcscmp_0(v1553, L"Default") == 0 )
      {
        v1548 = 0;
        CurrentProcess = GetCurrentProcess();
        if ( (unsigned int)GetProcessMitigationPolicy(CurrentProcess, 11, &v1548, 4) == 0 )
          goto LABEL_51;
        if ( (v1548 & 0xF) == 0 )
          v81 = 1;
      }
LABEL_99:
      v1 = v81;
    }
  }
LABEL_100:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1553);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&String1);
  v104 = 0;
  if ( v82 >= 0 )
    v104 = v1;
  v1484 = v104;
  v105 = LocalAlloc(0x40u, 4u);
  SP_HLOCAL<unsigned char>::operator=(&v1539, v105);
  v1541 = v1539;
  if ( v1539 == nullptr )
  {
    v106 = -2147024882;
    v107 = 0;
    goto LABEL_1519;
  }
  v1547 = 0;
  v108 = nullptr;
  *(_OWORD *)Src = 0;
  v1578 = 0;
  v109 = GetProcessHeap();
  v110 = HeapAlloc(v109, 8u, 0xA0u);
  v1542 = 56;
  v111 = v110;
  v106 = -1073741801;
  if ( v110 == nullptr )
  {
    v111 = nullptr;
    goto LABEL_562;
  }
  *v110 = unk_1400275B0;
  v110[1] = unk_1400275C0;
  v110[2] = unk_1400275D0;
  v110[3] = unk_1400275E0;
  v110[4] = unk_1400275F0;
  v110[5] = unk_140027600;
  v110[6] = unk_140027610;
  v110[7] = unk_140027620;
  v110[8] = unk_140027630;
  v110[9] = unk_140027640;
  v112 = GetProcessHeap();
  v113 = HeapAlloc(v112, 8u, 8u);
  v114 = v113;
  if ( v113 == nullptr )
  {
    v1405 = -1073741801;
    goto LABEL_563;
  }
  *v113 = qword_1400274F0;
  v1489 = 8;
  v1392 = __rdtsc();
  v108 = v114;
  pcchLength = 0;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)0xB8, 0xC4u, &pcchLength) < 0 )
  {
    v106 = -1073741762;
    goto LABEL_562;
  }
  v116 = 2 * ++pcchLength + 4;
  if ( (unsigned int)(2 * pcchLength) >= 0xFFFFFFFC )
  {
    v106 = -1073741675;
    v116 = 12;
    v1405 = -1073741675;
    v1489 = v115;
  }
  else
  {
    v106 = 0;
    v1405 = 0;
  }
  if ( v106 >= 0 )
  {
    v117 = v116 + 196;
    v118 = 0xFFFFFFFF;
    if ( v117 >= 0xC4 )
      v118 = v117;
    v106 = v117 < 0xC4 ? -805306219 : 0x10000000;
    v1405 = v106;
    if ( v117 >= 0xC4 )
    {
      v119 = v118 + 8;
      v120 = 0xFFFFFFFF;
      if ( v118 + 8 >= v118 )
        v120 = v118 + 8;
      v106 = v119 < v118 ? -805306219 : 0x10000000;
      v1405 = v106;
      if ( v119 >= v118 )
      {
        v121 = v120 + 8;
        v122 = -1;
        if ( v120 + 8 >= v120 )
          v122 = v120 + 8;
        v106 = v121 < v120 ? -805306219 : 0x10000000;
        v1405 = v106;
        if ( v121 >= v120 )
        {
          HIDWORD(Src[0]) = v122;
          v123 = v122;
          v124 = GetProcessHeap();
          v125 = HeapAlloc(v124, 8u, v123);
          if ( v125 == nullptr )
          {
            v106 = -1073741801;
            goto LABEL_128;
          }
          Src[1] = v125;
          LODWORD(Src[0]) = 0;
          v126 = v1489;
          if ( v125 + 1 < v125 )
            goto LABEL_134;
          if ( v125 + 2 > (_DWORD *)((char *)v125 + HIDWORD(Src[0])) )
          {
LABEL_127:
            v106 = -1073741789;
LABEL_128:
            v104 = v1484;
            goto LABEL_562;
          }
          *v125 = 4;
          v125[1] = 0;
          v127 = ++LODWORD(Src[0]);
          if ( v111 == nullptr )
          {
LABEL_130:
            v106 = -1073741811;
            goto LABEL_128;
          }
          if ( Src[1] != nullptr )
          {
            v129 = Src[1];
            v130 = 0;
            if ( v127 != 0 )
            {
              do
              {
                v131 = *v129 + 4;
                if ( *v129 >= 0xFFFFFFFC || (_DWORD *)((char *)v129 + v131) < v129 )
                  goto LABEL_134;
                v129 = (_DWORD *)((char *)v129 + v131);
              }
              while ( ++v130 < v127 );
            }
            if ( v129 + 1 < v129 )
              goto LABEL_134;
            if ( v129 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_127;
            *v129 = 160;
            memcpy_0(v129 + 1, v111, 0xA0u);
            v126 = v1489;
            v127 = (unsigned int)Src[0];
            v128 = HIDWORD(Src[0]);
          }
          else
          {
            v128 = HIDWORD(Src[0]) + 164;
            if ( (unsigned int)(HIDWORD(Src[0]) + 164) < HIDWORD(Src[0]) )
              goto LABEL_134;
            HIDWORD(Src[0]) += 164;
          }
          v132 = v127 + 1;
          LODWORD(Src[0]) = v132;
          if ( v108 != nullptr )
          {
            if ( (_DWORD)v126 == 0 )
              goto LABEL_130;
          }
          else if ( (_DWORD)v126 != 0 )
          {
            goto LABEL_130;
          }
          if ( Src[1] != nullptr )
          {
            v134 = Src[1];
            for ( i = 0; i < v132; v134 = (_DWORD *)((char *)v134 + v136) )
            {
              v136 = *v134 + 4;
              if ( *v134 >= 0xFFFFFFFC || (_DWORD *)((char *)v134 + v136) < v134 )
                goto LABEL_134;
              ++i;
            }
            if ( v134 + 1 < v134 )
              goto LABEL_134;
            if ( (char *)v134 + (unsigned int)v126 + 4 > (char *)Src[1] + v128 )
              goto LABEL_127;
            *v134 = v126;
            if ( v108 != nullptr )
              memcpy_0(v134 + 1, v108, (unsigned int)v126);
            v132 = (unsigned int)Src[0];
            v133 = (const wchar_t *)HIDWORD(Src[0]);
          }
          else
          {
            v126 = (unsigned int)(v126 + 4);
            if ( (unsigned int)v126 < 4 )
              goto LABEL_134;
            v133 = (const wchar_t *)((unsigned int)v126 + v128);
            if ( (unsigned int)v133 < v128 )
              goto LABEL_134;
            HIDWORD(Src[0]) = v126 + v128;
          }
          v137 = v132 + 1;
          LODWORD(Src[0]) = v137;
          if ( Src[1] == nullptr )
          {
            if ( (int)v133 + 12 < (unsigned int)v133 )
              goto LABEL_134;
            HIDWORD(Src[0]) = (_DWORD)v133 + 12;
            goto LABEL_169;
          }
          v126 = (size_t)Src[1];
          for ( j = 0; j < v137; v126 += v139 )
          {
            v139 = *(_DWORD *)v126 + 4;
            if ( *(_DWORD *)v126 >= 0xFFFFFFFC || v126 + v139 < v126 )
              goto LABEL_134;
            ++j;
          }
          if ( v126 + 4 >= v126 )
          {
            v133 = (const wchar_t *)((char *)v133 + (unsigned __int64)Src[1]);
            if ( v126 + 12 > (unsigned __int64)v133 )
              goto LABEL_127;
            *(_DWORD *)v126 = 8;
            *(_QWORD *)(v126 + 4) = v1392;
            v137 = (unsigned int)Src[0];
LABEL_169:
            v1557[0] = 0;
            LODWORD(Src[0]) = v137 + 1;
            if ( StringCchLengthW(v133, v126, v1557) < 0 )
            {
              v106 = -1073741762;
              goto LABEL_128;
            }
            v142 = LODWORD(v1557[0]) + 1;
            if ( v1557[0] + 1 >= v1557[0] )
            {
              ++v1557[0];
              v143 = (unsigned int)(2 * v142);
              if ( (_DWORD)v143 == 0 )
              {
                v106 = -1073741811;
                goto LABEL_189;
              }
              if ( Src[1] != nullptr )
              {
                v145 = Src[1];
                v146 = 0;
                if ( v140 != 0 )
                {
                  v147 = v108;
                  v148 = v111;
                  while ( 1 )
                  {
                    v111 = v148;
                    v149 = *v145 + 4;
                    v108 = v147;
                    if ( *v145 >= 0xFFFFFFFC || (_DWORD *)((char *)v145 + v149) < v145 )
                      break;
                    ++v146;
                    v145 = (_DWORD *)((char *)v145 + v149);
                    if ( v146 >= v140 )
                      goto LABEL_184;
                  }
                }
                else
                {
LABEL_184:
                  if ( v145 + 1 >= v145 )
                  {
                    v1405 = 0;
                    v106 = 0;
                    if ( (char *)v145 + v143 + 4 <= (char *)Src[1] + v141 )
                    {
                      *v145 = v143;
                      memcpy_0(v145 + 1, L"Microsoft-Windows-HVSI-Enabled", (unsigned int)v143);
                      v141 = HIDWORD(Src[0]);
                      v140 = ++LODWORD(Src[0]);
                      goto LABEL_190;
                    }
                    v106 = -1073741789;
LABEL_189:
                    v1405 = v106;
LABEL_190:
                    v150 = v111;
                    v151 = v108;
                    v104 = v1484;
                    if ( v106 < 0 )
                      goto LABEL_563;
                    if ( Src[1] != nullptr )
                    {
                      v153 = Src[1];
                      for ( k = 0; k < v140; v153 = (_DWORD *)((char *)v153 + v155) )
                      {
                        v111 = v150;
                        v155 = *v153 + 4;
                        v108 = v151;
                        if ( *v153 >= 0xFFFFFFFC || (_DWORD *)((char *)v153 + v155) < v153 )
                          goto LABEL_194;
                        ++k;
                      }
                      if ( v153 + 1 < v153 )
                        goto LABEL_194;
                      if ( v153 + 2 > (_DWORD *)((char *)Src[1] + v141) )
                      {
LABEL_202:
                        v106 = -1073741789;
                        goto LABEL_195;
                      }
                      *v153 = 4;
                      v153[1] = v1484;
                      v140 = (unsigned int)Src[0];
                      v152 = HIDWORD(Src[0]);
                    }
                    else
                    {
                      v152 = v141 + 8;
                      if ( v141 + 8 < v141 )
                        goto LABEL_194;
                      HIDWORD(Src[0]) = v141 + 8;
                    }
                    v156 = v140 + 1;
                    LODWORD(Src[0]) = v156;
                    if ( Src[1] == nullptr )
                    {
                      v157 = v152 + 8;
                      if ( v152 + 8 >= v152 )
                      {
                        HIDWORD(Src[0]) = v152 + 8;
                        LODWORD(Src[0]) = v156 + 1;
LABEL_214:
                        lpMema = nullptr;
                        v1372 = nullptr;
                        v1433 = nullptr;
                        v1511 = nullptr;
                        v1456 = nullptr;
                        v1425 = (LPVOID)__rdtsc();
                        v161 = v157 + 8;
                        if ( v161 < 8 || (v1519 = v111, v162 = (v161 + 7) & 0xFFFFFFF8, v1413 = v108, v162 < v161) )
                        {
                          v106 = -805306219;
                          goto LABEL_195;
                        }
                        v163 = v162;
                        v164 = GetProcessHeap();
                        v1445 = HeapAlloc(v164, 8u, (unsigned int)v163);
                        v165 = v1445;
                        if ( v1445 == nullptr )
                        {
                          v106 = -805306345;
                          v1405 = -805306345;
                          goto LABEL_493;
                        }
                        *v1445 = Src[0];
                        if ( v1445 + 1 < v1445 || (v1445[1] = HIDWORD(Src[0]), v1445 + 2 < v1445 + 1) )
                        {
                          v165 = nullptr;
                          v166 = GetProcessHeap();
                          HeapFree(v166, 0, v1445);
                          v106 = -805306219;
                          v1405 = -805306219;
                          goto LABEL_302;
                        }
                        *(_QWORD *)((char *)v1445 + v163 - 8) = v1425;
                        memcpy_0(v1445 + 2, Src[1], HIDWORD(Src[0]));
                        Size = (unsigned int)v163;
                        if ( (_DWORD)v163 == 0
                          || (v1321 = v163 + 8,
                              (v1300 = MemoryAllocT<unsigned long>((unsigned int)v163 + 8LL)) == nullptr) )
                        {
                          v106 = -805306367;
                          v1405 = -805306367;
                          goto LABEL_303;
                        }
                        v167 = 0;
                        v168 = 0;
                        do
                          v168 ^= *((_BYTE *)v1445 + v167++);
                        while ( v167 < (unsigned int)v163 );
                        v1238 = v168;
                        v169 = (unsigned int)v163;
                        v170 = v1300;
                        v171 = 0xFFFFFFFF;
                        v1633 = 0xC81ECB17B1B54A58uLL;
                        v1466 = 0;
                        v172 = (unsigned __int8 *)v1445;
                        v173 = 0;
                        v174 = 0;
                        v175 = Size & 7;
                        if ( (Size & 7) != 0 )
                        {
                          v1406 = 0;
                          v176 = 0;
                          v177 = 0;
                          v178 = v1542;
                          do
                          {
                            v179 = *v172;
                            if ( v177 >= 4 )
                            {
                              v180 = v1406;
                              v176 |= v179 << v178;
                            }
                            else
                            {
                              v180 = (v179 << (v178 - 32)) | v1406;
                              v1406 = v180;
                            }
                            ++v172;
                            ++v177;
                            v178 -= 8;
                          }
                          while ( (int)v177 < (int)v175 );
                          v181 = v1300;
                          v182 = v176 ^ 0x42F6B18D;
                          v183 = v176;
                          v173 = v180 ^ 0xB17A307A;
                          v184 = v176 ^ 0x42F6B18D;
                          v185 = v180 ^ 0xB17A307A;
                          v186 = 0;
                          v1502 = 0;
                          do
                          {
                            if ( v186 >= 4 )
                            {
                              v184 = (v184 << 8) | HIBYTE(v184);
                              v187 = v184;
                            }
                            else
                            {
                              v185 = (v185 << 8) | HIBYTE(v185);
                              v187 = v185;
                            }
                            *(_BYTE *)v181 = v187;
                            v181 = (unsigned int *)((char *)v181 + 1);
                            v186 = v1502 + 1;
                            v1502 = v186;
                          }
                          while ( v186 < (int)v175 );
                          v169 = Size;
                          v170 = v181;
                          v1466 = v183;
                          v0 = 0;
                          v1413 = v108;
                          v174 = v180;
                          v1519 = v111;
                          if ( v175 <= 4 )
                          {
                            v171 = 0;
                            if ( v175 < 4 )
                              v173 = v173 >> (8 * (4 - v175)) << (8 * (4 - v175));
                          }
                          else
                          {
                            v171 = v182 >> (8 * (8 - v175)) << (8 * (8 - v175));
                          }
                        }
                        if ( v169 >> 3 != 0 )
                        {
                          v188 = v172 + 2;
                          v189 = HIDWORD(v1633);
                          v190 = v1466;
                          v191 = v169 >> 3;
                          v1407 = HIWORD(v1633);
                          v1503 = (SIZE_T)v170 + 7;
                          v192 = WORD2(v1633);
                          do
                          {
                            v193 = v188[5] | ((v188[4] | ((v188[3] | (v188[2] << 8)) << 8)) << 8);
                            v194 = v193 ^ v171;
                            v195 = (v188[1] | ((*v188 | ((*(v188 - 1) | (*(v188 - 2) << 8)) << 8)) << 8))
                                 ^ v189
                                 ^ (v194 - 19032)
                                 ^ v173;
                            v196 = (__ROR4__(v195, 7) + WORD1(v1633) * __ROR4__(v195 ^ v189, 15)) ^ v194;
                            v197 = (v192 * __ROR4__(v196 - 1313519016, 9) - __ROR4__(v196, 10)) ^ v195;
                            v198 = (__ROR4__(v197, 27) + HIWORD(v1633) * __ROR4__(v192 ^ v197, 28)) ^ v196;
                            v199 = (v189 - (v198 ^ 0xB1B54A58)) ^ v197;
                            v200 = (WORD1(v1633) * (v199 - 19032) - (v199 >> 6)) ^ v198;
                            v201 = (19032 * (v192 ^ __ROR4__(v200, 15))) ^ v199;
                            v202 = (v192 * (HIWORD(v1633) + __ROR4__(~v201, 3))) ^ v200;
                            v203 = (v202 - v189 - 19032) ^ v201;
                            v204 = (WORD1(v1633) * (v1407 ^ v203)) ^ __ROR4__(v203, 10) ^ v202;
                            v205 = __ROR4__(v204, 3) ^ (v192 * __ROR4__(v204 ^ 0x4A58, 26)) ^ v203;
                            v206 = (19032 * (__ROR4__(v205, 15) - HIWORD(v1633))) ^ v204;
                            v207 = (v206 >> 15)
                                 ^ (19032 * ((8 * (v206 - v192)) | ((v206 - v192) >> 29)))
                                 ^ (v206 >> 1)
                                 ^ (19032 * (HIWORD(v1633) ^ v206))
                                 ^ v205;
                            v208 = (WORD1(v1633) * (v207 - v192) - (v207 >> 13)) ^ v206;
                            v209 = __ROR4__(v208, 11) ^ (v192 * __ROR4__(-1313519016 - v208, 9)) ^ v207;
                            v210 = (v209 + 1313519016 - HIWORD(v1633)) ^ v208;
                            v211 = (19032 * (WORD1(v1633) ^ v210) - __ROR4__(v210, 7)) ^ v209;
                            v212 = (WORD1(v1633) * __ROR4__(HIWORD(v1633) ^ v211, 28) - __ROR4__(v211, 16)) ^ v210;
                            v213 = (__ROR4__(v212, 4) + v192 * __ROR4__(-1313519016 - v212, 10)) ^ v211;
                            v214 = __ROR4__(v213, 9) ^ (HIWORD(v1633) * __ROR4__(v213 + 1313519016, 4)) ^ v212;
                            v215 = (19032 * __ROR4__(v214 ^ v189, 24) - __ROR4__(v214, 30)) ^ v213;
                            v216 = (WORD1(v1633) * __ROR4__(v189 - v215, 11) - __ROR4__(v215, 12)) ^ v214;
                            v217 = (v216 >> 8) ^ (v192 * (WORD1(v1633) ^ v216)) ^ v215;
                            v218 = v217 ^ v189;
                            v173 = v174 ^ v217;
                            v171 = v190 ^ v218 ^ 0xB1B54A58 ^ v216;
                            v219 = (_BYTE *)v1503;
                            v1503 += 8LL;
                            v174 = v188[1] | ((*v188 | ((*(v188 - 1) | (*(v188 - 2) << 8)) << 8)) << 8);
                            *(v219 - 4) = v173;
                            *v219 = v171;
                            *(v219 - 5) = BYTE1(v173);
                            *(v219 - 1) = BYTE1(v171);
                            v188 += 8;
                            *(v219 - 6) = (unsigned __int16)(v173 >> 8) >> 8;
                            *(v219 - 2) = (unsigned __int16)(v171 >> 8) >> 8;
                            *(v219 - 7) = __ROR4__(
                                            (((v173 >> 8) | (v173 << 24)) >> 8) | (((v173 >> 8) | (v173 << 24)) << 24),
                                            8);
                            v189 = HIDWORD(v1633);
                            *(v219 - 3) = __ROR4__(
                                            (((v171 >> 8) | (v171 << 24)) >> 8) | (((v171 >> 8) | (v171 << 24)) << 24),
                                            8);
                            v190 = v193;
                            --v191;
                          }
                          while ( v191 != 0 );
                          v111 = v1519;
                          v0 = 0;
                          v108 = v1413;
                          v165 = v1445;
                        }
                        *(_QWORD *)((char *)v1300 + Size) = v1238;
                        v220 = GetProcessHeap();
                        lpMemb = HeapAlloc(v220, 8u, 0x30u);
                        if ( lpMemb != nullptr )
                        {
                          *(_DWORD *)lpMemb = v1321;
                          v221 = GetProcessHeap();
                          v222 = HeapAlloc(v221, 8u, v1321);
                          if ( v222 != nullptr )
                          {
                            lpMemb[1] = v222;
                            memcpy_0(v222, v1300, v1321);
                            *((_DWORD *)lpMemb + 4) = 160;
                            v223 = GetProcessHeap();
                            v224 = HeapAlloc(v223, 8u, 0xA0u);
                            if ( v224 != nullptr )
                            {
                              lpMemb[3] = v224;
                              *v224 = unk_140027500;
                              v224[1] = unk_140027510;
                              v224[2] = unk_140027520;
                              v224[3] = unk_140027530;
                              v224[4] = unk_140027540;
                              v224[5] = unk_140027550;
                              v224[6] = unk_140027560;
                              v224[7] = unk_140027570;
                              v224[8] = unk_140027580;
                              v224[9] = unk_140027590;
                              *((_DWORD *)lpMemb + 8) = 8;
                              v225 = GetProcessHeap();
                              v226 = HeapAlloc(v225, 8u, 8u);
                              if ( v226 != nullptr )
                              {
                                lpMemb[5] = v226;
                                v228 = 0;
                                *(_QWORD *)lpMemb[5] = qword_1400275A0;
                                v233 = (unsigned int *)lpMemb;
                                goto LABEL_259;
                              }
                            }
                          }
                          v227 = lpMemb;
                          v228 = -1073741801;
                          v1322 = (void *)lpMemb[1];
                          if ( v1322 != nullptr )
                          {
                            v229 = GetProcessHeap();
                            HeapFree(v229, 0, v1322);
                            v227 = lpMemb;
                            lpMemb[1] = 0;
                          }
                          v1323 = (void *)v227[3];
                          if ( v1323 != nullptr )
                          {
                            v230 = GetProcessHeap();
                            HeapFree(v230, 0, v1323);
                            v227 = lpMemb;
                            lpMemb[3] = 0;
                          }
                          v1324 = (void *)v227[5];
                          if ( v1324 != nullptr )
                          {
                            v231 = GetProcessHeap();
                            HeapFree(v231, 0, v1324);
                            lpMemb[5] = 0;
                          }
                          v232 = GetProcessHeap();
                          HeapFree(v232, 0, lpMemb);
                        }
                        else
                        {
                          v228 = -1073741801;
                        }
                        v233 = nullptr;
LABEL_259:
                        lpMema = v233;
                        v234 = GetProcessHeap();
                        HeapFree(v234, 0, v1300);
                        v106 = v228 | 0x10000000;
                        v1405 = v106;
                        if ( v106 < 0 )
                          goto LABEL_302;
                        v235 = lpMema;
                        v1467 = lpMema[8];
                        v1408 = lpMema[4];
                        if ( *lpMema >= 0xFFFFFFFC )
                          goto LABEL_478;
                        v236 = *lpMema + 8;
                        if ( v236 < *lpMema + 4
                          || (v237 = v236 + v1408, v236 + v1408 < v236)
                          || (v238 = v237 + 4, v237 + 4 < v237)
                          || v238 + v1467 < v238 )
                        {
                          v106 = -805306219;
                          v1405 = -805306219;
                          goto LABEL_302;
                        }
                        v1301 = v238 + v1467;
                        v239 = GetProcessHeap();
                        v240 = HeapAlloc(v239, 8u, v1301);
                        v1325 = v240;
                        if ( v240 == nullptr )
                        {
                          v1372 = nullptr;
                          goto LABEL_488;
                        }
                        *v240 = *lpMema;
                        v1373 = (size_t)(v240 + 1);
                        if ( v240 + 1 < v240 )
                        {
                          v1325 = v240;
                        }
                        else
                        {
                          memcpy_0(v240 + 1, *((const void **)lpMema + 1), *lpMema);
                          v241 = (_DWORD *)(v1373 + *lpMema);
                          if ( (unsigned __int64)v241 >= v1373 )
                          {
                            *v241 = lpMema[4];
                            v1374 = (size_t)(v241 + 1);
                            if ( v241 + 1 >= v241 )
                            {
                              memcpy_0(v241 + 1, *((const void **)lpMema + 3), lpMema[4]);
                              v242 = (_DWORD *)(v1374 + lpMema[4]);
                              if ( (unsigned __int64)v242 >= v1374 )
                              {
                                *v242 = lpMema[8];
                                v1375 = (size_t)(v242 + 1);
                                if ( v242 + 1 >= v242 )
                                {
                                  memcpy_0(v242 + 1, *((const void **)lpMema + 5), lpMema[8]);
                                  if ( v1375 + lpMema[8] >= v1375 )
                                  {
                                    v243 = v1325;
                                    v244 = lpMema;
                                    v1372 = v1325;
                                    if ( Src[1] == nullptr || LODWORD(Src[0]) <= 1 )
                                    {
                                      v106 = -1073741811;
                                      goto LABEL_401;
                                    }
                                    v246 = (unsigned int *)Src[1];
                                    for ( m = 0; m == 0; ++m )
                                    {
                                      v248 = v246 + 1;
                                      v1490 = v1301;
                                      v1372 = v1325;
                                      lpMema = v235;
                                      if ( v246 + 1 < v246 )
                                      {
                                        v106 = -1073741675;
                                        goto LABEL_401;
                                      }
                                      v246 = (unsigned int *)((char *)v248 + *v246);
                                      if ( v246 < v248 )
                                        goto LABEL_483;
                                    }
                                    v1468 = *v246;
                                    lpMema = v235;
                                    if ( v246 + 1 < v246 )
                                    {
                                      v106 = -1073741675;
                                      goto LABEL_333;
                                    }
                                    v249 = v1325;
                                    if ( LODWORD(Src[0]) <= 2 )
                                    {
                                      v106 = -1073741811;
                                      goto LABEL_476;
                                    }
                                    v250 = (unsigned int *)Src[1];
                                    v251 = v235;
                                    v1409 = 0;
                                    v252 = v108;
                                    v253 = v111;
                                    v1302 = (SIZE_T)v165;
                                    v254 = v165;
                                    do
                                    {
                                      v165 = v254;
                                      v243 = v1325;
                                      v111 = v253;
                                      v255 = v250 + 1;
                                      v1372 = v1325;
                                      v244 = v251;
                                      lpMema = v251;
                                      v108 = v252;
                                      if ( v250 + 1 < v250 )
                                      {
                                        v165 = (void *)v1302;
                                        v106 = -1073741675;
                                        lpMema = v251;
                                        goto LABEL_477;
                                      }
                                      v250 = (unsigned int *)((char *)v255 + *v250);
                                      if ( v250 < v255 )
                                        goto LABEL_483;
                                      ++v1409;
                                      v254 = v165;
                                      v1302 = (SIZE_T)v165;
                                    }
                                    while ( v1409 < 2 );
                                    v256 = *v250;
                                    v1504 = *v250;
                                    if ( v250 + 1 >= v250 && v1468 < 0xFFFFFFB0 )
                                    {
                                      v257 = v1468 + 84;
                                      if ( v1468 + 84 >= v1468 + 80 && v257 + v256 >= v257 )
                                      {
                                        if ( v257 + v256 > 0x400000 )
                                        {
                                          v106 = -2147418113;
                                          goto LABEL_401;
                                        }
                                        v258 = v257 + v256;
                                        v1303 = (SIZE_T)v244;
                                        v1326 = (SIZE_T)v252;
                                        v1414 = v243;
                                        v259 = GetProcessHeap();
                                        v260 = (unsigned int *)HeapAlloc(v259, 8u, v258);
                                        v261 = nullptr;
                                        lpMema = (unsigned int *)v1303;
                                        if ( v260 != nullptr )
                                          v261 = v260;
                                        v1433 = v261;
                                        v1372 = v1414;
                                        v106 = v260 != nullptr ? 0x10000000 : -805306345;
                                        v1405 = v106;
                                        if ( v260 == nullptr )
                                          goto LABEL_302;
                                        phModule = nullptr;
                                        v1586 = 0;
                                        v1587 = 0;
                                        if ( v1414 == nullptr || v261 == nullptr )
                                        {
                                          v106 = -2147024809;
                                          lpMema = (unsigned int *)v1303;
                                          v1405 = -2147024809;
                                          v1372 = v1414;
                                          goto LABEL_302;
                                        }
                                        *(_QWORD *)&v1586 = v1414;
                                        *(_QWORD *)((char *)&v1587 + 4) = v1504 + v1468 + 84;
                                        LODWORD(v1587) = v1490;
                                        *((_QWORD *)&v1586 + 1) = v261;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (v276 = GetProcAddress(phModule, "NtQuerySystemInformation")) != nullptr )
                                        {
                                          v277 = ((__int64 (__fastcall *)(__int64, __int128 *))v276)(134, &v1586);
                                          v275 = v1504 + v1468 + 84;
                                          v106 = v277 | 0x10000000;
                                          v1405 = v277 | 0x10000000;
                                          if ( v277 >= 0 )
                                          {
                                            v275 = DWORD1(v1587);
                                            v278 = v111;
                                            v279 = v1414;
                                            v280 = v108;
                                            v281 = v165;
                                            v244 = (unsigned int *)v1303;
                                            goto LABEL_338;
                                          }
                                        }
                                        else
                                        {
                                          v274 = GetLastError();
                                          v1405 = v274;
                                          v106 = v274;
                                          if ( v274 > 0 )
                                          {
                                            v106 = (unsigned __int16)v274 | 0x80070000;
                                            v1405 = v106;
                                          }
                                          v275 = v1504 + v1468 + 84;
                                          if ( v106 >= 0 )
                                          {
                                            v106 = -2147467259;
                                            v1405 = -2147467259;
                                          }
                                        }
                                        v244 = (unsigned int *)v1303;
                                        lpMema = (unsigned int *)v1303;
                                        if ( v106 == -805306333 )
                                        {
                                          v106 = -2147024774;
                                          v243 = v1414;
                                          goto LABEL_333;
                                        }
                                        v281 = v165;
                                        v280 = v108;
                                        v279 = v1414;
                                        v1372 = v1414;
                                        v278 = v111;
                                        if ( v106 < 0 )
                                          goto LABEL_302;
LABEL_338:
                                        v1426 = nullptr;
                                        v108 = v280;
                                        lpMema = v244;
                                        v111 = v278;
                                        if ( v275 < 4 )
                                        {
                                          v165 = v281;
                                          goto LABEL_340;
                                        }
                                        v282 = *v1433;
                                        v1469 = *v1433;
                                        v165 = v281;
                                        if ( v1433 + 1 < v1433 )
                                        {
                                          v106 = -805306219;
                                          goto LABEL_341;
                                        }
                                        v243 = v279;
                                        v1372 = v279;
                                        if ( v275 - 4 < (unsigned int)v282 )
                                        {
                                          v106 = -805306306;
                                          goto LABEL_345;
                                        }
                                        v1520 = (unsigned int *)((char *)v1433 + v282 + 4);
                                        if ( v1520 < v1433 + 1 )
                                        {
                                          v106 = -805306219;
LABEL_345:
                                          v108 = (void *)v1326;
                                          lpMema = (unsigned int *)v1303;
                                          goto LABEL_341;
                                        }
                                        v283 = v282 + 4;
                                        if ( v283 < 4 )
                                          goto LABEL_479;
                                        if ( v275 - v283 < 4 )
                                          goto LABEL_349;
                                        v1372 = v279;
                                        lpMema = v244;
                                        v284 = *v1520;
                                        v285 = v1520 + 1;
                                        v1491 = *v1520;
                                        v1338 = (unsigned __int16 *)(v1520 + 1);
                                        if ( v1520 + 1 < v1520 )
                                          goto LABEL_478;
                                        v286 = v283 + 4;
                                        if ( v283 + 4 < v283 )
                                          goto LABEL_479;
                                        if ( v275 - v286 < (unsigned int)v284 )
                                          goto LABEL_349;
                                        v287 = (unsigned int *)((char *)v285 + v284);
                                        v1372 = v243;
                                        lpMema = v244;
                                        if ( (unsigned int *)((char *)v285 + v284) < v285 )
                                          goto LABEL_478;
                                        v288 = v286 + v284;
                                        v249 = v243;
                                        if ( v286 + (unsigned int)v284 >= v286 )
                                        {
                                          if ( v275 - v288 < 4 )
                                            goto LABEL_349;
                                          v1505 = *v287;
                                          lpModuleName = (LPCWSTR)(v287 + 1);
                                          v1372 = v243;
                                          lpMema = v244;
                                          if ( v287 + 1 >= v287 )
                                          {
                                            if ( v288 + 4 >= v288 )
                                            {
                                              v1304 = (SIZE_T)v243;
                                              v1358 = (size_t)v244;
                                              v279 = v243;
                                              if ( v275 - (v288 + 4) >= v1505 )
                                              {
                                                lpMema = v244;
                                                Sizea = v288 + v1505 + 4;
                                                if ( Sizea >= v288 + 4 )
                                                {
                                                  v1372 = v243;
                                                  v1446 = v165;
                                                  v1521 = v111;
                                                  v1415 = v108;
                                                  if ( v275 != Sizea )
                                                  {
                                                    lpMema = v244;
                                                    goto LABEL_340;
                                                  }
                                                  if ( v1469 + v1491 + v1505 + 12LL != v275 )
                                                  {
                                                    lpMema = v244;
LABEL_340:
                                                    v106 = -805306306;
LABEL_341:
                                                    v1405 = v106;
                                                    v1372 = v279;
                                                    goto LABEL_302;
                                                  }
                                                  v289 = GetProcessHeap();
                                                  v1512 = HeapAlloc(v289, 8u, 0x30u);
                                                  v290 = v1512;
                                                  if ( v1512 == nullptr )
                                                  {
                                                    v291 = -1073741801;
                                                    lpMema = (unsigned int *)v1358;
                                                    v1415 = v108;
                                                    v1372 = (void *)v1304;
                                                    v1521 = v111;
                                                    v1446 = v165;
                                                    goto LABEL_387;
                                                  }
                                                  v291 = 0;
                                                  if ( v1433 == (unsigned int *)-4LL )
                                                  {
                                                    v294 = lpModuleName;
                                                    lpMema = (unsigned int *)v1358;
                                                    *(_DWORD *)v1512 = 0;
                                                    v1372 = (void *)v1304;
                                                    v1512[1] = 0;
                                                    v1415 = v108;
                                                    v1521 = v111;
                                                    v1446 = v165;
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)v1512 = v1469;
                                                    v292 = GetProcessHeap();
                                                    v293 = HeapAlloc(v292, 8u, v1469);
                                                    if ( v293 == nullptr )
                                                    {
                                                      lpMema = (unsigned int *)v1358;
                                                      v1415 = v108;
                                                      v1372 = (void *)v1304;
                                                      v1521 = v111;
                                                      v1446 = v165;
                                                      goto LABEL_376;
                                                    }
                                                    v1512[1] = v293;
                                                    v291 = 0;
                                                    memcpy_0(v293, v1433 + 1, v1469);
                                                    v290 = v1512;
                                                    v294 = lpModuleName;
                                                  }
                                                  v1512 = v290;
                                                  if ( v1338 != nullptr )
                                                  {
                                                    *((_DWORD *)v290 + 4) = v1491;
                                                    v295 = GetProcessHeap();
                                                    v296 = HeapAlloc(v295, 8u, v1491);
                                                    if ( v296 != nullptr )
                                                    {
                                                      v1512[3] = v296;
                                                      v291 = 0;
                                                      memcpy_0(v296, v1338, v1491);
                                                      v290 = v1512;
                                                      v294 = lpModuleName;
                                                      v1415 = v108;
                                                      v1521 = v111;
                                                      v1446 = v165;
                                                      goto LABEL_374;
                                                    }
LABEL_376:
                                                    v299 = v1512;
                                                    v291 = -1073741801;
                                                    v1359 = (void *)v1512[1];
                                                    if ( v1359 != nullptr )
                                                    {
                                                      v300 = GetProcessHeap();
                                                      HeapFree(v300, 0, v1359);
                                                      v299 = v1512;
                                                      v1512[1] = 0;
                                                    }
                                                    v1360 = (void *)v299[3];
                                                    if ( v1360 != nullptr )
                                                    {
                                                      v301 = GetProcessHeap();
                                                      HeapFree(v301, 0, v1360);
                                                      v299 = v1512;
                                                      v1512[3] = 0;
                                                    }
                                                    v1361 = (void *)v299[5];
                                                    if ( v1361 != nullptr )
                                                    {
                                                      v302 = GetProcessHeap();
                                                      HeapFree(v302, 0, v1361);
                                                      v1512[5] = 0;
                                                    }
                                                    v303 = GetProcessHeap();
                                                    HeapFree(v303, 0, v1512);
LABEL_387:
                                                    v290 = nullptr;
                                                  }
                                                  else
                                                  {
                                                    *((_DWORD *)v290 + 4) = 0;
                                                    v290[3] = 0;
LABEL_374:
                                                    if ( v294 != nullptr )
                                                    {
                                                      *((_DWORD *)v290 + 8) = v1505;
                                                      v297 = GetProcessHeap();
                                                      v298 = HeapAlloc(v297, 8u, v1505);
                                                      if ( v298 == nullptr )
                                                        goto LABEL_376;
                                                      v1512[5] = v298;
                                                      v291 = 0;
                                                      memcpy_0(v298, lpModuleName, v1505);
                                                      v290 = v1512;
                                                      v1415 = v108;
                                                      v1521 = v111;
                                                      v1446 = v165;
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v290 + 8) = 0;
                                                      v290[5] = 0;
                                                    }
                                                    v1426 = v290;
                                                  }
                                                  if ( v291 < 0 )
                                                  {
                                                    v1511 = nullptr;
                                                    if ( v290 != nullptr )
                                                    {
                                                      v1362 = (void *)v290[1];
                                                      if ( v1362 != nullptr )
                                                      {
                                                        v304 = GetProcessHeap();
                                                        HeapFree(v304, 0, v1362);
                                                        v290 = v1426;
                                                        v1426[1] = 0;
                                                      }
                                                      v1363 = (void *)v290[3];
                                                      if ( v1363 != nullptr )
                                                      {
                                                        v305 = GetProcessHeap();
                                                        HeapFree(v305, 0, v1363);
                                                        v290 = v1426;
                                                        v1426[3] = 0;
                                                      }
                                                      v1364 = (void *)v290[5];
                                                      if ( v1364 != nullptr )
                                                      {
                                                        v306 = GetProcessHeap();
                                                        HeapFree(v306, 0, v1364);
                                                        v1426[5] = 0;
                                                      }
                                                      v307 = GetProcessHeap();
                                                      HeapFree(v307, 0, v1426);
                                                      v1511 = nullptr;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1511 = (unsigned int *)v290;
                                                  }
                                                  v106 = v291 | 0x10000000;
                                                  v1405 = v106;
                                                  if ( v106 < 0 )
                                                    goto LABEL_302;
                                                  v308 = v1511;
                                                  if ( v1511 == nullptr
                                                    || (v1365 = *((_QWORD *)v1511 + 1)) == 0
                                                    || *v1511 == 0 )
                                                  {
                                                    v106 = -805306355;
                                                    goto LABEL_401;
                                                  }
                                                  v1527 = *v1511 - 8LL;
                                                  v1456 = MemoryAllocT<unsigned long>(v1527);
                                                  v309 = v1456;
                                                  if ( v1456 == nullptr )
                                                    goto LABEL_429;
                                                  v310 = v1527;
                                                  v311 = 0;
                                                  v312 = (char *)v1365;
                                                  v1339 = v1527 & 7;
                                                  v313 = 0;
                                                  v1631 = 0x7F1137FAB69605ELL;
                                                  v1524 = (char *)v1365;
                                                  lpModuleNamea = (WCHAR *)v1456;
                                                  v1492 = 0;
                                                  if ( (v1527 & 7) != 0 )
                                                  {
                                                    v1410 = v1542;
                                                    v314 = lpMema;
                                                    do
                                                    {
                                                      v315 = (unsigned __int8)*v312;
                                                      if ( v1492 >= 4 )
                                                        v0 |= v315 << v1410;
                                                      else
                                                        v313 |= v315 << (v1410 - 32);
                                                      v312 = v1524 + 1;
                                                      v1410 -= 8;
                                                      ++v1524;
                                                      ++v1492;
                                                    }
                                                    while ( (int)v1492 < (int)v1339 );
                                                    v316 = v313;
                                                    v317 = v0 ^ 0x699A899C;
                                                    v313 ^= 0x92F65A5u;
                                                    v318 = v0;
                                                    v319 = v0 ^ 0x699A899C;
                                                    v320 = 0;
                                                    v321 = v313;
                                                    do
                                                    {
                                                      lpMema = v314;
                                                      v1511 = v308;
                                                      v1524 = v312;
                                                      if ( v320 >= 4 )
                                                      {
                                                        v319 = (v319 << 8) | HIBYTE(v319);
                                                        v322 = v319;
                                                      }
                                                      else
                                                      {
                                                        v321 = (v321 << 8) | HIBYTE(v321);
                                                        v322 = v321;
                                                      }
                                                      ++v320;
                                                      *(_BYTE *)lpModuleNamea = v322;
                                                      v314 = lpMema;
                                                      v1305 = (SIZE_T)lpModuleNamea + 1;
                                                      lpModuleNamea = (WCHAR *)((char *)lpModuleNamea + 1);
                                                    }
                                                    while ( v320 < (int)v1339 );
                                                    v1492 = v316;
                                                    v0 = 0;
                                                    lpModuleNamea = (WCHAR *)v1305;
                                                    v311 = 0;
                                                    v1470 = v318;
                                                    v309 = v1456;
                                                    v310 = v1527;
                                                    v1446 = v165;
                                                    v1415 = v108;
                                                    v1521 = v111;
                                                    if ( v1339 <= 4 )
                                                    {
                                                      v1411 = 0;
                                                      if ( v1339 < 4 )
                                                        v313 = v313 >> (8 * (4 - v1339)) << (8 * (4 - v1339));
                                                    }
                                                    else
                                                    {
                                                      v1411 = v317 >> (8 * (8 - v1339)) << (8 * (8 - v1339));
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1470 = -1;
                                                    v1411 = 0;
                                                  }
                                                  if ( v310 >> 3 != 0 )
                                                  {
                                                    v323 = v310 >> 3;
                                                    v324 = HIDWORD(v1631);
                                                    v325 = (char *)lpModuleNamea + 7;
                                                    v326 = v1411;
                                                    v327 = (unsigned __int8 *)(v1524 + 2);
                                                    v328 = v1470;
                                                    v329 = WORD2(v1631);
                                                    v330 = v1492;
                                                    v1506 = WORD2(v1631);
                                                    do
                                                    {
                                                      v331 = v327[1]
                                                           | ((*v327 | ((*(v327 - 1) | (*(v327 - 2) << 8)) << 8)) << 8);
                                                      v332 = v331 ^ v313;
                                                      v333 = v332
                                                           ^ (v327[5]
                                                            | ((v327[4] | ((v327[3] | (v327[2] << 8)) << 8)) << 8))
                                                           ^ v326
                                                           ^ v324
                                                           ^ 0xAB69605E;
                                                      v334 = (__ROR4__(v333, 22) + v329
                                                                                 * __ROR4__(v333 + 1419157410, 27))
                                                           ^ v332;
                                                      v335 = (WORD1(v1631) * __ROR4__(v334 + v324, 9)
                                                            - __ROR4__(v334, 30))
                                                           ^ v333;
                                                      v336 = (24670 * (v335 - v329) - (v335 >> 13)) ^ v334;
                                                      v337 = (HIWORD(v1631) * __ROR4__(v336 ^ WORD1(v1631), 26)
                                                            - __ROR4__(v336, 30))
                                                           ^ v335;
                                                      v338 = (v324 - (v337 ^ 0xAB69605E)) ^ v336;
                                                      v339 = (WORD1(v1631) * (v338 ^ v329)) ^ __ROR4__(v338, 6) ^ v337;
                                                      v340 = (__ROR4__(v339, 30) + 24670 * __ROR4__(v339 + v324, 15))
                                                           ^ v338;
                                                      v341 = (HIWORD(v1631) * __ROR4__(v340 + 1419157410, 14)
                                                            - __ROR4__(v340, 24))
                                                           ^ v339;
                                                      v342 = __ROR4__(v341, 10)
                                                           ^ (v329 * __ROR4__(v341 ^ 0xAB69605E, 12))
                                                           ^ v340;
                                                      v343 = (v342 >> 10)
                                                           ^ (WORD1(v1631) * (v342 ^ HIWORD(v1631)))
                                                           ^ v341;
                                                      v344 = (HIWORD(v1631) * (__ROR4__(~v343, 5) + 24670)) ^ v342;
                                                      v345 = v343 ^ (v344 - HIWORD(v1631)) ^ 0xAB69605E;
                                                      v346 = ((v345 >> 2) + v329 * __ROR4__(v345 ^ HIWORD(v1631), 30))
                                                           ^ v344;
                                                      v347 = (__ROR4__(v346, 25)
                                                            + WORD1(v1631) * __ROR4__(v346 - v324, 6))
                                                           ^ v345;
                                                      v348 = (24670 * (v347 ^ v329) + __ROR4__(v347, 9)) ^ v346;
                                                      v349 = (__ROR4__(v348, 25)
                                                            + HIWORD(v1631) * __ROR4__(v348 ^ WORD1(v1631), 27))
                                                           ^ v347;
                                                      v350 = v324 ^ v348 ^ v349 ^ 0xAB69605E;
                                                      v351 = (v329 * (__ROR4__(v350, 3) - WORD1(v1631))) ^ v349;
                                                      v352 = (24670 * __ROR4__(v351 - v324, 1) - __ROR4__(v351, 6))
                                                           ^ v350;
                                                      v353 = (__ROR4__(v352, 18)
                                                            + HIWORD(v1631) * __ROR4__(v352 - 1419157410, 29))
                                                           ^ v351;
                                                      v354 = (v329 * __ROR4__(v353 - 1419157410, 17) - __ROR4__(v353, 14))
                                                           ^ v352;
                                                      v355 = (v354 >> 3) ^ (WORD1(v1631) * (v354 ^ 0x605E)) ^ v353;
                                                      v356 = __ROR4__(v355, 30);
                                                      v357 = __ROR4__(v324 ^ v355, 28);
                                                      v326 = v328 ^ v355;
                                                      v328 = v327[5]
                                                           | ((v327[4] | ((v327[3] | (v327[2] << 8)) << 8)) << 8);
                                                      v313 = v330 ^ v354 ^ v356 ^ (24670 * v357);
                                                      *(v325 - 4) = v313;
                                                      *v325 = v326;
                                                      v325 += 8;
                                                      v330 = v331;
                                                      *(v325 - 13) = BYTE1(v313);
                                                      *(v325 - 9) = BYTE1(v326);
                                                      v327 += 8;
                                                      *(v325 - 14) = (unsigned __int16)(v313 >> 8) >> 8;
                                                      *(v325 - 10) = (unsigned __int16)(v326 >> 8) >> 8;
                                                      *(v325 - 15) = __ROR4__(
                                                                       (((v313 >> 8) | (v313 << 24)) >> 8)
                                                                     | (((v313 >> 8) | (v313 << 24)) << 24),
                                                                       8);
                                                      v329 = v1506;
                                                      *(v325 - 11) = __ROR4__(
                                                                       (((v326 >> 8) | (v326 << 24)) >> 8)
                                                                     | (((v326 >> 8) | (v326 << 24)) << 24),
                                                                       8);
                                                      --v323;
                                                    }
                                                    while ( v323 != 0 );
                                                    v311 = 0;
                                                    v111 = v1521;
                                                    v0 = 0;
                                                    v108 = v1415;
                                                    v165 = v1446;
                                                    v308 = v1511;
                                                    v309 = v1456;
                                                  }
                                                  for ( n = 0; n < v1527; ++n )
                                                    v311 ^= *((_BYTE *)v309 + n);
                                                  v359 = v308;
                                                  v360 = v1372;
                                                  v1340 = (unsigned __int16 *)lpMema;
                                                  v1511 = v308;
                                                  if ( v311 != *(_QWORD *)(v1527 + v1365) )
                                                  {
                                                    MemoryFree(v309);
LABEL_429:
                                                    v1456 = nullptr;
                                                    v106 = -805306367;
LABEL_401:
                                                    v1405 = v106;
LABEL_302:
                                                    if ( v165 != nullptr )
                                                    {
LABEL_303:
                                                      v262 = GetProcessHeap();
                                                      HeapFree(v262, 0, v165);
                                                    }
                                                    if ( lpMema != nullptr )
                                                    {
                                                      v1352 = *((void **)lpMema + 1);
                                                      if ( v1352 != nullptr )
                                                      {
                                                        v263 = GetProcessHeap();
                                                        HeapFree(v263, 0, v1352);
                                                        *((_QWORD *)lpMema + 1) = 0;
                                                      }
                                                      v1353 = *((void **)lpMema + 3);
                                                      if ( v1353 != nullptr )
                                                      {
                                                        v264 = GetProcessHeap();
                                                        HeapFree(v264, 0, v1353);
                                                        *((_QWORD *)lpMema + 3) = 0;
                                                      }
                                                      v1354 = *((void **)lpMema + 5);
                                                      if ( v1354 != nullptr )
                                                      {
                                                        v265 = GetProcessHeap();
                                                        HeapFree(v265, 0, v1354);
                                                        *((_QWORD *)lpMema + 5) = 0;
                                                      }
                                                      v266 = GetProcessHeap();
                                                      HeapFree(v266, 0, lpMema);
                                                    }
                                                    if ( v1372 != nullptr )
                                                    {
                                                      v267 = GetProcessHeap();
                                                      HeapFree(v267, 0, v1372);
                                                    }
                                                    if ( v1433 != nullptr )
                                                    {
                                                      v268 = GetProcessHeap();
                                                      HeapFree(v268, 0, v1433);
                                                    }
                                                    if ( v1511 != nullptr )
                                                    {
                                                      v1355 = *((void **)v1511 + 1);
                                                      if ( v1355 != nullptr )
                                                      {
                                                        v269 = GetProcessHeap();
                                                        HeapFree(v269, 0, v1355);
                                                        *((_QWORD *)v1511 + 1) = 0;
                                                      }
                                                      v1356 = *((void **)v1511 + 3);
                                                      if ( v1356 != nullptr )
                                                      {
                                                        v270 = GetProcessHeap();
                                                        HeapFree(v270, 0, v1356);
                                                        *((_QWORD *)v1511 + 3) = 0;
                                                      }
                                                      v1357 = *((void **)v1511 + 5);
                                                      if ( v1357 != nullptr )
                                                      {
                                                        v271 = GetProcessHeap();
                                                        HeapFree(v271, 0, v1357);
                                                        *((_QWORD *)v1511 + 5) = 0;
                                                      }
                                                      v272 = GetProcessHeap();
                                                      HeapFree(v272, 0, v1511);
                                                    }
                                                    if ( v1456 != nullptr )
                                                    {
                                                      v273 = GetProcessHeap();
                                                      HeapFree(v273, 0, v1456);
                                                    }
LABEL_493:
                                                    v104 = v1484;
                                                    if ( v106 >= 0 )
                                                    {
                                                      if ( (_DWORD)v1578 == 0 )
                                                      {
                                                        v106 = -1073425151;
                                                        goto LABEL_562;
                                                      }
                                                      if ( *((_QWORD *)&v1578 + 1) == 0 )
                                                      {
                                                        v106 = -1073741811;
                                                        goto LABEL_562;
                                                      }
                                                      if ( (unsigned __int64)(*((_QWORD *)&v1578 + 1) + 4LL) < *((_QWORD *)&v1578 + 1) )
                                                      {
                                                        v106 = -1073741675;
                                                        goto LABEL_562;
                                                      }
                                                      v370 = nullptr;
                                                      v371 = v111;
                                                      v372 = v108;
                                                      if ( **((_DWORD **)&v1578 + 1) != 0 )
                                                        v370 = (int *)(*((_QWORD *)&v1578 + 1) + 4LL);
                                                      if ( **((_DWORD **)&v1578 + 1) != 4 )
                                                      {
                                                        v106 = -1073741789;
                                                        goto LABEL_562;
                                                      }
                                                      v106 = *v370;
                                                      v1405 = v106;
                                                      if ( v106 == -805306333 )
                                                      {
                                                        v373 = -2147024774;
                                                        goto LABEL_507;
                                                      }
                                                      v373 = v106;
                                                      if ( v106 == -2147024774 || v106 >= 0 )
                                                      {
LABEL_507:
                                                        if ( (_DWORD)v1578 == 6 )
                                                        {
                                                          v374 = *((_DWORD **)&v1578 + 1);
                                                          v375 = 0;
                                                          while ( 1 )
                                                          {
                                                            v376 = v374 + 1;
                                                            v111 = v371;
                                                            v108 = v372;
                                                            if ( v374 + 1 < v374 )
                                                              break;
                                                            v374 = (_DWORD *)((char *)v376 + (unsigned int)*v374);
                                                            if ( v374 < v376 )
                                                              break;
                                                            if ( ++v375 != 0 )
                                                            {
                                                              if ( v374 + 1 >= v374 )
                                                              {
                                                                v377 = nullptr;
                                                                if ( *v374 != 0 )
                                                                  v377 = (__int64 *)(v374 + 1);
                                                                if ( *v374 != 8 )
                                                                {
LABEL_518:
                                                                  v106 = -1073741789;
                                                                  goto LABEL_509;
                                                                }
                                                                v378 = *v377;
                                                                v379 = *((_DWORD **)&v1578 + 1);
                                                                v380 = 0;
                                                                v381 = v108;
                                                                while ( 1 )
                                                                {
                                                                  v382 = v379 + 1;
                                                                  v111 = v371;
                                                                  v108 = v381;
                                                                  if ( v379 + 1 < v379 )
                                                                    break;
                                                                  v379 = (_DWORD *)((char *)v382 + (unsigned int)*v379);
                                                                  if ( v379 < v382 )
                                                                    break;
                                                                  if ( (unsigned int)++v380 >= 2 )
                                                                  {
                                                                    if ( v379 + 1 < v379 )
                                                                      goto LABEL_555;
                                                                    v383 = nullptr;
                                                                    if ( *v379 != 0 )
                                                                      v383 = v379 + 1;
                                                                    if ( *v379 == 4 )
                                                                    {
                                                                      v384 = *v383;
                                                                      v385 = *((unsigned int **)&v1578 + 1);
                                                                      v386 = 0;
                                                                      v387 = v381;
                                                                      v388 = v111;
                                                                      while ( 1 )
                                                                      {
                                                                        v389 = v385 + 1;
                                                                        v111 = v388;
                                                                        v108 = v387;
                                                                        if ( v385 + 1 < v385 )
                                                                          goto LABEL_555;
                                                                        v385 = (unsigned int *)((char *)v389 + *v385);
                                                                        if ( v385 < v389 )
                                                                          goto LABEL_555;
                                                                        if ( (unsigned int)++v386 >= 3 )
                                                                        {
                                                                          v390 = *v385;
                                                                          if ( v385 + 1 < v385 )
                                                                            goto LABEL_555;
                                                                          v391 = nullptr;
                                                                          if ( (_DWORD)v390 != 0 )
                                                                            v391 = v385 + 1;
                                                                          v392 = *((unsigned int **)&v1578 + 1);
                                                                          v393 = v108;
                                                                          v1472 = 0;
                                                                          v394 = v111;
                                                                          v1367 = (size_t)v111;
                                                                          do
                                                                          {
                                                                            v111 = v394;
                                                                            v108 = v393;
                                                                            v395 = v392 + 1;
                                                                            if ( v392 + 1 < v392 )
                                                                              goto LABEL_556;
                                                                            v392 = (unsigned int *)((char *)v395 + *v392);
                                                                            if ( v392 < v395 )
                                                                              goto LABEL_555;
                                                                            ++v1472;
                                                                            v394 = v111;
                                                                            v1367 = (size_t)v111;
                                                                          }
                                                                          while ( v1472 < 4 );
                                                                          v396 = *v392;
                                                                          v397 = v392 + 1;
                                                                          if ( v392 + 1 < v392 )
                                                                            goto LABEL_555;
                                                                          v398 = nullptr;
                                                                          if ( v396 != 0 )
                                                                            v398 = v397;
                                                                          if ( v396 == 4 )
                                                                          {
                                                                            v1473 = *v398;
                                                                            v399 = *((_DWORD **)&v1578 + 1);
                                                                            v400 = v108;
                                                                            v1494 = 0;
                                                                            v401 = v111;
                                                                            v1367 = (size_t)v111;
                                                                            while ( 1 )
                                                                            {
                                                                              v111 = v401;
                                                                              v1547 = v373;
                                                                              v108 = v400;
                                                                              v402 = v399 + 1;
                                                                              if ( v399 + 1 < v399 )
                                                                                break;
                                                                              v399 = (_DWORD *)((char *)v402
                                                                                              + (unsigned int)*v399);
                                                                              if ( v399 < v402 )
                                                                                goto LABEL_555;
                                                                              ++v1494;
                                                                              v401 = v111;
                                                                              v1367 = (size_t)v111;
                                                                              if ( v1494 >= 5 )
                                                                              {
                                                                                if ( v399 + 1 < v399 )
                                                                                  goto LABEL_555;
                                                                                v403 = nullptr;
                                                                                v106 = 0;
                                                                                if ( *v399 != 0 )
                                                                                  v403 = v399 + 1;
                                                                                if ( *v399 != 4 )
                                                                                  goto LABEL_518;
                                                                                v104 = *v403;
                                                                                if ( v1392 != v378 )
                                                                                  goto LABEL_508;
                                                                                v1544 = v384;
                                                                                if ( v1473 > 4 || (unsigned int)v390 > 4 )
                                                                                {
                                                                                  v106 = -2147024774;
                                                                                  goto LABEL_562;
                                                                                }
                                                                                memcpy_0(v1541, v391, v390);
                                                                                goto LABEL_560;
                                                                              }
                                                                            }
LABEL_556:
                                                                            v111 = (void *)v1367;
                                                                            v106 = -1073741675;
                                                                            goto LABEL_509;
                                                                          }
                                                                          goto LABEL_518;
                                                                        }
                                                                      }
                                                                    }
                                                                    goto LABEL_518;
                                                                  }
                                                                }
                                                              }
                                                              break;
                                                            }
                                                          }
LABEL_555:
                                                          v106 = -1073741675;
                                                        }
                                                        else
                                                        {
LABEL_508:
                                                          v106 = -1073425151;
                                                        }
LABEL_509:
                                                        v104 = v1484;
LABEL_562:
                                                        v1405 = v106;
                                                      }
                                                    }
                                                    goto LABEL_563;
                                                  }
                                                  v361 = lpMema;
                                                  v1511 = v308;
                                                  if ( (unsigned int)v1527 < 4 )
                                                  {
LABEL_431:
                                                    v362 = -1073741762;
LABEL_489:
                                                    v106 = v362 | 0x10000000;
                                                    goto LABEL_401;
                                                  }
                                                  v1471 = *v309;
                                                  v1511 = v308;
                                                  v1456 = v309;
                                                  if ( v309 + 1 >= v309 )
                                                  {
                                                    if ( (unsigned int)(v1527 - 4) < 4 )
                                                    {
                                                      v362 = -1073741762;
LABEL_435:
                                                      v1456 = v309;
                                                      v1511 = v359;
                                                      lpMema = v361;
LABEL_436:
                                                      v1372 = v360;
                                                      goto LABEL_489;
                                                    }
                                                    v363 = (char *)(v309 + 2);
                                                    v1493 = v309[1];
                                                    if ( v309 + 2 < v309 + 1 )
                                                    {
                                                      v362 = -1073741675;
LABEL_473:
                                                      v1372 = v360;
                                                      lpMema = v361;
                                                      v1511 = v359;
                                                      v1456 = v309;
                                                      goto LABEL_489;
                                                    }
                                                    v1366 = (size_t)v1372;
                                                    if ( (int)v1527 - 8 < v1493 )
                                                      goto LABEL_431;
                                                    if ( v1493 >= 0xFFFFFFF8 )
                                                    {
LABEL_457:
                                                      v1511 = v359;
                                                      v1456 = v309;
                                                      lpMema = v361;
                                                      v1372 = v360;
                                                    }
                                                    else
                                                    {
                                                      v364 = (unsigned __int64)&v363[v1493];
                                                      if ( (unsigned __int64)v309 + (unsigned int)v1527 < v364
                                                        || (unsigned __int64)(unsigned int)v1527 + -(__int64)v1493 - 8 >= 8 )
                                                      {
                                                        v362 = -1073741762;
                                                        v1456 = v309;
                                                        v1511 = v359;
                                                        goto LABEL_489;
                                                      }
                                                      v361 = lpMema;
                                                      v360 = v1372;
                                                      v362 = 0;
                                                      v1456 = v309;
                                                      v1412 = 0;
                                                      v1427 = v309 + 2;
                                                      v1511 = v359;
                                                      v1447 = v165;
                                                      if ( v309 == (unsigned int *)-8LL )
                                                        goto LABEL_462;
                                                      v1511 = v359;
                                                      if ( v364 >= (unsigned __int64)v363 )
                                                      {
                                                        v1427 = v309 + 2;
                                                        v1456 = v309;
                                                        v1447 = v165;
                                                        if ( v364 > (unsigned __int64)v363 )
                                                        {
                                                          v365 = v309 + 2;
                                                          v1456 = v309;
                                                          v1511 = v359;
                                                          while ( 1 )
                                                          {
                                                            v1427 = v365;
                                                            if ( v363 + 4 < v363 )
                                                              goto LABEL_458;
                                                            v1372 = (void *)v1366;
                                                            lpMema = (unsigned int *)v1340;
                                                            v1511 = v359;
                                                            v1456 = v309;
                                                            if ( (unsigned __int64)(v363 + 4) > v364 )
                                                            {
                                                              v362 = -1073741811;
                                                              goto LABEL_473;
                                                            }
                                                            if ( *(_DWORD *)v363 >= 0xFFFFFFFC )
                                                              goto LABEL_457;
                                                            v366 = &v363[*(_DWORD *)v363 + 4];
                                                            if ( v366 < v363 )
                                                              goto LABEL_457;
                                                            v363 += (unsigned int)(*(_DWORD *)v363 + 4);
                                                            v362 = 0;
                                                            if ( (unsigned __int64)v366 > v364 )
                                                            {
                                                              v362 = -1073741811;
                                                              goto LABEL_435;
                                                            }
                                                            ++v1412;
                                                            if ( (unsigned __int64)v366 >= v364 )
                                                            {
                                                              v1456 = v309;
                                                              v1511 = v359;
                                                              lpMema = (unsigned int *)v1340;
                                                              v1447 = v165;
                                                              v1372 = (void *)v1366;
                                                              break;
                                                            }
                                                            v365 = v1427;
                                                          }
                                                        }
                                                        if ( v363 != (char *)v364 )
                                                        {
                                                          v362 = -1073741811;
                                                          goto LABEL_489;
                                                        }
LABEL_462:
                                                        v367 = v309[1];
                                                        v1528 = v165;
                                                        v1306 = (SIZE_T)v359;
                                                        v1327 = (SIZE_T)v309;
                                                        if ( v1493 == 0 )
                                                        {
                                                          v369 = nullptr;
                                                          goto LABEL_467;
                                                        }
                                                        v368 = GetProcessHeap();
                                                        v369 = HeapAlloc(v368, 8u, v1493);
                                                        if ( v369 != nullptr )
                                                        {
                                                          v367 = v1493;
                                                          v362 = 0;
LABEL_467:
                                                          if ( v1427 != nullptr )
                                                            memcpy_0(v369, v1427, v367);
                                                          LODWORD(v1578) = v1412;
                                                          *((_QWORD *)&v1578 + 1) = v369;
                                                          v360 = (void *)v1366;
                                                          v165 = v1528;
                                                          v1456 = (unsigned int *)v1327;
                                                          v1511 = (unsigned int *)v1306;
                                                          lpMema = (unsigned int *)v1340;
                                                          v1372 = (void *)v1366;
                                                          if ( v1471 == v1412 )
                                                            goto LABEL_489;
                                                          v362 = -1073741762;
                                                          v1456 = (unsigned int *)v1327;
                                                          v1511 = (unsigned int *)v1306;
                                                          lpMema = (unsigned int *)v1340;
                                                          goto LABEL_436;
                                                        }
                                                        v165 = v1447;
LABEL_488:
                                                        v362 = -1073741801;
                                                        goto LABEL_489;
                                                      }
                                                      v1456 = v309;
                                                    }
                                                  }
LABEL_458:
                                                  v362 = -1073741675;
                                                  goto LABEL_489;
                                                }
                                                v106 = -805306219;
LABEL_333:
                                                v1405 = v106;
                                                v1372 = v243;
                                                goto LABEL_302;
                                              }
LABEL_349:
                                              v106 = -805306306;
                                              goto LABEL_401;
                                            }
LABEL_479:
                                            v106 = -805306219;
LABEL_480:
                                            lpMema = v244;
                                            goto LABEL_333;
                                          }
LABEL_478:
                                          v106 = -805306219;
                                          goto LABEL_401;
                                        }
                                        v106 = -805306219;
LABEL_476:
                                        lpMema = v244;
LABEL_477:
                                        v1405 = v106;
                                        v1372 = v249;
                                        goto LABEL_302;
                                      }
                                    }
LABEL_483:
                                    v106 = -1073741675;
                                    goto LABEL_480;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v1372 = nullptr;
                        v245 = GetProcessHeap();
                        HeapFree(v245, 0, v1325);
                        v106 = -805306219;
                        v1405 = -805306219;
                        goto LABEL_302;
                      }
                      goto LABEL_194;
                    }
                    v158 = Src[1];
                    for ( ii = 0; ii < v156; v158 = (_DWORD *)((char *)v158 + v160) )
                    {
                      v160 = *v158 + 4;
                      if ( *v158 >= 0xFFFFFFFC || (_DWORD *)((char *)v158 + v160) < v158 )
                        goto LABEL_194;
                      ++ii;
                    }
                    if ( v158 + 1 >= v158 )
                    {
                      if ( v158 + 2 <= (_DWORD *)((char *)Src[1] + v152) )
                      {
                        *v158 = 4;
                        v158[1] = 4;
                        ++LODWORD(Src[0]);
                        v157 = HIDWORD(Src[0]);
                        goto LABEL_214;
                      }
                      goto LABEL_202;
                    }
LABEL_194:
                    v106 = -1073741675;
LABEL_195:
                    v104 = v1484;
                    goto LABEL_562;
                  }
                }
              }
              else
              {
                v144 = v143 + 4;
                if ( v144 >= 4 )
                {
                  if ( v141 + v144 >= v141 )
                  {
                    ++v140;
                    HIDWORD(Src[0]) = v141 + v144;
                    LODWORD(Src[0]) = v140;
                    v141 += v144;
                    v106 = 0;
                    v1405 = 0;
                    goto LABEL_190;
                  }
                  v141 = 0xFFFFFFFF;
                  HIDWORD(Src[0]) = -1;
                }
              }
              v106 = -1073741675;
              goto LABEL_189;
            }
          }
LABEL_134:
          v106 = -1073741675;
          goto LABEL_128;
        }
      }
    }
    if ( v106 >= 0 )
    {
LABEL_560:
      if ( v1547 != 0 )
        v106 = v1547;
      goto LABEL_562;
    }
  }
LABEL_563:
  Src[0] = nullptr;
  v1368 = Src[1];
  if ( Src[1] != nullptr )
  {
    v404 = GetProcessHeap();
    HeapFree(v404, 0, v1368);
    Src[1] = nullptr;
  }
  *(_QWORD *)&v1578 = 0;
  v1369 = *((void **)&v1578 + 1);
  if ( *((_QWORD *)&v1578 + 1) != 0 )
  {
    v405 = GetProcessHeap();
    HeapFree(v405, 0, v1369);
    *((_QWORD *)&v1578 + 1) = 0;
  }
  if ( v111 != nullptr )
  {
    v406 = GetProcessHeap();
    HeapFree(v406, 0, v111);
  }
  if ( v108 != nullptr )
  {
    v407 = GetProcessHeap();
    HeapFree(v407, 0, v108);
  }
  if ( v106 >= 0 )
  {
    if ( v104 == 0 )
    {
LABEL_1517:
      v107 = v1544;
      v1573 = (unsigned int *)v1541;
      v1539 = nullptr;
      goto LABEL_1519;
    }
    dword_140027FF0 = v104;
    v1559 = 0;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)0x140000000LL, Filename, 0x104u);
    if ( ModuleFileNameW == 0 || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_1176:
      SH_HANDLE::~SH_HANDLE((SH_HANDLE *)&v1559);
      *(_OWORD *)v1582 = 0;
      v959 = nullptr;
      *(_OWORD *)v1583 = 0;
      v960 = GetProcessHeap();
      v961 = HeapAlloc(v960, 8u, 0xA0u);
      if ( v961 == nullptr )
      {
        v961 = nullptr;
        goto LABEL_1509;
      }
      *v961 = unk_1400275B0;
      v961[1] = unk_1400275C0;
      v961[2] = unk_1400275D0;
      v961[3] = unk_1400275E0;
      v961[4] = unk_1400275F0;
      v961[5] = unk_140027600;
      v961[6] = unk_140027610;
      v961[7] = unk_140027620;
      v961[8] = unk_140027630;
      v961[9] = unk_140027640;
      v962 = GetProcessHeap();
      v963 = (unsigned __int16 *)HeapAlloc(v962, 8u, 8u);
      v964 = v963;
      if ( v963 != nullptr )
      {
        *(_QWORD *)v963 = qword_1400274F0;
        v1481 = (LPCWSTR)__rdtsc();
        v959 = v964;
        HIDWORD(v1582[0]) = 196;
        v965 = GetProcessHeap();
        v966 = HeapAlloc(v965, 8u, 0xC4u);
        if ( v966 != nullptr )
        {
          v1582[1] = (size_t)v966;
          LODWORD(v1582[0]) = 0;
          if ( v966 + 1 >= v966 && (unsigned __int64)(v966 + 2) <= v1582[1] + HIDWORD(v1582[0]) )
          {
            *v966 = 4;
            v966[1] = 4;
            v967 = ++LODWORD(v1582[0]);
            if ( v1582[1] != 0 )
            {
              v969 = (_DWORD *)v1582[1];
              for ( jj = 0; jj < v967; v969 = (_DWORD *)((char *)v969 + v971) )
              {
                v971 = *v969 + 4;
                if ( *v969 >= 0xFFFFFFFC || (_DWORD *)((char *)v969 + v971) < v969 )
                  goto LABEL_1509;
                ++jj;
              }
              if ( v969 + 1 < v969 || (unsigned __int64)(v969 + 41) > v1582[1] + HIDWORD(v1582[0]) )
                goto LABEL_1509;
              *v969 = 160;
              memcpy_0(v969 + 1, v961, 0xA0u);
              v967 = v1582[0];
              v968 = HIDWORD(v1582[0]);
            }
            else
            {
              v968 = HIDWORD(v1582[0]) + 164;
              if ( (unsigned int)(HIDWORD(v1582[0]) + 164) < HIDWORD(v1582[0]) )
                goto LABEL_1509;
              HIDWORD(v1582[0]) += 164;
            }
            v972 = v967 + 1;
            LODWORD(v1582[0]) = v972;
            if ( v959 == nullptr )
              goto LABEL_1509;
            if ( v1582[1] != 0 )
            {
              v974 = (_DWORD *)v1582[1];
              for ( kk = 0; kk < v972; v974 = (_DWORD *)((char *)v974 + v976) )
              {
                v976 = *v974 + 4;
                if ( *v974 >= 0xFFFFFFFC || (_DWORD *)((char *)v974 + v976) < v974 )
                  goto LABEL_1509;
                ++kk;
              }
              if ( v974 + 1 < v974 || (unsigned __int64)(v974 + 3) > v1582[1] + v968 )
                goto LABEL_1509;
              *v974 = 8;
              memcpy_0(v974 + 1, v959, 8u);
              v972 = v1582[0];
              v973 = HIDWORD(v1582[0]);
            }
            else
            {
              v973 = v968 + 12;
              if ( v968 + 12 < v968 )
                goto LABEL_1509;
              HIDWORD(v1582[0]) = v968 + 12;
            }
            v977 = v972 + 1;
            LODWORD(v1582[0]) = v977;
            if ( v1582[1] != 0 )
            {
              v979 = v1582[1];
              for ( mm = 0; mm < v977; v979 += v981 )
              {
                v981 = *(_DWORD *)v979 + 4;
                if ( *(_DWORD *)v979 >= 0xFFFFFFFC || v979 + v981 < v979 )
                  goto LABEL_1509;
                ++mm;
              }
              if ( v979 + 4 < v979 || v979 + 12 > v1582[1] + v973 )
                goto LABEL_1509;
              *(_DWORD *)v979 = 8;
              *(_QWORD *)(v979 + 4) = v1481;
              ++LODWORD(v1582[0]);
              v978 = HIDWORD(v1582[0]);
            }
            else
            {
              v978 = v973 + 12;
              if ( v973 + 12 < v973 )
                goto LABEL_1509;
              HIDWORD(v1582[0]) = v973 + 12;
              LODWORD(v1582[0]) = v977 + 1;
            }
            v1482 = nullptr;
            v1540 = nullptr;
            v1371 = nullptr;
            v1530 = nullptr;
            v1526 = nullptr;
            v1245 = __rdtsc();
            v982 = v978 + 8;
            if ( v982 < 8 )
              goto LABEL_1509;
            lpModuleNamep = (LPCWSTR)v961;
            v1349 = v959;
            if ( ((v982 + 7) & 0xFFFFFFF8) < v982 )
              goto LABEL_1509;
            v983 = (v982 + 7) & 0xFFFFFFF8;
            v1316 = v983;
            v984 = GetProcessHeap();
            v1335 = HeapAlloc(v984, 8u, v983);
            v985 = v1335;
            if ( v1335 == nullptr )
            {
              v1063 = -805306345;
              goto LABEL_1496;
            }
            *v1335 = v1582[0];
            if ( v1335 + 1 < v1335 || (v1335[1] = HIDWORD(v1582[0]), v1335 + 2 < v1335 + 1) )
            {
              v985 = nullptr;
              v987 = GetProcessHeap();
              HeapFree(v987, 0, v1335);
              v1383 = -805306219;
              goto LABEL_1439;
            }
            *(_QWORD *)((char *)v1335 + v1316 - 8) = v1245;
            memcpy_0(v1335 + 2, (const void *)v1582[1], HIDWORD(v1582[0]));
            v986 = v1316;
            lpMeml = v1316;
            if ( v1316 == 0 || (v1317 = v1316 + 8, (v1539 = MemoryAllocT<unsigned long>(v986 + 8)) == nullptr) )
            {
              v1063 = -805306367;
              goto LABEL_1441;
            }
            v988 = 0;
            v1239 = 0;
            if ( lpMeml != 0 )
            {
              v989 = 0;
              do
                v989 ^= *((_BYTE *)v1335 + v988++);
              while ( v988 < lpMeml );
              v1239 = v989;
            }
            v990 = (char *)v1539;
            v1632 = 0xC81ECB17B1B54A58uLL;
            v991 = 0xFFFFFFFF;
            v1384 = 0;
            v1438 = 0;
            v992 = (unsigned __int8 *)v1335;
            v993 = 0;
            v994 = lpMeml & 7;
            if ( (lpMeml & 7) != 0 )
            {
              v995 = 0;
              v996 = 0;
              v1385 = 0;
              v997 = 0;
              v998 = v1542;
              do
              {
                v999 = *v992;
                if ( v995 >= 4 )
                  v996 |= v999 << v998;
                else
                  v997 |= v999 << (v998 - 32);
                ++v992;
                v995 = v1385 + 1;
                v998 -= 8;
                v1385 = v995;
              }
              while ( (int)v995 < v994 );
              v1000 = (char *)v1539;
              v993 = v997 ^ 0xB17A307A;
              v1001 = v996 ^ 0x42F6B18D;
              v1002 = v997 ^ 0xB17A307A;
              v1003 = v996 ^ 0x42F6B18D;
              v1004 = 0;
              v1439 = 0;
              do
              {
                v1384 = v996;
                if ( v1004 >= 4 )
                {
                  v1003 = (v1003 << 8) | HIBYTE(v1003);
                  v1005 = v1003;
                }
                else
                {
                  v1002 = (v1002 << 8) | HIBYTE(v1002);
                  v1005 = v1002;
                }
                *v1000 = v1005;
                v996 = v1384;
                ++v1000;
                v1004 = v1439 + 1;
                v1439 = v1004;
              }
              while ( v1004 < v994 );
              v1438 = v997;
              v990 = v1000;
              v106 = v1405;
              v0 = 0;
              v1349 = v959;
              lpModuleNamep = (LPCWSTR)v961;
              if ( (unsigned int)v994 <= 4 )
              {
                v991 = 0;
                if ( (unsigned int)v994 < 4 )
                  v993 = v993 >> (8 * (4 - v994)) << (8 * (4 - v994));
              }
              else
              {
                v991 = v1001 >> (8 * (8 - v994)) << (8 * (8 - v994));
              }
            }
            if ( (unsigned __int64)lpMeml >> 3 != 0 )
            {
              v1006 = v992 + 2;
              v1007 = HIDWORD(v1632);
              v1008 = v1438;
              v1009 = v1384;
              v1010 = (unsigned __int64)lpMeml >> 3;
              v1516 = HIWORD(v1632);
              v1462 = v990 + 7;
              v1011 = WORD2(v1632);
              do
              {
                v1012 = v1006[1] | ((*v1006 | ((*(v1006 - 1) | (*(v1006 - 2) << 8)) << 8)) << 8);
                v1013 = v1006[5] | ((v1006[4] | ((v1006[3] | (v1006[2] << 8)) << 8)) << 8);
                v1014 = v1013 ^ v991;
                v1015 = v1012 ^ v1007 ^ (v1014 - 19032) ^ v993;
                v1016 = (__ROR4__(v1015, 7) + WORD1(v1632) * __ROR4__(v1015 ^ v1007, 15)) ^ v1014;
                v1017 = (v1011 * __ROR4__(v1016 - 1313519016, 9) - __ROR4__(v1016, 10)) ^ v1015;
                v1018 = (__ROR4__(v1017, 27) + HIWORD(v1632) * __ROR4__(v1011 ^ v1017, 28)) ^ v1016;
                v1019 = (v1007 - (v1018 ^ 0xB1B54A58)) ^ v1017;
                v1020 = (WORD1(v1632) * (v1019 - 19032) - (v1019 >> 6)) ^ v1018;
                v1021 = (19032 * (v1011 ^ __ROR4__(v1020, 15))) ^ v1019;
                v1022 = (v1011 * (HIWORD(v1632) + __ROR4__(~v1021, 3))) ^ v1020;
                v1023 = (v1022 - 19032 - v1007) ^ v1021;
                v1024 = (WORD1(v1632) * (v1516 ^ v1023)) ^ __ROR4__(v1023, 10) ^ v1022;
                v1025 = __ROR4__(v1024, 3) ^ (v1011 * __ROR4__(v1024 ^ 0x4A58, 26)) ^ v1023;
                v1026 = (19032 * (__ROR4__(v1025, 15) - HIWORD(v1632))) ^ v1024;
                v1027 = (v1026 >> 15)
                      ^ (19032 * ((8 * (v1026 - v1011)) | ((v1026 - v1011) >> 29)))
                      ^ (v1026 >> 1)
                      ^ (19032 * (HIWORD(v1632) ^ v1026))
                      ^ v1025;
                v1028 = (WORD1(v1632) * (v1027 - v1011) - (v1027 >> 13)) ^ v1026;
                v1029 = __ROR4__(v1028, 11) ^ (v1011 * __ROR4__(-1313519016 - v1028, 9)) ^ v1027;
                v1030 = (v1029 + 1313519016 - HIWORD(v1632)) ^ v1028;
                v1031 = (19032 * (WORD1(v1632) ^ v1030) - __ROR4__(v1030, 7)) ^ v1029;
                v1032 = (WORD1(v1632) * __ROR4__(HIWORD(v1632) ^ v1031, 28) - __ROR4__(v1031, 16)) ^ v1030;
                v1033 = (__ROR4__(v1032, 4) + v1011 * __ROR4__(-1313519016 - v1032, 10)) ^ v1031;
                v1034 = __ROR4__(v1033, 9) ^ (HIWORD(v1632) * __ROR4__(v1033 + 1313519016, 4)) ^ v1032;
                v1035 = (19032 * __ROR4__(v1007 ^ v1034, 24) - __ROR4__(v1034, 30)) ^ v1033;
                v1036 = (WORD1(v1632) * __ROR4__(v1007 - v1035, 11) - __ROR4__(v1035, 12)) ^ v1034;
                v1037 = (v1036 >> 8) ^ (v1011 * (WORD1(v1632) ^ v1036)) ^ v1035;
                v1038 = v1037 ^ v1007;
                v993 = v1008 ^ v1037;
                v1039 = v1462;
                v1462 += 8;
                v991 = v1009 ^ v1038 ^ 0xB1B54A58 ^ v1036;
                *(v1039 - 4) = v993;
                *v1039 = v991;
                *(v1039 - 5) = BYTE1(v993);
                v1009 = v1013;
                *(v1039 - 1) = BYTE1(v991);
                v1006 += 8;
                *(v1039 - 6) = (unsigned __int16)(v993 >> 8) >> 8;
                *(v1039 - 2) = (unsigned __int16)(v991 >> 8) >> 8;
                *(v1039 - 7) = __ROR4__((((v993 >> 8) | (v993 << 24)) >> 8) | (((v993 >> 8) | (v993 << 24)) << 24), 8);
                v1007 = HIDWORD(v1632);
                *(v1039 - 3) = __ROR4__((((v991 >> 8) | (v991 << 24)) >> 8) | (((v991 >> 8) | (v991 << 24)) << 24), 8);
                v1008 = v1012;
                --v1010;
              }
              while ( v1010 != 0 );
              v961 = lpModuleNamep;
              v0 = 0;
              v959 = v1349;
              v106 = v1405;
              v985 = v1335;
            }
            *(_QWORD *)((char *)v1539 + lpMeml) = v1239;
            v1040 = GetProcessHeap();
            v1483 = (WCHAR *)HeapAlloc(v1040, 8u, 0x30u);
            v1041 = v1483;
            if ( v1483 != nullptr )
            {
              *(_DWORD *)v1483 = v1317;
              v1042 = GetProcessHeap();
              v1043 = HeapAlloc(v1042, 8u, v1317);
              if ( v1043 != nullptr )
              {
                *((_QWORD *)v1483 + 1) = v1043;
                memcpy_0(v1043, v1539, v1317);
                *((_DWORD *)v1483 + 4) = 160;
                v1044 = GetProcessHeap();
                v1045 = HeapAlloc(v1044, 8u, 0xA0u);
                if ( v1045 != nullptr )
                {
                  *((_QWORD *)v1483 + 3) = v1045;
                  *v1045 = unk_140027500;
                  v1045[1] = unk_140027510;
                  v1045[2] = unk_140027520;
                  v1045[3] = unk_140027530;
                  v1045[4] = unk_140027540;
                  v1045[5] = unk_140027550;
                  v1045[6] = unk_140027560;
                  v1045[7] = unk_140027570;
                  v1045[8] = unk_140027580;
                  v1045[9] = unk_140027590;
                  *((_DWORD *)v1483 + 8) = 8;
                  v1046 = GetProcessHeap();
                  v1047 = HeapAlloc(v1046, 8u, 8u);
                  if ( v1047 != nullptr )
                  {
                    *((_QWORD *)v1483 + 5) = v1047;
                    v1386 = 0;
                    *v1047 = qword_1400275A0;
                    goto LABEL_1262;
                  }
                }
              }
              v1386 = -1073741801;
              v1048 = v1483;
              lpModuleNameq = *((WCHAR **)v1483 + 1);
              if ( lpModuleNameq != nullptr )
              {
                v1049 = GetProcessHeap();
                HeapFree(v1049, 0, lpModuleNameq);
                v1048 = v1483;
                *((_QWORD *)v1483 + 1) = 0;
              }
              lpModuleNamer = *((WCHAR **)v1048 + 3);
              if ( lpModuleNamer != nullptr )
              {
                v1050 = GetProcessHeap();
                HeapFree(v1050, 0, lpModuleNamer);
                v1048 = v1483;
                *((_QWORD *)v1483 + 3) = 0;
              }
              lpModuleNames = *((WCHAR **)v1048 + 5);
              if ( lpModuleNames != nullptr )
              {
                v1051 = GetProcessHeap();
                HeapFree(v1051, 0, lpModuleNames);
                *((_QWORD *)v1483 + 5) = 0;
              }
              v1052 = GetProcessHeap();
              HeapFree(v1052, 0, v1483);
            }
            else
            {
              v1386 = -1073741801;
            }
            v1041 = nullptr;
LABEL_1262:
            v1482 = v1041;
            v1053 = GetProcessHeap();
            HeapFree(v1053, 0, v1539);
            v1054 = v1386 < 0;
            v1383 = v1386 | 0x10000000;
            if ( v1054 )
              goto LABEL_1439;
            lpMemm = *((_DWORD *)v1041 + 8);
            if ( *(_DWORD *)v1041 >= 0xFFFFFFFC )
              goto LABEL_1482;
            v1055 = *(_DWORD *)v1041 + 8;
            v1482 = v1041;
            if ( v1055 < *(_DWORD *)v1041 + 4
              || (v1056 = v1055 + *((_DWORD *)v1041 + 4)) < v1055
              || (v1057 = v1056 + 4, v1056 + 4 < v1056)
              || v1057 + lpMemm < v1057 )
            {
              v1063 = -805306219;
              v1482 = v1041;
              goto LABEL_1440;
            }
            lpModuleNamet = v1057 + lpMemm;
            v1058 = GetProcessHeap();
            v1059 = (unsigned __int16 *)HeapAlloc(v1058, 8u, lpModuleNamet);
            v1350 = v1059;
            if ( v1059 == nullptr )
            {
              v1540 = nullptr;
              v1063 = -805306345;
              v1482 = v1041;
              goto LABEL_1440;
            }
            *(_DWORD *)v1059 = *(_DWORD *)v1041;
            v1540 = v1059 + 2;
            if ( v1059 + 2 < v1059 )
            {
              v1350 = v1059;
            }
            else
            {
              memcpy_0(v1059 + 2, *((const void **)v1041 + 1), *(unsigned int *)v1041);
              v1060 = (char *)v1540 + *(unsigned int *)v1041;
              if ( v1060 >= v1540 )
              {
                *v1060 = *((_DWORD *)v1041 + 4);
                v1540 = v1060 + 1;
                if ( v1060 + 1 >= v1060 )
                {
                  memcpy_0(v1060 + 1, *((const void **)v1041 + 3), *((unsigned int *)v1041 + 4));
                  v1061 = (char *)v1540 + *((unsigned int *)v1041 + 4);
                  if ( v1061 >= v1540 )
                  {
                    *v1061 = *((_DWORD *)v1041 + 8);
                    v1540 = v1061 + 1;
                    if ( v1061 + 1 >= v1061 )
                    {
                      memcpy_0(v1061 + 1, *((const void **)v1041 + 5), *((unsigned int *)v1041 + 8));
                      if ( (char *)v1540 + *((unsigned int *)v1041 + 8) >= v1540 )
                      {
                        v1540 = v1350;
                        if ( v1582[1] == 0 || LODWORD(v1582[0]) <= 1 )
                        {
                          v1063 = -1073741811;
                          goto LABEL_1440;
                        }
                        v1064 = (unsigned int *)v1582[1];
                        v1065 = 0;
                        while ( 1 )
                        {
                          v1066 = v1064 + 1;
                          v1540 = v1350;
                          v1067 = v985;
                          v1482 = v1041;
                          if ( v1064 + 1 < v1064 )
                          {
                            v1063 = -1073741675;
                            goto LABEL_1440;
                          }
                          v1064 = (unsigned int *)((char *)v1066 + *v1064);
                          if ( v1064 < v1066 )
                            break;
                          if ( ++v1065 != 0 )
                          {
                            lpMemn = *v1064;
                            v1482 = v1041;
                            if ( v1064 + 1 >= v1064 )
                            {
                              v1068 = v1350;
                              v1540 = v1350;
                              if ( LODWORD(v1582[0]) <= 2 )
                              {
                                v1063 = -1073741811;
                                goto LABEL_1479;
                              }
                              v1069 = (unsigned int *)v1582[1];
                              v1070 = v1041;
                              v1387 = 0;
                              v1071 = v959;
                              v1072 = v961;
                              v1246 = (SIZE_T)v1350;
                              while ( 1 )
                              {
                                v985 = v1067;
                                v1540 = v1068;
                                v961 = v1072;
                                v959 = v1071;
                                v1073 = v1068;
                                v1482 = v1070;
                                v1041 = v1070;
                                v1074 = v1069 + 1;
                                if ( v1069 + 1 < v1069 )
                                  break;
                                v1069 = (unsigned int *)((char *)v1074 + *v1069);
                                if ( v1069 < v1074 )
                                  goto LABEL_1487;
                                ++v1387;
                                v1068 = v1073;
                                v1246 = (SIZE_T)v1073;
                                if ( v1387 >= 2 )
                                {
                                  v1075 = *v1069;
                                  v1440 = *v1069;
                                  if ( v1069 + 1 < v1069
                                    || lpMemn >= 0xFFFFFFD0
                                    || (v1076 = lpMemn + 52, lpMemn + 52 < lpMemn + 48)
                                    || v1076 + v1075 < v1076 )
                                  {
LABEL_1487:
                                    v1063 = -1073741675;
                                    goto LABEL_1484;
                                  }
                                  if ( v1076 + v1075 > 0x400000 )
                                  {
                                    v1063 = -2147418113;
                                    goto LABEL_1440;
                                  }
                                  v1247 = (SIZE_T)v1041;
                                  v1077 = v1073;
                                  v1318 = (SIZE_T)v1067;
                                  v1078 = GetProcessHeap();
                                  v1079 = (unsigned int *)HeapAlloc(v1078, 8u, v1440 + lpMemn + 52);
                                  v1080 = nullptr;
                                  v1482 = (WCHAR *)v1247;
                                  v1540 = v1077;
                                  if ( v1079 != nullptr )
                                    v1080 = v1079;
                                  v1371 = v1080;
                                  v1383 = v1079 != nullptr ? 0x10000000 : -805306345;
                                  if ( v1079 == nullptr )
                                    goto LABEL_1439;
                                  hModule = nullptr;
                                  v1584 = 0;
                                  v1585 = 0;
                                  if ( v1077 == nullptr || v1080 == nullptr )
                                  {
                                    v1063 = -2147024809;
                                    v1482 = (WCHAR *)v1247;
LABEL_1319:
                                    v1540 = v1077;
                                    goto LABEL_1440;
                                  }
                                  *(_QWORD *)&v1584 = v1077;
                                  *(_QWORD *)((char *)&v1585 + 4) = v1440 + lpMemn + 52;
                                  LODWORD(v1585) = lpModuleNamet;
                                  *((_QWORD *)&v1584 + 1) = v1080;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (v1085 = GetProcAddress(hModule, "NtQuerySystemInformation")) != nullptr )
                                  {
                                    v1086 = ((__int64 (__fastcall *)(__int64, __int128 *))v1085)(134, &v1584);
                                    v1083 = v1440 + lpMemn + 52;
                                    v1082 = v1086 | 0x10000000;
                                    v1383 = v1086 | 0x10000000;
                                    if ( v1086 >= 0 )
                                    {
                                      v1083 = DWORD1(v1585);
                                      v1087 = v961;
                                      v1088 = (void *)v1318;
                                      v1089 = v959;
                                      v1084 = (WCHAR *)v1247;
                                      goto LABEL_1316;
                                    }
                                  }
                                  else
                                  {
                                    v1081 = GetLastError();
                                    v1383 = v1081;
                                    v1082 = v1081;
                                    if ( v1081 > 0 )
                                    {
                                      v1082 = (unsigned __int16)v1081 | 0x80070000;
                                      v1383 = v1082;
                                    }
                                    v1083 = v1440 + lpMemn + 52;
                                    if ( v1082 >= 0 )
                                    {
                                      v1082 = -2147467259;
                                      v1383 = -2147467259;
                                    }
                                  }
                                  v1084 = (WCHAR *)v1247;
                                  v1482 = (WCHAR *)v1247;
                                  v1540 = v1077;
                                  if ( v1082 == -805306333 )
                                  {
                                    v985 = (void *)v1318;
                                    v1063 = -2147024774;
                                    goto LABEL_1440;
                                  }
                                  v1088 = (void *)v1318;
                                  v1089 = v959;
                                  v985 = (void *)v1318;
                                  v1087 = v961;
                                  if ( v1082 < 0 )
                                    goto LABEL_1439;
LABEL_1316:
                                  v1319 = nullptr;
                                  v959 = v1089;
                                  v961 = v1087;
                                  if ( v1083 < 4 )
                                  {
                                    v1063 = -805306306;
                                    v985 = v1088;
LABEL_1318:
                                    v1482 = v1084;
                                    goto LABEL_1319;
                                  }
                                  v1090 = *v1371;
                                  lpMemo = *v1371;
                                  v985 = v1088;
                                  if ( v1371 + 1 < v1371 )
                                  {
                                    v1063 = -805306219;
                                    goto LABEL_1318;
                                  }
                                  v1073 = v1077;
                                  v1482 = v1084;
                                  v1041 = v1084;
                                  v1540 = v1073;
                                  if ( v1083 - 4 < (unsigned int)v1090 )
                                  {
                                    v1063 = -805306306;
                                    goto LABEL_1323;
                                  }
                                  v1539 = (char *)v1371 + v1090 + 4;
                                  if ( v1539 < v1371 + 1 )
                                  {
                                    v1063 = -805306219;
LABEL_1323:
                                    v1084 = (WCHAR *)v1247;
                                  }
                                  else
                                  {
                                    v1091 = v1090 + 4;
                                    if ( (unsigned int)v1090 >= 0xFFFFFFFC )
                                      goto LABEL_1483;
                                    if ( v1083 - v1091 < 4 )
                                      goto LABEL_1329;
                                    v1540 = v1073;
                                    v1482 = v1084;
                                    v1092 = *(unsigned int *)v1539;
                                    v1093 = (char *)v1539 + 4;
                                    v1402 = *(_DWORD *)v1539;
                                    if ( (char *)v1539 + 4 < v1539 )
                                      goto LABEL_1482;
                                    v1094 = v1091 + 4;
                                    if ( v1091 + 4 >= v1091 )
                                    {
                                      if ( v1083 - v1094 < (unsigned int)v1092 )
                                        goto LABEL_1329;
                                      v1095 = (unsigned int *)&v1093[v1092];
                                      v1540 = v1073;
                                      v1482 = v1084;
                                      if ( &v1093[v1092] < v1093 )
                                        goto LABEL_1482;
                                      v1096 = v1094 + v1092;
                                      v1068 = v1073;
                                      v1388 = v1094 + v1092;
                                      if ( v1094 + (unsigned int)v1092 >= v1094 )
                                      {
                                        if ( v1083 - v1096 < 4 )
                                          goto LABEL_1329;
                                        v1441 = *v1095;
                                        v1463 = v1095 + 1;
                                        v1540 = v1073;
                                        v1482 = v1041;
                                        if ( v1095 + 1 >= v1095 )
                                        {
                                          if ( v1096 + 4 < v1096 )
                                            goto LABEL_1483;
                                          v1248 = v1073;
                                          if ( v1083 - (v1096 + 4) >= v1441 )
                                          {
                                            v1517 = v1441 + 4 + v1388;
                                            if ( v1517 >= v1388 + 4 )
                                            {
                                              v1540 = v1073;
                                              v1482 = v1041;
                                              v1336 = (SIZE_T)v985;
                                              lpModuleNameu = (LPCWSTR)v961;
                                              v1351 = v959;
                                              if ( v1083 != v1517 || v1441 + lpMemo + v1402 + 12LL != v1083 )
                                              {
                                                v1063 = -805306306;
                                                v1482 = v1041;
                                                v1540 = v1073;
                                                goto LABEL_1440;
                                              }
                                              v1097 = GetProcessHeap();
                                              v1531 = HeapAlloc(v1097, 8u, 0x30u);
                                              v1098 = v1531;
                                              if ( v1531 == nullptr )
                                              {
                                                v1351 = v959;
                                                v1111 = -1073741801;
                                                v1389 = -1073741801;
                                                lpModuleNameu = (LPCWSTR)v961;
                                                v1482 = v1041;
                                                v1540 = v1248;
                                                v1336 = (SIZE_T)v985;
                                                goto LABEL_1367;
                                              }
                                              v1389 = 0;
                                              if ( v1371 == (unsigned int *)-4LL )
                                              {
                                                v1101 = v1463;
                                                *(_DWORD *)v1531 = 0;
                                                v1540 = v1248;
                                                v1531[1] = 0;
                                                v1482 = v1041;
                                                v1351 = v959;
                                                lpModuleNameu = (LPCWSTR)v961;
                                                v1336 = (SIZE_T)v985;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v1531 = lpMemo;
                                                v1099 = GetProcessHeap();
                                                v1100 = HeapAlloc(v1099, 8u, lpMemo);
                                                if ( v1100 == nullptr )
                                                {
                                                  v1351 = v959;
                                                  v1389 = -1073741801;
                                                  v1482 = v1041;
                                                  v1540 = v1248;
                                                  lpModuleNameu = (LPCWSTR)v961;
                                                  v1336 = (SIZE_T)v985;
                                                  goto LABEL_1356;
                                                }
                                                v1531[1] = v1100;
                                                v1389 = 0;
                                                memcpy_0(v1100, v1371 + 1, lpMemo);
                                                v1098 = v1531;
                                                v1101 = v1463;
                                              }
                                              v1531 = v1098;
                                              if ( v1539 == (void *)-4LL )
                                              {
                                                *((_DWORD *)v1098 + 4) = 0;
                                                v1098[3] = 0;
LABEL_1353:
                                                if ( v1101 != nullptr )
                                                {
                                                  *((_DWORD *)v1098 + 8) = v1441;
                                                  v1104 = GetProcessHeap();
                                                  v1105 = HeapAlloc(v1104, 8u, v1441);
                                                  if ( v1105 == nullptr )
                                                    goto LABEL_1355;
                                                  v1531[5] = v1105;
                                                  v1389 = 0;
                                                  memcpy_0(v1105, v1463, v1441);
                                                  v1098 = v1531;
                                                  v1482 = v1041;
                                                  v1351 = v959;
                                                  lpModuleNameu = (LPCWSTR)v961;
                                                  v1336 = (SIZE_T)v985;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1098 + 8) = 0;
                                                  v1098[5] = 0;
                                                }
                                                v1112 = (unsigned int *)v1098;
                                                v1319 = (unsigned int *)v1098;
                                                v1111 = 0;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v1098 + 4) = v1402;
                                                v1102 = GetProcessHeap();
                                                v1103 = HeapAlloc(v1102, 8u, v1402);
                                                if ( v1103 != nullptr )
                                                {
                                                  v1531[3] = v1103;
                                                  v1389 = 0;
                                                  memcpy_0(v1103, (char *)v1539 + 4, v1402);
                                                  v1098 = v1531;
                                                  v1101 = v1463;
                                                  v1482 = v1041;
                                                  v1351 = v959;
                                                  lpModuleNameu = (LPCWSTR)v961;
                                                  v1336 = (SIZE_T)v985;
                                                  goto LABEL_1353;
                                                }
LABEL_1355:
                                                v1389 = -1073741801;
LABEL_1356:
                                                v1106 = v1531;
                                                v1249 = (void *)v1531[1];
                                                if ( v1249 != nullptr )
                                                {
                                                  v1107 = GetProcessHeap();
                                                  HeapFree(v1107, 0, v1249);
                                                  v1106 = v1531;
                                                  v1531[1] = 0;
                                                }
                                                v1250 = (void *)v1106[3];
                                                if ( v1250 != nullptr )
                                                {
                                                  v1108 = GetProcessHeap();
                                                  HeapFree(v1108, 0, v1250);
                                                  v1106 = v1531;
                                                  v1531[3] = 0;
                                                }
                                                v1251 = (void *)v1106[5];
                                                if ( v1251 != nullptr )
                                                {
                                                  v1109 = GetProcessHeap();
                                                  HeapFree(v1109, 0, v1251);
                                                  v1531[5] = 0;
                                                }
                                                v1110 = GetProcessHeap();
                                                HeapFree(v1110, 0, v1531);
                                                v1111 = -1073741801;
LABEL_1367:
                                                v1112 = nullptr;
                                              }
                                              if ( v1111 < 0 )
                                              {
                                                v1113 = nullptr;
                                                v1530 = nullptr;
                                                if ( v1112 != nullptr )
                                                {
                                                  v1252 = *((void **)v1112 + 1);
                                                  if ( v1252 != nullptr )
                                                  {
                                                    v1114 = GetProcessHeap();
                                                    HeapFree(v1114, 0, v1252);
                                                    v1112 = v1319;
                                                    *((_QWORD *)v1319 + 1) = 0;
                                                  }
                                                  v1253 = *((void **)v1112 + 3);
                                                  if ( v1253 != nullptr )
                                                  {
                                                    v1115 = GetProcessHeap();
                                                    HeapFree(v1115, 0, v1253);
                                                    v1112 = v1319;
                                                    *((_QWORD *)v1319 + 3) = 0;
                                                  }
                                                  v1254 = *((void **)v1112 + 5);
                                                  if ( v1254 != nullptr )
                                                  {
                                                    v1116 = GetProcessHeap();
                                                    HeapFree(v1116, 0, v1254);
                                                    *((_QWORD *)v1319 + 5) = 0;
                                                  }
                                                  v1117 = GetProcessHeap();
                                                  HeapFree(v1117, 0, v1319);
                                                  v1111 = v1389;
                                                  v1113 = nullptr;
                                                  v1530 = nullptr;
                                                }
                                              }
                                              else
                                              {
                                                v1113 = v1112;
                                                v1530 = v1112;
                                              }
                                              v1383 = v1111 | 0x10000000;
                                              if ( v1111 < 0 )
                                                goto LABEL_1439;
                                              if ( v1113 == nullptr
                                                || (v1255 = *((unsigned __int8 **)v1113 + 1)) == nullptr
                                                || *v1113 == 0 )
                                              {
                                                v1063 = -805306355;
                                                goto LABEL_1440;
                                              }
                                              v1320 = *v1113 - 8LL;
                                              v1526 = MemoryAllocT<unsigned long>(v1320);
                                              v1118 = v1526;
                                              if ( v1526 == nullptr )
                                                goto LABEL_1409;
                                              v1119 = v1320;
                                              v1120 = 0;
                                              v1121 = v1255;
                                              v1122 = v1530;
                                              v1442 = v1320 & 7;
                                              v1634 = 0x7F1137FAB69605ELL;
                                              v1539 = v1255;
                                              v1464 = v1526;
                                              if ( (v1320 & 7) != 0 )
                                              {
                                                v1543 = 0;
                                                v1123 = 0;
                                                v1124 = v1540;
                                                do
                                                {
                                                  lpMemp = *v1121;
                                                  if ( v0 >= 4 )
                                                  {
                                                    v1125 = (lpMemp << v1542) | v1543;
                                                    v1543 = v1125;
                                                  }
                                                  else
                                                  {
                                                    v1123 |= lpMemp << (v1542 - 32);
                                                    v1125 = v1543;
                                                  }
                                                  v1542 -= 8;
                                                  ++v1121;
                                                  ++v0;
                                                }
                                                while ( (int)v0 < (int)v1442 );
                                                v1126 = v1526;
                                                v1539 = v1121;
                                                v1127 = v1121;
                                                v1128 = v1123 ^ 0x92F65A5;
                                                v1129 = v1123 ^ 0x92F65A5;
                                                v1130 = v1123;
                                                v1131 = v1125 ^ 0x699A899C;
                                                v1132 = 0;
                                                v1133 = v1131;
                                                for ( nn = 0; ; v1132 = nn )
                                                {
                                                  v1540 = v1124;
                                                  if ( v1132 >= 4 )
                                                  {
                                                    v1133 = (v1133 << 8) | HIBYTE(v1133);
                                                    v1134 = v1133;
                                                  }
                                                  else
                                                  {
                                                    v1129 = (v1129 << 8) | HIBYTE(v1129);
                                                    v1134 = v1129;
                                                  }
                                                  *(_BYTE *)v1126 = v1134;
                                                  v1126 = (unsigned int *)((char *)v1126 + 1);
                                                  ++nn;
                                                  v1124 = v1540;
                                                  if ( nn >= (int)v1442 )
                                                    break;
                                                }
                                                v1118 = v1526;
                                                v0 = 0;
                                                v1119 = v1320;
                                                lpMemq = v1130;
                                                v1120 = 0;
                                                v1539 = v1127;
                                                v1464 = v1126;
                                                v106 = v1405;
                                                v1482 = v1041;
                                                v1336 = (SIZE_T)v985;
                                                v1351 = v959;
                                                lpModuleNameu = (LPCWSTR)v961;
                                                if ( v1442 <= 4 )
                                                {
                                                  v1403 = 0;
                                                  if ( v1442 < 4 )
                                                    v1128 = v1128 >> (8 * (4 - v1442)) << (8 * (4 - v1442));
                                                }
                                                else
                                                {
                                                  v1403 = v1131 >> (8 * (8 - v1442)) << (8 * (8 - v1442));
                                                }
                                              }
                                              else
                                              {
                                                lpMemq = 0;
                                                v1128 = 0;
                                                v1403 = 0;
                                              }
                                              if ( v1119 >> 3 != 0 )
                                              {
                                                v1135 = v1119 >> 3;
                                                v1136 = HIDWORD(v1634);
                                                v1137 = HIDWORD(v1634) ^ 0xAB69605E;
                                                v1138 = (char *)v1464 + 7;
                                                v1139 = lpMemq;
                                                v1140 = (unsigned __int8 *)v1539 + 2;
                                                v1443 = WORD1(v1634);
                                                v1141 = WORD2(v1634);
                                                v1142 = v1403;
                                                v1391 = WORD2(v1634);
                                                do
                                                {
                                                  v1143 = *(v1140 - 1) | (*(v1140 - 2) << 8);
                                                  v1144 = v1140[2] << 8;
                                                  v1145 = *v1140;
                                                  v1140 += 8;
                                                  v1146 = *(v1140 - 7) | ((v1145 | (v1143 << 8)) << 8);
                                                  v1147 = v1146 ^ v1128;
                                                  v1148 = *(v1140 - 3)
                                                        | ((*(v1140 - 4) | ((*(v1140 - 5) | v1144) << 8)) << 8);
                                                  v1149 = v1147 ^ v1137 ^ v1148 ^ v1142;
                                                  v1150 = (__ROR4__(v1149, 22) + v1141
                                                                               * __ROR4__(v1149 + 1419157410, 27))
                                                        ^ v1147;
                                                  v1151 = (WORD1(v1634) * __ROR4__(v1136 + v1150, 9)
                                                         - __ROR4__(v1150, 30))
                                                        ^ v1149;
                                                  v1152 = (24670 * (v1151 - v1141) - (v1151 >> 13)) ^ v1150;
                                                  v1153 = (HIWORD(v1634) * __ROR4__(v1152 ^ WORD1(v1634), 26)
                                                         - __ROR4__(v1152, 30))
                                                        ^ v1151;
                                                  v1154 = (v1136 - (v1153 ^ 0xAB69605E)) ^ v1152;
                                                  v1155 = (v1443 * (v1154 ^ v1141)) ^ __ROR4__(v1154, 6) ^ v1153;
                                                  v1156 = (__ROR4__(v1155, 30) + 24670 * __ROR4__(v1136 + v1155, 15))
                                                        ^ v1154;
                                                  v1157 = (HIWORD(v1634) * __ROR4__(v1156 + 1419157410, 14)
                                                         - __ROR4__(v1156, 24))
                                                        ^ v1155;
                                                  v1158 = __ROR4__(v1157, 10)
                                                        ^ (v1141 * __ROR4__(v1157 ^ 0xAB69605E, 12))
                                                        ^ v1156;
                                                  v1159 = (v1158 >> 10)
                                                        ^ (WORD1(v1634) * (v1158 ^ HIWORD(v1634)))
                                                        ^ v1157;
                                                  v1160 = (HIWORD(v1634) * (__ROR4__(~v1159, 5) + 24670)) ^ v1158;
                                                  v1161 = (v1160 - HIWORD(v1634)) ^ 0xAB69605E ^ v1159;
                                                  v1162 = ((v1161 >> 2) + v1141 * __ROR4__(v1161 ^ HIWORD(v1634), 30))
                                                        ^ v1160;
                                                  v1163 = (__ROR4__(v1162, 25)
                                                         + WORD1(v1634) * __ROR4__(v1162 - v1136, 6))
                                                        ^ v1161;
                                                  v1164 = (24670 * (v1163 ^ v1141) + __ROR4__(v1163, 9)) ^ v1162;
                                                  v1165 = (__ROR4__(v1164, 25)
                                                         + HIWORD(v1634) * __ROR4__(v1164 ^ WORD1(v1634), 27))
                                                        ^ v1163;
                                                  v1166 = v1165 ^ v1137 ^ v1164;
                                                  v1167 = (v1141 * (__ROR4__(v1166, 3) - WORD1(v1634))) ^ v1165;
                                                  v1168 = (24670 * __ROR4__(v1167 - v1136, 1) - __ROR4__(v1167, 6))
                                                        ^ v1166;
                                                  v1169 = (__ROR4__(v1168, 18)
                                                         + HIWORD(v1634) * __ROR4__(v1168 - 1419157410, 29))
                                                        ^ v1167;
                                                  v1170 = (v1141 * __ROR4__(v1169 - 1419157410, 17) - __ROR4__(v1169, 14))
                                                        ^ v1168;
                                                  v1171 = (v1170 >> 3) ^ (WORD1(v1634) * (v1170 ^ 0x605E)) ^ v1169;
                                                  v1172 = v1171 ^ v1136;
                                                  v1173 = v1171;
                                                  v1142 = v1543 ^ v1171;
                                                  v1543 = v1148;
                                                  v1174 = v1139
                                                        ^ __ROR4__(v1173, 30)
                                                        ^ (24670 * __ROR4__(v1172, 28))
                                                        ^ v1170;
                                                  v1139 = v1146;
                                                  *(v1138 - 4) = v1174;
                                                  *v1138 = v1142;
                                                  v1138 += 8;
                                                  lpMems = v1174;
                                                  *(v1138 - 13) = BYTE1(v1174);
                                                  *(v1138 - 9) = BYTE1(v1142);
                                                  v1175 = (((v1174 >> 8) | (v1174 << 24)) >> 8)
                                                        | (((v1174 >> 8) | (v1174 << 24)) << 24);
                                                  *(v1138 - 14) = v1175;
                                                  v1141 = v1391;
                                                  *(v1138 - 10) = (unsigned __int16)(v1142 >> 8) >> 8;
                                                  *(v1138 - 15) = __ROR4__(v1175, 8);
                                                  v1128 = lpMems;
                                                  *(v1138 - 11) = __ROR4__(
                                                                    (((v1142 >> 8) | (v1142 << 24)) >> 8)
                                                                  | (((v1142 >> 8) | (v1142 << 24)) << 24),
                                                                    8);
                                                  --v1135;
                                                }
                                                while ( v1135 != 0 );
                                                v1120 = 0;
                                                v0 = 0;
                                                v961 = lpModuleNameu;
                                                v959 = v1351;
                                                v106 = v1405;
                                                v985 = (void *)v1336;
                                                v1041 = v1482;
                                                v1122 = v1530;
                                                v1118 = v1526;
                                              }
                                              for ( i1 = 0; i1 < v1320; ++i1 )
                                                v1120 ^= *((_BYTE *)v1118 + i1);
                                              v1177 = v1122;
                                              v1178 = v1540;
                                              v1482 = v1041;
                                              v1530 = v1122;
                                              if ( v1120 != *(_QWORD *)&v1255[v1320] )
                                              {
                                                MemoryFree(v1118);
LABEL_1409:
                                                v1063 = -805306367;
                                                v1526 = nullptr;
LABEL_1440:
                                                if ( v985 != nullptr )
                                                {
LABEL_1441:
                                                  v1186 = GetProcessHeap();
                                                  HeapFree(v1186, 0, v985);
                                                }
                                                if ( v1482 != nullptr )
                                                {
                                                  v1187 = *((void **)v1482 + 1);
                                                  if ( v1187 != nullptr )
                                                  {
                                                    v1188 = GetProcessHeap();
                                                    HeapFree(v1188, 0, v1187);
                                                    *((_QWORD *)v1482 + 1) = 0;
                                                  }
                                                  v1189 = *((void **)v1482 + 3);
                                                  if ( v1189 != nullptr )
                                                  {
                                                    v1190 = GetProcessHeap();
                                                    HeapFree(v1190, 0, v1189);
                                                    *((_QWORD *)v1482 + 3) = 0;
                                                  }
                                                  v1191 = *((void **)v1482 + 5);
                                                  if ( v1191 != nullptr )
                                                  {
                                                    v1192 = GetProcessHeap();
                                                    HeapFree(v1192, 0, v1191);
                                                    *((_QWORD *)v1482 + 5) = 0;
                                                  }
                                                  v1193 = GetProcessHeap();
                                                  HeapFree(v1193, 0, v1482);
                                                }
                                                v1194 = v1540;
                                                if ( v1540 != nullptr )
                                                {
                                                  v1195 = GetProcessHeap();
                                                  HeapFree(v1195, 0, v1194);
                                                }
                                                if ( v1371 != nullptr )
                                                {
                                                  v1196 = GetProcessHeap();
                                                  HeapFree(v1196, 0, v1371);
                                                }
                                                if ( v1530 != nullptr )
                                                {
                                                  v1197 = (void *)v1530[1];
                                                  if ( v1197 != nullptr )
                                                  {
                                                    v1198 = GetProcessHeap();
                                                    HeapFree(v1198, 0, v1197);
                                                    v1530[1] = 0;
                                                  }
                                                  v1199 = (void *)v1530[3];
                                                  if ( v1199 != nullptr )
                                                  {
                                                    v1200 = GetProcessHeap();
                                                    HeapFree(v1200, 0, v1199);
                                                    v1530[3] = 0;
                                                  }
                                                  v1201 = (void *)v1530[5];
                                                  if ( v1201 != nullptr )
                                                  {
                                                    v1202 = GetProcessHeap();
                                                    HeapFree(v1202, 0, v1201);
                                                    v1530[5] = 0;
                                                  }
                                                  v1203 = GetProcessHeap();
                                                  HeapFree(v1203, 0, v1530);
                                                }
                                                if ( v1526 != nullptr )
                                                {
                                                  v1204 = GetProcessHeap();
                                                  HeapFree(v1204, 0, v1526);
                                                }
LABEL_1496:
                                                if ( v1063 >= 0
                                                  && LODWORD(v1583[0]) != 0
                                                  && v1583[1] != nullptr
                                                  && (char *)v1583[1] + 4 >= v1583[1] )
                                                {
                                                  v1208 = nullptr;
                                                  if ( *(_DWORD *)v1583[1] != 0 )
                                                    v1208 = (int *)((char *)v1583[1] + 4);
                                                  if ( *(_DWORD *)v1583[1] == 4 && *v1208 >= 0 && LODWORD(v1583[0]) > 1 )
                                                  {
                                                    v1209 = (unsigned int *)v1583[1];
                                                    for ( i2 = 0; i2 == 0; ++i2 )
                                                    {
                                                      v1211 = v1209 + 1;
                                                      if ( v1209 + 1 < v1209 )
                                                        break;
                                                      v1209 = (unsigned int *)((char *)v1211 + *v1209);
                                                      if ( v1209 < v1211 )
                                                        break;
                                                    }
                                                  }
                                                }
                                                goto LABEL_1509;
                                              }
                                              v1530 = v1122;
                                              v1482 = v1041;
                                              if ( (unsigned int)v1320 < 4 )
                                              {
LABEL_1411:
                                                v1179 = -1073741762;
                                                goto LABEL_1438;
                                              }
                                              lpMemr = *v1118;
                                              v1180 = v1118 + 1;
                                              v1482 = v1041;
                                              v1530 = v1177;
                                              v1526 = v1118;
                                              if ( v1118 + 1 < v1118 )
                                                goto LABEL_1437;
                                              if ( (unsigned int)(v1320 - 4) < 4 )
                                              {
                                                v1179 = -1073741762;
LABEL_1415:
                                                v1526 = v1118;
LABEL_1416:
                                                v1482 = v1041;
                                                v1530 = v1177;
                                                v1540 = v1178;
                                                goto LABEL_1438;
                                              }
                                              v1181 = *v1180;
                                              v1182 = v1118 + 2;
                                              v1404 = *v1180;
                                              if ( v1118 + 2 < v1118 + 1 )
                                              {
                                                v1179 = -1073741675;
LABEL_1477:
                                                v1540 = v1178;
                                                v1482 = v1041;
                                                v1530 = v1177;
                                                v1526 = v1118;
                                                goto LABEL_1438;
                                              }
                                              v1256 = v1540;
                                              if ( (int)v1320 - 8 < (unsigned int)v1181 )
                                                goto LABEL_1411;
                                              if ( (unsigned int)v1181 >= 0xFFFFFFF8 )
                                              {
LABEL_1436:
                                                v1526 = v1118;
                                                v1530 = v1177;
                                                v1482 = v1041;
                                                v1540 = v1178;
                                              }
                                              else
                                              {
                                                v1183 = (unsigned __int64)v1182 + v1181;
                                                if ( (char *)v1118 + (unsigned int)v1320 < (char *)v1182 + v1181
                                                  || (unsigned int)v1320 - (unsigned __int64)(unsigned int)v1181 - 8 >= 8 )
                                                {
                                                  v1178 = v1540;
                                                  v1179 = -1073741762;
                                                  v1526 = v1118;
                                                  goto LABEL_1416;
                                                }
                                                v1179 = 0;
                                                v1178 = v1540;
                                                v1444 = 0;
                                                v1465 = v1118 + 2;
                                                v1526 = v1118;
                                                v1530 = v1177;
                                                v1482 = v1041;
                                                v1337 = (SIZE_T)v985;
                                                if ( v1118 == (unsigned int *)-8LL )
                                                  goto LABEL_1466;
                                                v1530 = v1177;
                                                v1482 = v1041;
                                                if ( v1183 >= (unsigned __int64)v1182 )
                                                {
                                                  v1465 = v1118 + 2;
                                                  v1526 = v1118;
                                                  v1337 = (SIZE_T)v985;
                                                  if ( v1183 > (unsigned __int64)v1182 )
                                                  {
                                                    v1184 = v1118 + 2;
                                                    v1526 = v1118;
                                                    v1530 = v1177;
                                                    v1482 = v1041;
                                                    while ( 1 )
                                                    {
                                                      v1465 = v1184;
                                                      if ( v1182 + 1 < v1182 )
                                                        goto LABEL_1437;
                                                      v1540 = v1256;
                                                      v1482 = v1041;
                                                      v1530 = v1177;
                                                      v1526 = v1118;
                                                      if ( (unsigned __int64)(v1182 + 1) > v1183 )
                                                      {
                                                        v1179 = -1073741811;
                                                        goto LABEL_1477;
                                                      }
                                                      v1185 = *v1182 + 4;
                                                      if ( *v1182 >= 0xFFFFFFFC
                                                        || (_DWORD *)((char *)v1182 + v1185) < v1182 )
                                                      {
                                                        goto LABEL_1436;
                                                      }
                                                      v1182 = (_DWORD *)((char *)v1182 + v1185);
                                                      v1179 = 0;
                                                      if ( (unsigned __int64)v1182 > v1183 )
                                                      {
                                                        v1179 = -1073741811;
                                                        goto LABEL_1415;
                                                      }
                                                      ++v1444;
                                                      v1184 = v1465;
                                                      if ( (unsigned __int64)v1182 >= v1183 )
                                                      {
                                                        v1526 = v1118;
                                                        v1530 = v1177;
                                                        v1482 = v1041;
                                                        v1337 = (SIZE_T)v985;
                                                        v1540 = v1256;
                                                        break;
                                                      }
                                                    }
                                                  }
                                                  if ( v1182 != (_DWORD *)v1183 )
                                                  {
                                                    v1179 = -1073741811;
                                                    goto LABEL_1438;
                                                  }
LABEL_1466:
                                                  v1205 = v1256;
                                                  v1257 = (SIZE_T)v985;
                                                  v1539 = v1177;
                                                  v1518 = v1118;
                                                  if ( v1404 != 0 )
                                                  {
                                                    v1206 = GetProcessHeap();
                                                    v1207 = HeapAlloc(v1206, 8u, v1404);
                                                    if ( v1207 == nullptr )
                                                    {
                                                      v985 = (void *)v1337;
                                                      v1179 = -1073741801;
                                                      goto LABEL_1438;
                                                    }
                                                    v1179 = 0;
                                                  }
                                                  else
                                                  {
                                                    v1207 = nullptr;
                                                  }
                                                  if ( v1465 != nullptr )
                                                  {
                                                    memcpy_0(v1207, v1465, v1404);
                                                    v1179 = 0;
                                                  }
                                                  LODWORD(v1583[0]) = v1444;
                                                  v1583[1] = v1207;
                                                  v985 = (void *)v1257;
                                                  v1526 = v1518;
                                                  v1530 = v1539;
                                                  v1482 = v1041;
                                                  v1540 = v1205;
                                                  if ( lpMemr != v1444 )
                                                  {
                                                    v1179 = -1073741762;
                                                    v1526 = v1518;
                                                    v1530 = v1539;
                                                    v1482 = v1041;
                                                    v1540 = v1205;
                                                  }
LABEL_1438:
                                                  v1383 = v1179 | 0x10000000;
LABEL_1439:
                                                  v1063 = v1383;
                                                  goto LABEL_1440;
                                                }
                                                v1526 = v1118;
                                              }
LABEL_1437:
                                              v1179 = -1073741675;
                                              goto LABEL_1438;
                                            }
LABEL_1483:
                                            v1063 = -805306219;
LABEL_1484:
                                            v1482 = v1041;
LABEL_1325:
                                            v1540 = v1073;
                                            goto LABEL_1440;
                                          }
LABEL_1329:
                                          v1063 = -805306306;
                                          goto LABEL_1440;
                                        }
LABEL_1482:
                                        v1063 = -805306219;
                                        goto LABEL_1440;
                                      }
                                      v1063 = -805306219;
LABEL_1479:
                                      v1482 = v1041;
LABEL_1480:
                                      v1540 = v1068;
                                      goto LABEL_1440;
                                    }
                                    v1063 = -805306219;
                                  }
                                  v1482 = v1084;
                                  goto LABEL_1325;
                                }
                              }
                              v1068 = (void *)v1246;
                              v1063 = -1073741675;
                              v1482 = v1070;
                              goto LABEL_1480;
                            }
LABEL_1490:
                            v1063 = -1073741675;
                            v1540 = v1350;
                            goto LABEL_1440;
                          }
                        }
                        v1482 = v1041;
                        goto LABEL_1490;
                      }
                    }
                  }
                }
              }
            }
            v1482 = v1041;
            v1540 = nullptr;
            v1062 = GetProcessHeap();
            HeapFree(v1062, 0, v1350);
            v1383 = -805306219;
            goto LABEL_1439;
          }
        }
      }
LABEL_1509:
      v1582[0] = 0;
      v1212 = (void *)v1582[1];
      if ( v1582[1] != 0 )
      {
        v1213 = GetProcessHeap();
        HeapFree(v1213, 0, v1212);
        v1582[1] = 0;
      }
      v1583[0] = nullptr;
      v1214 = v1583[1];
      if ( v1583[1] != nullptr )
      {
        v1215 = GetProcessHeap();
        HeapFree(v1215, 0, v1214);
        v1583[1] = nullptr;
      }
      if ( v961 != nullptr )
      {
        v1216 = GetProcessHeap();
        HeapFree(v1216, 0, v961);
      }
      if ( v959 != nullptr )
      {
        v1217 = GetProcessHeap();
        HeapFree(v1217, 0, v959);
      }
      goto LABEL_1517;
    }
    v1370 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270F8[0])(0, 0, 1027);
    if ( v1370 == 0 )
    {
      GetLastError();
      goto LABEL_1176;
    }
    v409 = off_140027098[0]();
    v410 = dword_140027FF0;
    qword_140027FE8 = v409;
    v1474 = dword_140027FF0;
    memset_0(&v1616, 0, 0x70u);
    v1529 = nullptr;
    memset(v1661, 0, 44);
    v1579 = 0;
    v1525 = nullptr;
    while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
      ;
    v411 = dword_140028088;
    if ( dword_140028088 != 0 )
      goto LABEL_625;
    v1495 = 0;
    v1507 = 0;
    v412 = MemoryAllocT<unsigned long>(0x338u);
    lpModuleNameb = (WCHAR *)v412;
    if ( v412 == nullptr )
      goto LABEL_588;
    v413 = 103;
    v414 = (char *)v412 + 7;
    v415 = 0;
    v416 = (unsigned __int8 *)&unk_140022542;
    v417 = -1;
    v418 = 0;
    v419 = 0;
    do
    {
      v420 = *(v416 - 1) | (*(v416 - 2) << 8);
      v421 = v416[2] << 8;
      v422 = *v416;
      v416 += 8;
      v423 = *(v416 - 7) | ((v422 | (v420 << 8)) << 8);
      v424 = v423 ^ v419;
      v425 = *(v416 - 3) | ((*(v416 - 4) | ((*(v416 - 5) | v421) << 8)) << 8);
      v426 = v424 ^ v425 ^ v418 ^ 0xAC987321;
      v427 = (__ROR4__(v426, 22) + 4991 * __ROR4__(v426 + 1419157410, 27)) ^ v424;
      v428 = (43881 * __ROR4__(v427 + 133239679, 9) - __ROR4__(v427, 30)) ^ v426;
      v429 = (24670 * v428 - (v428 >> 13) - 123127970) ^ v427;
      v430 = (2033 * __ROR4__(v429 ^ 0xAB69, 26) - __ROR4__(v429, 30)) ^ v428;
      v431 = (133239679 - (v430 ^ 0xAB69605E)) ^ v429;
      v432 = (43881 * (v431 ^ 0x137F)) ^ __ROR4__(v431, 6) ^ v430;
      v433 = (__ROR4__(v432, 30) + 24670 * __ROR4__(v432 + 133239679, 15)) ^ v431;
      v434 = (2033 * __ROR4__(v433 + 1419157410, 14) - __ROR4__(v433, 24)) ^ v432;
      v435 = __ROR4__(v434, 10) ^ (4991 * __ROR4__(v434 ^ 0xAB69605E, 12)) ^ v433;
      v436 = v434 ^ (v435 >> 10) ^ (43881 * (v435 ^ 0x7F1));
      v437 = (2033 * (__ROR4__(~v436, 5) + 24670)) ^ v435;
      v438 = v436 ^ (v437 - 2033) ^ 0xAB69605E;
      v439 = ((v438 >> 2) + 4991 * __ROR4__(v436 ^ (v437 - 2033) ^ 0xAB6967AF, 30)) ^ v437;
      v440 = (__ROR4__(v439, 25) + 43881 * __ROR4__(v439 - 133239679, 6)) ^ v438;
      v441 = (24670 * (v440 ^ 0x137F) + __ROR4__(v440, 9)) ^ v439;
      v442 = (__ROR4__(v441, 25) + 2033 * __ROR4__(v441 ^ 0xAB69, 27)) ^ v440;
      v443 = v442 ^ v441 ^ 0xAC987321;
      v444 = (4991 * __ROR4__(v443, 3) - 219010071) ^ v442;
      v445 = (24670 * __ROR4__(v444 - 133239679, 1) - __ROR4__(v444, 6)) ^ v443;
      v446 = (__ROR4__(v445, 18) + 2033 * __ROR4__(v445 - 1419157410, 29)) ^ v444;
      v447 = (4991 * __ROR4__(v446 - 1419157410, 17) - __ROR4__(v446, 14)) ^ v445;
      v448 = (v447 >> 3) ^ (43881 * (v447 ^ 0x605E)) ^ v446;
      v449 = 24670 * __ROR4__(v448 ^ 0x7F1137F, 28);
      v450 = __ROR4__(v448, 30);
      v418 = v417 ^ v448;
      v417 = v425;
      v419 = v415 ^ v447 ^ v450 ^ v449;
      *(v414 - 4) = v419;
      *v414 = v418;
      v414 += 8;
      *(v414 - 13) = BYTE1(v419);
      *(v414 - 9) = BYTE1(v418);
      *(v414 - 14) = (unsigned __int16)(v419 >> 8) >> 8;
      *(v414 - 10) = (unsigned __int16)(v418 >> 8) >> 8;
      *(v414 - 15) = __ROR4__((((v419 >> 8) | (v419 << 24)) >> 8) | (((v419 >> 8) | (v419 << 24)) << 24), 8);
      v415 = v423;
      *(v414 - 11) = __ROR4__((((v418 >> 8) | (v418 << 24)) >> 8) | (((v418 >> 8) | (v418 << 24)) << 24), 8);
      --v413;
    }
    while ( v413 != 0 );
    v410 = v1474;
    v451 = 0;
    v106 = v1405;
    v452 = 0;
    v453 = lpModuleNameb;
    do
      v452 ^= *((_BYTE *)lpModuleNameb + v451++);
    while ( v451 < 0x338 );
    if ( v452 != 64 )
    {
      MemoryFree(lpModuleNameb);
      goto LABEL_588;
    }
    *((_BYTE *)lpModuleNameb + 823) = 0;
    memset_0(qword_140028000, 0, sizeof(qword_140028000));
    if ( *(_BYTE *)lpModuleNameb != 0 )
    {
      v1560 = lpModuleNameb;
      while ( 1 )
      {
        v472 = v453;
        v473 = -1;
        do
          ++v473;
        while ( v453[v473] != 0 );
        v474 = &v453[v473];
        lpModuleNamec = (WCHAR *)&qword_140028000[3 * v1507];
        if ( !GetModuleHandleExW(0, v472, (HMODULE *)lpModuleNamec) )
          break;
        v475 = 0;
        if ( **(_WORD **)lpModuleNamec == 23117
          && (unsigned int)(v476 = *(int *)(*(_QWORD *)lpModuleNamec + 60LL)) < 0x10000000
          && (unsigned __int64)(v477 = *(_QWORD *)lpModuleNamec + v476) >= *(_QWORD *)lpModuleNamec
          && *(_DWORD *)v477 == 17744 )
        {
          if ( ((*(_WORD *)(v477 + 24) - 267) & 0xFEFF) != 0 )
          {
            v475 = -1073741811;
          }
          else
          {
            *(_QWORD *)(lpModuleNamec + 6) = *(_QWORD *)(v477 + 136);
            *((_DWORD *)lpModuleNamec + 2) = *(_DWORD *)(v477 + 80);
          }
        }
        else
        {
          v475 = -1073741701;
        }
        v478 = *(_DWORD *)(v474 + 1);
        v479 = 0;
        v453 = v474 + 3;
        v1485 = v478;
        Sizeb = 0;
        if ( v478 != 0 )
        {
          v480 = 3LL * v1507;
          do
          {
            v481 = (const CHAR *)v453;
            v482 = -1;
            do
              ++v482;
            while ( *((_BYTE *)v453 + v482) != 0 );
            v453 = (WCHAR *)((char *)v453 + v482 + 1);
            if ( v475 >= 0 )
            {
              v483 = GetProcAddress(qword_140028000[v480], v481);
              if ( v483 == nullptr )
                goto LABEL_619;
              v480 = 3LL * v1507;
              off_140027000[v1495] = v483;
              v479 = Sizeb;
            }
            ++v1495;
            Sizeb = ++v479;
          }
          while ( v479 < v1485 );
        }
        ++v1507;
        if ( *(_BYTE *)v453 == 0 )
          goto LABEL_619;
      }
      v475 = -1073741702;
LABEL_619:
      v453 = (WCHAR *)v1560;
      if ( v1560 == nullptr )
        goto LABEL_623;
    }
    else
    {
      v475 = 0;
    }
    v484 = GetProcessHeap();
    HeapFree(v484, 0, v453);
LABEL_623:
    if ( v475 < 0 )
    {
LABEL_588:
      v454 = 4;
      v455 = qword_140028000;
      do
      {
        if ( *v455 != nullptr )
          FreeLibrary(*v455);
        v455 += 3;
        --v454;
      }
      while ( v454 != 0 );
      memset_0(qword_140028000, 0, sizeof(qword_140028000));
      v456 = 2;
      v457 = off_140027000;
      v458 = off_14001E110;
      do
      {
        v459 = *((_OWORD *)v458 + 1);
        *(_OWORD *)v457 = *(_OWORD *)v458;
        v460 = *((_OWORD *)v458 + 2);
        *((_OWORD *)v457 + 1) = v459;
        v461 = *((_OWORD *)v458 + 3);
        *((_OWORD *)v457 + 2) = v460;
        v462 = *((_OWORD *)v458 + 4);
        *((_OWORD *)v457 + 3) = v461;
        v463 = *((_OWORD *)v458 + 5);
        *((_OWORD *)v457 + 4) = v462;
        v464 = *((_OWORD *)v458 + 6);
        *((_OWORD *)v457 + 5) = v463;
        v465 = *((_OWORD *)v458 + 7);
        v458 += 16;
        *((_OWORD *)v457 + 6) = v464;
        v457 += 16;
        *((_OWORD *)v457 - 1) = v465;
        --v456;
      }
      while ( v456 != 0 );
      v466 = *((_OWORD *)v458 + 1);
      *(_OWORD *)v457 = *(_OWORD *)v458;
      v467 = *((_OWORD *)v458 + 2);
      *((_OWORD *)v457 + 1) = v466;
      v468 = *((_OWORD *)v458 + 3);
      *((_OWORD *)v457 + 2) = v467;
      v469 = *((_OWORD *)v458 + 4);
      *((_OWORD *)v457 + 3) = v468;
      v470 = *((_OWORD *)v458 + 5);
      *((_OWORD *)v457 + 4) = v469;
      v471 = *((_OWORD *)v458 + 6);
      *((_OWORD *)v457 + 5) = v470;
      *((_OWORD *)v457 + 6) = v471;
LABEL_626:
      v1496 = 0;
      v1486 = 0;
      _InterlockedExchange(&dword_14002808C, 0);
      v1687 = 0;
      v1688 = 0;
      v1561 = nullptr;
      v1580 = 0;
      v1508 = 0;
      v1532 = 0;
      lpModuleNamed = nullptr;
      v1341 = nullptr;
      v1307 = 0;
      while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
        ;
      v485 = dword_140028088;
      if ( dword_140028088 != 0 )
        goto LABEL_673;
      v1448 = 0;
      v1522 = 0;
      v486 = MemoryAllocT<unsigned long>(0x338u);
      v1328 = v486;
      if ( v486 == nullptr )
        goto LABEL_636;
      v487 = 103;
      v488 = (char *)v486 + 7;
      v489 = 0;
      v490 = (unsigned __int8 *)&unk_140022542;
      v491 = -1;
      v492 = 0;
      v493 = 0;
      do
      {
        v494 = *(v490 - 1) | (*(v490 - 2) << 8);
        v495 = v490[2] << 8;
        v496 = *v490;
        v490 += 8;
        v497 = *(v490 - 7) | ((v496 | (v494 << 8)) << 8);
        v498 = v497 ^ v493;
        v499 = *(v490 - 3) | ((*(v490 - 4) | ((*(v490 - 5) | v495) << 8)) << 8);
        v500 = v498 ^ v499 ^ v492 ^ 0xAC987321;
        v501 = (__ROR4__(v500, 22) + 4991 * __ROR4__(v500 + 1419157410, 27)) ^ v498;
        v502 = (43881 * __ROR4__(v501 + 133239679, 9) - __ROR4__(v501, 30)) ^ v500;
        v503 = (24670 * v502 - (v502 >> 13) - 123127970) ^ v501;
        v504 = (2033 * __ROR4__(v503 ^ 0xAB69, 26) - __ROR4__(v503, 30)) ^ v502;
        v505 = (133239679 - (v504 ^ 0xAB69605E)) ^ v503;
        v506 = (43881 * (v505 ^ 0x137F)) ^ __ROR4__(v505, 6) ^ v504;
        v507 = (__ROR4__(v506, 30) + 24670 * __ROR4__(v506 + 133239679, 15)) ^ v505;
        v508 = (2033 * __ROR4__(v507 + 1419157410, 14) - __ROR4__(v507, 24)) ^ v506;
        v509 = __ROR4__(v508, 10) ^ (4991 * __ROR4__(v508 ^ 0xAB69605E, 12)) ^ v507;
        v510 = v508 ^ (v509 >> 10) ^ (43881 * (v509 ^ 0x7F1));
        v511 = (2033 * (__ROR4__(~v510, 5) + 24670)) ^ v509;
        v512 = v510 ^ (v511 - 2033) ^ 0xAB69605E;
        v513 = ((v512 >> 2) + 4991 * __ROR4__(v510 ^ (v511 - 2033) ^ 0xAB6967AF, 30)) ^ v511;
        v514 = (__ROR4__(v513, 25) + 43881 * __ROR4__(v513 - 133239679, 6)) ^ v512;
        v515 = (24670 * (v514 ^ 0x137F) + __ROR4__(v514, 9)) ^ v513;
        v516 = (__ROR4__(v515, 25) + 2033 * __ROR4__(v515 ^ 0xAB69, 27)) ^ v514;
        v517 = v516 ^ v515 ^ 0xAC987321;
        v518 = (4991 * __ROR4__(v517, 3) - 219010071) ^ v516;
        v519 = (24670 * __ROR4__(v518 - 133239679, 1) - __ROR4__(v518, 6)) ^ v517;
        v520 = (__ROR4__(v519, 18) + 2033 * __ROR4__(v519 - 1419157410, 29)) ^ v518;
        v521 = (4991 * __ROR4__(v520 - 1419157410, 17) - __ROR4__(v520, 14)) ^ v519;
        v522 = (v521 >> 3) ^ (43881 * (v521 ^ 0x605E)) ^ v520;
        v523 = 24670 * __ROR4__(v522 ^ 0x7F1137F, 28);
        v524 = __ROR4__(v522, 30);
        v492 = v491 ^ v522;
        v491 = v499;
        v493 = v489 ^ v521 ^ v524 ^ v523;
        *(v488 - 4) = v493;
        *v488 = v492;
        v488 += 8;
        *(v488 - 13) = BYTE1(v493);
        *(v488 - 9) = BYTE1(v492);
        *(v488 - 14) = (unsigned __int16)(v493 >> 8) >> 8;
        *(v488 - 10) = (unsigned __int16)(v492 >> 8) >> 8;
        *(v488 - 15) = __ROR4__((((v493 >> 8) | (v493 << 24)) >> 8) | (((v493 >> 8) | (v493 << 24)) << 24), 8);
        v489 = v497;
        *(v488 - 11) = __ROR4__((((v492 >> 8) | (v492 << 24)) >> 8) | (((v492 >> 8) | (v492 << 24)) << 24), 8);
        --v487;
      }
      while ( v487 != 0 );
      v410 = v1474;
      v525 = 0;
      v106 = v1405;
      v526 = 0;
      v527 = (WCHAR *)v1328;
      do
        v526 ^= *((_BYTE *)v1328 + v525++);
      while ( v525 < 0x338 );
      if ( v526 != 64 )
      {
        MemoryFree(v1328);
        goto LABEL_636;
      }
      *((_BYTE *)v1328 + 823) = 0;
      memset_0(qword_140028000, 0, sizeof(qword_140028000));
      if ( *(_BYTE *)v1328 != 0 )
      {
        v1562 = v1328;
        while ( 1 )
        {
          v546 = v527;
          v547 = -1;
          do
            ++v547;
          while ( v527[v547] != 0 );
          v548 = &v527[v547];
          v1329 = &qword_140028000[3 * v1522];
          if ( !GetModuleHandleExW(0, v546, v1329) )
            break;
          v549 = 0;
          if ( *(_WORD *)*v1329 == 23117
            && (unsigned int)(v550 = *((int *)*v1329 + 15)) < 0x10000000
            && (v551 = (__int64)*v1329 + v550) >= (unsigned __int64)*v1329
            && *(_DWORD *)v551 == 17744 )
          {
            if ( ((*(_WORD *)(v551 + 24) - 267) & 0xFEFF) != 0 )
            {
              v549 = -1073741811;
            }
            else
            {
              *(HMODULE *)((char *)v1329 + 12) = *(HMODULE *)(v551 + 136);
              *((_DWORD *)v1329 + 2) = *(_DWORD *)(v551 + 80);
            }
          }
          else
          {
            v549 = -1073741701;
          }
          v552 = *(_DWORD *)(v548 + 1);
          v553 = 0;
          v527 = v548 + 3;
          v1416 = v552;
          v1428 = 0;
          if ( v552 != 0 )
          {
            v554 = 3LL * v1522;
            do
            {
              v555 = (const CHAR *)v527;
              v556 = -1;
              do
                ++v556;
              while ( *((_BYTE *)v527 + v556) != 0 );
              v527 = (WCHAR *)((char *)v527 + v556 + 1);
              if ( v549 >= 0 )
              {
                v557 = GetProcAddress(qword_140028000[v554], v555);
                if ( v557 == nullptr )
                  goto LABEL_667;
                v554 = 3LL * v1522;
                off_140027000[v1448] = v557;
                v553 = v1428;
              }
              ++v1448;
              v1428 = ++v553;
            }
            while ( v553 < v1416 );
          }
          ++v1522;
          if ( *(_BYTE *)v527 == 0 )
            goto LABEL_667;
        }
        v549 = -1073741702;
LABEL_667:
        v527 = (WCHAR *)v1562;
        if ( v1562 == nullptr )
          goto LABEL_671;
      }
      else
      {
        v549 = 0;
      }
      v558 = GetProcessHeap();
      HeapFree(v558, 0, v527);
LABEL_671:
      if ( v549 < 0 )
      {
LABEL_636:
        v528 = 4;
        v529 = qword_140028000;
        do
        {
          if ( *v529 != nullptr )
            FreeLibrary(*v529);
          v529 += 3;
          --v528;
        }
        while ( v528 != 0 );
        memset_0(qword_140028000, 0, sizeof(qword_140028000));
        v530 = 2;
        v531 = off_140027000;
        v532 = off_14001E110;
        do
        {
          v533 = *((_OWORD *)v532 + 1);
          *(_OWORD *)v531 = *(_OWORD *)v532;
          v534 = *((_OWORD *)v532 + 2);
          *((_OWORD *)v531 + 1) = v533;
          v535 = *((_OWORD *)v532 + 3);
          *((_OWORD *)v531 + 2) = v534;
          v536 = *((_OWORD *)v532 + 4);
          *((_OWORD *)v531 + 3) = v535;
          v537 = *((_OWORD *)v532 + 5);
          *((_OWORD *)v531 + 4) = v536;
          v538 = *((_OWORD *)v532 + 6);
          *((_OWORD *)v531 + 5) = v537;
          v539 = *((_OWORD *)v532 + 7);
          v532 += 16;
          *((_OWORD *)v531 + 6) = v538;
          v531 += 16;
          *((_OWORD *)v531 - 1) = v539;
          --v530;
        }
        while ( v530 != 0 );
        v540 = *((_OWORD *)v532 + 1);
        *(_OWORD *)v531 = *(_OWORD *)v532;
        v541 = *((_OWORD *)v532 + 2);
        *((_OWORD *)v531 + 1) = v540;
        v542 = *((_OWORD *)v532 + 3);
        *((_OWORD *)v531 + 2) = v541;
        v543 = *((_OWORD *)v532 + 4);
        *((_OWORD *)v531 + 3) = v542;
        v544 = *((_OWORD *)v532 + 5);
        *((_OWORD *)v531 + 4) = v543;
        v545 = *((_OWORD *)v532 + 6);
        *((_OWORD *)v531 + 5) = v544;
        *((_OWORD *)v531 + 6) = v545;
        goto LABEL_674;
      }
      v485 = dword_140028088;
LABEL_673:
      dword_140028088 = v485 + 1;
LABEL_674:
      _InterlockedExchange(&dword_14002808C, 0);
      memset_0(&v1616, 0, 0x70u);
      v1429 = v410 & 0xF;
      LOWORD(v1687) = (v410 >> 4) & 0xF;
      HIWORD(v1687) = (v410 >> 8) & 0xF;
      v1688 = (v410 >> 12) & 0xF;
      v1579 = 0;
      v1330 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270F8[0])(0, 0, 1027);
      v1523 = 0xFFu;
      if ( v1330 == 0 )
      {
        v559 = GetLastError();
        v560 = v559;
        if ( v559 > 0 )
          v560 = (unsigned __int16)v559 | 0x80070000;
        if ( v560 >= 0 )
          v560 = -2147467259;
LABEL_873:
        while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
          ;
        v686 = dword_140028088;
        if ( dword_140028088 > 0 )
        {
          --dword_140028088;
          if ( v686 == 1 )
          {
            v687 = 4;
            v688 = qword_140028000;
            lpModuleNamej = 4;
            do
            {
              if ( *v688 != nullptr )
              {
                FreeLibrary(*v688);
                v687 = lpModuleNamej;
              }
              v688 += 3;
              lpModuleNamej = --v687;
            }
            while ( v687 != 0 );
            memset_0(qword_140028000, 0, sizeof(qword_140028000));
            v689 = 2;
            v690 = off_140027000;
            v691 = off_14001E110;
            do
            {
              v692 = *((_OWORD *)v691 + 1);
              *(_OWORD *)v690 = *(_OWORD *)v691;
              v693 = *((_OWORD *)v691 + 2);
              *((_OWORD *)v690 + 1) = v692;
              v694 = *((_OWORD *)v691 + 3);
              *((_OWORD *)v690 + 2) = v693;
              v695 = *((_OWORD *)v691 + 4);
              *((_OWORD *)v690 + 3) = v694;
              v696 = *((_OWORD *)v691 + 5);
              *((_OWORD *)v690 + 4) = v695;
              v697 = *((_OWORD *)v691 + 6);
              *((_OWORD *)v690 + 5) = v696;
              v698 = *((_OWORD *)v691 + 7);
              v691 += 16;
              *((_OWORD *)v690 + 6) = v697;
              v690 += 16;
              *((_OWORD *)v690 - 1) = v698;
              --v689;
            }
            while ( v689 != 0 );
            v699 = *((_OWORD *)v691 + 1);
            *(_OWORD *)v690 = *(_OWORD *)v691;
            v700 = *((_OWORD *)v691 + 2);
            *((_OWORD *)v690 + 1) = v699;
            v701 = *((_OWORD *)v691 + 3);
            *((_OWORD *)v690 + 2) = v700;
            v702 = *((_OWORD *)v691 + 4);
            *((_OWORD *)v690 + 3) = v701;
            v703 = *((_OWORD *)v691 + 5);
            *((_OWORD *)v690 + 4) = v702;
            v704 = *((_OWORD *)v691 + 6);
            *((_OWORD *)v690 + 5) = v703;
            *((_OWORD *)v690 + 6) = v704;
          }
        }
        _InterlockedExchange(&dword_14002808C, 0);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1561);
        if ( v560 < 0 )
        {
LABEL_1006:
          if ( v1618 != nullptr )
          {
            v781 = -1;
            do
              ++v781;
            while ( *((_WORD *)v1618 + v781) != 0 );
            memset(v1618, 0, 2 * v781 + 2);
            MemoryFree(v1618);
            v1618 = nullptr;
          }
          if ( v1619 != nullptr )
          {
            v782 = -1;
            do
              ++v782;
            while ( *((_WORD *)v1619 + v782) != 0 );
            memset(v1619, 0, 2 * v782 + 2);
            MemoryFree(v1619);
            v1619 = nullptr;
          }
          if ( v1620 != nullptr )
          {
            v783 = -1;
            do
              ++v783;
            while ( *((_WORD *)v1620 + v783) != 0 );
            memset(v1620, 0, 2 * v783 + 2);
            MemoryFree(v1620);
            v1620 = nullptr;
          }
          if ( v1621 != nullptr )
          {
            off_140027038[0]();
            v1621 = nullptr;
          }
          if ( v1622 != nullptr )
          {
            off_140027038[0]();
            v1622 = nullptr;
          }
          if ( v1623 != 0 )
          {
            off_140027038[0]();
            v1623 = 0;
          }
          while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
            ;
          v784 = dword_140028088;
          if ( dword_140028088 > 0 )
          {
            --dword_140028088;
            if ( v784 == 1 )
            {
              v785 = 4;
              v786 = qword_140028000;
              do
              {
                if ( *v786 != nullptr )
                  FreeLibrary(*v786);
                v786 += 3;
                --v785;
              }
              while ( v785 != 0 );
              memset_0(qword_140028000, 0, sizeof(qword_140028000));
              v787 = 2;
              v788 = off_140027000;
              v789 = off_14001E110;
              do
              {
                v790 = *((_OWORD *)v789 + 1);
                *(_OWORD *)v788 = *(_OWORD *)v789;
                v791 = *((_OWORD *)v789 + 2);
                *((_OWORD *)v788 + 1) = v790;
                v792 = *((_OWORD *)v789 + 3);
                *((_OWORD *)v788 + 2) = v791;
                v793 = *((_OWORD *)v789 + 4);
                *((_OWORD *)v788 + 3) = v792;
                v794 = *((_OWORD *)v789 + 5);
                *((_OWORD *)v788 + 4) = v793;
                v795 = *((_OWORD *)v789 + 6);
                *((_OWORD *)v788 + 5) = v794;
                v796 = *((_OWORD *)v789 + 7);
                v789 += 16;
                *((_OWORD *)v788 + 6) = v795;
                v788 += 16;
                *((_OWORD *)v788 - 1) = v796;
                --v787;
              }
              while ( v787 != 0 );
              v797 = *((_OWORD *)v789 + 1);
              *(_OWORD *)v788 = *(_OWORD *)v789;
              v798 = *((_OWORD *)v789 + 2);
              *((_OWORD *)v788 + 1) = v797;
              v799 = *((_OWORD *)v789 + 3);
              *((_OWORD *)v788 + 2) = v798;
              v800 = *((_OWORD *)v789 + 4);
              *((_OWORD *)v788 + 3) = v799;
              v801 = *((_OWORD *)v789 + 5);
              *((_OWORD *)v788 + 4) = v800;
              v802 = *((_OWORD *)v789 + 6);
              *((_OWORD *)v788 + 5) = v801;
              *((_OWORD *)v788 + 6) = v802;
            }
          }
          _InterlockedExchange(&dword_14002808C, 0);
          lpMemh = dword_140027FF0;
          v803 = off_140027098[0]();
          v1680 = 0;
          v804 = v803 - qword_140027FE8;
          v1240 = v803 - qword_140027FE8;
          v1684 = 0;
          v1681 = 0;
          v1682 = 0;
          v1683 = 0;
          while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
            ;
          v805 = dword_140028088;
          if ( dword_140028088 != 0 )
            goto LABEL_1163;
          v1398 = 0;
          v1437 = 0;
          v806 = MemoryAllocT<unsigned long>(0x338u);
          v1477 = (WCHAR *)v806;
          if ( v806 == nullptr )
            goto LABEL_1045;
          v807 = 103;
          v808 = 0;
          v809 = (char *)v806 + 7;
          v810 = 0;
          v811 = (unsigned __int8 *)&unk_140022542;
          v812 = 0;
          v813 = -1;
          do
          {
            v814 = *(v811 - 1) | (*(v811 - 2) << 8);
            v815 = v811[2] << 8;
            v816 = *v811;
            v811 += 8;
            v817 = *(v811 - 7) | ((v816 | (v814 << 8)) << 8);
            v818 = v817 ^ v812;
            v819 = *(v811 - 3) | ((*(v811 - 4) | ((*(v811 - 5) | v815) << 8)) << 8);
            v820 = v819 ^ v810 ^ v818 ^ 0xAC987321;
            v821 = (__ROR4__(v820, 22) + 4991 * __ROR4__(v820 + 1419157410, 27)) ^ v818;
            v822 = (43881 * __ROR4__(v821 + 133239679, 9) - __ROR4__(v821, 30)) ^ v820;
            v823 = (24670 * v822 - (v822 >> 13) - 123127970) ^ v821;
            v824 = (2033 * __ROR4__(v823 ^ 0xAB69, 26) - __ROR4__(v823, 30)) ^ v822;
            v825 = (133239679 - (v824 ^ 0xAB69605E)) ^ v823;
            v826 = (43881 * (v825 ^ 0x137F)) ^ __ROR4__(v825, 6) ^ v824;
            v827 = (__ROR4__(v826, 30) + 24670 * __ROR4__(v826 + 133239679, 15)) ^ v825;
            v828 = (2033 * __ROR4__(v827 + 1419157410, 14) - __ROR4__(v827, 24)) ^ v826;
            v829 = __ROR4__(v828, 10) ^ (4991 * __ROR4__(v828 ^ 0xAB69605E, 12)) ^ v827;
            v830 = (v829 >> 10) ^ (43881 * (v829 ^ 0x7F1)) ^ v828;
            v831 = (2033 * (__ROR4__(~v830, 5) + 24670)) ^ v829;
            v832 = v830 ^ (v831 - 2033) ^ 0xAB69605E;
            v833 = ((v832 >> 2) + 4991 * __ROR4__(v830 ^ (v831 - 2033) ^ 0xAB6967AF, 30)) ^ v831;
            v834 = (__ROR4__(v833, 25) + 43881 * __ROR4__(v833 - 133239679, 6)) ^ v832;
            v835 = (24670 * (v834 ^ 0x137F) + __ROR4__(v834, 9)) ^ v833;
            v836 = (__ROR4__(v835, 25) + 2033 * __ROR4__(v835 ^ 0xAB69, 27)) ^ v834;
            v837 = v835 ^ v836 ^ 0xAC987321;
            v838 = (4991 * __ROR4__(v837, 3) - 219010071) ^ v836;
            v839 = (24670 * __ROR4__(v838 - 133239679, 1) - __ROR4__(v838, 6)) ^ v837;
            v840 = (__ROR4__(v839, 18) + 2033 * __ROR4__(v839 - 1419157410, 29)) ^ v838;
            v841 = (4991 * __ROR4__(v840 - 1419157410, 17) - __ROR4__(v840, 14)) ^ v839;
            v842 = (v841 >> 3) ^ (43881 * (v841 ^ 0x605E)) ^ v840;
            v843 = 24670 * __ROR4__(v842 ^ 0x7F1137F, 28);
            v844 = __ROR4__(v842, 30);
            v810 = v813 ^ v842;
            v813 = v819;
            v812 = v808 ^ v841 ^ v844 ^ v843;
            *(v809 - 4) = v812;
            *v809 = v810;
            v809 += 8;
            v808 = v817;
            *(v809 - 13) = BYTE1(v812);
            *(v809 - 9) = BYTE1(v810);
            *(v809 - 14) = (unsigned __int16)(v812 >> 8) >> 8;
            *(v809 - 10) = (unsigned __int16)(v810 >> 8) >> 8;
            *(v809 - 15) = __ROR4__((((v812 >> 8) | (v812 << 24)) >> 8) | (((v812 >> 8) | (v812 << 24)) << 24), 8);
            *(v809 - 11) = __ROR4__((((v810 >> 8) | (v810 << 24)) >> 8) | (((v810 >> 8) | (v810 << 24)) << 24), 8);
            --v807;
          }
          while ( v807 != 0 );
          v845 = 0;
          v0 = 0;
          v106 = v1405;
          v846 = 0;
          v847 = v1477;
          do
            v845 ^= *((_BYTE *)v1477 + v846++);
          while ( v846 < 0x338 );
          if ( v845 != 64 )
          {
            MemoryFree(v1477);
LABEL_1044:
            v804 = v1240;
LABEL_1045:
            v848 = 4;
            v849 = qword_140028000;
            do
            {
              if ( *v849 != nullptr )
                FreeLibrary(*v849);
              v849 += 3;
              --v848;
            }
            while ( v848 != 0 );
            memset_0(qword_140028000, 0, sizeof(qword_140028000));
            v850 = 2;
            v851 = off_140027000;
            v852 = off_14001E110;
            do
            {
              v853 = *((_OWORD *)v852 + 1);
              *(_OWORD *)v851 = *(_OWORD *)v852;
              v854 = *((_OWORD *)v852 + 2);
              *((_OWORD *)v851 + 1) = v853;
              v855 = *((_OWORD *)v852 + 3);
              *((_OWORD *)v851 + 2) = v854;
              v856 = *((_OWORD *)v852 + 4);
              *((_OWORD *)v851 + 3) = v855;
              v857 = *((_OWORD *)v852 + 5);
              *((_OWORD *)v851 + 4) = v856;
              v858 = *((_OWORD *)v852 + 6);
              *((_OWORD *)v851 + 5) = v857;
              v859 = *((_OWORD *)v852 + 7);
              v852 += 16;
              *((_OWORD *)v851 + 6) = v858;
              v851 += 16;
              *((_OWORD *)v851 - 1) = v859;
              --v850;
            }
            while ( v850 != 0 );
            v860 = *((_OWORD *)v852 + 1);
            *(_OWORD *)v851 = *(_OWORD *)v852;
            v861 = *((_OWORD *)v852 + 2);
            *((_OWORD *)v851 + 1) = v860;
            v862 = *((_OWORD *)v852 + 3);
            *((_OWORD *)v851 + 2) = v861;
            v863 = *((_OWORD *)v852 + 4);
            *((_OWORD *)v851 + 3) = v862;
            v864 = *((_OWORD *)v852 + 5);
            *((_OWORD *)v851 + 4) = v863;
            v865 = *((_OWORD *)v852 + 6);
            *((_OWORD *)v851 + 5) = v864;
            *((_OWORD *)v851 + 6) = v865;
            goto LABEL_1164;
          }
          *((_BYTE *)v1477 + 823) = 0;
          memset_0(qword_140028000, 0, sizeof(qword_140028000));
          if ( *(_BYTE *)v1477 != 0 )
          {
            v1575 = v1477;
            while ( 1 )
            {
              v926 = v847;
              v927 = -1;
              do
                ++v927;
              while ( v847[v927] != 0 );
              v928 = &v847[v927];
              v929 = &qword_140028000[3 * v1437];
              if ( !GetModuleHandleExW(0, v926, v929) )
                break;
              v930 = 0;
              if ( *(_WORD *)*v929 == 23117
                && (unsigned int)(v931 = *((int *)*v929 + 15)) < 0x10000000
                && (v932 = (__int64)*v929 + v931) >= (unsigned __int64)*v929
                && *(_DWORD *)v932 == 17744 )
              {
                if ( ((*(_WORD *)(v932 + 24) - 267) & 0xFEFF) != 0 )
                {
                  v930 = -1073741811;
                }
                else
                {
                  *(HMODULE *)((char *)v929 + 12) = *(HMODULE *)(v932 + 136);
                  *((_DWORD *)v929 + 2) = *(_DWORD *)(v932 + 80);
                }
              }
              else
              {
                v930 = -1073741701;
              }
              v933 = *(_DWORD *)(v928 + 1);
              v934 = 0;
              v847 = v928 + 3;
              v1382 = v933;
              if ( v933 != 0 )
              {
                v935 = 3LL * v1437;
                do
                {
                  v936 = (const CHAR *)v847;
                  v937 = -1;
                  do
                    ++v937;
                  while ( *((_BYTE *)v847 + v937) != 0 );
                  v847 = (WCHAR *)((char *)v847 + v937 + 1);
                  if ( v930 >= 0 )
                  {
                    v938 = GetProcAddress(qword_140028000[v935], v936);
                    if ( v938 == nullptr )
                      goto LABEL_1157;
                    off_140027000[v1398] = v938;
                    v935 = 3LL * v1437;
                  }
                  ++v1398;
                  ++v934;
                }
                while ( v934 < v1382 );
              }
              ++v1437;
              if ( *(_BYTE *)v847 == 0 )
                goto LABEL_1157;
            }
            v930 = -1073741702;
LABEL_1157:
            v847 = (WCHAR *)v1575;
            if ( v1575 == nullptr )
              goto LABEL_1161;
          }
          else
          {
            v930 = 0;
          }
          v939 = GetProcessHeap();
          HeapFree(v939, 0, v847);
LABEL_1161:
          if ( v930 < 0 )
            goto LABEL_1044;
          v805 = dword_140028088;
          v804 = v1240;
LABEL_1163:
          dword_140028088 = v805 + 1;
LABEL_1164:
          _InterlockedExchange(&dword_14002808C, 0);
          v940 = 4;
          LODWORD(v1684) = lpMemh;
          LODWORD(v1681) = v804;
          v1680 = 1;
          LODWORD(v1682) = -1721306479;
          DWORD2(v1681) = 1;
          LODWORD(v1683) = 1;
          DWORD2(v1682) = 1;
          DWORD2(v1683) = 1;
          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400270D0)(0, 8225, 4, &v1680);
          while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
            ;
          v941 = dword_140028088;
          if ( dword_140028088 > 0 )
          {
            --dword_140028088;
            if ( v941 == 1 )
            {
              v942 = qword_140028000;
              do
              {
                if ( *v942 != nullptr )
                  FreeLibrary(*v942);
                v942 += 3;
                --v940;
              }
              while ( v940 != 0 );
              memset_0(qword_140028000, 0, sizeof(qword_140028000));
              v943 = 2;
              v944 = off_140027000;
              v945 = off_14001E110;
              do
              {
                v946 = *((_OWORD *)v945 + 1);
                *(_OWORD *)v944 = *(_OWORD *)v945;
                v947 = *((_OWORD *)v945 + 2);
                *((_OWORD *)v944 + 1) = v946;
                v948 = *((_OWORD *)v945 + 3);
                *((_OWORD *)v944 + 2) = v947;
                v949 = *((_OWORD *)v945 + 4);
                *((_OWORD *)v944 + 3) = v948;
                v950 = *((_OWORD *)v945 + 5);
                *((_OWORD *)v944 + 4) = v949;
                v951 = *((_OWORD *)v945 + 6);
                *((_OWORD *)v944 + 5) = v950;
                v952 = *((_OWORD *)v945 + 7);
                v945 += 16;
                *((_OWORD *)v944 + 6) = v951;
                v944 += 16;
                *((_OWORD *)v944 - 1) = v952;
                --v943;
              }
              while ( v943 != 0 );
              v953 = *((_OWORD *)v945 + 1);
              *(_OWORD *)v944 = *(_OWORD *)v945;
              v954 = *((_OWORD *)v945 + 2);
              *((_OWORD *)v944 + 1) = v953;
              v955 = *((_OWORD *)v945 + 3);
              *((_OWORD *)v944 + 2) = v954;
              v956 = *((_OWORD *)v945 + 4);
              *((_OWORD *)v944 + 3) = v955;
              v957 = *((_OWORD *)v945 + 5);
              *((_OWORD *)v944 + 4) = v956;
              v958 = *((_OWORD *)v945 + 6);
              *((_OWORD *)v944 + 5) = v957;
              *((_OWORD *)v944 + 6) = v958;
            }
          }
          _InterlockedExchange(&dword_14002808C, 0);
          ((void (__fastcall *)(_QWORD, size_t))off_140027160[0])(0, v1370);
          v1541 = v1539;
          goto LABEL_1176;
        }
        v705 = v1579.m128i_i32[0];
        v1568 = v1579.m128i_i64[0];
        v706 = v410 & 0xF;
        v1594 = 0;
        memset_0(v1595, 0, 0x64u);
        v707 = 1;
        v708 = ((__int64 (__fastcall *)(size_t, __int64))off_140027050[0])(v1370, 7);
        if ( v708 != 0
          && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v708, 104, &v1594) != 0 )
        {
          if ( v1596 != 32 || v1597 == 0 || v1595[0] <= 0 || v1595[1] <= 0 )
            v707 = 0;
          if ( v707 != 0 )
          {
LABEL_895:
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_140027150)(&v1625, v705, HIDWORD(v1568));
            ((void (__fastcall *)(__m128i *, _QWORD, _QWORD))off_140027150)(&v1626, v705, HIDWORD(v1568));
            if ( v706 == 1 )
              v1525 = (LPVOID)((__int64 (__fastcall *)(_QWORD))off_140027028[0])(v1617 == 0 ? 0xB26720 : 0);
LABEL_897:
            v1461 = ((__int64 (__fastcall *)(size_t, __int64))off_140027080[0])(v1370, 1);
            v709 = 2064;
            if ( v1616 )
              v709 = 133138;
            v1431 = v709;
            if ( v707 != 0 )
            {
              v710 = v1618;
              v1420 = v1617;
              lpModuleNamek = v1621;
              v1342 = (unsigned __int16 *)v1618;
              v1591 = 0;
              memset_0(v1592, 0, 0x64u);
              v1588 = 0;
              memset_0(v1589, 0, 0x64u);
              v1309 = 0;
              v1450 = 0;
              v1497 = 0;
              v1664 = 0;
              v1665 = 0;
              v1662 = 0;
              v1663 = 0;
              v1641 = 0;
              if ( v710 == nullptr )
                goto LABEL_1004;
              v711 = ((__int64 (__fastcall *)(size_t, __int64))off_140027050[0])(v1370, 7);
              if ( v711 != 0 )
              {
                if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v711, 104, &v1591) != 0 )
                {
                  v1309 = v1593;
                  v1450 = v1592[0];
                  v1497 = v1592[1];
                }
                v712 = ((__int64 (__fastcall *)(size_t))off_140027010[0])(v1370);
                v1331 = v712;
                v713 = v712;
                if ( v712 != 0 )
                {
                  DWORD1(v1662) = v1625.m128i_i32[2] - v1625.m128i_i32[0];
                  DWORD2(v1662) = v1625.m128i_i32[1] - v1625.m128i_i32[3];
                  v1569 = 0;
                  v1663 = 0;
                  v1664 = 0;
                  v1665 = 0;
                  LODWORD(v1662) = 40;
                  HIDWORD(v1662) = 2097153;
                  lpMeme = (LPVOID)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_140027018[0])(
                                     v712,
                                     &v1662,
                                     0,
                                     &v1569,
                                     0,
                                     0);
                  if ( lpMeme != nullptr )
                  {
                    v716 = ((unsigned int (__fastcall *)(LPVOID, __int64, int *))off_140027068[0])(lpMeme, 104, &v1588) == 0;
                    v717 = 0;
                    if ( !v716 )
                      v717 = v1590;
                    DWORD2(v1641) = v1625.m128i_i32[2] - v1625.m128i_i32[0];
                    HIDWORD(v1641) = v1625.m128i_i32[3] - v1625.m128i_i32[1];
                    v1394 = v717;
                    ((void (__fastcall *)(SIZE_T, LPVOID))off_140027078[0])(v713, lpMeme);
                    ((void (__fastcall *)(SIZE_T, __int64))off_140027080[0])(v713, 1);
                    v718 = ((__int64 (__fastcall *)(SIZE_T, LPCWSTR))off_140027078[0])(v713, lpModuleNamek);
                    v719 = off_1400270E8[0];
                    lpModuleNamel = (LPCWSTR)v718;
                    v720 = ((__int64 (__fastcall *)(_QWORD))off_140027070[0])(0);
                    ((void (__fastcall *)(SIZE_T, __int128 *, __int64))v719)(v713, &v1641, v720);
                    ((void (__fastcall *)(SIZE_T, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400270D8[0])(
                      v713,
                      v1342,
                      0xFFFFFFFFLL,
                      &v1641,
                      v1431,
                      0);
                    if ( v706 == 1 )
                    {
                      if ( v1420 != 0 )
                        v721 = ((__int64 (__fastcall *)(__int64))off_140027118[0])(8);
                      else
                        v721 = 0xFFFFFF;
                    }
                    else
                    {
                      v721 = -5723992;
                    }
                    v722 = 0;
                    v723 = 0;
                    v1421 = v721;
                    v724 = -v1625.m128i_i32[0];
                    if ( v1625.m128i_i32[0] >= 0 )
                    {
                      v722 = v1625.m128i_i32[0];
                      v724 = 0;
                    }
                    v725 = -v1625.m128i_i32[1];
                    if ( v1625.m128i_i32[1] >= 0 )
                    {
                      v723 = v1625.m128i_i32[1];
                      v725 = 0;
                    }
                    v726 = DWORD2(v1641) - v724;
                    if ( DWORD2(v1641) - v724 >= v1450 - v722 )
                      v726 = v1450 - v722;
                    v727 = HIDWORD(v1641) - v725;
                    if ( HIDWORD(v1641) - v725 >= v1497 - v723 )
                      v727 = v1497 - v723;
                    v715 = 0;
                    v1498 = v727;
                    if ( v726 > 0 && v727 > 0 )
                    {
                      v728 = v726;
                      v1487 = 0;
                      v1509 = 0;
                      v729 = (unsigned __int16 *)(v1394 + 4 * (v724 + (__int64)(DWORD2(v1641) * v725)));
                      v1343 = v729;
                      v730 = v1309 + 4 * (v722 + (__int64)(v1450 * v723));
                      v731 = 2LL * SDWORD2(v1641);
                      v732 = 0;
                      v1376 = 4LL * v1450;
                      v1310 = v730;
                      do
                      {
                        v1451 = 0;
                        v733 = v730 - (_QWORD)v729;
                        v734 = (unsigned __int8 *)(v729 + 1);
                        v735 = 0;
                        do
                        {
                          if ( (unsigned __int8)((*v734 + *(v734 - 2) + 2 * (unsigned int)*(v734 - 1)) >> 2) != 0xFF )
                          {
                            v736 = (unsigned __int8)~((*v734 + *(v734 - 2) + 2 * (unsigned int)*(v734 - 1)) >> 2);
                            v734[v733] += v736 * ((unsigned __int8)v1421 - v734[v733]) / 255;
                            v737 = v734[v733 - 1];
                            v738 = (unsigned __int64)(2155905153LL * v736 * (BYTE1(v1421) - v737)) >> 32;
                            v734[v733 - 1] = v737 + (v738 >> 7 < 0) + (v738 >> 7);
                            v739 = v734[v733 - 2];
                            v740 = (unsigned __int64)(2155905153LL * v736 * (BYTE2(v1421) - v739)) >> 32;
                            v732 = v1509;
                            v734[v733 - 2] = v739 + (v740 >> 7 < 0) + (v740 >> 7);
                            v741 = v734[v733 + 1];
                            v742 = v736 * (255 - v741);
                            v735 = v1451;
                            v734[v733 + 1] = v741 + v742 / 255;
                          }
                          ++v735;
                          v734 += 4;
                          v1451 = v735;
                          v715 = v732;
                        }
                        while ( v735 < v728 );
                        v729 = &v1343[v731];
                        v730 = v1376 + v1310;
                        v1343 = (unsigned __int16 *)((char *)v1343 + v731 * 2);
                        v1310 += v1376;
                        ++v1487;
                        v1509 = v732;
                      }
                      while ( v1487 < v1498 );
                      v106 = v1405;
                      v713 = v1331;
                    }
                    ((void (__fastcall *)(LPVOID))off_140027038[0])(lpMeme);
                    if ( lpModuleNamel != nullptr )
                      ((void (__fastcall *)(SIZE_T, LPCWSTR))off_140027078[0])(v713, lpModuleNamel);
                  }
                  else
                  {
                    v714 = GetLastError();
                    v715 = v714;
                    if ( v714 > 0 )
                      v715 = (unsigned __int16)v714 | 0x80070000;
                    if ( v715 >= 0 )
                      v715 = -2147467259;
                  }
                  ((void (__fastcall *)(SIZE_T))off_140027030[0])(v713);
                  if ( v715 < 0 )
                    goto LABEL_1004;
                  v743 = v1619;
                  v1422 = v1617;
                  lpModuleNamem = v1622;
                  v1344 = (unsigned __int16 *)v1619;
                  v1613 = 0;
                  memset_0(v1614, 0, 0x64u);
                  v1610 = 0;
                  memset_0(v1611, 0, 0x64u);
                  v1311 = 0;
                  v1452 = 0;
                  v1476 = 0;
                  v1651 = 0;
                  v1652 = 0;
                  v1649 = 0;
                  v1650 = 0;
                  v1640 = 0;
                  if ( v743 == nullptr )
                    goto LABEL_1004;
                  v744 = ((__int64 (__fastcall *)(size_t, __int64))off_140027050[0])(v1370, 7);
                  if ( v744 != 0 )
                  {
                    if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v744, 104, &v1613) != 0 )
                    {
                      v1311 = v1615;
                      v1452 = v1614[0];
                      v1476 = v1614[1];
                    }
                    v745 = ((__int64 (__fastcall *)(size_t))off_140027010[0])(v1370);
                    v746 = v745;
                    if ( v745 != 0 )
                    {
                      DWORD1(v1649) = v1626.m128i_i32[2] - v1626.m128i_i32[0];
                      DWORD2(v1649) = v1626.m128i_i32[1] - v1626.m128i_i32[3];
                      v1570 = 0;
                      v1650 = 0;
                      v1651 = 0;
                      v1652 = 0;
                      LODWORD(v1649) = 40;
                      HIDWORD(v1649) = 2097153;
                      lpMemf = (LPVOID)((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_140027018[0])(
                                         v745,
                                         &v1649,
                                         0,
                                         &v1570,
                                         0,
                                         0);
                      if ( lpMemf == nullptr )
                      {
                        v747 = GetLastError();
                        v748 = v747;
                        if ( v747 > 0 )
                          v748 = (unsigned __int16)v747 | 0x80070000;
                        if ( v748 >= 0 )
                          v748 = -2147467259;
LABEL_977:
                        ((void (__fastcall *)(__int64))off_140027030[0])(v746);
                        if ( v748 < 0 )
                          goto LABEL_1004;
                        v772 = nullptr;
LABEL_1131:
                        ((void (__fastcall *)(size_t, _QWORD))off_140027080[0])(v1370, v1461);
                        v780 = v1529;
                        if ( v1529 == nullptr )
                        {
LABEL_1002:
                          if ( v772 == nullptr )
                            goto LABEL_1004;
                          goto LABEL_1003;
                        }
LABEL_1001:
                        ((void (__fastcall *)(LPVOID))off_140027038[0])(v780);
                        goto LABEL_1002;
                      }
                      v716 = ((unsigned int (__fastcall *)(LPVOID, __int64, int *))off_140027068[0])(
                               lpMemf,
                               104,
                               &v1610) == 0;
                      v749 = 0;
                      if ( !v716 )
                        v749 = v1612;
                      DWORD2(v1640) = v1626.m128i_i32[2] - v1626.m128i_i32[0];
                      HIDWORD(v1640) = v1626.m128i_i32[3] - v1626.m128i_i32[1];
                      v1395 = v749;
                      ((void (__fastcall *)(__int64, LPVOID))off_140027078[0])(v746, lpMemf);
                      ((void (__fastcall *)(__int64, __int64))off_140027080[0])(v746, 1);
                      v750 = ((__int64 (__fastcall *)(__int64, LPCWSTR))off_140027078[0])(v746, lpModuleNamem);
                      v751 = off_1400270E8[0];
                      lpModuleNamen = (LPCWSTR)v750;
                      v752 = ((__int64 (__fastcall *)(_QWORD))off_140027070[0])(0);
                      ((void (__fastcall *)(__int64, __int128 *, __int64))v751)(v746, &v1640, v752);
                      ((void (__fastcall *)(__int64, unsigned __int16 *, __int64, __int128 *, int, _QWORD))off_1400270D8[0])(
                        v746,
                        v1344,
                        0xFFFFFFFFLL,
                        &v1640,
                        v1431,
                        0);
                      if ( v706 == 1 )
                      {
                        if ( v1422 == 0 )
                        {
                          v1432 = 0xFFFFFF;
LABEL_958:
                          v754 = 0;
                          v755 = -v1626.m128i_i32[0];
                          v756 = 0;
                          if ( v1626.m128i_i32[0] >= 0 )
                          {
                            v754 = v1626.m128i_i32[0];
                            v755 = 0;
                          }
                          v757 = -v1626.m128i_i32[1];
                          v748 = 0;
                          if ( v1626.m128i_i32[1] >= 0 )
                          {
                            v757 = 0;
                            v756 = v1626.m128i_i32[1];
                          }
                          v758 = DWORD2(v1640) - v755;
                          if ( DWORD2(v1640) - v755 >= v1452 - v754 )
                            v758 = v1452 - v754;
                          v759 = HIDWORD(v1640) - v757;
                          if ( HIDWORD(v1640) - v757 >= v1476 - v756 )
                            v759 = v1476 - v756;
                          if ( v758 > 0 && v759 > 0 )
                          {
                            v1423 = 0;
                            v760 = (unsigned __int16 *)(v1395 + 4 * (v755 + (__int64)(DWORD2(v1640) * v757)));
                            v1345 = v760;
                            v761 = v1311 + 4 * (v754 + (__int64)(v1452 * v756));
                            v1396 = 2LL * SDWORD2(v1640);
                            v1377 = 4LL * v1452;
                            v1312 = v761;
                            do
                            {
                              v762 = (unsigned __int8 *)(v760 + 1);
                              v1453 = 0;
                              v763 = v761 - (_QWORD)v760;
                              v764 = 0;
                              do
                              {
                                if ( (unsigned __int8)((*v762 + *(v762 - 2) + 2 * (unsigned int)*(v762 - 1)) >> 2) != 0xFF )
                                {
                                  v765 = (unsigned __int8)~((*v762 + *(v762 - 2) + 2 * (unsigned int)*(v762 - 1)) >> 2);
                                  v762[v763] += v765 * (v1523 - v762[v763]) / 255;
                                  v766 = v762[v763 - 1];
                                  v767 = (unsigned __int64)(2155905153LL * v765 * (BYTE1(v1432) - v766)) >> 32;
                                  v762[v763 - 1] = v766 + (v767 >> 7 < 0) + (v767 >> 7);
                                  v768 = v762[v763 - 2];
                                  v769 = (unsigned __int64)(2155905153LL * v765 * (BYTE2(v1432) - v768)) >> 32;
                                  v762[v763 - 2] = v768 + (v769 >> 7 < 0) + (v769 >> 7);
                                  v770 = v762[v763 + 1];
                                  v771 = v765 * (255 - v770);
                                  v764 = v1453;
                                  v762[v763 + 1] = v770 + v771 / 255;
                                }
                                ++v764;
                                v762 += 4;
                                v1453 = v764;
                                v748 = 0;
                              }
                              while ( v764 < v758 );
                              v760 = &v1345[v1396];
                              v761 = v1377 + v1312;
                              v1345 = (unsigned __int16 *)((char *)v1345 + v1396 * 2);
                              v1312 += v1377;
                              ++v1423;
                            }
                            while ( v1423 < v759 );
                            v106 = v1405;
                          }
                          ((void (__fastcall *)(LPVOID))off_140027038[0])(lpMemf);
                          if ( lpModuleNamen != nullptr )
                            ((void (__fastcall *)(__int64, LPCWSTR))off_140027078[0])(v746, lpModuleNamen);
                          goto LABEL_977;
                        }
                        v753 = ((__int64 (__fastcall *)(__int64))off_140027118[0])(8);
                      }
                      else
                      {
                        v753 = -5723992;
                      }
                      v1432 = v753;
                      v1523 = v753;
                      goto LABEL_958;
                    }
                  }
                }
              }
LABEL_983:
              GetLastError();
              goto LABEL_1004;
            }
            if ( v1617 != 0 || (v773 = -64, v706 == 1) )
              v773 = -1;
            LOWORD(v1424) = 0;
            BYTE2(v1424) = v773;
            HIBYTE(v1424) = 1;
            v1454 = 0;
            v1499 = 0;
            v1488 = 0;
            lpModuleNameo = (LPCWSTR)((__int64 (__fastcall *)(size_t))off_140027010[0])(v1370);
            if ( lpModuleNameo == nullptr )
              goto LABEL_983;
            if ( v706 == 1 )
            {
              v774 = 0;
              v775 = v1626.m128i_i32[2] - v1626.m128i_i32[0];
              v1533 = 0;
              if ( v1626.m128i_i32[2] - v1626.m128i_i32[0] <= v1625.m128i_i32[2] - v1625.m128i_i32[0] )
                v775 = v1625.m128i_i32[2] - v1625.m128i_i32[0];
              v776 = v1626.m128i_i32[3] - v1625.m128i_i32[1];
              v1510 = v775;
              Sizec = v1626.m128i_i32[3] - v1625.m128i_i32[1];
              if ( v1616 )
              {
                v1454 = v1625.m128i_i32[0] + v775 - v1625.m128i_i32[2];
                v774 = v1454;
                v1488 = v1626.m128i_i32[0] + v775 - v1626.m128i_i32[2];
                v776 = v1626.m128i_i32[3] - v1625.m128i_i32[1];
                v1533 = v1488;
              }
              v1534 = v1626.m128i_i32[2] - v1626.m128i_i32[0] + v1533;
              v777 = v774 + v1625.m128i_i32[2] - v1625.m128i_i32[0];
              LODWORD(v1541) = v1625.m128i_i32[3] - v1625.m128i_i32[1];
              v1514 = v1626.m128i_i32[1] - v1625.m128i_i32[1];
              v1436 = v1626.m128i_i32[3] - v1625.m128i_i32[1];
            }
            else
            {
              v775 = v1579.m128i_u32[2];
              v776 = v1579.m128i_i32[3];
              v1510 = v1579.m128i_i32[2];
              LODWORD(v1541) = v1625.m128i_i32[3];
              v1499 = v1625.m128i_i32[1];
              v1436 = v1626.m128i_i32[3];
              v777 = v1625.m128i_i32[2];
              v1514 = v1626.m128i_i32[1];
              Sizec = v1579.m128i_i32[3];
              v1454 = _mm_cvtsi128_si32(v1625);
              v1534 = v1626.m128i_i32[2];
              v1488 = _mm_cvtsi128_si32(v1626);
            }
            v1661[2] = -v776;
            v1571 = 0;
            memset(&v1661[4], 0, 28);
            v1661[0] = 40;
            v1661[1] = v775;
            v1661[3] = 2097153;
            v778 = ((__int64 (__fastcall *)(LPCWSTR, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_140027018[0])(
                     lpModuleNameo,
                     v1661,
                     0,
                     &v1571,
                     0,
                     0);
            v1529 = (LPVOID)v778;
            if ( v778 == 0 )
            {
              GetLastError();
              v772 = lpModuleNameo;
LABEL_1003:
              ((void (__fastcall *)(LPCWSTR))off_140027030[0])(v772);
LABEL_1004:
              if ( v1525 != nullptr )
                ((void (__fastcall *)(LPVOID))off_140027038[0])(v1525);
              goto LABEL_1006;
            }
            ((void (__fastcall *)(LPCWSTR, __int64))off_140027078[0])(lpModuleNameo, v778);
            if ( v706 == 1 && v1525 != nullptr )
            {
              v1637 = 0;
              v1639 = Sizec;
              v1638 = v775;
              ((void (__fastcall *)(LPCWSTR, __int64 *))off_1400270E8[0])(lpModuleNameo, &v1637);
            }
            v1378 = v1617;
            v1346 = v1621;
            v1313 = v1618;
            v1607 = 0;
            memset_0(v1608, 0, 0x64u);
            v1604 = 0;
            memset_0(v1605, 0, 0x64u);
            v1332 = 0;
            v1397 = 0;
            lpMemg = 0;
            v1653 = 0;
            v1655 = 0;
            v1654 = 0;
            v1656 = 0;
            v1636 = 0;
            if ( v1313 == nullptr )
              goto LABEL_999;
            v779 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_140027050[0])(lpModuleNameo, 7);
            if ( v779 == 0 )
              goto LABEL_998;
            if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v779, 104, &v1607) != 0 )
            {
              v1332 = v1609;
              v1397 = v1608[0];
              lpMemg = v1608[1];
            }
            v1540 = (LPVOID)((__int64 (__fastcall *)(LPCWSTR))off_140027010[0])(lpModuleNameo);
            if ( v1540 != nullptr )
            {
              DWORD1(v1653) = v777 - v1454;
              DWORD2(v1653) = v1499 - (_DWORD)v1541;
              v1572 = 0;
              v1654 = 0;
              v1655 = 0;
              v1656 = 0;
              LODWORD(v1653) = 40;
              HIDWORD(v1653) = 2097153;
              v866 = ((__int64 (__fastcall *)(LPVOID, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_140027018[0])(
                       v1540,
                       &v1653,
                       0,
                       &v1572,
                       0,
                       0);
              v1478 = (LPCWSTR)v866;
              if ( v866 != 0 )
              {
                v716 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v866, 104, &v1604) == 0;
                v869 = 0;
                if ( !v716 )
                  v869 = v1606;
                DWORD2(v1636) = v777 - v1454;
                v870 = v1540;
                v1241 = v869;
                HIDWORD(v1636) = (_DWORD)v1541 - v1499;
                ((void (__fastcall *)(LPVOID, LPCWSTR))off_140027078[0])(v1540, v1478);
                ((void (__fastcall *)(LPVOID, __int64))off_140027080[0])(v870, 1);
                v871 = ((__int64 (__fastcall *)(LPVOID, unsigned __int16 *))off_140027078[0])(v870, v1346);
                v872 = off_1400270E8[0];
                v1347 = (unsigned __int16 *)v871;
                v873 = ((__int64 (__fastcall *)(_QWORD))off_140027070[0])(0);
                ((void (__fastcall *)(LPVOID, __int128 *, __int64))v872)(v1540, &v1636, v873);
                ((void (__fastcall *)(LPVOID, void *, __int64, __int128 *, int, _QWORD))off_1400270D8[0])(
                  v1540,
                  v1313,
                  0xFFFFFFFFLL,
                  &v1636,
                  v1431,
                  0);
                if ( v706 == 1 )
                {
                  if ( v1378 != 0 )
                    v874 = ((__int64 (__fastcall *)(__int64))off_140027118[0])(8);
                  else
                    v874 = 0xFFFFFF;
                }
                else
                {
                  v874 = -5723992;
                }
                v875 = 0;
                v876 = 0;
                v1379 = v874;
                v877 = -v1454;
                if ( v1454 >= 0 )
                {
                  v875 = v1454;
                  v877 = 0;
                }
                v878 = -v1499;
                if ( v1499 >= 0 )
                {
                  v876 = v1499;
                  v878 = 0;
                }
                v879 = DWORD2(v1636) - v877;
                if ( DWORD2(v1636) - v877 >= v1397 - v875 )
                  v879 = v1397 - v875;
                v880 = HIDWORD(v1636) - v878;
                if ( HIDWORD(v1636) - v878 >= lpMemg - v876 )
                  v880 = lpMemg - v876;
                v868 = 0;
                lpMemi = v880;
                if ( v879 > 0 && v880 > 0 )
                {
                  v881 = v879;
                  LODWORD(v1541) = 0;
                  v1455 = 0;
                  v882 = v1241 + 4 * (v877 + (__int64)(v878 * DWORD2(v1636)));
                  v1242 = v882;
                  v883 = v1332 + 4 * (v875 + (__int64)(v876 * v1397));
                  v884 = 4LL * SDWORD2(v1636);
                  v885 = 0;
                  v1500 = 4LL * v1397;
                  v1314 = v883;
                  do
                  {
                    v1399 = 0;
                    v886 = v883 - v882;
                    v887 = (unsigned __int8 *)(v882 + 2);
                    v888 = 0;
                    do
                    {
                      if ( (unsigned __int8)((*v887 + *(v887 - 2) + 2 * (unsigned int)*(v887 - 1)) >> 2) != 0xFF )
                      {
                        v889 = (unsigned __int8)~((*v887 + *(v887 - 2) + 2 * (unsigned int)*(v887 - 1)) >> 2);
                        v887[v886] += v889 * ((unsigned __int8)v1379 - v887[v886]) / 255;
                        v890 = v887[v886 - 1];
                        v891 = (unsigned __int64)(2155905153LL * v889 * (BYTE1(v1379) - v890)) >> 32;
                        v887[v886 - 1] = v890 + (v891 >> 7 < 0) + (v891 >> 7);
                        v892 = v887[v886 - 2];
                        v893 = (unsigned __int64)(2155905153LL * v889 * (BYTE2(v1379) - v892)) >> 32;
                        v885 = v1455;
                        v887[v886 - 2] = v892 + (v893 >> 7 < 0) + (v893 >> 7);
                        v894 = v887[v886 + 1];
                        v895 = v889 * (255 - v894);
                        v888 = v1399;
                        v887[v886 + 1] = v894 + v895 / 255;
                      }
                      ++v888;
                      v887 += 4;
                      v1399 = v888;
                      v868 = v885;
                    }
                    while ( v888 < v881 );
                    v882 = v884 + v1242;
                    v883 = v1500 + v1314;
                    v1242 += v884;
                    v1314 += v1500;
                    LODWORD(v1541) = (_DWORD)v1541 + 1;
                    v1455 = v885;
                  }
                  while ( (int)v1541 < lpMemi );
                  v106 = v1405;
                  v775 = v1510;
                }
                ((void (__fastcall *)(LPCWSTR))off_140027038[0])(v1478);
                if ( v1347 != nullptr )
                  ((void (__fastcall *)(LPVOID, unsigned __int16 *))off_140027078[0])(v1540, v1347);
              }
              else
              {
                v867 = GetLastError();
                v868 = v867;
                if ( v867 > 0 )
                  v868 = (unsigned __int16)v867 | 0x80070000;
                if ( v868 >= 0 )
                  v868 = -2147467259;
              }
              ((void (__fastcall *)(LPVOID))off_140027030[0])(v1540);
              if ( v868 >= 0 )
              {
                v896 = v1619;
                lpMemj = v1617;
                v1243 = (SIZE_T)v1622;
                v1479 = (LPCWSTR)v1619;
                v1601 = 0;
                memset_0(v1602, 0, 0x64u);
                v1598 = 0;
                memset_0(v1599, 0, 0x64u);
                v1540 = nullptr;
                v1400 = 0;
                v716 = v896 == nullptr;
                v1380 = 0;
                v772 = lpModuleNameo;
                v1657 = 0;
                v1659 = 0;
                v1658 = 0;
                v1660 = 0;
                v1635 = 0;
                if ( v716 )
                  goto LABEL_1000;
                v897 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_140027050[0])(lpModuleNameo, 7);
                if ( v897 != 0 )
                {
                  if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v897, 104, &v1601) != 0 )
                  {
                    v1540 = v1603;
                    v1400 = v1602[0];
                    v1380 = v1602[1];
                  }
                  v1348 = (unsigned __int16 *)((__int64 (__fastcall *)(LPCWSTR))off_140027010[0])(lpModuleNameo);
                  if ( v1348 != nullptr )
                  {
                    DWORD1(v1657) = v1534 - v1488;
                    DWORD2(v1657) = v1514 - v1436;
                    v1574 = 0;
                    v1658 = 0;
                    v1659 = 0;
                    v1660 = 0;
                    LODWORD(v1657) = 40;
                    HIDWORD(v1657) = 2097153;
                    v898 = ((__int64 (__fastcall *)(unsigned __int16 *, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_140027018[0])(
                             v1348,
                             &v1657,
                             0,
                             &v1574,
                             0,
                             0);
                    v1315 = v898;
                    if ( v898 == 0 )
                    {
                      v899 = GetLastError();
                      v900 = v899;
                      if ( v899 > 0 )
                        v900 = (unsigned __int16)v899 | 0x80070000;
                      if ( v900 >= 0 )
                        v900 = -2147467259;
                      goto LABEL_1127;
                    }
                    v716 = ((unsigned int (__fastcall *)(__int64, __int64, int *))off_140027068[0])(v898, 104, &v1598) == 0;
                    v901 = 0;
                    if ( !v716 )
                      v901 = v1600;
                    DWORD2(v1635) = v1534 - v1488;
                    v1333 = v901;
                    HIDWORD(v1635) = v1436 - v1514;
                    ((void (__fastcall *)(unsigned __int16 *, SIZE_T))off_140027078[0])(v1348, v1315);
                    ((void (__fastcall *)(unsigned __int16 *, __int64))off_140027080[0])(v1348, 1);
                    v902 = ((__int64 (__fastcall *)(unsigned __int16 *, SIZE_T))off_140027078[0])(v1348, v1243);
                    v903 = off_1400270E8[0];
                    v1244 = v902;
                    v904 = ((__int64 (__fastcall *)(_QWORD))off_140027070[0])(0);
                    ((void (__fastcall *)(unsigned __int16 *, __int128 *, __int64))v903)(v1348, &v1635, v904);
                    ((void (__fastcall *)(unsigned __int16 *, LPCWSTR, __int64, __int128 *, int, _QWORD))off_1400270D8[0])(
                      v1348,
                      v1479,
                      0xFFFFFFFFLL,
                      &v1635,
                      v1431,
                      0);
                    if ( v706 == 1 )
                    {
                      if ( lpMemj == 0 )
                      {
                        lpMemk = 0xFFFFFF;
LABEL_1108:
                        v906 = 0;
                        v907 = -v1488;
                        v908 = 0;
                        v900 = 0;
                        if ( v1488 >= 0 )
                        {
                          v906 = v1488;
                          v907 = 0;
                        }
                        v909 = -v1514;
                        if ( v1514 >= 0 )
                        {
                          v908 = v1514;
                          v909 = 0;
                        }
                        v910 = DWORD2(v1635) - v907;
                        if ( DWORD2(v1635) - v907 >= v1400 - v906 )
                          v910 = v1400 - v906;
                        v911 = HIDWORD(v1635) - v909;
                        if ( HIDWORD(v1635) - v909 >= v1380 - v908 )
                          v911 = v1380 - v908;
                        if ( v910 > 0 && v911 > 0 )
                        {
                          v912 = v1400;
                          v913 = v910;
                          v1401 = 0;
                          v914 = v1333 + 4 * (v907 + (__int64)(v909 * DWORD2(v1635)));
                          v1480 = (LPCWSTR)v914;
                          v915 = (char *)v1540 + 4 * v906 + 4 * (__int64)(v908 * (int)v912);
                          v1334 = 2LL * SDWORD2(v1635);
                          v1515 = (LPVOID)(4 * v912);
                          v1540 = v915;
                          do
                          {
                            v916 = (unsigned __int8 *)(v914 + 2);
                            v1381 = 0;
                            v917 = &v915[-v914];
                            v918 = 0;
                            do
                            {
                              if ( (unsigned __int8)((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2) != 0xFF )
                              {
                                v919 = (unsigned __int8)~((*v916 + *(v916 - 2) + 2 * (unsigned int)*(v916 - 1)) >> 2);
                                v917[(_QWORD)v916] += v919 * (v1523 - (unsigned __int8)v917[(_QWORD)v916]) / 255;
                                v920 = v916[(_QWORD)v917 - 1];
                                v921 = (unsigned __int64)(2155905153LL * v919 * (BYTE1(lpMemk) - v920)) >> 32;
                                v916[(_QWORD)v917 - 1] = v920 + (v921 >> 7 < 0) + (v921 >> 7);
                                v922 = v916[(_QWORD)v917 - 2];
                                v923 = (unsigned __int64)(2155905153LL * v919 * (BYTE2(lpMemk) - v922)) >> 32;
                                v916[(_QWORD)v917 - 2] = v922 + (v923 >> 7 < 0) + (v923 >> 7);
                                v924 = v916[(_QWORD)v917 + 1];
                                v925 = v919 * (255 - v924);
                                v918 = v1381;
                                v916[(_QWORD)v917 + 1] = v924 + v925 / 255;
                              }
                              ++v918;
                              v916 += 4;
                              v1381 = v918;
                              v900 = 0;
                            }
                            while ( v918 < v913 );
                            v914 = (SIZE_T)&v1480[v1334];
                            v915 = (char *)v1540 + (_QWORD)v1515;
                            v1480 = (LPCWSTR)((char *)v1480 + v1334 * 2);
                            v1540 = (char *)v1540 + (_QWORD)v1515;
                            ++v1401;
                          }
                          while ( v1401 < v911 );
                          v106 = v1405;
                          v775 = v1510;
                        }
                        ((void (__fastcall *)(SIZE_T))off_140027038[0])(v1315);
                        if ( v1244 != 0 )
                          ((void (__fastcall *)(unsigned __int16 *, SIZE_T))off_140027078[0])(v1348, v1244);
LABEL_1127:
                        ((void (__fastcall *)(unsigned __int16 *))off_140027030[0])(v1348);
                        if ( v900 >= 0 )
                        {
                          v772 = lpModuleNameo;
                          if ( v706 == 1 )
                            ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, __int32, LPCWSTR, _DWORD, _DWORD, int))off_140027000[0])(
                              v1370,
                              v1625.m128i_u32[0],
                              v1625.m128i_u32[1],
                              v775,
                              Sizec,
                              lpModuleNameo,
                              0,
                              0,
                              13369376);
                          else
                            ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, __int32, LPCWSTR, _DWORD, _DWORD, unsigned __int32, __int32, int))off_140027040[0])(
                              v1370,
                              v1579.m128i_u32[0],
                              v1579.m128i_u32[1],
                              v775,
                              Sizec,
                              lpModuleNameo,
                              0,
                              0,
                              v775,
                              Sizec,
                              v1424);
                          goto LABEL_1131;
                        }
                        goto LABEL_999;
                      }
                      v905 = ((__int64 (__fastcall *)(__int64))off_140027118[0])(8);
                    }
                    else
                    {
                      v905 = -5723992;
                    }
                    lpMemk = v905;
                    v1523 = v905;
                    goto LABEL_1108;
                  }
                }
                GetLastError();
                goto LABEL_1000;
              }
            }
            else
            {
LABEL_998:
              GetLastError();
            }
LABEL_999:
            v772 = lpModuleNameo;
LABEL_1000:
            v780 = v1529;
            goto LABEL_1001;
          }
        }
        else
        {
          v707 = 0;
        }
        if ( v706 != 1 )
          goto LABEL_897;
        goto LABEL_895;
      }
      v1417 = 0;
      v1564 = nullptr;
      v561 = nullptr;
      v1565 = 0;
      v1563 = nullptr;
      v1566 = nullptr;
      v1567[0] = 0;
      memset(v1679, 0, sizeof(v1679));
      v1545 = 0;
      v1551[0] = 0;
      v1449 = 0;
      v1546[0] = 0;
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, _DWORD *))off_1400270A0[0])(
             8,
             &v1545,
             0,
             v1546) == 0 )
        goto LABEL_680;
      v564 = MemoryAllocT<unsigned long>(2LL * v1546[0]);
      SP_MEM<unsigned long>::operator=(v1567, v564);
      if ( v1567[0] == 0
        || (v565 = MemoryAllocT<unsigned long>(4LL * (v1545 + 1)),
            SP_MEM<unsigned long>::operator=(v1551, v565),
            v566 = (_DWORD *)v1551[0],
            v1551[0] == 0) )
      {
        v563 = -2147024882;
        goto LABEL_684;
      }
      if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, _DWORD *))off_1400270A0[0])(
             8,
             &v1545,
             v1567[0],
             v1546) != 0 )
      {
        v567 = v566;
        if ( v1545 != 0 )
        {
          v568 = v1567[0];
          v569 = v566;
          for ( i3 = 0; i3 < v1545; ++i3 )
          {
            *v569 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400270B0[0])(v568, 0);
            v571 = -1;
            do
              ++v571;
            while ( *(_WORD *)(v568 + 2 * v571) != 0 );
            ++v569;
            v568 += 2 * v571 + 2;
          }
          LOBYTE(v410) = v1474;
          v1551[0] = v569;
          v567 = v569;
        }
        *v567 = 1033;
        v561 = v566;
        v563 = 0;
        v1417 = v1545 + 1;
        v1551[0] = 0;
        v1563 = v561;
      }
      else
      {
LABEL_680:
        v562 = GetLastError();
        v1449 = v562;
        v563 = v562;
        if ( v562 > 0 )
        {
          v563 = (unsigned __int16)v562 | 0x80070000;
          v1449 = v563;
        }
        if ( v563 >= 0 )
        {
          v563 = -2147467259;
LABEL_684:
          v1449 = v563;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)v1551);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)v1567);
      if ( v563 < 0 )
        goto LABEL_766;
      v1457 = 0;
      v572 = 0;
      v573 = 0;
      if ( v1417 != 0 )
      {
        v574 = 0;
        while ( 2 )
        {
          v575 = 0;
          v576 = dword_140022410;
          do
          {
            if ( v561[v574] == *v576 )
            {
              v572 = v575;
              v1457 = v575;
              goto LABEL_705;
            }
            ++v576;
            ++v575;
          }
          while ( v575 < 0x26 );
          ++v573;
          ++v574;
          if ( v573 < v1417 )
            continue;
          break;
        }
      }
LABEL_705:
      v1418 = false;
      memset(v1642, 0, sizeof(v1642));
      if ( ((unsigned int (__fastcall *)(_QWORD, _BYTE *, __int64))off_1400270A8[0])(dword_140022410[v572], v1689, 85) != 0
        && ((int (__fastcall *)(_BYTE *, __int64, _DWORD *))off_140027090[0])(v1689, 88, v1642) > 0 )
      {
        v1418 = (v1642[3] & 0x8000000) != 0;
      }
      memset_0(v1686, 0, 0x90u);
      v577 = 19;
      v578 = L"Segoe UI Light";
      v579 = (const wchar_t **)&v1685;
      do
      {
        *v579 = v578;
        v580 = -1;
        do
          ++v580;
        while ( v578[v580] != 0 );
        ++v579;
        v578 += v580 + 1;
        --v577;
      }
      while ( v577 != 0 );
      v581 = 3LL * v1457;
      lpModuleNamed = *(LPCWSTR *)&v1686[8 * *((unsigned __int8 *)&dword_140022410[40] + v581) - 8];
      v1341 = *(unsigned __int16 **)&v1686[8 * *((unsigned __int8 *)&dword_140022410[40] + v581 + 1) - 8];
      v1307 = *(_QWORD *)&v1686[8 * *((unsigned __int8 *)&dword_140022410[40] + v581 + 2) - 8];
      v582 = MemoryAllocT<unsigned long>(0x1C90u);
      v1434 = v582;
      if ( v582 == nullptr )
      {
        v1449 = -2147024882;
        goto LABEL_766;
      }
      v583 = (char *)v582 + 7;
      v584 = -1;
      v585 = (unsigned __int8 *)&unk_140020772;
      v586 = 0;
      v587 = 0;
      v588 = 0;
      for ( i4 = 914; i4 != 0; --i4 )
      {
        v590 = *(v585 - 1) | (*(v585 - 2) << 8);
        v591 = v585[2] << 8;
        v592 = *v585;
        v585 += 8;
        v593 = *(v585 - 7) | ((v592 | (v590 << 8)) << 8);
        v594 = v593 ^ v588;
        v595 = *(v585 - 3) | ((*(v585 - 4) | ((*(v585 - 5) | v591) << 8)) << 8);
        v596 = v594 ^ v595 ^ v587 ^ 0xAC987321;
        v597 = (__ROR4__(v596, 22) + 4991 * __ROR4__(v596 + 1419157410, 27)) ^ v594;
        v598 = (43881 * __ROR4__(v597 + 133239679, 9) - __ROR4__(v597, 30)) ^ v596;
        v599 = (24670 * v598 - (v598 >> 13) - 123127970) ^ v597;
        v600 = (2033 * __ROR4__(v599 ^ 0xAB69, 26) - __ROR4__(v599, 30)) ^ v598;
        v601 = (133239679 - (v600 ^ 0xAB69605E)) ^ v599;
        v602 = (43881 * (v601 ^ 0x137F)) ^ __ROR4__(v601, 6) ^ v600;
        v603 = (__ROR4__(v602, 30) + 24670 * __ROR4__(v602 + 133239679, 15)) ^ v601;
        v604 = (2033 * __ROR4__(v603 + 1419157410, 14) - __ROR4__(v603, 24)) ^ v602;
        v605 = __ROR4__(v604, 10) ^ (4991 * __ROR4__(v604 ^ 0xAB69605E, 12)) ^ v603;
        v606 = (v605 >> 10) ^ (43881 * (v605 ^ 0x7F1)) ^ v604;
        v607 = (2033 * (__ROR4__(~v606, 5) + 24670)) ^ v605;
        v608 = v606 ^ (v607 - 2033) ^ 0xAB69605E;
        v609 = ((v608 >> 2) + 4991 * __ROR4__(v606 ^ (v607 - 2033) ^ 0xAB6967AF, 30)) ^ v607;
        v610 = (__ROR4__(v609, 25) + 43881 * __ROR4__(v609 - 133239679, 6)) ^ v608;
        v611 = (24670 * (v610 ^ 0x137F) + __ROR4__(v610, 9)) ^ v609;
        v612 = (__ROR4__(v611, 25) + 2033 * __ROR4__(v611 ^ 0xAB69, 27)) ^ v610;
        v613 = v611 ^ v612 ^ 0xAC987321;
        v614 = (4991 * __ROR4__(v613, 3) - 219010071) ^ v612;
        v615 = (24670 * __ROR4__(v614 - 133239679, 1) - __ROR4__(v614, 6)) ^ v613;
        v616 = (__ROR4__(v615, 18) + 2033 * __ROR4__(v615 - 1419157410, 29)) ^ v614;
        v617 = (4991 * __ROR4__(v616 - 1419157410, 17) - __ROR4__(v616, 14)) ^ v615;
        v618 = (v617 >> 3) ^ (43881 * (v617 ^ 0x605E)) ^ v616;
        v619 = 24670 * __ROR4__(v618 ^ 0x7F1137F, 28);
        v620 = __ROR4__(v618, 30);
        v587 = v584 ^ v618;
        v584 = v595;
        v588 = v586 ^ v617 ^ v620 ^ v619;
        *(v583 - 4) = v588;
        *v583 = v587;
        v583 += 8;
        v586 = v593;
        *(v583 - 13) = BYTE1(v588);
        *(v583 - 9) = BYTE1(v587);
        *(v583 - 14) = (unsigned __int16)(v588 >> 8) >> 8;
        *(v583 - 10) = (unsigned __int16)(v587 >> 8) >> 8;
        *(v583 - 15) = __ROR4__((((v588 >> 8) | (v588 << 24)) >> 8) | (((v588 >> 8) | (v588 << 24)) << 24), 8);
        *(v583 - 11) = __ROR4__((((v587 >> 8) | (v587 << 24)) >> 8) | (((v587 >> 8) | (v587 << 24)) << 24), 8);
      }
      v621 = 0;
      v0 = 0;
      LOBYTE(v410) = v1474;
      v622 = 0;
      v106 = v1405;
      v623 = v1434;
      do
        v621 ^= *((_BYTE *)v1434 + v622++);
      while ( v622 < 0x1C90 );
      if ( v621 != 127 )
      {
        v1449 = -1073425151;
        MemoryFree(v1434);
        v1565 = 0;
        goto LABEL_766;
      }
      v1564 = v1434;
      v1565 = 7312;
      v624 = 0;
      v1449 = 0;
      if ( v1434 != nullptr )
      {
        v1565 = 7312;
        v1449 = 0;
      }
      else
      {
        v623 = nullptr;
      }
      v625 = (unsigned int **)v1679;
      for ( i5 = 6; i5 != 0; --i5 )
      {
        for ( i6 = 0; i6 < 0x26; ++i6 )
        {
          if ( v1457 == i6 )
            *v625 = v623;
          v628 = -1;
          do
            ++v628;
          while ( *((_BYTE *)v623 + v628) != 0 );
          v623 = (unsigned int *)((char *)v623 + v628 + 1);
        }
        ++v625;
      }
      v629 = MemoryAllocT<unsigned short *>(v628);
      SP_MEM<unsigned long>::operator=(&v1566, v629);
      v630 = v1566;
      if ( v1566 == nullptr )
      {
        v631 = v1565;
        v624 = -2147024882;
LABEL_758:
        v1449 = v624;
LABEL_759:
        if ( v630 != nullptr )
        {
          v646 = 3;
          v1565 = v631;
          lpMemc = 3;
          v1449 = v624;
          do
          {
            v647 = *(_WORD **)v630;
            if ( *(_QWORD *)v630 != 0 )
            {
              v648 = -1;
              do
                ++v648;
              while ( v647[v648] != 0 );
              memset(v647, 0, 2 * v648 + 2);
              MemoryFree(*(void **)v630);
              v646 = lpMemc;
            }
            v630 = (_OWORD *)((char *)v630 + 8);
            lpMemc = --v646;
          }
          while ( v646 != 0 );
        }
LABEL_766:
        v560 = v1449;
        if ( v1564 != nullptr )
          memset(v1564, 0, v1565);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1566);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1564);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((SP<unsigned short, class SP_MEM<unsigned short>> *)&v1563);
        if ( v1449 < 0 )
          goto LABEL_872;
        if ( v1561 != nullptr )
          v649 = v1561;
        else
          v649 = nullptr;
        v1618 = *v649;
        if ( v1561 != nullptr )
          v650 = v1561;
        else
          v650 = nullptr;
        v1619 = v650[1];
        if ( v1561 != nullptr )
          v651 = v1561;
        else
          v651 = nullptr;
        v1620 = v651[2];
        v1581 = 0;
        LODWORD(v1581) = 16;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_140027168)(
                             66,
                             0,
                             &v1581,
                             0) == 0 )
        {
          v652 = GetLastError();
          v560 = v652;
          if ( v652 > 0 )
            v560 = (unsigned __int16)v652 | 0x80070000;
          v1617 = 0;
          if ( v560 >= 0 )
            v560 = -2147467259;
          goto LABEL_872;
        }
        v1617 = BYTE4(v1581) & 1;
        switch ( v1429 )
        {
          case 1:
            v1496 = 42;
            break;
          case 2:
            v1496 = 15;
            break;
          case 3:
            v1496 = 225;
            v1486 = 225;
            goto LABEL_791;
          default:
            goto LABEL_791;
        }
        v1486 = 11;
LABEL_791:
        v653 = 96;
        v1459 = 96;
        memset_0(v1675, 0, 0xDCu);
        v1676 = 220;
        if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400270E0[0])(0, 0xFFFFFFFFLL, v1675) != 0 )
        {
          v653 = v1677;
          *(_QWORD *)&v1580 = 0;
          *((_QWORD *)&v1580 + 1) = v1678;
          if ( v1677 < 0x60u )
            v653 = 96;
          v1459 = v653;
        }
        v654 = (const unsigned __int16 *)v1307;
        if ( v1429 == 1 )
          v654 = lpModuleNamed;
        lpMemd = v654;
        memset_0(v1666, 0, 0x5Cu);
        v560 = 0;
        v1393 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270F8[0])(0, 0, 1027);
        if ( v1393 == 0 )
          goto LABEL_841;
        v655 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1496, v653, 72);
        v1666[4] = 400;
        v1666[0] = -v655;
        v1667 = 5;
        StringCchCopyW(v1668, 0x20u, lpMemd);
        v656 = ((__int64 (__fastcall *)(_DWORD *))off_140027020[0])(v1666);
        if ( v656 != 0 )
        {
          v1621 = (WCHAR *)v656;
        }
        else
        {
          v657 = GetLastError();
          v560 = v657;
          if ( v657 > 0 )
            v560 = (unsigned __int16)v657 | 0x80070000;
          if ( v560 >= 0 )
            v560 = -2147467259;
        }
        ((void (__fastcall *)(_QWORD, size_t))off_140027160[0])(0, v1393);
        if ( v560 < 0 )
          goto LABEL_872;
        v658 = (const unsigned __int16 *)v1307;
        if ( v1429 == 1 )
          v658 = lpModuleNamed;
        v1308 = v658;
        memset_0(v1669, 0, 0x5Cu);
        v560 = 0;
        lpModuleNamee = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270F8[0])(0, 0, 1027);
        if ( lpModuleNamee == nullptr )
          goto LABEL_841;
        v659 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1486, v653, 72);
        v1669[4] = 400;
        v1669[0] = -v659;
        v1670 = 5;
        StringCchCopyW(v1671, 0x20u, v1308);
        v660 = ((__int64 (__fastcall *)(_DWORD *))off_140027020[0])(v1669);
        if ( v660 != 0 )
        {
          v1622 = (const WCHAR *)v660;
        }
        else
        {
          v661 = GetLastError();
          v560 = v661;
          if ( v661 > 0 )
            v560 = (unsigned __int16)v661 | 0x80070000;
          if ( v560 >= 0 )
            v560 = -2147467259;
        }
        ((void (__fastcall *)(_QWORD, LPCWSTR))off_140027160[0])(0, lpModuleNamee);
        if ( v560 < 0 )
          goto LABEL_872;
        v662 = 0;
        v663 = 0;
        if ( v1429 != 1 )
        {
          if ( v1429 == 2 )
          {
            v662 = SDWORD2(v1580) / 4;
LABEL_819:
            v1579.m128i_i64[1] = __PAIR64__(v663, v662);
            if ( v1429 == 1 )
            {
              v664 = 150;
              v1508 = 150;
              v1532 = 32;
            }
            else
            {
              v664 = 0;
              if ( (unsigned int)(v1429 - 2) <= 1 )
              {
                v1508 = 0;
                v1532 = 0;
              }
            }
            v665 = v1618;
            v1419 = v662 - v664;
            v1626.m128i_i32[2] = v662 - v664;
            v1625.m128i_i32[2] = v662 - v664;
            lpModuleNamef = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, WCHAR *))off_140027078[0])(v1330, v1621);
            v666 = ((__int64 (__fastcall *)(SIZE_T, void *, __int64, __m128i *, int, _QWORD))off_1400270D8[0])(
                     v1330,
                     v665,
                     0xFFFFFFFFLL,
                     &v1625,
                     3152,
                     0);
            v560 = v666 == 0 ? 0x80004005 : 0;
            if ( lpModuleNamef != nullptr )
              ((void (__fastcall *)(SIZE_T, LPCWSTR))off_140027078[0])(v1330, lpModuleNamef);
            if ( v666 == 0 )
              goto LABEL_872;
            v667 = v1619;
            lpModuleNameg = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, const WCHAR *))off_140027078[0])(v1330, v1622);
            v668 = ((__int64 (__fastcall *)(SIZE_T, void *, __int64, __m128i *, int, _QWORD))off_1400270D8[0])(
                     v1330,
                     v667,
                     0xFFFFFFFFLL,
                     &v1626,
                     3152,
                     0);
            v560 = v668 == 0 ? 0x80004005 : 0;
            if ( lpModuleNameg != nullptr )
              ((void (__fastcall *)(SIZE_T, LPCWSTR))off_140027078[0])(v1330, lpModuleNameg);
            if ( v668 == 0 )
              goto LABEL_872;
            v669 = v1429;
            if ( (unsigned int)(v1429 - 2) > 1 )
            {
              v670 = v1419;
            }
            else
            {
              v670 = v1626.m128i_i32[2];
              if ( v1625.m128i_i32[2] > v1626.m128i_i32[2] )
                v670 = v1625.m128i_i32[2];
            }
            if ( v1616 )
            {
              off_140027150();
              v671 = (unsigned int)(v670 - v1626.m128i_i32[2]);
            }
            else
            {
              off_140027150();
              v671 = v1508;
            }
            ((void (__fastcall *)(__m128i *, __int64, _QWORD))off_140027150)(
              &v1626,
              v671,
              (unsigned int)(v1625.m128i_i32[3] + v1532));
            if ( (unsigned int)(v1429 - 2) <= 1 )
            {
              v1579.m128i_i64[1] = __PAIR64__(v1626.m128i_u32[3], v670);
              v1624 = -5723992;
            }
            else if ( v1429 == 1 )
            {
              v1624 = 0xFFFFFF;
              memset_0(v1672, 0, 0x5Cu);
              v560 = 0;
              lpModuleNameh = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270F8[0])(0, 0, 1027);
              if ( lpModuleNameh == nullptr )
              {
LABEL_841:
                v672 = GetLastError();
                v560 = v672;
                if ( v672 > 0 )
                  v560 = (unsigned __int16)v672 | 0x80070000;
                if ( v560 >= 0 )
                  v560 = -2147467259;
                goto LABEL_872;
              }
              v673 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1400270B8[0])(11, v1459);
              v1672[4] = 400;
              v1672[0] = -v673;
              v1673 = 5;
              StringCchCopyW(v1674, 0x20u, v1341);
              v674 = ((__int64 (__fastcall *)(_DWORD *))off_140027020[0])(v1672);
              if ( v674 != 0 )
              {
                v1623 = v674;
              }
              else
              {
                v675 = GetLastError();
                v560 = v675;
                if ( v675 > 0 )
                  v560 = (unsigned __int16)v675 | 0x80070000;
                if ( v560 >= 0 )
                  v560 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_140027160[0])(0, lpModuleNameh);
              if ( v560 < 0 )
                goto LABEL_872;
              v1629 = v670;
              v676 = v1620;
              lpModuleNamei = (LPCWSTR)((__int64 (__fastcall *)(SIZE_T, __int64))off_140027078[0])(v1330, v1623);
              v677 = ((__int64 (__fastcall *)(SIZE_T, void *, __int64, unsigned int *, int, _QWORD))off_1400270D8[0])(
                       v1330,
                       v676,
                       0xFFFFFFFFLL,
                       &v1627,
                       1120,
                       0);
              v560 = v677 == 0 ? 0x80004005 : 0;
              if ( lpModuleNamei != nullptr )
                ((void (__fastcall *)(SIZE_T, LPCWSTR))off_140027078[0])(v1330, lpModuleNamei);
              if ( v677 == 0 )
                goto LABEL_872;
              v678 = v1629 + 24;
              if ( (int)(v1629 + 24) < 90 )
                v678 = 90;
              v1629 = v678;
              v1630 = 32;
              v1627 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1627, v1459, 96);
              v1628 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1628, v1459, 96);
              v1629 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1629, v1459, 96);
              v1630 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400270B8[0])(v1630, v1459, 96);
              off_140027150();
              v669 = v1429;
            }
            v679 = v1579.m128i_i32[2];
            v1460 = v1616;
            v1430 = v1579.m128i_i32[3];
            v680 = v669 - 1;
            if ( v680 == 0 )
            {
              v1579.m128i_i64[0] = 0;
              goto LABEL_871;
            }
            v681 = v680 - 1;
            if ( v681 != 0 )
            {
              if ( v681 != 1 )
                goto LABEL_871;
              v1648 = 0;
              v1646 = 0;
              v1647 = 0;
              v682 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140027148[0])(0, 1);
              LODWORD(v1646) = 40;
              if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_140027108[0])(v682, &v1646) == 0 )
                goto LABEL_871;
              ((void (__fastcall *)(_QWORD, char *))off_140027140[0])(0, (char *)&v1647 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_140027140[0])(0, (char *)&v1647 + 12);
              v683 = 50 * (HIDWORD(v1647) - v679) / 100;
              v684 = 50 * (v1648 - v1430);
            }
            else
            {
              v1645 = 0;
              v1643 = 0;
              v1644 = 0;
              v685 = ((__int64 (__fastcall *)(_QWORD, __int64))off_140027148[0])(0, 1);
              LODWORD(v1643) = 40;
              if ( ((unsigned int (__fastcall *)(__int64, __int128 *))off_140027108[0])(v685, &v1643) == 0 )
              {
LABEL_871:
                v560 = 0;
LABEL_872:
                ((void (__fastcall *)(_QWORD, SIZE_T))off_140027160[0])(0, v1330);
                goto LABEL_873;
              }
              ((void (__fastcall *)(_QWORD, char *))off_140027140[0])(0, (char *)&v1644 + 4);
              ((void (__fastcall *)(_QWORD, char *))off_140027140[0])(0, (char *)&v1644 + 12);
              if ( v1460 )
                v683 = DWORD1(v1644) + 5 * HIDWORD(v1644) / 100;
              else
                v683 = 95 * (HIDWORD(v1644) - v679) / 100;
              v684 = 95 * (v1645 - v1430);
            }
            v1579.m128i_i32[0] = v683;
            v1579.m128i_i32[1] = v684 / 100;
            goto LABEL_871;
          }
          if ( v1429 != 3 )
            goto LABEL_819;
        }
        v662 = DWORD2(v1580);
        v663 = HIDWORD(v1580);
        goto LABEL_819;
      }
      v1458 = 0;
      v1435 = (unsigned int **)v1566;
      v632 = (__int16 *)&v1687;
      v1565 = 7312;
      *v1566 = 0;
      *((_QWORD *)v630 + 2) = 0;
      v633 = 0;
      v1513 = &v1687;
      v634 = (unsigned int **)v630;
      while ( 2 )
      {
        v635 = *v632;
        v636 = &unk_140022528;
        v637 = 0;
        while ( v635 != *v636 )
        {
          v637 = (unsigned int)(v637 + 1);
          ++v636;
          if ( (unsigned int)v637 >= 6 )
            goto LABEL_746;
        }
        v638 = (void *)v1679[v637];
        v639 = -1;
        v1541 = v638;
        do
          ++v639;
        while ( *((_BYTE *)v638 + v639) != 0 );
        v640 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1400270C0[0])(
                 65001,
                 0,
                 v638,
                 (unsigned int)(v639 + 1),
                 0,
                 0);
        v1475 = v640;
        if ( v640 != 0 )
        {
          v641 = MemoryAllocT<unsigned long>(2LL * v640);
          *v1435 = v641;
          if ( v641 != nullptr )
          {
            v642 = -1;
            do
              ++v642;
            while ( *((_BYTE *)v1541 + v642) != 0 );
            if ( ((unsigned int (__fastcall *)(__int64, _QWORD, void *, _QWORD, unsigned int *, int))off_1400270C0[0])(
                   65001,
                   0,
                   v1541,
                   (unsigned int)(v642 + 1),
                   v641,
                   v1475) != 0 )
            {
              v634 = v1435;
              v633 = v1458;
LABEL_746:
              ++v633;
              v632 = (__int16 *)v1513 + 1;
              v1458 = v633;
              ++v634;
              v1513 = (int *)((char *)v1513 + 2);
              v1435 = v634;
              if ( v633 < 3 )
                continue;
              v643 = (void **)v630;
              v630 = nullptr;
              v1561 = v643;
              v1616 = v1418;
              v631 = v1565;
              v1566 = nullptr;
            }
            else
            {
              v644 = GetLastError();
              v1449 = v644;
              v624 = v644;
              if ( v644 > 0 )
              {
                v624 = (unsigned __int16)v644 | 0x80070000;
                v1449 = v624;
              }
              v631 = v1565;
              if ( v624 >= 0 )
              {
                v624 = -2147467259;
                goto LABEL_758;
              }
            }
            goto LABEL_759;
          }
          v624 = -2147024882;
        }
        else
        {
          v645 = GetLastError();
          v624 = v645;
          if ( v645 > 0 )
            v624 = (unsigned __int16)v645 | 0x80070000;
          if ( v624 >= 0 )
            v624 = -2147467259;
        }
        break;
      }
      v631 = v1565;
      goto LABEL_758;
    }
    v411 = dword_140028088;
LABEL_625:
    dword_140028088 = v411 + 1;
    goto LABEL_626;
  }
  v107 = 0;
LABEL_1519:
  while ( _InterlockedCompareExchange(&dword_14002808C, 1, 0) != 0 )
    ;
  v1218 = dword_140028088;
  if ( dword_140028088 > 0 )
  {
    --dword_140028088;
    if ( v1218 == 1 )
    {
      v1219 = 4;
      v1220 = qword_140028000;
      do
      {
        if ( *v1220 != nullptr )
          FreeLibrary(*v1220);
        v1220 += 3;
        --v1219;
      }
      while ( v1219 != 0 );
      memset_0(qword_140028000, 0, sizeof(qword_140028000));
      v1221 = 2;
      v1222 = off_140027000;
      v1223 = off_14001E110;
      do
      {
        v1224 = *((_OWORD *)v1223 + 1);
        *(_OWORD *)v1222 = *(_OWORD *)v1223;
        v1225 = *((_OWORD *)v1223 + 2);
        *((_OWORD *)v1222 + 1) = v1224;
        v1226 = *((_OWORD *)v1223 + 3);
        *((_OWORD *)v1222 + 2) = v1225;
        v1227 = *((_OWORD *)v1223 + 4);
        *((_OWORD *)v1222 + 3) = v1226;
        v1228 = *((_OWORD *)v1223 + 5);
        *((_OWORD *)v1222 + 4) = v1227;
        v1229 = *((_OWORD *)v1223 + 6);
        *((_OWORD *)v1222 + 5) = v1228;
        v1230 = *((_OWORD *)v1223 + 7);
        v1223 += 16;
        *((_OWORD *)v1222 + 6) = v1229;
        v1222 += 16;
        *((_OWORD *)v1222 - 1) = v1230;
        --v1221;
      }
      while ( v1221 != 0 );
      v1231 = *((_OWORD *)v1223 + 1);
      *(_OWORD *)v1222 = *(_OWORD *)v1223;
      v1232 = *((_OWORD *)v1223 + 2);
      *((_OWORD *)v1222 + 1) = v1231;
      v1233 = *((_OWORD *)v1223 + 3);
      *((_OWORD *)v1222 + 2) = v1232;
      v1234 = *((_OWORD *)v1223 + 4);
      *((_OWORD *)v1222 + 3) = v1233;
      v1235 = *((_OWORD *)v1223 + 5);
      *((_OWORD *)v1222 + 4) = v1234;
      v1236 = *((_OWORD *)v1223 + 6);
      *((_OWORD *)v1222 + 5) = v1235;
      *((_OWORD *)v1222 + 6) = v1236;
    }
  }
  _InterlockedExchange(&dword_14002808C, 0);
  SP_HLOCAL<unsigned char>::~SP_HLOCAL<unsigned char>((SP_HLOCAL<unsigned char> *)&v1539);
  if ( v106 >= 0 && v107 == 4 )
    v0 = *v1573;
  SP_HLOCAL<unsigned char>::~SP_HLOCAL<unsigned char>((SP_HLOCAL<unsigned char> *)&v1573);
  return v0;
}


// ==================== 0x140013acc: ?Init@CComCriticalSection@ATL@@QEAAJXZ ====================
__int64 __fastcall ATL::CComCriticalSection::Init(ATL::CComCriticalSection *this)
{
  InitializeCriticalSection(&stru_140028060);
  return 0;
}


// ==================== 0x140013b00: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x140013b0c: ?InstallWDAGFeatureAndNotifyMDMServer@HvsiEvaluator@@AEAAX_N@Z ====================
void __fastcall HvsiEvaluator::InstallWDAGFeatureAndNotifyMDMServer(HvsiEvaluator *this, char a2)
{
  int v4; // eax
  int v5; // esi
  HvsiDismSession *v6; // rcx
  int v7; // eax
  LONG v8; // edi
  _BYTE *v9; // r15
  const WCHAR *v10; // rbx
  const WCHAR *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rdx
  void *v15; // rcx
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  bool v18; // cc
  signed int v19; // eax
  int phkResult; // [rsp+28h] [rbp-A9h]
  bool v21; // [rsp+68h] [rbp-69h] BYREF
  unsigned int pvData; // [rsp+6Ch] [rbp-65h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-61h] BYREF
  unsigned int v24[4]; // [rsp+78h] [rbp-59h] BYREF
  _DWORD v25[2]; // [rsp+88h] [rbp-49h] BYREF
  const wchar_t *v26; // [rsp+90h] [rbp-41h]
  const wchar_t *v27; // [rsp+98h] [rbp-39h]
  const wchar_t *v28; // [rsp+A0h] [rbp-31h]
  int v29; // [rsp+A8h] [rbp-29h]
  __int64 v30; // [rsp+ACh] [rbp-25h]
  __int64 v31; // [rsp+B4h] [rbp-1Dh]
  __int64 v32; // [rsp+BCh] [rbp-15h]
  int v33; // [rsp+C4h] [rbp-Dh]
  VARIANTARG pvarg; // [rsp+C8h] [rbp-9h] BYREF
  HKEY hkey[2]; // [rsp+E0h] [rbp+Fh] BYREF
  DWORD *p_pcbData; // [rsp+F0h] [rbp+1Fh]
  __int64 v37; // [rsp+F8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24[0] = 0;
  VariantInit(&pvarg);
  v21 = false;
  pvData = 0;
  if ( (int)DismInitialize(2, 0, 0) < 0
    || (v4 = DismOpenSession(L"DISM_{53BFAE52-B167-4E2F-A258-0A37B57FF845}", 0, 0, &pvData), v5 = v4, v4 >= 0) )
  {
    if ( a2 != 0 )
      v7 = DismEnableFeature(pvData, L"Windows-Defender-ApplicationGuard", 0, 0, 0, 0, 0, 1, 0, 0, 0);
    else
      v7 = DismDisableFeature(pvData, L"Windows-Defender-ApplicationGuard", 0, 1, 0, 0, 0);
    v5 = v7;
    DismCloseSession(pvData);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsidismsession.cpp",
      (const char *)(unsigned int)v4,
      phkResult);
  }
  HvsiDismSession::GetWDAGFeatureStateDWORD(v6, v24, &v21);
  pvData = 0;
  hkey[0] = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\HVSICSP", 0, 0x20019u, hkey) != 0
    || (pcbData = 4, RegGetValueW(hkey[0], nullptr, L"Status", 0x10u, nullptr, &pvData, &pcbData) == 0) )
  {
    v8 = pvData;
  }
  else
  {
    v8 = 0;
    pvData = 0;
  }
  if ( hkey[0] != nullptr )
    RegCloseKey(hkey[0]);
  pvarg.lVal = v8;
  pvarg.vt = 3;
  if ( v5 >= 0 && a2 != 0 && !v21 )
  {
    hkey[0] = nullptr;
    RegCreateKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\HVSI\\PendingRestart",
      0,
      nullptr,
      1u,
      0x20006u,
      nullptr,
      hkey,
      nullptr);
    if ( hkey[0] != nullptr )
      RegCloseKey(hkey[0]);
  }
  v9 = (char *)this + 72;
  v10 = L"Software\\Microsoft\\HVSIGP";
  v11 = L"Software\\Microsoft\\HVSIGP";
  if ( *((_BYTE *)this + 72) == 0 )
    v11 = L"Software\\Microsoft\\HVSICSP";
  RegSetDWORD(v11, L"FeatureStatus");
  if ( *v9 == 0 )
    v10 = L"Software\\Microsoft\\HVSICSP";
  if ( (int)RegSetDWORD(v10, L"Status") < 0 )
  {
    if ( *v9 != 0 )
    {
      if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) != 0 )
      {
        v13 = 1;
        v14 = &WDAGEvalStatusFailGP;
LABEL_27:
        v15 = &WDAG_POLICY_EVAL_GP_Operational_Context;
LABEL_43:
        McGenEventWrite_EventWriteTransfer(v15, v14, v12, v13);
        goto LABEL_44;
      }
      goto LABEL_44;
    }
    if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) == 0 )
      goto LABEL_44;
    v13 = 1;
    v14 = &WDAGEvalStatusFailGP;
LABEL_42:
    v15 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
    goto LABEL_43;
  }
  v25[0] = 64;
  v25[1] = 1226;
  v16 = L"com.microsoft:windowsdefenderapplicationguard.featureInstallation.userrequest";
  v29 = 0;
  if ( a2 == 0 )
    v16 = L"com.microsoft:windowsdefenderapplicationguard.featureUninstallation.userrequest";
  v26 = v16;
  v27 = L"./Vendor/MSFT/WindowsDefenderApplicationGuard/InstallWindowsDefenderApplicationGuard";
  v17 = L"1";
  if ( v5 < 0 )
    v17 = L"0";
  v18 = *((_QWORD *)this + 3) <= 7u;
  v28 = v17;
  if ( !v18 )
    this = *(HvsiEvaluator **)this;
  v19 = OmaDmSendAlertNotificationEx(this, v25, 38);
  if ( v19 >= 0 )
    goto LABEL_44;
  if ( *v9 == 0 )
  {
    if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) == 0 )
      goto LABEL_44;
    pcbData = v19;
    v14 = &WDAGEvalSendAlertFailCSP;
    v37 = 4;
    p_pcbData = &pcbData;
    v13 = 2;
    goto LABEL_42;
  }
  if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) != 0 )
  {
    pcbData = v19;
    v14 = &WDAGEvalSendAlertFailCSP;
    v37 = 4;
    p_pcbData = &pcbData;
    v13 = 2;
    goto LABEL_27;
  }
LABEL_44:
  VariantClear(&pvarg);
}


// ==================== 0x140013f38: ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z ====================
bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        struct wil_FeatureState *a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  int v5; // edi
  int v6; // esi
  volatile __int32 *v7; // rbx
  int v8; // ebp
  enum wil_FeatureChangeTime v10; // r14d
  int v11; // r9d
  bool v12; // di
  unsigned int v13; // r9d
  char v14; // dl
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v8 = (int)this;
  if ( a4 != 0 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v7 & 2) != 0 )
    return (*v7 & 1) != 0 && (unsigned int)wil_QueryFeatureState((_DWORD)this, (_DWORD)a2, a3, a4, 0, a5) != 0;
  v15 = 1;
  v10 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(this);
  v12 = (unsigned int)wil_QueryFeatureState(v8, v6, v5, v11, (__int64)&v15, a5) != 0;
  v14 = _InterlockedExchange(v7, (v15 != 0) + 6);
  if ( v15 == 0 && (v14 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges((wil::details *)v7, nullptr, v10, v13);
  return v12;
}


// ==================== 0x140014014: ?IsRequirementMet@HvsiSpecRequirements@@QEAA_NXZ ====================
char __fastcall HvsiSpecRequirements::IsRequirementMet(HvsiSpecRequirements *this)
{
  __int16 v2; // r8
  char v3; // di
  struct FEATURE_LOGGED_TRAITS *v5; // [rsp+28h] [rbp-30h]
  enum wil_ReportingKind v6; // [rsp+38h] [rbp-20h]
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+60h] [rbp+8h] BYREF
  __int16 v9; // [rsp+64h] [rbp+Ch]
  __int64 v10; // [rsp+68h] [rbp+10h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = Feature_WdagARM64Support__private_cppFeatureState[0];
  if ( (Feature_WdagARM64Support__private_cppFeatureState[0] & 4) == 0 )
  {
    v10 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagARM64Support>::GetCachedFeatureEnabledState(
             this,
             &v11);
    v2 = v10;
  }
  v8 = 0;
  v9 = 3;
  v3 = 1;
  LODWORD(v5) = 1;
  wil::details::ReportUsageToService(
    (wil::details *)&unk_140027F98,
    (struct wil_details_FeatureReportingCache *)0x1D7E6E6,
    (v2 & 0x400) != 0,
    (v2 & 0x800) != 0,
    (int)&v8,
    v5,
    3,
    v6,
    v7);
  if ( *((_DWORD *)this + 1) < *(_DWORD *)this
    || *((_DWORD *)this + 3) < *((_DWORD *)this + 2)
    || *((_DWORD *)this + 5) < *((_DWORD *)this + 4)
    || *((_BYTE *)this + 24) == 0 )
  {
    return 0;
  }
  return v3;
}


// ==================== 0x1400140c0: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1400143d8: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x140014458: ?MergePolicy@HvsiEvaluator@@AEAAJW4PolicyIndex@@KK@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HvsiEvaluator::MergePolicy(HvsiEvaluator *this, PolicyIndex a2, int a3, int a4)
{
  char v4; // r14
  HvsiEvaluator *v5; // rdi
  unsigned int started; // ebx
  _BYTE *v8; // rsi
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  HvsiEvaluator *v12; // rax
  __int64 v13; // r8
  void *v14; // rcx
  __int64 v15; // r8
  void *v16; // rcx
  HRESULT v17; // eax
  __int64 v18; // r8
  void *v19; // rcx
  LPVOID v20; // rcx
  int ppv; // [rsp+20h] [rbp-50h]
  void *v22; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-38h] BYREF
  LPVOID *v24; // [rsp+40h] [rbp-30h] BYREF
  void *v25; // [rsp+48h] [rbp-28h] BYREF
  void **v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = a4;
  v5 = this;
  started = 0;
  if ( a3 == a4 )
    return 0;
  v8 = (char *)this + 72;
  if ( *((_BYTE *)this + 72) == 0 )
  {
    v23 = nullptr;
    v24 = &v23;
    v25 = nullptr;
    LOBYTE(v26) = 1;
    started = HvsiEvaluator::StartConfigManagerService(&v25);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void * &),&private: static long HvsiEvaluator::StopConfigManagerService(void * &),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void * &),&private: static long HvsiEvaluator::StopConfigManagerService(void * &),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void * &), &private: static long HvsiEvaluator::StopConfigManagerService(void * &), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>>> *)&v24);
    if ( (started & 0x80000000) != 0 )
    {
      v11 = 446;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
        (const char *)started,
        ppv);
      goto LABEL_11;
    }
    v12 = v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v12 = *(HvsiEvaluator **)v5;
    if ( v12 == nullptr )
    {
      started = 0x8007000E;
      v11 = 451;
      goto LABEL_10;
    }
    if ( *((_QWORD *)v5 + 3) > 7u )
      v5 = *(HvsiEvaluator **)v5;
    started = EnterprisePolicyManagerStore_PerformEvaluatorMerge((const unsigned __int16 *)v5, L"AppHVSI");
    if ( (started & 0x80000000) == 0 )
    {
      if ( v23 != nullptr )
      {
        v22 = v23;
        HvsiEvaluator::StopConfigManagerService(&v22);
      }
      goto LABEL_28;
    }
    if ( *v8 != 0 )
    {
      if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) == 0 )
        goto LABEL_11;
      v14 = &WDAG_POLICY_EVAL_GP_Operational_Context;
    }
    else
    {
      if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) == 0 )
        goto LABEL_11;
      v14 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
    }
    v26 = &v22;
    LODWORD(v22) = started;
    v27 = 4;
    McGenEventWrite_EventWriteTransfer(v14, &WDAGEvalMergePolicyFailCSP, v13, 2);
LABEL_11:
    if ( v23 != nullptr )
    {
      v22 = v23;
      HvsiEvaluator::StopConfigManagerService(&v22);
    }
    return started;
  }
  if ( a4 != 0x10000000 )
  {
    v9 = RegSetDWORD(L"SOFTWARE\\Policies\\Microsoft\\AppHVSI", L"AllowAppHVSI");
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
        (const char *)(unsigned int)v9,
        ppv);
      return v10;
    }
LABEL_28:
    if ( (v4 & 1) == 0 && (v4 & 2) == 0 )
      return started;
    started = CoInitializeEx(nullptr, 0);
    if ( (started & 0x80000000) != 0 )
    {
      if ( *v8 != 0 )
      {
        if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) == 0 )
          return started;
        v16 = &WDAG_POLICY_EVAL_GP_Operational_Context;
      }
      else
      {
        if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) == 0 )
          return started;
        v16 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
      }
      v26 = &v22;
      LODWORD(v22) = started;
      v27 = 4;
      McGenEventWrite_EventWriteTransfer(v16, &WDAGEvalContainerFailGP, v15, 2);
      return started;
    }
    v23 = nullptr;
    v17 = CoCreateInstance(
            &GUID_17e24fbc_4d64_459e_8595_fd7154c6d113,
            nullptr,
            4u,
            &GUID_2524d4e0_180b_40f1_99b3_73b65847d0df,
            &v23);
    started = v17;
    if ( v17 >= 0 )
    {
LABEL_45:
      v20 = v23;
      if ( v23 != nullptr )
      {
        v23 = nullptr;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
      }
      CoUninitialize();
      return started;
    }
    if ( *v8 != 0 )
    {
      if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 1) != 0 )
      {
        v19 = &WDAG_POLICY_EVAL_GP_Operational_Context;
LABEL_43:
        LODWORD(v22) = v17;
        v26 = &v22;
        v27 = 4;
        McGenEventWrite_EventWriteTransfer(v19, &WDAGEvalContainerFailGP, v18, 2);
      }
    }
    else if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 1) != 0 )
    {
      v19 = &WDAG_POLICY_EVAL_CSP_Operational_Context;
      goto LABEL_43;
    }
    started = 0;
    goto LABEL_45;
  }
  RegDeleteDWORD(L"SOFTWARE\\Policies\\Microsoft\\AppHVSI", L"AllowAppHVSI");
  return started;
}


// ==================== 0x140014780: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v6; // [rsp+28h] [rbp-28h]
  char v7; // [rsp+30h] [rbp-20h]
  char v8; // [rsp+31h] [rbp-1Fh]
  __int16 v9; // [rsp+32h] [rbp-1Eh]
  int v10; // [rsp+34h] [rbp-1Ch]
  __int16 v11; // [rsp+38h] [rbp-18h]
  __int16 v12; // [rsp+3Ah] [rbp-16h]
  int v13; // [rsp+3Ch] [rbp-14h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 v16; // [rsp+60h] [rbp+10h] BYREF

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


// ==================== 0x1400148a0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::TraceLoggingProvider::NotifyFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // eax

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = *((_DWORD *)a2 + 4);
  if ( v2 != `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen )
    (*(void (__fastcall **)(wil::TraceLoggingProvider *, _QWORD, const struct wil::FailureInfo *))(*(_QWORD *)this + 16LL))(
      this,
      0,
      a2);
  return 1;
}


// ==================== 0x1400148dc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x140014940: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        char a2,
        const struct wil::FailureInfo *a3)
{
  if ( a2 == 0 && (*((_BYTE *)a3 + 4) & 2) == 0 )
  {
    if ( *((_DWORD *)this + 5) == 1 )
    {
      wil::TraceLoggingProvider::ReportTelemetryFailure(this, a3);
    }
    else if ( *((_DWORD *)this + 5) == 2 )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, a3);
    }
  }
}


// ==================== 0x14001497c: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x140014aa0: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
  }
}


// ==================== 0x140014b34: ?PlatformModeStatusUpdateWithActualPolicyValues@HvsiEvaluator@@AEAAX_N@Z ====================
void __fastcall HvsiEvaluator::PlatformModeStatusUpdateWithActualPolicyValues(HvsiEvaluator *this)
{
  int v1; // [rsp+40h] [rbp+20h] BYREF

  v1 = 0;
  if ( (int)HvsiPolicyManager_GetHvsiPolicy((enum HvsiPolicyEnum)0, &v1) >= 0 )
  {
    if ( (int)RegQueryDWORD(L"Software\\Microsoft\\HVSIGP", L"PlatformStatus") >= 0 )
      RegSetDWORD(L"Software\\Microsoft\\HVSIGP", L"PlatformStatus");
    if ( (int)RegQueryDWORD(L"Software\\Microsoft\\HVSICSP", L"PlatformStatus") >= 0 )
      RegSetDWORD(L"Software\\Microsoft\\HVSICSP", L"PlatformStatus");
  }
}


// ==================== 0x140014c24: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x140014ce4: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  struct _TP_TIMER *v2; // rax
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v4; // rdx
  struct _TP_TIMER *v5; // rbx
  PTP_TIMER pti; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = this + 1;
  v2 = *((struct _TP_TIMER **)this + 2);
  *((_QWORD *)this + 2) = 0;
  pti = v2;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this, v4);
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pti,
    nullptr);
  v5 = pti;
  if ( pti != nullptr )
  {
    SetThreadpoolTimer(pti, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v5, true);
    CloseThreadpoolTimer(v5);
  }
}


// ==================== 0x140014d98: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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
  int Source; // [rsp+20h] [rbp-28h] BYREF
  __int16 v13; // [rsp+24h] [rbp-24h]
  __int16 v14; // [rsp+26h] [rbp-22h]
  int v15; // [rsp+28h] [rbp-20h]
  struct _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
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


// ==================== 0x140014ee0: ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z ====================
void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        struct wil_details_FeatureReportingCache *a3)
{
  RTL_SRWLOCK *v6; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  _DWORD Source[2]; // [rsp+20h] [rbp-28h] BYREF
  struct wil_details_FeatureReportingCache *v11; // [rsp+28h] [rbp-20h]
  struct _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  if ( LODWORD(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 1);
    if ( LODWORD(pv->Ptr) != 0
      && !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
    {
      Source[0] = a2;
      Source[1] = 0;
      v11 = a3;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[4], Source, 0x10u);
      v6 = pv + 2;
      if ( LOBYTE(pv[3].Ptr) == 0 )
      {
        if ( v6->Ptr == nullptr )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)<lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>,
                              pv,
                              nullptr);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[2],
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        Ptr = (struct _TP_TIMER *)v6->Ptr;
        if ( v6->Ptr != nullptr )
        {
          pftDueTime = (struct _FILETIME)-3000000000LL;
          SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x124F8u);
          LOBYTE(pv[3].Ptr) = 1;
        }
      }
    }
    if ( pv != (RTL_SRWLOCK *)-8LL )
      ReleaseSRWLockExclusive(pv + 1);
  }
}


// ==================== 0x140015044: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x140015170: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x1400151bc: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1400152cc: ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *a2)
{
  int *v3; // rsi
  int *v4; // rbx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  char *v9; // r8
  signed __int64 v10; // r8
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  _DWORD v12[2]; // [rsp+38h] [rbp-50h] BYREF
  char v13; // [rsp+40h] [rbp-48h] BYREF

  v3 = *((int **)this + 5);
  v4 = *((int **)this + 4);
  if ( (unsigned __int64)((char *)v3 - (char *)v4) >= 0x10 )
  {
    while ( v4 != v3 )
    {
      v5 = *((_QWORD *)v4 + 1);
      v6 = *v4;
      _m_prefetchw((const void *)v5);
      v7 = _InterlockedAnd((volatile signed __int32 *)v5, 0xFFC0401E);
      v8 = (v7 >> 1) & 0xF;
      if ( v8 != 0 )
      {
        _m_prefetchw((const void *)(v5 + 4));
        v8 &= ~_InterlockedOr((volatile signed __int32 *)(v5 + 4), v8);
      }
      v9 = (char *)v12;
      if ( (v8 & 1) != 0 )
      {
        v12[0] = v6;
        v12[1] = 65538;
        v9 = &v13;
      }
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65542;
        v9 += 8;
      }
      if ( (v8 & 4) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65539;
        v9 += 8;
      }
      if ( v8 >= 8 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65543;
        v9 += 8;
      }
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x4000) != 0);
        *((_WORD *)v9 + 3) = (v7 >> 5) & 0x1FF;
        v9 += 8;
      }
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x400000) != 0) + 1;
        *((_WORD *)v9 + 3) = (v7 >> 15) & 0x7F;
        v9 += 8;
      }
      v10 = (v9 - (char *)v12) >> 3;
      if ( v10 > 0 )
        wil::details::WilApi_RecordFeatureUsageReports(
          (wil::details *)v12,
          (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10,
          v10);
      v4 += 4;
    }
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v11(0, 254, 0, 0);
    }
  }
}


// ==================== 0x1400154a0: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1400154c0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x1400154d4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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
              (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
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


// ==================== 0x140015620: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x140015640: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x140015660: ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z ====================
void __fastcall wil::details::RecordSRUMFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  LODWORD(a2) = a2 | 0x40000000;
  if ( g_wil_details_internalRecordFeatureUsage != 0
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage,
        g_wil_details_apiRecordFeatureUsage != 0) )
  {
    v3(this, a2, a3, 0);
  }
}


// ==================== 0x140015694: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x1400156cc: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x140015704: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+A0h] [rbp-48h] BYREF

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


// ==================== 0x1400157a8: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x140015920: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x140015d14: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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
  _QWORD v53[2]; // [rsp+108h] [rbp+8h] BYREF
  char v54; // [rsp+118h] [rbp+18h] BYREF
  void **v55; // [rsp+120h] [rbp+20h] BYREF
  __int128 v56; // [rsp+128h] [rbp+28h]
  _WORD *v57; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *v58; // [rsp+188h] [rbp+88h]
  _BYTE v59[4096]; // [rsp+190h] [rbp+90h] BYREF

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
    v53[1] = &v54;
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


// ==================== 0x1400160d8: RegCheckString ====================
__int64 __fastcall RegCheckString(LPCWSTR lpSubKey, LPCWSTR lpValue, DWORD dwFlags, _BYTE *a4)
{
  unsigned int ValueW; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  void *pvData; // rbx
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int phkResult; // [rsp+20h] [rbp-30h]
  unsigned int phkResulta; // [rsp+20h] [rbp-30h]
  HKEY hkey; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD pdwType; // [rsp+70h] [rbp+20h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+30h] BYREF

  hkey = nullptr;
  pcbData = 0;
  pdwType = dwFlags;
  if ( lpSubKey == nullptr || lpValue == nullptr || a4 == nullptr )
  {
    v9 = 0x80070057;
    v11 = 140;
    goto LABEL_19;
  }
  *a4 = 0;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hkey);
  if ( ValueW != 0 )
  {
    v8 = 144;
LABEL_6:
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v8,
           (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
           (const char *)ValueW,
           phkResult);
LABEL_20:
    if ( hkey != nullptr )
      RegCloseKey(hkey);
    return v9;
  }
  ValueW = RegGetValueW(hkey, nullptr, lpValue, dwFlags, &pdwType, nullptr, &pcbData);
  if ( ValueW != 0 )
  {
    v8 = 145;
    goto LABEL_6;
  }
  pvData = operator new[](2 * ((unsigned __int64)pcbData >> 1), (const std::nothrow_t *)&std::nothrow);
  if ( pvData == nullptr )
  {
    v9 = 0x8007000E;
    v11 = 148;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
      (const char *)v9,
      phkResult);
    goto LABEL_20;
  }
  v12 = RegGetValueW(hkey, nullptr, lpValue, dwFlags, &pdwType, pvData, &pcbData);
  if ( v12 != 0 )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x96,
            (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
            (const char *)v12,
            phkResulta);
    operator delete(pvData);
    if ( hkey != nullptr )
      RegCloseKey(hkey);
    return v13;
  }
  else
  {
    *a4 = 1;
    operator delete(pvData);
    if ( hkey != nullptr )
      RegCloseKey(hkey);
    return 0;
  }
}


// ==================== 0x1400162cc: RegDeleteDWORD ====================
__int64 __fastcall RegDeleteDWORD(LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h]
  unsigned int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  if ( lpSubKey == nullptr || lpValueName == nullptr )
  {
    v5 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
      (const char *)0x80070057LL,
      v7);
    return v5;
  }
  hKey = nullptr;
  v3 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, nullptr, 0, 0x20006u, nullptr, &hKey, nullptr);
  if ( v3 != 0 )
  {
    v4 = 171;
    goto LABEL_5;
  }
  v3 = RegDeleteValueW(hKey, lpValueName);
  if ( v3 != 0 )
  {
    v4 = 172;
LABEL_5:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
           (const char *)v3,
           v8);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v5;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x1400163c8: RegQueryDWORD ====================
__int64 __fastcall RegQueryDWORD(LPCWSTR lpSubKey, LPCWSTR lpValue, _DWORD *a3)
{
  unsigned int ValueW; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  HKEY v8; // rcx
  int phkResult; // [rsp+20h] [rbp-30h]
  unsigned int phkResulta; // [rsp+20h] [rbp-30h]
  HKEY hkey; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int pvData; // [rsp+60h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+28h] BYREF

  hkey = nullptr;
  pvData = 0;
  pcbData = 4;
  if ( lpSubKey == nullptr || lpValue == nullptr || a3 == nullptr )
  {
    v7 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
      (const char *)0x80070057LL,
      phkResult);
    goto LABEL_13;
  }
  *a3 = 0x10000000;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hkey);
  if ( ValueW != 0 )
  {
    v6 = 124;
LABEL_6:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v6,
           (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
           (const char *)ValueW,
           phkResulta);
LABEL_13:
    if ( hkey != nullptr )
      RegCloseKey(hkey);
    return v7;
  }
  ValueW = RegGetValueW(hkey, nullptr, lpValue, 0x10u, nullptr, &pvData, &pcbData);
  if ( ValueW != 0 )
  {
    v6 = 125;
    goto LABEL_6;
  }
  v8 = hkey;
  *a3 = pvData;
  if ( v8 != nullptr )
    RegCloseKey(v8);
  return 0;
}


// ==================== 0x140016504: RegSetDWORD ====================
__int64 __fastcall RegSetDWORD(LPCWSTR lpSubKey, LPCWSTR lpValueName, int a3)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  int Data; // [rsp+70h] [rbp+18h] BYREF

  Data = a3;
  if ( lpSubKey == nullptr || lpValueName == nullptr )
  {
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
      (const char *)0x80070057LL,
      lpData);
    return v6;
  }
  hKey = nullptr;
  v4 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, nullptr, 0, 0x20006u, nullptr, &hKey, nullptr);
  if ( v4 != 0 )
  {
    v5 = 162;
    goto LABEL_5;
  }
  v4 = RegSetValueExW(hKey, lpValueName, 0, 4u, (const BYTE *)&Data, 4u);
  if ( v4 != 0 )
  {
    v5 = 163;
LABEL_5:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v5,
           (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
           (const char *)v4,
           lpDataa);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v6;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x14001661c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1400167ac: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
  __int64 v16; // rdx
  __int64 v17; // r8
  const wil::details_abi::RawUsageIndex *v18; // r9
  _BYTE v19[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v20[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v21[64]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v19);
      if ( *((_BYTE *)this + 96) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v19,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 40));
      if ( *((_BYTE *)this + 160) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v20,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 104));
      if ( *((_BYTE *)this + 224) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v21,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 168));
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v19, v16, v17, v18);
      wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v19);
    }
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


// ==================== 0x1400169cc: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        const _GUID *a4)
{
  __int64 v4; // rcx
  int v5; // [rsp+A8h] [rbp-9h] BYREF
  int v6; // [rsp+ACh] [rbp-5h] BYREF
  int v7; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v9; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v11; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+E8h] [rbp+37h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+F8h] [rbp+47h] BYREF
  __int64 v17; // [rsp+100h] [rbp+4Fh] BYREF
  int v18; // [rsp+118h] [rbp+67h] BYREF
  int v19; // [rsp+128h] [rbp+77h] BYREF
  int v20; // [rsp+130h] [rbp+7Fh] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v4 > 2u
    && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v8 = *((_QWORD *)a2 + 15);
    v9 = *((_QWORD *)a2 + 14);
    v18 = *((_DWORD *)a2 + 26);
    v10 = *((_QWORD *)a2 + 12);
    v11 = *((_QWORD *)a2 + 11);
    v19 = *((_DWORD *)a2 + 20);
    v12 = *((_QWORD *)a2 + 9);
    v20 = *((_DWORD *)a2 + 8);
    v13 = *((_QWORD *)a2 + 3);
    v5 = *(_DWORD *)a2;
    v14 = *((_QWORD *)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v15 = *((_QWORD *)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v16 = 0x1000000;
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v4,
      &unk_140023237,
      (const _GUID *)0x200000000000LL,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapSz<char> *)&v9,
      (const struct _tlgWrapSz<unsigned short> *)&v8);
  }
}


// ==================== 0x140016b2c: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  int v5; // [rsp+B8h] [rbp-80h] BYREF
  int v6; // [rsp+BCh] [rbp-7Ch] BYREF
  int v7; // [rsp+C0h] [rbp-78h] BYREF
  int v8; // [rsp+C4h] [rbp-74h] BYREF
  int v9; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v10; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+100h] [rbp-38h] BYREF
  __int64 v17; // [rsp+108h] [rbp-30h] BYREF
  __int64 v18; // [rsp+110h] [rbp-28h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h] BYREF
  int v20; // [rsp+138h] [rbp+0h] BYREF
  int v21; // [rsp+148h] [rbp+10h] BYREF
  int v22; // [rsp+150h] [rbp+18h] BYREF

  v4 = *((const struct _tlgProvider_t **)this + 1);
  if ( *(_DWORD *)v4 > 2u )
  {
    v10 = *((_QWORD *)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((_QWORD *)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((_QWORD *)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((_QWORD *)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((_QWORD *)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((_QWORD *)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_140023101,
      a3,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapSz<char> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v6,
      (const struct _tlgWrapSz<char> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      (const struct _tlgWrapSz<char> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20,
      (const struct _tlgWrapSz<char> *)&v10);
  }
}


// ==================== 0x140016c94: ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z ====================
void __fastcall wil::details::ReportUsageToService(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        const struct FEATURE_LOGGED_TRAITS *a6,
        int a7)
{
  unsigned int v7; // esi
  int v9; // ecx
  enum wil_details_ServiceReportingKind v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+30h] [rbp-28h]
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]
  unsigned __int8 v14; // [rsp+40h] [rbp-18h]

  v7 = (unsigned int)a2;
  if ( a7 != 0 )
  {
    switch ( a7 )
    {
      case 1:
        v9 = (_DWORD)a6 == 0 ? 4 : 0;
        break;
      case 2:
        v9 = (_DWORD)a6 != 0 ? 1 : 5;
        break;
      case 3:
        v9 = (_DWORD)a6 != 0 ? 2 : 6;
        break;
      case 4:
        v9 = (_DWORD)a6 != 0 ? 3 : 7;
        break;
      case 5:
        v9 = (_DWORD)a6 != 0 ? 8 : 10;
        break;
      case 6:
        v9 = (_DWORD)a6 != 0 ? 9 : 11;
        break;
      default:
        if ( (unsigned __int8)(a7 - 100) > 0x31u )
          v9 = 255;
        else
          v9 = (unsigned __int8)(a7 - 100) + ((_DWORD)a6 != 0 ? 100 : 150);
        break;
    }
    LOBYTE(v13) = *(_BYTE *)(a5 + 4);
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(this, a2, a3, a4, v9, v10, v11, v13, v14) != 0
      && g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      LOBYTE(v12) = 0;
      g_wil_details_pfnFeatureLoggingHook(v7, a5, 0, (unsigned int)a6, &a7, 0, v12, 1);
    }
  }
}


// ==================== 0x140016de0: ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        int a3,
        int a4,
        unsigned int a5,
        enum wil_details_ServiceReportingKind a6,
        unsigned int a7,
        unsigned __int64 a8)
{
  unsigned int v10; // edi
  __int64 v12; // rax
  __m128i v13; // xmm1
  unsigned int v14; // ebp
  __int64 v15; // r8
  void (__fastcall *v16)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v17)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(_QWORD, __int64, _QWORD, _QWORD); // rax
  __m128i v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+50h] [rbp-38h]
  __int64 v23; // [rsp+58h] [rbp-30h] BYREF

  v10 = (unsigned int)a2;
  v12 = wil_details_FeatureReporting_RecordUsageInCache(&v23, this, a5);
  v13 = *(__m128i *)v12;
  v21 = *(__m128i *)v12;
  v22 = *(_QWORD *)(v12 + 16);
  v14 = 1;
  if ( g_wil_details_RecordSRUMFeatureUsage != nullptr && (a5 == 0 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(v10, a5, 1);
    v13 = v21;
  }
  if ( _mm_cvtsi128_si32(v13) != 0 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      v10,
      this);
    v13 = v21;
  }
  v15 = v13.m128i_u32[1];
  if ( v13.m128i_i32[1] != 0 )
  {
    v16 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v16 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v16(v10, v13.m128i_u32[2], v13.m128i_u32[1], 0);
    }
  }
  if ( (_DWORD)v22 == 0 && wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( qword_140027720 == 0 )
    {
      qword_140027720 = 0;
      v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v17(&qword_140027720, <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>, -1);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( a3 != 0 )
  {
    v18 = a5;
    LODWORD(v18) = a5 | 0x80000000;
    if ( a4 == 0 )
      v18 = a5;
    v19 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v19 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v19(v10, v18, 0, 0);
    }
  }
  if ( (_DWORD)v22 != 0 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook != nullptr )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(v10, a5, v15);
  }
  return v14;
}


// ==================== 0x140016fb0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1400170b0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1400170c4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1400170e4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x14001710c: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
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


// ==================== 0x140017140: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x1400171c0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x140017240: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x140017454: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x14001757c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x140017aac: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x140017bb0: ?SetStrictModeEDPOverride@HvsiEvaluator@@AEAAJXZ ====================
__int64 __fastcall HvsiEvaluator::SetStrictModeEDPOverride(HvsiEvaluator *this, PolicyIndex a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  HvsiEvaluator::GetCurrentPolicyValue(this, a2, (LONG *)&v8);
  v2 = v8 & 1;
  if ( (v8 & 1) != 0 )
  {
    v3 = RegSetDWORD(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
           L"EdpEnforcementOverride",
           v8 & 1);
    v4 = RegSetDWORD(
           L"SOFTWARE\\WOW6432Node\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
           L"EdpEnforcementOverride",
           v2);
    if ( v4 < 0 )
    {
      v5 = 1123;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  else
  {
    v3 = RegDeleteDWORD(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings", L"EdpEnforcementOverride");
    v4 = RegDeleteDWORD(
           L"SOFTWARE\\WOW6432Node\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",
           L"EdpEnforcementOverride");
    if ( v4 < 0 )
    {
      v5 = 1129;
      goto LABEL_4;
    }
  }
  return v3;
}


// ==================== 0x140017c60: ?StartConfigManagerService@HvsiEvaluator@@CAJPEAPEAX@Z ====================
static __int64 __fastcall HvsiEvaluator::StartConfigManagerService(void **a1)
{
  return CmLockSvcInit(a1);
}


// ==================== 0x140017c94: ?StopConfigManagerService@HvsiEvaluator@@CAJAEAPEAX@Z ====================
static __int64 __fastcall HvsiEvaluator::StopConfigManagerService(void **a1)
{
  if ( *a1 != nullptr )
    CmLockSvcDeinit();
  return 0;
}


// ==================== 0x140017cd0: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x140017d78: ?StringCchCopyW@@YAJPEAG_KPEBG@Z ====================
__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 != 0 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( v3 + a2 == 0 )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( v5 == 0 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 != 0 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 != 0 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}


// ==================== 0x140017dec: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x140017e60: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // ebx
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_1400276D4
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1400276F8, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x140017f08: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140018018: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x14001813c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1400181d4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x1400182c8: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x1400182f0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x14001831c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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
  const char *v19; // r9
  void *v20; // rdi
  int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  unsigned int v31; // r8d
  const char *v32; // r9
  const char *v33; // r9
  int v34; // [rsp+28h] [rbp-E0h] BYREF
  int v35[3]; // [rsp+2Ch] [rbp-DCh] BYREF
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
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v33);
    return 0;
  }
  v35[0] = 0;
  v34 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v35);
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
  v20 = v18;
  if ( v18 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v19);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v31, v32);
    return LastError;
  }
  v21 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v34);
  v22 = v21;
  if ( v21 >= 0 )
  {
    if ( !CloseHandle(v20) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v27, v28);
    *a3 = v35[0] | (unsigned __int64)((__int64)v34 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v21);
  if ( !CloseHandle(v20) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
  return v22;
}


// ==================== 0x140018604: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x140018678: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x140018718: ?UpdateCSPProviderSetValue@HvsiEvaluator@@AEAAJW4PolicyIndex@@K@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HvsiEvaluator::UpdateCSPProviderSetValue(HvsiEvaluator *this, enum PolicyIndex a2, LONG a3)
{
  int PolicyManagerScopeData; // eax
  int updated; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  VARIANTARG pvarg; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v11[136]; // [rsp+50h] [rbp-59h] BYREF
  int v12; // [rsp+D8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  PolicyManagerScopeData::PolicyManagerScopeData((PolicyManagerScopeData *)v11);
  if ( *((_BYTE *)this + 72) != 0 )
    goto LABEL_13;
  PolicyManagerScopeData = Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::CreatePolicyManagerScopeData(
                             this,
                             (PolicyManagerScopeData *)v11);
  updated = PolicyManagerScopeData;
  if ( PolicyManagerScopeData >= 0 )
  {
    if ( a3 == 0x10000000 )
    {
      updated = EnterprisePolicyManagerStore_DeleteProviderContextSidAreaPolicy(
                  (PolicyManagerScopeData *)v11,
                  L"AppHVSI",
                  L"AllowAppHVSI");
      if ( updated < 0
        || (v12 = 0,
            (updated = EnterprisePolicyManagerStore_EvaluatePoliciesUpdateCurrent((PolicyManagerScopeData *)v11)) < 0) )
      {
        v7 = (unsigned int)updated;
        v8 = 1185;
        goto LABEL_8;
      }
    }
    else
    {
      VariantInit(&pvarg);
      pvarg.vt = 3;
      pvarg.lVal = a3;
      updated = EnterprisePolicyManagerStore_SetProviderContextSidAreaPolicyValue(
                  (PolicyManagerScopeData *)v11,
                  L"AppHVSI",
                  L"AllowAppHVSI",
                  &pvarg,
                  nullptr);
      if ( updated < 0
        || (v12 = 0,
            (updated = EnterprisePolicyManagerStore_EvaluatePoliciesUpdateCurrent((PolicyManagerScopeData *)v11)) < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AA,
          (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
          (const char *)(unsigned int)updated);
        VariantClear(&pvarg);
        goto LABEL_14;
      }
      VariantClear(&pvarg);
    }
LABEL_13:
    updated = 0;
    goto LABEL_14;
  }
  v7 = (unsigned int)PolicyManagerScopeData;
  v8 = 1181;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsievaluator.cpp",
    (const char *)v7);
LABEL_14:
  PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)v11);
  return (unsigned int)updated;
}


// ==================== 0x14001889c: ?UpdateStatusWithActualPolicyValues@HvsiEvaluator@@AEAAX_N@Z ====================
void __fastcall HvsiEvaluator::UpdateStatusWithActualPolicyValues(HvsiEvaluator *this, char a2)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // [rsp+30h] [rbp+10h] BYREF
  int v6; // [rsp+34h] [rbp+14h]
  int v7; // [rsp+40h] [rbp+20h] BYREF

  v6 = HIDWORD(this);
  v5 = 0;
  v7 = 0;
  if ( (int)HvsiPolicyManager_GetHvsiPolicy((enum HvsiPolicyEnum)0, &v7) >= 0 )
  {
    if ( (int)RegQueryDWORD(L"Software\\Microsoft\\HVSIGP", L"Status", &v5) >= 0 )
    {
      if ( (v7 & 1) != 0 )
        v3 = v5 | 1;
      else
        v3 = v5 & 0xFFFFFFFE;
      v5 = v3;
      if ( a2 != 0 )
      {
        v3 |= 0x40u;
        v5 = v3;
      }
      RegSetDWORD(L"Software\\Microsoft\\HVSIGP", L"Status", v3);
    }
    if ( (int)RegQueryDWORD(L"Software\\Microsoft\\HVSICSP", L"Status", &v5) >= 0 )
    {
      if ( (v7 & 1) != 0 )
        v4 = v5 | 1;
      else
        v4 = v5 & 0xFFFFFFFE;
      if ( a2 != 0 )
        v4 |= 0x40u;
      RegSetDWORD(L"Software\\Microsoft\\HVSICSP", L"Status", v4);
    }
  }
}


// ==================== 0x140018980: ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z ====================
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  bool IsFeatureConfigured; // al
  unsigned int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          (wil::details *)&v7,
                          (struct wil_FeatureState *)(unsigned int)this,
                          (a2 & 0xFFFFFF7F) - 2 <= 1,
                          (a2 & 0x80) != 0,
                          a3);
  v5 = 0;
  if ( IsFeatureConfigured )
    v5 = v7;
  if ( (_DWORD)v8 != 0 )
    v5 |= 0x80u;
  if ( HIDWORD(v8) != 0 )
    v5 |= 0x40u;
  return v5;
}


// ==================== 0x1400189f0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_140027258[25], qword_140027258);
    wil::details_abi::FeatureStateData::RecordUsage(qword_140027258);
  }
}


// ==================== 0x140018b30: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140018b70: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_1400272D8;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_140027260, v2);
}


// ==================== 0x140018bc8: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage != 0
        || (v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
            g_wil_details_apiRecordFeatureUsage != 0) )
      {
        v4(*((unsigned int *)v3 - 1), *v3, v3[1], 0);
      }
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x140018c30: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x140018c9c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x140018d4c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x140018d78: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x140018e84: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x140018e94: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140018eb0: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140018ed8: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Hr(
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
  wil::details::ReportFailure_Hr<0>(this, (void *)0x128B, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x140018efc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x140018f24: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x140018f50: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x140018f74: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140019070: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x140019114: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140019204: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x14001929c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x14001931c: ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::to_wstring(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        int a2)
{
  unsigned __int16 *v2; // r9
  unsigned int v3; // r8d
  unsigned int v5; // r8d
  _BYTE v7[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v2 = (unsigned __int16 *)v7;
  v3 = a2;
  if ( a2 >= 0 )
  {
    do
    {
      *--v2 = v3 % 0xA + 48;
      v3 /= 0xAu;
    }
    while ( v3 != 0 );
  }
  else
  {
    v5 = -a2;
    do
    {
      *--v2 = v5 % 0xA + 48;
      v5 /= 0xAu;
    }
    while ( v5 != 0 );
    *--v2 = 45;
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  if ( v2 == (unsigned __int16 *)v7 )
  {
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 3) = 7;
    *(_WORD *)this = 0;
  }
  else
  {
    std::wstring::_Construct<1,unsigned short *>(this, v2, (v7 - (_BYTE *)v2) >> 1);
  }
  return this;
}


// ==================== 0x140019420: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x140019530: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x14001954c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x140019b00: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  BOOL v9; // r14d
  unsigned int v10; // ebp
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v13; // edx
  unsigned __int16 v14; // cx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h]

  v6 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  v16 = 0;
  v9 = a3 == 0;
  v10 = 0;
  v17 = 0;
  v18 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
    {
      v13 = -1073741511;
      goto LABEL_13;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v9, &v16, &v17);
  if ( v13 != 0 )
  {
    if ( v13 != 279 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 16) = (v17 & 0x8000000000LL) != 0;
  }
  else
  {
    v14 = WORD2(v17);
    *(_DWORD *)a1 = (HIDWORD(v17) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v18;
    *(_DWORD *)(a1 + 8) = v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v14 & 0x80) != 0;
  }
  v10 = 1;
LABEL_13:
  if ( a5 != nullptr )
  {
    LOBYTE(v6) = v13 != -2147483614;
    *a5 = v6;
  }
  return v10;
}


// ==================== 0x140019c70: wil_StagingConfig_LogStagedFeatureUsage ====================
HMODULE __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rbx
  char v4; // di
  HMODULE result; // rax

  v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage != 0 )
    goto LABEL_6;
  result = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (result = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = result,
        result != nullptr) )
  {
    result = (HMODULE)GetProcAddress(result, "LogStagedFeatureUsage");
    v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result;
  }
  g_wil_details_pfnLogStagedFeatureUsage = (__int64)v3;
  if ( v3 != nullptr )
  {
LABEL_6:
    LOBYTE(a3) = v4;
    return (HMODULE)v3(a1, a2, a3);
  }
  return result;
}


// ==================== 0x140019d14: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v6; // r8d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  signed __int32 v11; // eax
  int v12; // ebx
  char v13; // r9
  signed __int32 v14; // r8d
  signed __int32 v15; // ett
  signed __int32 v16; // eax
  BOOL v17; // edi
  unsigned int v18; // ecx
  char v19; // r9
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  signed __int32 v25; // eax
  BOOL v26; // r14d
  unsigned int v27; // ecx
  char v28; // di
  int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  signed __int32 v32; // ett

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
        v16 = *a2;
        v17 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v18 = v16 | 1;
          v19 = v16;
          if ( ((v16 & 0x400000) != 0) != v17 )
          {
            if ( ((v18 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v18 >> 15) & 0x7F;
              v20 = 5;
              if ( a3 != 1 )
                v20 = 1;
              v18 = v16 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v20;
            }
            v21 = 0;
            if ( a3 == 5 )
              v21 = 0x400000;
            v18 = v18 & 0xFFBFFFFF | v21;
          }
          v22 = (v18 >> 15) & 0x7F;
          v23 = v22 + 1;
          if ( v22 + 1 > 0x7F || v23 < v22 )
          {
            v23 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v22;
          }
          v24 = v16;
          v16 = _InterlockedCompareExchange(a2, (v18 ^ (v23 << 15)) & 0x3F8000 ^ v18, v16);
        }
        while ( v24 != v16 );
        *(_DWORD *)a1 = (v19 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( v6 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v10 = 2;
          break;
        case 3:
          v10 = 8;
          break;
        case 6:
          v10 = 4;
          break;
        default:
          v10 = 16;
          break;
      }
      v11 = *a2;
      v12 = 1;
      do
      {
        v13 = v11;
        *(_DWORD *)(a1 + 16) = (v11 | v10) == v11;
        v14 = v11 | v10 | 1;
        if ( (v11 | v10) == v11 )
          v14 = v11 | v10;
        v15 = v11;
        v11 = _InterlockedCompareExchange(a2, v14, v11);
      }
      while ( v15 != v11 );
      if ( (v14 & 1) == 0 || (v13 & 1) != 0 )
        v12 = 0;
      *(_DWORD *)a1 = v12;
      return a1;
    }
  }
  v25 = *a2;
  v26 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v27 = v25 | 1;
    v28 = v25;
    if ( ((v25 & 0x4000) != 0) != v26 )
    {
      if ( ((v27 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v27 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v27 = v25 & 0xFFFFC01E | 1;
      }
      v29 = 0;
      if ( a3 == 4 )
        v29 = 0x4000;
      v27 = v27 & 0xFFFFBFFF | v29;
    }
    v30 = (v27 >> 5) & 0x1FF;
    v31 = v30 + 1;
    if ( v30 + 1 > 0x1FF || v31 < v30 )
    {
      LOWORD(v31) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v30;
    }
    v32 = v25;
    v25 = _InterlockedCompareExchange(a2, ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v31)) & 0x3FE0 ^ v27, v25);
  }
  while ( v32 != v25 );
  *(_DWORD *)a1 = (v28 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x140019ffc: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x14001a0a4: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x14001a160: ?GetWDAGFeatureStateDWORD@HvsiDismSession@@QEAAJPEAKPEA_N@Z ====================
__int64 __fastcall HvsiDismSession::GetWDAGFeatureStateDWORD(HvsiDismSession *this, unsigned int *a2, bool *a3)
{
  __int64 v5; // rdx
  signed int v6; // eax
  int v7; // edi
  const wchar_t *v8; // rbx
  DWORD LastError; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  hKey = nullptr;
  memset_0(Buffer, 0, 0x208u);
  *a2 = 0;
  *a3 = false;
  if ( GetSystemDirectoryW(Buffer, 0x104u) != 0 )
  {
    v7 = StringCchCatW(Buffer, v5, (char *)L"\\hvsicontainerservice.dll");
    if ( v7 < 0 )
    {
LABEL_5:
      v8 = L"Feature considered not installed due to error.";
      goto LABEL_6;
    }
    if ( hKey != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(hKey);
      SetLastError(LastError);
    }
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, L"CLSID\\{bfe74cfe-3264-4d44-a930-64b77e14b685}", 0, 0x20019u, &hKey) == 2
      || !PathFileExistsW(Buffer) )
    {
      *a3 = false;
      v8 = L"Feature considered disabled due to missing core components";
      *a2 = 3;
    }
    else
    {
      *a3 = true;
      v8 = L"Feature is installed";
      *a2 = 4;
    }
  }
  else
  {
    v6 = GetLastError();
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    v8 = &word_14001ED28;
    if ( v7 < 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( (Microsoft_Windows_WDAG_PolicyEvaluator_GPEnableBits & 2) != 0 )
    McTemplateU0zz_EventWriteTransfer(
      &WDAG_POLICY_EVAL_GP_Operational_Context,
      &WDAGEvalInformationalCSP,
      v8,
      &word_14001ED28);
  if ( (Microsoft_Windows_WDAG_PolicyEvaluator_CSPEnableBits & 2) != 0 )
    McTemplateU0zz_EventWriteTransfer(
      &WDAG_POLICY_EVAL_CSP_Operational_Context,
      &WDAGEvalInformationalCSP,
      v8,
      &word_14001ED28);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)v7;
}


// ==================== 0x14001a354: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-B8h]
  _BYTE v17[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v21[2048]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (unsigned int)a2;
  memset_0(v21, 0, sizeof(v21));
  v17[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v21[v8] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v20, &v21[v8], 2048 - v8, v17),
        v11 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v18 = v11,
        v19 = v9,
        (int)v11 >= 0) )
  {
    LODWORD(v18) = -2147024322;
    HIDWORD(v18) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v19 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v6,
      (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      v13,
      v14,
      a6,
      &v18,
      (const struct wil::details::ResultStatus *)v21,
      v15,
      v16);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v6,
    (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
    v10,
    v14,
    a6,
    &v18,
    (const struct wil::details::ResultStatus *)v21,
    v15,
    v16);
  return (unsigned int)v18;
}


// ==================== 0x14001a6d8: ?EnableCentennialAppSettingsMirroring@HvsiAppSettings@@QEAAJAEA_N@Z ====================
__int64 __fastcall HvsiAppSettings::EnableCentennialAppSettingsMirroring(HvsiAppSettings *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned int v7; // edi
  int IsUevEnabled; // eax
  unsigned int v10; // edi
  int v11; // eax
  HvsiAppSettings *v12; // rcx
  unsigned int v13; // edi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v19; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    *a2 = false;
    v19 = false;
    v4 = HvsiAppSettings::Initialize(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x3A, v5, v6);
  }
  v7 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v4);
    return v7;
  }
  IsUevEnabled = HvsiAppSettings::IsUevEnabled(this, &v19);
  v10 = IsUevEnabled;
  if ( IsUevEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)IsUevEnabled);
    return v10;
  }
  if ( !v19 )
  {
    v11 = HvsiAppSettings::RegisterCentennialOfficeTemplates(this);
    v13 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
        (const char *)(unsigned int)v11);
      return v13;
    }
    v14 = HvsiAppSettings::SetSettingsStoragePath(v12);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v16 = HvsiAppSettings::EnableUev(this);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
    *a2 = true;
  }
  return 0;
}


// ==================== 0x14001a800: ?EnableUev@HvsiAppSettings@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall HvsiAppSettings::EnableUev(HvsiAppSettings *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  __int64 v15; // [rsp+80h] [rbp+28h] BYREF
  __int64 v16; // [rsp+88h] [rbp+30h] BYREF
  BSTR v17; // [rsp+90h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+40h] BYREF

  wil::make_bstr(&v17, L"UevConfiguration");
  wil::make_bstr(&bstrString, L"Enable");
  v15 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, _QWORD, __int64 *, _QWORD))(**((_QWORD **)this + 1) + 48LL))(
         *((_QWORD *)this + 1),
         v17,
         0,
         0,
         &v15,
         0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v2);
    v4 = v15;
    if ( v15 != 0 )
    {
      v15 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
LABEL_4:
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    if ( v17 != nullptr )
      SysFreeString(v17);
    return v3;
  }
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 120LL))(v15, 0, &v16);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v6);
    v7 = v16;
    if ( v16 != 0 )
    {
      v16 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v15;
    if ( v15 != 0 )
    {
      v15 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_4;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 192LL))(
         *((_QWORD *)this + 1),
         v17,
         bstrString,
         0,
         0,
         v16,
         0,
         0);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v9);
    v10 = v16;
    if ( v16 != 0 )
    {
      v16 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v15;
    if ( v15 != 0 )
    {
      v15 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_4;
  }
  v12 = v16;
  if ( v16 != 0 )
  {
    v16 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v15;
  if ( v15 != 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  if ( v17 != nullptr )
    SysFreeString(v17);
  return 0;
}


// ==================== 0x14001aa3c: ?Initialize@HvsiAppSettings@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvsiAppSettings::Initialize(LPVOID *this)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  LPVOID v5; // rcx
  __int64 v6; // rax
  IUnknown **v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BSTR bstrString; // [rsp+60h] [rbp+8h] BYREF

  Instance = CoCreateInstance(&CLSID_WbemLocator, nullptr, 1u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, this);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    try
    {
      wil::make_bstr(&bstrString, L"ROOT\\Microsoft\\UEV");
      v5 = *this;
      v6 = *(_QWORD *)*this;
      v7 = (IUnknown **)(this + 1);
      v8 = (*(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **))(v6 + 24))(
             v5,
             bstrString,
             0,
             0,
             0,
             0,
             0,
             0,
             v7);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v12 = CoSetProxyBlanket(*v7, 0xAu, 0, nullptr, 3u, 3u, nullptr, 0);
        v13 = v12;
        if ( v12 >= 0 )
        {
          if ( bstrString != nullptr )
            SysFreeString(bstrString);
          result = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F,
            (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
            (const char *)(unsigned int)v12);
          if ( bstrString != nullptr )
            SysFreeString(bstrString);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
          (const char *)(unsigned int)v8);
        if ( bstrString != nullptr )
          SysFreeString(bstrString);
        result = v9;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x61, v10, v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)Instance);
    return v3;
  }
  return result;
}


// ==================== 0x14001abb8: ?IsUevEnabled@HvsiAppSettings@@AEAAJAEA_N@Z ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall HvsiAppSettings::IsUevEnabled(HvsiAppSettings *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  BSTR bstrString; // [rsp+50h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v25; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+40h] BYREF
  BSTR v28; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = false;
  wil::make_bstr(&v28, L"UevConfiguration");
  wil::make_bstr(&bstrString, L"IsEnabled");
  v25 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, _QWORD, __int64 *, _QWORD))(**((_QWORD **)this + 1) + 48LL))(
         *((_QWORD *)this + 1),
         v28,
         0,
         0,
         &v25,
         0);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v4);
    v6 = v25;
    if ( v25 != 0 )
    {
      v25 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
LABEL_4:
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    if ( v28 != nullptr )
      SysFreeString(v28);
    return v5;
  }
  v26 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 120LL))(v25, 0, &v26);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v8);
    v9 = v26;
    if ( v26 != 0 )
    {
      v26 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v25;
    if ( v25 != 0 )
    {
      v25 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_4;
  }
  v27 = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR, _QWORD, _QWORD, __int64, __int64 *, _QWORD))(**((_QWORD **)this + 1)
                                                                                                  + 192LL))(
          *((_QWORD *)this + 1),
          v28,
          bstrString,
          0,
          0,
          v26,
          &v27,
          0);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v11);
    v12 = v27;
    if ( v27 != 0 )
    {
      v27 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v26;
    if ( v26 != 0 )
    {
      v26 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v25;
    if ( v25 != 0 )
    {
      v25 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_4;
  }
  pvarg.vt = 2;
  pvarg.iVal = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v27 + 32LL))(
          v27,
          L"ReturnValue",
          0,
          &pvarg,
          0,
          0);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v15);
    VariantClear(&pvarg);
    v16 = v27;
    if ( v27 != 0 )
    {
      v27 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = v26;
    if ( v26 != 0 )
    {
      v26 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = v25;
    if ( v25 != 0 )
    {
      v25 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_4;
  }
  *a2 = pvarg.iVal == -1;
  VariantClear(&pvarg);
  v19 = v27;
  if ( v27 != 0 )
  {
    v27 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v26;
  if ( v26 != 0 )
  {
    v26 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v25;
  if ( v25 != 0 )
  {
    v25 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  if ( v28 != nullptr )
    SysFreeString(v28);
  return 0;
}


// ==================== 0x14001af10: ?RegisterCentennialOfficeTemplates@HvsiAppSettings@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=10
__int64 __fastcall HvsiAppSettings::RegisterCentennialOfficeTemplates(HvsiAppSettings *this)
{
  __int64 v2; // rdx
  const char *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const unsigned __int16 **v16; // rbx
  const unsigned __int16 **v17; // rsi
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp-98h] BYREF
  BSTR v37[2]; // [rsp+70h] [rbp-90h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 **v39; // [rsp+A0h] [rbp-60h] BYREF
  const unsigned __int16 **v40; // [rsp+A8h] [rbp-58h]
  _QWORD v41[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v42; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF
  OLECHAR psz[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  if ( ExpandEnvironmentStringsW(L"%PROGRAMDATA%", Dst, 0x104u) == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x68,
             (unsigned int)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
             v3);
  v4 = StringCchCatW(Dst, v2, (char *)L"\\Microsoft\\WDAG\\CentennialAppTemplates");
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  wil::make_bstr(v37, L"SettingsLocationTemplate");
  wil::make_bstr(&bstrString, L"Register");
  *(_QWORD *)v33 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, _QWORD, int *, _QWORD))(**((_QWORD **)this + 1) + 48LL))(
         *((_QWORD *)this + 1),
         v37[0],
         0,
         0,
         v33,
         0);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v7);
    v8 = *(_QWORD *)v33;
    if ( *(_QWORD *)v33 != 0 )
    {
      *(_QWORD *)v33 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
LABEL_8:
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    if ( v37[0] != nullptr )
      SysFreeString(v37[0]);
    return v5;
  }
  v34 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, __int64 *, _QWORD))(**(_QWORD **)v33 + 152LL))(
         *(_QWORD *)v33,
         bstrString,
         0,
         &v34,
         0);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v9);
    v10 = v34;
    if ( v34 != 0 )
    {
      v34 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = *(_QWORD *)v33;
    if ( *(_QWORD *)v33 != 0 )
    {
      *(_QWORD *)v33 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_8;
  }
  v35 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 120LL))(v34, 0, &v35);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v12);
    v13 = v35;
    if ( v35 != 0 )
    {
      v35 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v34;
    if ( v34 != 0 )
    {
      v34 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *(_QWORD *)v33;
    if ( *(_QWORD *)v33 != 0 )
    {
      *(_QWORD *)v33 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_8;
  }
  v41[0] = L"%ws\\MicrosoftCentennialOfficeWin32.xml";
  v41[1] = L"%ws\\MicrosoftCentennialOfficeWin64.xml";
  *(_QWORD *)&pvarg.vt = v41;
  pvarg.pcVal = &v42;
  std::vector<unsigned short const *>::vector<unsigned short const *>(&v39, &pvarg);
  v16 = v39;
  v17 = v40;
  if ( v39 == v40 )
  {
LABEL_33:
    std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v39);
    v21 = v35;
    if ( v35 != 0 )
    {
      v35 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v34;
    if ( v34 != 0 )
    {
      v34 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = *(_QWORD *)v33;
    if ( *(_QWORD *)v33 != 0 )
    {
      *(_QWORD *)v33 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    if ( v37[0] != nullptr )
      SysFreeString(v37[0]);
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v18 = StringCchPrintfW(psz, 260, *v16, Dst);
      v19 = v18;
      if ( v18 < 0 )
        break;
      pvarg.vt = 8;
      pvarg.bstrVal = SysAllocString(psz);
      if ( pvarg.llVal == 0 )
        _com_issue_error(-2147024882);
      v20 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))(*(_QWORD *)v35 + 40LL))(
              v35,
              L"AbsolutePathToTemplate",
              0,
              &pvarg,
              0);
      v19 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x84,
          (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
          (const char *)(unsigned int)v20);
        VariantClear(&pvarg);
        std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v39);
        v27 = v35;
        if ( v35 != 0 )
        {
          v35 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v28 = v34;
        if ( v34 != 0 )
        {
          v34 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v29 = *(_QWORD *)v33;
        if ( *(_QWORD *)v33 != 0 )
        {
          *(_QWORD *)v33 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        goto LABEL_64;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 192LL))(
              *((_QWORD *)this + 1),
              v37[0],
              bstrString,
              0,
              0,
              v35,
              0,
              0);
      if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147217383 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x91,
          (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
          (const char *)v19);
        VariantClear(&pvarg);
        std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v39);
        v24 = v35;
        if ( v35 != 0 )
        {
          v35 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        v25 = v34;
        if ( v34 != 0 )
        {
          v34 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = *(_QWORD *)v33;
        if ( *(_QWORD *)v33 != 0 )
        {
          *(_QWORD *)v33 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        goto LABEL_64;
      }
      VariantClear(&pvarg);
      if ( ++v16 == v17 )
        goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v18);
    std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)&v39);
    v30 = v35;
    if ( v35 != 0 )
    {
      v35 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v34;
    if ( v34 != 0 )
    {
      v34 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = *(_QWORD *)v33;
    if ( *(_QWORD *)v33 != 0 )
    {
      *(_QWORD *)v33 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
LABEL_64:
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    if ( v37[0] != nullptr )
      SysFreeString(v37[0]);
    return v19;
  }
}


// ==================== 0x14001b56c: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x14001b58c: ?SetSettingsStoragePath@HvsiAppSettings@@AEAAJXZ ====================
__int64 __fastcall HvsiAppSettings::SetSettingsStoragePath(HvsiAppSettings *this)
{
  __int64 v1; // rdx
  _WORD *v2; // rcx
  __int16 v3; // ax
  _WORD *v4; // rax
  LSTATUS v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  HKEY hKey; // [rsp+50h] [rbp-238h] BYREF
  _WORD Data[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v1 = 260;
  v2 = Data;
  do
  {
    if ( v1 == -2147483386 )
      break;
    v3 = *(_WORD *)((char *)v2 + (char *)L"%TEMP%\\CentennialAppSettings" - (char *)Data);
    if ( v3 == 0 )
      break;
    *v2++ = v3;
    --v1;
  }
  while ( v1 != 0 );
  v4 = v2 - 1;
  if ( v1 != 0 )
    v4 = v2;
  *v4 = 0;
  v5 = v1 == 0 ? 0x8007007A : 0;
  if ( v1 == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  hKey = nullptr;
  v5 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\UEV\\Agent\\Configuration",
         0,
         nullptr,
         0,
         0x20006u,
         nullptr,
         &hKey,
         nullptr);
  if ( v5 < 0 )
  {
    v7 = 158;
    goto LABEL_12;
  }
  v8 = -1;
  do
    ++v8;
  while ( Data[v8] != 0 );
  v5 = RegSetValueExW(hKey, L"SettingsStoragePath", 0, 1u, (const BYTE *)Data, 2 * v8 + 2);
  if ( v5 < 0 )
  {
    v7 = 161;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"windows\\hvsi\\csp\\hvsievaluator\\hvsiappsettings.cpp",
      (const char *)(unsigned int)v5);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v5;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x14001b74c: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<0>(this, (void *)0x1394, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x14001b774: ?_Xlength@?$vector@PEBGV?$allocator@PEBG@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<unsigned short const *>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x14001b794: ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
BSTR *__fastcall wil::make_bstr(BSTR *a1, const OLECHAR *a2)
{
  BSTR v3; // rax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SysAllocString(a2);
  *a1 = v3;
  if ( v3 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v4, v5, v6);
  return a1;
}


// ==================== 0x14001b7e0: wmain ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wmain(int a1, __int64 a2)
{
  _BYTE v4[80]; // [rsp+20h] [rbp-68h] BYREF

  if ( a1 < 2 )
    return 1;
  HvsiEvaluator::HvsiEvaluator((HvsiEvaluator *)v4);
  HvsiEvaluator::Evaluate((HvsiEvaluator *)v4, *(const unsigned __int16 **)(a2 + 8));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  return 0;
}


// ==================== 0x14001b84c: ?_com_issue_error@@YAXJ@Z ====================
void __fastcall __noreturn _com_issue_error(int a1)
{
  _com_raise_error(a1, nullptr);
}


// ==================== 0x14001b98c: ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z ====================
void __fastcall __noreturn _com_raise_error(int a1, IErrorInfo *a2, __int64 a3, bool a4)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  _com_error::_com_error((_com_error *)pExceptionObject, a1, a2, a4);
  throw (_com_error *)pExceptionObject;
}


// ==================== 0x14001b9b8: ??$MemoryAllocT@K@@YAPEAK_K@Z ====================
unsigned int *__fastcall MemoryAllocT<unsigned long>(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return (unsigned int *)HeapAlloc(ProcessHeap, 0, a1);
}


// ==================== 0x14001b9ec: ??$MemoryAllocT@PEAG@@YAPEAPEAG_K@Z ====================
unsigned __int16 **__fastcall MemoryAllocT<unsigned short *>()
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return (unsigned __int16 **)HeapAlloc(ProcessHeap, 0, 0x18u);
}


// ==================== 0x14001ba4c: ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ ====================
void __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Reset(void **this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *this = nullptr;
  }
}


// ==================== 0x14001bac8: ??4?$SP_HLOCAL@E@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z ====================
HLOCAL *__fastcall SP_HLOCAL<unsigned char>::operator=(HLOCAL *a1, void *a2)
{
  void *v2; // rdi
  HLOCAL *result; // rax

  v2 = nullptr;
  if ( *a1 != nullptr )
    LocalFree(*a1);
  result = a1;
  if ( a2 != nullptr )
    v2 = a2;
  *a1 = v2;
  return result;
}


// ==================== 0x14001bb18: ??4?$SP_MEM@K@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z ====================
void **__fastcall SP_MEM<unsigned long>::operator=(void **a1, void *a2)
{
  void *v2; // rbp
  void *v3; // rdi
  HANDLE ProcessHeap; // rax
  void **result; // rax

  v2 = *a1;
  v3 = nullptr;
  if ( *a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  result = a1;
  if ( a2 != nullptr )
    v3 = a2;
  *a1 = v3;
  return result;
}


// ==================== 0x14001bbcc: ?MemoryFree@@YAXPEAX@Z ====================
void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x14001bc0c: StringCchLengthW ====================
HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  const wchar_t *v3; // rax
  __int64 i; // rcx
  HRESULT result; // eax

  v3 = L"Microsoft-Windows-HVSI-Enabled";
  for ( i = 0x7FFFFFFF; i != 0; --i )
  {
    if ( *v3 == 0 )
      break;
    ++v3;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( pcchLength != nullptr )
  {
    if ( i != 0 )
      *pcchLength = 0x7FFFFFFF - i;
    else
      *pcchLength = 0;
  }
  return result;
}


// ==================== 0x14001bc5c: ?GetGuidFromRegistry@HvsiPolicyTracking@@CAJAEAU_GUID@@QEBG@Z ====================
static __int64 __fastcall HvsiPolicyTracking::GetGuidFromRegistry(LPBYTE lpData, const unsigned __int16 *const a2)
{
  unsigned int Value; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(cbData) = HIDWORD(a2);
  hKey = nullptr;
  LODWORD(cbData) = 16;
  *(__m128i *)lpData = (__m128i)0LL;
  Value = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\HVSICSP", 0, 1u, &hKey);
  if ( Value != 0 )
  {
    v4 = 50;
LABEL_3:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (__int64)"windows\\hvsi\\csp\\hvsipolicytracking\\hvsipolicytracking.cpp",
           (const char *)Value);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v5;
  }
  Value = RegQueryValueExW(hKey, L"AllowHvsiCspTracker", nullptr, nullptr, lpData, (LPDWORD)&cbData);
  if ( Value != 0 )
  {
    v4 = 51;
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x14001bd40: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x14001bd9c: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x14001bdf4: HviIsHypervisorVendorMicrosoft ====================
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


// ==================== 0x14001bf70: _alloca_probe ====================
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


// ==================== 0x14001bfc4: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}


// ==================== 0x14001bfdc: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x14001c0ae: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_140002B90;
}


// ==================== 0x14001c0cf: `HvsiEvaluator::HvsiEvaluator'::`1'::dtor$0 ====================
void __fastcall `HvsiEvaluator::HvsiEvaluator'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::~HvsiCspStore(*(Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore **)(a2 + 144));
}


// ==================== 0x14001c0e1: `HvsiEvaluator::HvsiEvaluator'::`1'::dtor$1 ====================
void __fastcall `HvsiEvaluator::HvsiEvaluator'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((std::unique_ptr<unsigned short [0], struct std::default_delete<unsigned short [0]>> *)(a2 + 64));
}


// ==================== 0x14001c0f3: `HvsiEvaluator::CheckDependencyAndUpdateStatus'::`1'::dtor$0 ====================
HRESULT __fastcall `HvsiEvaluator::CheckDependencyAndUpdateStatus'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 136));
}


// ==================== 0x14001c105: `HvsiEvaluator::GetCurrentPolicyValue'::`1'::dtor$1 ====================
void __fastcall `HvsiEvaluator::GetCurrentPolicyValue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)(a2 + 64));
}


// ==================== 0x14001c117: `HvsiEvaluator::GetCurrentPolicyValue'::`1'::dtor$0 ====================
HRESULT __fastcall `HvsiEvaluator::GetCurrentPolicyValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 32));
}


// ==================== 0x14001c129: `HvsiEvaluator::Evaluate'::`1'::dtor$0 ====================
void __fastcall `HvsiEvaluator::Evaluate'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)(a2 + 305));
}


// ==================== 0x14001c13b: `HvsiEvaluator::Evaluate'::`1'::dtor$1 ====================
void __fastcall `HvsiEvaluator::Evaluate'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HvsiAppSettings::~HvsiAppSettings((HvsiAppSettings *)(a2 + 464));
}


// ==================== 0x14001c14d: `HvsiEvaluator::Evaluate'::`1'::dtor$2 ====================
void __fastcall `HvsiEvaluator::Evaluate'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 576));
}


// ==================== 0x14001c15f: `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$0 ====================
HRESULT __fastcall `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 208));
}


// ==================== 0x14001c171: `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$1 ====================
void __fastcall `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x14001c183: `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$3 ====================
void __fastcall `HvsiEvaluator::GetProviderSetPolicyValue'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)(a2 + 32));
}


// ==================== 0x14001c195: `ATL::CComCriticalSection::Init'::`1'::filt$0 ====================
_BOOL8 __fastcall `ATL::CComCriticalSection::Init'::`1'::filt$0(_DWORD **a1)
{
  return **a1 == -1073741801;
}


// ==================== 0x14001c1bb: `HvsiEvaluator::MergePolicy'::`1'::dtor$0 ====================
void __fastcall `HvsiEvaluator::MergePolicy'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void * &),&private: static long HvsiEvaluator::StopConfigManagerService(void * &),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void * &),&private: static long HvsiEvaluator::StopConfigManagerService(void * &),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, long (*)(void * &), &private: static long HvsiEvaluator::StopConfigManagerService(void * &), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x14001c1cd: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x14001c232: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x14001c256: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x14001c268: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x14001c27a: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 272));
}


// ==================== 0x14001c28c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x14001c2f5: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x14001c368: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x14001c3c0: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x14001c429: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x14001c49c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x14001c50f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x14001c55b: `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$0 ====================
void __fastcall `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  PolicyManagerScopeData::~PolicyManagerScopeData((PolicyManagerScopeData *)(a2 + 80));
}


// ==================== 0x14001c56d: `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$1 ====================
HRESULT __fastcall `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$1(__int64 a1, VARIANTARG *a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>(a2 + 2);
}


// ==================== 0x14001c57f: `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$2 ====================
void __fastcall `HvsiEvaluator::UpdateCSPProviderSetValue'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 272));
}


// ==================== 0x14001c591: `HvsiAppSettings::EnableCentennialAppSettingsMirroring'::`1'::catch$0 ====================
__int64 __fastcall `HvsiAppSettings::EnableCentennialAppSettingsMirroring'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x3A,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x14001c5c6: `HvsiAppSettings::EnableUev'::`1'::dtor$0 ====================
void __fastcall `HvsiAppSettings::EnableUev'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 144));
}


// ==================== 0x14001c5d8: `HvsiAppSettings::EnableUev'::`1'::dtor$1 ====================
void __fastcall `HvsiAppSettings::EnableUev'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 152));
}


// ==================== 0x14001c5ea: `HvsiAppSettings::EnableUev'::`1'::dtor$2 ====================
void __fastcall `HvsiAppSettings::EnableUev'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 128));
}


// ==================== 0x14001c5fc: `HvsiAppSettings::EnableUev'::`1'::dtor$3 ====================
void __fastcall `HvsiAppSettings::EnableUev'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 136));
}


// ==================== 0x14001c60e: `HvsiAppSettings::Initialize'::`1'::dtor$0 ====================
void __fastcall `HvsiAppSettings::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 96));
}


// ==================== 0x14001c620: `HvsiAppSettings::Initialize'::`1'::catch$7 ====================
__int64 __fastcall `HvsiAppSettings::Initialize'::`1'::catch$7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x61,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x14001c655: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$0 ====================
void __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 184));
}


// ==================== 0x14001c667: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$1 ====================
void __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x14001c679: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$2 ====================
void __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 160));
}


// ==================== 0x14001c68b: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$3 ====================
void __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 168));
}


// ==================== 0x14001c69d: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$4 ====================
void __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 176));
}


// ==================== 0x14001c6af: `HvsiAppSettings::IsUevEnabled'::`1'::dtor$5 ====================
HRESULT __fastcall `HvsiAppSettings::IsUevEnabled'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 88));
}


// ==================== 0x14001c6c1: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$0 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 112));
}


// ==================== 0x14001c6d3: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$1 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 104));
}


// ==================== 0x14001c6e5: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$2 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 80));
}


// ==================== 0x14001c6f7: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$3 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 88));
}


// ==================== 0x14001c709: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$4 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IWbemClassObject>::~ComPtr<IWbemClassObject>((Microsoft::WRL::ComPtr<IWbemClassObject> *)(a2 + 96));
}


// ==================== 0x14001c71b: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$5 ====================
void __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<unsigned short const *>::~vector<unsigned short const *>((std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)(a2 + 160));
}


// ==================== 0x14001c72d: `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$6 ====================
HRESULT __fastcall `HvsiAppSettings::RegisterCentennialOfficeTemplates'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 128));
}


// ==================== 0x14001c73f: `wil::make_bstr'::`1'::dtor$0 ====================
void __fastcall `wil::make_bstr'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 64));
  }
}


// ==================== 0x14001c76c: wmain$dtor$0 ====================
void __fastcall wmain$dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore::~HvsiCspStore((Microsoft::Windows::Internal::Security::HVSI::HvsiCspStore *)(a2 + 32));
}


// ==================== 0x14001c830: `dynamic atexit destructor for 'g_hvsiLock'' ====================
void `dynamic atexit destructor for 'g_hvsiLock''()
{
  DeleteCriticalSection(&stru_140028060);
}

