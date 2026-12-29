// Binary: HvsiSettingsWorker.exe
// Group:  HvsiSettingsWorker.c
// Functions: 559

// ==================== 0x140001130: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapSz<unsigned short> *a6)
{
  _WORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-58h] BYREF
  const struct _tlgWrapperByVal<8> *v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+58h] [rbp-30h]
  _WORD *v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v6 = *(_WORD **)a6;
  if ( *(_QWORD *)a6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &unk_14001D1FC;
    v8 = 2;
  }
  v14 = v8;
  v11 = a5;
  v13 = v6;
  v15 = 0;
  v12 = 8;
  return tlgWriteTransfer_EventWriteTransfer(&dword_140024000, a2, 0, 0, 4, v10);
}


// ==================== 0x1400011e0: `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_'' ====================
int `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_'');
}


// ==================== 0x140001200: `dynamic initializer for 'Microsoft::WRL::Module<1,COutOfProcModule>::isInitialized'' ====================
BOOL `dynamic initializer for 'Microsoft::WRL::Module<1,COutOfProcModule>::isInitialized''()
{
  BOOL result; // eax

  result = InitOnceExecuteOnce(
             &Microsoft::WRL::Details::OutOfProcModuleBase<COutOfProcModule>::initOnceOutOfProc_,
             <lambda_bbda008cc4539e0f278b2ed25ef994aa>::<lambda_invoker_cdecl>,
             nullptr,
             nullptr);
  byte_140024DD8 = 1;
  Microsoft::WRL::Module<1,COutOfProcModule>::isInitialized = true;
  return result;
}


// ==================== 0x140001360: `dynamic initializer for 'SettingsWorkerProcess::mSystemCookie'' ====================
void `dynamic initializer for 'SettingsWorkerProcess::mSystemCookie''()
{
  SettingsWorkerProcess::mSystemCookie = GUID_NULL;
}


// ==================== 0x140001380: `dynamic initializer for 'SettingsWorkerProcess::mTelemetryId'' ====================
void `dynamic initializer for 'SettingsWorkerProcess::mTelemetryId''()
{
  SettingsWorkerProcess::mTelemetryId = GUID_NULL;
}


// ==================== 0x1400013a0: `dynamic initializer for 'gContainerProviderObjects'' ====================
int `dynamic initializer for 'gContainerProviderObjects''()
{
  _QWORD *v0; // rax

  v0 = operator new(0x48u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_140024E18 = v0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'gContainerProviderObjects'');
}


// ==================== 0x1400013e0: `dynamic initializer for 'gSystemCookieFromHost'' ====================
void `dynamic initializer for 'gSystemCookieFromHost''()
{
  xmmword_140024E28 = (__int128)GUID_NULL;
}


// ==================== 0x140001400: `dynamic initializer for 'CHvsiUserHive::sHiveLock'' ====================
int `dynamic initializer for 'CHvsiUserHive::sHiveLock''()
{
  _Mtx_init_in_situ((_Mtx_t)&CHvsiUserHive::sHiveLock, 2);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'CHvsiUserHive::sHiveLock'');
}


// ==================== 0x140001440: `dynamic initializer for 'g_hostMessageNotificationMap'' ====================
int `dynamic initializer for 'g_hostMessageNotificationMap''()
{
  _QWORD *v0; // rax

  v0 = operator new(0x38u);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  g_hostMessageNotificationMap = v0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_hostMessageNotificationMap'');
}


// ==================== 0x140001480: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1400014a4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400014b4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400014d0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001500: pre_c_initialization ====================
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
  JUMPOUT(0x1400015A0LL);
}


// ==================== 0x1400015b0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x1400015d0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x1400015f0: __scrt_common_main_seh ====================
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
  unsigned __int16 **v11; // rbx
  int *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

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
  get_initial_wide_environment();
  v11 = *_p___wargv();
  v12 = _p___argc();
  v0 = wmain(*v12, v11);
  if ( (unsigned __int8)_scrt_is_managed_app(v13) == 0 )
LABEL_20:
    o_exit_0(v0);
  if ( v2 == 0 )
    o__cexit_0(v14);
  LOBYTE(v14) = 1;
  _scrt_uninitialize_crt(v14, 0);
  return v0;
}


// ==================== 0x140001780: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x1400017d4: ??3@YAXPEAXAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block, const std::nothrow_t *a2)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1400017e0: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x140001850: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1400018b8: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1400018f8: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_1400245B1 = 1;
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


// ==================== 0x140001938: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_1400245B0 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1400019C2LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_140024598._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_140024598._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_140024598) != 0 )
    {
      return 0;
    }
    byte_1400245B0 = 1;
  }
  return 1;
}


// ==================== 0x1400019cc: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x140001a6c: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x140001a98: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_1400245B1 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x140001ac8: _onexit ====================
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


// ==================== 0x140001b08: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140001b28: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x140001c24: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x140001c30: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x140001c3c: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140001c48: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x140001c5c: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x140001c7c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140001ca0: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140001cb0: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140001cc0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140001cd0: __scrt_fastfail ====================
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


// ==================== 0x140001e38: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140001e44: __scrt_is_managed_app ====================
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


// ==================== 0x140001e9c: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140001eb0: __scrt_unhandled_exception_filter ====================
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
      JUMPOUT(0x140001F0ALL);
    }
  }
  return 0;
}


// ==================== 0x140001fa8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1400020c8: capture_previous_context ====================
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


// ==================== 0x140002154: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140002160: __isa_available_init ====================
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


// ==================== 0x140002314: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x140002328: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x14000234c: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1400023bc: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1400023e2: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1400023ee: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1400023fa: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x140002406: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x140002412: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x14000241e: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x14000242a: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x140002436: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140002442: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x14000244e: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x14000245a: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x140002466: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x140002472: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x14000247e: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x14000248a: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x140002496: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x1400024a2: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x1400024ae: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x1400024ba: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x1400024c6: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1400024d2: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x1400024de: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1400024f0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1400024fc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x140002508: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x140002514: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002520: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x14000252c: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x140002538: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140002544: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x140002550: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x14000255c: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x140002574: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x140002580: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x140002598: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1400025a4: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x1400025b0: _vsnwprintf ====================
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


// ==================== 0x140002628: __std_init_once_link_alternate_names_and_abort ====================
void __noreturn _std_init_once_link_alternate_names_and_abort()
{
  abort();
}


// ==================== 0x140002650: __scrt_initialize_thread_safe_statics ====================
__int64 _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  FARPROC ProcAddress; // rdi
  FARPROC v2; // rax

  InitializeCriticalSectionAndSpinCount(&CriticalSection, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( ModuleHandleW == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( ModuleHandleW == nullptr )
      goto LABEL_9;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "SleepConditionVariableCS");
  v2 = GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress != nullptr && v2 != nullptr )
  {
    qword_140024B90 = (__int64)ProcAddress;
    qword_140024B98 = (__int64)v2;
    goto LABEL_7;
  }
  hHandle = CreateEventW(nullptr, true, false, nullptr);
  if ( hHandle == nullptr )
  {
LABEL_9:
    _scrt_fastfail(7u);
    JUMPOUT(0x14000271FLL);
  }
LABEL_7:
  if ( _scrt_initialize_onexit_tables(0) == 0 )
    goto LABEL_9;
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}


// ==================== 0x140002730: __scrt_uninitialize_thread_safe_statics ====================
void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&CriticalSection);
  if ( hHandle != nullptr )
    CloseHandle(hHandle);
}


// ==================== 0x140002760: _Init_thread_abort ====================
__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}


// ==================== 0x140002798: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&CriticalSection);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}


// ==================== 0x140002800: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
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
  LeaveCriticalSection(&CriticalSection);
}


// ==================== 0x140002868: _Init_thread_notify ====================
int Init_thread_notify()
{
  if ( qword_140024B98 != nullptr )
    return qword_140024B98(&unk_140024B58);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}


// ==================== 0x1400028b0: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( qword_140024B90 != nullptr )
  {
    qword_140024B90(&unk_140024B58, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, false);
    EnterCriticalSection(&CriticalSection);
  }
}


// ==================== 0x140002920: ?<lambda_invoker_cdecl>@<lambda_bbda008cc4539e0f278b2ed25ef994aa>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z ====================
__int64 __fastcall <lambda_bbda008cc4539e0f278b2ed25ef994aa>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  qword_140024DC8 = 0;
  dword_140024DD0 = 0;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_;
  Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_ = &COutOfProcModule::`vftable';
  byte_140024DD8 = 1;
  CoAddRefServerProcess();
  return 1;
}


// ==================== 0x140002980: ??$ActivationFactoryCallback@$01@Details@WRL@Microsoft@@YAJPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::ActivationFactoryCallback<2>(
        HSTRING string,
        const struct Microsoft::WRL::Details::CreatorMap *a2,
        struct IActivationFactory **a3)
{
  Microsoft::WRL::Details *v5; // rsi
  PCWSTR StringRawBuffer; // r15
  const _GUID **v7; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  unsigned int *v12; // r8
  int v13; // edx
  unsigned int v14; // ebx
  IUnknown **v16; // [rsp+28h] [rbp-70h]
  BOOL hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+34h] [rbp-64h] BYREF
  wchar_t v19[19]; // [rsp+38h] [rbp-60h] BYREF

  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a2 = 0;
  hasEmbedNull = false;
  if ( WindowsIsStringEmpty(string) || WindowsStringHasEmbeddedNull(string, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    wcscpy(v19, L"activatibleClassId");
    v14 = 0x80070057;
    RoOriginateErrorW(2147942487LL, 18, v19);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, nullptr);
    v7 = (const _GUID **)((*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v5 + 40LL))(v5) + 8);
    v8 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v5 + 48LL))(v5);
    if ( (unsigned __int64)v7 >= v8 )
    {
LABEL_11:
      v14 = 0x80040111;
      RoOriginateError(2147746065LL, string);
    }
    else
    {
      while ( 1 )
      {
        if ( *v7 != nullptr )
        {
          v9 = (*(__int64 (**)(void))(*v7)->Data4)();
          v10 = (unsigned __int16 *)StringRawBuffer;
          v11 = v9 - (_QWORD)StringRawBuffer;
          do
          {
            v12 = (unsigned int *)*(unsigned __int16 *)((char *)v10 + v11);
            v13 = *v10 - (_DWORD)v12;
            if ( v13 != 0 )
              break;
            ++v10;
          }
          while ( (_DWORD)v12 != 0 );
          if ( v13 == 0 )
            break;
        }
        if ( (unsigned __int64)++v7 >= v8 )
          goto LABEL_11;
      }
      v18 = 2;
      return (unsigned int)Microsoft::WRL::Details::GetCacheEntry(
                             v5,
                             (Microsoft::WRL::Details::ModuleBase *)&v18,
                             v12,
                             *v7,
                             a2,
                             v16);
    }
  }
  return v14;
}


// ==================== 0x140002b18: ??$RegisterObjects@$01@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBG@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RegisterObjects<2>(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned int v8; // ebp
  _QWORD *v9; // r14
  _QWORD *v10; // rdx
  int v11; // ecx
  void *v12; // rsi
  unsigned __int64 v13; // rax
  _QWORD *v14; // r12
  unsigned __int64 v15; // rax
  void *v16; // rax
  const std::nothrow_t *v17; // rdx
  void *v18; // rcx
  __int64 v19; // rbx
  _QWORD *v20; // rsi
  __int64 (__fastcall **v21)(Microsoft::WRL::Details::ModuleBase **, _QWORD, GUID *, __int64 *); // rax
  _QWORD *v22; // rsi
  const std::nothrow_t *v23; // rdx
  const std::nothrow_t *v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbp
  unsigned int v27; // edx
  unsigned __int64 v28; // rbx
  _QWORD *v29; // r8
  int v30; // ecx
  unsigned __int64 v31; // rax
  const std::nothrow_t *v32; // rdx
  _QWORD *v33; // r14
  __int64 v34; // rsi
  unsigned __int64 v35; // rdi
  void *v37; // [rsp+90h] [rbp+8h]
  Microsoft::WRL::Details::ModuleBase *v38; // [rsp+98h] [rbp+10h] BYREF
  void *v39; // [rsp+A0h] [rbp+18h]
  __int64 v40; // [rsp+A8h] [rbp+20h] BYREF

  v38 = a2;
  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *, const unsigned __int16 *))(*(_QWORD *)this + 32LL))(
         this,
         a2,
         a3);
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 40LL))(this);
  v7 = v6;
  v8 = 0;
  v9 = (_QWORD *)(v5 + 8);
  v10 = v9;
  if ( (unsigned __int64)v9 >= v6 )
    goto LABEL_34;
  do
  {
    v11 = v8++;
    if ( *v10 == 0 )
      v8 = v11;
    ++v10;
  }
  while ( (unsigned __int64)v10 < v6 );
  if ( v8 == 0 )
    goto LABEL_34;
  v12 = operator new[](4LL * v8, (const std::nothrow_t *)&std::nothrow);
  v37 = v12;
  v13 = 8LL * v8;
  if ( !is_mul_ok(v8, 8u) )
    v13 = -1;
  v14 = operator new[](v13, (const std::nothrow_t *)&std::nothrow);
  v15 = 16LL * v8;
  if ( !is_mul_ok(v8, 0x10u) )
    v15 = -1;
  v16 = operator new[](v15, (const std::nothrow_t *)&std::nothrow);
  v18 = v16;
  v39 = v16;
  if ( v12 != nullptr && v14 != nullptr && v16 != nullptr )
  {
    v19 = 0;
    v20 = v9;
    do
    {
      if ( v4 < 0 )
      {
        v12 = v37;
        goto LABEL_28;
      }
      v21 = (__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase **, _QWORD, GUID *, __int64 *))*v20;
      if ( *v20 != 0 )
      {
        LODWORD(v38) = 2;
        v40 = 0;
        v4 = (*v21)(&v38, v21, &GUID_00000001_0000_0000_c000_000000000046, &v40);
        if ( v4 < 0 )
        {
          v18 = v39;
        }
        else
        {
          v14[v19] = v40;
          v17 = *(const std::nothrow_t **)(*v20 + 8LL);
          v18 = v39;
          *((__m128i *)v39 + (unsigned int)v19) = *(__m128i *)v17;
          v19 = (unsigned int)(v19 + 1);
        }
      }
      ++v20;
    }
    while ( (unsigned __int64)v20 < v7 );
    v12 = v37;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, _QWORD, void *, _QWORD *, void *, unsigned int))(*(_QWORD *)this + 80LL))(
             this,
             0,
             v18,
             v14,
             v37,
             v8);
      if ( v4 >= 0 )
      {
        v19 = 0;
        do
        {
          if ( *v9 != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(*v9 + 24LL) + 8LL) = *((_DWORD *)v37 + v19);
            v19 = (unsigned int)(v19 + 1);
          }
          ++v9;
        }
        while ( (unsigned __int64)v9 < v7 );
      }
    }
LABEL_28:
    if ( (_DWORD)v19 != 0 )
    {
      v22 = v14;
      do
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 16LL))(*v22);
        ++v22;
        --v19;
      }
      while ( v19 != 0 );
      v12 = v37;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  operator delete(v12, v17);
  operator delete(v39, v23);
  operator delete(v14, v24);
  if ( v4 >= 0 )
  {
LABEL_34:
    v25 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, _QWORD *))(*(_QWORD *)this + 48LL))(this, v10);
    v26 = v25;
    v27 = 0;
    v28 = v7 + 8;
    v29 = (_QWORD *)(v7 + 8);
    if ( v7 + 8 < v25 )
    {
      do
      {
        v30 = v27++;
        if ( *v29 == 0 )
          v27 = v30;
        ++v29;
      }
      while ( (unsigned __int64)v29 < v25 );
      if ( v27 != 0 )
      {
        v31 = 8LL * v27;
        if ( !is_mul_ok(v27, 8u) )
          v31 = -1;
        v33 = operator new[](v31, (const std::nothrow_t *)&std::nothrow);
        if ( v33 != nullptr )
        {
          v38 = nullptr;
          v34 = 0;
          v35 = v7 + 8;
          do
          {
            if ( *(_QWORD *)v35 != 0 )
            {
              v33[v34] = (*(__int64 (**)(void))(*(_QWORD *)v35 + 8LL))();
              v34 = (unsigned int)(v34 + 1);
            }
            v35 += 8LL;
          }
          while ( v35 < v26 );
          v4 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, _QWORD, _QWORD *, Microsoft::WRL::Details::ModuleBase **, _DWORD))(*(_QWORD *)this + 64LL))(
                 this,
                 0,
                 v33,
                 &v38,
                 v34);
          if ( v4 >= 0 )
          {
            do
            {
              if ( *(_QWORD *)v28 != 0 )
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 24LL) + 8LL) = v38;
              v28 += 8LL;
            }
            while ( v28 < v26 );
          }
        }
        else
        {
          v4 = -2147024882;
        }
        operator delete(v33, v32);
      }
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x140002e60: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140002e6c: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140002eb4: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140002eec: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140002f18: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x140002f9c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x140003068: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1400030c0: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003124: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003188: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x1400031e4: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003478: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25, (int)a7);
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
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v23, v19);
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


// ==================== 0x14000373c: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1400039fc: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003b20: ??$TraceFailureFromSettingsProvider@VHvsiSettingsTraceLoggingProvider@@@@YAXAEBUFailureInfo@wil@@@Z ====================
void __fastcall TraceFailureFromSettingsProvider<HvsiSettingsTraceLoggingProvider>(const struct wil::FailureInfo *a1)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v2; // r9
  const unsigned __int16 *v3; // r10
  _WORD *v4; // r11
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // [rsp+38h] [rbp-69h] BYREF
  int v21; // [rsp+3Ch] [rbp-65h] BYREF
  _BYTE v22[32]; // [rsp+48h] [rbp-59h] BYREF
  int *v23; // [rsp+68h] [rbp-39h]
  __int64 v24; // [rsp+70h] [rbp-31h]
  const unsigned __int16 *v25; // [rsp+78h] [rbp-29h]
  int v26; // [rsp+80h] [rbp-21h]
  int v27; // [rsp+84h] [rbp-1Dh]
  int *v28; // [rsp+88h] [rbp-19h]
  __int64 v29; // [rsp+90h] [rbp-11h]
  const unsigned __int16 *v30; // [rsp+98h] [rbp-9h]
  int v31; // [rsp+A0h] [rbp-1h]
  int v32; // [rsp+A4h] [rbp+3h]
  _WORD *v33; // [rsp+A8h] [rbp+7h]
  int v34; // [rsp+B0h] [rbp+Fh]
  int v35; // [rsp+B4h] [rbp+13h]
  const unsigned __int16 *v36; // [rsp+B8h] [rbp+17h]
  int v37; // [rsp+C0h] [rbp+1Fh]
  int v38; // [rsp+C4h] [rbp+23h]
  const unsigned __int16 *v39; // [rsp+C8h] [rbp+27h]
  int v40; // [rsp+D0h] [rbp+2Fh]
  int v41; // [rsp+D4h] [rbp+33h]
  const unsigned __int16 *v42; // [rsp+D8h] [rbp+37h]
  int v43; // [rsp+E0h] [rbp+3Fh]
  int v44; // [rsp+E4h] [rbp+43h]

  if ( (unsigned int)dword_140024000 > 5
    && (qword_140024010 & 0x400000000000LL) != 0
    && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
  {
    v1 = *((const unsigned __int16 **)a1 + 5);
    v2 = *((const unsigned __int16 **)a1 + 16);
    v3 = *((const unsigned __int16 **)a1 + 9);
    v4 = *((_WORD **)a1 + 3);
    v5 = *((const unsigned __int16 **)a1 + 6);
    v6 = *((const unsigned __int16 **)a1 + 7);
    v20 = *((_DWORD *)a1 + 16);
    v7 = *((_DWORD *)a1 + 2);
    v8 = -1;
    v21 = v7;
    if ( v1 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( *((_BYTE *)v1 + v9) != 0 );
      v10 = v9 + 1;
    }
    else
    {
      v1 = &word_14001D1F8;
      v10 = 1;
    }
    v42 = v1;
    v43 = v10;
    v44 = 0;
    if ( v2 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( *((_BYTE *)v2 + v11) != 0 );
      v12 = v11 + 1;
    }
    else
    {
      v2 = &word_14001D1F8;
      v12 = 1;
    }
    v39 = v2;
    v40 = v12;
    v41 = 0;
    if ( v3 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( *((_BYTE *)v3 + v13) != 0 );
      v14 = v13 + 1;
    }
    else
    {
      v3 = &word_14001D1F8;
      v14 = 1;
    }
    v36 = v3;
    v37 = v14;
    v38 = 0;
    if ( v4 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( v4[v15] != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v4 = &unk_14001D1FC;
      v16 = 2;
    }
    v33 = v4;
    v34 = v16;
    v35 = 0;
    if ( v5 != nullptr )
    {
      v17 = -1;
      do
        ++v17;
      while ( *((_BYTE *)v5 + v17) != 0 );
      v18 = v17 + 1;
    }
    else
    {
      v5 = &word_14001D1F8;
      v18 = 1;
    }
    v31 = v18;
    v28 = &v20;
    v30 = v5;
    v32 = 0;
    v29 = 4;
    if ( v6 != nullptr )
    {
      do
        ++v8;
      while ( *((_BYTE *)v6 + v8) != 0 );
      v19 = v8 + 1;
    }
    else
    {
      v6 = &word_14001D1F8;
      v19 = 1;
    }
    v26 = v19;
    v23 = &v21;
    v25 = v6;
    v27 = 0;
    v24 = 4;
    tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001EF39, 0, 0, 10, v22);
  }
}


// ==================== 0x140003d24: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x140003dac: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x1400044fc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rdi
  int ValueInternal; // eax
  unsigned int v14; // esi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v19; // rcx
  unsigned int v20; // r8d
  const char *v21; // r9
  unsigned int v22; // r8d
  const char *v23; // r9
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  int v30; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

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
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xC37, v10, v11);
    v12 = v6;
  }
  v33 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v33, (bool *)v11);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v30);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v31);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v33);
  if ( 4 * v33 != 0 )
  {
    *a2 = v19;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_14;
  }
  v24 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
          Name,
          &hHandle,
          a2);
  v25 = v24;
  if ( v24 >= 0 )
  {
LABEL_14:
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v20, v21);
    if ( hHandle != nullptr && !CloseHandle(hHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v22, v23);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)(unsigned int)v24, 120);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( hHandle != nullptr && !CloseHandle(hHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x1400047f0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x140004810: ?DecrementObjectCount@?$Module@$00VCOutOfProcModule@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,COutOfProcModule>::DecrementObjectCount(
        Microsoft::WRL::Module<1, class COutOfProcModule> *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x140004830: ?DecrementObjectCount@COutOfProcModule@@UEAAKXZ ====================
__int64 __fastcall COutOfProcModule::DecrementObjectCount(COutOfProcModule *this)
{
  unsigned __int32 v1; // ebx
  __int64 v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( v1 == 0 )
  {
    v2 = *((_QWORD *)this + 1);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return v1;
}


// ==================== 0x140004868: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1400048a0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x140004920: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x140004948: ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *a5)
{
  const struct Microsoft::WRL::Details::CreatorMap *v8; // r14
  RTL_SRWLOCK *v9; // rbx
  void *v10; // rcx
  unsigned int v11; // edi
  __int64 result; // rax
  PVOID v13; // rbx
  RTL_SRWLOCK *v14; // rsi
  void *v15; // rcx
  PVOID Ptr; // [rsp+60h] [rbp+18h] BYREF

  v8 = a5;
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
      v11 = (**(__int64 (__fastcall ***)(PVOID, GUID *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
              Ptr,
              &GUID_00000035_0000_0000_c000_000000000046,
              v8);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      return v11;
    }
    if ( v9 != nullptr )
      ReleaseSRWLockShared(v9);
  }
  result = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, const _GUID *, GUID *, PVOID *))&a4->Data1)(
             a2,
             a4,
             &GUID_00000035_0000_0000_c000_000000000046,
             &Ptr);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_17;
    v13 = nullptr;
    v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockExclusive(v14);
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
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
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
    *(_QWORD *)v8 = v13;
    return 0;
  }
  return result;
}


// ==================== 0x140004b10: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x140004c90: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x140004cd4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_14001D1F8;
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


// ==================== 0x140004fa0: ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentryfirst;
}


// ==================== 0x140004fb0: ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrylast;
}


// ==================== 0x140004fc0: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x14000502c: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x140005090: ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ ====================
_RTL_SRWLOCK *__fastcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (_RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}


// ==================== 0x1400050a0: ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
}


// ==================== 0x1400050b0: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x140005200: ?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z ====================
void *__fastcall std::_Ref_count_base::_Get_deleter(std::_Ref_count_base *this, const type_info *a2)
{
  return nullptr;
}


// ==================== 0x140005210: ?GetObjectCount@COutOfProcModule@@UEBAKXZ ====================
__int64 __fastcall COutOfProcModule::GetObjectCount(COutOfProcModule *this)
{
  return *((unsigned int *)this + 4);
}


// ==================== 0x140005220: ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}


// ==================== 0x140005230: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x140005328: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x1400053f4: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x14000557c: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x140005750: ?IncrementObjectCount@?$Module@$00VCOutOfProcModule@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,COutOfProcModule>::IncrementObjectCount(
        Microsoft::WRL::Module<1, COutOfProcModule> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x140005770: ?IncrementObjectCount@COutOfProcModule@@UEAAKXZ ====================
__int64 __fastcall COutOfProcModule::IncrementObjectCount(COutOfProcModule *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}


// ==================== 0x140005784: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x140005a9c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x140005b1c: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(this, a2, a3, nullptr, nullptr, retaddr, v6);
  return v4;
}


// ==================== 0x140005b50: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  _DWORD *v8; // rbx
  WCHAR *v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 i; // rdx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  LONG v15; // r8d
  unsigned __int64 v16; // r14
  LONG v17; // esi
  wil::details *v18; // rcx
  HANDLE Semaphore; // rdi
  signed int LastErrorFailHr; // eax
  unsigned __int64 v21; // rdx
  unsigned int v22; // edi
  __int64 v23; // rdx
  LONG v24; // r8d
  wil::details *v25; // rcx
  HANDLE v26; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v29; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v33; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v8 = (_DWORD *)v6;
  if ( v6 != 0 )
  {
    v33 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v9 = Name;
    v10 = v6 >> 2;
    v11 = a1 - (_QWORD)Name;
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v13 = *(WCHAR *)((char *)v9 + v11);
      if ( v13 == 0 )
        break;
      *v9++ = v13;
    }
    v14 = v9 - 1;
    if ( i != 0 )
      v14 = v9;
    *v14 = 0;
    StringCchCatW(Name, i, L"_p0");
    v15 = 1;
    v16 = v10 >> 31;
    v17 = v10 & 0x7FFFFFFF;
    if ( v17 != 0 )
      v15 = v17;
    Semaphore = CreateSemaphoreExW(nullptr, v17, v15, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33,
        Semaphore);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v18);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 136;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"wil",
          (const char *)(unsigned int)LastErrorFailHr,
          dwFlagsa);
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)v22, dwFlagsb);
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
        return v22;
      }
    }
    StringCchCatW(Name, v21, L"h");
    v24 = 1;
    if ( (_DWORD)v16 != 0 )
      v24 = v16;
    v26 = CreateSemaphoreExW(nullptr, v16, v24, Name, 0, 0x1F0003u);
    if ( v26 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33.m128i_u64[1],
        v26);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v25);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 141;
        goto LABEL_20;
      }
    }
    *v8 = 1;
    *((_QWORD *)v8 + 1) = *a2;
    v29 = v33.m128i_i64[0];
    *a2 = 0;
    *((_OWORD *)v8 + 1) = __PAIR128__(v33.m128i_u64[1], v29);
    v33 = 0u;
    memset_0((char *)v8 + 34, 0, 0x56u);
    *((_WORD *)v8 + 16) = 88;
    v8[9] = 1;
    memset_0(v8 + 10, 0, 0x50u);
    *a3 = v8;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}


// ==================== 0x140005e20: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x140005f40: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x140006000: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x14000604c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x140006070: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x140006084: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1400060a4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1400060d0: ?RegisterWinRTObject@?$Module@$00VCOutOfProcModule@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU_RO_REGISTRATION_COOKIE@@I@Z ====================
__int64 __fastcall Microsoft::WRL::Module<1,COutOfProcModule>::RegisterWinRTObject(
        Microsoft::WRL::Module<1, COutOfProcModule> *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        struct _RO_REGISTRATION_COOKIE **a4)
{
  RoOriginateError(2147500033LL, 0);
  return 2147500033LL;
}


// ==================== 0x140006100: ?RegisterCOMObject@?$Module@$01VCOutOfProcModule@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z ====================
__int64 __fastcall Microsoft::WRL::Module<2,COutOfProcModule>::RegisterCOMObject(
        Microsoft::WRL::Module<2, COutOfProcModule> *this,
        const unsigned __int16 *a2,
        _GUID *a3,
        LPUNKNOWN *a4,
        unsigned int *a5,
        unsigned int a6)
{
  DWORD *v6; // rdi
  HRESULT v7; // ebx
  __int64 v8; // rsi
  HRESULT v11; // eax

  v6 = a5;
  v7 = 0;
  v8 = 0;
  if ( a6 != 0 )
  {
    while ( v7 >= 0 )
    {
      v11 = CoRegisterClassObject(&a3[(unsigned int)v8], *a4, 4u, 5u, &a5[v8]);
      v8 = (unsigned int)(v8 + 1);
      ++a4;
      v7 = v11;
      if ( (unsigned int)v8 >= a6 )
      {
        if ( v11 < 0 )
          break;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    v7 = CoResumeClassObjects();
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( (_DWORD)v8 != 0 )
  {
    do
    {
      CoRevokeClassObject(*v6);
      *v6++ = 0;
      --v8;
    }
    while ( v8 != 0 );
  }
  return (unsigned int)v7;
}


// ==================== 0x1400061d0: ?RegisterWinRTObject@?$Module@$01VCOutOfProcModule@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU_RO_REGISTRATION_COOKIE@@I@Z ====================
__int64 __fastcall Microsoft::WRL::Module<2,COutOfProcModule>::RegisterWinRTObject(
        Microsoft::WRL::Module<2, COutOfProcModule> *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        struct _RO_REGISTRATION_COOKIE **a4,
        unsigned int a5)
{
  _BYTE *v7; // rbp
  unsigned __int64 v8; // rax
  HSTRING *v9; // rax
  const std::nothrow_t *v10; // rdx
  HSTRING *v11; // r14
  int v12; // ebx
  __int64 v13; // rdi
  signed __int64 v14; // r15
  __int64 v15; // rdx
  const WCHAR *v16; // rcx
  HRESULT String; // eax
  HSTRING *v18; // rsi
  const std::nothrow_t *v19; // rdx

  v7 = operator new[](8LL * a5, (const std::nothrow_t *)&std::nothrow);
  v8 = 8LL * a5;
  if ( !is_mul_ok(a5, 8u) )
    v8 = -1;
  v9 = (HSTRING *)operator new[](v8, (const std::nothrow_t *)&std::nothrow);
  v11 = v9;
  v12 = 0;
  if ( v7 != nullptr && v9 != nullptr )
  {
    v13 = 0;
    if ( a5 != 0 )
    {
      v14 = v7 - (_BYTE *)a3;
      while ( v12 >= 0 )
      {
        v15 = -1;
        *(const unsigned __int16 **)((char *)a3 + v14) = (const unsigned __int16 *)Microsoft::WRL::Details::ActivationFactoryCallback<2>;
        v16 = *a3;
        do
          ++v15;
        while ( v16[v15] != 0 );
        String = WindowsCreateString(v16, v15, &v11[v13]);
        v13 = (unsigned int)(v13 + 1);
        ++a3;
        v12 = String;
        if ( (unsigned int)v13 >= a5 )
        {
          if ( String < 0 )
            break;
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_12:
      v12 = RoRegisterActivationFactories(v11, v7, a5, a4);
    }
    if ( (_DWORD)v13 != 0 )
    {
      v18 = v11;
      do
      {
        WindowsDeleteString(*v18++);
        --v13;
      }
      while ( v13 != 0 );
    }
  }
  else
  {
    v12 = -2147024882;
  }
  operator delete(v7, v10);
  operator delete(v11, v19);
  return (unsigned int)v12;
}


// ==================== 0x140006324: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  __int64 v4; // r8
  const char *v5; // r9
  DWORD LastError; // ebp
  unsigned int v7; // r8d
  const char *v8; // r9
  void *v9; // rcx
  unsigned int v10; // r8d
  const char *v11; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v13; // r8d
  const char *v14; // r9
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
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xC37, v4, v5);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v13, v14);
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
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v7, v8);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v9 = *((void **)this + 1);
      if ( v9 != nullptr && !CloseHandle(v9) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x1400064c0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1400065c0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1400065d4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1400065f4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x140006620: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x140006694: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x1400068a8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x140006dd8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x140006edc: ?StartWorkerListener@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 StartWorkerListener()
{
  HANDLE v0; // rax
  int LastError; // edi
  HANDLE Mutex; // rbx
  const char *v3; // r9
  char v4; // di
  Microsoft::WRL::Details::ModuleBase *v5; // rdx
  const unsigned __int16 *v6; // r8
  int v7; // eax
  const GUID *v8; // rdx
  int started; // eax
  unsigned int v10; // esi
  int v11; // eax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( dword_140024DF0 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_140024DF0);
    if ( dword_140024DF0 == -1 )
    {
      hObject = nullptr;
      atexit(`SettingsWorkerProcess::IsOriginalInstance'::`2'::`dynamic atexit destructor for 'mMutex'');
      Init_thread_footer(&dword_140024DF0);
    }
  }
  v0 = OpenMutexW(0x100001u, false, L"Global\\SettingsWorkerProcess");
  if ( v0 != nullptr )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      v0);
    LastError = -2147418113;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  Mutex = CreateMutexExW(nullptr, L"Global\\SettingsWorkerProcess", 0, 0x1F0001u);
  if ( Mutex != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Mutex);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x111,
                  (unsigned int)"windows\\hvsi\\settings\\common\\sharedlib\\settingsworkerprocess.cpp",
                  v3);
    if ( LastError < 0 )
      goto LABEL_16;
  }
  InitOnceExecuteOnce(
    &Microsoft::WRL::Details::OutOfProcModuleBase<COutOfProcModule>::initOnceOutOfProc_,
    (PINIT_ONCE_FN)<lambda_bbda008cc4539e0f278b2ed25ef994aa>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  v4 = 1;
  byte_140024DD8 = 1;
  v7 = Microsoft::WRL::Details::RegisterObjects<2>(
         (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_,
         v5,
         v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
      (const char *)(unsigned int)v7);
    v4 = 0;
  }
  v8 = &HV_GUID_LOOPBACK;
  if ( SettingsWorkerProcess::mTestExePath == nullptr )
    v8 = &HV_GUID_PARENT;
  started = StartHvSocketsServer(
              (int (*)(unsigned int, unsigned __int8 *))&HV_GUID_PARENT,
              v8,
              SettingsWorkerProcess::mIsSingleMode);
  v10 = started;
  if ( started >= 0 )
  {
    if ( v4 != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_
                                              + 96LL))(&Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55,
          (unsigned int)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
          (const char *)(unsigned int)v13,
          v14);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
      (const char *)(unsigned int)started);
    if ( v4 != 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_
                                              + 96LL))(&Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55,
          (unsigned int)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
          (const char *)(unsigned int)v11,
          v14);
    }
    return v10;
  }
}


// ==================== 0x140007130: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x1400071d8: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x14000724c: ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z ====================
bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  RTL_SRWLOCK *v7; // rdi
  void **v8; // rax
  void *v9; // rbp
  PVOID v10; // rax

  v3 = (char)a3;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
         this,
         a2)
     + 8;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
  if ( v5 >= v6 )
    return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  while ( *(_QWORD *)v5 == 0 )
  {
LABEL_12:
    v5 += 8LL;
    if ( v5 >= v6 )
      return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  }
  if ( (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0 || v3 != 0 )
  {
    if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) != 0 )
    {
      v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
      AcquireSRWLockExclusive(v7);
      v8 = *(void ***)(*(_QWORD *)v5 + 24LL);
      v9 = *v8;
      if ( *v8 != nullptr )
      {
        *v8 = nullptr;
        if ( v7 != nullptr )
          ReleaseSRWLockExclusive(v7);
        v10 = DecodePointer(v9);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else if ( v7 != nullptr )
      {
        ReleaseSRWLockExclusive(v7);
      }
    }
    goto LABEL_12;
  }
  return false;
}


// ==================== 0x140007390: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x1400073c0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1400073ec: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1400076e0: ?UnregisterCOMObject@?$Module@$01VCOutOfProcModule@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z ====================
HRESULT __fastcall Microsoft::WRL::Module<2,COutOfProcModule>::UnregisterCOMObject(
        Microsoft::WRL::Module<2, COutOfProcModule> *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int a4)
{
  HRESULT result; // eax
  unsigned int i; // edi

  result = 0;
  for ( i = 0; i < a4; ++a3 )
  {
    if ( result < 0 )
      break;
    if ( *a3 != 0 )
    {
      result = CoRevokeClassObject(*a3);
      if ( result >= 0 )
        *a3 = 0;
    }
    ++i;
  }
  return result;
}


// ==================== 0x140007740: ?UnregisterObjects@COutOfProcModule@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall COutOfProcModule::UnregisterObjects(COutOfProcModule *this)
{
  __int64 v2; // rcx
  int v3; // ebp
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r15
  unsigned int v7; // esi
  Microsoft::WRL::Details::ModuleBase *v8; // rbx
  Microsoft::WRL::Details::ModuleBase *v9; // rdx
  int v10; // ecx
  _DWORD *v11; // rax
  __int64 v12; // rdx
  _DWORD *v13; // r14
  __int64 v14; // r8
  Microsoft::WRL::Details::ModuleBase *v15; // rdx
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(v2 + 8) != 0 )
      (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1);
    *((_QWORD *)this + 1) = 0;
  }
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(COutOfProcModule *))(*(_QWORD *)this + 32LL))(this);
  v5 = (*(__int64 (__fastcall **)(COutOfProcModule *))(*(_QWORD *)this + 40LL))(this);
  v6 = v5;
  v7 = 0;
  v8 = (Microsoft::WRL::Details::ModuleBase *)(v4 + 8);
  v9 = v8;
  if ( (unsigned __int64)v8 >= v5 )
    goto LABEL_32;
  do
  {
    v10 = v7++;
    if ( *(_QWORD *)v9 == 0 )
      v7 = v10;
    v9 = (Microsoft::WRL::Details::ModuleBase *)((char *)v9 + 8);
  }
  while ( (unsigned __int64)v9 < v5 );
  if ( v7 == 0 )
    goto LABEL_32;
  v11 = operator new[](4LL * v7, (const std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 != nullptr )
  {
    v14 = 0;
    v15 = v8;
    do
    {
      if ( *(_QWORD *)v15 != 0 )
      {
        v11[v14] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 8LL);
        v14 = (unsigned int)(v14 + 1);
      }
      v15 = (Microsoft::WRL::Details::ModuleBase *)((char *)v15 + 8);
    }
    while ( (unsigned __int64)v15 < v6 );
    v3 = (*(__int64 (__fastcall **)(COutOfProcModule *, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)this + 88LL))(
           this,
           0,
           v11,
           v7);
    v16 = 0;
    do
    {
      v12 = *(_QWORD *)v8;
      if ( *(_QWORD *)v8 != 0 )
      {
        v12 = *(_QWORD *)(v12 + 24);
        *(_DWORD *)(v12 + 8) = v13[v16];
        v16 = (unsigned int)(v16 + 1);
      }
      v8 = (Microsoft::WRL::Details::ModuleBase *)((char *)v8 + 8);
    }
    while ( (unsigned __int64)v8 < v6 );
  }
  else
  {
    v3 = -2147024882;
  }
  operator delete(v13, (const std::nothrow_t *)v12);
  if ( v3 >= 0 )
  {
LABEL_32:
    v17 = (*(__int64 (__fastcall **)(COutOfProcModule *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 48LL))(
            this,
            v9);
    v18 = v6 + 8;
    v19 = v6 + 8;
    if ( v6 + 8 < v17 )
    {
      while ( *(_QWORD *)v19 == 0 )
      {
        v19 += 8LL;
        if ( v19 >= v17 )
          goto LABEL_29;
      }
      v3 = (*(__int64 (__fastcall **)(COutOfProcModule *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
             this,
             0,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v19 + 24LL) + 8LL));
      if ( v3 >= 0 )
      {
        do
        {
          if ( *(_QWORD *)v18 != 0 )
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 24LL) + 8LL) = 0;
          v18 += 8LL;
        }
        while ( v18 < v17 );
      }
    }
  }
LABEL_29:
  Microsoft::WRL::Details::TerminateMap(this, v9, nullptr);
  return (unsigned int)v3;
}


// ==================== 0x140007910: ?UnregisterWinRTObject@?$Module@$01VCOutOfProcModule@@@WRL@Microsoft@@UEAAJPEBGPEAU_RO_REGISTRATION_COOKIE@@@Z ====================
__int64 __fastcall Microsoft::WRL::Module<2,COutOfProcModule>::UnregisterWinRTObject(
        Microsoft::WRL::Module<2, COutOfProcModule> *this,
        const unsigned __int16 *a2,
        struct _RO_REGISTRATION_COOKIE *a3)
{
  RoRevokeActivationFactories(a3, a2);
  return 0;
}


// ==================== 0x140007940: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1400079ac: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x140007a5c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x140007a88: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x140007a98: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140007ab4: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(this, a2, a3, nullptr, nullptr, retaddr, v4);
}


// ==================== 0x140007ae4: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x140007b04: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140007c00: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x140007c80: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x140007d90: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x140007e54: wmain ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall wmain(int a1, const unsigned __int16 **a2)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  int started; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  REGHANDLE v9; // rcx
  REGHANDLE v10; // rcx
  REGHANDLE v12; // rcx
  const struct wil::FailureInfo *v13; // rdx
  DWORD dwAuthnLevel; // [rsp+20h] [rbp-E0h]
  _BYTE v15[160]; // [rsp+60h] [rbp-A0h] BYREF
  GUID ProviderId; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v17[32]; // [rsp+110h] [rbp+10h] BYREF
  GUID *v18; // [rsp+130h] [rbp+30h]
  __int64 v19; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = CoInitializeEx(nullptr, 0);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128B,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v4,
      dwAuthnLevel);
  v5 = CoInitializeSecurity(nullptr, -1, nullptr, nullptr, 0, 3u, nullptr, 0, nullptr);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
      (const char *)(unsigned int)v5);
  ProviderId = *((GUID *)off_140024008 - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_140024028 = 0;
  if ( EventRegister(&ProviderId, tlgEnableCallback, &dword_140024000, &RegHandle) == 0 )
    EventSetInformation(RegHandle, 2, off_140024008, *(unsigned __int16 *)off_140024008);
  if ( wil::details::g_pfnLoggingCallback != nullptr
    && (char *)wil::details::g_pfnLoggingCallback != (char *)TraceFailureFromSettingsProvider<HvsiSettingsTraceLoggingProvider> )
  {
    memset_0(v15, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v15, v13);
  }
  wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))TraceFailureFromSettingsProvider<HvsiSettingsTraceLoggingProvider>;
  started = SettingsWorkerProcess::ParseCommandLine(a1, a2);
  v7 = started;
  if ( started < 0 )
  {
    v8 = 182;
    goto LABEL_26;
  }
  started = InitializeContainerSettings(&SettingsWorkerProcess::mSystemCookie);
  v7 = started;
  if ( started < 0 )
  {
    v8 = 187;
    goto LABEL_26;
  }
  if ( (SettingsWorkerProcess::mTelemetryId.Data1 != 0u
     || SettingsWorkerProcess::mTelemetryId.Data2 != 0u
     || SettingsWorkerProcess::mTelemetryId.Data3 != 0u
     || *(_QWORD *)SettingsWorkerProcess::mTelemetryId.Data4 != 0)
    && (unsigned int)dword_140024000 > 5
    && (qword_140024010 & 0x400000000000LL) != 0
    && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
  {
    v18 = &SettingsWorkerProcess::mTelemetryId;
    v19 = 16;
    tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001EF9D, 0, 0, 3, v17);
  }
  if ( SettingsWorkerProcess::IsRunningInUserSession() )
  {
    started = ApplyGatheredSettings(
                *(_DWORD *)SettingsWorkerProcess::mMappedArgs,
                (unsigned __int8 *)SettingsWorkerProcess::mMappedArgs + 4);
    v7 = started;
    if ( started >= 0 )
    {
      CoSuspendClassObjects();
      v9 = RegHandle;
      dword_140024000 = 0;
      RegHandle = 0;
      EventUnregister(v9);
      v7 = 0;
LABEL_27:
      CoUninitialize();
      return v7;
    }
    v8 = 212;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\settings\\container\\settingsworker\\hvsisettingsworker.cpp",
      (const char *)(unsigned int)started);
    CoSuspendClassObjects();
    v10 = RegHandle;
    dword_140024000 = 0;
    RegHandle = 0;
    EventUnregister(v10);
    goto LABEL_27;
  }
  started = StartWorkerListener();
  v7 = started;
  if ( started < 0 )
  {
    v8 = 223;
    goto LABEL_26;
  }
  CoSuspendClassObjects();
  v12 = RegHandle;
  dword_140024000 = 0;
  RegHandle = 0;
  EventUnregister(v12);
  CoUninitialize();
  return 0;
}


// ==================== 0x1400081a8: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  v15[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::ReportFailure_Base<1,0>(v10, (void *)(unsigned int)v8, v9, v8, v12, a6, v15, nullptr, v13, v14);
  return v7;
}


// ==================== 0x140008214: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x140008294: ??$_Reallocate_for@V<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@Z ====================
__int64 __fastcall std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v8; // rsi
  struct std::allocator<unsigned short> *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int16 *v13; // rbp
  size_t v14; // rbx
  char *v15; // rcx
  const std::nothrow_t *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  unsigned __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = *(_QWORD *)(a1 + 24);
  v9 = (struct std::allocator<unsigned short> *)(a2 | 7);
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v4 = v10 + v8;
      if ( (unsigned __int64)v9 >= v10 + v8 )
        v4 = (unsigned __int64)v9;
    }
  }
  v20 = v4;
  v11 = std::wstring::_Allocate_for_capacity<0>(v9, &v20);
  v12 = v20;
  *(_QWORD *)(a1 + 16) = a2;
  v13 = v11;
  *(_QWORD *)(a1 + 24) = v12;
  v14 = a2;
  memcpy_0(v11, a4, v14 * 2);
  v13[v14] = 0;
  if ( v8 > 7 )
  {
    v15 = *(char **)a1;
    v16 = (const std::nothrow_t *)(2 * v8 + 2);
    if ( (unsigned __int64)v16 >= 0x1000 )
    {
      v17 = *((char **)v15 - 1);
      v16 = (const std::nothrow_t *)(2 * v8 + 41);
      v18 = (char *)(v15 - v17);
      if ( (unsigned __int64)(v18 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v18, v16);
        __debugbreak();
      }
      v15 = v17;
    }
    operator delete(v15, v16);
  }
  *(_QWORD *)a1 = v13;
  return a1;
}


// ==================== 0x140008390: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  void *v5; // rbx
  unsigned __int64 v6; // r8
  void **v8; // rdi
  unsigned __int64 v9; // rbp
  char *v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  size_t v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int16 *v16; // rsi
  unsigned __int16 *v17; // r15
  size_t v18; // r14
  __int64 v19; // r12
  _QWORD *v20; // rbx
  const std::nothrow_t *v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  v8 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v5 + a2;
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (void **)(v9 >> 1);
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = (unsigned __int64)Src + v9;
      if ( v11 >= (unsigned __int64)Src + v9 )
        v6 = v11;
    }
  }
  v24 = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)Src, &v24);
  v13 = a5;
  v14 = 2LL * (_QWORD)v5;
  v15 = v24;
  v16 = v12;
  v8[2] = v10;
  v8[3] = (void *)v15;
  v17 = &v12[(_QWORD)v5];
  v18 = 2 * v13;
  v19 = (__int64)v5 + v13;
  if ( v9 <= 7 )
  {
    memcpy_0(v12, v8, v14);
    memcpy_0(v17, a4, v18);
    v16[v19] = 0;
  }
  else
  {
    v20 = *v8;
    memcpy_0(v12, *v8, v14);
    memcpy_0(v17, a4, v18);
    v21 = (const std::nothrow_t *)(2 * v9 + 2);
    v16[v19] = 0;
    if ( (unsigned __int64)v21 >= 0x1000 )
    {
      v22 = *(v20 - 1);
      v21 = (const std::nothrow_t *)(2 * v9 + 41);
      if ( (unsigned __int64)v20 - v22 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v22, v21);
        __debugbreak();
      }
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator delete(v20, v21);
  }
  *v8 = v16;
  return v8;
}


// ==================== 0x1400085e4: ?IsRunningInUserSession@SettingsWorkerProcess@@SA_NXZ ====================
static bool __fastcall SettingsWorkerProcess::IsRunningInUserSession()
{
  DWORD CurrentProcessId; // eax
  BOOL v1; // eax
  DWORD pSessionId; // [rsp+30h] [rbp+8h] BYREF

  pSessionId = 0xFFFFFFFF;
  CurrentProcessId = GetCurrentProcessId();
  v1 = ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  if ( v1 )
    LOBYTE(v1) = pSessionId != 0;
  return v1;
}


// ==================== 0x140008624: ?ParseCommandLine@SettingsWorkerProcess@@SAJHQEAPEBG@Z ====================
static __int64 __fastcall SettingsWorkerProcess::ParseCommandLine(int a1, const unsigned __int16 **const a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  bool IsRunningInUserSession; // bp
  __int64 v6; // rdx
  __int64 v7; // rdx
  int LastError; // ebx
  char *FileMappingW; // rax
  const char *v10; // r9
  void *v11; // rdi
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 1;
  if ( a1 <= 1 || (a1 & 1) == 0 )
  {
    v6 = 388;
LABEL_37:
    LastError = -2147024809;
    goto LABEL_38;
  }
  v4 = a1 - 1LL;
  IsRunningInUserSession = SettingsWorkerProcess::IsRunningInUserSession();
  if ( v4 > 1 )
  {
    do
    {
      if ( (unsigned int)_o__wcsicmp(a2[v2], L"-slen") != 0 )
      {
        if ( (unsigned int)_o__wcsicmp(a2[v2], L"-section") != 0 )
        {
          if ( (unsigned int)_o__wcsicmp(a2[v2], L"-cookie") != 0 )
          {
            if ( (unsigned int)_o__wcsicmp(a2[v2], L"-single") != 0 )
            {
              if ( (unsigned int)_o__wcsicmp(a2[v2], L"-telemetry") != 0 )
              {
                if ( (unsigned int)_o__wcsicmp(a2[v2], L"-test") == 0 && (unsigned int)_o__wtoi(a2[v2 + 1]) != 0 )
                  SettingsWorkerProcess::mTestExePath = *a2;
              }
              else if ( UuidFromStringW((RPC_WSTR)a2[v2 + 1], &SettingsWorkerProcess::mTelemetryId) != 0 )
              {
                v6 = 423;
                goto LABEL_37;
              }
            }
            else
            {
              SettingsWorkerProcess::mIsSingleMode = (unsigned int)_o__wtoi(a2[v2 + 1]) != 0;
            }
          }
          else
          {
            if ( IsRunningInUserSession )
            {
              LastError = -2147024891;
              v6 = 408;
              goto LABEL_38;
            }
            if ( UuidFromStringW((RPC_WSTR)a2[v2 + 1], &SettingsWorkerProcess::mSystemCookie) != 0 )
            {
              v6 = 412;
              goto LABEL_37;
            }
          }
        }
        else
        {
          SettingsWorkerProcess::mSectionName = a2[v2 + 1];
        }
      }
      else
      {
        SettingsWorkerProcess::mSectionLength = _o__wtoi(a2[v2 + 1]);
      }
      v2 += 2;
    }
    while ( v2 < v4 );
  }
  if ( !IsRunningInUserSession )
    return 0;
  if ( SettingsWorkerProcess::mSectionLength != 0 )
  {
    if ( SettingsWorkerProcess::mSectionName == nullptr )
    {
      v7 = 320;
      goto LABEL_24;
    }
    FileMappingW = (char *)CreateFileMappingW(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             nullptr,
                             0x8000004u,
                             0,
                             SettingsWorkerProcess::mSectionLength,
                             SettingsWorkerProcess::mSectionName);
    v11 = FileMappingW;
    if ( (unsigned __int64)(FileMappingW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x14B,
                    (unsigned int)"windows\\hvsi\\settings\\common\\sharedlib\\settingsworkerprocess.cpp",
                    v10);
    }
    else
    {
      SettingsWorkerProcess::mMappedArgs = (struct _WORKER_PROCESS_ARGS *)MapViewOfFile(FileMappingW, 4u, 0, 0, 0);
      if ( SettingsWorkerProcess::mMappedArgs != nullptr )
      {
        CloseHandle(v11);
        return 0;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x150,
                    (unsigned int)"windows\\hvsi\\settings\\common\\sharedlib\\settingsworkerprocess.cpp",
                    v12);
      CloseHandle(v11);
    }
    if ( LastError < 0 )
      goto LABEL_35;
    return 0;
  }
  v7 = 319;
LABEL_24:
  LastError = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingsworkerprocess.cpp",
    (const char *)0x80070057LL);
LABEL_35:
  v6 = 440;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingsworkerprocess.cpp",
    (const char *)(unsigned int)LastError);
  return (unsigned int)LastError;
}


// ==================== 0x14000893c: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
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


// ==================== 0x140008964: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x14000898c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x1400089ac: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z ====================
void **__fastcall std::wstring::append(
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
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (void **)v4,
             v5,
             a3,
             a2,
             v5);
  v7 = *((_QWORD *)v4 + 3) <= 7u;
  v8 = v6 + v5;
  *((_QWORD *)v4 + 2) = v6 + v5;
  v9 = v4;
  if ( !v7 )
    v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
  memmove_0((char *)v9 + 2 * v6, a2, 2 * v5);
  *((_WORD *)v9 + v8) = 0;
  return (void **)v4;
}


// ==================== 0x140008a40: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdi
  unsigned __int64 v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rsi
  __int64 v7; // rbx

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( Src[v5] != 0 );
  if ( v5 > *((_QWORD *)this + 3) )
    return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>((__int64)this, v5, a3, Src);
  v6 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v7 = 2 * v5;
  *((_QWORD *)this + 2) = v5;
  memmove_0(v6, Src, 2 * v5);
  *(_WORD *)((char *)v6 + v7) = 0;
  return v4;
}


// ==================== 0x140008ac0: ??$ReportFailure_Win32Msg@$01@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // esi
  unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // r8
  const char *v13; // r9
  char *v15; // [rsp+20h] [rbp-1078h]
  _DWORD v16[4]; // [rsp+50h] [rbp-1048h] BYREF
  _BYTE v17[4096]; // [rsp+60h] [rbp-1038h] BYREF

  v7 = (unsigned int)a7;
  v9 = (unsigned int)a2;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v16[0] = v7;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::PrintLoggingMessage((wil::details *)v17, v11, v12, v13, v15);
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v16,
    (const struct wil::details::ResultStatus *)v17);
  return v7;
}


// ==================== 0x140008c5c: <lambda_84d7197fc1876d646b94e10c1b8cfb02>::operator() ====================
__int64 __fastcall <lambda_84d7197fc1876d646b94e10c1b8cfb02>::operator()(unsigned int *a1)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_140024D68)(*a1, *((_QWORD *)a1 + 1));
  **((_DWORD **)a1 + 2) = result;
  return result;
}


// ==================== 0x140008cc0: HandleHvSocketConnection ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HandleHvSocketConnection(SOCKET lpThreadParameter)
{
  const std::nothrow_t *v1; // rdx
  unsigned int v2; // ebx
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  SOCKET s; // [rsp+38h] [rbp+10h] BYREF

  s = lpThreadParameter;
  v4 = nullptr;
  v2 = HandleHvSocketConnectionSehWrapper(&s, &v4);
  if ( v4 != nullptr )
    operator delete(v4, v1);
  if ( s != -1 )
    closesocket(s);
  return v2;
}


// ==================== 0x140008d18: HandleHvSocketConnectionCppehWrapper ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall HandleHvSocketConnectionCppehWrapper(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  int Bytes; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  void *v7; // rax
  const std::nothrow_t *v8; // rdx
  void *v9; // rcx
  __int64 v10; // r9
  __int64 v12; // rax
  _Thrd_t *v13; // rax
  void *v14; // rax
  DWORD v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  HANDLE hThread[2]; // [rsp+30h] [rbp-48h] BYREF
  _Thrd_t v22; // [rsp+40h] [rbp-38h] BYREF
  DWORD *p_dwExitCode; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD dwExitCode; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  dwExitCode = 0x800702B3;
  LODWORD(v27) = 0;
  Bytes = ReadBytes(a1, 4, &v27);
  v5 = Bytes;
  if ( Bytes < 0 )
  {
    v6 = 253;
LABEL_9:
    v10 = (unsigned int)Bytes;
    goto LABEL_10;
  }
  v7 = operator new[]((unsigned int)v27, (const std::nothrow_t *)&std::nothrow);
  v9 = (void *)*a2;
  *a2 = v7;
  if ( v9 != nullptr )
    operator delete(v9, v8);
  if ( *a2 == 0 )
  {
    v5 = 0x8007000E;
    v10 = 2147942414LL;
    v6 = 259;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
      (const char *)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
      (const char *)v5);
    return v5;
  }
  Bytes = ReadBytes(v3, (unsigned int)v27, *a2);
  v5 = Bytes;
  if ( Bytes < 0 )
  {
    v6 = 265;
    goto LABEL_9;
  }
  v12 = *a2;
  LODWORD(v22._Hnd) = v27;
  *(_QWORD *)&v22._Id = v12;
  p_dwExitCode = &dwExitCode;
  v13 = (_Thrd_t *)operator new(0x18u);
  *v13 = v22;
  v13[1]._Hnd = p_dwExitCode;
  v27 = (unsigned __int64)v13;
  v14 = (void *)_o__beginthreadex(
                  0,
                  0,
                  std::thread::_Invoke<std::tuple<<lambda_84d7197fc1876d646b94e10c1b8cfb02> >,0>,
                  v13,
                  0,
                  &hThread[1]);
  hThread[0] = v14;
  if ( v14 != nullptr )
  {
    v15 = WaitForSingleObjectEx(v14, 0x927C0u, false);
    if ( v15 == 258 )
    {
      dwExitCode = 0x800705B4;
      SuspendThread(hThread[0]);
      TerminateThread(hThread[0], dwExitCode);
    }
    else if ( v15 != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v16, v17);
    }
    if ( LODWORD(hThread[1]) == 0 )
      std::_Throw_Cpp_error(1);
    v22 = *(_Thrd_t *)hThread;
    if ( _Thrd_detach(&v22) != 0 )
      std::_Throw_Cpp_error(1);
  }
  else
  {
    LODWORD(hThread[1]) = 0;
    std::_Throw_Cpp_error(6);
    v3 = a1;
  }
  LODWORD(v27) = dwExitCode;
  v19 = SendBytes(*v3, v18, &v27);
  v20 = v19;
  if ( v19 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x157,
    (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
    (const char *)(unsigned int)v19);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x216,
    (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
    (const char *)v20);
  return v20;
}


// ==================== 0x140008f9c: HandleHvSocketConnectionSehWrapper ====================
__int64 __fastcall HandleHvSocketConnectionSehWrapper(_QWORD *a1, _QWORD *a2)
{
  return (unsigned int)HandleHvSocketConnectionCppehWrapper(a1, a2);
}


// ==================== 0x140008fe0: ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Log_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_Win32Msg<2>(this, a2, a3, a4, v8, retaddr, v9);
  return v6;
}


// ==================== 0x14000901c: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x1400090c0: ReadBytes ====================
__int64 __fastcall ReadBytes(SOCKET *a1, ULONG a2, CHAR *a3, DWORD a4)
{
  SOCKET v4; // rcx
  int Error; // eax
  unsigned int v6; // ebx
  struct _WSABUF v8[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD v10; // [rsp+88h] [rbp+10h] BYREF
  DWORD v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v4 = *a1;
  v10 = 0;
  v8[0].len = a2;
  *(&v8[0].len + 1) = 0;
  v8[0].buf = a3;
  v11 = 8;
  memset(&v8[1], 0, 32);
  if ( WSARecv(v4, v8, 1u, &v10, &v11, nullptr, nullptr) != -1 )
    return 0;
  Error = WSAGetLastError();
  v6 = Error;
  if ( Error > 0 )
    v6 = (unsigned __int16)Error | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x84,
    (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
    (const char *)v6);
  return v6;
}


// ==================== 0x140009174: ?ResultFromCaughtException@wil@@YAJXZ ====================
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


// ==================== 0x1400091c0: SendBytes ====================
__int64 __fastcall SendBytes(SOCKET a1, __int64 a2, CHAR *a3)
{
  int Error; // eax
  unsigned int v4; // ebx
  struct _WSABUF v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = 0;
  v6.buf = a3;
  *(_QWORD *)&v6.len = 4;
  if ( WSASend(a1, &v6, 1u, &v8, 0, nullptr, nullptr) != -1 )
    return 0;
  Error = WSAGetLastError();
  v4 = Error;
  if ( Error > 0 )
    v4 = (unsigned __int16)Error | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9,
      (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
      (const char *)v4);
  return v4;
}


// ==================== 0x140009254: ?StartHvSocketsServer@@YAJP6AJKPEAE@ZAEBU_GUID@@_N@Z ====================
__int64 __fastcall StartHvSocketsServer(int (*a1)(unsigned int, unsigned __int8 *), const _GUID *a2, char a3)
{
  SOCKET v5; // rax
  SOCKET v6; // rsi
  unsigned int Error; // eax
  __int128 v9; // xmm0
  unsigned int v10; // eax
  __int64 v11; // rdx
  void *v12; // rax
  SOCKET v13; // r14
  unsigned int v14; // eax
  char *Thread; // rbx
  DWORD v16; // eax
  __int64 v17; // r8
  const char *v18; // r9
  int LastError; // edi
  bool v20; // sf
  const char *lpThreadId; // [rsp+28h] [rbp-31h]
  int addrlen; // [rsp+30h] [rbp-29h] BYREF
  _WORD name[20]; // [rsp+38h] [rbp-21h] BYREF
  struct sockaddr addr; // [rsp+60h] [rbp+7h] BYREF
  __int128 v25; // [rsp+70h] [rbp+17h]
  int v26; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  qword_140024D68 = (__int64)ApplyGatheredSettings;
  memset(&name[1], 0, 18);
  v5 = socket(34, 1, 1);
  v6 = v5;
  if ( v5 == -1 )
  {
    Error = WSAGetLastError();
    if ( Error != 0 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x287,
               (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
               (const char *)Error);
    return 0;
  }
  v9 = (__int128)*a2;
  name[0] = 34;
  *(__int128 *)&name[2] = v9;
  *(__int128 *)&name[10] = xmmword_14001D748;
  if ( bind(v5, (const struct sockaddr *)name, 36) == -1 )
  {
    v10 = WSAGetLastError();
    if ( v10 == 0 )
    {
LABEL_15:
      closesocket(v6);
      return 0;
    }
    v11 = 657;
  }
  else
  {
    while ( listen(v6, 0x7FFFFFFF) != -1 )
    {
      addrlen = 36;
      v26 = 0;
      addr = 0;
      v25 = 0;
      v12 = (void *)accept(v6, &addr, &addrlen);
      v13 = (SOCKET)v12;
      if ( v12 == (void *)-1LL )
      {
        v14 = WSAGetLastError();
        wil::details::in1diag3::Log_Win32Msg(
          retaddr,
          (void *)0x2A3,
          (unsigned int)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
          (const char *)v14,
          (unsigned int)"Invalid socket while accept",
          lpThreadId);
      }
      else
      {
        Thread = (char *)CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)HandleHvSocketConnection, v12, 0, nullptr);
        if ( (unsigned __int64)(Thread - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          LastError = GetLastError();
          closesocket(v13);
          if ( a3 != 0 )
          {
            v20 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v20 = LastError < 0;
            }
            if ( v20 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2B8,
                (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
                (const char *)(unsigned int)LastError);
            if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(Thread);
            goto LABEL_32;
          }
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x2B9,
            (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
            (const char *)(unsigned int)LastError);
        }
        else if ( a3 != 0 )
        {
          v16 = WaitForSingleObjectEx(Thread, 0xFFFFFFFF, false);
          if ( v16 != 258 && v16 != 0 )
            wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v17, v18);
          CloseHandle(Thread);
          goto LABEL_15;
        }
        if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(Thread);
      }
    }
    v10 = WSAGetLastError();
    if ( v10 == 0 )
      goto LABEL_15;
    v11 = 664;
  }
  LastError = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v11,
                (__int64)"windows\\hvsi\\settings\\common\\sharedlib\\settingshvsockets.cpp",
                (const char *)v10);
LABEL_32:
  closesocket(v6);
  return (unsigned int)LastError;
}


// ==================== 0x140009580: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x1400095b0: ??$CreateActivationFactory@VHvsiSettingsWorker@Hvsi@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Hvsi::HvsiSettingsWorker>(
        Microsoft::WRL::Details *this,
        unsigned int *a2,
        const _GUID *a3,
        _GUID *a4)
{
  Windows::Internal::Hvsi::HvsiSettingsWorker *v8; // rax
  Windows::Internal::Hvsi::HvsiSettingsWorker *v10; // rax
  bool *v11; // r9
  Windows::Internal::Hvsi::HvsiSettingsWorker *v12; // rbx
  signed __int32 i; // edx
  int v14; // edx
  int CanCastTo; // edi
  signed __int32 v16; // eax

  v8 = (Windows::Internal::Hvsi::HvsiSettingsWorker *)operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  if ( v8 == nullptr )
    return 2147942414LL;
  v10 = Windows::Internal::Hvsi::HvsiSettingsWorker::HvsiSettingsWorker(v8);
  v12 = v10;
  if ( v10 != nullptr )
  {
    for ( i = *((_DWORD *)v10 + 17); ; i = *((_DWORD *)v10 + 17) )
    {
      if ( i == 0x7FFFFFFF )
      {
        v14 = 0x7FFFFFFF;
        goto LABEL_9;
      }
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)v10 + 17, i + 1, i) )
        break;
    }
    v14 = i + 1;
LABEL_9:
    if ( (*((_BYTE *)v10 + 88) & 4) == 0 && v14 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v12);
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v12,
                a3,
                (void **)a4,
                v11);
  if ( CanCastTo >= 0 )
  {
    if ( (*(_BYTE *)this & 4) == 0 )
    {
      do
        v16 = *((_DWORD *)v12 + 17);
      while ( v16 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange((volatile signed __int32 *)v12 + 17, v16 + 1, v16) );
    }
    *((_DWORD *)v12 + 22) = *(_DWORD *)this;
    *((_QWORD *)v12 + 10) = a2;
    return 0;
  }
  else
  {
    if ( v12 != nullptr )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v12);
    return (unsigned int)CanCastTo;
  }
}


// ==================== 0x1400096c0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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
  _BYTE v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  _BYTE v21[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v22[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v22, 0, sizeof(v22));
  v18[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( v22[v9] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v10 = g_pfnResultFromCaughtExceptionInternal(v21, &v22[v9], 2048 - v9, v18),
        v12 = *(_QWORD *)v10,
        LODWORD(v10) = *(_DWORD *)(v10 + 8),
        v19 = v12,
        v20 = v10,
        (int)v12 >= 0) )
  {
    LODWORD(v19) = -2147024322;
    HIDWORD(v19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v20 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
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
    (void *)v7,
    a3,
    v11,
    v15,
    a6,
    &v19,
    (const struct wil::details::ResultStatus *)v22,
    v16,
    v17);
  return (unsigned int)v19;
}


// ==================== 0x140009808: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const char *v10; // r9
  char *v11; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-B8h]
  char v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v18[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v14 = 0;
  v7 = -1;
  do
    ++v7;
  while ( v18[v7] != 0 );
  v15 = 0;
  v16 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v8 = g_pfnResultFromCaughtExceptionInternal(v17, &v18[v7], 2048 - v7, &v14),
        v15 = *(_QWORD *)v8,
        v16 = *(_DWORD *)(v8 + 8),
        (int)v15 >= 0) )
  {
    LODWORD(v15) = -2147024322;
    HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v16 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x44,
      (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
      v10,
      v11,
      a6,
      &v15,
      (const struct wil::details::ResultStatus *)v18,
      v12,
      v13);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x44,
    (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
    nullptr,
    nullptr,
    a6,
    &v15,
    (const struct wil::details::ResultStatus *)v18);
  return (unsigned int)v15;
}


// ==================== 0x140009970: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1400099ec: ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v9; // esi
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  va_list v12; // r9
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-1068h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-1048h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-1040h]
  _DWORD v17[4]; // [rsp+50h] [rbp-1038h] BYREF
  _BYTE v18[4096]; // [rsp+60h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  v17[0] = (_DWORD)a7;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::PrintLoggingMessage((wil::details *)v18, v10, v11, v12);
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v9,
    a3,
    v13,
    v14,
    a6,
    v17,
    (const struct wil::details::ResultStatus *)v18,
    v15,
    v16);
}


// ==================== 0x140009aa8: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v7; // rbx
  struct std::allocator<unsigned short> *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rdi
  size_t v12; // rbx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v8 = (struct std::allocator<unsigned short> *)(a3 | 7);
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (unsigned __int64)v8 < 0xA )
        v3 = 10;
    }
    v13 = v3;
    v9 = std::wstring::_Allocate_for_capacity<0>(v8, &v13);
    v10 = v13;
    *((_QWORD *)this + 2) = a3;
    v11 = v9;
    *((_QWORD *)this + 3) = v10;
    v12 = a3;
    *(_QWORD *)this = v9;
    memcpy_0(v9, a2, v12 * 2);
    v11[v12] = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    v7 = 2 * a3;
    memcpy_0(this, a2, 2 * a3);
    *(_WORD *)((char *)this + v7) = 0;
  }
}


// ==================== 0x140009b74: ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::wstring>>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 32);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x140009bac: ??$_Destroy_range@V?$allocator@VRegistrySetting@@@std@@@std@@YAXPEAVRegistrySetting@@QEAV1@AEAV?$allocator@VRegistrySetting@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<RegistrySetting>>(
        struct RegistrySetting *this,
        struct RegistrySetting *const a2,
        struct std::allocator<class RegistrySetting> *a3)
{
  struct RegistrySetting *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::vector<std::wstring>::_Tidy((struct RegistrySetting *)((char *)v4 + 40));
      std::wstring::~wstring(v4);
      v4 = (struct RegistrySetting *)((char *)v4 + 64);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x140009bf0: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> **)v3;
    std::pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::~pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *> *)((char *)v6 + 32));
    operator delete(v6, (const std::nothrow_t *)0x48);
  }
}


// ==================== 0x140009c64: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UContainerHvsiProviderObject@@U?$default_delete@UContainerHvsiProviderObject@@@std@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::map<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::_Find_lower_bound<std::wstring>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v4; // rcx
  __int64 *v5; // rcx
  char *v6; // r8
  char *v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  signed __int64 v10; // r8
  unsigned __int16 v11; // r11

  v4 = *(__int64 **)(qword_140024E18 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v4;
  *((_DWORD *)a2 + 3) = 0;
  v5 = *a2;
  a2[2] = (__int64 *)qword_140024E18;
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    *a2 = v5;
    v6 = (char *)(v5 + 4);
    v7 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7u )
      v7 = *(char **)a3;
    v8 = v5[6];
    if ( (unsigned __int64)v5[7] > 7 )
      v6 = *(char **)v6;
    v9 = *(_QWORD *)(a3 + 16);
    if ( v9 >= v8 )
      v9 = v5[6];
    if ( v9 != 0 )
    {
      v10 = v6 - v7;
      while ( 1 )
      {
        v11 = *(_WORD *)&v7[v10];
        if ( v11 != *(_WORD *)v7 )
          break;
        v7 += 2;
        if ( --v9 == 0 )
          goto LABEL_12;
      }
      if ( (v11 < *(_WORD *)v7 ? -1 : 1) < 0 )
        goto LABEL_13;
LABEL_15:
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
LABEL_12:
      if ( v8 >= *(_QWORD *)(a3 + 16) )
        goto LABEL_15;
LABEL_13:
      *((_DWORD *)a2 + 2) = 0;
      v5 = (__int64 *)v5[2];
    }
  }
  return a2;
}


// ==================== 0x14000a344: <lambda_7f9d5cd259e67651b722f12b479cc61a>::operator() ====================
// Hidden C++ exception states: #wind=1
int <lambda_7f9d5cd259e67651b722f12b479cc61a>::operator()()
{
  int HvsiUserToken; // eax
  char *v1; // rbx
  const char *v2; // r9
  int result; // eax
  int v4; // [rsp+20h] [rbp-E0h]
  HANDLE hToken; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE *p_hToken; // [rsp+58h] [rbp-A8h]
  int v8; // [rsp+60h] [rbp-A0h]
  int v9; // [rsp+64h] [rbp-9Ch]
  WCHAR Dest[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  hToken = nullptr;
  HvsiUserToken = GetHvsiUserToken(&hToken);
  if ( HvsiUserToken < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
      (const char *)(unsigned int)HvsiUserToken,
      v4);
  memset_0(Dest, 0, 0x208u);
  v1 = (char *)hToken;
  if ( !ExpandEnvironmentStringsForUserW(hToken, L"%USERPROFILE%", Dest, 0x104u) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x39,
      (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
      v2);
  if ( (unsigned int)_o__wcsicmp(Dest, L"C:\\Users\\WdagUtilityAccount") != 0
    && (unsigned int)dword_140024000 > 5
    && (qword_140024010 & 0x400000000000LL) != 0
    && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
  {
    hToken = (HANDLE)0x1000000;
    p_hToken = &hToken;
    v8 = 8;
    v9 = 0;
    tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001F045, 0, 0, 3, v6);
  }
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}


// ==================== 0x14000a540: ?ActivateInstance@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivateInstance(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        IInspectable **a2)
{
  *a2 = nullptr;
  RoOriginateError(2147500033LL, 0);
  return 2147500033LL;
}


// ==================== 0x14000a570: ?ActivateInstance@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJPEAPEAUIInspectable@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::ActivateInstance(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        IInspectable **a2)
{
  return 2147500033LL;
}


// ==================== 0x14000a580: ?AddRef@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAKXZ ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::AddRef(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this)
{
  unsigned int v1; // ebx
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 17);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 17, v2 + 1, v2) )
    {
      v1 = v2 + 1;
      break;
    }
  }
  if ( (*((_BYTE *)this + 88) & 4) == 0 && v1 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}


// ==================== 0x14000a5e0: ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::AddRef((Windows::Internal::Hvsi::HvsiSettingsWorker *)(a1 - 8));
}


// ==================== 0x14000a5f0: ?AddRef@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAKXZ ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::AddRef(__int64 a1)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::AddRef((Windows::Internal::Hvsi::HvsiSettingsWorker *)(a1 - 40));
}


// ==================== 0x14000a600: ?ApplyGatheredSettings@@YAJKPEAE@Z ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ApplyGatheredSettings(unsigned int a1, unsigned __int8 *a2)
{
  __int64 v4; // rax
  bool v5; // r12
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r10
  char *v11; // rdx
  unsigned __int64 v12; // rcx
  signed __int64 v13; // rdx
  unsigned __int16 v14; // r8
  __int64 v15; // rsi
  int v16; // r14d
  bool IsRunningInUserSession; // r15
  int CurrentUserSid; // eax
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  unsigned int v22; // ebx
  int HvsiUserSid; // eax
  unsigned int v24; // ebx
  int v25; // ebx
  unsigned int v26; // eax
  char v27; // al
  int v28; // eax
  unsigned int v29; // r14d
  HLOCAL v30; // rbx
  int v31; // eax
  unsigned int v32; // edi
  HLOCAL v33; // rcx
  HLOCAL v34; // rbx
  int v35; // eax
  unsigned int v36; // edi
  char v37; // al
  char v38; // al
  const struct _tlgProvider_t *v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  HLOCAL v42; // rbx
  int v43; // eax
  unsigned int v44; // edi
  DWORD dwMilliseconds; // [rsp+20h] [rbp-A8h]
  DWORD dwMillisecondsa; // [rsp+20h] [rbp-A8h]
  DWORD dwMillisecondsb; // [rsp+20h] [rbp-A8h]
  _BYTE v48[8]; // [rsp+30h] [rbp-98h] BYREF
  HLOCAL v49; // [rsp+38h] [rbp-90h] BYREF
  HLOCAL v50; // [rsp+40h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-80h] BYREF
  const unsigned __int16 *v52; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v53; // [rsp+58h] [rbp-70h] BYREF
  __int64 v54; // [rsp+68h] [rbp-60h]
  __int128 v55; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v56; // [rsp+80h] [rbp-48h]
  unsigned __int64 v57; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a1 == 4 )
  {
    if ( *(_DWORD *)a2 == 1769174600 )
      return 1;
  }
  else if ( a1 > 0x98 )
  {
    if ( (unsigned int)_o__wcsicmp(a2, L"PostMessageToContainer") == 0 )
      return NotifyHostMessageReceiver((const _GUID *)a2 + 8, *((_DWORD *)a2 + 37), a2 + 152);
    v4 = *(_QWORD *)&SettingsWorkerProcess::mTelemetryId.Data1;
    if ( SettingsWorkerProcess::mTelemetryId.Data1 == 0u
      && SettingsWorkerProcess::mTelemetryId.Data2 == 0u
      && SettingsWorkerProcess::mTelemetryId.Data3 == 0u )
    {
      v4 = *(_QWORD *)SettingsWorkerProcess::mTelemetryId.Data4;
    }
    v5 = v4 == 0;
    v55 = 0;
    v56 = 0;
    v57 = 0;
    v6 = -1;
    do
      ++v6;
    while ( *(_WORD *)&a2[2 * v6] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55,
      (const unsigned __int16 *const)a2,
      v6);
    std::map<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::_Find_lower_bound<std::wstring>(
      v7,
      &v53,
      (__int64)&v55);
    v8 = v54;
    if ( *(_BYTE *)(v54 + 25) != 0 )
      goto LABEL_24;
    v9 = (_QWORD *)(v54 + 32);
    v10 = *(_QWORD *)(v54 + 48);
    if ( *(_QWORD *)(v54 + 56) > 7u )
      v9 = (_QWORD *)*v9;
    v11 = (char *)&v55;
    if ( v57 > 7 )
      v11 = (char *)v55;
    v12 = v56;
    if ( v10 < v56 )
      v12 = *(_QWORD *)(v54 + 48);
    if ( v12 == 0 )
    {
LABEL_23:
      if ( v56 >= v10 )
        goto LABEL_25;
      goto LABEL_24;
    }
    v13 = v11 - (char *)v9;
    while ( 1 )
    {
      v14 = *(_WORD *)((char *)v9 + v13);
      if ( v14 != *(_WORD *)v9 )
        break;
      v9 = (_QWORD *)((char *)v9 + 2);
      if ( --v12 == 0 )
        goto LABEL_23;
    }
    if ( (v14 < *(_WORD *)v9 ? -1 : 1) < 0 )
LABEL_24:
      v8 = qword_140024E18;
LABEL_25:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55);
    if ( v8 == qword_140024E18 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x11B,
        (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
        (const char *)0x80004001LL,
        (int)"Provider Not found = %ws",
        (const char *)a2);
      return 2147500033LL;
    }
    v15 = *(_QWORD *)(v8 + 64);
    if ( *((_OWORD *)a2 + 8) != xmmword_140024E28 || xmmword_140024E28 == 0 )
      v16 = 1;
    else
      v16 = 2;
    if ( (v16 & *(_DWORD *)(v15 + 16)) == 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x126,
        (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
        (const char *)0x80070005LL,
        (int)"Provider Running in Wrong Context = %ws",
        (const char *)a2);
      return 2147942405LL;
    }
    IsRunningInUserSession = SettingsWorkerProcess::IsRunningInUserSession();
    hMem = nullptr;
    if ( IsRunningInUserSession )
    {
      CurrentUserSid = GetCurrentUserSid(&hMem);
      v22 = CurrentUserSid;
      if ( CurrentUserSid < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x132,
          (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
          (const char *)(unsigned int)CurrentUserSid);
        if ( hMem != nullptr )
          LocalFree(hMem);
        return v22;
      }
    }
    else
    {
      HvsiUserSid = GetHvsiUserSid(&hMem);
      v24 = HvsiUserSid;
      if ( HvsiUserSid < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x136,
          (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
          (const char *)(unsigned int)HvsiUserSid);
        if ( hMem != nullptr )
          LocalFree(hMem);
        return v24;
      }
    }
    v25 = 30000;
    v50 = nullptr;
    if ( *(_BYTE *)(v15 + 21) != 0 )
    {
      v50 = nullptr;
      if ( (int)GetSubProviderAttribute(
                  *(const unsigned __int16 **)v15,
                  (enum SubProviderAttribute)0,
                  (unsigned __int16 **)&v50) >= 0 )
      {
        v19 = (const struct _tlgProvider_t *)v50;
        if ( v50 == nullptr || (v26 = _o__wtol(), v25 = v26, v26 == 0) || v26 > 0x927C0 )
          v25 = 600000;
      }
    }
    if ( !IsRunningInUserSession )
    {
      v27 = *(_BYTE *)(v15 + 21);
      if ( v16 == 2 )
      {
        v48[0] = 0;
        v49 = nullptr;
        if ( v27 != 0
          && (v49 = nullptr,
              (int)GetSubProviderAttribute(
                     *(const unsigned __int16 **)v15,
                     (enum SubProviderAttribute)3,
                     (unsigned __int16 **)&v49) >= 0)
          && v49 != nullptr
          && (unsigned int)_o__wcsicmp(v49, L"true") == 0
          && (v28 = CHvsiUserHive::Load((CHvsiUserHive *)v48), v29 = v28, v28 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15F,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
            (const char *)(unsigned int)v28);
          if ( v49 != nullptr )
            LocalFree(v49);
          CHvsiUserHive::~CHvsiUserHive((CHvsiUserHive *)v48);
          if ( v50 != nullptr )
            LocalFree(v50);
          if ( hMem != nullptr )
            LocalFree(hMem);
          return v29;
        }
        else
        {
          dwMilliseconds = v25;
          v30 = hMem;
          LOBYTE(v20) = 1;
          v31 = ApplySettingsWithTimeout(v15, (int)a2, (int)v20, (int)hMem, dwMilliseconds);
          v32 = v31;
          if ( v31 >= 0 )
          {
            if ( v49 != nullptr )
              LocalFree(v49);
            CHvsiUserHive::~CHvsiUserHive((CHvsiUserHive *)v48);
            if ( v50 != nullptr )
              LocalFree(v50);
            if ( v30 != nullptr )
              LocalFree(v30);
            return 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x169,
              (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
              (const char *)(unsigned int)v31);
            if ( v49 != nullptr )
              LocalFree(v49);
            CHvsiUserHive::~CHvsiUserHive((CHvsiUserHive *)v48);
            if ( v50 != nullptr )
              LocalFree(v50);
            if ( v30 != nullptr )
              LocalFree(v30);
            return v32;
          }
        }
      }
      v33 = nullptr;
      v49 = nullptr;
      if ( v27 == 0 )
        goto LABEL_103;
      v49 = nullptr;
      if ( (int)GetSubProviderAttribute(
                  *(const unsigned __int16 **)v15,
                  (enum SubProviderAttribute)1,
                  (unsigned __int16 **)&v49) >= 0 )
      {
        v33 = v49;
        if ( v49 == nullptr )
        {
LABEL_103:
          if ( v33 != nullptr )
            LocalFree(v33);
          LogUserProfilePath();
          if ( !v5
            && (unsigned int)dword_140024000 > 5
            && (qword_140024010 & 0x400000000000LL) != 0
            && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
          {
            v49 = *(HLOCAL *)v15;
            v52 = (const unsigned __int16 *)0x1000000;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
              v39,
              &unk_14001EFCE,
              v40,
              v41,
              (const struct _tlgWrapperByVal<8> *)&v52,
              (const struct _tlgWrapSz<unsigned short> *)&v49);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A4,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
            (const char *)0x80004001LL);
          if ( v50 != nullptr )
            LocalFree(v50);
          if ( hMem != nullptr )
            LocalFree(hMem);
          return 2147500033LL;
        }
        if ( (unsigned int)_o__wcsicmp(v49, L"true") == 0 )
        {
          Hvsi::ImpersonateWdagUtilityAccount(v48);
          dwMillisecondsa = v25;
          v34 = hMem;
          v35 = ApplySettingsWithTimeout(v15, (int)a2, 0, (int)hMem, dwMillisecondsa);
          v36 = v35;
          if ( v35 >= 0 )
          {
            v38 = v48[0];
            v48[0] = 0;
            if ( v38 != 0 )
              RevertToSelf();
            if ( v49 != nullptr )
              LocalFree(v49);
            if ( v50 != nullptr )
              LocalFree(v50);
            if ( v34 != nullptr )
              LocalFree(v34);
            return 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x183,
              (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
              (const char *)(unsigned int)v35);
            v37 = v48[0];
            v48[0] = 0;
            if ( v37 != 0 )
              RevertToSelf();
            if ( v49 != nullptr )
              LocalFree(v49);
            if ( v50 != nullptr )
              LocalFree(v50);
            if ( v34 != nullptr )
              LocalFree(v34);
            return v36;
          }
        }
      }
      v33 = v49;
      goto LABEL_103;
    }
    if ( !v5
      && (unsigned int)dword_140024000 > 5
      && (qword_140024010 & 0x400000000000LL) != 0
      && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
    {
      v52 = *(const unsigned __int16 **)v15;
      v49 = (HLOCAL)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        v19,
        &unk_14001F00A,
        v20,
        v21,
        (const struct _tlgWrapperByVal<8> *)&v49,
        (const struct _tlgWrapSz<unsigned short> *)&v52);
    }
    dwMillisecondsb = v25;
    v42 = hMem;
    v43 = ApplySettingsWithTimeout(v15, (int)a2, 0, (int)hMem, dwMillisecondsb);
    v44 = v43;
    if ( v43 >= 0 )
    {
      if ( v50 != nullptr )
        LocalFree(v50);
      if ( v42 != nullptr )
        LocalFree(v42);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
        (const char *)(unsigned int)v43);
      if ( v50 != nullptr )
        LocalFree(v50);
      if ( v42 != nullptr )
        LocalFree(v42);
      return v44;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x104,
    (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
    (const char *)0x8007007ALL);
  return 2147942522LL;
}


// ==================== 0x14000aec0: ApplySettingsWithTimeout ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplySettingsWithTimeout(__int64 a1, __int64 a2, char a3, __int64 a4, DWORD dwMilliseconds)
{
  _OWORD *v5; // rax
  void *v6; // rax
  DWORD v7; // eax
  __int64 v8; // r8
  const char *v9; // r9
  DWORD v10; // ebx
  HANDLE hThread[2]; // [rsp+30h] [rbp-50h] BYREF
  _Thrd_t v13; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h]
  __int128 v15; // [rsp+60h] [rbp-20h]
  DWORD *p_dwExitCode; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  DWORD dwExitCode; // [rsp+A0h] [rbp+20h] BYREF

  dwExitCode = 0x80004005;
  *(_QWORD *)&v14 = a1;
  *((_QWORD *)&v14 + 1) = a2;
  LOBYTE(v15) = a3;
  *((_QWORD *)&v15 + 1) = a4;
  p_dwExitCode = &dwExitCode;
  v5 = operator new(0x28u);
  *v5 = v14;
  v5[1] = v15;
  *((_QWORD *)v5 + 4) = p_dwExitCode;
  v6 = (void *)_o__beginthreadex(
                 0,
                 0,
                 std::thread::_Invoke<std::tuple<<lambda_ef478c3f3454dad3212e94c3d8dbef2a> >,0>,
                 v5,
                 0,
                 &hThread[1]);
  hThread[0] = v6;
  if ( v6 == nullptr )
    goto LABEL_14;
  v7 = WaitForSingleObjectEx(v6, dwMilliseconds, false);
  if ( v7 == 258 )
  {
    dwExitCode = 0x800705B4;
    SuspendThread(hThread[0]);
    TerminateThread(hThread[0], dwExitCode);
  }
  else if ( v7 != 0 )
  {
    goto LABEL_15;
  }
  if ( LODWORD(hThread[1]) == 0 || (v13 = *(_Thrd_t *)hThread, _Thrd_detach(&v13) != 0) )
  {
    std::_Throw_Cpp_error(1);
LABEL_14:
    LODWORD(hThread[1]) = 0;
    std::_Throw_Cpp_error(6);
LABEL_15:
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v8, v9);
  }
  *(__m128i *)hThread = 0;
  v10 = dwExitCode;
  if ( (dwExitCode & 0x80000000) == 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
    (const char *)dwExitCode);
  if ( LODWORD(hThread[1]) != 0 )
  {
    _o_terminate();
    __debugbreak();
  }
  return v10;
}


// ==================== 0x14000b050: ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z ====================
__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  if ( a2->Data1 != 53
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 8);
    if ( (a2->Data1 != -1796592748
       || a2->Data2 != 0xE9CCu
       || a2->Data3 != 0x49E0u
       || *(_DWORD *)a2->Data4 != 1693384640
       || *(_DWORD *)&a2->Data4[4] != -1873047606)
      && (a2->Data1 != 3
       || a2->Data2 != 0u
       || a2->Data3 != 0u
       || *(_DWORD *)a2->Data4 != 192
       || *(_DWORD *)&a2->Data4[4] != 1174405120) )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 32);
      if ( a2->Data1 != -1240357752
        || a2->Data2 != 0x7B1Cu
        || a2->Data3 != 0x43F9u
        || *(_DWORD *)a2->Data4 != 600426884
        || *(_DWORD *)&a2->Data4[4] != -1395400233 )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = this;
  return 0;
}


// ==================== 0x14000b110: ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147942414LL;
}


// ==================== 0x14000b140: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_b611a488_7b1c_43f9_84c9_c923d7e1d3ac;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x14000b1b0: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x14000b1c0: ?GetIids@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetIids(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x14000b1d0: ?GetIids@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::GetIids(
           (Windows::Internal::Hvsi::HvsiSettingsWorker *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x14000b1e0: ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetMarshalSizeMax(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, unsigned int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x14000b240: ?GetRuntimeClassName@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  RoOriginateError(2147483662LL, 0);
  return 2147483662LL;
}


// ==================== 0x14000b270: ?GetRuntimeClassName@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x14000b280: ?GetRuntimeClassName@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetRuntimeClassName(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return 2147483662LL;
}


// ==================== 0x14000b2a0: ?GetRuntimeClassName@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::GetRuntimeClassName(
           (Windows::Internal::Hvsi::HvsiSettingsWorker *)(a1 - 40),
           a2);
}


// ==================== 0x14000b2b0: ?GetTrustLevel@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        TrustLevel *a2)
{
  __int64 v2; // rax
  TrustLevel v4; // eax

  v2 = *((_QWORD *)this + 10);
  if ( v2 != 0 )
    v4 = (*(unsigned int (**)(void))(v2 + 16))();
  else
    v4 = FullTrust;
  *a2 = v4;
  return 0;
}


// ==================== 0x14000b2f0: ?GetTrustLevel@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x14000b300: ?GetTrustLevel@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetTrustLevel(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0;
}


// ==================== 0x14000b310: ?GetTrustLevel@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::GetTrustLevel(
           (Windows::Internal::Hvsi::HvsiSettingsWorker *)(a1 - 40),
           a2);
}


// ==================== 0x14000b320: ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetUnmarshalClass(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        _GUID *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, _GUID *))(*(_QWORD *)v7 + 24LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x14000b37c: ?InitializeContainerSettings@@YAJAEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall InitializeContainerSettings(const _GUID *a1)
{
  int v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  unsigned int v6; // r14d
  _QWORD *v7; // rbx
  __int64 v8; // r8
  char v9; // si
  const unsigned __int16 *v10; // rdx
  unsigned __int64 v11; // r8
  int v12; // esi
  const unsigned __int16 *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  __int64 **v16; // rax
  __m128i v17; // xmm6
  _QWORD *v18; // rax
  unsigned __int64 v19; // r8
  char *v20; // rdx
  __int64 v21; // rcx
  signed __int64 v22; // rdx
  unsigned __int16 v23; // r9
  __int64 v24; // rbx
  _OWORD *v25; // r8
  _QWORD *v26; // rax
  __m128i v27; // [rsp+30h] [rbp-258h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-248h]
  void *v29; // [rsp+50h] [rbp-238h]
  __int64 v30; // [rsp+58h] [rbp-230h]
  __int128 v32; // [rsp+68h] [rbp-220h] BYREF
  __int128 v33; // [rsp+78h] [rbp-210h]
  _QWORD *v34; // [rsp+88h] [rbp-200h]
  __int128 v35; // [rsp+90h] [rbp-1F8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-1E8h]
  __int64 v37; // [rsp+A8h] [rbp-1E0h]
  struct WSAData WSAData; // [rsp+B0h] [rbp-1D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  memset_0(&WSAData, 0, sizeof(WSAData));
  v2 = WSAStartup(0x202u, &WSAData);
  v4 = v2;
  if ( v2 != 0 )
  {
    if ( v2 > 0 )
      v4 = (unsigned __int16)v2 | 0x80070000;
    if ( (v4 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
        (const char *)v4);
    return v4;
  }
  xmmword_140024E28 = (__int128)*a1;
  v6 = 0;
  try
  {
    while ( 1 )
    {
      if ( v6 >= 0x1C )
        return 0;
      v7 = operator new(0xA0u);
      *(_OWORD *)v7 = *(_OWORD *)(&gHvsiProviders + 3 * v6);
      v7[2] = *(&gHvsiProviders + 3 * v6 + 2);
      v7[3] = -2147483646;
      *((_OWORD *)v7 + 2) = 0;
      v7[6] = 0;
      v7[7] = 7;
      *((_WORD *)v7 + 16) = 0;
      v27.m128i_i64[0] = (__int64)(v7 + 8);
      v7[8] = -2147483645;
      *(_OWORD *)(v7 + 9) = 0;
      v7[11] = 0;
      v7[12] = 7;
      *((_WORD *)v7 + 36) = 0;
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 9),
        L"S-1-5-21-2047949552-857980807-821054962-504",
        v8);
      if ( v7[11] == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\RegistryStore.h",
          (const char *)0x80070057LL,
          (int)v7);
      *((_OWORD *)v7 + 7) = 0;
      v7[16] = 0;
      v7[17] = 7;
      *((_WORD *)v7 + 56) = 0;
      v7[18] = 0;
      v7[19] = 0;
      v9 = *((_BYTE *)&gHvsiProviders + 24 * v6 + 21);
      v10 = (const unsigned __int16 *)*(&gHvsiProviders + 3 * v6);
      v35 = 0;
      v36 = 0;
      v37 = 0;
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35,
        v10,
        v11);
      v12 = SettingsApplicator::Initialize(
              (SettingsApplicator *)(v7 + 3),
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35,
              v9);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x71,
          (__int64)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
          (const char *)(unsigned int)v12);
        std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)(v7 + 19));
        std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)(v7 + 18));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 14));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 9));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 4));
        operator delete(v7, (const std::nothrow_t *)0xA0);
        return (unsigned int)v12;
      }
      v13 = (const unsigned __int16 *)*(&gHvsiProviders + 3 * v6);
      v32 = 0;
      v33 = 0u;
      v14 = -1;
      do
        ++v14;
      while ( v13[v14] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32,
        v13,
        v14);
      v34 = v7;
      v16 = std::map<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::_Find_lower_bound<std::wstring>(
              v15,
              (__int64 **)&v35,
              (__int64)&v32);
      v17 = *(__m128i *)v16;
      v28 = v16[2];
      if ( *((_BYTE *)v28 + 25) != 0 )
        goto LABEL_28;
      v18 = v28 + 4;
      v19 = v28[6];
      if ( (unsigned __int64)v28[7] > 7 )
        v18 = (_QWORD *)*v18;
      v20 = (char *)&v32;
      if ( *((_QWORD *)&v33 + 1) > 7u )
        v20 = (char *)v32;
      v21 = v33;
      if ( v19 < (unsigned __int64)v33 )
        v21 = v28[6];
      if ( v21 == 0 )
        break;
      v22 = v20 - (char *)v18;
      while ( 1 )
      {
        v23 = *(_WORD *)((char *)v18 + v22);
        if ( v23 != *(_WORD *)v18 )
          break;
        v18 = (_QWORD *)((char *)v18 + 2);
        if ( --v21 == 0 )
          goto LABEL_27;
      }
      if ( (v23 < *(_WORD *)v18 ? -1 : 1) < 0 )
        goto LABEL_28;
LABEL_31:
      std::pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::~pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>> *)&v32);
      ++v6;
    }
LABEL_27:
    if ( (unsigned __int64)v33 >= v19 )
      goto LABEL_31;
LABEL_28:
    if ( qword_140024E20 == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v24 = qword_140024E18;
    v29 = &qword_140024E18;
    v30 = 0;
    v25 = operator new(0x48u);
    v25[2] = v32;
    v25[3] = v33;
    *(_QWORD *)&v33 = 0;
    *((_QWORD *)&v33 + 1) = 7;
    LOWORD(v32) = 0;
    v26 = v34;
    v34 = nullptr;
    *((_QWORD *)v25 + 8) = v26;
    *(_QWORD *)v25 = v24;
    *((_QWORD *)v25 + 1) = v24;
    *((_QWORD *)v25 + 2) = v24;
    *((_WORD *)v25 + 12) = 0;
    v30 = 0;
    v27 = v17;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Insert_node(
      &qword_140024E18,
      &v27);
    goto LABEL_31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7B,
                           (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
                           v3);
  }
}


// ==================== 0x14000b7c0: ?InternalGetRuntimeClassNameStatic@HvsiSettingsWorker@Hvsi@Internal@Windows@@SAPEBGXZ ====================
static const unsigned __int16 *__fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::InternalGetRuntimeClassNameStatic()
{
  return L"Windows.Internal.Hvsi.HvsiSettingsWorker";
}


// ==================== 0x14000b7d0: ?LogUserProfilePath@@YAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall LogUserProfilePath()
{
  unsigned int v0; // r8d
  const char *v1; // r9
  _QWORD v2[7]; // [rsp+0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  fPending = false;
  if ( !__std_init_once_begin_initialize(&InitOnce, 0, &fPending, nullptr) )
    abort();
  if ( fPending )
  {
    v2[4] = &InitOnce;
    v2[5] = 4;
    try
    {
      <lambda_7f9d5cd259e67651b722f12b479cc61a>::operator()();
      if ( !InitOnceComplete(&InitOnce, 0, nullptr) )
        _std_init_once_link_alternate_names_and_abort();
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(retaddr, v2, v0, v1);
    }
  }
}


// ==================== 0x14000b854: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x14000b880: ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x14000b8e0: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int CanCastTo; // edi
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  this,
                  a2,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  return v4;
}


// ==================== 0x14000b980: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x14000b990: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x14000b9a0: ?QueryInterface@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           this,
           a2,
           a3,
           a4);
}


// ==================== 0x14000b9b0: ?QueryInterface@HvsiSettingsWorker@Hvsi@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x14000b9c0: ?QueryInterface@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x14000b9d0: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v5; // ebx

  v2 = 0x7FFFFFFF;
  do
  {
    v3 = *((unsigned int *)this + 17);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)this + 17, a2, v3) );
  v4 = v3 - 1;
  v5 = *((_DWORD *)this + 22) & 4;
  if ( (_DWORD)v3 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *, __int64, __int64, __int64))(*(_QWORD *)this + 56LL))(
        this,
        1,
        v3,
        0x7FFFFFFF);
    if ( v5 != 0 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( v5 == 0 && (_DWORD)v3 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFF);
  }
  return v4;
}


// ==================== 0x14000ba70: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2);
}


// ==================== 0x14000ba80: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIHvsiSettingsWorkerStatics@Hvsi@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x14000ba90: ?Release@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::Release(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}


// ==================== 0x14000baa0: ?Release@HvsiSettingsWorker@Hvsi@Internal@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::Release(__int64 a1, __int64 a2)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2);
}


// ==================== 0x14000bab0: ?Release@HvsiSettingsWorker@Hvsi@Internal@Windows@@WCI@EAAKXZ ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::Release(__int64 a1, __int64 a2)
{
  return Windows::Internal::Hvsi::HvsiSettingsWorker::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Internal::Hvsi::IHvsiSettingsWorkerStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x14000bac0: ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, IStream *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  else
    return 2147942414LL;
}


// ==================== 0x14000bae4: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x14000bb04: ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  wil::details *v7; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<1>(this, a2, a3, a4, v6, retaddr, v7);
}


// ==================== 0x14000bb40: ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::UnmarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void **))(*(_QWORD *)v4 + 48LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147942414LL;
}


// ==================== 0x14000bb6c: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Insert_node(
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


// ==================== 0x14000bd9c: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x14000bdb8: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x14000bdd8: ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ ====================
void __fastcall std::vector<std::wstring>::_Tidy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  const std::nothrow_t *v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  char *v7; // rcx

  v1 = *this;
  if ( *this != nullptr )
  {
    v3 = *(this + 1);
    while ( v1 != v3 )
    {
      std::wstring::~wstring(v1);
      v1 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v1 + 32);
    }
    v4 = *this;
    v5 = (const std::nothrow_t *)((*(this + 2) - *this) & 0xFFFFFFFFFFFFFFE0uLL);
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v6 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4
           - 1);
      v5 = (const std::nothrow_t *)((char *)v5 + 39);
      v7 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4, v5);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}


// ==================== 0x14000be70: ?deallocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z ====================
void __fastcall std::allocator<std::wstring>::deallocate(
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        __int64 a3)
{
  const std::nothrow_t *v3; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  __int64 v5; // rcx

  v3 = (const std::nothrow_t *)(32 * a3);
  v4 = a2;
  if ( (unsigned __int64)v3 >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v3 = (const std::nothrow_t *)((char *)v3 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, a2);
      __debugbreak();
    }
    v4 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
         - 1);
  }
  operator delete(v4, v3);
}


// ==================== 0x14000bec0: ?deallocate@?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@QEAAXQEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@_K@Z ====================
void __fastcall std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *this,
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a2,
        __int64 a3)
{
  const std::nothrow_t *v3; // r8
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v4; // rax
  __int64 v5; // rcx

  v3 = (const std::nothrow_t *)(a3 << 6);
  v4 = a2;
  if ( (unsigned __int64)v3 >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v3 = (const std::nothrow_t *)((char *)v3 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, a2);
      __debugbreak();
    }
    v4 = *((struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)a2 - 1);
  }
  operator delete(v4, v3);
}


// ==================== 0x14000bf10: ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<70368744177664,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u
    && (*((_QWORD *)a1 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)a1 + 3) & 0x400000000000LL) == *((_QWORD *)a1 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer(a1, &unk_14001F0F6, a2, 0, 2, v2);
  }
}


// ==================== 0x14000bff8: <lambda_c6b663918eef474d7b6da67ab4d90329>::operator() ====================
ULONG __fastcall <lambda_c6b663918eef474d7b6da67ab4d90329>::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *a1;
  if ( *(_BYTE *)(*a1 + 4) != 0 )
    result = EventActivityIdControl(4u, (LPGUID)(v1 + 24));
  *(_DWORD *)v1 = 2;
  if ( (unsigned int)dword_140024000 > 5 && (qword_140024010 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_140024018 & 0x400000000000LL) == qword_140024018 )
      return tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001F0D1, v1 + 8, 0, 2, v3);
  }
  return result;
}


// ==================== 0x14000c0a4: ?ApplyCustomDllData@SettingsApplicator@@AEAAJ_N0PEAUHvsiValue@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall SettingsApplicator::ApplyCustomDllData(
        SettingsApplicator *this,
        bool a2,
        char a3,
        struct HvsiValue *a4)
{
  char v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r9d
  GUID *v12; // r9
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v17; // rax
  const unsigned __int16 *v18; // rdx
  int SettingsProvider; // eax
  SettingsApplicator *v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  char v23; // dl
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  LPCWSTR *v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  const WCHAR *v33; // rcx
  int v34; // r9d
  char *v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  int *v39; // [rsp+30h] [rbp-69h] BYREF
  char v40; // [rsp+38h] [rbp-61h]
  _BYTE v41[8]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v42; // [rsp+48h] [rbp-51h]
  char v43; // [rsp+50h] [rbp-49h]
  int v44; // [rsp+58h] [rbp-41h] BYREF
  char v45; // [rsp+5Ch] [rbp-3Dh]
  GUID ActivityId; // [rsp+60h] [rbp-39h] BYREF
  GUID v47; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+80h] [rbp-19h] BYREF
  __m128i v49; // [rsp+90h] [rbp-9h]
  _QWORD *v50; // [rsp+A0h] [rbp+7h]
  int v51; // [rsp+A8h] [rbp+Fh]
  int v52; // [rsp+ACh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v44 = 0;
  v8 = 0;
  v45 = 0;
  v39 = &v44;
  v40 = 1;
  v9 = qword_140024018;
  v10 = qword_140024010;
  v11 = dword_140024000;
  if ( (unsigned int)dword_140024000 > 5
    && (qword_140024010 & 0x400000000000LL) != 0
    && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
  {
    EventActivityIdControl(3u, &ActivityId);
    v47 = ActivityId;
    EventActivityIdControl(4u, &v47);
    v8 = 1;
    v45 = 1;
    v9 = qword_140024018;
    v10 = qword_140024010;
    v11 = dword_140024000;
  }
  else
  {
    ActivityId = 0;
  }
  v44 = 1;
  if ( v11 > 5 && (v10 & 0x400000000000LL) != 0 && (v9 & 0x400000000000LL) == v9 )
  {
    if ( v8 != 0
      && (v47.Data1 != 0
       || v47.Data2 != 0u
       || v47.Data3 != 0u
       || *(_DWORD *)v47.Data4 != 0
       || *(_DWORD *)&v47.Data4[4] != 0) )
    {
      v12 = &v47;
    }
    else
    {
      v12 = nullptr;
    }
    tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001F078, &ActivityId, v12, 2, lpFileName);
  }
  if ( a3 != 0 )
    v13 = *((_QWORD *)this + 16) == 0;
  else
    v13 = *((_QWORD *)this + 15) == 0;
  if ( v13 )
  {
    v14 = 306;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)0x80004001LL);
    v40 = 0;
    <lambda_c6b663918eef474d7b6da67ab4d90329>::operator()((__int64 *)&v39);
    if ( v44 == 1 )
    {
      if ( v45 != 0 )
        EventActivityIdControl(4u, &v47);
      v44 = 2;
      _tlgWriteActivityAutoStop<70368744177664,5>((const struct _tlgProvider_t *)&dword_140024000, &ActivityId);
    }
    return 2147500033LL;
  }
  if ( a3 != 0 )
    v15 = *((_QWORD *)this + 16);
  else
    v15 = *((_QWORD *)this + 15);
  if ( *(_QWORD *)(*(_QWORD *)(v15 + 104) + 176LL) == 0 )
  {
    v14 = 312;
    goto LABEL_27;
  }
  v42 = 0;
  v43 = 0;
  if ( a3 != 0 )
    v17 = *((_QWORD *)this + 16);
  else
    v17 = *((_QWORD *)this + 15);
  v18 = (const unsigned __int16 *)(*(_QWORD *)(v17 + 104) + 160LL);
  if ( *(_QWORD *)(*(_QWORD *)(v17 + 104) + 184LL) > 7u )
    v18 = *(const unsigned __int16 **)v18;
  SettingsProvider = DllSettingsProvider::GetSettingsProvider((DllSettingsProvider *)v41, v18);
  v21 = SettingsProvider;
  if ( SettingsProvider < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
      (const char *)(unsigned int)SettingsProvider);
    v22 = 320;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)v21);
LABEL_40:
    DllSettingsProvider::~DllSettingsProvider((DllSettingsProvider *)v41);
    v40 = 0;
    <lambda_c6b663918eef474d7b6da67ab4d90329>::operator()((__int64 *)&v39);
    if ( v44 == 1 )
    {
      if ( v45 != 0 )
        EventActivityIdControl(4u, &v47);
      v44 = 2;
      _tlgWriteActivityAutoStop<70368744177664,5>((const struct _tlgProvider_t *)&dword_140024000, &ActivityId);
    }
    return v21;
  }
  v23 = 1;
  v43 = 1;
  if ( (unsigned int)dword_140024000 > 5
    && (qword_140024010 & 0x400000000000LL) != 0
    && (qword_140024018 & 0x400000000000LL) == qword_140024018 )
  {
    if ( a3 != 0 )
      v24 = *((_QWORD *)this + 16);
    else
      v24 = *((_QWORD *)this + 15);
    v25 = (_QWORD *)(*(_QWORD *)(v24 + 104) + 160LL);
    if ( *(_QWORD *)(*(_QWORD *)(v24 + 104) + 184LL) > 7u )
      v25 = (_QWORD *)*v25;
    if ( v25 != nullptr )
    {
      v26 = -1;
      do
        ++v26;
      while ( *((_WORD *)v25 + v26) != 0 );
      v27 = 2 * v26 + 2;
    }
    else
    {
      v25 = &unk_14001D1FC;
      v27 = 2;
    }
    v50 = v25;
    v51 = v27;
    v52 = 0;
    tlgWriteTransfer_EventWriteTransfer(&dword_140024000, &unk_14001F09F, 0, 0, 3, lpFileName);
    v23 = v43;
  }
  if ( *((_DWORD *)a4 + 1) != 1 )
  {
    v34 = *((_DWORD *)a4 + 2);
    v35 = nullptr;
    if ( v34 != 0 )
      v35 = (char *)a4 + 40;
    if ( v23 != 0 )
    {
      v38 = (*(__int64 (__fastcall **)(__int64, bool, char *))(*(_QWORD *)v42 + 40LL))(v42, v34 != 0, v35);
      v21 = v38;
      if ( v38 >= 0 )
        goto LABEL_73;
      v36 = (unsigned int)v38;
      v37 = 83;
    }
    else
    {
      v21 = 0x8007000D;
      v36 = 2147942413LL;
      v37 = 81;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
      (const char *)v36);
    v22 = 359;
    goto LABEL_39;
  }
  *(_OWORD *)lpFileName = 0;
  v49 = (__m128i)_xmm;
  LOWORD(lpFileName[0]) = 0;
  v21 = SettingsApplicator::WriteFileData(
          v20,
          a2,
          a4,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  if ( (v21 & 0x80000000) != 0 )
  {
    v28 = 337;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)v21);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    goto LABEL_40;
  }
  v29 = lpFileName;
  if ( v49.m128i_i64[1] > 7uLL )
    v29 = (LPCWSTR *)lpFileName[0];
  if ( v43 == 0 )
  {
    v21 = 0x8007000D;
    v30 = 2147942413LL;
    v31 = 81;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
      (const char *)v30);
    v28 = 345;
    goto LABEL_62;
  }
  v32 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *, _QWORD))(*(_QWORD *)v42 + 40LL))(
          v42,
          2,
          v29,
          (unsigned int)(2 * v49.m128i_i32[0] + 2));
  v21 = v32;
  if ( v32 < 0 )
  {
    v30 = (unsigned int)v32;
    v31 = 83;
    goto LABEL_69;
  }
  v33 = (const WCHAR *)lpFileName;
  if ( v49.m128i_i64[1] > 7uLL )
    v33 = lpFileName[0];
  DeleteFileW(v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
LABEL_73:
  DllSettingsProvider::~DllSettingsProvider((DllSettingsProvider *)v41);
  v40 = 0;
  <lambda_c6b663918eef474d7b6da67ab4d90329>::operator()((__int64 *)&v39);
  if ( v44 == 1 )
  {
    if ( v45 != 0 )
      EventActivityIdControl(4u, &v47);
    v44 = 2;
    _tlgWriteActivityAutoStop<70368744177664,5>((const struct _tlgProvider_t *)&dword_140024000, &ActivityId);
  }
  return 0;
}


// ==================== 0x14000c60c: ?ApplySettingsData@SettingsApplicator@@QEAAJ_N0PEAXKPEAE@Z ====================
__int64 __fastcall SettingsApplicator::ApplySettingsData(
        SettingsApplicator *this,
        bool a2,
        char a3,
        void *a4,
        unsigned int a5,
        struct HvsiValue *a6)
{
  unsigned int v6; // r14d
  unsigned int v12; // ebx
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // ebp
  int v16; // ecx
  const unsigned __int16 *v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v27; // rdx
  unsigned int v28; // eax
  int v29; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = a5;
  if ( a5 == 0 )
    return 0;
  while ( 1 )
  {
    v12 = 0x8007000D;
    if ( v6 < 0x28 )
      break;
    v13 = *((_DWORD *)a6 + 1);
    if ( v13 != 0 )
    {
      if ( v13 == 1 )
      {
        v14 = *((_DWORD *)a6 + 2) + *((_DWORD *)a6 + 3);
      }
      else
      {
        if ( v13 != 2 )
        {
          v28 = wil::verify_hresult<long>((wil *)0x80070057LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x67,
            (__int64)"windows\\hvsi\\settings\\common\\inc\\value.h",
            (const char *)v28,
            v29);
        }
        v14 = *((_DWORD *)a6 + 2);
      }
    }
    else
    {
      v14 = *((_DWORD *)a6 + 6) + *((_DWORD *)a6 + 7) + *((_DWORD *)a6 + 8);
    }
    v15 = v14 + 40 + (((_BYTE)v14 + 40) & 1);
    if ( v6 < v15 )
    {
      v27 = 145;
      goto LABEL_42;
    }
    if ( *(_DWORD *)a6 != -5570646 )
    {
      v27 = 149;
      goto LABEL_43;
    }
    if ( v13 != 0 )
    {
      v16 = v13 - 1;
      if ( v16 != 0 )
      {
        if ( v16 != 1 )
        {
          v20 = 260;
LABEL_37:
          v12 = 0x80004001;
          v19 = 2147500033LL;
          goto LABEL_38;
        }
        if ( *((_BYTE *)this + 80) != 0 )
        {
          v17 = (const unsigned __int16 *)((char *)this + 88);
          if ( *((_QWORD *)this + 14) > 7u )
            v17 = *(const unsigned __int16 **)v17;
          v18 = ApplySubProviderSettings(v17, a4, *((_DWORD *)a6 + 2), (unsigned __int8 *)a6 + 40);
          v12 = v18;
          if ( v18 < 0 )
          {
            v19 = (unsigned int)v18;
            v20 = 232;
LABEL_38:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
              (const char *)v19);
            v27 = 160;
            goto LABEL_43;
          }
        }
        else
        {
          v21 = SettingsApplicator::ApplyCustomDllData(this, a2, a3, a6);
          v12 = v21;
          if ( v21 < 0 )
          {
            v19 = (unsigned int)v21;
            v20 = 240;
            goto LABEL_38;
          }
        }
      }
      else
      {
        if ( *((_BYTE *)this + 80) != 0 )
        {
          v20 = 209;
          goto LABEL_37;
        }
        v22 = SettingsApplicator::ApplyCustomDllData(this, a2, a3, a6);
        v12 = v22;
        if ( v22 < 0 )
        {
          v19 = (unsigned int)v22;
          v20 = 215;
          goto LABEL_38;
        }
      }
    }
    else
    {
      v23 = *((_QWORD *)a6 + 1);
      if ( v23 == -2147483646 )
      {
        v24 = RegistryStore::SetRegistryValue(this, a6);
        v12 = v24;
        if ( v24 < 0 )
        {
          v25 = 397;
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
            (const char *)(unsigned int)v24);
LABEL_32:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFE,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
            (const char *)v12);
        }
      }
      else
      {
        if ( ((v23 + 0x7FFFFFFF) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x187,
            (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
            (const char *)0x8007000DLL,
            (int)"Invalid Reg Key = %p",
            *((const char **)a6 + 1));
          goto LABEL_32;
        }
        v24 = RegistryStore::SetRegistryValue((SettingsApplicator *)((char *)this + 40), a6);
        v12 = v24;
        if ( v24 < 0 )
        {
          v25 = 403;
          goto LABEL_31;
        }
      }
    }
    a6 = (struct HvsiValue *)((char *)a6 + v15);
    v6 -= v15;
    if ( v6 == 0 )
      return 0;
  }
  v27 = 138;
LABEL_42:
  v12 = 0x8007007A;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
    (const char *)v12);
  return v12;
}


// ==================== 0x14000c8c4: ?GetSettingsStagingFolder@SettingsApplicator@@AEAAJ_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SettingsApplicator::GetSettingsStagingFolder(SettingsApplicator *this, char a2, LPCWSTR *a3)
{
  const char *v5; // r9
  unsigned __int64 v7; // r8
  __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rcx
  __int64 v11; // r8
  const WCHAR *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  WCHAR *v15; // rcx
  int v16; // eax
  int v17; // edi
  unsigned __int64 v18; // rdi
  LPCWSTR *v19; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rsi
  LPCWSTR pszPath[2]; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v22; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v23; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  if ( GetEnvironmentVariableW(L"PROGRAMDATA", Buffer, 0x104u) == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1CE,
             (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
             v5);
  *(_OWORD *)pszPath = 0;
  v22 = nullptr;
  v23 = 0;
  v7 = -1;
  do
    ++v7;
  while ( Buffer[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath,
    Buffer,
    v7);
  v9 = L"\\Microsoft\\Hvsi\\SystemSettings\\";
  if ( a2 == 0 )
    v9 = L"\\Microsoft\\Hvsi\\UserSettings\\";
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath,
    v9,
    v8);
  v10 = (const WCHAR *)pszPath;
  if ( v23 > 7 )
    v10 = pszPath[0];
  if ( PathFileExistsW(v10) )
    goto LABEL_31;
  v12 = (const WCHAR *)pszPath;
  if ( v23 > 7 )
    v12 = pszPath[0];
  v13 = SHCreateDirectory(nullptr, v12);
  if ( v13 == 0 )
  {
LABEL_31:
    if ( a2 == 0 )
      goto LABEL_19;
    v15 = (WCHAR *)pszPath;
    if ( v23 > 7 )
      v15 = (WCHAR *)pszPath[0];
    v16 = SetFolderAsSystemFolder(v15);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EB,
        (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
        (const char *)(unsigned int)v16);
      v14 = v17;
    }
    else
    {
LABEL_19:
      if ( a3 != pszPath )
      {
        v18 = (unsigned __int64)v22;
        v19 = pszPath;
        if ( v23 > 7 )
          v19 = (LPCWSTR *)pszPath[0];
        if ( v22 > a3[3] )
        {
          std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
            (__int64)a3,
            (unsigned __int64)v22,
            v11,
            v19);
        }
        else
        {
          v20 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a3;
          if ( (unsigned __int64)a3[3] > 7 )
            v20 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*a3;
          a3[2] = v22;
          memmove_0(v20, v19, 2 * v18);
          *((_WORD *)v20 + v18) = 0;
        }
      }
      v14 = 0;
    }
  }
  else
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1E0,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
            (const char *)v13);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath);
  return v14;
}


// ==================== 0x14000cacc: ?Initialize@SettingsApplicator@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SettingsApplicator::Initialize(
        SettingsApplicator *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  char v3; // r15
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rcx
  unsigned __int64 v7; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r9
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdi
  __int64 v10; // rbx
  DWORD EnvironmentVariableW; // eax
  const char *v13; // r9
  int LastError; // eax
  unsigned int v15; // ebx
  __int64 v16; // r8
  ConfigFile *v17; // rax
  struct ConfigFile *v18; // rdi
  ConfigFileParser **v19; // rbx
  const WCHAR *v20; // rcx
  ConfigFileParser **v21; // r15
  ConfigFileParser *v22; // rdi
  int v23; // eax
  unsigned int v24; // edi
  ConfigFile *v25; // rax
  struct ConfigFile *v26; // rdi
  ConfigFileParser *v27; // rsi
  const WCHAR *v28; // rcx
  ConfigFileParser **v29; // rbx
  ConfigFileParser *v30; // rdi
  int v31; // eax
  unsigned int v32; // ebx
  int v33[2]; // [rsp+20h] [rbp-278h] BYREF
  ConfigFile *v34; // [rsp+28h] [rbp-270h] BYREF
  _OWORD v35[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = a3;
  v35[0] = 0;
  v35[1] = _xmm;
  LOWORD(v35[0]) = 0;
  v6 = (SettingsApplicator *)((char *)this + 88);
  if ( v6 != a2 )
  {
    v7 = *((_QWORD *)a2 + 2);
    v8 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v8 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    if ( v7 > *((_QWORD *)v6 + 3) )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)v6,
        v7,
        a3,
        v8);
    }
    else
    {
      v9 = v6;
      if ( *((_QWORD *)v6 + 3) > 7u )
        v9 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
      *((_QWORD *)v6 + 2) = v7;
      v10 = 2 * v7;
      memmove_0(v9, v8, 2 * v7);
      *(_WORD *)((char *)v9 + v10) = 0;
    }
  }
  *((_BYTE *)this + 80) = v3;
  if ( v3 != 0 )
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    return 0;
  }
  EnvironmentVariableW = GetEnvironmentVariableW(L"WINDIR", Buffer, 0x104u);
  if ( EnvironmentVariableW != 0 )
  {
    _o_wcsncat_s(Buffer, 260, L"\\System32\\HvsiSettingsProviders", 260 - EnvironmentVariableW);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      Buffer,
      v16);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x37,
                  (unsigned int)"windows\\hvsi\\settings\\common\\configparser\\src\\configfile.cpp",
                  v13);
    v15 = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
        (const char *)(unsigned int)LastError);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      return v15;
    }
  }
  v17 = (ConfigFile *)operator new(0x70u, (const std::nothrow_t *)&std::nothrow);
  v34 = v17;
  if ( v17 != nullptr )
    v18 = ConfigFile::ConfigFile(
            v17,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
            a2,
            (enum ConfigFileType)1);
  else
    v18 = nullptr;
  v19 = (ConfigFileParser **)v18;
  *(_QWORD *)v33 = v18;
  if ( v18 != nullptr )
  {
    v20 = (const WCHAR *)((char *)v18 + 72);
    if ( *((_QWORD *)v18 + 12) > 7u )
      v20 = *(const WCHAR **)v20;
    if ( !PathFileExistsW(v20) )
      goto LABEL_29;
    v19 = nullptr;
    *(_QWORD *)v33 = 0;
    v21 = *((ConfigFileParser ***)this + 15);
    *((_QWORD *)this + 15) = v18;
    if ( v21 != nullptr )
    {
      v22 = v21[13];
      if ( v22 != nullptr )
      {
        ConfigFileParser::~ConfigFileParser(v21[13]);
        operator delete(v22, (const std::nothrow_t *)0x120);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 9));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 4));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
      operator delete(v21, (const std::nothrow_t *)0x70);
    }
    v23 = ConfigFile::ParseConfigFile(*((ConfigFile **)this + 15));
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
        (const char *)(unsigned int)v23);
      std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)v33);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      return v24;
    }
    else
    {
LABEL_29:
      v25 = (ConfigFile *)operator new(0x70u, (const std::nothrow_t *)&std::nothrow);
      v34 = v25;
      if ( v25 != nullptr )
        v26 = ConfigFile::ConfigFile(
                v25,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
                a2,
                (enum ConfigFileType)2);
      else
        v26 = nullptr;
      v34 = nullptr;
      *(_QWORD *)v33 = v26;
      if ( v19 != nullptr )
      {
        v27 = v19[13];
        if ( v27 != nullptr )
        {
          ConfigFileParser::~ConfigFileParser(v19[13]);
          operator delete(v27, (const std::nothrow_t *)0x120);
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v19 + 9));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v19 + 4));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
        operator delete(v19, (const std::nothrow_t *)0x70);
      }
      std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)&v34);
      if ( v26 != nullptr )
      {
        v28 = (const WCHAR *)((char *)v26 + 72);
        if ( *((_QWORD *)v26 + 12) > 7u )
          v28 = *(const WCHAR **)v28;
        if ( !PathFileExistsW(v28) )
          goto LABEL_47;
        *(_QWORD *)v33 = 0;
        v29 = *((ConfigFileParser ***)this + 16);
        *((_QWORD *)this + 16) = v26;
        if ( v29 != nullptr )
        {
          v30 = v29[13];
          if ( v30 != nullptr )
          {
            ConfigFileParser::~ConfigFileParser(v29[13]);
            operator delete(v30, (const std::nothrow_t *)0x120);
          }
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v29 + 9));
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v29 + 4));
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
          operator delete(v29, (const std::nothrow_t *)0x70);
        }
        v31 = ConfigFile::ParseConfigFile(*((ConfigFile **)this + 16));
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5D,
            (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
            (const char *)(unsigned int)v31);
          std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)v33);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
          return v32;
        }
        else
        {
LABEL_47:
          std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)v33);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
          return 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
          (const char *)0x8007000ELL);
        std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)v33);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
        return 2147942414LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    return 2147942414LL;
  }
}


// ==================== 0x14000cf58: ?WriteFileData@SettingsApplicator@@AEAAJ_NPEAUHvsiValue@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsApplicator::WriteFileData(
        SettingsApplicator *this,
        char a2,
        struct HvsiValue *a3,
        LPCWSTR *a4)
{
  int SettingsStagingFolder; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  const WCHAR *v9; // rcx
  char *FileW; // rbx
  __int64 v11; // r8
  const char *v12; // r9
  int LastError; // edi
  bool v14; // cc
  unsigned __int64 v15; // rsi
  LPCWSTR *v16; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // r14
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-40h] BYREF
  char *v20; // [rsp+48h] [rbp-38h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-30h] BYREF
  const WCHAR *v22; // [rsp+60h] [rbp-20h]
  unsigned __int64 v23; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_OWORD *)lpFileName = 0;
  v22 = nullptr;
  v23 = 7;
  LOWORD(lpFileName[0]) = 0;
  SettingsStagingFolder = SettingsApplicator::GetSettingsStagingFolder(this, a2, lpFileName);
  v8 = SettingsStagingFolder;
  if ( SettingsStagingFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)(unsigned int)SettingsStagingFolder);
    goto LABEL_23;
  }
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    (const unsigned __int16 *const)a3 + 20,
    v7);
  NumberOfBytesWritten = 0;
  v9 = (const WCHAR *)lpFileName;
  if ( v23 > 7 )
    v9 = lpFileName[0];
  FileW = (char *)CreateFileW(v9, 0x40000000u, 0, nullptr, 2u, 0x80u, nullptr);
  v20 = FileW;
  if ( !WriteFile(
          FileW,
          (char *)a3 + *((unsigned int *)a3 + 2) + 40,
          *((_DWORD *)a3 + 3),
          &NumberOfBytesWritten,
          nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1B7,
                  (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
                  v12);
    v14 = (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_7:
    if ( v14 )
      CloseHandle(FileW);
    v8 = LastError;
    goto LABEL_23;
  }
  if ( NumberOfBytesWritten != *((_DWORD *)a3 + 3) )
  {
    LastError = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
      (const char *)0x8007000DLL);
    v14 = (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_7;
  }
  if ( a4 != lpFileName )
  {
    v15 = (unsigned __int64)v22;
    v16 = lpFileName;
    if ( v23 > 7 )
      v16 = (LPCWSTR *)lpFileName[0];
    if ( v22 > a4[3] )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)a4,
        (unsigned __int64)v22,
        v11,
        v16);
    }
    else
    {
      v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a4;
      if ( (unsigned __int64)a4[3] > 7 )
        v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)*a4;
      a4[2] = v22;
      memmove_0(v17, v16, 2 * v15);
      *((_WORD *)v17 + v15) = 0;
    }
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  v8 = 0;
LABEL_23:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  return v8;
}


// ==================== 0x14000d154: ??$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // esi
  unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  va_list v13; // r9
  const char *v14; // r9
  const char *v16; // [rsp+20h] [rbp-1078h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-1058h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-1050h]
  _DWORD v19[4]; // [rsp+50h] [rbp-1048h] BYREF
  _BYTE v20[4096]; // [rsp+60h] [rbp-1038h] BYREF

  v7 = (unsigned int)a7;
  v9 = (unsigned int)a2;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v19[0] = v7;
  v19[2] = 0;
  v19[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::PrintLoggingMessage((wil::details *)v20, v11, v12, v13);
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v9,
    a3,
    v14,
    v16,
    a6,
    v19,
    (const struct wil::details::ResultStatus *)v20,
    v17,
    v18);
  return v7;
}


// ==================== 0x14000d388: AdjustPrivilegeForLoadHive ====================
__int64 __fastcall AdjustPrivilegeForLoadHive(LPCWSTR lpName)
{
  const char *v1; // r9
  __int64 v2; // rdx
  unsigned int LastError; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  struct _LUID Luid; // [rsp+38h] [rbp-28h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  Luid = 0;
  hObject = nullptr;
  if ( !LookupPrivilegeValueW(nullptr, lpName, &Luid) )
  {
    v2 = 439;
LABEL_3:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v2,
                  (unsigned int)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
                  v1);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return LastError;
  }
  NewState.Privileges[0].Luid = Luid;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = 2;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x28u, &hObject) )
  {
    v2 = 448;
    goto LABEL_3;
  }
  if ( !AdjustTokenPrivileges(hObject, false, &NewState, 0x10u, nullptr, nullptr) )
  {
    v2 = 455;
    goto LABEL_3;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0;
}


// ==================== 0x14000d4fc: ?GetFullRegKeyPath@RegistryStore@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall RegistryStore::GetFullRegKeyPath(
        RegistryStore *this,
        const unsigned __int16 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  _QWORD *v5; // r9
  unsigned __int64 v6; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rsi
  __int64 v8; // rbx

  if ( *((_QWORD *)this + 3) != 0 )
  {
    v5 = (_QWORD *)((char *)this + 8);
    if ( a3 != (RegistryStore *)((char *)this + 8) )
    {
      v6 = *((_QWORD *)this + 3);
      if ( *((_QWORD *)this + 4) > 7u )
        v5 = (_QWORD *)*v5;
      if ( v6 > *((_QWORD *)a3 + 3) )
      {
        std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
          (__int64)a3,
          v6,
          (__int64)a3,
          v5);
      }
      else
      {
        v7 = a3;
        if ( *((_QWORD *)a3 + 3) > 7u )
          v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3;
        v8 = 2 * v6;
        *((_QWORD *)a3 + 2) = v6;
        memmove_0(v7, v5, 2 * v6);
        *(_WORD *)((char *)v7 + v8) = 0;
      }
    }
    std::wstring::append(a3, L"\\", (__int64)a3);
  }
  std::wstring::append(a3, a2, (__int64)a3);
}


// ==================== 0x14000d5b0: ?Load@CHvsiUserHive@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CHvsiUserHive::Load(CHvsiUserHive *this)
{
  HKEY v2; // rdi
  DWORD LastError; // ebx
  LSTATUS v4; // eax
  int Hive; // ebx
  __int64 v7; // rdx
  unsigned int KeyW; // eax
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = nullptr;
  if ( _Mtx_lock((_Mtx_t)&CHvsiUserHive::sHiveLock) != 0 )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  if ( dword_140024E54 == 0x7FFFFFFF )
  {
    dword_140024E54 = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
  }
  if ( CHvsiUserHive::sHiveLoadCount > 0 )
  {
    ++CHvsiUserHive::sHiveLoadCount;
LABEL_26:
    *(_BYTE *)this = 1;
LABEL_27:
    _Mtx_unlock((_Mtx_t)&CHvsiUserHive::sHiveLock);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
  v2 = hKey;
  if ( hKey != nullptr )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  hKey = nullptr;
  v4 = RegOpenKeyExW(HKEY_USERS, L"S-1-5-21-2047949552-857980807-821054962-504", 0, 0x20006u, &hKey);
  Hive = v4;
  if ( v4 == 0 )
    goto LABEL_27;
  if ( v4 != 2 )
  {
    if ( v4 > 0 )
      Hive = (unsigned __int16)v4 | 0x80070000;
    if ( Hive < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F0,
        (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
        (const char *)(unsigned int)Hive);
    goto LABEL_15;
  }
  Hive = AdjustPrivilegeForLoadHive(L"SeBackupPrivilege");
  if ( Hive < 0 )
  {
    v7 = 504;
LABEL_20:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (unsigned int)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
      (const char *)(unsigned int)Hive,
      (int)"Unable to get the privilege to load hive",
      v9);
    goto LABEL_15;
  }
  Hive = AdjustPrivilegeForLoadHive(L"SeRestorePrivilege");
  if ( Hive < 0 )
  {
    v7 = 508;
    goto LABEL_20;
  }
  KeyW = RegLoadKeyW(
           HKEY_USERS,
           L"S-1-5-21-2047949552-857980807-821054962-504",
           L"C:\\Users\\WDAGUtilityAccount\\ntuser.dat");
  if ( KeyW == 0 )
  {
    ++CHvsiUserHive::sHiveLoadCount;
    goto LABEL_26;
  }
  Hive = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1FF,
           (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
           (const char *)KeyW);
LABEL_15:
  _Mtx_unlock((_Mtx_t)&CHvsiUserHive::sHiveLock);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)Hive;
}


// ==================== 0x14000d7e8: ?Log_IfWin32ErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ ====================
// Hidden C++ exception states: #wind=1
__int64 wil::details::in1diag3::Log_IfWin32ErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( (_DWORD)a4 != 0 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_Win32Msg<2>(this, a2, a3, a4, v8, retaddr, v9);
  }
  return v6;
}


// ==================== 0x14000d82c: ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Return_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  const char *v7; // [rsp+20h] [rbp-48h]
  wil::details *v8; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v8) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32Msg<1>(this, a2, a3, a4, v7, retaddr, v8);
}


// ==================== 0x14000d864: ?SetRegistryValue@RegistryStore@@QEAAJPEAUHvsiValue@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RegistryStore::SetRegistryValue(RegistryStore *this, struct HvsiValue *a2)
{
  __int64 v4; // rdx
  unsigned int v6; // ebx
  const WCHAR *v7; // rdx
  LSTATUS v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // eax
  const WCHAR *v11; // rdx
  LSTATUS v12; // ebx
  const WCHAR *v13; // rdx
  unsigned int v14; // ebx
  DWORD CurrentProcessId; // eax
  LPCWSTR *v16; // rax
  unsigned int v17; // eax
  LPCWSTR *v18; // r8
  HKEY hKey; // [rsp+50h] [rbp-9h] BYREF
  DWORD pSessionId; // [rsp+58h] [rbp-1h] BYREF
  HKEY *p_hKey; // [rsp+60h] [rbp+7h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+Fh] BYREF
  char v23; // [rsp+70h] [rbp+17h]
  LPCWSTR lpSubKey[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __m128i v25; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  hKey = nullptr;
  *(_OWORD *)lpSubKey = 0;
  v25 = (__m128i)_xmm;
  LOWORD(lpSubKey[0]) = 0;
  if ( a2 == nullptr )
  {
    v4 = 314;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
    return 2147942487LL;
  }
  if ( *((_DWORD *)a2 + 1) != 0 )
  {
    v4 = 315;
    goto LABEL_5;
  }
  RegistryStore::GetFullRegKeyPath(
    this,
    (const unsigned __int16 *)a2 + 20,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
  if ( *((_DWORD *)a2 + 4) == 1 || *((_DWORD *)a2 + 4) == 2 )
  {
    p_hKey = &hKey;
    phkResult = nullptr;
    v23 = 1;
    v11 = (const WCHAR *)lpSubKey;
    if ( v25.m128i_i64[1] > 7uLL )
      v11 = lpSubKey[0];
    v12 = RegOpenKeyExW(*(HKEY *)this, v11, 0, 0x20006u, &phkResult);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>>> *)&p_hKey);
    if ( v12 != 0 )
    {
      p_hKey = &hKey;
      phkResult = nullptr;
      v23 = 1;
      v13 = (const WCHAR *)lpSubKey;
      if ( v25.m128i_i64[1] > 7uLL )
        v13 = lpSubKey[0];
      v14 = RegCreateKeyExW(*(HKEY *)this, v13, 0, nullptr, 0, 0xF003Fu, nullptr, &phkResult, nullptr);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>>> *)&p_hKey);
      if ( v14 == 5 )
      {
        pSessionId = 0xFFFFFFFF;
        CurrentProcessId = GetCurrentProcessId();
        if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) && pSessionId == 0 )
          goto LABEL_27;
LABEL_31:
        v16 = lpSubKey;
        if ( v25.m128i_i64[1] > 7uLL )
          v16 = (LPCWSTR *)lpSubKey[0];
        v10 = wil::details::in1diag3::Return_Win32Msg(
                retaddr,
                (void *)0x186,
                (unsigned int)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
                (const char *)v14,
                (unsigned int)"RegCreate:RegKeyName = %ws RegValueName = %ws",
                (const char *)v16,
                (char *)a2 + *((unsigned int *)a2 + 6) + 40);
        goto LABEL_15;
      }
      if ( v14 != 0 )
        goto LABEL_31;
    }
    v17 = RegSetValueExW(
            hKey,
            (LPCWSTR)((char *)a2 + *((unsigned int *)a2 + 6) + 40),
            0,
            *((_DWORD *)a2 + 5),
            (const BYTE *)a2 + *((unsigned int *)a2 + 6) + *((unsigned int *)a2 + 7) + 40,
            *((_DWORD *)a2 + 8));
    if ( v17 != 0 )
    {
      v18 = lpSubKey;
      if ( v25.m128i_i64[1] > 7uLL )
        v18 = (LPCWSTR *)lpSubKey[0];
      v10 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x190,
              (unsigned int)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
              (const char *)v17,
              (unsigned int)"RegSet:RegKeyName = %ws RegValueName = %ws",
              (const char *)v18,
              (char *)a2 + *((unsigned int *)a2 + 6) + 40);
      goto LABEL_15;
    }
    goto LABEL_27;
  }
  if ( *((_DWORD *)a2 + 4) != 3 )
  {
    v6 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
      (const char *)0x8007000DLL);
LABEL_16:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v6;
  }
  p_hKey = &hKey;
  phkResult = nullptr;
  v23 = 1;
  v7 = (const WCHAR *)lpSubKey;
  if ( v25.m128i_i64[1] > 7uLL )
    v7 = lpSubKey[0];
  v8 = RegOpenKeyExW(*(HKEY *)this, v7, 0, 0x20007u, &phkResult);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>>> *)&p_hKey);
  if ( v8 == 0 )
  {
    v9 = RegDeleteValueW(hKey, (LPCWSTR)((char *)a2 + *((unsigned int *)a2 + 6) + 40));
    if ( (v9 & 0xFFFFFFFD) != 0 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x14D,
              (__int64)"windows\\hvsi\\settings\\common\\registrystore\\src\\registrystore.cpp",
              (const char *)v9);
LABEL_15:
      v6 = v10;
      goto LABEL_16;
    }
  }
LABEL_27:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}


// ==================== 0x14000dc40: ?GetSettingsProvider@DllSettingsProvider@@AEAAJPEBG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DllSettingsProvider::GetSettingsProvider(DllSettingsProvider *this, const unsigned __int16 *a2)
{
  DWORD v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  signed int LastError; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  HMODULE LibraryW; // rax
  signed int v11; // eax
  unsigned __int64 v12; // r9
  FARPROC ProcAddress; // rax
  int v14; // eax
  int v15; // eax
  LPCWSTR lpLibFileName[2]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v18; // [rsp+30h] [rbp-D0h]
  WCHAR Dst[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *(_OWORD *)lpLibFileName = 0;
  v18 = (__m128i)_xmm;
  LOWORD(lpLibFileName[0]) = 0;
  memset_0(Dst, 0, 0x208u);
  v4 = ExpandEnvironmentStringsW(a2, Dst, 0x104u);
  if ( v4 != 0 )
  {
    if ( v4 > 0x104 )
    {
      LastError = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
        (const char *)0x8007007ALL);
LABEL_6:
      v8 = 113;
      goto LABEL_15;
    }
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpLibFileName,
      Dst,
      v5);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x61,
                  (unsigned int)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
                  v6);
    if ( LastError < 0 )
      goto LABEL_6;
  }
  v9 = (const WCHAR *)lpLibFileName;
  if ( v18.m128i_i64[1] > 7uLL )
    v9 = lpLibFileName[0];
  LibraryW = LoadLibraryW(v9);
  *(_QWORD *)this = LibraryW;
  if ( LibraryW != nullptr )
  {
    ProcAddress = GetProcAddress(LibraryW, "CreateSettingsProvider");
    if ( ProcAddress != nullptr )
    {
      v14 = ((__int64 (__fastcall *)(char *))ProcAddress)((char *)this + 8);
      LastError = v14;
      if ( v14 >= 0 )
      {
        v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 1))(
                *((_QWORD *)this + 1),
                &IID_HvsiSettingsProvider,
                (char *)this + 8);
        LastError = v15;
        if ( v15 >= 0 )
        {
          LastError = 0;
          goto LABEL_24;
        }
        v12 = (unsigned int)v15;
        v8 = 124;
      }
      else
      {
        v12 = (unsigned int)v14;
        v8 = 123;
      }
      goto LABEL_16;
    }
    LastError = -2147024883;
    v8 = 121;
LABEL_15:
    v12 = (unsigned int)LastError;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\settings\\common\\dllsettingsprovider\\dllsettingsprovider.cpp",
      (const char *)v12);
    goto LABEL_24;
  }
  v11 = GetLastError();
  LastError = v11;
  if ( v11 > 0 )
    LastError = (unsigned __int16)v11 | 0x80070000;
  if ( LastError < 0 )
  {
    v8 = 117;
    goto LABEL_15;
  }
LABEL_24:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpLibFileName);
  return (unsigned int)LastError;
}


// ==================== 0x14000e250: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  const std::nothrow_t *v6; // rdx
  char *v7; // r8
  char *v8; // rcx

  if ( this != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 > 7 )
    {
      v5 = *(char **)this;
      v6 = (const std::nothrow_t *)(2 * v4 + 2);
      if ( (unsigned __int64)v6 >= 0x1000 )
      {
        v7 = *((char **)v5 - 1);
        v6 = (const std::nothrow_t *)((char *)v6 + 39);
        v8 = (char *)(v5 - v7);
        if ( (unsigned __int64)(v8 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v8, v6);
          __debugbreak();
        }
        v5 = v7;
      }
      operator delete(v5, v6);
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


// ==================== 0x14000e2f0: ?ParseConfigFile@ConfigFile@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ConfigFile::ParseConfigFile(ConfigFile *this)
{
  ConfigFileParser *v2; // rdi
  char *v4; // [rsp+30h] [rbp+8h]

  v4 = (char *)operator new(0x120u);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4,
    (ConfigFile *)((char *)this + 72));
  v4[32] = 0;
  *(_OWORD *)(v4 + 40) = 0;
  *((_QWORD *)v4 + 7) = 0;
  *((_QWORD *)v4 + 8) = 7;
  *((_WORD *)v4 + 20) = 0;
  *(_OWORD *)(v4 + 72) = 0;
  *((_QWORD *)v4 + 11) = 0;
  *((_QWORD *)v4 + 12) = 7;
  *((_WORD *)v4 + 36) = 0;
  *((_QWORD *)v4 + 14) = 0;
  *((_QWORD *)v4 + 15) = 0;
  *((_QWORD *)v4 + 16) = 0;
  *((_QWORD *)v4 + 17) = 0;
  *((_QWORD *)v4 + 18) = 0;
  *((_QWORD *)v4 + 19) = 0;
  *((_OWORD *)v4 + 10) = 0;
  *((_QWORD *)v4 + 22) = 0;
  *((_QWORD *)v4 + 23) = 7;
  *((_WORD *)v4 + 80) = 0;
  *((_OWORD *)v4 + 12) = 0;
  *((_QWORD *)v4 + 26) = 0;
  *((_QWORD *)v4 + 27) = 7;
  *((_WORD *)v4 + 96) = 0;
  *((_OWORD *)v4 + 14) = 0;
  *((_QWORD *)v4 + 30) = 0;
  *((_QWORD *)v4 + 31) = 7;
  *((_WORD *)v4 + 112) = 0;
  *((_OWORD *)v4 + 16) = 0;
  *((_QWORD *)v4 + 34) = 0;
  *((_QWORD *)v4 + 35) = 7;
  *((_WORD *)v4 + 128) = 0;
  v2 = *((ConfigFileParser **)this + 13);
  *((_QWORD *)this + 13) = v4;
  if ( v2 != nullptr )
  {
    ConfigFileParser::~ConfigFileParser(v2);
    operator delete(v2, (const std::nothrow_t *)0x120);
  }
  return ConfigFileParser::ParseConfigFile(*((OLECHAR **)this + 13));
}


// ==================== 0x14000e42c: ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v9; // esi
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  va_list v12; // r9
  _DWORD v13[4]; // [rsp+50h] [rbp-1038h] BYREF
  _BYTE v14[4096]; // [rsp+60h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::PrintLoggingMessage((wil::details *)v14, v10, v11, v12);
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v13,
    (const struct wil::details::ResultStatus *)v14);
}


// ==================== 0x14000e4f0: ??$_Emplace_reallocate@AEBVRegistrySetting@@@?$vector@VRegistrySetting@@V?$allocator@VRegistrySetting@@@std@@@std@@AEAAPEAVRegistrySetting@@QEAV2@AEBV2@@Z ====================
RegistrySetting *__fastcall std::vector<RegistrySetting>::_Emplace_reallocate<RegistrySetting const &>(
        std::vector<RegistrySetting, class std::allocator<RegistrySetting>> *this,
        RegistrySetting *const a2,
        const RegistrySetting *a3)
{
  unsigned __int64 v4; // r12
  __int64 v5; // r15
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  size_t v10; // rcx
  unsigned __int64 v11; // rsi
  void *v12; // rax
  const std::nothrow_t *v13; // rdx
  struct RegistrySetting *v14; // rbx
  unsigned __int64 v15; // r12
  char *v16; // r13
  struct std::allocator<class RegistrySetting> *v17; // r9
  RegistrySetting *v18; // rdx
  struct RegistrySetting *v19; // r8
  struct RegistrySetting *v20; // rcx
  struct std::allocator<class RegistrySetting> *v21; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v22; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v23; // r12
  char *v24; // rcx
  char *v25; // r8
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v27; // rcx
  __int64 v28; // [rsp+70h] [rbp+8h]
  RegistrySetting *v30; // [rsp+80h] [rbp+18h]
  struct RegistrySetting *v31; // [rsp+88h] [rbp+20h]

  v30 = a3;
  v4 = (unsigned __int64)a2 - *(_QWORD *)this;
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 6;
  if ( v5 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 6;
  v8 = v7 >> 1;
  if ( v7 <= 0x3FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v11 = v6;
    if ( v8 + v7 >= v6 )
      v11 = v8 + v7;
    if ( v11 > 0x3FFFFFFFFFFFFFFLL )
      goto LABEL_29;
    v9 = v11 << 6;
    v28 = v11;
    if ( v11 << 6 < 0x1000 )
    {
      if ( v9 != 0 )
      {
        v14 = (struct RegistrySetting *)operator new(v11 << 6);
        a3 = v30;
      }
      else
      {
        v14 = nullptr;
      }
      v28 = v11;
      goto LABEL_15;
    }
    v10 = v9 + 39;
    if ( v9 + 39 < v9 )
LABEL_29:
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v28 = 0x3FFFFFFFFFFFFFFLL;
    v9 = -64;
    v10 = -25;
  }
  v12 = operator new(v10);
  if ( v12 == nullptr )
    goto LABEL_28;
  v14 = (struct RegistrySetting *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v14 - 1) = v12;
  a3 = v30;
LABEL_15:
  v15 = v4 & 0xFFFFFFFFFFFFFFC0uLL;
  v16 = (char *)v14 + v15;
  try
  {
    std::_Default_allocator_traits<std::allocator<RegistrySetting>>::construct<RegistrySetting,RegistrySetting const &>(
      (struct std::allocator<RegistrySetting> *)v7,
      (struct RegistrySetting *)((char *)v14 + v15),
      a3);
    v31 = (struct RegistrySetting *)((char *)v14 + v15);
    v18 = *((RegistrySetting **)this + 1);
    v19 = v14;
    v20 = *(struct RegistrySetting **)this;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<RegistrySetting *>(v20, a2, v14, v17);
      v31 = v14;
      v19 = (struct RegistrySetting *)((char *)v14 + v15 + 64);
      v18 = *((RegistrySetting **)this + 1);
      v20 = a2;
    }
    std::_Uninitialized_move<RegistrySetting *>(v20, v18, v19, v17);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<RegistrySetting>>(v31, (struct RegistrySetting *)((char *)v14 + v15 + 64), v21);
    std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(v27, v14, v28);
    throw;
  }
  v22 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> ***)this;
  if ( *(_QWORD *)this != 0 )
  {
    v23 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> ***)this
          + 1);
    while ( v22 != v23 )
    {
      std::vector<std::wstring>::_Tidy(v22 + 5);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      v22 += 8;
    }
    v24 = *(char **)this;
    v13 = (const std::nothrow_t *)((*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFC0uLL);
    if ( (unsigned __int64)v13 < 0x1000 )
      goto LABEL_26;
    v13 = (const std::nothrow_t *)((char *)v13 + 39);
    v25 = *((char **)v24 - 1);
    v7 = v24 - v25;
    if ( v7 - 8 <= 0x1F )
    {
      v24 = v25;
LABEL_26:
      operator delete(v24, v13);
      goto LABEL_27;
    }
LABEL_28:
    _o__invalid_parameter_noinfo_noreturn(v7, v13);
    __debugbreak();
  }
LABEL_27:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + 64 * v6;
  *((_QWORD *)this + 2) = (char *)v14 + v9;
  return (RegistrySetting *)v16;
}


// ==================== 0x14000e6e8: ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r12
  void *v13; // rax
  const std::nothrow_t *v14; // rdx
  char *v15; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rbx
  __int64 v17; // rdx
  char *v18; // rax
  __int64 v19; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // r8
  __int64 v21; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // r8
  char *v24; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rdi
  char *v27; // rcx
  char *v28; // r8
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v30; // rcx
  char *v31; // [rsp+20h] [rbp-48h]
  __int64 v32; // [rsp+70h] [rbp+8h]
  __int64 v34; // [rsp+88h] [rbp+20h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v35; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v6 = ((__int64)a2 - *(_QWORD *)this) >> 5;
  v34 = v6;
  v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v12 = 32 * v11;
      v32 = v11;
      if ( 32 * v11 < 0x1000 )
      {
        if ( v12 != 0 )
        {
          v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(32 * v11);
          v6 = v34;
          v3 = a3;
        }
        else
        {
          v16 = nullptr;
        }
        v32 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v16 - 1) = v13;
        v6 = v34;
        v3 = a3;
LABEL_14:
        v17 = 32 * v6;
        v18 = (char *)v16 + v17;
        v31 = (char *)v16 + v17;
        v19 = (__int64)v16 + v17 + 32;
        try
        {
          *(_OWORD *)v18 = 0;
          *((_QWORD *)v18 + 2) = 0;
          *((_QWORD *)v18 + 3) = 0;
          *(_OWORD *)v18 = *(_OWORD *)v3;
          *((_OWORD *)v18 + 1) = *((_OWORD *)v3 + 1);
          *((_QWORD *)v3 + 2) = 0;
          *((_QWORD *)v3 + 3) = 7;
          *(_WORD *)v3 = 0;
          v35 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v16 + v17);
          v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          v21 = *(_QWORD *)this;
          if ( a2 == v20 )
          {
            v22 = v16;
            while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21 != v20 )
            {
              *(_OWORD *)v22 = 0;
              *((_QWORD *)v22 + 2) = 0;
              *((_QWORD *)v22 + 3) = 0;
              *(_OWORD *)v22 = *(_OWORD *)v21;
              *((_OWORD *)v22 + 1) = *(_OWORD *)(v21 + 16);
              *(_QWORD *)(v21 + 16) = 0;
              *(_QWORD *)(v21 + 24) = 7;
              *(_WORD *)v21 = 0;
              v22 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v22 + 32);
              v21 += 32;
            }
          }
          else
          {
            v23 = v16;
            while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)v21 != a2 )
            {
              *(_OWORD *)v23 = 0;
              *((_QWORD *)v23 + 2) = 0;
              *((_QWORD *)v23 + 3) = 0;
              *(_OWORD *)v23 = *(_OWORD *)v21;
              *((_OWORD *)v23 + 1) = *(_OWORD *)(v21 + 16);
              *(_QWORD *)(v21 + 16) = 0;
              *(_QWORD *)(v21 + 24) = 7;
              *(_WORD *)v21 = 0;
              v23 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v23 + 32);
              v21 += 32;
            }
            v35 = v16;
            v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                  + 1);
            if ( a2 != v20 )
            {
              v24 = (char *)((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 - v17)
                           - v16);
              do
              {
                *(_OWORD *)v19 = 0;
                *(_QWORD *)(v19 + 16) = 0;
                *(_QWORD *)(v19 + 24) = 0;
                *(_OWORD *)v19 = *(_OWORD *)&v24[v19 - 32];
                *(_OWORD *)(v19 + 16) = *(_OWORD *)&v24[v19 - 16];
                *(_QWORD *)&v24[v19 - 16] = 0;
                *(_QWORD *)&v24[v19 - 8] = 7;
                *(_WORD *)&v24[v19 - 32] = 0;
                v19 += 32;
              }
              while ( &v24[v19 - 32] != (char *)v20 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(
            v35,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v16 + v17 + 32),
            v20);
          std::allocator<std::wstring>::deallocate(v30, v16, v32);
          throw;
        }
        v25 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v26 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v25 != v26 )
          {
            std::wstring::~wstring(v25);
            v25 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v25 + 32);
          }
          v27 = *(char **)this;
          v14 = (const std::nothrow_t *)((*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFE0uLL);
          if ( (unsigned __int64)v14 < 0x1000 )
            goto LABEL_34;
          v14 = (const std::nothrow_t *)((char *)v14 + 39);
          v28 = *((char **)v27 - 1);
          v15 = (char *)(v27 - v28);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v27 = v28;
LABEL_34:
            operator delete(v27, v14);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v16;
        *((_QWORD *)this + 1) = (char *)v16 + 32 * v8;
        *((_QWORD *)this + 2) = (char *)v16 + v12;
        return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x14000e9bc: ??$_Uninitialized_move@PEAVRegistrySetting@@V?$allocator@VRegistrySetting@@@std@@@std@@YAPEAVRegistrySetting@@QEAV1@0PEAV1@AEAV?$allocator@VRegistrySetting@@@0@@Z ====================
struct RegistrySetting *__fastcall std::_Uninitialized_move<RegistrySetting *>(
        struct RegistrySetting *const a1,
        struct RegistrySetting *const a2,
        struct RegistrySetting *a3,
        struct std::allocator<class RegistrySetting> *a4)
{
  struct RegistrySetting *v4; // r10
  _QWORD *v6; // r9
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx

  v4 = a3;
  if ( a1 != a2 )
  {
    v6 = (_QWORD *)((char *)a1 + 48);
    v7 = a3 - a1;
    do
    {
      *(_OWORD *)v4 = 0;
      *(_QWORD *)((char *)v6 + v7 - 32) = 0;
      *(_QWORD *)((char *)v6 + v7 - 24) = 0;
      *(_OWORD *)v4 = *((_OWORD *)v6 - 3);
      *((_OWORD *)v4 + 1) = *((_OWORD *)v6 - 2);
      *(v6 - 4) = 0;
      v4 = (struct RegistrySetting *)((char *)v4 + 64);
      *(v6 - 3) = 7;
      *((_WORD *)v6 - 24) = 0;
      *((_BYTE *)v6 + v7 - 16) = *((_BYTE *)v6 - 16);
      v8 = *(v6 - 1);
      v9 = v6[1];
      v10 = *v6;
      v6[1] = 0;
      *v6 = 0;
      *(v6 - 1) = 0;
      *(_QWORD *)((char *)v6 + v7 - 8) = v8;
      *(_QWORD *)((char *)v6 + v7) = v10;
      *(_QWORD *)((char *)v6 + v7 + 8) = v9;
      v6 += 8;
    }
    while ( v6 - 6 != (_QWORD *)a2 );
  }
  return v4;
}


// ==================== 0x14000ea68: ??$construct@VRegistrySetting@@AEBV1@@?$_Default_allocator_traits@V?$allocator@VRegistrySetting@@@std@@@std@@SAXAEAV?$allocator@VRegistrySetting@@@1@QEAVRegistrySetting@@AEBV3@@Z ====================
// Hidden C++ exception states: #wind=3
static void __fastcall std::_Default_allocator_traits<std::allocator<RegistrySetting>>::construct<RegistrySetting,RegistrySetting const &>(
        struct std::allocator<RegistrySetting> *a1,
        RegistrySetting *const a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v5; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rbp
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *i; // rdi

  std::wstring::wstring(
    a2,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a3);
  *((_BYTE *)a2 + 32) = *((_BYTE *)a3 + 32);
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)((char *)a2 + 40);
  v6 = nullptr;
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 7) = 0;
  v7 = (a3[6] - a3[5]) >> 5;
  if ( v7 != 0 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
    v8 = 32 * v7;
    if ( v8 < 0x1000 )
    {
      if ( v8 != 0 )
        v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(v8);
    }
    else
    {
      if ( v8 + 39 < v8 )
        __scrt_throw_std_bad_array_new_length();
      v9 = operator new(v8 + 39);
      if ( v9 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v11, v10);
        __debugbreak();
      }
      v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v6 - 1) = v9;
    }
    *v5 = v6;
    v5[1] = v6;
    v5[2] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v6 + v8);
    v12 = *v5;
    v13 = a3[6];
    for ( i = a3[5];
          i != v13;
          i = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)i + 32) )
    {
      std::wstring::wstring(v12, i);
      v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v12 + 32);
    }
    v5[1] = v12;
  }
}


// ==================== 0x14000ed50: ?GetText@UWAppSetting@@AEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall UWAppSetting::GetText(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  __int64 v7; // rcx
  int Node; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v25[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v24[1] = a2;
  v22 = nullptr;
  v7 = *a2;
  v24[0] = v7;
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  Node = DomHelper::GetNode(v24, a3, &v22);
  v9 = Node;
  if ( Node < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
      (const char *)(unsigned int)Node);
    v10 = v22;
    if ( v22 != nullptr )
    {
      v22 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    v11 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v9;
  }
  if ( v22 == nullptr )
  {
    v9 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
      (const char *)0x8007000DLL);
    v13 = v22;
    if ( v22 != nullptr )
    {
      v22 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    v14 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v9;
  }
  bstrString = nullptr;
  v15 = *v22;
  bstrString = nullptr;
  v16 = (*(__int64 (__fastcall **)(_QWORD *, BSTR *))(v15 + 208))(v22, &bstrString);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
      (const char *)(unsigned int)v16);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v17 = v22;
    if ( v22 != nullptr )
    {
      v22 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
    }
    v18 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v9;
  }
  memset(v25, 0, sizeof(v25));
  v19 = -1;
  do
    ++v19;
  while ( bstrString[v19] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    bstrString,
    v19);
  std::wstring::operator=(
    a4,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  v20 = v22;
  if ( v22 != nullptr )
  {
    v22 = nullptr;
    (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
  }
  v21 = *a2;
  if ( *a2 != 0 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0;
}


// ==================== 0x14000ef90: ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_HrMsg<2>(this, a2, a3, a4, v8, retaddr, v9);
  }
  return v6;
}


// ==================== 0x14000efd4: ?Parse@ExecuteMethod@@QEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall ExecuteMethod::Parse(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 *a2)
{
  __int64 v4; // rcx
  int Node; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, BSTR *); // r15
  OLECHAR *v14; // r14
  DWORD LastError; // edi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v25[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v24[1] = a2;
  bstrString = nullptr;
  v22 = 0;
  v4 = *a2;
  v24[0] = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  Node = DomHelper::GetNode(v24, L"Path", &v22);
  v6 = Node;
  if ( Node < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\ExecuteMethod.h",
      (const char *)(unsigned int)Node);
    v7 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v8 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v6;
  }
  v10 = v22;
  if ( v22 == 0 )
  {
    v6 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\ExecuteMethod.h",
      (const char *)0x8007000DLL);
    v11 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v12 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v6;
  }
  v13 = *(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v22 + 208LL);
  v14 = bstrString;
  if ( bstrString != nullptr )
  {
    LastError = GetLastError();
    SysFreeString(v14);
    SetLastError(LastError);
  }
  bstrString = nullptr;
  v16 = v13(v10, &bstrString);
  v6 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\ExecuteMethod.h",
      (const char *)(unsigned int)v16);
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v18 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v6;
  }
  memset(v25, 0, sizeof(v25));
  v19 = -1;
  do
    ++v19;
  while ( bstrString[v19] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    bstrString,
    v19);
  std::wstring::operator=(
    this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  v20 = v22;
  if ( v22 != 0 )
  {
    v22 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  v21 = *a2;
  if ( *a2 != 0 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0;
}


// ==================== 0x14000f290: ?Parse@ParsePath@@QEAAXV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=10
void __fastcall ParsePath::Parse(Parse *this, __int64 **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rbx
  unsigned int (__fastcall *v8)(__int64, __int64, _QWORD **); // r14
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  BSTR Src; // [rsp+28h] [rbp-8h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+48h] BYREF

  if ( ?$TSS0_?1??Parse_ParsePath__QEAAXV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??Parse_ParsePath__QEAAXV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    if ( ?$TSS0_?1??Parse_ParsePath__QEAAXV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA == -1 )
    {
      _bstr_t::_bstr_t((_bstr_t *)&`ParsePath::Parse'::`2'::recursiveString, L"Recursive");
      atexit(`ParsePath::Parse'::`2'::`dynamic atexit destructor for 'recursiveString'');
      Init_thread_footer(&?$TSS0_?1??Parse_ParsePath__QEAAXV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    }
  }
  v17 = nullptr;
  Src = nullptr;
  v4 = *a2;
  v5 = **a2;
  Src = nullptr;
  if ( (*(unsigned int (__fastcall **)(__int64 *, BSTR *))(v5 + 208))(v4, &Src) == 0 )
  {
    std::wstring::assign(this, Src, v6);
    v15 = 0;
    if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *))(**a2 + 136))(*a2, &v15) == 0 )
    {
      v7 = v15;
      v8 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v15 + 56LL);
      v9 = v17;
      if ( v17 != nullptr )
      {
        v17 = nullptr;
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      }
      if ( `ParsePath::Parse'::`2'::recursiveString != 0 )
        v10 = *`ParsePath::Parse'::`2'::recursiveString;
      else
        v10 = 0;
      if ( v8(v7, v10, &v17) == 0 )
      {
        bstrString = nullptr;
        v11 = *v17;
        bstrString = nullptr;
        if ( (*(unsigned int (__fastcall **)(_QWORD *, BSTR *))(v11 + 208))(v17, &bstrString) == 0 )
          *((_BYTE *)this + 32) = (unsigned int)_o__wcsnicmp(bstrString, L"true", 4) == 0;
        if ( bstrString != nullptr )
          SysFreeString(bstrString);
      }
    }
    v12 = v15;
    if ( v15 != 0 )
    {
      v15 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( Src != nullptr )
    SysFreeString(Src);
  v13 = v17;
  if ( v17 != nullptr )
  {
    v17 = nullptr;
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  }
  v14 = *a2;
  if ( *a2 != nullptr )
  {
    *a2 = nullptr;
    (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
}


// ==================== 0x14000f490: ?Parse@RegistrySetting@@QEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=14
__int64 __fastcall RegistrySetting::Parse(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        OLECHAR **a2)
{
  __int64 *ThreadLocalStoragePointer; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  OLECHAR *v7; // rcx
  int Node; // eax
  unsigned int v9; // ebx
  OLECHAR *v10; // rcx
  OLECHAR *v11; // rcx
  OLECHAR *v13; // rcx
  OLECHAR *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  OLECHAR *v18; // rcx
  OLECHAR *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rdx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64, _QWORD *); // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  OLECHAR *v27; // rcx
  OLECHAR *v28; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-50h] BYREF
  OLECHAR *v30; // [rsp+28h] [rbp-48h] BYREF
  __int64 v31; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v32[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v33; // [rsp+48h] [rbp-28h] BYREF
  __int128 v34; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v32[1] = a2;
  ThreadLocalStoragePointer = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = *ThreadLocalStoragePointer;
  if ( ?$TSS0_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA > *(_DWORD *)(*ThreadLocalStoragePointer + 4) )
  {
    Init_thread_header(&?$TSS0_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    if ( ?$TSS0_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA == -1 )
    {
      _bstr_t::_bstr_t((_bstr_t *)&`RegistrySetting::Parse'::`2'::pathString, L"Path");
      atexit(`RegistrySetting::Parse'::`2'::`dynamic atexit destructor for 'pathString'');
      Init_thread_footer(&?$TSS0_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    }
  }
  if ( ?$TSS1_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&?$TSS1_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    if ( ?$TSS1_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA == -1 )
    {
      _bstr_t::_bstr_t((_bstr_t *)&`RegistrySetting::Parse'::`2'::nameString, L"Name");
      atexit(`RegistrySetting::Parse'::`2'::`dynamic atexit destructor for 'nameString'');
      Init_thread_footer(&?$TSS1_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
    }
  }
  v30 = nullptr;
  if ( `RegistrySetting::Parse'::`2'::pathString != 0 )
    v6 = *`RegistrySetting::Parse'::`2'::pathString;
  else
    v6 = 0;
  v7 = *a2;
  bstrString = v7;
  if ( v7 != nullptr )
    (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v7 + 8LL))(v7);
  Node = DomHelper::GetNode(&bstrString, v6, &v30);
  v9 = Node;
  if ( Node < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\RegistrySetting.h",
      (const char *)(unsigned int)Node);
    v10 = v30;
    if ( v30 != nullptr )
    {
      v30 = nullptr;
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = nullptr;
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v9;
  }
  if ( v30 == nullptr )
  {
    v9 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\RegistrySetting.h",
      (const char *)0x8007000DLL);
    v13 = v30;
    if ( v30 != nullptr )
    {
      v30 = nullptr;
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = nullptr;
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v9;
  }
  bstrString = v30;
  (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v30 + 8LL))(v30);
  ParsePath::Parse(this, (__int64 **)&bstrString);
  if ( *((_BYTE *)this + 32) == 0 )
  {
    v31 = 0;
    if ( `RegistrySetting::Parse'::`2'::nameString != 0 )
      v15 = *`RegistrySetting::Parse'::`2'::nameString;
    else
      v15 = 0;
    v16 = (*(__int64 (__fastcall **)(OLECHAR *, __int64, __int64 *))(*(_QWORD *)*a2 + 288LL))(*a2, v15, &v31);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\RegistrySetting.h",
        (const char *)(unsigned int)v16);
      v17 = v31;
      if ( v31 != 0 )
      {
        v31 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = v30;
      if ( v30 != nullptr )
      {
        v30 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = *a2;
      if ( *a2 != nullptr )
      {
        *a2 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v9;
    }
    v32[0] = 0;
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v31 + 72LL))(v31, v32);
    while ( v32[0] != 0 )
    {
      bstrString = nullptr;
      v20 = *(_QWORD *)v32[0];
      bstrString = nullptr;
      if ( (*(unsigned int (__fastcall **)(_QWORD, BSTR *))(v20 + 208))(v32[0], &bstrString) == 0 )
      {
        v33 = 0;
        v34 = 0u;
        v21 = -1;
        do
          ++v21;
        while ( bstrString[v21] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
          bstrString,
          v21);
        v22 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
              + 6);
        if ( v22 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                    + 7) )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 40),
            v22,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
        }
        else
        {
          *(_OWORD *)v22 = v33;
          *((_OWORD *)v22 + 1) = v34;
          *(_QWORD *)&v34 = 0;
          *((_QWORD *)&v34 + 1) = 7;
          LOWORD(v33) = 0;
          *((_QWORD *)this + 6) += 32LL;
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
      }
      v23 = v31;
      v24 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v31 + 72LL);
      v25 = v32[0];
      if ( v32[0] != 0 )
      {
        v32[0] = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v24(v23, v32);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
    }
    v26 = v31;
    if ( v31 != 0 )
    {
      v31 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  v27 = v30;
  if ( v30 != nullptr )
  {
    v30 = nullptr;
    (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = *a2;
  if ( *a2 != nullptr )
  {
    *a2 = nullptr;
    (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return 0;
}


// ==================== 0x14000f8c0: ?ParseConfigFile@ConfigFileParser@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall ConfigFileParser::ParseConfigFile(OLECHAR *psz)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 *v5; // rcx
  __int64 result; // rax
  const OLECHAR *v7; // rbx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  __int64 *v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, __int64, __int64 *); // rsi
  __int64 *v16; // rax
  __int64 v17; // rdx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rcx
  int NodeText; // eax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 *v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 *v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rcx
  __int64 *v45; // rcx
  int v46; // eax
  unsigned int v47; // ebx
  __int64 v48; // rcx
  __int64 *v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // rcx
  __int64 *v53; // rcx
  __int64 v54; // rcx
  __int64 *v55; // rcx
  __int64 v56; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v57; // [rsp+38h] [rbp-70h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-68h] BYREF
  VARIANTARG v59; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v61; // [rsp+B0h] [rbp+8h] BYREF
  __int64 *ppv; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v63; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v64; // [rsp+C8h] [rbp+20h] BYREF

  *((_BYTE *)psz + 32) = 0;
  ppv = nullptr;
  Instance = CoCreateInstance(
               &CLSID_DOMDocument60,
               nullptr,
               1u,
               &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60,
               (LPVOID *)&ppv);
  try
  {
    v3 = Instance;
    if ( Instance >= 0 )
    {
      v7 = psz;
      if ( *((_QWORD *)psz + 3) > 7u )
        v7 = *(const OLECHAR **)psz;
      pvarg.vt = 8;
      pvarg.bstrVal = SysAllocString(v7);
      if ( pvarg.llVal == 0 && v7 != nullptr )
        _com_issue_error(v8);
      LOWORD(v61) = 0;
      v9 = *ppv;
      v59 = pvarg;
      v10 = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, int *))(v9 + 464))(ppv, &v59, &v61);
      v11 = v10;
      if ( v10 >= 0 )
      {
        if ( (_WORD)v61 == 0xFFFF )
        {
          v63 = 0;
          v14 = ppv;
          v15 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*ppv + 296);
          v16 = *(__int64 **)_bstr_t::_bstr_t((_bstr_t *)&v64, L"Settings");
          if ( v16 != nullptr )
            v17 = *v16;
          else
            v17 = 0;
          v18 = v15(v14, v17, &v63);
          _bstr_t::~_bstr_t((_bstr_t *)&v64);
          if ( v18 >= 0 )
          {
            if ( v63 != 0 )
            {
              v64 = v63;
              (*(void (**)(void))(*(_QWORD *)v63 + 8LL))();
              v57 = &v64;
              v56 = v64;
              if ( v64 != 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 8LL))(v64);
              NodeText = DomHelper::GetNodeText(&v56, L"ID", psz + 36);
              v24 = NodeText;
              if ( NodeText >= 0 )
              {
                v28 = v64;
                if ( v64 != 0 )
                {
                  v64 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                }
                v29 = v63;
                v64 = v63;
                if ( v63 != 0 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
                  v29 = v64;
                }
                v57 = &v64;
                v56 = v29;
                if ( v29 != 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
                v30 = DomHelper::GetNodeText(&v56, L"Name", psz + 20);
                v31 = v30;
                if ( v30 >= 0 )
                {
                  v35 = v64;
                  if ( v64 != 0 )
                  {
                    v64 = 0;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                  }
                  v64 = v63;
                  if ( v63 != 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
                  v36 = ConfigFileParser::ParseRunElevated(psz, &v64);
                  v37 = v36;
                  if ( v36 >= 0 )
                  {
                    v64 = v63;
                    if ( v63 != 0 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
                    v40 = ConfigFileParser::ParseRegistrySettings(psz, &v64);
                    v41 = v40;
                    if ( v40 >= 0 )
                    {
                      if ( (__int64)(*((_QWORD *)psz + 15) - *((_QWORD *)psz + 14)) >> 6 != 0
                        && (__int64)(*((_QWORD *)psz + 18) - *((_QWORD *)psz + 17)) >> 6 != 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x35,
                          (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                          (const char *)0x8007000DLL);
                        v44 = v63;
                        if ( v63 != 0 )
                        {
                          v63 = 0;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                        }
                        VariantClear(&pvarg);
                        v45 = ppv;
                        if ( ppv != nullptr )
                        {
                          ppv = nullptr;
                          (*(void (__fastcall **)(__int64 *))(*v45 + 16))(v45);
                        }
                        result = 2147942413LL;
                      }
                      else
                      {
                        v64 = v63;
                        if ( v63 != 0 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
                        v46 = ConfigFileParser::ParseExecuteMethod(psz, &v64);
                        v47 = v46;
                        if ( v46 >= 0 )
                        {
                          v64 = v63;
                          if ( v63 != 0 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
                          v50 = ConfigFileParser::ParseUWAppSettings(psz, &v64);
                          v51 = v50;
                          if ( v50 >= 0 )
                          {
                            *((_BYTE *)psz + 32) = 1;
                            v54 = v63;
                            if ( v63 != 0 )
                            {
                              v63 = 0;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                            }
                            VariantClear(&pvarg);
                            v55 = ppv;
                            if ( ppv != nullptr )
                            {
                              ppv = nullptr;
                              (*(void (__fastcall **)(__int64 *))(*v55 + 16))(v55);
                            }
                            result = 0;
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x39,
                              (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                              (const char *)(unsigned int)v50);
                            v52 = v63;
                            if ( v63 != 0 )
                            {
                              v63 = 0;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                            }
                            VariantClear(&pvarg);
                            v53 = ppv;
                            if ( ppv != nullptr )
                            {
                              ppv = nullptr;
                              (*(void (__fastcall **)(__int64 *, __int64))(*v53 + 16))(v53, *v53);
                            }
                            result = v51;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x37,
                            (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                            (const char *)(unsigned int)v46);
                          v48 = v63;
                          if ( v63 != 0 )
                          {
                            v63 = 0;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
                          }
                          VariantClear(&pvarg);
                          v49 = ppv;
                          if ( ppv != nullptr )
                          {
                            ppv = nullptr;
                            (*(void (__fastcall **)(__int64 *, __int64))(*v49 + 16))(v49, *v49);
                          }
                          result = v47;
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2F,
                        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                        (const char *)(unsigned int)v40);
                      v42 = v63;
                      if ( v63 != 0 )
                      {
                        v63 = 0;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                      }
                      VariantClear(&pvarg);
                      v43 = ppv;
                      if ( ppv != nullptr )
                      {
                        ppv = nullptr;
                        (*(void (__fastcall **)(__int64 *, __int64))(*v43 + 16))(v43, *v43);
                      }
                      result = v41;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x2D,
                      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                      (const char *)(unsigned int)v36);
                    v38 = v63;
                    if ( v63 != 0 )
                    {
                      v63 = 0;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                    }
                    VariantClear(&pvarg);
                    v39 = ppv;
                    if ( ppv != nullptr )
                    {
                      ppv = nullptr;
                      (*(void (__fastcall **)(__int64 *, __int64))(*v39 + 16))(v39, *v39);
                    }
                    result = v37;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x53,
                    (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                    (const char *)(unsigned int)v30);
                  v32 = v64;
                  if ( v64 != 0 )
                  {
                    v64 = 0;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2B,
                    (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                    (const char *)v31);
                  v33 = v63;
                  if ( v63 != 0 )
                  {
                    v63 = 0;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                  }
                  VariantClear(&pvarg);
                  v34 = ppv;
                  if ( ppv != nullptr )
                  {
                    ppv = nullptr;
                    (*(void (__fastcall **)(__int64 *))(*v34 + 16))(v34);
                  }
                  result = v31;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x49,
                  (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                  (const char *)(unsigned int)NodeText);
                v25 = v64;
                if ( v64 != 0 )
                {
                  v64 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x29,
                  (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                  (const char *)v24);
                v26 = v63;
                if ( v63 != 0 )
                {
                  v63 = 0;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                }
                VariantClear(&pvarg);
                v27 = ppv;
                if ( ppv != nullptr )
                {
                  ppv = nullptr;
                  (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
                }
                result = v24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x27,
                (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                (const char *)0x8007000DLL);
              v21 = v63;
              if ( v63 != 0 )
              {
                v63 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              }
              VariantClear(&pvarg);
              v22 = ppv;
              if ( ppv != nullptr )
              {
                ppv = nullptr;
                (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
              }
              result = 2147942413LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x26,
              (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
              (const char *)(unsigned int)v18);
            v19 = v63;
            if ( v63 != 0 )
            {
              v63 = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            VariantClear(&pvarg);
            v20 = ppv;
            if ( ppv != nullptr )
            {
              ppv = nullptr;
              (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 16))(v20, *v20);
            }
            result = (unsigned int)v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23,
            (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
            (const char *)0x8007000DLL);
          VariantClear(&pvarg);
          v13 = ppv;
          if ( ppv != nullptr )
          {
            ppv = nullptr;
            (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
          }
          result = 2147942413LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22,
          (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
          (const char *)(unsigned int)v10);
        VariantClear(&pvarg);
        v12 = ppv;
        if ( ppv != nullptr )
        {
          ppv = nullptr;
          (*(void (__fastcall **)(__int64 *, __int64))(*v12 + 16))(v12, *v12);
        }
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)(unsigned int)Instance);
      v5 = ppv;
      if ( ppv != nullptr )
      {
        ppv = nullptr;
        (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
      }
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E,
                           (unsigned int)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                           v4);
  }
  return result;
}


// ==================== 0x140010270: ?ParseExecuteMethod@ConfigFileParser@@AEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall ConfigFileParser::ParseExecuteMethod(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  int Node; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 v17; // [rsp+58h] [rbp+38h] BYREF

  v16 = 0;
  v4 = *a2;
  v17 = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  Node = DomHelper::GetNode(&v17, L"Execute", &v16);
  v6 = Node;
  if ( Node < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
      (const char *)(unsigned int)Node);
    v7 = v16;
    if ( v16 != 0 )
    {
      v16 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v6;
  }
  v10 = v16;
  if ( v16 != 0 )
  {
    v17 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v11 = ExecuteMethod::Parse(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 160),
            &v17);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)(unsigned int)v11);
      v12 = v16;
      if ( v16 != 0 )
      {
        v16 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = *a2;
      if ( *a2 != 0 )
      {
        *a2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v6;
    }
    v10 = v16;
  }
  if ( v10 != 0 )
  {
    v16 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v14 = *a2;
  if ( *a2 != 0 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0;
}


// ==================== 0x1400103e4: ?ParseRegistrySettings@ConfigFileParser@@AEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=16
__int64 __fastcall ConfigFileParser::ParseRegistrySettings(_QWORD *a1, OLECHAR *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, OLECHAR *, __int64 *); // r15
  OLECHAR *v6; // rax
  void *v7; // rdx
  unsigned int v8; // r8d
  const char *v9; // r9
  OLECHAR *v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct std::allocator<RegistrySetting> *v19; // rcx
  RegistrySetting *v20; // rdx
  __int64 v21; // rbx
  void (__fastcall *v22)(__int64, OLECHAR **); // r14
  OLECHAR *v23; // rcx
  __int64 v24; // rbx
  void (__fastcall *v25)(__int64, OLECHAR **); // r14
  OLECHAR *v26; // rcx
  OLECHAR *v27; // rcx
  __int64 v28; // rcx
  OLECHAR *v29; // rcx
  __int64 v30; // rcx
  OLECHAR *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  OLECHAR *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  OLECHAR *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  OLECHAR *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  _BYTE v46[8]; // [rsp+20h] [rbp-59h] BYREF
  OLECHAR *v47; // [rsp+28h] [rbp-51h] BYREF
  __int64 v48; // [rsp+30h] [rbp-49h] BYREF
  OLECHAR *v49; // [rsp+38h] [rbp-41h] BYREF
  OLECHAR *v50; // [rsp+40h] [rbp-39h] BYREF
  __int64 v51; // [rsp+48h] [rbp-31h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v53; // [rsp+60h] [rbp-19h] BYREF
  __int64 v54; // [rsp+70h] [rbp-9h]
  __int64 v55; // [rsp+78h] [rbp-1h]
  char v56; // [rsp+80h] [rbp+7h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v57; // [rsp+88h] [rbp+Fh] BYREF
  __m128i v58; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  bstrString[1] = a2;
  LODWORD(v47) = 0;
  v48 = 0;
  v4 = *(_QWORD *)a2;
  v5 = *(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(**(_QWORD **)a2 + 288LL);
  v6 = SysAllocString(L"RegistrySettings");
  v10 = v6;
  v49 = v6;
  LODWORD(v47) = 1;
  if ( v6 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v7, v8, v9);
  v11 = v5(v4, v6, &v48);
  SysFreeString(v10);
  if ( (v11 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
      (const char *)v11);
    v12 = v48;
    if ( v48 != 0 )
    {
      v48 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 != 0 )
    {
      *(_QWORD *)a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v11;
  }
  if ( v48 == 0 )
    goto LABEL_79;
  wil::make_bstr(bstrString, L"Registry");
  v47 = nullptr;
  (*(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v48 + 72LL))(v48, &v47);
LABEL_10:
  if ( v47 != nullptr )
  {
    v46[0] = 0;
    v49 = v47;
    (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v47 + 8LL))(v47);
    v15 = RegistrySetting::RegistryAttributeBoolValue(&v49, L"Machine", v46);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)(unsigned int)v15);
      v41 = v47;
      if ( v47 != nullptr )
      {
        v47 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v41 + 16LL))(v41);
      }
      if ( bstrString[0] != nullptr )
        SysFreeString(bstrString[0]);
      v42 = v48;
      if ( v48 != 0 )
      {
        v48 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_QWORD *)a2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      return v11;
    }
    v49 = v47;
    if ( v47 != nullptr )
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v47 + 8LL))(v47);
    v16 = RegistrySetting::RegistryAttributeBoolValue(&v49, L"CompactSettings", (char *)a1 + 105);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)(unsigned int)v16);
      v38 = v47;
      if ( v47 != nullptr )
      {
        v47 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v38 + 16LL))(v38);
      }
      if ( bstrString[0] != nullptr )
        SysFreeString(bstrString[0]);
      v39 = v48;
      if ( v48 != 0 )
      {
        v48 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_QWORD *)a2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      return v11;
    }
    v51 = 0;
    v17 = (*(__int64 (__fastcall **)(OLECHAR *, BSTR, __int64 *))(*(_QWORD *)v47 + 288LL))(v47, bstrString[0], &v51);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)(unsigned int)v17);
      v34 = v51;
      if ( v51 != 0 )
      {
        v51 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v35 = v47;
      if ( v47 != nullptr )
      {
        v47 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( bstrString[0] != nullptr )
        SysFreeString(bstrString[0]);
      v36 = v48;
      if ( v48 != 0 )
      {
        v48 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
      v37 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 != 0 )
      {
        *(_QWORD *)a2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      return v11;
    }
    v50 = nullptr;
    (*(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v51 + 72LL))(v51, &v50);
    while ( 1 )
    {
      if ( v50 == nullptr )
      {
        v24 = v48;
        v25 = *(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v48 + 72LL);
        v26 = v47;
        if ( v47 != nullptr )
        {
          v47 = nullptr;
          (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v25(v24, &v47);
        v27 = v50;
        if ( v50 != nullptr )
        {
          v50 = nullptr;
          (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v28 = v51;
        if ( v51 != 0 )
        {
          v51 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        goto LABEL_10;
      }
      v53 = 0;
      v54 = 0;
      v55 = 7;
      LOWORD(v53) = 0;
      v56 = 0;
      v57 = nullptr;
      v58 = 0;
      v49 = v50;
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v50 + 8LL))(v50);
      v18 = RegistrySetting::Parse(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53,
              &v49);
      v11 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
          (const char *)(unsigned int)v18);
        std::vector<std::wstring>::_Tidy(&v57);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53);
        v29 = v50;
        if ( v50 != nullptr )
        {
          v50 = nullptr;
          (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v30 = v51;
        if ( v51 != 0 )
        {
          v51 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v31 = v47;
        if ( v47 != nullptr )
        {
          v47 = nullptr;
          (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v31 + 16LL))(v31);
        }
        if ( bstrString[0] != nullptr )
          SysFreeString(bstrString[0]);
        v32 = v48;
        if ( v48 != 0 )
        {
          v48 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        v33 = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 != 0 )
        {
          *(_QWORD *)a2 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        return v11;
      }
      if ( v46[0] != 0 )
      {
        v19 = (struct std::allocator<RegistrySetting> *)(a1 + 14);
        v20 = (RegistrySetting *)a1[15];
        if ( v20 != (RegistrySetting *)a1[16] )
        {
          std::_Default_allocator_traits<std::allocator<RegistrySetting>>::construct<RegistrySetting,RegistrySetting const &>(
            v19,
            v20,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)&v53);
          a1[15] += 64LL;
          goto LABEL_25;
        }
      }
      else
      {
        v19 = (struct std::allocator<RegistrySetting> *)(a1 + 17);
        v20 = (RegistrySetting *)a1[18];
        if ( v20 != (RegistrySetting *)a1[19] )
        {
          std::_Default_allocator_traits<std::allocator<RegistrySetting>>::construct<RegistrySetting,RegistrySetting const &>(
            v19,
            v20,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)&v53);
          a1[18] += 64LL;
          goto LABEL_25;
        }
      }
      std::vector<RegistrySetting>::_Emplace_reallocate<RegistrySetting const &>(
        v19,
        v20,
        (const RegistrySetting *)&v53);
LABEL_25:
      v21 = v51;
      v22 = *(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v51 + 72LL);
      v23 = v50;
      if ( v50 != nullptr )
      {
        v50 = nullptr;
        (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v22(v21, &v50);
      std::vector<std::wstring>::_Tidy(&v57);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53);
    }
  }
  if ( bstrString[0] != nullptr )
    SysFreeString(bstrString[0]);
LABEL_79:
  v44 = v48;
  if ( v48 != 0 )
  {
    v48 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    *(_QWORD *)a2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  return 0;
}


// ==================== 0x140010a0c: ?ParseRunElevated@ConfigFileParser@@AEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall ConfigFileParser::ParseRunElevated(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  int NodeText; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int128 *v9; // rcx
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __m128i v13; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v11[1] = a2;
  *(_BYTE *)(a1 + 104) = 0;
  v12 = 0;
  v13 = (__m128i)_xmm;
  LOWORD(v12) = 0;
  v4 = *a2;
  v11[0] = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  NodeText = DomHelper::GetNodeText(v11, L"RunElevated", &v12);
  v6 = NodeText;
  if ( NodeText >= 0 )
  {
    v9 = &v12;
    if ( v13.m128i_i64[1] > 7uLL )
      v9 = (__int128 *)v12;
    *(_BYTE *)(a1 + 104) = (unsigned int)_o__wcsnicmp(v9, L"true", 4) == 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
    v10 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
      (const char *)(unsigned int)NodeText);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
    v7 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
}


// ==================== 0x140010b48: ?ParseUWAppSettings@ConfigFileParser@@AEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall ConfigFileParser::ParseUWAppSettings(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  int Node; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int Text; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  const char *v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v28; // [rsp+80h] [rbp+30h] BYREF
  __int64 v29; // [rsp+88h] [rbp+38h] BYREF

  v29 = 0;
  v4 = *a2;
  v28 = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  Node = DomHelper::GetNode(&v28, L"UWAppSettings", &v29);
  v6 = Node;
  if ( Node < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
      (const char *)(unsigned int)Node);
    v7 = v29;
    if ( v29 != 0 )
    {
      v29 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *a2;
    if ( *a2 != 0 )
    {
      *a2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v6;
  }
  v10 = v29;
  if ( v29 != 0 )
  {
    v28 = v29;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
    v26[1] = (__int64)&v28;
    v11 = v28;
    v24 = v28;
    if ( v28 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    Text = UWAppSetting::GetText(
             v11,
             &v24,
             (__int64)L"AppServiceName",
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 192));
    v6 = Text;
    if ( Text < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
        (const char *)(unsigned int)Text);
      v13 = v28;
      if ( v28 != 0 )
      {
        v28 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
        (const char *)v6);
      v17 = v29;
      if ( v29 != 0 )
      {
        v29 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = *a2;
      if ( *a2 != 0 )
      {
        *a2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return v6;
    }
    v14 = v28;
    v25 = v28;
    if ( v28 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    v15 = UWAppSetting::GetText(
            v14,
            &v25,
            (__int64)L"PackageFamilyName",
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 224));
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14,
        (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
        (const char *)(unsigned int)v15);
      v16 = v28;
      if ( v28 != 0 )
      {
        v28 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_21;
    }
    v19 = v28;
    v26[0] = v28;
    if ( v28 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    v20 = UWAppSetting::GetText(
            v19,
            v26,
            (__int64)L"SettingsFolderPath",
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 256));
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x16,
      (unsigned int)"windows\\hvsi\\settings\\common\\configparser\\src\\UWAppSetting.h",
      (const char *)v20,
      (int)"Failed to get settings folder path",
      v23);
    v21 = v28;
    if ( v28 != 0 )
    {
      v28 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v10 = v29;
  }
  if ( v10 != 0 )
  {
    v29 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v22 = *a2;
  if ( *a2 != 0 )
  {
    *a2 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 0;
}


// ==================== 0x140010e00: ?RegistryAttributeBoolValue@RegistrySetting@@SAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@PEBGAEA_N@Z ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall RegistrySetting::RegistryAttributeBoolValue(_QWORD *a1, const unsigned __int16 *a2, bool *a3)
{
  int v6; // eax
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD *, _QWORD **); // r14
  _bstr_t *v9; // rax
  char v10; // di
  _QWORD *v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-8h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp+40h] BYREF
  _QWORD *v19; // [rsp+78h] [rbp+48h] BYREF

  LODWORD(bstrString) = 0;
  *a3 = false;
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a1 + 136LL))(*a1, &v16);
  v7 = v16;
  if ( v6 >= 0 && v16 != 0 )
  {
    v19 = nullptr;
    v8 = *(int (__fastcall **)(__int64, _QWORD *, _QWORD **))(*(_QWORD *)v16 + 56LL);
    v9 = _bstr_t::_bstr_t((_bstr_t *)v17, a2);
    v10 = 1;
    LODWORD(bstrString) = 1;
    v11 = *(_QWORD **)v9;
    if ( *(_QWORD *)v9 != 0 )
      v11 = (_QWORD *)*v11;
    if ( v8(v7, v11, &v19) < 0 || v19 == nullptr )
      v10 = 0;
    _bstr_t::~_bstr_t((_bstr_t *)v17);
    if ( v10 != 0 )
    {
      bstrString = nullptr;
      v12 = *v19;
      bstrString = nullptr;
      if ( (*(int (__fastcall **)(_QWORD *, BSTR *))(v12 + 208))(v19, &bstrString) >= 0 )
        *a3 = (unsigned int)_o__wcsnicmp(bstrString, L"true", 4) == 0;
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
    }
    v13 = v19;
    if ( v19 != nullptr )
    {
      v19 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    v7 = v16;
  }
  if ( v7 != 0 )
  {
    v16 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v14 = *a1;
  if ( *a1 != 0 )
  {
    *a1 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0;
}


// ==================== 0x140010f7c: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
  wil::details::ReportFailure_Hr<0>(
    this,
    (void *)0x1394,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x140010fac: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x140010fcc: ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z ====================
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


// ==================== 0x140011018: ?GetNode@DomHelper@@SAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@PEBGAEAV234@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall DomHelper::GetNode(__int64 *a1, const unsigned __int16 *a2, __int64 *a3)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, _QWORD *, __int64 *); // r14
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v15; // [rsp+50h] [rbp+18h] BYREF

  v6 = *a1;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)*a1 + 296LL);
  v8 = *a3;
  if ( *a3 != 0 )
  {
    *a3 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *(_QWORD **)_bstr_t::_bstr_t((_bstr_t *)&v15, a2);
  if ( v9 != nullptr )
    v9 = (_QWORD *)*v9;
  v10 = v7(v6, v9, a3);
  _bstr_t::~_bstr_t((_bstr_t *)&v15);
  if ( v10 >= 0 )
  {
    v13 = *a1;
    if ( *a1 != 0 )
    {
      *a1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\domhelper.cpp",
      (const char *)(unsigned int)v10);
    v11 = *a1;
    if ( *a1 != 0 )
    {
      *a1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)v10;
  }
}


// ==================== 0x140011104: ?GetNodeText@DomHelper@@SAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall DomHelper::GetNodeText(
        __int64 *a1,
        const unsigned __int16 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD **); // rsi
  _bstr_t *v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  const unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r8
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // [rsp+20h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-38h]
  _QWORD v27[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v26 = a1;
  v23 = nullptr;
  v5 = *a1;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)*a1 + 296LL);
  v7 = _bstr_t::_bstr_t((_bstr_t *)v25, a2);
  if ( *(_QWORD *)v7 != 0 )
    v8 = **(_QWORD **)v7;
  else
    v8 = 0;
  v9 = v6(v5, v8, &v23);
  _bstr_t::~_bstr_t((_bstr_t *)v25);
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\domhelper.cpp",
      (const char *)v9);
    v10 = v23;
    if ( v23 != nullptr )
    {
      v23 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    v11 = *a1;
    if ( *a1 != 0 )
    {
      *a1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v9;
  }
  if ( v23 == nullptr )
  {
    v9 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\domhelper.cpp",
      (const char *)0x8007000DLL);
    v13 = v23;
    if ( v23 != nullptr )
    {
      v23 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    v14 = *a1;
    if ( *a1 != 0 )
    {
      *a1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v9;
  }
  bstrString = nullptr;
  v15 = *v23;
  bstrString = nullptr;
  v16 = (*(__int64 (__fastcall **)(_QWORD *, BSTR *))(v15 + 208))(v23, &bstrString);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"windows\\hvsi\\settings\\common\\configparser\\src\\domhelper.cpp",
      (const char *)(unsigned int)v16);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v17 = v23;
    if ( v23 != nullptr )
    {
      v23 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
    }
    v18 = *a1;
    if ( *a1 != 0 )
    {
      *a1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v9;
  }
  v19 = (const unsigned __int16 *)&unk_14001D1FC;
  if ( bstrString != nullptr )
    v19 = bstrString;
  memset(v27, 0, sizeof(v27));
  v20 = -1;
  do
    ++v20;
  while ( v19[v20] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
    v19,
    v20);
  std::wstring::operator=(
    a3,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  v21 = v23;
  if ( v23 != nullptr )
  {
    v23 = nullptr;
    (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
  }
  v22 = *a1;
  if ( *a1 != 0 )
  {
    *a1 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 0;
}


// ==================== 0x140011370: ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z ====================
HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        const WCHAR **a2,
        unsigned int a3)
{
  HSTRING *v3; // r9
  const WCHAR *v5; // rcx
  unsigned __int64 v6; // rdx
  HRESULT StringReference; // eax
  int v8; // edx
  unsigned int v9; // r8d

  v3 = (HSTRING *)&hstringHeader[1];
  hstringHeader[1].Reserved.Reserved1 = nullptr;
  v5 = *a2;
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] != 0 );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v6, a3);
    __debugbreak();
  }
  if ( (int)v6 + 1 < (unsigned int)v6 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v6, a3);
    __debugbreak();
  }
  StringReference = WindowsCreateStringReference(v5, v6, hstringHeader, v3);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference, v8, v9);
    JUMPOUT(0x1400113E9LL);
  }
  return hstringHeader;
}


// ==================== 0x1400113f0: ??$?0_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@$0A@@?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@QEAA@AEB_NAEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@1@@Z ====================
// Hidden C++ exception states: #wind=2
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *this,
        const bool *a2,
        const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *a3)
{
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *v5; // rsi
  unsigned __int64 v6; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rbp
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *i; // rdi

  *(_BYTE *)this = *a2;
  v5 = (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3);
  if ( v6 != 0 )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(v5, v6);
    v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    v8 = *((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3
         + 1);
    for ( i = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3;
          i != v8;
          i = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)i + 40) )
    {
      std::wstring::wstring(v7, i);
      *((_DWORD *)v7 + 8) = *((_DWORD *)i + 8);
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v7 + 40);
    }
    *((_QWORD *)v5 + 1) = v7;
  }
  return this;
}


// ==================== 0x1400114ac: ??$CreateExternalObjectVector@UIInspectable@@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$DefaultVectorOptions@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$DefaultVectorOptions@PEAUIInspectable@@@3456@@1234@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<IInspectable,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<IInspectable *>>>(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  int ActivationFactory; // ebx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+58h] [rbp-A8h]
  __m128i v21; // [rsp+68h] [rbp-98h]
  __m128i v22; // [rsp+78h] [rbp-88h]
  __m128i v23; // [rsp+88h] [rbp-78h]
  __m128i v24; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v27; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v29; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v31; // [rsp+110h] [rbp+10h] BYREF
  __int64 v32; // [rsp+128h] [rbp+28h]

  v18[0] = L"Windows.Foundation.Collections.IVector`1<Object>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, v18, a3);
  v18[0] = L"Windows.Foundation.Collections.IVectorView`1<Object>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v18, v4);
  v18[0] = L"Windows.Foundation.Collections.IIterator`1<Object>";
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, v18, v5);
  v19[0] = v28;
  v19[1] = v30;
  v19[2] = v32;
  v20 = (__m128i)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v21 = (__m128i)GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a;
  v22 = (__m128i)GUID_a6487363_b074_5c60_ab16_866dce4ee54d;
  v23 = (__m128i)GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4;
  v24 = (__m128i)GUID_44a94f2d_04f8_5091_b336_be7892dd10be;
  v16 = 0;
  string = nullptr;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
    JUMPOUT(0x1400116A7LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v16);
  if ( ActivationFactory < 0 )
  {
    v10 = v16;
    if ( v16 != 0 )
    {
      v16 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)ActivationFactory;
  }
  v17 = 0;
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(v16, v19, &v17);
  if ( ActivationFactory < 0 )
  {
    v12 = v17;
    if ( v17 != 0 )
    {
      v17 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v16;
    if ( v16 != 0 )
    {
      v16 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)ActivationFactory;
  }
  v14 = v17;
  v17 = 0;
  *a2 = v14;
  v15 = v16;
  if ( v16 != 0 )
  {
    v16 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0;
}


// ==================== 0x1400116b0: ??$FromJson@H$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAHW4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=4
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::FromJson<int,>(
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *result; // rax
  bool v11; // [rsp+20h] [rbp-B8h] BYREF
  int v12; // [rsp+24h] [rbp-B4h]
  void **v13; // [rsp+30h] [rbp-A8h] BYREF
  __m128i *v14; // [rsp+38h] [rbp-A0h]
  __int64 v15; // [rsp+40h] [rbp-98h]
  int pExceptionObject; // [rsp+50h] [rbp-88h] BYREF
  std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *v17; // [rsp+58h] [rbp-80h]
  __m128i v18; // [rsp+60h] [rbp-78h] BYREF
  __int64 v19; // [rsp+70h] [rbp-68h]
  int v20; // [rsp+78h] [rbp-60h]
  _BYTE v21[24]; // [rsp+80h] [rbp-58h] BYREF
  _DWORD v22[10]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-18h] BYREF

  v17 = a1;
  v12 = 0;
  v18 = 0;
  v19 = 0;
  v20 = a4;
  v13 = &Marshal::UnmarshalContext::`vftable';
  v14 = &v18;
  v15 = 0;
  try
  {
    v6 = Marshal::Details::FromJsonGeneric<int,>();
    if ( v6 != 0 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(a2 + 8) )
    {
      pExceptionObject = 12;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v7 = v19;
    v19 = 0;
    v8 = v18.m128i_i64[1];
    v9 = v18.m128i_i64[0];
    v18 = 0u;
    *(_BYTE *)a1 = v6;
    v15 = 0;
    v14 = nullptr;
    v13 = nullptr;
    *((_QWORD *)a1 + 1) = v9;
    *((_QWORD *)a1 + 2) = v8;
    *((_QWORD *)a1 + 3) = v7;
    v12 = 1;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v13);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v18);
    result = a1;
  }
  catch ( Marshal::JsonParser::ParseException )
  {
    v11 = false;
    memset(v22, 0, 32);
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      L"$",
      1u);
    v22[8] = 13;
    v13 = (void **)v22;
    v14 = (__m128i *)&v23;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v21);
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
      v17,
      &v11,
      (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v21);
    v12 |= 1u;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v21);
    `eh vector destructor iterator'(
      (char *)v22,
      40,
      1,
      (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
    return v17;
  }
  return result;
}


// ==================== 0x1400117e4: ??$FromJson@UMessage@Hvsimgr@Hvsi@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAUMessage@Hvsimgr@Hvsi@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=4
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::FromJson<Hvsi::Hvsimgr::Message,>(
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *a1,
        Marshal::JsonParser *a2)
{
  char v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *result; // rax
  bool v9; // [rsp+30h] [rbp-B8h] BYREF
  int v10; // [rsp+34h] [rbp-B4h]
  __int64 v11[2]; // [rsp+40h] [rbp-A8h] BYREF
  int pExceptionObject; // [rsp+50h] [rbp-98h] BYREF
  void **v13; // [rsp+58h] [rbp-90h] BYREF
  __m128i *v14; // [rsp+60h] [rbp-88h]
  __int64 v15; // [rsp+68h] [rbp-80h]
  std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *v16; // [rsp+70h] [rbp-78h]
  __m128i v17; // [rsp+78h] [rbp-70h] BYREF
  __int64 v18; // [rsp+88h] [rbp-60h]
  int v19; // [rsp+90h] [rbp-58h]
  _QWORD v20[2]; // [rsp+A0h] [rbp-48h] BYREF
  _DWORD v21[10]; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-10h] BYREF

  v16 = a1;
  v10 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v13 = &Marshal::UnmarshalContext::`vftable';
  v14 = &v17;
  v15 = 0;
  v20[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v20[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v11[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v11[1] = (__int64)&wil::details::g_processLocalData;
  try
  {
    v4 = Marshal::Details::ObjectFromJson(a2, (__int64)v11, (__int64)v20);
    if ( v4 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
    {
      pExceptionObject = 12;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v5 = v18;
    v18 = 0;
    v6 = v17.m128i_i64[1];
    v7 = v17.m128i_i64[0];
    v17 = 0u;
    *(_BYTE *)a1 = v4;
    v15 = 0;
    v14 = nullptr;
    v13 = nullptr;
    *((_QWORD *)a1 + 1) = v7;
    *((_QWORD *)a1 + 2) = v6;
    *((_QWORD *)a1 + 3) = v5;
    v10 = 1;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v13);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v17);
    result = a1;
  }
  catch ( Marshal::JsonParser::ParseException )
  {
    v9 = false;
    memset(v21, 0, 32);
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
      L"$",
      1u);
    v21[8] = 13;
    v11[0] = (__int64)v21;
    v11[1] = (__int64)&v22;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v13);
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
      v16,
      &v9,
      (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v13);
    v10 |= 1u;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v13);
    `eh vector destructor iterator'(
      (char *)v21,
      40,
      1,
      (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
    return v16;
  }
  return result;
}


// ==================== 0x14001198c: ??$FromJson@U_GUID@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAU_GUID@@W4UnmarshalFlags@0@@Z ====================
__int64 __fastcall Marshal::FromJson<_GUID,>(__int64 a1, Marshal::JsonParser *a2, unsigned __int16 *a3, int a4)
{
  char v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  void **v11; // [rsp+30h] [rbp-A8h] BYREF
  __m128i *v12; // [rsp+38h] [rbp-A0h]
  __int64 v13; // [rsp+40h] [rbp-98h]
  int pExceptionObject; // [rsp+50h] [rbp-88h] BYREF
  __int64 v15; // [rsp+58h] [rbp-80h]
  __m128i v16; // [rsp+60h] [rbp-78h] BYREF
  __int64 v17; // [rsp+70h] [rbp-68h]
  int v18; // [rsp+78h] [rbp-60h]

  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v11 = &Marshal::UnmarshalContext::`vftable';
  v12 = &v16;
  v13 = 0;
  v6 = Marshal::Details::FromJsonGeneric<_GUID,>(a2, a3, (Marshal::UnmarshalContext *)&v11);
  if ( v6 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
  {
    pExceptionObject = 12;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v7 = v17;
  v17 = 0;
  v8 = v16.m128i_i64[1];
  v9 = v16.m128i_i64[0];
  v16 = 0u;
  *(_BYTE *)a1 = v6;
  v13 = 0;
  v12 = nullptr;
  v11 = nullptr;
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = v8;
  *(_QWORD *)(a1 + 24) = v7;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v11);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v16);
  return a1;
}


// ==================== 0x140011ac0: ??$FromJson@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4UnmarshalFlags@0@@Z ====================
__int64 __fastcall Marshal::FromJson<std::wstring,>(__int64 a1, Marshal::JsonParser *a2, void *a3, int a4)
{
  char v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  void **v11; // [rsp+30h] [rbp-A8h] BYREF
  __m128i *v12; // [rsp+38h] [rbp-A0h]
  __int64 v13; // [rsp+40h] [rbp-98h]
  int pExceptionObject; // [rsp+50h] [rbp-88h] BYREF
  __int64 v15; // [rsp+58h] [rbp-80h]
  __m128i v16; // [rsp+60h] [rbp-78h] BYREF
  __int64 v17; // [rsp+70h] [rbp-68h]
  int v18; // [rsp+78h] [rbp-60h]

  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v11 = &Marshal::UnmarshalContext::`vftable';
  v12 = &v16;
  v13 = 0;
  v6 = Marshal::Details::FromJsonGeneric<std::wstring,>(a2, a3);
  if ( v6 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
  {
    pExceptionObject = 12;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v7 = v17;
  v17 = 0;
  v8 = v16.m128i_i64[1];
  v9 = v16.m128i_i64[0];
  v16 = 0u;
  *(_BYTE *)a1 = v6;
  v13 = 0;
  v12 = nullptr;
  v11 = nullptr;
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = v8;
  *(_QWORD *)(a1 + 24) = v7;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v11);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v16);
  return a1;
}


// ==================== 0x140011bf4: ??$FromJson@_N$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEA_NW4UnmarshalFlags@0@@Z ====================
__int64 __fastcall Marshal::FromJson<bool,>(__int64 a1, Marshal::JsonParser *a2, __int64 a3, int a4)
{
  char v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  void **v11; // [rsp+30h] [rbp-A8h] BYREF
  __m128i *v12; // [rsp+38h] [rbp-A0h]
  __int64 v13; // [rsp+40h] [rbp-98h]
  int pExceptionObject; // [rsp+50h] [rbp-88h] BYREF
  __int64 v15; // [rsp+58h] [rbp-80h]
  __m128i v16; // [rsp+60h] [rbp-78h] BYREF
  __int64 v17; // [rsp+70h] [rbp-68h]
  int v18; // [rsp+78h] [rbp-60h]

  v15 = a1;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v11 = &Marshal::UnmarshalContext::`vftable';
  v12 = &v16;
  v13 = 0;
  v6 = Marshal::Details::FromJsonGeneric<bool,>(a2);
  if ( v6 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
  {
    pExceptionObject = 12;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v7 = v17;
  v17 = 0;
  v8 = v16.m128i_i64[1];
  v9 = v16.m128i_i64[0];
  v16 = 0u;
  *(_BYTE *)a1 = v6;
  v13 = 0;
  v12 = nullptr;
  v11 = nullptr;
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = v8;
  *(_QWORD *)(a1 + 24) = v7;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v11);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v16);
  return a1;
}


// ==================== 0x140011d28: ??$FromJsonGeneric@H$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAHAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<int,>(
        Marshal::JsonParser *a1,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3)
{
  char v6; // bl
  unsigned __int64 v7; // rcx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF
  Marshal::UnmarshalError v12; // [rsp+2Ch] [rbp-1Ch] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  int v14; // [rsp+38h] [rbp-10h]

  try
  {
    v6 = 0;
    if ( Marshal::JsonParser::PeekValueType(a1) != 0 )
    {
      pExceptionObject = 1;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    Marshal::JsonParser::ParseNumber(a1, &v13);
    if ( v14 != 0 )
    {
      if ( v14 != 1 )
      {
        v10 = 2;
        throw (Marshal::UnmarshalError *)&v10;
      }
      v7 = v13;
    }
    else
    {
      v7 = v13;
      if ( v13 > 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = 2;
        throw (Marshal::UnmarshalError *)&v11;
      }
    }
    if ( (int)v7 == v7 )
    {
      *a2 = v7;
      v6 = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
    }
    result = v6;
  }
  catch ( Marshal::UnmarshalError v12 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v12);
    return 0;
  }
  return result;
}


// ==================== 0x140011e18: ??$FromJsonGeneric@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAU_GUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<_GUID,>(
        Marshal::JsonParser *this,
        unsigned __int16 *a2,
        Marshal::UnmarshalContext *a3)
{
  char v6; // bl
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  _GUID *v8; // r8
  Marshal::Details *v9; // rcx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v12; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    v6 = 1;
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v7 = Marshal::JsonParser::ParseString(this);
    v9 = v7;
    if ( *((_QWORD *)v7 + 3) > 7u )
      v9 = *(Marshal::Details **)v7;
    if ( *((_QWORD *)v7 + 2) != 36 || !Marshal::Details::ParseSizeCheckedGuid(v9, a2, v8) )
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)10);
      v6 = 0;
    }
    result = v6;
  }
  catch ( Marshal::UnmarshalError v12 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v12);
    return 0;
  }
  return result;
}


// ==================== 0x140011ec0: ??$FromJsonGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<std::wstring,>(
        Marshal::JsonParser *this,
        char *a2,
        Marshal::UnmarshalContext *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  __int64 v6; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r9
  unsigned __int64 v8; // rdx
  char *v9; // rdi
  __int64 v10; // rbx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v13; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v5 = Marshal::JsonParser::ParseString(this);
    v7 = v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    v8 = *((_QWORD *)v5 + 2);
    if ( v8 > *((_QWORD *)a2 + 3) )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)a2,
        v8,
        v6,
        v7);
    }
    else
    {
      v9 = a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v9 = *(char **)a2;
      *((_QWORD *)a2 + 2) = v8;
      v10 = 2 * v8;
      memmove_0(v9, v7, 2 * v8);
      *(_WORD *)&v9[v10] = 0;
    }
    result = 1;
  }
  catch ( Marshal::UnmarshalError v13 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v13);
    return 0;
  }
  return result;
}


// ==================== 0x140011f64: ??$FromJsonGeneric@_N$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEA_NAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<bool,>(
        Marshal::JsonParser *this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3)
{
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v7; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    if ( Marshal::JsonParser::PeekValueType(this) != 4 )
    {
      pExceptionObject = 9;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    *a2 = Marshal::JsonParser::ParseBoolean(this);
    result = 1;
  }
  catch ( Marshal::UnmarshalError v7 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v7);
    return 0;
  }
  return result;
}


// ==================== 0x140011fc0: ??$FromJsonValue@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@@Z ====================
bool __fastcall Marshal::FromJsonValue<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(
        Marshal::JsonParser *a1,
        std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *this,
        Marshal::UnmarshalContext *a3)
{
  const struct std::_Value_init_tag *v6; // r8
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *j; // rdi
  __int64 v12; // rbp
  char *v13; // r14
  bool v15; // si
  bool i; // al
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v17; // rdx

  if ( Marshal::JsonParser::PeekValueType(a1) == 2 )
  {
    v15 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(a1, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(a1, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v17 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this + 1);
      if ( v17 == *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this + 2) )
      {
        std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Emplace_reallocate<>(this, v17);
      }
      else
      {
        *((_QWORD *)v17 + 7) = 0;
        *(_QWORD *)v17 = 0;
        *((_QWORD *)v17 + 1) = 0;
        *((_QWORD *)v17 + 2) = 0;
        *((_QWORD *)v17 + 3) = 0;
        *((_QWORD *)v17 + 4) = 0;
        *((_QWORD *)v17 + 5) = 0;
        *((_QWORD *)v17 + 6) = 0;
        *((_QWORD *)this + 1) += 64LL;
      }
      if ( !Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::ReadData(
              (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(*((_QWORD *)this + 1) - 64LL),
              a1,
              a3) )
      {
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(*((_QWORD *)this + 1) - 64LL));
        *((_QWORD *)this + 1) -= 64LL;
        v15 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v15;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v7 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this + 1);
    v8 = *(_QWORD *)this;
    v9 = ((__int64)v7 - *(_QWORD *)this) >> 6;
    if ( v9 <= 1 )
    {
      if ( v9 == 0 )
      {
        if ( (__int64)(*((_QWORD *)this + 2) - v8) >> 6 != 0 )
        {
          v12 = 1;
          v13 = (char *)v7 + 40;
          do
          {
            memset_0(v7, 0, 0x40u);
            v7 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v7 + 64);
            *((_QWORD *)v13 - 4) = 0;
            *((_QWORD *)v13 - 3) = 0;
            *((_QWORD *)v13 - 2) = 0;
            *((_QWORD *)v13 - 1) = 0;
            *(_QWORD *)v13 = 0;
            *((_QWORD *)v13 + 1) = 0;
            *((_DWORD *)v13 + 4) = 0;
            v13 += 64;
            --v12;
          }
          while ( v12 != 0 );
          *((_QWORD *)this + 1) = v7;
        }
        else
        {
          std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Resize_reallocate<std::_Value_init_tag>(
            this,
            v8,
            v6);
        }
      }
    }
    else
    {
      v10 = v8 + 64;
      for ( j = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v8 + 64);
            j != v7;
            j = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)j + 64) )
      {
        Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>(j);
      }
      *((_QWORD *)this + 1) = v10;
    }
    return Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::ReadData(
             *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this,
             a1,
             a3);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x1400121a0: ??$FromJsonVoid@V?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>>(
        Marshal::JsonParser *this,
        std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(this, a2, a3);
}


// ==================== 0x1400121ac: ??$HexToUInt@G@Details@Marshal@@YA_NPEBGPEAG@Z ====================
bool __fastcall Marshal::Details::HexToUInt<unsigned short>(
        Marshal::Details *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 v3; // r9
  __int16 v4; // r10
  unsigned int v5; // edi
  __int16 v7; // cx
  __int16 v8; // r8
  __int16 v9; // ax
  __int16 v10; // cx
  __int16 v11; // r8

  v3 = 0;
  v4 = 0;
  v5 = 0;
  do
  {
    v7 = *(_WORD *)this;
    v5 += 2;
    this = (Marshal::Details *)((char *)this + 4);
    v8 = `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v7 + 16) & 0x3F];
    v9 = v7 - 48;
    v10 = *((_WORD *)this - 1);
    v11 = v9 & 0xFFC0 | v8;
    v3 = ((_BYTE)v10 - 48) & 0xC0
       | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]
       | (16 * ((unsigned __int8)v11 | (unsigned __int16)(16 * v3)));
    v4 |= (v10 - 48) & 0xFFC0
        | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F] & 0xF0
        | v11 & 0xFFF0;
  }
  while ( v5 < 4 );
  *a2 = v3;
  return v4 == 0;
}


// ==================== 0x140012270: ??$IsDefaultVoid@V?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *(_QWORD *)this == *((_QWORD *)this + 1);
}


// ==================== 0x1400122a0: ??$SetDefaultVoid@V?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
        Marshal::Details *this,
        void *a2)
{
  __m128i v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v4 = 0;
  v3 = 0;
  if ( this != (Marshal::Details *)&v3 )
  {
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy(this);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)&v3);
}


// ==================== 0x1400122f8: ??$ToJsonValue@X@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@0@AEBVMarshalContext@0@@Z ====================
char __fastcall Marshal::ToJsonValue<void>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a3,
        const struct Marshal::MarshalContext *a4)
{
  char v4; // bl
  const struct Marshal::RawJson *v6; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v8 = this;
  if ( *(_QWORD *)a2 != 0 )
    return (**((__int64 (__fastcall ***)(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **, _QWORD, const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *, const struct Marshal::MarshalContext *))a2
             + 6))(
             this,
             *(_QWORD *)a2,
             a3,
             a4);
  v6 = *((const struct Marshal::RawJson **)a2 + 2);
  if ( v6 == nullptr )
  {
    std::wstring::append(*this, L"null", (__int64)a3);
    return v4;
  }
  return Marshal::Details::DelayedJsonTraits::WriteRaw(
           (const struct Marshal::Details::DelayedJsonTraits::WriteState *)&v8,
           v6,
           a3);
}


// ==================== 0x140012350: ??$ToJsonVoid@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ToJsonVoid<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a3,
        const struct Marshal::MarshalContext *a4)
{
  return Marshal::ToJsonValue<void>(this, a2, a3, a4);
}


// ==================== 0x140012360: ??$ToJsonVoid@V?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v4; // r14
  _QWORD *v6; // rcx
  __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  bool v10; // cc
  unsigned __int64 i; // rsi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx

  v4 = *(_QWORD *)a2;
  v6 = *(_QWORD **)this;
  v8 = (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 6;
  v9 = v6[2];
  if ( v9 >= v6[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v6);
  }
  else
  {
    v10 = v6[3] <= 7u;
    v6[2] = v9 + 1;
    if ( !v10 )
      v6 = (_QWORD *)*v6;
    *(_DWORD *)((char *)v6 + 2 * v9) = 91;
  }
  *((_BYTE *)this + 8) = 1;
  for ( i = 0; i < v8 << 6; i += 64LL )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v12 = *(_QWORD **)this;
      v13 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v13 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v12);
      }
      else
      {
        v10 = v12[3] <= 7u;
        v12[2] = v13 + 1;
        if ( !v10 )
          v12 = (_QWORD *)*v12;
        *(_DWORD *)((char *)v12 + 2 * v13) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    Marshal::Details::ToJsonVoid<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this,
      (struct Marshal::JsonWriter *)(v4 + i),
      a3,
      a4);
  }
  v14 = *(_QWORD **)this;
  v15 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v15 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v14);
  }
  else
  {
    v10 = v14[3] <= 7u;
    v14[2] = v15 + 1;
    if ( !v10 )
      v14 = (_QWORD *)*v14;
    *(_DWORD *)((char *)v14 + 2 * v15) = 93;
  }
  *((_BYTE *)this + 8) = 0;
  return v8 != 0;
}


// ==================== 0x140012490: ??$Unmarshal@H@?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEBA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAH@Z ====================
// Hidden C++ exception states: #wind=4
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<int>(
        struct Marshal::JsonWriter *a1,
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *this,
        _DWORD *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 *v7; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // cl
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // rax
  bool v23; // [rsp+20h] [rbp-69h] BYREF
  __m128i v24; // [rsp+30h] [rbp-59h] BYREF
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  int v27; // [rsp+60h] [rbp-29h]
  char v28[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // [rsp+88h] [rbp-1h] BYREF
  char v33; // [rsp+90h] [rbp+7h]
  __int128 v34; // [rsp+98h] [rbp+Fh] BYREF
  __m128i v35; // [rsp+A8h] [rbp+1Fh]

  v24.m128i_i64[0] = (__int64)this;
  v27 = 0;
  if ( *(_QWORD *)a1 != 0 )
  {
    v24.m128i_i32[0] = 0;
    v34 = 0;
    v35 = (__m128i)_xmm;
    LOWORD(v34) = 0;
    v27 = 8;
    v32 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34;
    v33 = 0;
    Marshal::ToJsonValue<void>(
      &v32,
      a1,
      (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v24,
      a4);
    v21 = &v34;
    if ( v35.m128i_i64[1] > 7uLL )
      v21 = (__int128 *)v34;
    v25.m128i_i64[0] = (__int64)v21;
    v25.m128i_i64[1] = v35.m128i_i64[0];
    Marshal::Details::DelayedJsonTraits::Unmarshal<int>(this, &v25, a3, 0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  }
  else
  {
    v7 = *((__int64 **)a1 + 2);
    if ( v7 != nullptr )
    {
      v9 = *((_DWORD *)a1 + 14) & 0xFFFFFFF7;
      v10 = *((_QWORD *)a1 + 2);
      if ( (unsigned __int64)v7[3] > 7 )
        v10 = *v7;
      v11 = v7[2];
      v24.m128i_i64[0] = v10;
      v24.m128i_i64[1] = v11;
      v25 = v24;
      Marshal::Details::DelayedJsonTraits::Unmarshal<int>(v28, &v25, a3, v9);
      v12 = v28[0];
      if ( v28[0] != 0 )
      {
        v13 = *((__int64 **)a1 + 4);
        if ( v13 != nullptr )
        {
          v14 = *((_QWORD *)a1 + 4);
          if ( (unsigned __int64)v13[3] > 7 )
            v14 = *v13;
          v15 = v13[2];
          v24.m128i_i64[0] = v14;
          v24.m128i_i64[1] = v15;
          v25 = v24;
          v16 = Marshal::Details::DelayedJsonTraits::Unmarshal<int>(&v34, &v25, a3, *((unsigned int *)a1 + 14));
          v28[0] = *(_BYTE *)v16;
          v17 = (__int64 *)(v16 + 8);
          if ( &v29 != (__int64 *)(v16 + 8) )
          {
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29);
            v29 = *v17;
            v30 = v17[1];
            v31 = v17[2];
            *v17 = 0;
            v17[1] = 0;
            v17[2] = 0;
          }
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)((char *)&v34 + 8));
          v12 = v28[0];
        }
      }
      *(_BYTE *)this = v12;
      v18 = v31;
      v31 = 0;
      v19 = v30;
      v30 = 0;
      v20 = v29;
      v29 = 0;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 2) = v19;
      *((_QWORD *)this + 3) = v18;
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29;
    }
    else
    {
      *a3 = 0;
      v23 = true;
      v25 = 0;
      v26 = 0;
      std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        this,
        &v23,
        (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v25);
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v25;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v8);
  }
  return this;
}


// ==================== 0x1400126a8: ??$Unmarshal@H@DelayedJsonTraits@Details@Marshal@@SA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@4@PEAHW4UnmarshalFlags@2@@Z ====================
// Hidden C++ exception states: #wind=1
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::Details::DelayedJsonTraits::Unmarshal<int>(
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *a1,
        __m128i *a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // r11
  __m128i v8; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-38h] BYREF

  v8.m128i_i64[0] = (__int64)a1;
  v8 = *a2;
  Marshal::JsonParser::JsonParser(v9, &v8);
  Marshal::FromJson<int,>(a1, (__int64)v9, v6, a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a1;
}


// ==================== 0x140012744: ??$Unmarshal@U_GUID@@@?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEBA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=4
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<_GUID>(
        struct Marshal::JsonWriter *a1,
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *this,
        __m128i *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 *v7; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // cl
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // rax
  bool v23; // [rsp+20h] [rbp-69h] BYREF
  __m128i v24; // [rsp+30h] [rbp-59h] BYREF
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  int v27; // [rsp+60h] [rbp-29h]
  char v28[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // [rsp+88h] [rbp-1h] BYREF
  char v33; // [rsp+90h] [rbp+7h]
  __int128 v34; // [rsp+98h] [rbp+Fh] BYREF
  __m128i v35; // [rsp+A8h] [rbp+1Fh]

  v24.m128i_i64[0] = (__int64)this;
  v27 = 0;
  if ( *(_QWORD *)a1 != 0 )
  {
    v24.m128i_i32[0] = 0;
    v34 = 0;
    v35 = (__m128i)_xmm;
    LOWORD(v34) = 0;
    v27 = 8;
    v32 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34;
    v33 = 0;
    Marshal::ToJsonValue<void>(
      &v32,
      a1,
      (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v24,
      a4);
    v21 = &v34;
    if ( v35.m128i_i64[1] > 7uLL )
      v21 = (__int128 *)v34;
    v25.m128i_i64[0] = (__int64)v21;
    v25.m128i_i64[1] = v35.m128i_i64[0];
    Marshal::Details::DelayedJsonTraits::Unmarshal<_GUID>(this, &v25, a3, 0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  }
  else
  {
    v7 = *((__int64 **)a1 + 2);
    if ( v7 != nullptr )
    {
      v9 = *((_DWORD *)a1 + 14) & 0xFFFFFFF7;
      v10 = *((_QWORD *)a1 + 2);
      if ( (unsigned __int64)v7[3] > 7 )
        v10 = *v7;
      v11 = v7[2];
      v24.m128i_i64[0] = v10;
      v24.m128i_i64[1] = v11;
      v25 = v24;
      Marshal::Details::DelayedJsonTraits::Unmarshal<_GUID>(v28, &v25, a3, v9);
      v12 = v28[0];
      if ( v28[0] != 0 )
      {
        v13 = *((__int64 **)a1 + 4);
        if ( v13 != nullptr )
        {
          v14 = *((_QWORD *)a1 + 4);
          if ( (unsigned __int64)v13[3] > 7 )
            v14 = *v13;
          v15 = v13[2];
          v24.m128i_i64[0] = v14;
          v24.m128i_i64[1] = v15;
          v25 = v24;
          v16 = Marshal::Details::DelayedJsonTraits::Unmarshal<_GUID>(&v34, &v25, a3, *((unsigned int *)a1 + 14));
          v28[0] = *(_BYTE *)v16;
          v17 = (__int64 *)(v16 + 8);
          if ( &v29 != (__int64 *)(v16 + 8) )
          {
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29);
            v29 = *v17;
            v30 = v17[1];
            v31 = v17[2];
            *v17 = 0;
            v17[1] = 0;
            v17[2] = 0;
          }
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)((char *)&v34 + 8));
          v12 = v28[0];
        }
      }
      *(_BYTE *)this = v12;
      v18 = v31;
      v31 = 0;
      v19 = v30;
      v30 = 0;
      v20 = v29;
      v29 = 0;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 2) = v19;
      *((_QWORD *)this + 3) = v18;
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29;
    }
    else
    {
      *a3 = (__m128i)0LL;
      v23 = true;
      v25 = 0;
      v26 = 0;
      std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        this,
        &v23,
        (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v25);
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v25;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v8);
  }
  return this;
}


// ==================== 0x140012960: ??$Unmarshal@U_GUID@@@DelayedJsonTraits@Details@Marshal@@SA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@4@PEAU_GUID@@W4UnmarshalFlags@2@@Z ====================
__int64 __fastcall Marshal::Details::DelayedJsonTraits::Unmarshal<_GUID>(__int64 a1, __m128i *a2, __int64 a3, int a4)
{
  unsigned __int16 *v6; // r11
  __m128i v8; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-38h] BYREF

  v8.m128i_i64[0] = a1;
  v8 = *a2;
  Marshal::JsonParser::JsonParser(v9, &v8);
  Marshal::FromJson<_GUID,>(a1, (Marshal::JsonParser *)v9, v6, a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a1;
}


// ==================== 0x1400129fc: ??$Unmarshal@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEBA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z ====================
// Hidden C++ exception states: #wind=4
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<std::wstring>(
        struct Marshal::JsonWriter *a1,
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 *v7; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // cl
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // rax
  bool v23; // [rsp+20h] [rbp-69h] BYREF
  __m128i v24; // [rsp+30h] [rbp-59h] BYREF
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  int v27; // [rsp+60h] [rbp-29h]
  char v28[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // [rsp+88h] [rbp-1h] BYREF
  char v33; // [rsp+90h] [rbp+7h]
  __int128 v34; // [rsp+98h] [rbp+Fh] BYREF
  __m128i v35; // [rsp+A8h] [rbp+1Fh]

  v24.m128i_i64[0] = (__int64)this;
  v27 = 0;
  if ( *(_QWORD *)a1 != 0 )
  {
    v24.m128i_i32[0] = 0;
    v34 = 0;
    v35 = (__m128i)_xmm;
    LOWORD(v34) = 0;
    v27 = 8;
    v32 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34;
    v33 = 0;
    Marshal::ToJsonValue<void>(
      &v32,
      a1,
      (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v24,
      a4);
    v21 = &v34;
    if ( v35.m128i_i64[1] > 7uLL )
      v21 = (__int128 *)v34;
    v25.m128i_i64[0] = (__int64)v21;
    v25.m128i_i64[1] = v35.m128i_i64[0];
    Marshal::Details::DelayedJsonTraits::Unmarshal<std::wstring>(this, &v25, a3, 0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  }
  else
  {
    v7 = *((__int64 **)a1 + 2);
    if ( v7 != nullptr )
    {
      v9 = *((_DWORD *)a1 + 14) & 0xFFFFFFF7;
      v10 = *((_QWORD *)a1 + 2);
      if ( (unsigned __int64)v7[3] > 7 )
        v10 = *v7;
      v11 = v7[2];
      v24.m128i_i64[0] = v10;
      v24.m128i_i64[1] = v11;
      v25 = v24;
      Marshal::Details::DelayedJsonTraits::Unmarshal<std::wstring>(v28, &v25, a3, v9);
      v12 = v28[0];
      if ( v28[0] != 0 )
      {
        v13 = *((__int64 **)a1 + 4);
        if ( v13 != nullptr )
        {
          v14 = *((_QWORD *)a1 + 4);
          if ( (unsigned __int64)v13[3] > 7 )
            v14 = *v13;
          v15 = v13[2];
          v24.m128i_i64[0] = v14;
          v24.m128i_i64[1] = v15;
          v25 = v24;
          v16 = Marshal::Details::DelayedJsonTraits::Unmarshal<std::wstring>(&v34, &v25, a3, *((unsigned int *)a1 + 14));
          v28[0] = *(_BYTE *)v16;
          v17 = (__int64 *)(v16 + 8);
          if ( &v29 != (__int64 *)(v16 + 8) )
          {
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29);
            v29 = *v17;
            v30 = v17[1];
            v31 = v17[2];
            *v17 = 0;
            v17[1] = 0;
            v17[2] = 0;
          }
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)((char *)&v34 + 8));
          v12 = v28[0];
        }
      }
      *(_BYTE *)this = v12;
      v18 = v31;
      v31 = 0;
      v19 = v30;
      v30 = 0;
      v20 = v29;
      v29 = 0;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 2) = v19;
      *((_QWORD *)this + 3) = v18;
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29;
    }
    else
    {
      v34 = 0;
      v35 = (__m128i)_xmm;
      LOWORD(v34) = 0;
      std::wstring::operator=(
        a3,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
      v23 = true;
      v25 = 0;
      v26 = 0;
      std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        this,
        &v23,
        (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v25);
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v25;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v8);
  }
  return this;
}


// ==================== 0x140012c40: ??$Unmarshal@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@DelayedJsonTraits@Details@Marshal@@SA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@4@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@W4UnmarshalFlags@2@@Z ====================
__int64 __fastcall Marshal::Details::DelayedJsonTraits::Unmarshal<std::wstring>(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        int a4)
{
  void *v6; // r11
  __m128i v8; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-38h] BYREF

  v8.m128i_i64[0] = a1;
  v8 = *a2;
  Marshal::JsonParser::JsonParser(v9, &v8);
  Marshal::FromJson<std::wstring,>(a1, (Marshal::JsonParser *)v9, v6, a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a1;
}


// ==================== 0x140012cdc: ??$Unmarshal@_N@?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEBA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEA_N@Z ====================
std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *__fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>(
        struct Marshal::JsonWriter *a1,
        std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *this,
        _BYTE *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 *v7; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // cl
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // rax
  bool v23; // [rsp+20h] [rbp-69h] BYREF
  __m128i v24; // [rsp+30h] [rbp-59h] BYREF
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h]
  int v27; // [rsp+60h] [rbp-29h]
  char v28[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // [rsp+88h] [rbp-1h] BYREF
  char v33; // [rsp+90h] [rbp+7h]
  __int128 v34; // [rsp+98h] [rbp+Fh] BYREF
  __m128i v35; // [rsp+A8h] [rbp+1Fh]

  v24.m128i_i64[0] = (__int64)this;
  v27 = 0;
  if ( *(_QWORD *)a1 != 0 )
  {
    v24.m128i_i32[0] = 0;
    v34 = 0;
    v35 = (__m128i)_xmm;
    LOWORD(v34) = 0;
    v27 = 8;
    v32 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34;
    v33 = 0;
    Marshal::ToJsonValue<void>(
      &v32,
      a1,
      (const struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v24,
      a4);
    v21 = &v34;
    if ( v35.m128i_i64[1] > 7uLL )
      v21 = (__int128 *)v34;
    v25.m128i_i64[0] = (__int64)v21;
    v25.m128i_i64[1] = v35.m128i_i64[0];
    Marshal::Details::DelayedJsonTraits::Unmarshal<bool>(this, &v25, a3, 0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  }
  else
  {
    v7 = *((__int64 **)a1 + 2);
    if ( v7 != nullptr )
    {
      v9 = *((_DWORD *)a1 + 14) & 0xFFFFFFF7;
      v10 = *((_QWORD *)a1 + 2);
      if ( (unsigned __int64)v7[3] > 7 )
        v10 = *v7;
      v11 = v7[2];
      v24.m128i_i64[0] = v10;
      v24.m128i_i64[1] = v11;
      v25 = v24;
      Marshal::Details::DelayedJsonTraits::Unmarshal<bool>(v28, &v25, a3, v9);
      v12 = v28[0];
      if ( v28[0] != 0 )
      {
        v13 = *((__int64 **)a1 + 4);
        if ( v13 != nullptr )
        {
          v14 = *((_QWORD *)a1 + 4);
          if ( (unsigned __int64)v13[3] > 7 )
            v14 = *v13;
          v15 = v13[2];
          v24.m128i_i64[0] = v14;
          v24.m128i_i64[1] = v15;
          v25 = v24;
          v16 = Marshal::Details::DelayedJsonTraits::Unmarshal<bool>(&v34, &v25, a3, *((unsigned int *)a1 + 14));
          v28[0] = *(_BYTE *)v16;
          v17 = (__int64 *)(v16 + 8);
          if ( &v29 != (__int64 *)(v16 + 8) )
          {
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29);
            v29 = *v17;
            v30 = v17[1];
            v31 = v17[2];
            *v17 = 0;
            v17[1] = 0;
            v17[2] = 0;
          }
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)((char *)&v34 + 8));
          v12 = v28[0];
        }
      }
      *(_BYTE *)this = v12;
      v18 = v31;
      v31 = 0;
      v19 = v30;
      v30 = 0;
      v20 = v29;
      v29 = 0;
      *((_QWORD *)this + 1) = v20;
      *((_QWORD *)this + 2) = v19;
      *((_QWORD *)this + 3) = v18;
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v29;
    }
    else
    {
      *a3 = 0;
      v23 = true;
      v25 = 0;
      v26 = 0;
      std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        this,
        &v23,
        (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)&v25);
      v8 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v25;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v8);
  }
  return this;
}


// ==================== 0x140012ef4: ??$Unmarshal@_N@DelayedJsonTraits@Details@Marshal@@SA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@4@PEA_NW4UnmarshalFlags@2@@Z ====================
__int64 __fastcall Marshal::Details::DelayedJsonTraits::Unmarshal<bool>(__int64 a1, __m128i *a2, __int64 a3, int a4)
{
  __int64 v6; // r11
  __m128i v8; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-38h] BYREF

  v8.m128i_i64[0] = a1;
  v8 = *a2;
  Marshal::JsonParser::JsonParser(v9, &v8);
  Marshal::FromJson<bool,>(a1, (Marshal::JsonParser *)v9, v6, a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a1;
}


// ==================== 0x140012f90: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 40);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x140012fc8: ??$_Destroy_range@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@YAXPEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEAV12@AEAV?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *this,
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a2,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a3)
{
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>(v4);
      v4 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v4 + 64);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x140013000: ??$_Emplace_reallocate@$$V@?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@AEAAPEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEAV23@@Z ====================
Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *__fastcall std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Emplace_reallocate<>(
        std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *this,
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a2,
        __int64 a3,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a4)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  size_t v13; // rax
  unsigned __int64 v14; // r14
  size_t v15; // rcx
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v19; // rbx
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v20; // rax
  char *v21; // r14
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v22; // rdx
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v23; // r8
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v24; // rcx
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v25; // r8
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *result; // rax
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v27; // rcx
  __int64 v28; // [rsp+70h] [rbp+8h]
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v29; // [rsp+78h] [rbp+10h]
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v30; // [rsp+80h] [rbp+18h]
  unsigned __int64 v31; // [rsp+88h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *(_QWORD *)this;
  v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 6;
  v8 = 0x3FFFFFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v9 = v7 + 1;
  v31 = v7 + 1;
  v10 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 6;
  v11 = v10 >> 1;
  v12 = 0x3FFFFFFFFFFFFFFLL - (v10 >> 1);
  if ( v10 > v12 )
  {
    v28 = 0x3FFFFFFFFFFFFFFLL;
    v13 = -25;
LABEL_9:
    v16 = operator new(v13);
    if ( v16 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn(v18, v17);
      __debugbreak();
    }
    v19 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(((unsigned __int64)v16 + 39)
                                                                                          & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v19 - 1) = v16;
    goto LABEL_15;
  }
  v14 = v9;
  if ( v11 + v10 >= v9 )
    v14 = v11 + v10;
  if ( v14 > 0x3FFFFFFFFFFFFFFLL )
LABEL_20:
    __scrt_throw_std_bad_array_new_length();
  v15 = v14 << 6;
  v8 = v14;
  v28 = v14;
  if ( v14 << 6 >= 0x1000 )
  {
    v13 = v15 + 39;
    if ( v15 + 39 >= v15 )
      goto LABEL_9;
    goto LABEL_20;
  }
  if ( v15 == 0 )
  {
    v19 = nullptr;
    v28 = v14;
LABEL_15:
    v29 = v19;
    goto LABEL_16;
  }
  v20 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)operator new(v15);
  v19 = v20;
  v29 = v20;
  v28 = v14;
LABEL_16:
  v21 = (char *)v19 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
  try
  {
    *((_QWORD *)v21 + 3) = 0;
    *((_QWORD *)v21 + 5) = 0;
    *((_DWORD *)v21 + 15) = 0;
    *(_QWORD *)v21 = 0;
    *((_QWORD *)v21 + 1) = 0;
    *((_QWORD *)v21 + 2) = 0;
    *((_QWORD *)v21 + 3) = 0;
    *((_QWORD *)v21 + 4) = 0;
    *((_QWORD *)v21 + 5) = 0;
    *((_QWORD *)v21 + 6) = 0;
    *((_DWORD *)v21 + 14) = 0;
    v30 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v19
                                                                                          + (v6 & 0xFFFFFFFFFFFFFFC0uLL));
    v22 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this + 1);
    v23 = v19;
    v24 = *(struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this;
    if ( a2 != v22 )
    {
      std::_Uninitialized_move<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> *,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
        v24,
        a2,
        v19,
        a4);
      v30 = v19;
      v23 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(v21 + 64);
      v22 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)this + 1);
      v24 = a2;
    }
    std::_Uninitialized_move<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> *,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
      v24,
      v22,
      v23,
      a4);
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Change_array(this, v19, v31, v8);
    result = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v19
                                                                                             + (v6
                                                                                              & 0xFFFFFFFFFFFFFFC0uLL));
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
      v30,
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const)(v21 + 64),
      v25);
    std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(v27, v29, v28);
    throw;
  }
  return result;
}


// ==================== 0x1400131bc: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *__fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *a3,
        enum Marshal::UnmarshalError *a4)
{
  struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *v4; // r9
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r12
  void *v13; // rax
  const std::nothrow_t *v14; // rdx
  char *v15; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v16; // rbx
  __int64 v17; // rsi
  char *v18; // r13
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // r8
  __int64 v20; // rcx
  char *v21; // rdx
  char *v22; // rdx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v23; // rdx
  char *v24; // rcx
  char *v25; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rdi
  char *v28; // rcx
  char *v29; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v31; // rcx
  unsigned __int64 v32; // [rsp+28h] [rbp-50h]
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v33; // [rsp+80h] [rbp+8h]
  unsigned __int64 v34; // [rsp+88h] [rbp+10h]

  v4 = a3;
  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v32 = v8 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8 + 1;
    if ( v10 + v9 >= v8 + 1 )
      v11 = v10 + v9;
    if ( v11 <= 0x666666666666666LL )
    {
      v12 = 40 * v11;
      v34 = v11;
      if ( 40 * v11 < 0x1000 )
      {
        if ( v12 != 0 )
        {
          v16 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v11);
          v4 = a3;
        }
        else
        {
          v16 = nullptr;
        }
        v34 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v16 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v16 - 1) = v13;
        v4 = a3;
LABEL_14:
        v17 = 40 * v7;
        v18 = (char *)v16 + 40 * v7;
        try
        {
          *(_OWORD *)v18 = 0;
          *((_QWORD *)v18 + 2) = 0;
          *((_QWORD *)v18 + 3) = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
            *(const unsigned __int16 *const *)v4,
            *((_QWORD *)v4 + 1));
          *((enum Marshal::UnmarshalError *)v18 + 8) = *a4;
          v33 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
          v19 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v20 = *(_QWORD *)this;
          if ( a2 == v19 )
          {
            if ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v20 != v19 )
            {
              v21 = (char *)v16 + 24;
              do
              {
                *(_OWORD *)(v21 - 24) = 0;
                *((_QWORD *)v21 - 1) = 0;
                *(_QWORD *)v21 = 0;
                *(_OWORD *)(v21 - 24) = *(_OWORD *)v20;
                *(_OWORD *)(v21 - 8) = *(_OWORD *)(v20 + 16);
                *(_QWORD *)(v20 + 16) = 0;
                *(_QWORD *)(v20 + 24) = 7;
                *(_WORD *)v20 = 0;
                *((_DWORD *)v21 + 2) = *(_DWORD *)(v20 + 32);
                v21 += 40;
                v20 += 40;
              }
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v20 != v19 );
            }
          }
          else
          {
            if ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)v20 != a2 )
            {
              v22 = (char *)v16 + 24;
              do
              {
                *(_OWORD *)(v22 - 24) = 0;
                *((_QWORD *)v22 - 1) = 0;
                *(_QWORD *)v22 = 0;
                *(_OWORD *)(v22 - 24) = *(_OWORD *)v20;
                *(_OWORD *)(v22 - 8) = *(_OWORD *)(v20 + 16);
                *(_QWORD *)(v20 + 16) = 0;
                *(_QWORD *)(v20 + 24) = 7;
                *(_WORD *)v20 = 0;
                *((_DWORD *)v22 + 2) = *(_DWORD *)(v20 + 32);
                v22 += 40;
                v20 += 40;
              }
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)v20 != a2 );
            }
            v33 = v16;
            v23 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v23 )
            {
              v24 = v18 + 64;
              v25 = (char *)((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v17)
                           - v16);
              do
              {
                *(_OWORD *)(v24 - 24) = 0;
                *((_QWORD *)v24 - 1) = 0;
                *(_QWORD *)v24 = 0;
                *(_OWORD *)(v24 - 24) = *(_OWORD *)&v24[(_QWORD)v25 - 64];
                *(_OWORD *)(v24 - 8) = *(_OWORD *)&v24[(_QWORD)v25 - 48];
                *(_QWORD *)&v24[(_QWORD)v25 - 48] = 0;
                *(_QWORD *)&v24[(_QWORD)v25 - 40] = 7;
                *(_WORD *)&v24[(_QWORD)v25 - 64] = 0;
                *((_DWORD *)v24 + 2) = *(_DWORD *)&v24[(_QWORD)v25 - 32];
                v24 += 40;
              }
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v25[(_QWORD)v24 - 64] != v23 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
            v33,
            (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)(v18 + 40),
            v19);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v31, v16, v34);
          throw;
        }
        v26 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v27 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v26 != v27 )
          {
            std::wstring::~wstring(v26);
            v26 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v26 + 40);
          }
          v28 = *(char **)this;
          v14 = (const std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3));
          if ( (unsigned __int64)v14 < 0x1000 )
            goto LABEL_34;
          v14 = (const std::nothrow_t *)((char *)v14 + 39);
          v29 = *((char **)v28 - 1);
          v15 = (char *)(v28 - v29);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v28 = v29;
LABEL_34:
            operator delete(v28, v14);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v16;
        *((_QWORD *)this + 1) = (char *)v16 + 40 * v32;
        *((_QWORD *)this + 2) = (char *)v16 + v12;
        return (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x140013514: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> *v6; // rdi
  __int64 v7; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> **)v3;
    v7 = *((_QWORD *)v6 + 6);
    if ( v7 != 0 )
    {
      *((_QWORD *)v6 + 6) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    operator delete(v6, (const std::nothrow_t *)0x38);
  }
}


// ==================== 0x14001373c: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int16 a4)
{
  size_t v4; // r14
  unsigned __int64 v5; // rdx
  unsigned __int64 v8; // rbp
  unsigned __int16 *v9; // rbx
  struct std::allocator<unsigned short> *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rax
  size_t v13; // r14
  unsigned __int16 *v14; // rsi
  unsigned __int16 *v15; // rbx
  const std::nothrow_t *v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v19; // [rsp+48h] [rbp+10h] BYREF

  v19 = a2;
  v4 = (size_t)Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (unsigned __int16 *)(v4 + 1);
  v10 = (struct std::allocator<unsigned short> *)((v4 + 1) | 7);
  if ( (unsigned __int64)v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v5 = v11 + v8;
      if ( (unsigned __int64)v10 >= v11 + v8 )
        v5 = (v4 + 1) | 7;
    }
  }
  v19 = v5;
  v12 = std::wstring::_Allocate_for_capacity<0>(v10, &v19);
  v13 = v4;
  Src[3] = (unsigned __int16 *)v19;
  Src[2] = v9;
  v14 = v12;
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v13 * 2);
    v14[v13] = a4;
    v14[v13 + 1] = 0;
  }
  else
  {
    v15 = *Src;
    memcpy_0(v12, *Src, v13 * 2);
    v14[v13] = a4;
    v16 = (const std::nothrow_t *)(2 * v8 + 2);
    v14[v13 + 1] = 0;
    if ( (unsigned __int64)v16 >= 0x1000 )
    {
      v17 = *((_QWORD *)v15 - 1);
      v16 = (const std::nothrow_t *)(2 * v8 + 41);
      if ( (unsigned __int64)v15 - v17 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, v16);
        __debugbreak();
      }
      v15 = *((unsigned __int16 **)v15 - 1);
    }
    operator delete(v15, v16);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x140013874: ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z ====================
void __fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  void *v11; // rax
  const std::nothrow_t *v12; // rdx
  char *v13; // rcx
  _QWORD *v14; // rbx
  _DWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  std::allocator<unsigned int> *v17; // rcx
  char *v18; // rcx
  char *v19; // r8
  unsigned __int64 v20; // [rsp+58h] [rbp+10h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 2;
  v8 = v7 >> 1;
  if ( v7 > 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    goto LABEL_27;
  v9 = v8 + v7;
  if ( v8 + v7 >= a2 )
  {
    if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
      goto LABEL_27;
  }
  else
  {
    v9 = a2;
  }
  v10 = 4 * v9;
  if ( 4 * v9 < 0x1000 )
  {
    if ( v10 != 0 )
      v14 = operator new(4 * v9);
    else
      v14 = nullptr;
    goto LABEL_13;
  }
  if ( v10 + 39 < v10 )
LABEL_27:
    __scrt_throw_std_bad_array_new_length();
  v11 = operator new(v10 + 39);
  if ( v11 == nullptr )
    goto LABEL_26;
  v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v11;
LABEL_13:
  v15 = (_DWORD *)v14 + v6;
  try
  {
    v16 = a2 - v6;
    if ( *a3 != 0 )
    {
      v20 = v9;
      if ( v16 != 0 )
      {
        v20 = v9;
        do
        {
          *v15++ = *a3;
          --v16;
        }
        while ( v16 != 0 );
      }
    }
    else
    {
      memset_0(v15, 0, 4 * v16);
      v20 = v9;
    }
    memmove_0(v14, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned int>::deallocate(v17, (unsigned int *const)v14, v20);
    throw;
  }
  v18 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v12 = (const std::nothrow_t *)((*((_QWORD *)this + 2) - (_QWORD)v18) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (unsigned __int64)v12 < 0x1000 )
    {
LABEL_24:
      operator delete(v18, v12);
      goto LABEL_25;
    }
    v12 = (const std::nothrow_t *)((char *)v12 + 39);
    v19 = *((char **)v18 - 1);
    v13 = (char *)(v18 - v19);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v18 = v19;
      goto LABEL_24;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
LABEL_25:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + 4 * a2;
  *((_QWORD *)this + 2) = (char *)v14 + v10;
}


// ==================== 0x140013a1c: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Resize_reallocate<std::_Value_init_tag>(
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a4)
{
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *v4; // r15
  __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // r14
  size_t v9; // rax
  unsigned __int64 v10; // rax
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v15; // rbx
  char *v16; // rsi
  __int64 v17; // r13
  char *v18; // r15
  unsigned __int64 v19; // r9
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v20; // rdx
  std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *v21; // rcx
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-38h]
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v24; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+70h] [rbp+18h]
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v27; // [rsp+78h] [rbp+20h]

  v4 = this;
  v5 = (__int64)(*((_QWORD *)this + 1) - (unsigned __int64)*this) >> 6;
  v23 = v5;
  v6 = (__int64)(*((_QWORD *)this + 2) - (unsigned __int64)*this) >> 6;
  v7 = v6 >> 1;
  v8 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 <= 0x3FFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v10 = v7 + v6;
    if ( v7 + v6 == 0 )
    {
      v8 = 1;
      v26 = 1;
      v11 = 64;
LABEL_12:
      v15 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)operator new(v11);
      goto LABEL_14;
    }
    if ( v10 <= 0x3FFFFFFFFFFFFFFLL )
    {
      v11 = v10 << 6;
      v8 = v10;
      v26 = v10;
      if ( v10 << 6 < 0x1000 )
      {
        if ( v11 == 0 )
        {
          v15 = nullptr;
          goto LABEL_14;
        }
        goto LABEL_12;
      }
      v9 = v11 + 39;
      if ( v11 + 39 >= v11 )
        goto LABEL_8;
    }
    __scrt_throw_std_bad_array_new_length();
  }
  v26 = 0x3FFFFFFFFFFFFFFLL;
  v9 = -25;
LABEL_8:
  v12 = operator new(v9);
  if ( v12 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
  v15 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)(((unsigned __int64)v12 + 39)
                                                                                        & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v15 - 1) = v12;
LABEL_14:
  v16 = (char *)v15 + 64 * v5;
  v24 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16;
  try
  {
    v27 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16;
    v17 = 1 - v23;
    if ( v23 != 1 )
    {
      v18 = v16 + 40;
      do
      {
        memset_0(v16, 0, 0x40u);
        *((_QWORD *)v18 - 4) = 0;
        *((_QWORD *)v18 - 3) = 0;
        *((_QWORD *)v18 - 2) = 0;
        *((_QWORD *)v18 - 1) = 0;
        *(_QWORD *)v18 = 0;
        *((_QWORD *)v18 + 1) = 0;
        *((_DWORD *)v18 + 4) = 0;
        v16 += 64;
        v27 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16;
        v18 += 64;
        --v17;
      }
      while ( v17 != 0 );
      v4 = this;
    }
    std::_Uninitialized_move<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> *,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
      *v4,
      v4[1],
      v15,
      a4);
    v19 = v8;
    v20 = v15;
    v21 = (std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v4;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
      v24,
      v27,
      (std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *)1);
    std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(v22, v15, v26);
    throw;
  }
  std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Change_array(v21, v20, 1u, v19);
}


// ==================== 0x140013bb0: ??$_Uninitialized_move@PEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@YAPEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEAV12@0PEAV12@AEAV?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@0@@Z ====================
struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *__fastcall std::_Uninitialized_move<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> *,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a1,
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a2,
        struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a3,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a4)
{
  char *v5; // r8
  __int64 v6; // r9

  if ( a1 != a2 )
  {
    v5 = (char *)a1 + 40;
    v6 = a3 - a1;
    do
    {
      *(_QWORD *)a3 = 0;
      *(_QWORD *)&v5[v6 - 32] = 0;
      *(_QWORD *)a3 = *((_QWORD *)v5 - 5);
      a3 = (struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)a3 + 64);
      *(_QWORD *)&v5[v6 - 32] = *((_QWORD *)v5 - 4);
      *((_QWORD *)v5 - 5) = 0;
      *((_QWORD *)v5 - 4) = 0;
      *(_QWORD *)&v5[v6 - 24] = 0;
      *(_QWORD *)&v5[v6 - 16] = 0;
      *(_QWORD *)&v5[v6 - 24] = *((_QWORD *)v5 - 3);
      *(_QWORD *)&v5[v6 - 16] = *((_QWORD *)v5 - 2);
      *((_QWORD *)v5 - 3) = 0;
      *((_QWORD *)v5 - 2) = 0;
      *(_QWORD *)&v5[v6 - 8] = 0;
      *(_QWORD *)&v5[v6] = 0;
      *(_QWORD *)&v5[v6 - 8] = *((_QWORD *)v5 - 1);
      *(_QWORD *)&v5[v6] = *(_QWORD *)v5;
      *((_QWORD *)v5 - 1) = 0;
      *(_QWORD *)v5 = 0;
      *(_QWORD *)&v5[v6 + 8] = *((_QWORD *)v5 + 1);
      *(_DWORD *)&v5[v6 + 16] = *((_DWORD *)v5 + 4);
      v5 += 64;
    }
    while ( v5 - 40 != (char *)a2 );
  }
  return a3;
}


// ==================== 0x140013efc: <lambda_b8971b826bc3130ad7585196ebc50f13>::~<lambda_b8971b826bc3130ad7585196ebc50f13> ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall <lambda_b8971b826bc3130ad7585196ebc50f13>::~<lambda_b8971b826bc3130ad7585196ebc50f13>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}


// ==================== 0x140014294: ??A?$map@U_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@VguidComparer@@V?$allocator@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAAEAV?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=2
struct Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback> *__fastcall std::map<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::operator[](
        std::map<_GUID, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>, class guidComparer, class std::allocator<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *this,
        __m128i *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 inserted; // rdi
  __m128i *v6; // rax
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF
  __m128i v9; // [rsp+30h] [rbp-28h]

  v3 = g_hostMessageNotificationMap;
  v4 = *(_QWORD *)(g_hostMessageNotificationMap + 8);
  v9 = (__m128i)(unsigned __int64)v4;
  inserted = g_hostMessageNotificationMap;
  while ( *(_BYTE *)(v4 + 25) == 0 )
  {
    v9.m128i_i64[0] = v4;
    if ( memcmp_0((const void *)(v4 + 32), a2, 0x10u) >= 0 )
    {
      v9.m128i_i32[2] = 1;
      inserted = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v9.m128i_i32[2] = 0;
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || memcmp_0(a2, (const void *)(inserted + 32), 0x10u) < 0 )
  {
    if ( qword_140024E60 == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    v8.m128i_i64[0] = (__int64)&g_hostMessageNotificationMap;
    v8.m128i_i64[1] = 0;
    v6 = (__m128i *)operator new(0x38u);
    v6[2] = *a2;
    v6[3].m128i_i64[0] = 0;
    v6->m128i_i64[0] = v3;
    v6->m128i_i64[1] = v3;
    v6[1].m128i_i64[0] = v3;
    v6[1].m128i_i16[4] = 0;
    v8 = v9;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Insert_node(
                 &g_hostMessageNotificationMap,
                 (__int64)&v8,
                 (__int64)v6);
  }
  return (struct Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback> *)(inserted + 48);
}


// ==================== 0x1400143b4: ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPA@AA ====================
__int64 __fastcall  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{240,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1);
}


// ==================== 0x140014410: ?AppendKeySuffix@UnmarshalContext@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::UnmarshalContext::AppendKeySuffix(
        Marshal::UnmarshalContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  ;
}


// ==================== 0x140014420: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::UnmarshalFieldContext::AppendKeySuffix(
        Marshal::Details::UnmarshalFieldContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int64 v4; // rdx
  bool v6; // cc
  unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int128 v10; // xmm1
  __int64 v11; // rdi

  v3 = (unsigned __int16 *)a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( v4 >= *((_QWORD *)v3 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v3,
      v4,
      a3,
      0x2Eu);
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    *((_QWORD *)v3 + 2) = v4 + 1;
    v7 = v3;
    if ( !v6 )
      v7 = *(unsigned __int16 **)v3;
    *(_DWORD *)&v7[v4] = 46;
  }
  v8 = *((_QWORD *)v3 + 2);
  v9 = *((_QWORD *)this + 4);
  v10 = *(_OWORD *)((char *)this + 24);
  if ( v9 > *((_QWORD *)v3 + 3) - v8 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
      (void **)v3,
      v9,
      a3,
      *((const void **)this + 3),
      *((_QWORD *)this + 4));
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    v11 = v8 + v9;
    *((_QWORD *)v3 + 2) = v8 + v9;
    if ( !v6 )
      v3 = *(unsigned __int16 **)v3;
    memmove_0(&v3[v8], (const void *)v10, 2 * v9);
    v3[v11] = 0;
  }
}


// ==================== 0x1400144d8: ?BeginAggregate@JsonParser@Marshal@@AEAA_NDDW4ParseError@12@@Z ====================
char __fastcall Marshal::JsonParser::BeginAggregate(
        Marshal::JsonParser *this,
        char a2,
        char a3,
        enum Marshal::JsonParser::ParseError a4)
{
  unsigned __int64 v4; // r10
  int v5; // edi
  int v6; // ebx
  unsigned __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rcx
  int v11; // r8d
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  bool v19; // cf
  enum Marshal::JsonParser::ParseError pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  v4 = *((_QWORD *)this + 1);
  v5 = -1;
  v6 = a2;
  v8 = *((_QWORD *)this + 2);
  v9 = a3;
  v10 = 2 * v8;
  if ( v8 >= v4 )
    v11 = -1;
  else
    v11 = *(unsigned __int16 *)(v10 + *(_QWORD *)this);
  if ( v11 != v6 )
  {
    pExceptionObject = a4;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v12 = v8 + 1;
  v13 = v10 + 2;
  v14 = v4;
  if ( v4 >= v12 )
    v14 = v12;
  *((_QWORD *)this + 3) = v14;
  while ( v12 < v4
       && (*(_WORD *)(v13 + *(_QWORD *)this) == 9
        || *(_WORD *)(v13 + *(_QWORD *)this) == 10
        || *(_WORD *)(v13 + *(_QWORD *)this) == 13
        || *(_WORD *)(v13 + *(_QWORD *)this) == 32) )
  {
    v13 += 2;
    ++v12;
  }
  v15 = v4;
  if ( v4 >= v12 )
    v15 = v12;
  *((_QWORD *)this + 2) = v15;
  if ( v15 < v4 )
    v5 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v15);
  if ( v5 != v9 )
    return 1;
  v16 = v15 + 1;
  v17 = v4;
  if ( v4 >= v15 + 1 )
    v17 = v15 + 1;
  v18 = 2 * v15 + 2;
  *((_QWORD *)this + 3) = v17;
  while ( 1 )
  {
    v19 = v4 < v16;
    if ( v4 <= v16 )
      break;
    if ( *(_WORD *)(v18 + *(_QWORD *)this) != 9
      && *(_WORD *)(v18 + *(_QWORD *)this) != 10
      && *(_WORD *)(v18 + *(_QWORD *)this) != 13
      && *(_WORD *)(v18 + *(_QWORD *)this) != 32 )
    {
      v19 = v4 < v16;
      break;
    }
    v18 += 2;
    ++v16;
  }
  if ( !v19 )
    v4 = v16;
  *((_QWORD *)this + 2) = v4;
  return 0;
}


// ==================== 0x1400145fc: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x14001460c: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
__int64 __fastcall Marshal::Details::FindField(__int64 *a1, __m128i *a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  int v4; // ebx
  unsigned int *v5; // r13
  __m128i *v6; // rsi
  unsigned int *v8; // r15
  unsigned __int64 v9; // rdi
  unsigned int *v10; // rax
  __int64 v11; // r14
  unsigned int *v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // edi
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // xmm0_8
  __m128i v19; // xmm1
  int v20; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // xmm0_8
  __int64 v23; // r11
  unsigned __int16 v24; // r8
  unsigned int v26; // edi
  __int64 v27; // r8
  unsigned __int16 *v28; // r8
  unsigned __int64 v29; // rcx
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  unsigned __int64 v32; // xmm0_8
  unsigned __int64 v33; // rdx
  bool v34; // zf
  unsigned __int64 v35; // rax
  __int64 v36; // r11
  unsigned __int16 v37; // r9
  __m128i v38; // [rsp+20h] [rbp-30h] BYREF
  __m128i v39; // [rsp+30h] [rbp-20h] BYREF
  __m128i v40; // [rsp+40h] [rbp-10h] BYREF
  unsigned int *v41; // [rsp+90h] [rbp+40h]
  __int64 v43; // [rsp+A0h] [rbp+50h]

  v43 = a3;
  v3 = *((unsigned int *)a1 + 4);
  v4 = -1;
  v5 = (unsigned int *)a1[1];
  v6 = a2;
  v8 = v5;
  v9 = v3;
  v10 = &v5[v3];
  v41 = v10;
  if ( *((_DWORD *)a1 + 4) != 0 )
  {
    v11 = *a1;
    v39 = *a2;
    do
    {
      v12 = &v8[v9 >> 1];
      v13 = *(_QWORD *)(32LL * *v12 + v11);
      v14 = -1;
      v38.m128i_i64[0] = v13;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) != 0 );
      v38.m128i_i64[1] = v14;
      v40 = v38;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(&v40, &v39, a3, 0) >= 0 )
      {
        v9 >>= 1;
      }
      else
      {
        v8 = v12 + 1;
        v9 += -1LL - (v9 >> 1);
      }
    }
    while ( (__int64)v9 > 0 );
    LODWORD(v3) = *((_DWORD *)a1 + 4);
    v10 = v41;
    v6 = a2;
    v5 = (unsigned int *)a1[1];
    a3 = v43;
  }
  if ( v8 != v10 )
  {
    v15 = *v8;
    v16 = *(unsigned __int16 **)(32LL * *v8 + *a1);
    v17 = -1;
    v38.m128i_i64[0] = (__int64)v16;
    do
      ++v17;
    while ( v16[v17] != 0 );
    v18 = _mm_srli_si128(*v6, 8).m128i_u64[0];
    v38.m128i_i64[1] = v17;
    if ( v18 == v17 )
    {
      v19 = *v6;
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 8) + 24LL) & 2) != 0 )
      {
        v40 = v38;
        v39 = v19;
        v20 = Marshal::Details::StringCompareCaseInsensitive(&v39, &v40, a3, 0);
      }
      else
      {
        v21 = v17;
        v22 = _mm_srli_si128(v19, 8).m128i_u64[0];
        if ( v17 >= v22 )
          v21 = v22;
        if ( v21 != 0 )
        {
          v23 = v19.m128i_i64[0] - (_QWORD)v16;
          while ( 1 )
          {
            v24 = *(unsigned __int16 *)((char *)v16 + v23);
            if ( v24 != *v16 )
              break;
            ++v16;
            if ( --v21 == 0 )
              goto LABEL_22;
          }
          v20 = v24 < *v16 ? -1 : 1;
        }
        else
        {
LABEL_22:
          v20 = v22 >= v17 ? v22 > v17 : -1;
        }
      }
      if ( v20 == 0 )
        return v15;
    }
  }
  if ( v8 != v5 )
  {
    v26 = *(v8 - 1);
    v27 = *a1 + 32LL * v26;
    if ( (*(_BYTE *)(v27 + 12) & 0x10) != 0 )
    {
      v28 = *(unsigned __int16 **)v27;
      v29 = -1;
      v38.m128i_i64[0] = (__int64)v28;
      do
        ++v29;
      while ( v28[v29] != 0 );
      v30 = *v6;
      v31 = *v6;
      v38.m128i_i64[1] = v29;
      v32 = _mm_srli_si128(v31, 8).m128i_u64[0];
      v33 = v32;
      if ( v32 >= v29 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v43 + 8) + 24LL) & 2) != 0 )
        {
          v40 = v38;
          if ( v32 >= v29 )
            v33 = v29;
          v38.m128i_i64[0] = v30.m128i_i64[0];
          v38.m128i_i64[1] = v33;
          v34 = (unsigned int)Marshal::Details::StringCompareCaseInsensitive(&v38, &v40, v28, 0) == 0;
        }
        else
        {
          if ( v32 >= v29 )
            v33 = v29;
          v35 = v33;
          if ( v29 < v33 )
            v35 = v29;
          if ( v35 != 0 )
          {
            v36 = v30.m128i_i64[0] - (_QWORD)v28;
            while ( 1 )
            {
              v37 = *(unsigned __int16 *)((char *)v28 + v36);
              if ( v37 != *v28 )
                break;
              ++v28;
              if ( --v35 == 0 )
                goto LABEL_45;
            }
            v4 = v37 < *v28 ? -1 : 1;
          }
          else
          {
LABEL_45:
            if ( v33 >= v29 )
              v4 = v33 > v29;
          }
          v34 = v4 == 0;
        }
        if ( v34 )
          LODWORD(v3) = v26;
      }
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x1400148bc: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::UnmarshalContext::GetKey(
        Marshal::UnmarshalContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  Marshal::UnmarshalContext *v5; // rcx

  v5 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v5 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(v5, a2);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *))this)(
      this,
      a2);
  }
  else
  {
    std::wstring::assign(a2, L"$", a3);
  }
}


// ==================== 0x140014910: ?HexToArray@Details@Marshal@@YA_NPEBGPEAE_K@Z ====================
bool __fastcall Marshal::Details::HexToArray(Marshal::Details *this, const unsigned __int16 *a2, unsigned __int8 *a3)
{
  __int16 v6; // r9
  unsigned __int64 v7; // r11
  __int16 v8; // cx
  __int16 v9; // r8
  __int16 v10; // ax
  __int16 v11; // cx
  __int16 v12; // r8
  __int16 v13; // dx

  v6 = 0;
  v7 = 0;
  if ( a3 != nullptr )
  {
    do
    {
      v8 = *((_WORD *)this + 2 * v7);
      v9 = `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v8 + 16) & 0x3F];
      v10 = v8 - 48;
      v11 = *((_WORD *)this + 2 * v7 + 1);
      v12 = v10 & 0xFFC0 | v9;
      v13 = v12 | (v11 - 48) & 0xFFC0 | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v11 + 16) & 0x3F];
      *((_BYTE *)a2 + v7++) = (v11 - 48) & 0xC0
                            | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v11 + 16) & 0x3F]
                            | (16 * v12);
      v6 |= v13 & 0xFFF0;
    }
    while ( v7 < (unsigned __int64)a3 );
  }
  return v6 == 0;
}


// ==================== 0x1400149bc: ?NextElement@JsonParser@Marshal@@AEAA_NDW4ParseError@12@@Z ====================
char __fastcall Marshal::JsonParser::NextElement(
        Marshal::JsonParser *this,
        char a2,
        Marshal::JsonParser::ParseError a3)
{
  unsigned __int64 v3; // r9
  int v5; // ebx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // ecx
  char v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r11
  bool v13; // cf
  Marshal::JsonParser::ParseError pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  v3 = *((_QWORD *)this + 1);
  v5 = a2;
  v6 = *((_QWORD *)this + 2);
  v7 = 2 * v6;
  if ( v6 >= v3 )
    v8 = -1;
  else
    v8 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v6);
  if ( v8 == v5 )
  {
    v9 = 0;
  }
  else
  {
    if ( v8 != 44 )
    {
      pExceptionObject = a3;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v9 = 1;
  }
  v10 = v6 + 1;
  v11 = v3;
  if ( v3 >= v10 )
    v11 = v10;
  v12 = v7 + 2;
  *((_QWORD *)this + 3) = v11;
  while ( 1 )
  {
    v13 = v3 < v10;
    if ( v3 <= v10 )
      break;
    if ( *(_WORD *)(v12 + *(_QWORD *)this) != 9
      && *(_WORD *)(v12 + *(_QWORD *)this) != 10
      && *(_WORD *)(v12 + *(_QWORD *)this) != 13
      && *(_WORD *)(v12 + *(_QWORD *)this) != 32 )
    {
      v13 = v3 < v10;
      break;
    }
    v12 += 2;
    ++v10;
  }
  if ( !v13 )
    v3 = v10;
  *((_QWORD *)this + 2) = v3;
  return v9;
}


// ==================== 0x140014a68: ?NotifyHostMessageReceiver@@YAJAEBU_GUID@@KPEAE@Z ====================
// Hidden C++ exception states: #wind=25 #try_helpers=1
__int64 __fastcall NotifyHostMessageReceiver(__m128i *a1, unsigned int a2, const unsigned __int16 *a3)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v9; // r8
  __int128 *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  HRESULT v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  int ActivationFactory; // eax
  std::map<_GUID, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>, class guidComparer, class std::allocator<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *v20; // rcx
  const struct Marshal::MarshalContext *v21; // r9
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  struct Marshal::JsonWriter *v25; // rdi
  const wchar_t *v26; // r14
  __m128i v27; // xmm6
  __int64 v28; // rsi
  __m128i *v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  char v36; // si
  const wchar_t *v37; // r9
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  char *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  signed __int64 v44; // rdx
  char v45; // si
  _QWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rsi
  __int64 (__fastcall *v50)(__int64, _QWORD, _QWORD **); // r14
  _QWORD *v51; // rcx
  int v52; // eax
  unsigned int v53; // esi
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  char *v57; // rdx
  __int64 v58; // r8
  signed __int64 v59; // rdx
  char v60; // si
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rsi
  __int64 (__fastcall *v66)(__int64, __int64, _QWORD **); // r14
  _QWORD *v67; // rcx
  int v68; // eax
  unsigned int v69; // esi
  _QWORD *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  char *v73; // rdx
  __int64 v74; // r8
  signed __int64 v75; // rdx
  char v76; // si
  _QWORD *v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rsi
  __int64 (__fastcall *v81)(__int64, _Thrd_t *, _QWORD **); // r14
  _QWORD *v82; // rcx
  int v83; // eax
  unsigned int v84; // esi
  _QWORD *v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  char *v88; // rdx
  const wchar_t *v89; // r8
  signed __int64 v90; // rdx
  char v91; // si
  unsigned int v92; // r8d
  _QWORD *v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rsi
  __int64 (__fastcall *v97)(__int64, PVOID, _QWORD **); // r14
  _QWORD *v98; // rcx
  const WCHAR *p_hstringHeader; // rcx
  HSTRING_HEADER *v100; // rax
  int v101; // eax
  unsigned int v102; // esi
  _QWORD *v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  _QWORD *v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  _QWORD *v109; // [rsp+30h] [rbp-1E8h] BYREF
  __int64 v110; // [rsp+38h] [rbp-1E0h] BYREF
  __int64 v111; // [rsp+40h] [rbp-1D8h] BYREF
  char v112[8]; // [rsp+48h] [rbp-1D0h] BYREF
  const WCHAR *v113; // [rsp+50h] [rbp-1C8h] BYREF
  struct Marshal::JsonWriter *v114[2]; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 v115; // [rsp+68h] [rbp-1B0h]
  char v116[8]; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE v117[24]; // [rsp+78h] [rbp-1A0h] BYREF
  _Thrd_t v118; // [rsp+90h] [rbp-188h] BYREF
  RTL_SRWLOCK *v119; // [rsp+A0h] [rbp-178h]
  __int128 v120; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v121; // [rsp+B8h] [rbp-160h]
  unsigned __int64 v122; // [rsp+C0h] [rbp-158h]
  __int128 v123; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v124; // [rsp+D8h] [rbp-140h]
  unsigned __int64 v125; // [rsp+E0h] [rbp-138h]
  _Thrd_t v126; // [rsp+F0h] [rbp-128h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp-108h] BYREF
  HSTRING string; // [rsp+128h] [rbp-F0h] BYREF
  __m128i v129; // [rsp+130h] [rbp-E8h]
  __int64 v130; // [rsp+140h] [rbp-D8h] BYREF
  struct Marshal::JsonWriter *v131; // [rsp+148h] [rbp-D0h] BYREF
  HSTRING_HEADER v132; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v133[32]; // [rsp+170h] [rbp-A8h] BYREF
  char v134[32]; // [rsp+190h] [rbp-88h] BYREF
  char v135[32]; // [rsp+1B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  if ( a2 < 2 || a3 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  AcquireSRWLockShared(&g_hostMessageNotificationMapLock);
  v119 = &g_hostMessageNotificationMapLock;
  v5 = g_hostMessageNotificationMap;
  v6 = *(_QWORD *)(g_hostMessageNotificationMap + 8);
  *(&v126._Id + 1) = 0;
  v7 = g_hostMessageNotificationMap;
  while ( *(_BYTE *)(v6 + 25) == 0 )
  {
    if ( memcmp_0((const void *)(v6 + 32), a1, 0x10u) >= 0 )
    {
      v7 = v6;
      v6 = *(_QWORD *)v6;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
  }
  if ( *(_BYTE *)(v7 + 25) != 0 || memcmp_0(a1, (const void *)(v7 + 32), 0x10u) < 0 )
    v7 = v5;
  if ( v7 == v5 )
  {
    ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
    return 0;
  }
  v123 = 0;
  v124 = 0;
  v125 = 0;
  v9 = -1;
  do
    ++v9;
  while ( a3[v9] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123,
    a3,
    v9);
  *(__m128i *)v114 = 0;
  v115 = 0;
  v10 = &v123;
  if ( v125 > 7 )
    v10 = (__int128 *)v123;
  v126._Hnd = v10;
  *(_QWORD *)&v126._Id = v124;
  Marshal::JsonParser::JsonParser(v133, &v126);
  Marshal::FromJson<Hvsi::Hvsimgr::Message,>(
    (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)v116,
    (Marshal::JsonParser *)v133);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v135);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v134);
  if ( v116[0] == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)0x80070057LL);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
    ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
    return 2147942487LL;
  }
  v111 = 0;
  v13 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<IInspectable,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<IInspectable *>>>(
          v11,
          &v111,
          v12);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)(unsigned int)v13);
    v15 = v111;
    if ( v111 != 0 )
    {
      v111 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
    ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
    return v14;
  }
  v110 = 0;
  string = nullptr;
  v16 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
    JUMPOUT(0x140015D8FLL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v110);
  v22 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v23 = v110;
    if ( v110 != 0 )
    {
      v110 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v111;
    if ( v111 != 0 )
    {
      v111 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
    ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
    return v22;
  }
  v109 = nullptr;
  v120 = 0;
  v121 = 0;
  v122 = 7;
  LOWORD(v120) = 0;
  v25 = v114[0];
LABEL_31:
  v26 = L"String";
  if ( v25 == v114[1] )
  {
    v25 = *(struct Marshal::JsonWriter **)std::map<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::operator[](
                                            v20,
                                            a1);
    v113 = (const WCHAR *)v25;
    if ( v25 != nullptr )
      (*(void (__fastcall **)(struct Marshal::JsonWriter *))(*(_QWORD *)v25 + 8LL))(v25);
    v27 = *a1;
    v129 = *a1;
    v28 = v111;
    v130 = v111;
    if ( v111 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 8LL))(v111);
    v26 = (const wchar_t *)v25;
    v131 = v25;
    if ( v25 != nullptr )
      (*(void (__fastcall **)(struct Marshal::JsonWriter *))(*(_QWORD *)v25 + 8LL))(v25);
    v29 = (__m128i *)operator new(0x20u);
    *v29 = v27;
    v29[1].m128i_i64[0] = 0;
    if ( &v29[1] != (__m128i *)&v130 )
    {
      v29[1].m128i_i64[0] = v28;
      v28 = 0;
      v130 = 0;
    }
    v29[1].m128i_i64[1] = 0;
    if ( &v29[1].m128i_u64[1] != (unsigned __int64 *)&v131 )
    {
      v29[1].m128i_i64[1] = (__int64)v25;
      v26 = nullptr;
      v131 = nullptr;
    }
    v126._Hnd = v29;
    v118._Hnd = (void *)_o__beginthreadex(
                          0,
                          0,
                          std::thread::_Invoke<std::tuple<<lambda_b8971b826bc3130ad7585196ebc50f13> >,0>,
                          v29,
                          0,
                          &v118._Id);
    if ( v118._Hnd != nullptr )
    {
      if ( v26 != nullptr )
        (*(void (__fastcall **)(const wchar_t *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( v28 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      if ( v118._Id != 0 )
      {
        v126 = v118;
        if ( _Thrd_detach(&v126) != 0 )
          std::_Throw_Cpp_error(1);
        v118 = 0;
        if ( v25 != nullptr )
          (*(void (__fastcall **)(struct Marshal::JsonWriter *))(*(_QWORD *)v25 + 16LL))(v25);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
        v30 = v109;
        if ( v109 != nullptr )
        {
          v109 = nullptr;
          (*(void (__fastcall **)(_QWORD *))(*v30 + 16LL))(v30);
        }
        v31 = v110;
        if ( v110 != 0 )
        {
          v110 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v32 = v111;
        if ( v111 != 0 )
        {
          v111 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
        std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
        if ( &g_hostMessageNotificationMapLock != nullptr )
          ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
        return 0;
      }
      std::_Throw_Cpp_error(1);
    }
    v118._Id = 0;
    std::_Throw_Cpp_error(6);
  }
  if ( (struct Marshal::JsonWriter *)((char *)v25 + 64) == v114[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
    v33 = v109;
    if ( v109 != nullptr )
    {
      v109 = nullptr;
      (*(void (__fastcall **)(_QWORD *))(*v33 + 16LL))(v33);
    }
    v34 = v110;
    if ( v110 != 0 )
    {
      v110 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v111;
    if ( v111 != 0 )
    {
      v111 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
    std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
    if ( &g_hostMessageNotificationMapLock != nullptr )
      ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
    return 2147942487LL;
  }
  else
  {
    v36 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<std::wstring>(
                      (struct Marshal::JsonWriter *)((char *)v25 + 64),
                      (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)&v126,
                      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120,
                      v21);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v126._Id);
    if ( v36 != 0 )
    {
      v41 = (char *)&v120;
      if ( v122 > 7 )
        v41 = (char *)v120;
      v42 = v121;
      if ( v121 == 3 )
      {
        v43 = 3;
        v37 = L"Int";
        v44 = v41 - (char *)L"Int";
        while ( *(const wchar_t *)((char *)v37 + v44) == *v37 )
        {
          ++v37;
          if ( --v43 == 0 )
          {
            LODWORD(v113) = 0;
            v45 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<int>(
                              v25,
                              (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)&v126,
                              &v113,
                              (const struct Marshal::MarshalContext *)v37);
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v126._Id);
            if ( v45 != 0 )
            {
              v49 = v110;
              v50 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v110 + 80LL);
              v51 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *, _QWORD))(*v51 + 16LL))(v51, *v51);
              }
              v52 = v50(v49, (unsigned int)v113, &v109);
              v53 = v52;
              if ( v52 >= 0 )
              {
LABEL_198:
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v111 + 104LL))(v111, v109);
                v25 = (struct Marshal::JsonWriter *)((char *)v25 + 128);
                goto LABEL_31;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x63,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)(unsigned int)v52);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v54 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v54 + 16LL))(v54);
              }
              v55 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
              }
              v56 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return v53;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x62,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)0x80070057LL);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v46 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
              }
              v47 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
              }
              v48 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return 2147942487LL;
            }
          }
        }
      }
      v57 = (char *)&v120;
      if ( v122 > 7 )
        v57 = (char *)v120;
      if ( v121 == 4 )
      {
        v58 = 4;
        v37 = L"Bool";
        v59 = v57 - (char *)L"Bool";
        while ( *(const wchar_t *)((char *)v37 + v59) == *v37 )
        {
          ++v37;
          if ( --v58 == 0 )
          {
            v112[0] = 0;
            v60 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>(
                              v25,
                              (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)&v126,
                              v112,
                              (const struct Marshal::MarshalContext *)v37);
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v126._Id);
            if ( v60 == 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x68,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)0x80070057LL);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v62 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v62 + 16LL))(v62);
              }
              v63 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
              }
              v64 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return 2147942487LL;
            }
            v65 = v110;
            v66 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v110 + 136LL);
            v67 = v109;
            if ( v109 != nullptr )
            {
              v109 = nullptr;
              (*(void (__fastcall **)(_QWORD *, _QWORD))(*v67 + 16LL))(v67, *v67);
            }
            LOBYTE(v61) = v112[0];
            v68 = v66(v65, v61, &v109);
            v69 = v68;
            if ( v68 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x69,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)(unsigned int)v68);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v70 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v70 + 16LL))(v70);
              }
              v71 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
              }
              v72 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return v69;
            }
            goto LABEL_198;
          }
        }
      }
      v73 = (char *)&v120;
      if ( v122 > 7 )
        v73 = (char *)v120;
      if ( v121 == 4 )
      {
        v74 = 4;
        v37 = L"Guid";
        v75 = v73 - (char *)L"Guid";
        while ( *(const wchar_t *)((char *)v37 + v75) == *v37 )
        {
          ++v37;
          if ( --v74 == 0 )
          {
            v126 = (_Thrd_t)GUID_NULL;
            v76 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<_GUID>(
                              v25,
                              (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)&v132,
                              (__m128i *)&v126,
                              (const struct Marshal::MarshalContext *)v37);
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v132.Reserved.Reserved2[8]);
            if ( v76 == 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6E,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)0x80070057LL);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v77 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v77 + 16LL))(v77);
              }
              v78 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              }
              v79 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return 2147942487LL;
            }
            v80 = v110;
            v81 = *(__int64 (__fastcall **)(__int64, _Thrd_t *, _QWORD **))(*(_QWORD *)v110 + 160LL);
            v82 = v109;
            if ( v109 != nullptr )
            {
              v109 = nullptr;
              (*(void (__fastcall **)(_QWORD *))(*v82 + 16LL))(v82);
            }
            v83 = v81(v80, &v126, &v109);
            v84 = v83;
            if ( v83 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6F,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)(unsigned int)v83);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v85 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v85 + 16LL))(v85);
              }
              v86 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
              }
              v87 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return v84;
            }
            goto LABEL_198;
          }
        }
      }
      v88 = (char *)&v120;
      if ( v122 > 7 )
        v88 = (char *)v120;
      if ( v121 == 6 )
      {
        v89 = v26;
        v90 = v88 - (char *)v26;
        while ( *(const wchar_t *)((char *)v89 + v90) == *v89 )
        {
          ++v89;
          if ( --v42 == 0 )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            string = (HSTRING)7;
            LOWORD(hstringHeader.Reserved.Reserved1) = 0;
            v91 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<std::wstring>(
                              v25,
                              (std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)&v132,
                              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&hstringHeader,
                              (const struct Marshal::MarshalContext *)v37);
            std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v132.Reserved.Reserved2[8]);
            if ( v91 != 0 )
            {
              v96 = v110;
              v97 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD **))(*(_QWORD *)v110 + 144LL);
              v98 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v98 + 16LL))(v98);
              }
              p_hstringHeader = (const WCHAR *)&hstringHeader;
              if ( (unsigned __int64)string > 7 )
                p_hstringHeader = (const WCHAR *)hstringHeader.Reserved.Reserved1;
              v113 = p_hstringHeader;
              v100 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v132, &v113, v92);
              v101 = v97(v96, v100[1].Reserved.Reserved1, &v109);
              v102 = v101;
              if ( v101 >= 0 )
              {
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&hstringHeader);
                goto LABEL_198;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x75,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)(unsigned int)v101);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&hstringHeader);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v103 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v103 + 16LL))(v103);
              }
              v104 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
              }
              v105 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return v102;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x74,
                (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                (const char *)0x80070057LL);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&hstringHeader);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
              v93 = v109;
              if ( v109 != nullptr )
              {
                v109 = nullptr;
                (*(void (__fastcall **)(_QWORD *))(*v93 + 16LL))(v93);
              }
              v94 = v110;
              if ( v110 != 0 )
              {
                v110 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
              }
              v95 = v111;
              if ( v111 != 0 )
              {
                v111 = 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
              }
              std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
              std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
              if ( &g_hostMessageNotificationMapLock != nullptr )
                ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
              return 2147942487LL;
            }
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x79,
        (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
        (const char *)0x8000FFFFLL);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
      v106 = v109;
      if ( v109 != nullptr )
      {
        v109 = nullptr;
        (*(void (__fastcall **)(_QWORD *))(*v106 + 16LL))(v106);
      }
      v107 = v110;
      if ( v110 != 0 )
      {
        v110 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
      }
      v108 = v111;
      if ( v111 != 0 )
      {
        v111 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
      }
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
      std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
      if ( &g_hostMessageNotificationMapLock != nullptr )
        ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
      return 2147549183LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
        (const char *)0x80070057LL);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v120);
      v38 = v109;
      if ( v109 != nullptr )
      {
        v109 = nullptr;
        (*(void (__fastcall **)(_QWORD *))(*v38 + 16LL))(v38);
      }
      v39 = v110;
      if ( v110 != 0 )
      {
        v110 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = v111;
      if ( v111 != 0 )
      {
        v111 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v117);
      std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((std::vector<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>, class std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>> *)v114);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v123);
      if ( &g_hostMessageNotificationMapLock != nullptr )
        ReleaseSRWLockShared(&g_hostMessageNotificationMapLock);
      return 2147942487LL;
    }
  }
}


// ==================== 0x140015d98: ?ObjectFromJson@Details@Marshal@@YA_NAEAVJsonParser@2@PEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ObjectFromJson(
        Marshal::JsonParser *this,
        __int64 a2,
        Marshal::UnmarshalContext *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v8; // r13
  const struct std::allocator<bool> *v10; // r8
  char v12; // r15
  char **v13; // r14
  char *v14; // rcx
  __int64 v15; // rax
  unsigned int Field; // eax
  __int64 v17; // r13
  __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  int v20; // r8d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int8 (__fastcall *v27)(Marshal::JsonParser *, __int64, void ***); // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  char *v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  void **v39; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+30h] [rbp-D8h]
  _QWORD v41[3]; // [rsp+38h] [rbp-D0h]
  __m128i v42; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v43; // [rsp+68h] [rbp-A0h]
  __m128i v44; // [rsp+78h] [rbp-90h]
  __int128 v45; // [rsp+88h] [rbp-80h]
  __int128 v46; // [rsp+98h] [rbp-70h]
  __int128 v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B8h] [rbp-50h]
  _QWORD v49[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v50[3]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v51; // [rsp+100h] [rbp-8h]

  v8 = a2;
  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  v12 = 1;
  std::vector<bool>::vector<bool>((std::vector<bool, class std::allocator<bool>> *)v49, *(unsigned int *)(a4 + 16), v10);
  if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
    goto LABEL_32;
  Marshal::JsonParser::ParseObjectKey(this);
  v13 = (char **)((char *)this + 32);
  while ( 1 )
  {
    v14 = (char *)this + 32;
    if ( *((_QWORD *)this + 7) > 7u )
      v14 = *v13;
    v15 = *((_QWORD *)this + 6);
    v43.m128i_i64[0] = (__int64)v14;
    v43.m128i_i64[1] = v15;
    v42 = v43;
    Field = Marshal::Details::FindField((__int64 *)a4, &v42, (__int64)a3);
    if ( Field >= *(_DWORD *)(a4 + 16) )
    {
      Marshal::JsonParser::SkipValue(this);
      v30 = *((_QWORD *)a3 + 1);
      if ( (*(_BYTE *)(v30 + 24) & 4) == 0 )
        goto LABEL_29;
      v31 = (char *)this + 32;
      if ( *((_QWORD *)this + 7) > 7u )
        v31 = *v13;
      v32 = *((_QWORD *)this + 6);
      *(_QWORD *)&v47 = v31;
      *((_QWORD *)&v47 + 1) = v32;
      v40 = v30;
      v41[0] = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      *(__int128 *)&v41[1] = v47;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)17);
      goto LABEL_28;
    }
    v17 = Field;
    v18 = *(_QWORD *)a4 + 32LL * Field;
    v42.m128i_i64[0] = a2 + *(unsigned int *)(v18 + 8);
    v19 = (unsigned __int64)Field >> 5;
    v20 = 1 << (Field & 0x1F);
    v21 = *(_DWORD *)(v49[0] + 4 * v19);
    if ( (v21 & v20) != 0 )
    {
      v22 = *(_QWORD *)v18;
      v44.m128i_i64[0] = *(_QWORD *)v18;
      v23 = -1;
      do
        ++v23;
      while ( *(_WORD *)(v22 + 2 * v23) != 0 );
      v44.m128i_i64[1] = v23;
      v50[1] = *((_QWORD *)a3 + 1);
      v50[2] = a3;
      v50[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v51 = v44;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v50, (Marshal::UnmarshalError)16);
      Marshal::JsonParser::SkipValue(this);
LABEL_28:
      v12 = 0;
      goto LABEL_29;
    }
    *(_DWORD *)(v49[0] + 4 * v19) = v20 | v21;
    if ( Marshal::JsonParser::PeekValueType(this) == 5 && (*(_BYTE *)(v18 + 12) & 0x20) == 0 )
    {
      Marshal::JsonParser::ParseNull(this);
      if ( (*(_BYTE *)(v18 + 12) & 2) == 0 || (*(_BYTE *)((v24 = *((_QWORD *)a3 + 1)) + 24) & 8) != 0 )
      {
        _mm_lfence();
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*a5 + 8 * v17) + 8LL))(
          v42.m128i_i64[0],
          *(_QWORD *)(v18 + 16));
        goto LABEL_29;
      }
      v25 = *(_QWORD *)v18;
      *(_QWORD *)&v45 = *(_QWORD *)v18;
      v26 = -1;
      do
        ++v26;
      while ( *(_WORD *)(v25 + 2 * v26) != 0 );
      *((_QWORD *)&v45 + 1) = v26;
      v40 = v24;
      v41[0] = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      *(__int128 *)&v41[1] = v45;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
      goto LABEL_28;
    }
    _mm_lfence();
    v27 = *(unsigned __int8 (__fastcall **)(Marshal::JsonParser *, __int64, void ***))(*(_QWORD *)(*a6 + 8 * v17) + 8LL);
    v28 = *(_QWORD *)v18;
    *(_QWORD *)&v46 = *(_QWORD *)v18;
    v29 = -1;
    do
      ++v29;
    while ( *(_WORD *)(v28 + 2 * v29) != 0 );
    *((_QWORD *)&v46 + 1) = v29;
    v40 = *((_QWORD *)a3 + 1);
    v41[0] = a3;
    v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
    *(__int128 *)&v41[1] = v46;
    if ( v27(this, v42.m128i_i64[0], &v39) == 0 )
      goto LABEL_28;
LABEL_29:
    if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) == 0 )
      break;
    Marshal::JsonParser::ParseObjectKey(this);
  }
  v8 = a2;
LABEL_32:
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v33 = 0;
    v34 = *(_QWORD *)a4;
    v35 = *(_QWORD *)a4 + 32LL * *(unsigned int *)(a4 + 16);
    while ( v34 != v35 )
    {
      v36 = *(_DWORD *)(v49[0] + 4 * (v33 >> 5));
      if ( !_bittest(&v36, v33 & 0x1F) )
      {
        if ( (*(_BYTE *)(v34 + 12) & 2) != 0 )
        {
          v37 = *(_QWORD *)v34;
          *(_QWORD *)&v48 = *(_QWORD *)v34;
          v38 = -1;
          do
            ++v38;
          while ( *(_WORD *)(v37 + 2 * v38) != 0 );
          *((_QWORD *)&v48 + 1) = v38;
          v40 = *((_QWORD *)a3 + 1);
          v41[0] = a3;
          v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
          *(__int128 *)&v41[1] = v48;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
          v12 = 0;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*a5 + 8 * v33) + 8LL))(
            v8 + *(unsigned int *)(v34 + 8),
            *(_QWORD *)(v34 + 16));
        }
      }
      ++v33;
      v34 += 32;
    }
  }
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)v49);
  return v12;
}


// ==================== 0x1400161bc: ?ParseBoolean@JsonParser@Marshal@@QEAA_NXZ ====================
char __fastcall Marshal::JsonParser::ParseBoolean(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 i; // r10
  bool v7; // cf
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 j; // r10
  bool v13; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v1 < v2 )
  {
    if ( *(_WORD *)(*(_QWORD *)this + 2 * v1) == 116 )
    {
      if ( v1 + 1 >= v2
        || (v3 = *(_QWORD *)this, *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) != 114)
        || v1 + 2 >= v2
        || *(_WORD *)(v3 + 2 * (v1 + 2)) != 117
        || v1 + 3 >= v2
        || *(_WORD *)(v3 + 2 * (v1 + 3)) != 101 )
      {
        pExceptionObject = 6;
        throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
      v4 = v1 + 4;
      v5 = *((_QWORD *)this + 1);
      if ( v2 >= v4 )
        v5 = v4;
      *((_QWORD *)this + 3) = v5;
      for ( i = 2 * v4; ; i += 2 )
      {
        v7 = v2 < v4;
        if ( v2 <= v4 )
          break;
        if ( *(_WORD *)(i + *(_QWORD *)this) != 9
          && *(_WORD *)(i + *(_QWORD *)this) != 10
          && *(_WORD *)(i + *(_QWORD *)this) != 13
          && *(_WORD *)(i + *(_QWORD *)this) != 32 )
        {
          v7 = v2 < v4;
          break;
        }
        ++v4;
      }
      if ( !v7 )
        v2 = v4;
      *((_QWORD *)this + 2) = v2;
      return 1;
    }
    if ( *(_WORD *)(*(_QWORD *)this + 2 * v1) == 102 && v1 + 1 < v2 )
    {
      v9 = *(_QWORD *)this;
      if ( *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) == 97
        && v1 + 2 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 2)) == 108
        && v1 + 3 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 3)) == 115
        && v1 + 4 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 4)) == 101 )
      {
        v10 = v1 + 5;
        v11 = *((_QWORD *)this + 1);
        if ( v2 >= v10 )
          v11 = v10;
        *((_QWORD *)this + 3) = v11;
        for ( j = 2 * v10; ; j += 2 )
        {
          v13 = v2 < v10;
          if ( v2 <= v10 )
            break;
          if ( *(_WORD *)(j + *(_QWORD *)this) != 9
            && *(_WORD *)(j + *(_QWORD *)this) != 10
            && *(_WORD *)(j + *(_QWORD *)this) != 13
            && *(_WORD *)(j + *(_QWORD *)this) != 32 )
          {
            v13 = v2 < v10;
            break;
          }
          ++v10;
        }
        if ( !v13 )
          v2 = v10;
        *((_QWORD *)this + 2) = v2;
        return 0;
      }
    }
  }
  pExceptionObject = 6;
  throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
}


// ==================== 0x140016384: ?ParseNull@JsonParser@Marshal@@QEAAXXZ ====================
void __fastcall Marshal::JsonParser::ParseNull(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // r9
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  __int64 i; // r10
  bool v7; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v1 >= v2
    || *(_WORD *)(*(_QWORD *)this + 2 * v1) != 110
    || v1 + 1 >= v2
    || (v3 = *(_QWORD *)this, *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) != 117)
    || v1 + 2 >= v2
    || *(_WORD *)(v3 + 2 * (v1 + 2)) != 108
    || v1 + 3 >= v2
    || *(_WORD *)(v3 + 2 * (v1 + 3)) != 108 )
  {
    pExceptionObject = 5;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v4 = v1 + 4;
  v5 = *((_QWORD *)this + 1);
  if ( v2 >= v4 )
    v5 = v4;
  *((_QWORD *)this + 3) = v5;
  for ( i = 2 * v4; ; i += 2 )
  {
    v7 = v2 < v4;
    if ( v2 <= v4 )
      break;
    if ( *(_WORD *)(i + *(_QWORD *)this) != 9
      && *(_WORD *)(i + *(_QWORD *)this) != 10
      && *(_WORD *)(i + *(_QWORD *)this) != 13
      && *(_WORD *)(i + *(_QWORD *)this) != 32 )
    {
      v7 = v2 < v4;
      break;
    }
    ++v4;
  }
  if ( !v7 )
    v2 = v4;
  *((_QWORD *)this + 2) = v2;
}


// ==================== 0x140016454: ?ParseNumber@JsonParser@Marshal@@QEAA?AUNumber@12@XZ ====================
_QWORD *__fastcall Marshal::JsonParser::ParseNumber(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r13
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  char v10; // r11
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int i; // eax
  void **v23; // r15
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  char *v27; // r12
  __int64 v28; // rbx
  _QWORD *v29; // r12
  _DWORD *v30; // rax
  _DWORD *v31; // rbx
  __int64 v32; // xmm0_8
  void **v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r8
  __int64 v37; // rax
  __int64 j; // r9
  bool v39; // cf
  int v41; // [rsp+20h] [rbp-48h] BYREF
  int v42; // [rsp+24h] [rbp-44h] BYREF
  int v43; // [rsp+28h] [rbp-40h] BYREF
  int v44; // [rsp+2Ch] [rbp-3Ch] BYREF
  int pExceptionObject; // [rsp+30h] [rbp-38h] BYREF
  void **v46; // [rsp+70h] [rbp+8h] BYREF
  __int64 v47; // [rsp+78h] [rbp+10h]

  v47 = a2;
  v3 = 0;
  v4 = 0;
  v5 = a1[2];
  v6 = a1[1];
  if ( v5 >= v6 )
    goto LABEL_80;
  v7 = *a1;
  v8 = *(unsigned __int16 *)(*a1 + 2 * v5);
  if ( v8 == 45 )
  {
    v4 = 1;
    v3 = 1;
    if ( v5 + 1 >= v6 )
      goto LABEL_80;
    v8 = *(unsigned __int16 *)(v7 + 2 * (v5 + 1));
  }
  v9 = 0;
  v10 = 0;
  if ( v8 == 48 )
  {
    v11 = v3 + 1;
    if ( v5 + v11 >= v6 )
      LODWORD(v12) = -1;
    else
      LODWORD(v12) = *(unsigned __int16 *)(v7 + 2 * (v5 + v11));
    goto LABEL_19;
  }
  if ( v8 - 49 > 8 )
  {
LABEL_80:
    pExceptionObject = 14;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v9 = v8 - 48LL;
  v11 = v3 + 1;
  v13 = v5 + v11;
  if ( v5 + v11 >= v6 )
    goto LABEL_43;
  v14 = 2 * v13;
  v12 = *(unsigned __int16 *)(2 * v13 + *a1);
  if ( (unsigned int)v12 >= 0x30 )
  {
    while ( (unsigned int)v12 <= 0x39 )
    {
      if ( v9 > 0x1999999999999999LL || v9 == 0x1999999999999999LL && (unsigned int)(v12 - 48) > 5 )
        v10 = 1;
      v9 = v12 + 2 * (5 * v9 - 24);
      ++v11;
      v14 += 2;
      if ( ++v13 >= v6 )
        goto LABEL_42;
      v12 = *(unsigned __int16 *)(*a1 + v14);
      if ( (unsigned int)v12 < 0x30 )
        goto LABEL_19;
    }
    goto LABEL_28;
  }
LABEL_19:
  if ( (_DWORD)v12 == 46 )
  {
    v10 = 1;
    v15 = v11 + 1;
    if ( v5 + v15 >= v6 || (unsigned int)*(unsigned __int16 *)(*a1 + 2 * (v5 + v15)) - 48 > 9 )
    {
      v41 = 14;
      throw (Marshal::JsonParser::ParseException *)&v41;
    }
    v11 = v15 + 1;
    v16 = v5 + v11;
    if ( v5 + v11 >= v6 )
      goto LABEL_42;
    v17 = 2 * v16;
    LODWORD(v12) = *(unsigned __int16 *)(2 * v16 + *a1);
    if ( (unsigned int)v12 >= 0x30 )
    {
      while ( (unsigned int)v12 <= 0x39 )
      {
        ++v11;
        v17 += 2;
        if ( ++v16 >= v6 )
          goto LABEL_42;
        LODWORD(v12) = *(unsigned __int16 *)(*a1 + v17);
        if ( (unsigned int)v12 < 0x30 )
          goto LABEL_29;
      }
    }
  }
LABEL_28:
  if ( (_DWORD)v12 == 101 )
    goto LABEL_30;
LABEL_29:
  if ( (_DWORD)v12 == 69 )
  {
LABEL_30:
    v10 = 1;
    v18 = v11 + 1;
    if ( v5 + v18 >= v6 )
      goto LABEL_82;
    v19 = *(unsigned __int16 *)(*a1 + 2 * (v5 + v18));
    if ( v19 == 43 || v19 == 45 )
    {
      ++v18;
      if ( v5 + v18 >= v6 )
        goto LABEL_82;
      v19 = *(unsigned __int16 *)(*a1 + 2 * (v5 + v18));
    }
    if ( (unsigned int)(v19 - 48) <= 9 )
    {
      v11 = v18 + 1;
      v20 = v5 + v11;
      if ( v5 + v11 < v6 )
      {
        v21 = 2 * v20;
        for ( i = *(unsigned __int16 *)(2 * v20 + *a1); i >= 0x30; i = *(unsigned __int16 *)(*a1 + v21) )
        {
          if ( i > 0x39 )
            break;
          ++v11;
          v21 += 2;
          if ( ++v20 >= v6 )
            break;
        }
      }
      goto LABEL_42;
    }
LABEL_82:
    v42 = 14;
    throw (Marshal::JsonParser::ParseException *)&v42;
  }
LABEL_42:
  a2 = v47;
LABEL_43:
  if ( v4 != 0 && v9 > 0x8000000000000000uLL )
    v10 = 1;
  *(_OWORD *)a2 = 0;
  if ( v10 != 0 )
  {
    v23 = (void **)(a1 + 8);
    v25 = v6;
    if ( v6 >= v5 + v11 )
      v25 = v5 + v11;
    v24 = *a1;
    v26 = (__int64)(2 * v25 - 2 * v5) >> 1;
    if ( v26 > a1[11] )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)(a1 + 8),
        (__int64)(2 * v25 - 2 * v5) >> 1,
        v6,
        (const void *)(*a1 + 2 * v5));
    }
    else
    {
      v27 = (char *)(a1 + 8);
      if ( a1[11] > 7u )
        v27 = (char *)*v23;
      a1[10] = v26;
      v28 = 2 * v26;
      memmove_0(v27, (const void *)(v24 + 2 * v5), 2 * v26);
      *(_WORD *)&v27[v28] = 0;
    }
    v29 = (_QWORD *)v47;
    *(_DWORD *)(v47 + 8) = 2;
    v30 = (_DWORD *)_o__errno();
    v31 = v30;
    if ( a1[11] > 7u )
      v23 = (void **)*v23;
    v46 = nullptr;
    *v30 = 0;
    _o_wcstod(v23, &v46);
    try
    {
      v33 = v46;
      if ( v23 == v46 )
        std::_Xinvalid_argument("invalid stod argument");
      if ( *v31 == 34 )
        std::_Xout_of_range("stod argument out of range");
      v34 = ((char *)v33 - (char *)v23) >> 1;
      *v29 = v32;
    }
    catch ( std::exception )
    {
      v44 = 14;
      throw (Marshal::JsonParser::ParseException *)&v44;
    }
    if ( v34 != a1[10] )
    {
      v43 = 14;
      throw (Marshal::JsonParser::ParseException *)&v43;
    }
  }
  else
  {
    v29 = (_QWORD *)v47;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a2 + 8) = 1;
      v9 = -(__int64)v9;
    }
    *(_QWORD *)a2 = v9;
  }
  v35 = v11 + a1[2];
  v36 = a1[1];
  v37 = v36;
  if ( v36 >= v35 )
    v37 = v11 + a1[2];
  a1[3] = v37;
  for ( j = 2 * v35; ; j += 2 )
  {
    v39 = v36 < v35;
    if ( v36 <= v35 )
      break;
    if ( *(_WORD *)(*a1 + j) != 9 && *(_WORD *)(*a1 + j) != 10 && *(_WORD *)(*a1 + j) != 13 && *(_WORD *)(*a1 + j) != 32 )
    {
      v39 = v36 < v35;
      break;
    }
    ++v35;
  }
  if ( v39 )
    v35 = v36;
  a1[2] = v35;
  return v29;
}


// ==================== 0x140016874: ?ParseObjectKey@JsonParser@Marshal@@AEAAXXZ ====================
void __fastcall Marshal::JsonParser::ParseObjectKey(Marshal::JsonParser *this)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  __int64 v3; // r8
  char **v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // r9
  bool v13; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v2 = Marshal::JsonParser::ParseString(this);
  v4 = (char **)((char *)this + 32);
  if ( (Marshal::JsonParser *)((char *)this + 32) != v2 )
  {
    v5 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2;
    if ( v5 > *((_QWORD *)this + 7) )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)v4,
        v5,
        v3,
        v2);
    }
    else
    {
      v6 = (char *)this + 32;
      if ( *((_QWORD *)this + 7) > 7u )
        v6 = *v4;
      v7 = 2 * v5;
      *((_QWORD *)this + 6) = v5;
      memmove_0(v6, v2, 2 * v5);
      *(_WORD *)&v6[v7] = 0;
    }
  }
  v8 = *((_QWORD *)this + 2);
  v9 = *((_QWORD *)this + 1);
  if ( v8 >= v9 || *(_WORD *)(*(_QWORD *)this + 2 * v8) != 58 )
  {
    pExceptionObject = 11;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v10 = v8 + 1;
  v11 = *((_QWORD *)this + 1);
  v12 = 2 * v8 + 2;
  if ( v9 >= v8 + 1 )
    v11 = v8 + 1;
  *((_QWORD *)this + 3) = v11;
  while ( 1 )
  {
    v13 = v9 < v10;
    if ( v9 <= v10 )
      break;
    if ( *(_WORD *)(v12 + *(_QWORD *)this) != 9
      && *(_WORD *)(v12 + *(_QWORD *)this) != 10
      && *(_WORD *)(v12 + *(_QWORD *)this) != 13
      && *(_WORD *)(v12 + *(_QWORD *)this) != 32 )
    {
      v13 = v9 < v10;
      break;
    }
    v12 += 2;
    ++v10;
  }
  if ( !v13 )
    v9 = v10;
  *((_QWORD *)this + 2) = v9;
}


// ==================== 0x140016974: ?ParseSizeCheckedGuid@Details@Marshal@@YA_NPEBGPEAU_GUID@@@Z ====================
char __fastcall Marshal::Details::ParseSizeCheckedGuid(Marshal::Details *this, unsigned __int16 *a2, _GUID *a3)
{
  char v3; // bl
  int v4; // r9d
  __int16 v5; // r10
  unsigned int v6; // ebp
  Marshal::Details *v9; // r11
  int v10; // ecx
  unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r8

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v9 = this;
  do
  {
    v10 = *(unsigned __int16 *)v9;
    v6 += 2;
    v9 = (Marshal::Details *)((char *)v9 + 4);
    v11 = (unsigned __int16 *)((v10 - 48) & 0xFFFFFFC0
                             | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]);
    v4 = ((unsigned __int8)*((_WORD *)v9 - 1) - 48) & 0xC0
       | `Marshal::Details::HexToNibble'::`2'::table[((unsigned __int8)*((_WORD *)v9 - 1) + 16) & 0x3F]
       | (v4 << 8)
       | (16 * (((_BYTE)v10 - 48) & 0xC0 | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]));
    LOWORD(v11) = (*((_WORD *)v9 - 1) - 48) & 0xFFC0
                | `Marshal::Details::HexToNibble'::`2'::table[((unsigned __int8)*((_WORD *)v9 - 1) + 16) & 0x3F] & 0xF0
                | (v10 - 48) & 0xFFC0
                | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F] & 0xF0;
    v5 |= (unsigned __int16)v11;
  }
  while ( v6 < 8 );
  *(_DWORD *)a2 = v4;
  if ( v5 == 0
    && *((_WORD *)this + 8) == 45
    && Marshal::Details::HexToUInt<unsigned short>((Marshal::Details *)((char *)this + 18), a2 + 2, v11)
    && *((_WORD *)this + 13) == 45
    && Marshal::Details::HexToUInt<unsigned short>((Marshal::Details *)((char *)this + 28), a2 + 3, v12)
    && *((_WORD *)this + 18) == 45
    && Marshal::Details::HexToArray((Marshal::Details *)((char *)this + 38), a2 + 4, (unsigned __int8 *)2)
    && *((_WORD *)this + 23) == 45
    && Marshal::Details::HexToArray((Marshal::Details *)((char *)this + 48), a2 + 5, (unsigned __int8 *)6) )
  {
    return 1;
  }
  return v3;
}


// ==================== 0x140016aac: ?ParseString@JsonParser@Marshal@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Marshal::JsonParser::ParseString(
        Marshal::JsonParser *this)
{
  char *v1; // rbx
  unsigned __int16 *v3; // rax
  unsigned __int64 v4; // rcx
  __int64 i; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // rcx
  bool v11; // cc
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // ecx
  unsigned __int64 v16; // rcx
  int v17; // ecx
  int v18; // r9d
  unsigned __int64 v19; // rcx
  int v20; // ecx
  int v21; // r11d
  unsigned __int64 v22; // rcx
  int v23; // ecx
  int v24; // r10d
  unsigned __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rcx
  unsigned __int16 v29; // r9
  unsigned __int16 *v30; // rax
  unsigned __int16 v31; // r9
  unsigned __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 j; // r9
  bool v37; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 64;
  v3 = (unsigned __int16 *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) > 7u )
    v3 = *(unsigned __int16 **)v1;
  *((_QWORD *)this + 10) = 0;
  *v3 = 0;
  v4 = *((_QWORD *)this + 2);
  if ( v4 >= *((_QWORD *)this + 1) || *(_WORD *)(*(_QWORD *)this + 2 * v4) != 34 )
  {
    pExceptionObject = 4;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  for ( i = 1; ; i += v13 )
  {
    v6 = *((_QWORD *)this + 2);
    v7 = *((_QWORD *)this + 1);
    if ( v6 + i >= v7 )
    {
      pExceptionObject = 1;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v8 = *(_QWORD *)this;
    v9 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * (v6 + i));
    if ( v9 == 34 )
      break;
    if ( v9 != 92 )
    {
      v10 = *((_QWORD *)v1 + 2);
      if ( v10 >= *((_QWORD *)v1 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v1,
          v6,
          v7,
          v9);
      }
      else
      {
        v11 = *((_QWORD *)v1 + 3) <= 7u;
        *((_QWORD *)v1 + 2) = v10 + 1;
        v12 = (unsigned __int16 *)v1;
        if ( !v11 )
          v12 = *(unsigned __int16 **)v1;
        v12[v10] = v9;
        v12[v10 + 1] = 0;
      }
      v13 = 1;
      continue;
    }
    v14 = i + v6 + 1;
    if ( v14 >= v7 )
      goto LABEL_91;
    v15 = *(unsigned __int16 *)(v8 + 2 * v14);
    if ( v15 == 117 )
    {
      v16 = i + v6 + 2;
      if ( v16 >= v7 )
        goto LABEL_23;
      v17 = *(unsigned __int16 *)(v8 + 2 * v16);
      v18 = v17 - 48;
      if ( (unsigned int)(v17 - 48) > 9 )
      {
        if ( (unsigned int)(v17 - 65) <= 5 )
        {
          v18 = v17 - 55;
          goto LABEL_24;
        }
        if ( (unsigned int)(v17 - 97) > 5 )
LABEL_23:
          v18 = -1;
        else
          v18 = v17 - 87;
      }
LABEL_24:
      v19 = i + v6 + 3;
      if ( v19 >= v7 )
        goto LABEL_30;
      v20 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v19);
      v21 = v20 - 48;
      if ( (unsigned int)(v20 - 48) > 9 )
      {
        if ( (unsigned int)(v20 - 65) <= 5 )
        {
          v21 = v20 - 55;
          goto LABEL_31;
        }
        if ( (unsigned int)(v20 - 97) > 5 )
LABEL_30:
          v21 = -1;
        else
          v21 = v20 - 87;
      }
LABEL_31:
      v22 = i + v6 + 4;
      if ( v22 >= v7 )
        goto LABEL_37;
      v23 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v22);
      v24 = v23 - 48;
      if ( (unsigned int)(v23 - 48) > 9 )
      {
        if ( (unsigned int)(v23 - 65) <= 5 )
        {
          v24 = v23 - 55;
          goto LABEL_38;
        }
        if ( (unsigned int)(v23 - 97) > 5 )
LABEL_37:
          v24 = -1;
        else
          v24 = v23 - 87;
      }
LABEL_38:
      v25 = i + v6 + 5;
      if ( v25 >= v7 )
        goto LABEL_44;
      v26 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v25);
      v27 = v26 - 48;
      if ( (unsigned int)(v26 - 48) > 9 )
      {
        if ( (unsigned int)(v26 - 65) <= 5 )
        {
          v27 = v26 - 55;
          goto LABEL_45;
        }
        if ( (unsigned int)(v26 - 97) > 5 )
LABEL_44:
          v27 = -1;
        else
          v27 = v26 - 87;
      }
LABEL_45:
      if ( v18 < 0 || v21 < 0 || v24 < 0 || v27 < 0 )
      {
        pExceptionObject = 13;
        throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
      v28 = *((_QWORD *)v1 + 2);
      v29 = v27 | (16 * (v24 | (16 * (v21 | (16 * v18)))));
      if ( v28 >= *((_QWORD *)v1 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v1,
          v6,
          v7,
          v29);
      }
      else
      {
        v11 = *((_QWORD *)v1 + 3) <= 7u;
        *((_QWORD *)v1 + 2) = v28 + 1;
        v30 = (unsigned __int16 *)v1;
        if ( !v11 )
          v30 = *(unsigned __int16 **)v1;
        v30[v28] = v29;
        v30[v28 + 1] = 0;
      }
      v13 = 6;
      continue;
    }
    v31 = v15;
    if ( v15 != 34 && v15 != 47 && v15 != 92 )
    {
      switch ( v15 )
      {
        case 'b':
          v31 = 8;
          break;
        case 'f':
          v31 = 12;
          break;
        case 'n':
          v31 = 10;
          break;
        case 'r':
          v31 = 13;
          break;
        case 't':
          v31 = 9;
          break;
        default:
LABEL_91:
          pExceptionObject = 13;
          throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
    }
    v32 = *((_QWORD *)v1 + 2);
    if ( v32 >= *((_QWORD *)v1 + 3) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        (unsigned __int16 **)v1,
        v6,
        v7,
        v31);
    }
    else
    {
      v11 = *((_QWORD *)v1 + 3) <= 7u;
      *((_QWORD *)v1 + 2) = v32 + 1;
      v33 = (unsigned __int16 *)v1;
      if ( !v11 )
        v33 = *(unsigned __int16 **)v1;
      v33[v32] = v31;
      v33[v32 + 1] = 0;
    }
    v13 = 2;
  }
  v34 = *((_QWORD *)this + 1);
  v35 = i + v6 + 1;
  if ( v7 >= v35 )
    v34 = v35;
  *((_QWORD *)this + 3) = v34;
  for ( j = 2 * v35; ; j += 2 )
  {
    v37 = v7 < v35;
    if ( v7 <= v35 )
      break;
    if ( *(_WORD *)(j + *(_QWORD *)this) != 9
      && *(_WORD *)(j + *(_QWORD *)this) != 10
      && *(_WORD *)(j + *(_QWORD *)this) != 13
      && *(_WORD *)(j + *(_QWORD *)this) != 32 )
    {
      v37 = v7 < v35;
      break;
    }
    ++v35;
  }
  if ( !v37 )
    v7 = v35;
  *((_QWORD *)this + 2) = v7;
  return (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v1;
}


// ==================== 0x140016e5c: ?PeekValueType@JsonParser@Marshal@@QEAA?AW4ValueType@12@XZ ====================
__int64 __fastcall Marshal::JsonParser::PeekValueType(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // rdx
  unsigned int v2; // ecx
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  if ( v1 >= *((_QWORD *)this + 1) )
    goto LABEL_17;
  v2 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v1);
  switch ( v2 )
  {
    case '"':
      return 1;
    case '[':
      return 2;
    case 'f':
    case 't':
      return 4;
    case 'n':
      return 5;
    default:
      break;
  }
  if ( v2 != 123 )
  {
    if ( v2 >= 0x30 && v2 <= 0x39 || v2 == 45 )
      return 0;
LABEL_17:
    pExceptionObject = 2;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  return 3;
}


// ==================== 0x140016eec: ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z ====================
void __fastcall Microsoft::WRL::Details::RaiseException(Microsoft::WRL::Details *this)
{
  RaiseException((DWORD)this, 1u, 0, nullptr);
}


// ==================== 0x140016f08: ?ReadData@?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@QEAA_NAEAVJsonParser@2@AEBVUnmarshalContext@2@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::ReadData(
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *this,
        Marshal::JsonParser *a2,
        const Marshal::UnmarshalContext *a3)
{
  __int64 v5; // rax
  __int64 v6; // r8
  __int128 v7; // xmm1
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  _DWORD *v14; // [rsp+20h] [rbp-40h]
  _DWORD *v15; // [rsp+20h] [rbp-40h]
  void *v16[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h]

  *(_OWORD *)v16 = 0;
  *(_QWORD *)&v17 = 0;
  *((_QWORD *)&v17 + 1) = 7;
  LOWORD(v16[0]) = 0;
  v5 = Marshal::JsonParser::SkipValue(a2);
  v7 = *(_OWORD *)v5;
  v8 = *(_QWORD *)(v5 + 8);
  if ( v8 > 7 )
  {
    std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
      (__int64)v16,
      v8,
      v6,
      *(const void **)v5);
  }
  else
  {
    *(_QWORD *)&v17 = *(_QWORD *)(v5 + 8);
    v9 = 2 * v8;
    memmove_0(v16, (const void *)v7, 2 * v8);
    *(_WORD *)((char *)v16 + v9) = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) != 0 && *((_QWORD *)this + 2) != 0 )
  {
    v14 = operator new(0x30u);
    *(_OWORD *)v14 = 0;
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj2<Marshal::RawJson const>::`vftable';
    *((_OWORD *)v14 + 1) = 0;
    *((_QWORD *)v14 + 4) = 0;
    *((_QWORD *)v14 + 5) = 0;
    *((_OWORD *)v14 + 1) = *(_OWORD *)v16;
    *((_OWORD *)v14 + 2) = v17;
    *(_QWORD *)&v17 = 0;
    *((_QWORD *)&v17 + 1) = 7;
    LOWORD(v16[0]) = 0;
    *((_QWORD *)this + 4) = v14 + 4;
    v10 = *((volatile signed __int32 **)this + 5);
    *((_QWORD *)this + 5) = v14;
  }
  else
  {
    v15 = operator new(0x30u);
    *(_OWORD *)v15 = 0;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj2<Marshal::RawJson const>::`vftable';
    *((_OWORD *)v15 + 1) = 0;
    *((_QWORD *)v15 + 4) = 0;
    *((_QWORD *)v15 + 5) = 0;
    *((_OWORD *)v15 + 1) = *(_OWORD *)v16;
    *((_OWORD *)v15 + 2) = v17;
    *(_QWORD *)&v17 = 0;
    *((_QWORD *)&v17 + 1) = 7;
    LOWORD(v16[0]) = 0;
    *((_QWORD *)this + 2) = v15 + 4;
    v11 = *((volatile signed __int32 **)this + 3);
    *((_QWORD *)this + 3) = v15;
    if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    *((_QWORD *)this + 4) = 0;
    v10 = *((volatile signed __int32 **)this + 5);
    *((_QWORD *)this + 5) = 0;
  }
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  *(_QWORD *)this = 0;
  v12 = *((volatile signed __int32 **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 14) = *(_DWORD *)(*((_QWORD *)a3 + 1) + 24LL);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  return 1;
}


// ==================== 0x14001718c: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::UnmarshalContext::ReportError(
        Marshal::UnmarshalContext *this,
        Marshal::UnmarshalError a2,
        __int64 a3)
{
  Marshal::UnmarshalContext *v5; // rcx
  __int64 v6; // rdi
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rbx
  enum Marshal::UnmarshalError v10[4]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-20h]
  unsigned __int64 v14; // [rsp+58h] [rbp-18h]

  *(_OWORD *)v12 = 0;
  v13 = 0;
  v14 = 7;
  LOWORD(v12[0]) = 0;
  v5 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v5 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(
      v5,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      a3);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, unsigned __int16 **))this)(this, v12);
  }
  else
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      L"$",
      a3);
  }
  v6 = *((_QWORD *)this + 1);
  v7 = (const unsigned __int16 *)v12;
  if ( v14 > 7 )
    v7 = v12[0];
  v11[0] = v7;
  v8 = v13;
  v11[1] = v13;
  v10[0] = a2;
  v9 = *(_QWORD *)(v6 + 8);
  if ( v9 == *(_QWORD *)(v6 + 16) )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v6,
      *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(v6 + 8),
      (struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v11,
      v10);
  }
  else
  {
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      v7,
      v8);
    *(_DWORD *)(v9 + 32) = a2;
    *(_QWORD *)(v6 + 8) += 40LL;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
}


// ==================== 0x1400172a0: ?SkipValue@JsonParser@Marshal@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Marshal::JsonParser::SkipValue(Marshal::JsonParser *this, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __m128i *v10; // rax
  __m128i *v11; // rax
  __int64 v12; // rdx
  bool v13; // cf
  unsigned __int64 v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // rdx
  __m128i *v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __m128i v21; // [rsp+38h] [rbp-59h] BYREF
  __m128i v22; // [rsp+48h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-31h]
  char v25[16]; // [rsp+68h] [rbp-29h] BYREF
  char v26[16]; // [rsp+88h] [rbp-9h] BYREF
  char v27[16]; // [rsp+A8h] [rbp+17h] BYREF
  char v28[16]; // [rsp+B8h] [rbp+27h] BYREF
  char v29[16]; // [rsp+C8h] [rbp+37h] BYREF
  char v30[16]; // [rsp+D8h] [rbp+47h] BYREF
  __int64 v31; // [rsp+F8h] [rbp+67h] BYREF

  v4 = *((_QWORD *)this + 2);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  while ( 1 )
  {
    v5 = Marshal::JsonParser::PeekValueType(this);
    if ( v5 == 0 )
    {
      Marshal::JsonParser::ParseNumber(this, (__int64)v27);
      goto LABEL_17;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      Marshal::JsonParser::ParseString(this);
      goto LABEL_17;
    }
    v7 = v6 - 1;
    if ( v7 != 0 )
      break;
    if ( Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7) == 0 )
      goto LABEL_17;
    LOBYTE(v31) = 0;
    v10 = (__m128i *)std::vector<bool>::end(&v22, v26);
LABEL_12:
    v21 = *v10;
    std::vector<bool>::_Insert_n((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v22, (__int64)&v31);
LABEL_24:
    if ( v24 == 0 )
      goto LABEL_25;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
      goto LABEL_17;
    Marshal::JsonParser::ParseObjectKey(this);
    LOBYTE(v31) = 1;
    v10 = (__m128i *)std::vector<bool>::end(&v22, v25);
    goto LABEL_12;
  }
  v9 = v8 - 1;
  if ( v9 != 0 )
  {
    if ( v9 == 1 )
      Marshal::JsonParser::ParseNull(this);
  }
  else
  {
    Marshal::JsonParser::ParseBoolean(this);
  }
LABEL_17:
  while ( v24 != 0 )
  {
    v11 = (__m128i *)std::vector<bool>::end(&v22, v28);
    v21 = *v11;
    v12 = v11->m128i_i64[1];
    v13 = v12 == 0;
    v14 = v12 - 1;
    if ( v13 )
      v15 = (_DWORD *)(-4LL - 4 * (~v14 >> 5) + v21.m128i_i64[0]);
    else
      v15 = (_DWORD *)(v21.m128i_i64[0] + 4 * (v14 >> 5));
    v21.m128i_i64[1] = v14 & 0x1F;
    if ( ((1 << (v14 & 0x1F)) & *v15) != 0 )
    {
      if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) != 0 )
      {
        Marshal::JsonParser::ParseObjectKey(this);
        goto LABEL_24;
      }
    }
    else if ( Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) != 0 )
    {
      goto LABEL_24;
    }
    v18 = (__m128i *)std::vector<bool>::end(&v22, v29);
    v21 = *v18;
    v19 = v18->m128i_i64[1];
    v13 = v19 == 0;
    v20 = v19 - 1;
    if ( v13 )
      v21.m128i_i64[0] += -4LL - 4 * (~v20 >> 5);
    else
      v21.m128i_i64[0] += 4 * (v20 >> 5);
    v21.m128i_i64[1] = v20 & 0x1F;
    std::vector<bool>::erase(&v22, v30, &v21);
  }
LABEL_25:
  v16 = *((_QWORD *)this + 3) - v4;
  *a2 = *(_QWORD *)this + 2 * v4;
  a2[1] = v16;
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v22);
  return a2;
}


// ==================== 0x140017528: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
__int64 __fastcall Marshal::Details::StringCompareCaseInsensitive(_QWORD *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r10
  unsigned __int16 *v3; // r11
  unsigned __int16 *v4; // rbx
  unsigned int v5; // r9d
  unsigned __int64 v6; // rdi
  unsigned __int16 *v7; // r8
  __int64 v8; // rsi
  int v9; // ebp
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // ebp

  v2 = a2[1];
  v3 = (unsigned __int16 *)a1[1];
  v4 = v2;
  if ( v2 >= v3 )
    v4 = (unsigned __int16 *)a1[1];
  v5 = 0;
  v6 = 0;
  if ( v4 != nullptr )
  {
    v7 = *a2;
    v8 = *a1 - (_QWORD)*a2;
    while ( 1 )
    {
      v9 = *v7;
      if ( *(unsigned __int16 *)((char *)v7 + v8) != (_WORD)v9 )
      {
        v10 = *(unsigned __int16 *)((char *)v7 + v8);
        v11 = v10 - 32;
        v12 = v9 - 97;
        if ( (unsigned int)(v10 - 97) > 0x19 )
          v11 = *(unsigned __int16 *)((char *)v7 + v8);
        v13 = v9 - 32;
        if ( v12 > 0x19 )
          v13 = *v7;
        if ( v11 != v13 )
          return (unsigned int)(v11 - v13);
      }
      ++v6;
      ++v7;
      if ( v6 >= (unsigned __int64)v4 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    if ( v3 >= v2 )
    {
      LOBYTE(v5) = v3 != v2;
      return v5;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
}


// ==================== 0x1400175d0: ?SubscribeForHostMessages@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJU_GUID@@PEAUIHostMessageReceivedCallback@Isolation@Security@4@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        __m128i *a2,
        struct Windows::Security::Isolation::IHostMessageReceivedCallback *a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  std::map<_GUID, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>, class guidComparer, class std::allocator<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *v7; // rcx
  struct Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback> *v8; // rax
  __int64 v9; // rcx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != nullptr )
  {
    AcquireSRWLockExclusive(&g_hostMessageNotificationMapLock);
    try
    {
      (*(void (__fastcall **)(struct Windows::Security::Isolation::IHostMessageReceivedCallback *, __int64))(*(_QWORD *)a3 + 8LL))(
        a3,
        v6);
      v8 = std::map<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::operator[](
             v7,
             a2);
      v9 = *(_QWORD *)v8;
      *(_QWORD *)v8 = a3;
      if ( v9 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      ReleaseSRWLockExclusive(&g_hostMessageNotificationMapLock);
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x31,
                             (unsigned int)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}


// ==================== 0x140017690: ?UnsubscribeFromHostMessages@HvsiSettingsWorker@Hvsi@Internal@Windows@@UEAAJU_GUID@@@Z ====================
__int64 __fastcall Windows::Internal::Hvsi::HvsiSettingsWorker::UnsubscribeFromHostMessages(
        Windows::Internal::Hvsi::HvsiSettingsWorker *this,
        _GUID *a2)
{
  std::_Tree<class std::_Tmap_traits<_GUID, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>, class guidComparer, class std::allocator<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>, 0>> *v3; // rcx

  AcquireSRWLockExclusive(&g_hostMessageNotificationMapLock);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>,0>>::erase(
    v3,
    a2);
  ReleaseSRWLockExclusive(&g_hostMessageNotificationMapLock);
  return 0;
}


// ==================== 0x1400176dc: ?WriteRaw@DelayedJsonTraits@Details@Marshal@@SA_NAEBUWriteState@123@AEBURawJson@3@AEBVMarshalContext@3@@Z ====================
static char __fastcall Marshal::Details::DelayedJsonTraits::WriteRaw(
        void ***a1,
        const struct Marshal::RawJson *a2,
        const struct Marshal::MarshalContext *a3)
{
  const struct Marshal::RawJson *v4; // r9
  void **v5; // rdi
  unsigned __int64 v6; // rdx
  void *v7; // rcx
  bool v8; // cc
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  const struct Marshal::RawJson *v12; // rcx
  const struct Marshal::RawJson *v13; // rcx
  unsigned __int64 v14; // r10
  const struct Marshal::RawJson *v15; // rcx
  const struct Marshal::RawJson *v16; // rcx
  char v17; // cl
  __int64 v18; // r9
  const struct Marshal::RawJson *v19; // rax

  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v4 = *(const struct Marshal::RawJson **)a2;
  v5 = (void **)**a1;
  v6 = *((_QWORD *)a2 + 2);
  v7 = v5[2];
  if ( v6 > (_BYTE *)v5[3] - (_BYTE *)v7 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
      v5,
      v6,
      (__int64)a3,
      v4,
      v6);
  }
  else
  {
    v8 = (unsigned __int64)v5[3] <= 7;
    v9 = (__int64)v7 + v6;
    v5[2] = (char *)v7 + v6;
    if ( !v8 )
      v5 = (void **)*v5;
    memmove_0((char *)v5 + 2 * (_QWORD)v7, v4, 2 * v6);
    *((_WORD *)v5 + v9) = 0;
  }
  v10 = *((_QWORD *)a2 + 2);
  if ( v10 == 0 )
    return 1;
  v11 = *((_QWORD *)a2 + 3);
  v12 = a2;
  if ( v11 > 7 )
    v12 = *(const struct Marshal::RawJson **)a2;
  if ( *(_WORD *)v12 != 123 )
    goto LABEL_34;
  v13 = a2;
  if ( v11 > 7 )
    v13 = *(const struct Marshal::RawJson **)a2;
  v14 = *((_QWORD *)a2 + 2);
  if ( *((_WORD *)v13 + v10 - 1) != 125 )
  {
LABEL_34:
    v15 = a2;
    if ( v11 > 7 )
      v15 = *(const struct Marshal::RawJson **)a2;
    if ( *(_WORD *)v15 != 91 )
      return 1;
    v16 = a2;
    if ( v11 > 7 )
      v16 = *(const struct Marshal::RawJson **)a2;
    v14 = *((_QWORD *)a2 + 2);
    if ( *((_WORD *)v16 + v10 - 1) != 93 )
      return 1;
  }
  v17 = 1;
  v18 = 1;
  if ( v14 <= 1 )
    return 0;
  while ( 1 )
  {
    v19 = a2;
    if ( v11 > 7 )
      v19 = *(const struct Marshal::RawJson **)a2;
    if ( *((_WORD *)v19 + v18) != 9
      && *((_WORD *)v19 + v18) != 10
      && *((_WORD *)v19 + v18) != 13
      && *((_WORD *)v19 + v18) != 32 )
    {
      break;
    }
    if ( ++v18 >= v14 )
      return 0;
  }
  return v17;
}


// ==================== 0x140017818: ?_Buy_nonzero@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *v7; // rax

  if ( a2 > 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v3 = 40 * a2;
  if ( 40 * a2 < 0x1000 )
  {
    v7 = nullptr;
    if ( v3 != 0 )
      v7 = operator new(40 * a2);
  }
  else
  {
    if ( v3 + 39 < v3 )
      __scrt_throw_std_bad_array_new_length();
    v4 = operator new(v3 + 39);
    v6 = v4;
    if ( v4 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn(0, v5);
      __debugbreak();
    }
    v7 = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v7 - 1) = v6;
  }
  *(_QWORD *)this = v7;
  *((_QWORD *)this + 1) = v7;
  *((_QWORD *)this + 2) = &v7[v3 / 8];
}


// ==================== 0x1400178b8: ?_Change_array@?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@AEAAXQEAV?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@_K1@Z ====================
void __fastcall std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Change_array(
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **this,
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const a2,
        __int64 a3,
        __int64 a4)
{
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v4; // rbx
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v9; // r14
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v10; // rcx
  const std::nothrow_t *v11; // rdx
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v12; // r8
  char *v13; // rcx

  v4 = *this;
  if ( *this != nullptr )
  {
    v9 = *(this + 1);
    while ( v4 != v9 )
    {
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>(v4);
      v4 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v4 + 64);
    }
    v10 = *this;
    v11 = (const std::nothrow_t *)((*(this + 2) - *this) & 0xFFFFFFFFFFFFFFC0uLL);
    if ( (unsigned __int64)v11 >= 0x1000 )
    {
      v12 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)v10 - 1);
      v11 = (const std::nothrow_t *)((char *)v11 + 39);
      v13 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v13 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v13, v11);
        __debugbreak();
      }
      v10 = v12;
    }
    operator delete(v10, v11);
  }
  *this = a2;
  *(this + 1) = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const)((char *)a2 + 64 * a3);
  *(this + 2) = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const)((char *)a2 + 64 * a4);
}


// ==================== 0x140017980: ?_Delete_this@?$_Ref_count_obj2@$$CBURawJson@Marshal@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<Marshal::RawJson const>::_Delete_this(
        std::_Ref_count_obj2<struct Marshal::RawJson const> *this)
{
  if ( this != nullptr )
    (*(void (__fastcall **)(std::_Ref_count_obj2<struct Marshal::RawJson const> *, __int64))(*(_QWORD *)this + 16LL))(
      this,
      1);
}


// ==================== 0x1400179b0: ?_Destroy@?$_Ref_count_obj2@$$CBURawJson@Marshal@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<Marshal::RawJson const>::_Destroy(
        std::_Ref_count_obj2<struct Marshal::RawJson const> *this)
{
  std::wstring::~wstring((std::_Ref_count_obj2<struct Marshal::RawJson const> *)((char *)this + 16));
}


// ==================== 0x1400179c0: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v2; // r11
  __int64 *i; // rax
  __int64 *v5; // rbx
  __int64 ***v6; // r10
  __int64 *v7; // rdx
  __int64 *v8; // r9
  __int64 **v9; // r8
  __int64 **v10; // rdx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // rcx
  char v15; // dl
  __int64 **v16; // r11
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 ***v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 *v27; // rcx
  __int64 ***v28; // rax
  __int64 **v29; // rdx
  __int64 **v30; // rax
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rcx

  v2 = a2 + 2;
  i = (__int64 *)a2[2];
  v5 = a2;
  if ( *((_BYTE *)i + 25) != 0 )
  {
    v6 = (__int64 ***)(a2 + 1);
    for ( i = (__int64 *)a2[1]; *((_BYTE *)i + 25) == 0 && a2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a2 = i;
  }
  else
  {
    v7 = (__int64 *)*i;
    if ( *(_BYTE *)(*i + 25) == 0 )
    {
      do
      {
        i = v7;
        v7 = (__int64 *)*v7;
      }
      while ( *((_BYTE *)v7 + 25) == 0 );
    }
    v6 = (__int64 ***)(v5 + 1);
  }
  v8 = (__int64 *)*v2;
  if ( *(_BYTE *)(*v5 + 25) != 0 )
    goto LABEL_14;
  if ( *((_BYTE *)v8 + 25) != 0 )
  {
    v8 = (__int64 *)*v5;
LABEL_14:
    v9 = *v6;
    if ( *((_BYTE *)v8 + 25) == 0 )
      v8[1] = (__int64)v9;
    if ( *(__int64 **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *v9 == v5 )
    {
      *v9 = v8;
    }
    else
    {
      v9[2] = v8;
    }
    if ( *(__int64 **)*a1 == v5 )
    {
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        v10 = v9;
      }
      else
      {
        v11 = (__int64 *)*v8;
        v10 = (__int64 **)v8;
        if ( *(_BYTE *)(*v8 + 25) == 0 )
        {
          do
          {
            v10 = (__int64 **)v11;
            v11 = (__int64 *)*v11;
          }
          while ( *((_BYTE *)v11 + 25) == 0 );
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        v12 = v9;
      }
      else
      {
        v13 = v8[2];
        v12 = (__int64 **)v8;
        while ( *(_BYTE *)(v13 + 25) == 0 )
        {
          v12 = (__int64 **)v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_45;
  }
  v8 = (__int64 *)i[2];
  if ( i == v5 )
    goto LABEL_14;
  *(_QWORD *)(*v5 + 8) = i;
  *i = *v5;
  if ( i == (__int64 *)*v2 )
  {
    v9 = (__int64 **)i;
  }
  else
  {
    v9 = (__int64 **)i[1];
    if ( *((_BYTE *)v8 + 25) == 0 )
      v8[1] = (__int64)v9;
    *v9 = v8;
    i[2] = *v2;
    *(_QWORD *)(*v2 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v14 = *v6;
    if ( **v6 == v5 )
      *v14 = i;
    else
      v14[2] = i;
  }
  v15 = *((_BYTE *)i + 24);
  i[1] = (__int64)*v6;
  *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v15;
LABEL_45:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(__int64 **)(*a1 + 8LL) )
    {
      do
      {
        v16 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v17 = *v9;
        if ( v8 == *v9 )
        {
          v17 = v9[2];
          if ( *((_BYTE *)v17 + 24) == 0 )
          {
            *((_BYTE *)v17 + 24) = 1;
            v18 = v9[2];
            *((_BYTE *)v9 + 24) = 0;
            v9[2] = (__int64 *)*v18;
            if ( *(_BYTE *)(*v18 + 25) == 0 )
              *(_QWORD *)(*v18 + 8) = v9;
            v18[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v18;
            }
            else
            {
              v19 = (__int64 ***)v9[1];
              if ( v9 == *v19 )
                *v19 = (__int64 **)v18;
              else
                v19[2] = (__int64 **)v18;
            }
            *v18 = (__int64)v9;
            v9[1] = v18;
            v17 = v9[2];
          }
          if ( *((_BYTE *)v17 + 25) != 0 )
            goto LABEL_79;
          if ( *(_BYTE *)(*v17 + 24) != 1 || *(_BYTE *)(v17[2] + 24) != 1 )
          {
            if ( *(_BYTE *)(v17[2] + 24) == 1 )
            {
              *(_BYTE *)(*v17 + 24) = 1;
              v20 = *v17;
              *((_BYTE *)v17 + 24) = 0;
              *v17 = *(_QWORD *)(v20 + 16);
              v21 = *(_QWORD *)(v20 + 16);
              if ( *(_BYTE *)(v21 + 25) == 0 )
                *(_QWORD *)(v21 + 8) = v17;
              *(_QWORD *)(v20 + 8) = v17[1];
              if ( v17 == *(__int64 **)(*a1 + 8LL) )
              {
                *(_QWORD *)(*a1 + 8LL) = v20;
              }
              else
              {
                v26 = (_QWORD *)v17[1];
                if ( v17 == (__int64 *)v26[2] )
                  v26[2] = v20;
                else
                  *v26 = v20;
              }
              *(_QWORD *)(v20 + 16) = v17;
              v17[1] = v20;
              v17 = v9[2];
            }
            *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(v17[2] + 24) = 1;
            v27 = v9[2];
            v9[2] = (__int64 *)*v27;
            if ( *(_BYTE *)(*v27 + 25) == 0 )
              *(_QWORD *)(*v27 + 8) = v9;
            v27[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v27;
            }
            else
            {
              v28 = (__int64 ***)v9[1];
              if ( v9 == *v28 )
                *v28 = (__int64 **)v27;
              else
                v28[2] = (__int64 **)v27;
            }
            *v27 = (__int64)v9;
LABEL_110:
            v9[1] = v27;
            break;
          }
        }
        else
        {
          if ( *((_BYTE *)v17 + 24) == 0 )
          {
            *((_BYTE *)v17 + 24) = 1;
            v22 = *v9;
            *((_BYTE *)v9 + 24) = 0;
            *v9 = (__int64 *)v22[2];
            v23 = v22[2];
            if ( *(_BYTE *)(v23 + 25) == 0 )
              *(_QWORD *)(v23 + 8) = v9;
            v22[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v22;
            }
            else
            {
              v24 = v9[1];
              if ( v9 == (__int64 **)v24[2] )
                v24[2] = (__int64)v22;
              else
                *v24 = (__int64)v22;
            }
            v22[2] = (__int64)v9;
            v9[1] = v22;
            v17 = *v9;
          }
          if ( *((_BYTE *)v17 + 25) != 0 )
            goto LABEL_79;
          v25 = v17[2];
          if ( *(_BYTE *)(v25 + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
          {
            if ( *(_BYTE *)(*v17 + 24) == 1 )
            {
              *(_BYTE *)(v25 + 24) = 1;
              v29 = (__int64 **)v17[2];
              *((_BYTE *)v17 + 24) = 0;
              v17[2] = (__int64)*v29;
              if ( *((_BYTE *)*v29 + 25) == 0 )
                (*v29)[1] = (__int64)v17;
              v29[1] = (__int64 *)v17[1];
              if ( v17 == *(__int64 **)(*a1 + 8LL) )
              {
                *(_QWORD *)(*a1 + 8LL) = v29;
              }
              else
              {
                v30 = (__int64 **)v17[1];
                if ( v17 == *v30 )
                  *v30 = (__int64 *)v29;
                else
                  v30[2] = (__int64 *)v29;
              }
              *v29 = v17;
              v17[1] = (__int64)v29;
              v17 = *v9;
            }
            *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*v17 + 24) = 1;
            v27 = *v9;
            *v9 = (__int64 *)(*v9)[2];
            v31 = v27[2];
            if ( *(_BYTE *)(v31 + 25) == 0 )
              *(_QWORD *)(v31 + 8) = v9;
            v27[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v27;
            }
            else
            {
              v32 = v9[1];
              if ( v9 == (__int64 **)v32[2] )
                v32[2] = (__int64)v27;
              else
                *v32 = (__int64)v27;
            }
            v27[2] = (__int64)v9;
            goto LABEL_110;
          }
        }
        *((_BYTE *)v17 + 24) = 0;
LABEL_79:
        v8 = (__int64 *)v9;
        v9 = (__int64 **)v9[1];
      }
      while ( v16 != *(__int64 ***)(*a1 + 8LL) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  v33 = a1[1];
  if ( v33 != 0 )
    a1[1] = v33 - 1;
  return v5;
}


// ==================== 0x140017e34: ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z ====================
__m128i *std::vector<bool>::_Insert_n(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        __m128i *a2,
        __m128i *a3,
        ...)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  signed __int64 v7; // r14
  char *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  size_t v11; // rbx
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r10
  __m128i *v18; // rax
  __int64 v19; // r10
  _DWORD *v20; // r10
  __int64 v21; // rdx
  int *v22; // r8
  __int64 v23; // rcx
  _DWORD *v24; // r11
  int v25; // eax
  int v26; // eax
  unsigned int *v27; // r9
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rbp
  unsigned int *v31; // r14
  __int64 v32; // rcx
  char v33; // r11
  unsigned int v34; // edx
  int v35; // r8d
  int v36; // r10d
  int v37; // ebx
  _QWORD v39[2]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v40; // [rsp+30h] [rbp-38h]
  char v41[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v42; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  char *v44; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v42 = va_arg(va1, _QWORD);
  v44 = va_arg(va1, char *);
  v4 = *(_QWORD *)this;
  v5 = *((_QWORD *)this + 3);
  v7 = _mm_srli_si128(*a3, 8).m128i_u64[0] + 32 * ((a3->m128i_i64[0] - *(_QWORD *)this) >> 2);
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  v8 = *((char **)this + 1);
  v9 = (unsigned __int64)(v5 + 32) >> 5;
  LODWORD(v42) = 0;
  v10 = (__int64)&v8[-v4] >> 2;
  if ( v9 >= v10 )
  {
    if ( v9 > v10 )
    {
      if ( v9 <= (*((_QWORD *)this + 2) - v4) >> 2 )
      {
        v11 = 4 * (v9 - v10);
        memset_0(v8, 0, v11);
        *((_QWORD *)this + 1) = &v8[v11];
      }
      else
      {
        std::vector<unsigned int>::_Resize_reallocate<unsigned int>(this, v9, (const unsigned int *)va);
      }
    }
  }
  else
  {
    *((_QWORD *)this + 1) = v4 + 4 * v9;
  }
  v12 = *((_QWORD *)this + 3);
  if ( v12 != 0 )
  {
    std::vector<bool>::end(this, v39);
    *((_QWORD *)this + 3) = v17;
    v18 = (__m128i *)std::vector<bool>::end(this, v41);
    v19 = *(_QWORD *)this;
    if ( v7 >= 0 )
      v20 = (_DWORD *)(v19 + 4 * ((unsigned __int64)v7 >> 5));
    else
      v20 = (_DWORD *)(v19 - (4 * ((unsigned __int64)~v7 >> 5) + 4));
    v40 = *v18;
    v21 = v40.m128i_i64[1];
    v22 = (int *)v40.m128i_i64[0];
    v23 = v39[1];
    v24 = (_DWORD *)v39[0];
    while ( v20 != v24 || (v7 & 0x1F) != v23 )
    {
      if ( v23 != 0 )
      {
        --v23;
      }
      else
      {
        v23 = 31;
        --v24;
      }
      if ( v21 != 0 )
      {
        --v21;
      }
      else
      {
        v21 = 31;
        --v22;
      }
      v25 = *v22;
      if ( ((1 << v23) & *v24) != 0 )
        v26 = v25 | (1 << v21);
      else
        v26 = v25 & ~(1 << v21);
      *v22 = v26;
    }
  }
  else
  {
    *((_QWORD *)this + 3) = 1;
  }
  v13 = &a2->m128i_i64[1];
  v40 = (__m128i)*(unsigned __int64 *)this;
  *a2 = v40;
  if ( v7 >= 0 || (v14 = *v13, *v13 >= (unsigned __int64)-v7) )
  {
    v15 = v7 + *v13;
    v16 = 4 * (v15 >> 5);
  }
  else
  {
    v15 = v14 + v7;
    v16 = -4LL - 4 * ((unsigned __int64)~(v14 + v7) >> 5);
  }
  a2->m128i_i64[0] += v16;
  *v13 = v15;
  *v13 = v15 & 0x1F;
  v27 = (unsigned int *)a2->m128i_i64[0];
  v28 = a2->m128i_i64[1] + 1;
  v29 = v28 >> 5;
  v30 = v28 & 0x1F;
  v31 = (unsigned int *)(a2->m128i_i64[0] + 4 * v29);
  v32 = a2->m128i_i64[1];
  v33 = *v44;
  if ( (unsigned int *)a2->m128i_i64[0] != v31 || v32 != v30 )
  {
    v34 = *v27;
    v35 = -1 << v32;
    v36 = ~(-1 << v32);
    v37 = -(v33 != 0);
    if ( v27 == v31 )
    {
      *v27 = v35 & (0xFFFFFFFF >> (32 - v30)) & v37 | v34 & (v36 | ~(0xFFFFFFFF >> (32 - v30)));
    }
    else
    {
      *v27 = v35 & v37 | v36 & v34;
      memset_0(v27 + 1, (unsigned __int8)-(v33 != 0), (char *)v31 - (char *)(v27 + 1));
      if ( v30 != 0 )
        *v31 = (0xFFFFFFFF >> (32 - v30)) & v37 | *v31 & ~(0xFFFFFFFF >> (32 - v30));
    }
  }
  return a2;
}


// ==================== 0x14001813c: ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAXXZ ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  const std::nothrow_t *v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  char *v7; // rcx

  v1 = *this;
  if ( *this != nullptr )
  {
    v3 = *(this + 1);
    while ( v1 != v3 )
    {
      std::wstring::~wstring(v1);
      v1 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v1 + 40);
    }
    v4 = *this;
    v5 = (const std::nothrow_t *)(8 * ((*(this + 2) - *this) >> 3));
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v6 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4
           - 1);
      v5 = (const std::nothrow_t *)((char *)v5 + 39);
      v7 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4, v5);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}


// ==================== 0x1400181ec: ?_Tidy@?$vector@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@V?$allocator@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@std@@AEAAXXZ ====================
void __fastcall std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy(
        Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **this)
{
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v1; // rbx
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v3; // rsi
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v4; // rcx
  const std::nothrow_t *v5; // rdx
  Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *v6; // r8
  char *v7; // rcx

  v1 = *this;
  if ( *this != nullptr )
  {
    v3 = *(this + 1);
    while ( v1 != v3 )
    {
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>(v1);
      v1 = (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)((char *)v1 + 64);
    }
    v4 = *this;
    v5 = (const std::nothrow_t *)((*(this + 2) - *this) & 0xFFFFFFFFFFFFFFC0uLL);
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v6 = *((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)v4 - 1);
      v5 = (const std::nothrow_t *)((char *)v5 + 39);
      v7 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v5);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4, v5);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}


// ==================== 0x140018284: ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}


// ==================== 0x1400182a4: ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z ====================
void __fastcall std::allocator<unsigned int>::deallocate(
        std::allocator<unsigned int> *this,
        unsigned int *const a2,
        __int64 a3)
{
  const std::nothrow_t *v4; // rdx
  __int64 v5; // rcx

  v4 = (const std::nothrow_t *)(4 * a3);
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v4 = (const std::nothrow_t *)((char *)v4 + 39);
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      __debugbreak();
    }
    a2 = *((unsigned int *const *)a2 - 1);
  }
  operator delete(a2, v4);
}


// ==================== 0x1400182f4: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
void __fastcall std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = 40 * a3;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v4 += 39;
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, v4);
      __debugbreak();
    }
    a2 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)a2
         - 1);
  }
  operator delete(a2, (const std::nothrow_t *)v4);
}


// ==================== 0x140018344: ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ ====================
_OWORD *__fastcall std::vector<bool>::end(unsigned __int64 *a1, _OWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int64 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rax

  v3 = a1[3];
  v4 = (unsigned __int64 *)a2 + 1;
  *a2 = *a1;
  if ( v3 >= 0 || *v4 >= -v3 )
  {
    v5 = *v4 + v3;
    v6 = 4 * (v5 >> 5);
  }
  else
  {
    v5 = *v4 + v3;
    v6 = -4LL - 4 * (~v5 >> 5);
  }
  *(_QWORD *)a2 += v6;
  *v4 = v5;
  *v4 = v5 & 0x1F;
  return a2;
}


// ==================== 0x1400183c4: ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@VguidComparer@@V?$allocator@U?$pair@$$CBU_GUID@@V?$ComPtr@UIHostMessageReceivedCallback@Isolation@Security@Windows@@@WRL@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>,0>>::erase(
        std::_Tree<class std::_Tmap_traits<_GUID, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>, class guidComparer, class std::allocator<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>, 0>> *this,
        const _GUID *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 i; // rcx
  __int64 j; // rdx
  __int64 *v14; // rdx
  __int64 v15; // r8
  __int64 *v16; // rcx
  __int64 k; // rax
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 m; // rcx
  __int64 n; // rcx
  __int64 *v22; // rax
  __int64 *v23; // rdi
  __int64 v24; // rcx

  v3 = g_hostMessageNotificationMap;
  v4 = *(_QWORD *)(g_hostMessageNotificationMap + 8);
  v5 = g_hostMessageNotificationMap;
  v6 = g_hostMessageNotificationMap;
  while ( *(_BYTE *)(v4 + 25) == 0 )
  {
    if ( memcmp_0((const void *)(v4 + 32), a2, 0x10u) >= 0 )
    {
      if ( *(_BYTE *)(v6 + 25) != 0 && memcmp_0(a2, (const void *)(v4 + 32), 0x10u) < 0 )
        v6 = v4;
      v5 = v4;
      v4 = *(_QWORD *)v4;
    }
    else
    {
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( *(_BYTE *)(v6 + 25) != 0 )
    v7 = *(_QWORD *)(v3 + 8);
  else
    v7 = *(_QWORD *)v6;
  while ( *(_BYTE *)(v7 + 25) == 0 )
  {
    if ( memcmp_0(a2, (const void *)(v7 + 32), 0x10u) >= 0 )
    {
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v6 = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  v8 = v5;
  v9 = 0;
  while ( v8 != v6 )
  {
    ++v9;
    v10 = *(_QWORD *)(v8 + 16);
    if ( *(_BYTE *)(v10 + 25) != 0 )
    {
      for ( i = *(_QWORD *)(v8 + 8); *(_BYTE *)(i + 25) == 0 && v8 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = *(_QWORD *)(v8 + 16);
      for ( j = *(_QWORD *)v10; *(_BYTE *)(j + 25) == 0; j = *(_QWORD *)j )
        v8 = j;
    }
  }
  if ( v5 == *(_QWORD *)v3 && *(_BYTE *)(v6 + 25) != 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *)&g_hostMessageNotificationMap,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *>> *)&g_hostMessageNotificationMap,
      *(struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    qword_140024E60 = 0;
  }
  else
  {
    while ( v5 != v6 )
    {
      v14 = (__int64 *)v5;
      v15 = *(_QWORD *)(v5 + 16);
      if ( *(_BYTE *)(v15 + 25) != 0 )
      {
        v16 = (__int64 *)(v5 + 8);
        for ( k = *(_QWORD *)(v5 + 8); *(_BYTE *)(k + 25) == 0 && v5 == *(_QWORD *)(k + 16); k = *(_QWORD *)(k + 8) )
          v5 = k;
        v5 = k;
        v18 = *v16;
        if ( *(_BYTE *)(v18 + 25) == 0 )
        {
          v19 = v14;
          do
          {
            if ( v19 != *(__int64 **)(v18 + 16) )
              break;
            v19 = (__int64 *)v18;
            v18 = *(_QWORD *)(v18 + 8);
          }
          while ( *(_BYTE *)(v18 + 25) == 0 );
        }
      }
      else
      {
        v5 = *(_QWORD *)(v5 + 16);
        for ( m = *(_QWORD *)v15; *(_BYTE *)(m + 25) == 0; m = *(_QWORD *)m )
          v5 = m;
        for ( n = *(_QWORD *)v15; *(_BYTE *)(n + 25) == 0; n = *(_QWORD *)n )
          ;
      }
      v22 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Extract(
              &g_hostMessageNotificationMap,
              v14);
      v23 = v22;
      v24 = v22[6];
      if ( v24 != 0 )
      {
        v22[6] = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      operator delete(v23, (const std::nothrow_t *)0x38);
    }
  }
  return v9;
}


// ==================== 0x1400185e0: ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z ====================
_OWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _OWORD *a2, __m128i *a3)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  signed __int64 v8; // r10
  signed __int64 v9; // r10
  __m128i *v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r8
  char v14; // cl
  char v15; // r10
  unsigned __int64 v16; // rbp
  _DWORD *v17; // rsi
  unsigned __int64 v18; // rdx
  int *v19; // r9
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  int v26; // ecx
  unsigned __int64 *v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  __int64 v30; // rax
  __int128 v32; // [rsp+20h] [rbp-58h]
  int *v33; // [rsp+30h] [rbp-48h]
  unsigned __int64 v34; // [rsp+38h] [rbp-40h]
  __m128i v35; // [rsp+50h] [rbp-28h]
  __int128 v36; // [rsp+60h] [rbp-18h] BYREF

  v5 = *a3;
  v6 = *a1;
  v7 = *a1;
  *(_QWORD *)&v32 = *a1;
  v8 = 0;
  if ( a1[3] != 0 )
  {
    v9 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((__int64)(v5.m128i_i64[0] - v6) >> 2);
    if ( v9 >= 0 )
      v7 = v6 + 4 * ((unsigned __int64)v9 >> 5);
    else
      v7 -= 4 * ((unsigned __int64)~v9 >> 5) + 4;
    v8 = v9 & 0x1F;
    *(_QWORD *)&v32 = v7;
  }
  v33 = (int *)v7;
  v34 = v8;
  v10 = (__m128i *)std::vector<bool>::end(a1, &v36);
  if ( v11 >= 0x1F )
    v32 = (unsigned __int64)(v32 + 4);
  else
    *((_QWORD *)&v32 + 1) = v11 + 1;
  v35 = *v10;
  v13 = (v11 + 1) & -(__int64)(v11 < 0x1F);
  v14 = v13;
  v15 = v13;
  v16 = *((_QWORD *)&v32 + 1);
  v17 = (_DWORD *)v32;
  v18 = v34;
  v19 = v33;
  while ( 1 )
  {
    if ( v17 == (_DWORD *)v35.m128i_i64[0] )
    {
      v14 = v15;
      if ( v13 == v35.m128i_i64[1] )
        break;
    }
    v20 = *v19;
    if ( ((1 << v14) & *v17) != 0 )
      v21 = v20 | (1 << v18);
    else
      v21 = v20 & ~(1 << v18);
    *v19 = v21;
    if ( v18 >= 0x1F )
    {
      v18 = 0;
      ++v19;
    }
    else
    {
      ++v18;
    }
    if ( v16 >= 0x1F )
    {
      v16 = 0;
      ++v17;
      v13 = 0;
      v14 = 0;
      v15 = 0;
    }
    else
    {
      v13 = v16 + 1;
      v16 = v13;
      v14 = v13;
      v15 = v13;
    }
  }
  v22 = a1[3] - 1;
  if ( v22 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  v23 = (v22 + 31) >> 5;
  v24 = *a1;
  if ( v23 < (__int64)(a1[1] - *a1) >> 2 )
  {
    v25 = v24 + 4 * v23;
    if ( v25 != a1[1] )
      a1[1] = v25;
  }
  a1[3] = v22;
  v26 = v22 & 0x1F;
  if ( v26 != 0 )
    *(_DWORD *)(v24 + 4 * v23 - 4) &= (1 << v26) - 1;
  *a2 = *a1;
  v27 = (unsigned __int64 *)a2 + 1;
  if ( v12 >= 0 || (v28 = *v27, *v27 >= -v12) )
  {
    v29 = v12 + *v27;
    v30 = 4 * (v29 >> 5);
  }
  else
  {
    v29 = v28 + v12;
    v30 = -4LL - 4 * (~(v28 + v12) >> 5);
  }
  *(_QWORD *)a2 += v30;
  *v27 = v29;
  *v27 = v29 & 0x1F;
  return a2;
}


// ==================== 0x140018864: ?_com_issue_error@@YAXJ@Z ====================
void __fastcall __noreturn _com_issue_error()
{
  _com_raise_error(-2147024882, nullptr);
}


// ==================== 0x1400189ac: ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z ====================
void __fastcall __noreturn _com_raise_error(int a1, IErrorInfo *a2, __int64 a3, bool a4)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  _com_error::_com_error((_com_error *)pExceptionObject, a1, a2, a4);
  throw (_com_error *)pExceptionObject;
}


// ==================== 0x140018a74: ?GetCurrentUserSid@@YAJPEAPEAX@Z ====================
__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentProcess; // rax
  const char *v3; // r9
  unsigned int LastError; // ebx
  int UserSid; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  TokenHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x71,
                  (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                  v3);
LABEL_3:
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(TokenHandle);
    return LastError;
  }
  UserSid = GetUserSid(TokenHandle, a1);
  LastError = UserSid;
  if ( UserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)(unsigned int)UserSid);
    goto LABEL_3;
  }
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return 0;
}


// ==================== 0x140018b3c: ?GetHvsiUserSid@@YAJPEAPEAX@Z ====================
__int64 __fastcall GetHvsiUserSid(void **a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  HLOCAL v5; // rbx
  unsigned int LastError; // esi
  HLOCAL ReferencedDomainName; // rdi
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cchReferencedDomainName; // [rsp+68h] [rbp+10h] BYREF
  SIZE_T uBytes; // [rsp+70h] [rbp+18h] BYREF
  enum _SID_NAME_USE peUse; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(uBytes) = 0;
  cchReferencedDomainName = 0;
  peUse = 0;
  if ( LookupAccountNameW(
         nullptr,
         L"WDAGUtilityAccount",
         nullptr,
         (LPDWORD)&uBytes,
         nullptr,
         &cchReferencedDomainName,
         &peUse)
    || (v2 = GetLastError(), v3 = v2, v2 == 234)
    || v2 == 122 )
  {
    v5 = LocalAlloc(0x40u, (unsigned int)uBytes);
    if ( v5 != nullptr )
    {
      ReferencedDomainName = LocalAlloc(0x40u, 2LL * cchReferencedDomainName);
      if ( ReferencedDomainName != nullptr )
      {
        if ( LookupAccountNameW(
               nullptr,
               L"WDAGUtilityAccount",
               v5,
               (LPDWORD)&uBytes,
               (LPWSTR)ReferencedDomainName,
               &cchReferencedDomainName,
               &peUse) )
        {
          *a1 = v5;
          LocalFree(ReferencedDomainName);
          return 0;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xBC,
                      (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                      v8);
        LocalFree(ReferencedDomainName);
      }
      else
      {
        LastError = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB6,
          (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
          (const char *)0x8007000ELL);
      }
      LocalFree(v5);
    }
    else
    {
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
        (const char *)0x8007000ELL);
    }
    return LastError;
  }
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)v3);
  return v3;
}


// ==================== 0x140018cf0: ?GetHvsiUserToken@@YAJPEAPEAX@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GetHvsiUserToken(void **a1)
{
  const char *v2; // r9
  unsigned int LastError; // ebx
  __int64 i; // rbx
  const char *v6; // r9
  const char *v7; // r9
  PWTS_SESSION_INFOW v8; // rcx
  LPWSTR ppBuffer; // [rsp+30h] [rbp-10h] BYREF
  HANDLE phToken; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  DWORD pCount; // [rsp+78h] [rbp+38h] BYREF
  DWORD pBytesReturned; // [rsp+80h] [rbp+40h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+88h] [rbp+48h] BYREF

  pCount = 0;
  phToken = nullptr;
  ppSessionInfo = nullptr;
  if ( !WTSEnumerateSessionsW(nullptr, 0, 1u, &ppSessionInfo, &pCount) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD7,
                  (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                  v2);
    if ( ppSessionInfo != nullptr )
      WTSFreeMemory(ppSessionInfo);
    return LastError;
  }
  for ( i = 0; (unsigned int)i < pCount; i = (unsigned int)(i + 1) )
  {
    if ( ppSessionInfo[i].SessionId != 0 )
    {
      pBytesReturned = 0;
      ppBuffer = nullptr;
      if ( !WTSQuerySessionInformationW(nullptr, ppSessionInfo[i].SessionId, WTSUserName, &ppBuffer, &pBytesReturned) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xE9,
                      (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                      v6);
        if ( ppBuffer != nullptr )
          WTSFreeMemory(ppBuffer);
        v8 = ppSessionInfo;
        if ( ppSessionInfo == nullptr )
          return LastError;
LABEL_23:
        WTSFreeMemory(v8);
        return LastError;
      }
      if ( (unsigned int)_o__wcsicmp(ppBuffer, L"WDAGUtilityAccount") == 0
        && !WTSQueryUserToken(ppSessionInfo[i].SessionId, &phToken) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xF0,
                      (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                      v7);
        if ( ppBuffer != nullptr )
          WTSFreeMemory(ppBuffer);
        v8 = ppSessionInfo;
        if ( ppSessionInfo == nullptr )
          return LastError;
        goto LABEL_23;
      }
      if ( ppBuffer != nullptr )
        WTSFreeMemory(ppBuffer);
    }
  }
  if ( phToken == nullptr )
  {
    LastError = 0x80070490;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xF8,
      (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)0x80070490LL,
      (int)"Could not find user account %ls",
      (const char *)L"WDAGUtilityAccount");
    v8 = ppSessionInfo;
    if ( ppSessionInfo != nullptr )
      goto LABEL_23;
    return LastError;
  }
  *a1 = phToken;
  if ( ppSessionInfo != nullptr )
    WTSFreeMemory(ppSessionInfo);
  return 0;
}


// ==================== 0x140018f30: ?GetUserSid@@YAJPEAXPEAPEAX@Z ====================
__int64 __fastcall GetUserSid(HANDLE TokenHandle, void **a2)
{
  unsigned int LastError; // edi
  const char *v5; // r9
  PSID *v7; // rbx
  const char *v8; // r9
  DWORD LengthSid; // ebp
  HLOCAL v10; // rax
  void *v11; // rsi
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T cb; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  LODWORD(cb) = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, nullptr, 0, (PDWORD)&cb) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3E,
             (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
             v5);
  v7 = (PSID *)CoTaskMemAlloc((unsigned int)cb);
  if ( v7 != nullptr )
  {
    if ( GetTokenInformation(TokenHandle, TokenUser, v7, cb, (PDWORD)&cb) )
    {
      LengthSid = GetLengthSid(*v7);
      v10 = LocalAlloc(0x40u, LengthSid);
      v11 = v10;
      if ( v10 != nullptr )
      {
        if ( CopySid(LengthSid, v10, *v7) )
        {
          *a2 = v11;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                        v12);
          LocalFree(v11);
        }
      }
      else
      {
        LastError = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
          (const char *)0x8007000ELL);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x50,
                    (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                    v8);
    }
    CoTaskMemFree(v7);
  }
  else
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)0x8007000ELL);
  }
  return LastError;
}


// ==================== 0x1400190d0: ?ImpersonateWdagUtilityAccount@Hvsi@@YA?AV?$unique_call@P6AHXZ$1?RevertToSelf@@YAHXZ$00@wil@@XZ ====================
// Hidden C++ exception states: #wind=8
_BYTE *__fastcall Hvsi::ImpersonateWdagUtilityAccount(_BYTE *a1)
{
  const char *v2; // r9
  __int64 v3; // rbx
  const char *v4; // r9
  const char *v5; // r9
  const char *v6; // r9
  unsigned int v8; // eax
  int pCount; // [rsp+20h] [rbp-30h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+38h] [rbp-18h] BYREF
  HANDLE phToken; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD v13; // [rsp+88h] [rbp+38h] BYREF
  DWORD pBytesReturned; // [rsp+90h] [rbp+40h] BYREF
  LPWSTR ppBuffer; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0;
  ppSessionInfo = nullptr;
  if ( !WTSEnumerateSessionsW(nullptr, 0, 1u, &ppSessionInfo, &v13) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2B4,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      v2);
  v3 = 0;
  if ( v13 == 0 )
  {
LABEL_20:
    v8 = wil::verify_hresult<long>((wil *)0x80070490LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D8,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)v8,
      pCount);
  }
  while ( ppSessionInfo[v3].SessionId == 0 )
  {
LABEL_8:
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v13 )
      goto LABEL_20;
  }
  pBytesReturned = 0;
  ppBuffer = nullptr;
  if ( !WTSQuerySessionInformationW(nullptr, ppSessionInfo[v3].SessionId, WTSUserName, &ppBuffer, &pBytesReturned) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2C6,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      v4);
  if ( (unsigned int)_o__wcsicmp(ppBuffer, L"WDAGUtilityAccount") != 0 )
  {
    if ( ppBuffer != nullptr )
      WTSFreeMemory(ppBuffer);
    goto LABEL_8;
  }
  phToken = nullptr;
  if ( !WTSQueryUserToken(ppSessionInfo[v3].SessionId, &phToken) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2CF,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      v5);
  if ( !ImpersonateLoggedOnUser(phToken) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2D2,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      v6);
  *a1 = 1;
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
  if ( ppBuffer != nullptr )
    WTSFreeMemory(ppBuffer);
  if ( ppSessionInfo != nullptr )
    WTSFreeMemory(ppSessionInfo);
  return a1;
}


// ==================== 0x1400192c0: ?SetFolderAsSystemFolder@@YAJPEAG@Z ====================
__int64 __fastcall SetFolderAsSystemFolder(LPWSTR pObjectName)
{
  HLOCAL v2; // rbx
  HLOCAL v3; // rdi
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // eax
  unsigned int v8; // esi
  DWORD v9; // r14d
  const char *v10; // r9
  __int64 v11; // rdx
  DWORD v12; // eax
  DWORD v13; // eax
  HLOCAL *p_hMem; // [rsp+40h] [rbp-49h] BYREF
  PACL NewAcl; // [rsp+48h] [rbp-41h] BYREF
  char v16; // [rsp+50h] [rbp-39h]
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+60h] [rbp-29h] BYREF
  int v18; // [rsp+90h] [rbp+7h]
  int v19; // [rsp+94h] [rbp+Bh]
  int v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+ACh] [rbp+23h]
  int v22; // [rsp+B0h] [rbp+27h]
  HLOCAL v23; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  SIZE_T uBytes; // [rsp+F8h] [rbp+6Fh] BYREF
  DWORD cbSid; // [rsp+100h] [rbp+77h] BYREF
  HLOCAL hMem; // [rsp+108h] [rbp+7Fh] BYREF

  hMem = nullptr;
  memset_0(&pListOfExplicitEntries.grfAccessMode, 0, 0x5Cu);
  cbSid = 68;
  LODWORD(uBytes) = 68;
  v2 = LocalAlloc(0, 0x44u);
  if ( v2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)0x8007000ELL);
LABEL_5:
    if ( hMem != nullptr )
      LocalFree(hMem);
    return 2147942414LL;
  }
  v3 = LocalAlloc(0, (unsigned int)uBytes);
  if ( v3 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
      (const char *)0x8007000ELL);
    LocalFree(v2);
    goto LABEL_5;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, nullptr, v2, &cbSid) )
  {
    v6 = 338;
LABEL_10:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (unsigned int)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                  v5);
LABEL_11:
    v8 = LastError;
    LocalFree(v3);
    LocalFree(v2);
    if ( hMem != nullptr )
      LocalFree(hMem);
    return v8;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, nullptr, v3, (DWORD *)&uBytes) )
  {
    v6 = 344;
    goto LABEL_10;
  }
  pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
  v21 = 0;
  NewAcl = nullptr;
  pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
  pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
  v18 = 0x10000000;
  pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
  pListOfExplicitEntries.grfInheritance = 3;
  v20 = 3;
  p_hMem = &hMem;
  pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)v2;
  v19 = 2;
  v22 = 2;
  v23 = v3;
  v16 = 1;
  v9 = SetEntriesInAclW(2u, &pListOfExplicitEntries, nullptr, &NewAcl);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_ACL *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, _ACL *, _ACL *, 0, std::nullptr_t>>>> *)&p_hMem);
  if ( v9 != 0 )
  {
    v10 = (const char *)v9;
    v11 = 364;
LABEL_18:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v11,
                  (__int64)"windows\\hvsi\\common\\lib\\hvsisecurity.cpp",
                  v10);
    goto LABEL_11;
  }
  v12 = SetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 1u, v2, nullptr, nullptr, nullptr);
  if ( v12 != 0 )
  {
    v10 = (const char *)v12;
    v11 = 376;
    goto LABEL_18;
  }
  v13 = SetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 0x80000004, nullptr, nullptr, (PACL)hMem, nullptr);
  if ( v13 != 0 )
  {
    v10 = (const char *)v13;
    v11 = 385;
    goto LABEL_18;
  }
  LocalFree(v3);
  LocalFree(v2);
  if ( hMem != nullptr )
    LocalFree(hMem);
  return 0;
}


// ==================== 0x140019690: _alloca_probe ====================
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


// ==================== 0x1400196e4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x140019855: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_14000233C;
}


// ==================== 0x140019876: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x1400198db: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x1400198ff: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x140019968: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x1400199db: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x140019a33: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x140019a9c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x140019b0f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x140019b82: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x140019ba6: wmain$dtor$0 ====================
void __fastcall wmain$dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)(a2 + 80));
}


// ==================== 0x140019bb8: wmain$dtor$1 ====================
__int64 __fastcall wmain$dtor$1(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_71e0ce530f1096c8ffbd04c74a2c8fd7> >::~lambda_call<<lambda_71e0ce530f1096c8ffbd04c74a2c8fd7> >(a2 + 84);
}


// ==================== 0x140019bca: wmain$dtor$2 ====================
__int64 __fastcall wmain$dtor$2(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_87ab388d1b08723d6ae16d7339e57cb4> >::~lambda_call<<lambda_87ab388d1b08723d6ae16d7339e57cb4> >(a2 + 88);
}


// ==================== 0x140019bdc: `HandleHvSocketConnection'::`1'::dtor$0 ====================
void __fastcall `HandleHvSocketConnection'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(a2 + 56));
}


// ==================== 0x140019bee: `HandleHvSocketConnection'::`1'::dtor$1 ====================
void __fastcall `HandleHvSocketConnection'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 48));
}


// ==================== 0x140019c00: `ApplySettingsWithTimeout'::`1'::dtor$0 ====================
void __fastcall `ApplySettingsWithTimeout'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(a2 + 48));
}


// ==================== 0x140019c12: `HandleHvSocketConnectionCppehWrapper'::`1'::dtor$1 ====================
__int64 __fastcall `HandleHvSocketConnectionCppehWrapper'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_84d7197fc1876d646b94e10c1b8cfb02> >,std::default_delete<std::tuple<<lambda_84d7197fc1876d646b94e10c1b8cfb02> > > >::~unique_ptr<std::tuple<<lambda_84d7197fc1876d646b94e10c1b8cfb02> >,std::default_delete<std::tuple<<lambda_84d7197fc1876d646b94e10c1b8cfb02> > > >(a2 + 152);
}


// ==================== 0x140019c24: `HandleHvSocketConnectionCppehWrapper'::`1'::catch$3 ====================
__int64 __fastcall `HandleHvSocketConnectionCppehWrapper'::`1'::catch$3(wil *a1, _DWORD *a2, unsigned int a3)
{
  a2[36] = wil::ResultFromCaughtException(a1, a2, a3);
  return 0;
}


// ==================== 0x140019c53: `<lambda_7f9d5cd259e67651b722f12b479cc61a>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_7f9d5cd259e67651b722f12b479cc61a>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 48));
}


// ==================== 0x140019c65: `ApplyGatheredSettings'::`1'::dtor$1 ====================
void __fastcall `ApplyGatheredSettings'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x140019c77: `ApplyGatheredSettings'::`1'::dtor$2 ====================
void __fastcall `ApplyGatheredSettings'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x140019c89: `ApplyGatheredSettings'::`1'::dtor$3 ====================
void __fastcall `ApplyGatheredSettings'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  CHvsiUserHive::~CHvsiUserHive((CHvsiUserHive *)(a2 + 48));
}


// ==================== 0x140019c9b: `ApplyGatheredSettings'::`1'::dtor$5 ====================
void __fastcall `ApplyGatheredSettings'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x140019cad: `ApplyGatheredSettings'::`1'::dtor$6 ====================
void __fastcall `ApplyGatheredSettings'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  wil::unique_call<int (*)(void),&int RevertToSelf(void),1>::~unique_call<int (*)(void),&int RevertToSelf(void),1>((wil::unique_call<int (*)(void), &int RevertToSelf(void), 1> *)(a2 + 48));
}


// ==================== 0x140019cbf: `ApplyGatheredSettings'::`1'::catch$49 ====================
__int64 __fastcall `ApplyGatheredSettings'::`1'::catch$49(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x1C2,
                           (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
                           a4);
  return 0;
}


// ==================== 0x140019cfe: `ApplySettingsWithTimeout'::`1'::dtor$1 ====================
__int64 __fastcall `ApplySettingsWithTimeout'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_ef478c3f3454dad3212e94c3d8dbef2a> >,std::default_delete<std::tuple<<lambda_ef478c3f3454dad3212e94c3d8dbef2a> > > >::~unique_ptr<std::tuple<<lambda_ef478c3f3454dad3212e94c3d8dbef2a> >,std::default_delete<std::tuple<<lambda_ef478c3f3454dad3212e94c3d8dbef2a> > > >(a2 + 144);
}


// ==================== 0x140019d10: `InitializeContainerSettings'::`1'::dtor$0 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32), (const std::nothrow_t *)0xA0);
}


// ==================== 0x140019d34: `InitializeContainerSettings'::`1'::dtor$1 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<ContainerHvsiProviderObject>::~unique_ptr<ContainerHvsiProviderObject>((std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>> *)(a2 + 32));
}


// ==================== 0x140019d46: `InitializeContainerSettings'::`1'::dtor$2 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x140019d58: `InitializeContainerSettings'::`1'::dtor$3 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::~pair<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>> *)(a2 + 104));
}


// ==================== 0x140019d6a: `InitializeContainerSettings'::`1'::dtor$5 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  RegistryStore::~RegistryStore(*(RegistryStore **)(a2 + 96));
}


// ==================== 0x140019d7c: `InitializeContainerSettings'::`1'::dtor$10 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 592) + 8LL));
}


// ==================== 0x140019d92: `InitializeContainerSettings'::`1'::dtor$14 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 48) + 8LL));
}


// ==================== 0x140019da8: `InitializeContainerSettings'::`1'::dtor$33 ====================
void __fastcall `InitializeContainerSettings'::`1'::dtor$33(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<ContainerHvsiProviderObject>>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>, void *>>> *)(a2 + 80));
}


// ==================== 0x140019dba: `InitializeContainerSettings'::`1'::catch$44 ====================
__int64 __fastcall `InitializeContainerSettings'::`1'::catch$44(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 648),
                           (void *)0x7B,
                           (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\containersettingslib.cpp",
                           a4);
  return 0;
}


// ==================== 0x140019df9: `LogUserProfilePath'::`1'::dtor$0 ====================
void __fastcall `LogUserProfilePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)(a2 + 32));
}


// ==================== 0x140019e0b: `LogUserProfilePath'::`1'::catch$1 ====================
__int64 __fastcall `LogUserProfilePath'::`1'::catch$1(
        __int64 a1,
        wil::details::in1diag3 **a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[7], a2, a3, a4);
  return 0;
}


// ==================== 0x140019e39: `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$0 ====================
void __fastcall `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hSettingsTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>::~TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hSettingsTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>((TraceLoggingThreadActivity<&struct _tlgProvider_t const * const g_hSettingsTraceLoggingProvider, 70368744177664, 5, _TlgReflectorTag_Param0IsHProvider> *)(a2 + 88));
}


// ==================== 0x140019e4b: `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$1 ====================
__int64 __fastcall `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return wil::details::ScopeExitFn<<lambda_c6b663918eef474d7b6da67ab4d90329> >::~ScopeExitFn<<lambda_c6b663918eef474d7b6da67ab4d90329> >(a2 + 48);
}


// ==================== 0x140019e5d: `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$2 ====================
void __fastcall `SettingsApplicator::ApplyCustomDllData'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  DllSettingsProvider::~DllSettingsProvider((DllSettingsProvider *)(a2 + 64));
}


// ==================== 0x140019e6f: `ConfigFile::ConfigFile'::`1'::dtor$5 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x140019e81: `DllSettingsProvider::GetSettingsProvider'::`1'::dtor$0 ====================
void __fastcall `DllSettingsProvider::GetSettingsProvider'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 32));
}


// ==================== 0x140019e93: `ConfigFileParser::ParseRunElevated'::`1'::dtor$1 ====================
void __fastcall `ConfigFileParser::ParseRunElevated'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x140019ea5: `SettingsApplicator::Initialize'::`1'::dtor$3 ====================
void __fastcall `SettingsApplicator::Initialize'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40), (const std::nothrow_t *)&std::nothrow);
}


// ==================== 0x140019ecb: `SettingsApplicator::Initialize'::`1'::dtor$2 ====================
void __fastcall `SettingsApplicator::Initialize'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::unique_ptr<ConfigFile>::~unique_ptr<ConfigFile>((std::unique_ptr<class ConfigFile, struct std::default_delete<class ConfigFile>> *)(a2 + 32));
}


// ==================== 0x140019edd: `SettingsApplicator::Initialize'::`1'::catch$11 ====================
__int64 __fastcall `SettingsApplicator::Initialize'::`1'::catch$11(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 664),
                           (void *)0x62,
                           (unsigned int)"windows\\hvsi\\settings\\container\\settingslib\\settingsapplicator.cpp",
                           a4);
  return 0;
}


// ==================== 0x140019f1c: `SettingsApplicator::WriteFileData'::`1'::dtor$0 ====================
void __fastcall `SettingsApplicator::WriteFileData'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x140019f2e: `SettingsApplicator::WriteFileData'::`1'::dtor$1 ====================
void __fastcall `SettingsApplicator::WriteFileData'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 72));
}


// ==================== 0x140019f40: `CHvsiUserHive::Load'::`1'::dtor$0 ====================
void __fastcall `CHvsiUserHive::Load'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x140019f52: `RegistryStore::SetRegistryValue'::`1'::dtor$0 ====================
void __fastcall `RegistryStore::SetRegistryValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x140019f64: `RegistryStore::SetRegistryValue'::`1'::dtor$1 ====================
void __fastcall `RegistryStore::SetRegistryValue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x140019f76: `ConfigFile::ConfigFile'::`1'::dtor$0 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 56));
}


// ==================== 0x140019f88: `ConfigFile::ConfigFile'::`1'::dtor$1 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 56) + 32LL));
}


// ==================== 0x140019f9e: `ConfigFile::ConfigFile'::`1'::dtor$2 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 56) + 72LL));
}


// ==================== 0x140019fb4: `ConfigFile::ConfigFile'::`1'::dtor$3 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::unique_ptr<ConfigFileParser>::~unique_ptr<ConfigFileParser>((std::unique_ptr<ConfigFileParser, struct std::default_delete<ConfigFileParser>> *)(*(_QWORD *)(a2 + 56) + 104LL));
}


// ==================== 0x140019fca: `ConfigFile::ConfigFile'::`1'::dtor$4 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 96));
}


// ==================== 0x140019fdc: `ConfigFile::ConfigFile'::`1'::dtor$6 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 192));
}


// ==================== 0x140019fee: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x14001a000: `ConfigFile::ConfigFile'::`1'::dtor$8 ====================
void __fastcall `ConfigFile::ConfigFile'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x14001a012: `ConfigFile::ParseConfigFile'::`1'::dtor$1 ====================
void __fastcall `ConfigFile::ParseConfigFile'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48), (const std::nothrow_t *)0x120);
}


// ==================== 0x14001a036: `std::vector<RegistrySetting,std::allocator<RegistrySetting> >::_Emplace_reallocate<RegistrySetting const &>'::`1'::catch$2 ====================
void __fastcall __noreturn `std::vector<RegistrySetting,std::allocator<RegistrySetting> >::_Emplace_reallocate<RegistrySetting const &>'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        struct std::allocator<class RegistrySetting> *a3)
{
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v4; // rcx

  std::_Destroy_range<std::allocator<RegistrySetting>>(
    *(struct RegistrySetting **)(a2 + 136),
    *(struct RegistrySetting *const *)(a2 + 40),
    a3);
  std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(
    v4,
    *(struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a2 + 32),
    *(_QWORD *)(a2 + 112));
  throw;
}


// ==================== 0x14001a070: `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$12 ====================
void __fastcall __noreturn `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$12(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::wstring>>(
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 136),
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 40),
    a3);
  std::allocator<std::wstring>::deallocate(
    v4,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 120),
    *(_QWORD *)(a2 + 112));
  throw;
}


// ==================== 0x14001a0aa: `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$0 ====================
void __fastcall `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>(*(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 96));
}


// ==================== 0x14001a0bc: `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$3 ====================
void __fastcall `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((std::_Tidy_guard<class std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)(a2 + 104));
}


// ==================== 0x14001a0ce: `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$4 ====================
void __fastcall `std::_Default_allocator_traits<std::allocator<RegistrySetting> >::construct<RegistrySetting,RegistrySetting const &>'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>((std::_Uninitialized_backout_al<class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 32));
}


// ==================== 0x14001a0e0: `_bstr_t::_bstr_t'::`1'::dtor$0 ====================
void __fastcall `_bstr_t::_bstr_t'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64), (const std::nothrow_t *)0x18);
}


// ==================== 0x14001a104: `DomHelper::GetNodeText'::`1'::dtor$0 ====================
void __fastcall `DomHelper::GetNodeText'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 56));
}


// ==================== 0x14001a116: `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::dtor$1 ====================
void __fastcall `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 32));
}


// ==================== 0x14001a128: `DomHelper::GetNodeText'::`1'::dtor$3 ====================
void __fastcall `DomHelper::GetNodeText'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x14001a13a: `ParsePath::Parse'::`1'::dtor$0 ====================
void __fastcall `ParsePath::Parse'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 104));
}


// ==================== 0x14001a14c: `ParsePath::Parse'::`1'::dtor$1 ====================
__int64 `ParsePath::Parse'::`1'::dtor$1()
{
  return Init_thread_abort(&?$TSS0_?1??Parse_ParsePath__QEAAXV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
}


// ==================== 0x14001a15e: `ParsePath::Parse'::`1'::dtor$2 ====================
void __fastcall `ParsePath::Parse'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 112));
}


// ==================== 0x14001a170: `ParsePath::Parse'::`1'::dtor$5 ====================
void __fastcall `ParsePath::Parse'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 120));
}


// ==================== 0x14001a182: `DomHelper::GetNode'::`1'::dtor$0 ====================
void __fastcall `DomHelper::GetNode'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 64));
}


// ==================== 0x14001a194: `RegistrySetting::Parse'::`1'::dtor$1 ====================
__int64 `RegistrySetting::Parse'::`1'::dtor$1()
{
  return Init_thread_abort(&?$TSS0_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
}


// ==================== 0x14001a1a6: `RegistrySetting::Parse'::`1'::dtor$2 ====================
__int64 `RegistrySetting::Parse'::`1'::dtor$2()
{
  return Init_thread_abort(&?$TSS1_?1??Parse_RegistrySetting__QEAAJV?$ComPtr_UIXMLDOMNode___WRL_Microsoft___Z_4HA);
}


// ==================== 0x14001a1b8: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$4 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 40));
}


// ==================== 0x14001a1ca: `NotifyHostMessageReceiver'::`1'::dtor$8 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 48));
}


// ==================== 0x14001a1dc: `NotifyHostMessageReceiver'::`1'::dtor$6 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 56));
}


// ==================== 0x14001a1ee: `RegistrySetting::Parse'::`1'::dtor$8 ====================
void __fastcall `RegistrySetting::Parse'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 32));
}


// ==================== 0x14001a200: `RegistrySetting::Parse'::`1'::dtor$9 ====================
void __fastcall `RegistrySetting::Parse'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x14001a212: `ConfigFileParser::ParseConfigFile'::`1'::dtor$0 ====================
void __fastcall `ConfigFileParser::ParseConfigFile'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 184));
}


// ==================== 0x14001a224: `ConfigFileParser::ParseConfigFile'::`1'::dtor$1 ====================
HRESULT __fastcall `ConfigFileParser::ParseConfigFile'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return _variant_t::~_variant_t((VARIANTARG *)(a2 + 64));
}


// ==================== 0x14001a236: `ConfigFileParser::ParseConfigFile'::`1'::dtor$2 ====================
void __fastcall `ConfigFileParser::ParseConfigFile'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 192));
}


// ==================== 0x14001a248: `ConfigFileParser::ParseConfigFile'::`1'::dtor$3 ====================
void __fastcall `ConfigFileParser::ParseConfigFile'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  _bstr_t::~_bstr_t((_bstr_t *)(a2 + 200));
}


// ==================== 0x14001a25a: `ConfigFileParser::ParseConfigFile'::`1'::catch$49 ====================
__int64 __fastcall `ConfigFileParser::ParseConfigFile'::`1'::catch$49(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x3E,
                            (unsigned int)"windows\\hvsi\\settings\\common\\configparser\\src\\configfileparser.cpp",
                            a4);
  return 0;
}


// ==================== 0x14001a29c: `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$8 ====================
void __fastcall `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 72));
}


// ==================== 0x14001a2ae: `NotifyHostMessageReceiver'::`1'::dtor$17 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$17(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 80));
}


// ==================== 0x14001a2c0: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$0 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 88));
}


// ==================== 0x14001a2d2: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$3 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x14001a2e4: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$7 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 72));
}


// ==================== 0x14001a2f6: `NotifyHostMessageReceiver'::`1'::dtor$5 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 64));
}


// ==================== 0x14001a308: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$9 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  RegistrySetting::~RegistrySetting((RegistrySetting *)(a2 + 96));
}


// ==================== 0x14001a31a: `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$12 ====================
void __fastcall `ConfigFileParser::ParseRegistrySettings'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 56));
  }
}


// ==================== 0x14001a347: `ConfigFileParser::ParseRunElevated'::`1'::dtor$0 ====================
void __fastcall `ConfigFileParser::ParseRunElevated'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 40));
}


// ==================== 0x14001a359: `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$0 ====================
void __fastcall `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 120));
}


// ==================== 0x14001a36b: `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$1 ====================
void __fastcall `ConfigFileParser::ParseUWAppSettings'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 136));
}


// ==================== 0x14001a37d: `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$0 ====================
void __fastcall `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>(*(Microsoft::WRL::ComPtr<IXMLDOMNode> **)(a2 + 96));
}


// ==================== 0x14001a38f: `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$2 ====================
void __fastcall `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IXMLDOMNode>::~ComPtr<IXMLDOMNode>((Microsoft::WRL::ComPtr<IXMLDOMNode> *)(a2 + 120));
}


// ==================== 0x14001a3a1: `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$3 ====================
void __fastcall `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    _bstr_t::~_bstr_t((_bstr_t *)(a2 + 40));
  }
}


// ==================== 0x14001a3ce: `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$4 ====================
void __fastcall `RegistrySetting::RegistryAttributeBoolValue'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 112));
}


// ==================== 0x14001a3e0: `wil::make_bstr'::`1'::dtor$0 ====================
void __fastcall `wil::make_bstr'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 64));
  }
}


// ==================== 0x14001a40d: `DomHelper::GetNode'::`1'::dtor$1 ====================
void __fastcall `DomHelper::GetNode'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  _bstr_t::~_bstr_t((_bstr_t *)(a2 + 80));
}


// ==================== 0x14001a41f: `DomHelper::GetNodeText'::`1'::dtor$2 ====================
void __fastcall `DomHelper::GetNodeText'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  _bstr_t::~_bstr_t((_bstr_t *)(a2 + 48));
}


// ==================== 0x14001a431: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >'::`1'::dtor$0 ====================
void __fastcall `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Tidy_guard<class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)(a2 + 96));
}


// ==================== 0x14001a443: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >'::`1'::dtor$1 ====================
void __fastcall `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Uninitialized_backout_al<class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 32));
}


// ==================== 0x14001a455: `Marshal::FromJson<bool>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJson<bool>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 96));
}


// ==================== 0x14001a467: `Marshal::FromJson<bool>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromJson<bool>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> **)(a2 + 88));
  }
}


// ==================== 0x14001a494: `Marshal::FromJson<bool>'::`1'::dtor$4 ====================
void __fastcall `Marshal::FromJson<bool>'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 152),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
}


// ==================== 0x14001a4c8: `Marshal::FromJson<bool>'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJson<bool>'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 128));
}


// ==================== 0x14001a4da: `Marshal::FromJson<bool>'::`1'::catch$11 ====================
__int64 __fastcall `Marshal::FromJson<bool>'::`1'::catch$11(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 168) = 0;
  *(_QWORD *)(a2 + 176) = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 152),
    L"$",
    1u);
  *(_DWORD *)(a2 + 184) = 13;
  *(_QWORD *)(a2 + 48) = a2 + 152;
  *(_QWORD *)(a2 + 56) = a2 + 192;
  *(__m128i *)(a2 + 48) = *(__m128i *)(a2 + 48);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 128));
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> **)(a2 + 88),
    (const bool *)(a2 + 32),
    (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 128));
  *(_DWORD *)(a2 + 36) |= 1u;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 128));
  `eh vector destructor iterator'(
    (char *)(a2 + 152),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
  return 0;
}


// ==================== 0x14001a5b1: `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 120));
}


// ==================== 0x14001a5c3: `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 52) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> **)(a2 + 112));
  }
}


// ==================== 0x14001a5f0: `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$4 ====================
void __fastcall `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 176),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
}


// ==================== 0x14001a624: `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 88));
}


// ==================== 0x14001a636: `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::catch$11 ====================
__int64 __fastcall `Marshal::FromJson<Hvsi::Hvsimgr::Message>'::`1'::catch$11(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 48) = 0;
  *(_OWORD *)(a2 + 176) = 0;
  *(_QWORD *)(a2 + 192) = 0;
  *(_QWORD *)(a2 + 200) = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176),
    L"$",
    1u);
  *(_DWORD *)(a2 + 208) = 13;
  *(_QWORD *)(a2 + 64) = a2 + 176;
  *(_QWORD *)(a2 + 72) = a2 + 216;
  *(__m128i *)(a2 + 64) = *(__m128i *)(a2 + 64);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 88));
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> **)(a2 + 112),
    (const bool *)(a2 + 48),
    (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 88));
  *(_DWORD *)(a2 + 52) |= 1u;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 88));
  `eh vector destructor iterator'(
    (char *)(a2 + 176),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
  return 0;
}


// ==================== 0x14001a704: `Marshal::Details::FromJsonGeneric<int>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<int>'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 96),
    *(Marshal::UnmarshalError *)(a2 + 44),
    a3);
  return 0;
}


// ==================== 0x14001a735: `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 36),
    a3);
  return 0;
}


// ==================== 0x14001a766: `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$1 ====================
void __fastcall `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)(a2 + 104));
}


// ==================== 0x14001a778: `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$3 ====================
void __fastcall `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 64));
}


// ==================== 0x14001a78a: `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$4 ====================
void __fastcall `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 152));
}


// ==================== 0x14001a79c: `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$7 ====================
void __fastcall `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<bool>'::`1'::dtor$7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~8u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 152));
  }
}


// ==================== 0x14001a7cc: `Marshal::Details::DelayedJsonTraits::Unmarshal<bool>'::`1'::dtor$1 ====================
void __fastcall `Marshal::Details::DelayedJsonTraits::Unmarshal<bool>'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Marshal::JsonParser::~JsonParser((Marshal::JsonParser *)(a2 + 64));
}


// ==================== 0x14001a7de: `std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> > >::_Emplace_reallocate<>'::`1'::catch$1 ====================
void __fastcall __noreturn `std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> > >::_Emplace_reallocate<>'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a3)
{
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v4; // rcx

  std::_Destroy_range<std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
    *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)(a2 + 128),
    *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a2 + 32),
    a3);
  std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(
    v4,
    *(struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a2 + 120),
    *(_QWORD *)(a2 + 112));
  throw;
}


// ==================== 0x14001a818: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 128),
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 32),
    *(_QWORD *)(a2 + 136));
  throw;
}


// ==================== 0x14001a855: `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0(
        std::allocator<unsigned int> *a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(unsigned int *const *)(a2 + 104), *(_QWORD *)(a2 + 88));
  throw;
}


// ==================== 0x14001a87f: `std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> > >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$1 ====================
void __fastcall __noreturn `std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> > >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *a3)
{
  std::allocator<class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>> *v4; // rcx

  std::_Destroy_range<std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>(
    *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> **)(a2 + 40),
    *(Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a2 + 120),
    a3);
  std::allocator<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::deallocate(
    v4,
    *(struct Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *const *)(a2 + 104),
    *(_QWORD *)(a2 + 112));
  throw;
}


// ==================== 0x14001a8b6: `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0 ====================
void __fastcall `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<bool>::~vector<bool>(*(std::vector<bool, class std::allocator<bool>> **)(a2 + 80));
}


// ==================== 0x14001a8c8: `std::map<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const ,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback> > > >::operator[]'::`1'::dtor$2 ====================
void __fastcall `std::map<_GUID,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>,guidComparer,std::allocator<std::pair<_GUID const ,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback> > > >::operator[]'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *>>> *)(a2 + 32));
}


// ==================== 0x14001a8da: `NotifyHostMessageReceiver'::`1'::dtor$0 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 160));
}


// ==================== 0x14001a8ec: `NotifyHostMessageReceiver'::`1'::dtor$1 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 200));
}


// ==================== 0x14001a8fe: `NotifyHostMessageReceiver'::`1'::dtor$3 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Hvsi::Hvsimgr::Message::~Message((Hvsi::Hvsimgr::Message *)(a2 + 88));
}


// ==================== 0x14001a910: `NotifyHostMessageReceiver'::`1'::dtor$4 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>>> *)(a2 + 112));
}


// ==================== 0x14001a922: `NotifyHostMessageReceiver'::`1'::dtor$9 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 168));
}


// ==================== 0x14001a934: `NotifyHostMessageReceiver'::`1'::dtor$14 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x14001a946: `NotifyHostMessageReceiver'::`1'::dtor$16 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::HStringReference::~HStringReference((Microsoft::WRL::Wrappers::HStringReference *)(a2 + 336));
}


// ==================== 0x14001a958: `NotifyHostMessageReceiver'::`1'::dtor$18 ====================
__int64 __fastcall `NotifyHostMessageReceiver'::`1'::dtor$18(__int64 a1, __int64 a2)
{
  return <lambda_b8971b826bc3130ad7585196ebc50f13>::~<lambda_b8971b826bc3130ad7585196ebc50f13>(a2 + 304);
}


// ==================== 0x14001a96a: `NotifyHostMessageReceiver'::`1'::dtor$19 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$19(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(a2 + 144));
}


// ==================== 0x14001a97c: `NotifyHostMessageReceiver'::`1'::dtor$26 ====================
void __fastcall `NotifyHostMessageReceiver'::`1'::dtor$26(__int64 a1, __int64 a2)
{
  Marshal::JsonParser::~JsonParser((Marshal::JsonParser *)(a2 + 368));
}


// ==================== 0x14001a98e: `NotifyHostMessageReceiver'::`1'::dtor$127 ====================
__int64 __fastcall `NotifyHostMessageReceiver'::`1'::dtor$127(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_b8971b826bc3130ad7585196ebc50f13> >,std::default_delete<std::tuple<<lambda_b8971b826bc3130ad7585196ebc50f13> > > >::~unique_ptr<std::tuple<<lambda_b8971b826bc3130ad7585196ebc50f13> >,std::default_delete<std::tuple<<lambda_b8971b826bc3130ad7585196ebc50f13> > > >(a2 + 240);
}


// ==================== 0x14001a9a0: `NotifyHostMessageReceiver'::`1'::catch$146 ====================
__int64 __fastcall `NotifyHostMessageReceiver'::`1'::catch$146(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 536),
                           (void *)0x93,
                           (unsigned int)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x14001a9df: `Marshal::Details::ObjectFromJson'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ObjectFromJson'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 192));
}


// ==================== 0x14001a9f1: `Marshal::JsonParser::ParseNumber'::`1'::catch$0 ====================
void __fastcall __noreturn `Marshal::JsonParser::ParseNumber'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 44) = 14;
  throw (Marshal::JsonParser::ParseException *)(a2 + 44);
}


// ==================== 0x14001aa1c: `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::ReadData'::`1'::dtor$0 ====================
void __fastcall `Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::ReadData'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 56));
}


// ==================== 0x14001aa2e: `Marshal::JsonParser::SkipValue'::`1'::dtor$0 ====================
void __fastcall `Marshal::JsonParser::SkipValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 64));
}


// ==================== 0x14001aa40: `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::dtor$0 ====================
void __fastcall `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x14001aa52: `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::catch$10 ====================
__int64 __fastcall `Windows::Internal::Hvsi::HvsiSettingsWorker::SubscribeForHostMessages'::`1'::catch$10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x31,
                           (unsigned int)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x14001aa8e: `Windows::Internal::Hvsi::HvsiSettingsWorker::UnsubscribeFromHostMessages'::`1'::catch$5 ====================
__int64 __fastcall `Windows::Internal::Hvsi::HvsiSettingsWorker::UnsubscribeFromHostMessages'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x3B,
                           (unsigned int)"windows\\hvsi\\settings\\container\\winrt\\hvsisettingsworkerimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x14001aaca: `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$0 ====================
void __fastcall `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WTS_SESSION_INFOW *,void (void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,_WTS_SESSION_INFOW *,_WTS_SESSION_INFOW *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WTS_SESSION_INFOW *,void (void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,_WTS_SESSION_INFOW *,_WTS_SESSION_INFOW *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_WTS_SESSION_INFOW *, void (void *), &void WTSFreeMemory(void *), struct wistd::integral_constant<unsigned __int64, 0>, _WTS_SESSION_INFOW *, _WTS_SESSION_INFOW *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x14001aadc: `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$1 ====================
void __fastcall `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WTS_SESSION_INFOW *,void (void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,_WTS_SESSION_INFOW *,_WTS_SESSION_INFOW *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WTS_SESSION_INFOW *,void (void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,_WTS_SESSION_INFOW *,_WTS_SESSION_INFOW *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_WTS_SESSION_INFOW *, void (void *), &void WTSFreeMemory(void *), struct wistd::integral_constant<unsigned __int64, 0>, _WTS_SESSION_INFOW *, _WTS_SESSION_INFOW *, 0, std::nullptr_t>>> *)(a2 + 152));
}


// ==================== 0x14001aaee: `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$2 ====================
void __fastcall `Hvsi::ImpersonateWdagUtilityAccount'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 64));
}


// ==================== 0x14001ab00: `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_'' ====================
__int64 `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_''()
{
  __int64 result; // rax

  if ( byte_140024DD8 != 0 )
  {
    result = ((__int64 (__fastcall *)(void *, _QWORD))*Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_)(
               &Microsoft::WRL::Details::StaticStorage<COutOfProcModule,1,int>::instance_,
               0);
    byte_140024DD8 = 0;
  }
  return result;
}


// ==================== 0x14001ab90: `SettingsWorkerProcess::IsOriginalInstance'::`2'::`dynamic atexit destructor for 'mMutex'' ====================
void __fastcall `SettingsWorkerProcess::IsOriginalInstance'::`2'::`dynamic atexit destructor for 'mMutex''()
{
  __int64 v0; // r8
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( hObject != nullptr && !CloseHandle(hObject) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v0, v1);
}


// ==================== 0x14001abd0: `dynamic atexit destructor for 'gContainerProviderObjects'' ====================
void `dynamic atexit destructor for 'gContainerProviderObjects''()
{
  std::map<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>::~map<std::wstring,std::unique_ptr<ContainerHvsiProviderObject>>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::unique_ptr<struct ContainerHvsiProviderObject, struct std::default_delete<struct ContainerHvsiProviderObject>>>>, 0>> *)&qword_140024E18);
}


// ==================== 0x14001abf0: `dynamic atexit destructor for 'CHvsiUserHive::sHiveLock'' ====================
void `dynamic atexit destructor for 'CHvsiUserHive::sHiveLock''()
{
  _Mtx_destroy_in_situ((_Mtx_t)&CHvsiUserHive::sHiveLock);
}


// ==================== 0x14001ac10: ??__FnameString@?1??Parse@RegistrySetting@@QEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z@YAXXZ ====================
void __fastcall `RegistrySetting::Parse'::`2'::`dynamic atexit destructor for 'nameString''()
{
  _bstr_t::~_bstr_t((_bstr_t *)&`RegistrySetting::Parse'::`2'::nameString);
}


// ==================== 0x14001ac30: ??__FpathString@?1??Parse@RegistrySetting@@QEAAJV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z@YAXXZ ====================
void __fastcall `RegistrySetting::Parse'::`2'::`dynamic atexit destructor for 'pathString''()
{
  _bstr_t::~_bstr_t((_bstr_t *)&`RegistrySetting::Parse'::`2'::pathString);
}


// ==================== 0x14001ac50: ??__FrecursiveString@?1??Parse@ParsePath@@QEAAXV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@@Z@YAXXZ ====================
void __fastcall `ParsePath::Parse'::`2'::`dynamic atexit destructor for 'recursiveString''()
{
  _bstr_t::~_bstr_t((_bstr_t *)&`ParsePath::Parse'::`2'::recursiveString);
}


// ==================== 0x14001ac70: `dynamic atexit destructor for 'g_hostMessageNotificationMap'' ====================
void `dynamic atexit destructor for 'g_hostMessageNotificationMap''()
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::WRL::ComPtr<Windows::Security::Isolation::IHostMessageReceivedCallback>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>>> *)&g_hostMessageNotificationMap,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *>> *)&g_hostMessageNotificationMap,
    *(struct std::_Tree_node<struct std::pair<_GUID const, class Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IHostMessageReceivedCallback>>, void *> **)(g_hostMessageNotificationMap + 8));
  operator delete((void *)g_hostMessageNotificationMap, (const std::nothrow_t *)0x38);
}

