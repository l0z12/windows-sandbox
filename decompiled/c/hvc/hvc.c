// Binary: hvc.exe
// Group:  hvc.c
// Functions: 484

// ==================== 0x140001200: `dynamic initializer for 'tl_Event'' ====================
__int64 `dynamic initializer for 'tl_Event''()
{
  *(_QWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 304LL) = 0;
  return _tlregdtor(`dynamic atexit destructor for 'tl_Event'');
}


// ==================== 0x1400012b0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1400012d4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400012e4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001300: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001330: pre_c_initialization ====================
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
  JUMPOUT(0x1400013D0LL);
}


// ==================== 0x1400013e0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x140001400: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x140001420: __scrt_common_main_seh ====================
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


// ==================== 0x1400015b0: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x1400015d0: __dyn_tls_init ====================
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
      for ( i = &off_14001A330; i != (__int64 (__fastcall **)())&unk_14001A338; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}


// ==================== 0x140001674: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1400016b8: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1400016f8: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_1400236F1 = 1;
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


// ==================== 0x140001738: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_1400236F0 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1400017C2LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_1400236D8._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_1400236D8._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_1400236D8) != 0 )
    {
      return 0;
    }
    byte_1400236F0 = 1;
  }
  return 1;
}


// ==================== 0x1400017cc: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x14000186c: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x140001898: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_1400236F1 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x1400018c8: _onexit ====================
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


// ==================== 0x140001908: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140001928: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x140001970: __dyn_tls_dtor ====================
void __fastcall _dyn_tls_dtor(__int64 a1, int a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rdi
  int v4; // ebx
  void (**v5)(void); // rsi
  _QWORD *v6; // rbx

  if ( a2 == 3 || a2 == 0 )
  {
    v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    v3 = *(_QWORD **)(v2 + 32);
    if ( v3 != nullptr )
    {
      while ( 1 )
      {
        v4 = *(_DWORD *)v3 - 1;
        if ( v4 >= 0 )
        {
          v5 = (void (**)(void))&v3[v4 + 2];
          do
          {
            if ( *v5 != nullptr )
              (*v5)();
            --v5;
            --v4;
          }
          while ( v4 >= 0 );
        }
        v6 = (_QWORD *)v3[1];
        if ( v6 == nullptr )
          break;
        free_base(v3);
        *(_QWORD *)(v2 + 32) = v6;
        v3 = v6;
      }
      *(_QWORD *)(v2 + 32) = 0;
    }
  }
}


// ==================== 0x140001a1c: __tlregdtor ====================
__int64 __fastcall _tlregdtor(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v3 = *(_QWORD **)(v2 + 32);
  if ( v3 == nullptr )
  {
    v3 = (_QWORD *)(v2 + 48);
LABEL_7:
    *(_DWORD *)v3 = 0;
    *(_QWORD *)(v2 + 32) = v3;
    goto LABEL_8;
  }
  if ( *(_DWORD *)v3 == 30 )
  {
    v3 = malloc_base(0x100u);
    free_base(nullptr);
    if ( v3 == nullptr )
      return 0xFFFFFFFFLL;
    v3[1] = *(_QWORD *)(v2 + 32);
    goto LABEL_7;
  }
LABEL_8:
  v3[(*(_DWORD *)v3)++ + 2] = a1;
  return 0;
}


// ==================== 0x140001abc: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140001b80: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x140001b8c: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x140001b98: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140001ba4: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x140001bb8: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x140001bdc: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140001c00: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140001c10: __scrt_get_dyn_tls_dtor_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_dtor_callback())()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140001c20: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140001c30: __scrt_fastfail ====================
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


// ==================== 0x140001d98: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140001da4: __scrt_is_managed_app ====================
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


// ==================== 0x140001dfc: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140001e10: __scrt_unhandled_exception_filter ====================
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
      _std_terminate();
    }
  }
  return 0;
}


// ==================== 0x140001f08: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140002028: capture_previous_context ====================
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


// ==================== 0x1400020b4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1400020dc: __isa_available_init ====================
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


// ==================== 0x140002290: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1400022a6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1400022b2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1400022be: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x1400022ca: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x1400022d6: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1400022e2: _o___acrt_iob_func_0 ====================
// attributes: thunk
FILE *__cdecl o___acrt_iob_func_0(unsigned int Ix)
{
  return __acrt_iob_func(Ix);
}


// ==================== 0x1400022ee: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x1400022fa: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140002306: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x140002312: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x14000231e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x14000232a: __stdio_common_vfwprintf ====================
// attributes: thunk
int __cdecl _stdio_common_vfwprintf(
        unsigned __int64 Options,
        FILE *Stream,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vfwprintf(Options, Stream, Format, Locale, ArgList);
}


// ==================== 0x140002336: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x140002342: __stdio_common_vswprintf_s ====================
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


// ==================== 0x14000234e: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x14000235a: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x140002366: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x140002372: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x14000237e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x14000238a: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x140002396: _free_base ====================
// attributes: thunk
void __cdecl free_base(void *Block)
{
  _o__free_base(Block);
}


// ==================== 0x1400023a2: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x1400023ae: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1400023ba: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x1400023c6: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1400023d2: _malloc_base ====================
// attributes: thunk
void *__cdecl malloc_base(size_t Size)
{
  return _malloc_base(Size);
}


// ==================== 0x1400023e0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1400023ec: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1400023f8: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x140002404: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002410: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x14000241c: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x140002428: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140002434: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x140002440: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x14000244c: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate(void)
{
  _o_terminate();
}


// ==================== 0x140002464: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x140002470: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x140002488: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x140002494: fwprintf ====================
int fwprintf(FILE *const Stream, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return _stdio_common_vfwprintf(*v4, Stream, Format, nullptr, va);
}


// ==================== 0x1400024e0: wprintf ====================
int wprintf(const wchar_t *const Format, ...)
{
  FILE *v1; // rbx
  unsigned __int64 *v2; // rax
  va_list va; // [rsp+68h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = o___acrt_iob_func_0(1u);
  v2 = _local_stdio_printf_options();
  return _stdio_common_vfwprintf(*v2, v1, Format, nullptr, va);
}


// ==================== 0x140002534: _vsnwprintf ====================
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


// ==================== 0x14000259c: vswprintf ====================
int __cdecl vswprintf(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8, Buffer, BufferCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x140002600: vswprintf_s ====================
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


// ==================== 0x140002664: ??$__getopt@G$1?_woptarg@@3PEAGEA@@YAHHQEBQEAGPEBG@Z ====================
__int64 __fastcall __getopt<unsigned short,&unsigned short * _woptarg>(
        int a1,
        const unsigned __int16 **a2,
        const unsigned __int16 *a3)
{
  int v3; // r9d
  int v6; // r10d
  unsigned __int16 *v7; // rax
  __int64 result; // rax
  const unsigned __int16 *v9; // rsi
  unsigned int v10; // ebx
  int v11; // r10d
  int v12; // ecx
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  unsigned __int16 v15; // bp
  bool v16; // zf
  const char *v17; // rdx
  unsigned __int16 *v18; // rcx

  v3 = optind;
  if ( optind == 0 || optreset != 0 )
  {
    optreset = 0;
    v6 = 0;
    __optpos = 0;
    v3 = 1;
    optind = 1;
  }
  else
  {
    v6 = __optpos;
  }
  if ( v3 < a1 )
  {
    v7 = (unsigned __int16 *)a2[v3];
    if ( v7 != nullptr )
    {
      if ( *v7 != 45 )
      {
        if ( *a3 == 45 )
        {
          woptarg = (wchar_t *)a2[v3];
          result = 1;
LABEL_14:
          optind = v3 + 1;
          return result;
        }
        return 0xFFFFFFFFLL;
      }
      if ( v7[1] != 0 )
      {
        if ( v7[1] == 45 && v7[2] == 0 )
        {
          result = 0xFFFFFFFFLL;
          goto LABEL_14;
        }
        if ( v6 == 0 )
        {
          v6 = 1;
          __optpos = 1;
        }
        v9 = &a2[v3][v6];
        v10 = *v9;
        optopt = v10;
        v11 = ((_WORD)v10 != 0) + v6;
        __optpos = v11;
        if ( a2[v3][v11] == 0 )
        {
          ++v3;
          __optpos = 0;
          optind = v3;
          v11 = 0;
        }
        if ( ((*a3 - 43) & 0xFFFD) == 0 )
          ++a3;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        while ( 1 )
        {
          v15 = v13;
          v13 = a3[v14];
          if ( v13 == 0 )
            break;
          ++v12;
          ++v14;
          if ( v13 == (_WORD)v10 )
            goto LABEL_26;
        }
        ++v12;
        v13 = v15;
LABEL_26:
        v16 = v13 == (unsigned __int16)v10;
        result = 58;
        if ( !v16 )
        {
          if ( *a3 == 58 || opterr == 0 )
            return 63;
          v17 = ": unrecognized option: ";
LABEL_41:
          __getopt_msg(*a2, v17, v9, (_WORD)v10 != 0);
          return 63;
        }
        if ( a3[v12] == 58 )
        {
          if ( a3[v12 + 1] == 58 )
          {
            woptarg = nullptr;
          }
          else if ( v3 >= a1 )
          {
            if ( *a3 == 58 )
              return result;
            if ( opterr == 0 )
              return 63;
            v17 = ": option requires an argument: ";
            goto LABEL_41;
          }
          if ( a3[v12 + 1] != 58 || v11 != 0 )
          {
            v18 = (unsigned __int16 *)a2[v3];
            optind = v3 + 1;
            __optpos = 0;
            woptarg = &v18[v11];
          }
        }
        return v10;
      }
    }
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x140002888: ?__getopt_msg@@YAXPEBGPEBD0_K@Z ====================
void __fastcall __getopt_msg(const unsigned __int16 *a1, const char *a2, const unsigned __int16 *a3, int a4)
{
  FILE *v8; // rax
  int v9; // [rsp+20h] [rbp-18h]

  v8 = o___acrt_iob_func_0(2u);
  v9 = a4;
  fwprintf(v8, L"%ls%hs%.*ls\n", a1, a2, v9, a3);
}


// ==================== 0x1400028ec: __getopt_long<unsigned short,&_woptarg,_woption> ====================
__int64 __fastcall _getopt_long<unsigned short,&_woptarg,_woption>(
        int a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  int v6; // ebx
  int v9; // edi
  unsigned __int16 **i; // rcx
  unsigned __int16 *v11; // rax
  unsigned int v13; // r11d
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 *v18; // r10

  v6 = optind;
  if ( optind == 0 || optreset != 0 )
  {
    v6 = 1;
    optreset = 0;
    optind = 1;
    __optpos = 0;
  }
  if ( v6 >= a1 || a2[v6] == nullptr )
    return 0xFFFFFFFFLL;
  v9 = v6;
  if ( *a3 != 43 && *a3 != 45 )
  {
    if ( v6 < a1 )
    {
      for ( i = &a2[v6]; ; ++i )
      {
        v11 = *i;
        if ( *i == nullptr )
          break;
        if ( *v11 == 45 && v11[1] != 0 )
        {
          optind = v9;
          goto LABEL_16;
        }
        if ( ++v9 >= a1 )
          return 0xFFFFFFFFLL;
      }
    }
    return 0xFFFFFFFFLL;
  }
LABEL_16:
  v13 = _getopt_long_core<unsigned short,&_woptarg,_woption>(a1, a2, a3, a5, a6);
  if ( v9 > v6 )
  {
    v14 = optind;
    v15 = optind - v9;
    if ( optind - v9 > 0 )
    {
      v16 = v15;
      while ( 1 )
      {
        v17 = v14 - 1;
        v18 = a2[v17];
        while ( v17 > v6 )
        {
          a2[v17] = a2[v17 - 1];
          --v17;
        }
        a2[v6] = v18;
        if ( --v16 == 0 )
          break;
        v14 = optind;
      }
    }
    optind = v15 + v6;
  }
  return v13;
}


// ==================== 0x140002a14: __getopt_long_core<unsigned short,&_woptarg,_woption> ====================
__int64 __fastcall _getopt_long_core<unsigned short,&_woptarg,_woption>(
        int a1,
        const unsigned __int16 **a2,
        unsigned __int16 *a3,
        _WORD **a4,
        _DWORD *a5,
        int a6)
{
  int v9; // r11d
  unsigned __int16 *v10; // r10
  _WORD *v11; // rdx
  int v12; // ebp
  int v13; // edi
  __int16 v14; // si
  int v15; // r8d
  __int64 v16; // r15
  _WORD *v17; // rcx
  int v18; // r11d
  __int64 v19; // rdx
  int v20; // eax
  const unsigned __int16 *v21; // r8
  __int64 v22; // r9
  const char *v23; // rdx
  __int64 result; // rax
  _DWORD *v25; // rcx
  const unsigned __int16 *v26; // r8
  __int64 v27; // r9
  const char *v28; // rdx

  woptarg = nullptr;
  if ( a4 == nullptr )
    return __getopt<unsigned short,&unsigned short * _woptarg>(a1, a2, a3);
  v9 = optind;
  v10 = (unsigned __int16 *)a2[optind];
  if ( *v10 != 45 )
    return __getopt<unsigned short,&unsigned short * _woptarg>(a1, a2, a3);
  if ( (a6 == 0 || v10[1] == 0 || v10[1] == 45) && (v10[1] != 45 || v10[2] == 0) )
    return __getopt<unsigned short,&unsigned short * _woptarg>(a1, a2, a3);
  v11 = *a4;
  v12 = 0;
  v13 = 0;
  v14 = *(unsigned __int16 *)((char *)a3 + (((*a3 - 43) & 0xFFFD) == 0 ? 2 : 0));
  v15 = 0;
  if ( *a4 == nullptr )
  {
LABEL_44:
    if ( v10[1] == 45 )
    {
      if ( v14 != 58 && opterr != 0 )
      {
        v26 = v10 + 2;
        v27 = -1;
        do
          ++v27;
        while ( v26[v27] != 0 );
        v28 = ": unrecognized option: ";
        if ( v13 != 0 )
          v28 = ": option is ambiguous: ";
        __getopt_msg(*a2, v28, v26, v27);
        v9 = optind;
      }
      optind = v9 + 1;
      return 63;
    }
    return __getopt<unsigned short,&unsigned short * _woptarg>(a1, a2, a3);
  }
  v16 = 0;
  do
  {
    v17 = v10 + 1;
    if ( v10[1] == 45 )
      goto LABEL_14;
    while ( 2 )
    {
      if ( *v11 != 0 && *v11 == *v17 )
      {
        ++v11;
LABEL_14:
        ++v17;
        continue;
      }
      break;
    }
    if ( *v17 == 0 || *v17 == 61 )
    {
      v15 = v12;
      if ( *v11 == 0 )
        goto LABEL_22;
      ++v13;
    }
    ++v16;
    ++v12;
    v11 = a4[4 * v16];
  }
  while ( v11 != nullptr );
  if ( v13 != 1 )
    goto LABEL_44;
LABEL_22:
  v18 = optind + 1;
  v19 = 4LL * v15;
  ++optind;
  optopt = (int)a4[v19 + 3];
  v20 = (int)a4[v19 + 1];
  if ( *v17 == 61 )
  {
    if ( v20 == 0 )
    {
      if ( v14 != 58 && opterr != 0 )
      {
        v21 = a4[v19];
        v22 = -1;
        do
          ++v22;
        while ( v21[v22] != 0 );
        v23 = ": option does not take an argument: ";
        goto LABEL_29;
      }
      return 63;
    }
    woptarg = v17 + 1;
LABEL_40:
    if ( a5 != nullptr )
      *a5 = v15;
    v25 = a4[v19 + 2];
    result = LODWORD(a4[v19 + 3]);
    if ( v25 != nullptr )
    {
      *v25 = result;
      return 0;
    }
  }
  else
  {
    if ( v20 != 1 )
      goto LABEL_40;
    woptarg = (wchar_t *)a2[v18];
    if ( woptarg != nullptr )
    {
      optind = v18 + 1;
      goto LABEL_40;
    }
    result = 58;
    if ( v14 != 58 )
    {
      if ( opterr != 0 )
      {
        v21 = a4[v19];
        v22 = -1;
        do
          ++v22;
        while ( v21[v22] != 0 );
        v23 = ": option requires an argument: ";
LABEL_29:
        __getopt_msg(*a2, v23, v21, v22);
      }
      return 63;
    }
  }
  return result;
}


// ==================== 0x140002c9c: _wgetopt_long ====================
__int64 __fastcall wgetopt_long(int a1, unsigned __int16 **a2, unsigned __int16 *a3, __int64 a4, __int64 a5)
{
  return _getopt_long<unsigned short,&_woptarg,_woption>(a1, a2, a3, a4, a5, 0);
}


// ==================== 0x140002cc0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140002cf0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140002d20: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140002da0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140002e40: ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z ====================
char __fastcall std::operator==<unsigned short>(
        const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  __int64 v2; // rax
  const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // r8
  __int64 v4; // rcx
  char v5; // r9
  signed __int64 v6; // r8

  v2 = -1;
  v3 = a1;
  do
    ++v2;
  while ( *((_WORD *)a2 + v2) != 0 );
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)v3 + 3) > 7u )
    v3 = *(const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
  if ( v4 != v2 )
    return 0;
  v5 = 1;
  if ( v4 != 0 )
  {
    v6 = v3 - a2;
    while ( *(_WORD *)((char *)a2 + v6) == *(_WORD *)a2 )
    {
      a2 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)a2 + 2);
      if ( --v4 == 0 )
        return v5;
    }
    return 0;
  }
  return v5;
}


// ==================== 0x140002e98: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z ====================
__int64 __fastcall std::operator+<unsigned short>(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        const unsigned __int16 *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax

  v4 = std::wstring::append(a2, a3);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v4 + 1);
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = 7;
  *(_WORD *)v4 = 0;
  return a1;
}


// ==================== 0x140002ef8: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z ====================
void *__fastcall std::operator+<unsigned short>(void *a1, __int64 a2, _QWORD *Src)
{
  __int64 v4; // rcx

  v4 = Src[2];
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v4) < 9 )
    std::_Xlen_string();
  if ( Src[3] > 7u )
    Src = (_QWORD *)*Src;
  std::wstring::wstring(a1, 9, Src, v4);
  return a1;
}


// ==================== 0x140002f5c: ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  int v11; // eax
  int v12; // esi
  _QWORD *v13; // rdx
  bool v14; // cc
  _WORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD v18[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v21[256]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  memset(v20, 0, 24);
  v20[3] = 7;
  LOWORD(v20[0]) = 0;
  memset_0(v21, 0, sizeof(v21));
  v19 = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v21, 256, &v19);
  if ( v4 < 0 )
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v5 = *(_QWORD *)(a2 + 112);
    if ( v5 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a2 + 112));
    return (unsigned int)v4;
  }
  v7 = v19;
  if ( v19 > 0x100 )
  {
    while ( 1 )
    {
      v10 = v7;
      v11 = wil::details::string_maker<std::wstring>::make(
              (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v20,
              nullptr,
              v7 - 1);
      v12 = v11;
      if ( v11 < 0 )
        break;
      v13 = v20;
      if ( v20[3] > 7u )
        v13 = (_QWORD *)v20[0];
      v12 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v13, v10, &v19);
      if ( v12 < 0 )
        goto LABEL_23;
      v7 = v19;
      v14 = v19 <= v10;
      if ( v19 < v10 )
      {
        if ( v20[2] < v19 - 1 )
          std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        v15 = v20;
        if ( v20[3] > 7u )
          v15 = (_WORD *)v20[0];
        v20[2] = v19 - 1;
        v15[v19 - 1] = 0;
        v7 = v19;
        v14 = v19 <= v10;
      }
      if ( v14 )
        goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v11,
      -2);
LABEL_23:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v17 = *(_QWORD *)(a2 + 112);
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    return (unsigned int)v12;
  }
  else
  {
    v8 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v20,
           v21,
           v19 - 1);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16F,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v8,
        -2);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      v9 = *(_QWORD *)(a2 + 112);
      if ( v9 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      return (unsigned int)v4;
    }
LABEL_19:
    qmemcpy(v18, v20, sizeof(v18));
    v20[2] = 0;
    v20[3] = 7;
    LOWORD(v20[0]) = 0;
    std::wstring::operator=(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v16 = *(_QWORD *)(a2 + 112);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    return 0;
  }
}


// ==================== 0x1400031d0: ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0IA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<std::wstring,128>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  int v11; // eax
  int v12; // esi
  _QWORD *v13; // rdx
  bool v14; // cc
  _WORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD v18[4]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  memset(v20, 0, 24);
  v20[3] = 7;
  LOWORD(v20[0]) = 0;
  memset_0(v21, 0, sizeof(v21));
  v19 = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v21, 128, &v19);
  if ( v4 < 0 )
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v5 = *(_QWORD *)(a2 + 112);
    if ( v5 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a2 + 112));
    return (unsigned int)v4;
  }
  v7 = v19;
  if ( v19 > 0x80 )
  {
    while ( 1 )
    {
      v10 = v7;
      v11 = wil::details::string_maker<std::wstring>::make(
              (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v20,
              nullptr,
              v7 - 1);
      v12 = v11;
      if ( v11 < 0 )
        break;
      v13 = v20;
      if ( v20[3] > 7u )
        v13 = (_QWORD *)v20[0];
      v12 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v13, v10, &v19);
      if ( v12 < 0 )
        goto LABEL_23;
      v7 = v19;
      v14 = v19 <= v10;
      if ( v19 < v10 )
      {
        if ( v20[2] < v19 - 1 )
          std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        v15 = v20;
        if ( v20[3] > 7u )
          v15 = (_WORD *)v20[0];
        v20[2] = v19 - 1;
        v15[v19 - 1] = 0;
        v7 = v19;
        v14 = v19 <= v10;
      }
      if ( v14 )
        goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v11,
      -2);
LABEL_23:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v17 = *(_QWORD *)(a2 + 112);
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    return (unsigned int)v12;
  }
  else
  {
    v8 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v20,
           v21,
           v19 - 1);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16F,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v8,
        -2);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      v9 = *(_QWORD *)(a2 + 112);
      if ( v9 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      return (unsigned int)v4;
    }
LABEL_19:
    qmemcpy(v18, v20, sizeof(v18));
    v20[2] = 0;
    v20[3] = 7;
    LOWORD(v20[0]) = 0;
    std::wstring::operator=(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    v16 = *(_QWORD *)(a2 + 112);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    return 0;
  }
}


// ==================== 0x14000343c: ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall wil::ExpandEnvironmentStringsW<std::wstring,256>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  int v3; // eax
  _BYTE v5[8]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v6[14]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  v7 = a2;
  v6[0] = &wistd::__function::__func<<lambda_9600e1297ad58cbe69a22489630cbeb7>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v6[1] = &v7;
  v6[13] = v6;
  v3 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(a1, (__int64)v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x250,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v3,
      1);
  return a1;
}


// ==================== 0x140003508: ??$GetEnvironmentVariableW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0IA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall wil::GetEnvironmentVariableW<std::wstring,128>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  int v3; // eax
  _BYTE v5[8]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v6[14]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  v7 = a2;
  v6[0] = &wistd::__function::__func<<lambda_4693f0b83ed0f58811ac53c282f24e49>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v6[1] = &v7;
  v6[13] = v6;
  v3 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,128>(a1, (__int64)v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x265,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v3,
      1);
  return a1;
}


// ==================== 0x1400035d4: ??$GetModuleFileNameW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0IA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHINSTANCE__@@@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall wil::GetModuleFileNameW<std::wstring,128>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1)
{
  int v2; // eax
  __m128i v4; // [rsp+38h] [rbp-59h]
  _BYTE v5[8]; // [rsp+58h] [rbp-39h] BYREF
  void **v6; // [rsp+60h] [rbp-31h] BYREF
  __m128i v7; // [rsp+68h] [rbp-29h]
  void ***v8; // [rsp+C8h] [rbp+37h]
  __int64 v9; // [rsp+D0h] [rbp+3Fh] BYREF
  __int64 v10; // [rsp+D8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  v10 = 0;
  v9 = 0;
  v4.m128i_i64[0] = (__int64)&v9;
  v4.m128i_i64[1] = (__int64)&v10;
  v6 = &wistd::__function::__func<<lambda_d96216f25ab5ed282667ecfe84c6bbaa>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v7 = v4;
  v8 = &v6;
  v2 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,128>(a1, (__int64)v5);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x276,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v2,
      1);
  return a1;
}


// ==================== 0x1400036b0: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1400036bc: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003700: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x14000372c: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003758: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1400037d8: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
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
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+20h] [rbp-58h]
  void *v16; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v17; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v18; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v19; // [rsp+48h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  int v21; // [rsp+58h] [rbp-20h]
  _BYTE v22[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v22, (unsigned int)LastErrorFail);
  v12 = *(_QWORD *)v11;
  v21 = *(_DWORD *)(v11 + 8);
  v20 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, a3, v13, v15, a6, &v20, v17, v18, v19);
}


// ==================== 0x140003854: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  const char *v13; // [rsp+20h] [rbp-58h]
  wil::details *v14; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  _DWORD v18[6]; // [rsp+58h] [rbp-20h] BYREF

  v7 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v9);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x140003920: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v14, v11, v12, v13);
}


// ==================== 0x140003974: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1400039d4: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x140003a30: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003a8c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  int v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+3Ch] [rbp-C4h]
  signed __int32 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+74h] [rbp-8Ch]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 ModuleName; // [rsp+B0h] [rbp-50h]
  const char *v38; // [rsp+B8h] [rbp-48h]
  wil::details *v39; // [rsp+C0h] [rbp-40h]
  char v40[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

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


// ==================== 0x140003d14: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh]
  int v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+3Ch] [rbp-C4h]
  signed __int32 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+74h] [rbp-8Ch]
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int128 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 ModuleName; // [rsp+B0h] [rbp-50h]
  const char *v41; // [rsp+B8h] [rbp-48h]
  wil::details *v42; // [rsp+C0h] [rbp-40h]
  char v43[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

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


// ==================== 0x140003fe4: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v8; // esi
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // rdx
  const struct wil::FailureInfo *v13; // rdx
  wil::details::in1diag3 *v14; // rcx
  const struct wil::FailureInfo *v15; // r9
  bool v16; // zf
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+3Ch] [rbp-C4h]
  signed __int32 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+74h] [rbp-8Ch]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 ModuleName; // [rsp+B0h] [rbp-50h]
  const char *v35; // [rsp+B8h] [rbp-48h]
  wil::details *v36; // [rsp+C0h] [rbp-40h]
  char v37[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v8 = (int)a2;
  memset_0(&v17, 0, 0x98u);
  OutputString[0] = 0;
  v37[0] = 0;
  v19 = *a7;
  v20 = a7[1];
  v10 = wil::details::RecordReturn((wil::details *)(unsigned int)v19, (int)a7);
  v17 = 1;
  v11 = 0;
  if ( *(_DWORD *)(v12 + 8) == 1 )
    v11 = 8;
  v18 = v11;
  v21 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v22 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v26 = a3;
  v27 = v8;
  v28 = v10;
  v24 = 0;
  v25 = 0;
  v35 = a6;
  v36 = this;
  v29 = 0;
  v32 = 0;
  v33 = 0;
  v30 = 0;
  v31 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v14);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v17);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v17, v37, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v17);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v18 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v17);
  if ( v19 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v14);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v16 = !IsDebuggerPresent())
      : (v16 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v14) == 0),
        v16)
    || (v18 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v17, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v17, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v17, v15);
    OutputDebugStringW(OutputString);
  }
  if ( ((v18 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v14);
  if ( (v18 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v17, v13);
}


// ==================== 0x140004294: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1400043b0: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  __int64 v8; // rdx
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
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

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
    (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
    v10,
    v13,
    a6,
    &v17,
    v14,
    v15,
    v16);
}


// ==================== 0x14000441c: ??$TryGetEnvironmentVariableW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0IA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall wil::TryGetEnvironmentVariableW<std::wstring,128>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-A8h]
  _BYTE v6[8]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v7[14]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v8; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  v8 = a2;
  v7[0] = &wistd::__function::__func<<lambda_4693f0b83ed0f58811ac53c282f24e49>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v7[1] = &v8;
  v7[13] = v7;
  v3 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,128>(a1, (__int64)v6);
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024693 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)v3,
      1);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x26E,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)v3,
      v5);
  }
  return a1;
}


// ==================== 0x140004518: CommandLineInterface::WithConfig<<lambda_33ebe269dff49ea714808c02bf9c04e3> > ====================
// Hidden C++ exception states: #wind=2
void __fastcall CommandLineInterface::WithConfig<<lambda_33ebe269dff49ea714808c02bf9c04e3> >(
        CommandLineInterface *this,
        const unsigned __int16 *a2,
        LPCWSTR **a3)
{
  const unsigned __int16 *v4; // rbx
  unsigned __int64 v6; // r9
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ConfigFileName; // rax
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rcx
  unsigned int v21; // r8d
  const char *v22; // r9
  unsigned int v23; // [rsp+20h] [rbp-60h]
  LPCWSTR lpKeyName[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v25; // [rsp+40h] [rbp-40h]
  LPCWSTR lpAppName[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v27; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = a2;
  v6 = *((_QWORD *)a2 + 2);
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v7 = *(const unsigned __int16 **)a2;
  if ( v6 == 0 )
    goto LABEL_28;
  v8 = *((_QWORD *)a2 + 2);
  v9 = v7;
  v10 = nullptr;
  if ( *v7 == 46 )
  {
LABEL_7:
    v10 = v9;
  }
  else
  {
    while ( v8 != 1 )
    {
      --v8;
      if ( *++v9 == 46 )
        goto LABEL_7;
    }
  }
  if ( v10 == nullptr || (v11 = v10 - v7, v12 = -1, v11 == -1) )
LABEL_28:
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x146, (unsigned int)a3, (const char *)0x57, v23);
  *(_OWORD *)lpAppName = 0;
  v27 = 0;
  v13 = v11;
  if ( v6 < v11 )
    v13 = v6;
  v14 = v4;
  if ( *((_QWORD *)v4 + 3) > 7u )
    v14 = *(const unsigned __int16 **)v4;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName,
    v14,
    v13);
  v15 = v11 + 1;
  *(_OWORD *)lpKeyName = 0;
  v25 = 0;
  v16 = *((_QWORD *)v4 + 2);
  if ( v16 < v15 )
    std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
  v17 = v16 - v15;
  if ( v17 < 0xFFFFFFFFFFFFFFFFuLL )
    v12 = v17;
  if ( *((_QWORD *)v4 + 3) > 7u )
    v4 = *(const unsigned __int16 **)v4;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName,
    &v4[v15],
    v12);
  ConfigFileName = CommandLineInterface::GetConfigFileName(this);
  if ( *((_QWORD *)ConfigFileName + 3) > 7u )
    ConfigFileName = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)ConfigFileName;
  v19 = (const WCHAR *)lpKeyName;
  if ( v25.m128i_i64[1] > 7uLL )
    v19 = lpKeyName[0];
  v20 = (const WCHAR *)lpAppName;
  if ( v27.m128i_i64[1] > 7uLL )
    v20 = lpAppName[0];
  if ( !WritePrivateProfileStringW(v20, v19, **a3, (LPCWSTR)ConfigFileName) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x835, v21, v22);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName);
}


// ==================== 0x1400046cc: CommandLineInterface::WithConfig<<lambda_89e4d82347f8379be10342c0fac614f3> > ====================
// Hidden C++ exception states: #wind=2
void __fastcall CommandLineInterface::WithConfig<<lambda_89e4d82347f8379be10342c0fac614f3> >(
        CommandLineInterface *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  const unsigned __int16 *v3; // rbx
  unsigned __int64 v5; // r9
  const unsigned __int16 *v6; // rcx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rdi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  const unsigned __int16 *v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ConfigFileName; // rax
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rcx
  unsigned int v20; // r8d
  const char *v21; // r9
  unsigned int v22; // [rsp+20h] [rbp-60h]
  LPCWSTR lpKeyName[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v24; // [rsp+40h] [rbp-40h]
  LPCWSTR lpAppName[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v26; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = a2;
  v5 = *((_QWORD *)a2 + 2);
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v6 = *(const unsigned __int16 **)a2;
  if ( v5 == 0 )
    goto LABEL_28;
  v7 = *((_QWORD *)a2 + 2);
  v8 = v6;
  v9 = nullptr;
  if ( *v6 == 46 )
  {
LABEL_7:
    v9 = v8;
  }
  else
  {
    while ( v7 != 1 )
    {
      --v7;
      if ( *++v8 == 46 )
        goto LABEL_7;
    }
  }
  if ( v9 == nullptr || (v10 = v9 - v6, v11 = -1, v10 == -1) )
LABEL_28:
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x146, a3, (const char *)0x57, v22);
  *(_OWORD *)lpAppName = 0;
  v26 = 0;
  v12 = v10;
  if ( v5 < v10 )
    v12 = v5;
  v13 = v3;
  if ( *((_QWORD *)v3 + 3) > 7u )
    v13 = *(const unsigned __int16 **)v3;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName,
    v13,
    v12);
  v14 = v10 + 1;
  *(_OWORD *)lpKeyName = 0;
  v24 = 0;
  v15 = *((_QWORD *)v3 + 2);
  if ( v15 < v14 )
    std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
  v16 = v15 - v14;
  if ( v16 < 0xFFFFFFFFFFFFFFFFuLL )
    v11 = v16;
  if ( *((_QWORD *)v3 + 3) > 7u )
    v3 = *(const unsigned __int16 **)v3;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName,
    &v3[v14],
    v11);
  ConfigFileName = CommandLineInterface::GetConfigFileName(this);
  if ( *((_QWORD *)ConfigFileName + 3) > 7u )
    ConfigFileName = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)ConfigFileName;
  v18 = (const WCHAR *)lpKeyName;
  if ( v24.m128i_i64[1] > 7uLL )
    v18 = lpKeyName[0];
  v19 = (const WCHAR *)lpAppName;
  if ( v26.m128i_i64[1] > 7uLL )
    v19 = lpAppName[0];
  if ( !WritePrivateProfileStringW(v19, v18, nullptr, (LPCWSTR)ConfigFileName) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x824, v20, v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName);
}


// ==================== 0x14000487c: ??$WithConfig@V<lambda_e639b3e908fe22291f6c56ab1b4b7b16>@@@CommandLineInterface@@QEAA?A_PAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV<lambda_e639b3e908fe22291f6c56ab1b4b7b16>@@@Z ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommandLineInterface::WithConfig<<lambda_e639b3e908fe22291f6c56ab1b4b7b16>>(
        CommandLineInterface *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        const unsigned __int16 *a3,
        LPCWSTR **a4)
{
  const unsigned __int16 *v5; // rbx
  unsigned __int64 v8; // r9
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rdi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ConfigFileName; // rax
  const WCHAR *v21; // r8
  const WCHAR *v22; // rdx
  unsigned int v24; // [rsp+20h] [rbp-49h]
  LPCWSTR lpKeyName[2]; // [rsp+48h] [rbp-21h] BYREF
  __m128i v26; // [rsp+58h] [rbp-11h]
  LPCWSTR lpAppName[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i v28; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = a3;
  v8 = *((_QWORD *)a3 + 2);
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) > 7u )
    v9 = *(const unsigned __int16 **)a3;
  if ( v8 != 0 )
  {
    v10 = *((_QWORD *)a3 + 2);
    v11 = v9;
    v12 = nullptr;
    if ( *v9 == 46 )
    {
LABEL_7:
      v12 = v11;
    }
    else
    {
      while ( v10 != 1 )
      {
        --v10;
        if ( *++v11 == 46 )
          goto LABEL_7;
      }
    }
    if ( v12 != nullptr )
    {
      v13 = v12 - v9;
      v14 = -1;
      if ( v13 != -1 )
      {
        *(_OWORD *)lpAppName = 0;
        v28 = 0;
        v15 = v13;
        if ( v8 < v13 )
          v15 = v8;
        v16 = v5;
        if ( *((_QWORD *)v5 + 3) > 7u )
          v16 = *(const unsigned __int16 **)v5;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName,
          v16,
          v15);
        v17 = v13 + 1;
        *(_OWORD *)lpKeyName = 0;
        v26 = 0;
        v18 = *((_QWORD *)v5 + 2);
        if ( v18 < v17 )
          std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        v19 = v18 - v17;
        if ( v19 < 0xFFFFFFFFFFFFFFFFuLL )
          v14 = v19;
        if ( *((_QWORD *)v5 + 3) > 7u )
          v5 = *(const unsigned __int16 **)v5;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName,
          &v5[v17],
          v14);
        ConfigFileName = CommandLineInterface::GetConfigFileName(this);
        if ( *((_QWORD *)ConfigFileName + 3) > 7u )
          ConfigFileName = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)ConfigFileName;
        v21 = (const WCHAR *)lpKeyName;
        if ( v26.m128i_i64[1] > 7uLL )
          v21 = lpKeyName[0];
        v22 = (const WCHAR *)lpAppName;
        if ( v28.m128i_i64[1] > 7uLL )
          v22 = lpAppName[0];
        GetPrivateProfileStringW(a2, v22, v21, **a4, (LPCWSTR)ConfigFileName);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpKeyName);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpAppName);
        return a2;
      }
    }
  }
  wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x146, (unsigned int)a3, (const char *)0x57, v24);
}


// ==================== 0x140004a20: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x140004aa8: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x140004b28: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rcx
  __int64 v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 *v10; // rdi
  size_t v11; // rbx
  unsigned __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v5 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v5 = 10;
    }
    v12[0] = v5;
    v8 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v5, v12);
    v9 = v12[0];
    *((_QWORD *)this + 2) = a3;
    v10 = v8;
    *((_QWORD *)this + 3) = v9;
    v11 = a3;
    *(_QWORD *)this = v8;
    memcpy_0(v8, Src, v11 * 2);
    v10[v11] = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    v7 = 2 * a3;
    memcpy_0(this, Src, 2 * a3);
    *(_WORD *)((char *)this + v7) = 0;
  }
}


// ==================== 0x140004be8: ??$_Destroy_range@V?$allocator@UVirtualMachine@@@std@@@std@@YAXPEAUVirtualMachine@@QEAU1@AEAV?$allocator@UVirtualMachine@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<VirtualMachine>>(
        VirtualMachine *this,
        VirtualMachine *const a2,
        std::allocator<VirtualMachine> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 56);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x140004c20: ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z ====================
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


// ==================== 0x140004c58: ??$_Emplace_reallocate@AEAPEAG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEAPEAG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::vector<std::wstring>::_Emplace_reallocate<unsigned short * &>(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        const unsigned __int16 **a3)
{
  unsigned __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  size_t v10; // rcx
  void *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rbx
  _QWORD *v13; // r13
  _QWORD *v14; // r15
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v19; // rdx
  signed __int64 v20; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v21; // rdx
  signed __int64 v22; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // rcx
  char *v24; // r14
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v26; // rcx
  unsigned __int16 **v27; // [rsp+20h] [rbp-78h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // [rsp+20h] [rbp-78h]
  unsigned __int64 v29; // [rsp+28h] [rbp-70h]
  unsigned __int64 v30; // [rsp+38h] [rbp-60h]
  unsigned __int64 v31; // [rsp+40h] [rbp-58h]

  v27 = (unsigned __int16 **)a3;
  v5 = (unsigned __int64)a2 - *(_QWORD *)this;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<enum gsl::byte>::_Xlength();
  v31 = v6 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v6 + 1;
    if ( v8 + v7 >= v6 + 1 )
      v9 = v8 + v7;
    if ( v9 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v10 = 32 * v9;
      v29 = v9;
      if ( 32 * v9 < 0x1000 )
      {
        if ( v10 != 0 )
        {
          v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(v10);
          a3 = (const unsigned __int16 **)v27;
        }
        else
        {
          v12 = nullptr;
        }
        v29 = v9;
        goto LABEL_15;
      }
      if ( v10 + 39 >= v10 )
      {
        v11 = operator new(v10 + 39);
        if ( v11 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn();
          __debugbreak();
        }
        v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v12 - 1) = v11;
        a3 = (const unsigned __int16 **)v27;
LABEL_15:
        v30 = v5 & 0xFFFFFFFFFFFFFFE0uLL;
        v13 = (_QWORD *)((char *)v12 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
        v14 = v13 + 4;
        try
        {
          v15 = *a3;
          *(_OWORD *)v13 = 0;
          v13[2] = 0;
          v13[3] = 0;
          v16 = -1;
          do
            ++v16;
          while ( v15[v16] != 0 );
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
            v15,
            v16);
          v28 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13;
          v17 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          v18 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          if ( a2 == v17 )
          {
            if ( v18 != v17 )
            {
              v19 = v12;
              v20 = v18 - v12;
              do
              {
                *(_OWORD *)v19 = 0;
                *((_QWORD *)v19 + 2) = 0;
                *((_QWORD *)v19 + 3) = 0;
                *(_OWORD *)v19 = *(_OWORD *)((char *)v19 + v20);
                *((_OWORD *)v19 + 1) = *(_OWORD *)((char *)v19 + v20 + 16);
                *(_QWORD *)((char *)v19 + v20 + 16) = 0;
                *(_QWORD *)((char *)v19 + v20 + 24) = 7;
                *(_WORD *)((char *)v19 + v20) = 0;
                v19 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v19 + 32);
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v19 + v20) != v17 );
            }
          }
          else
          {
            if ( v18 != a2 )
            {
              v21 = v12;
              v22 = v18 - v12;
              do
              {
                *(_OWORD *)v21 = 0;
                *((_QWORD *)v21 + 2) = 0;
                *((_QWORD *)v21 + 3) = 0;
                *(_OWORD *)v21 = *(_OWORD *)((char *)v21 + v22);
                *((_OWORD *)v21 + 1) = *(_OWORD *)((char *)v21 + v22 + 16);
                *(_QWORD *)((char *)v21 + v22 + 16) = 0;
                *(_QWORD *)((char *)v21 + v22 + 24) = 7;
                *(_WORD *)((char *)v21 + v22) = 0;
                v21 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v21 + 32);
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v21 + v22) != a2 );
            }
            v28 = v12;
            v23 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                  + 1);
            if ( a2 != v23 )
            {
              v24 = (char *)((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 - v30)
                           - v12);
              do
              {
                *(_OWORD *)v14 = 0;
                v14[2] = 0;
                v14[3] = 0;
                *(_OWORD *)v14 = *(_OWORD *)((char *)v14 + (_QWORD)v24 - 32);
                *((_OWORD *)v14 + 1) = *(_OWORD *)((char *)v14 + (_QWORD)v24 - 16);
                *(_QWORD *)((char *)v14 + (_QWORD)v24 - 16) = 0;
                *(_QWORD *)((char *)v14 + (_QWORD)v24 - 8) = 7;
                *(_WORD *)((char *)v14 + (_QWORD)v24 - 32) = 0;
                v14 += 4;
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v14 + (_QWORD)v24 - 32) != v23 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(
            v28,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)(v13 + 4),
            v17);
          std::allocator<std::wstring>::deallocate(v26, v12, v29);
          throw;
        }
        std::vector<std::wstring>::_Change_array(this, v12, v31, v9);
        return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x140004ee0: ??$_Emplace_reallocate@PEBGAEA_K@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAPEBGAEA_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::vector<std::wstring>::_Emplace_reallocate<unsigned short const *,unsigned __int64 &>(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        const unsigned __int16 **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r10
  const unsigned __int16 **v5; // r9
  unsigned __int64 v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  void *v14; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rbx
  _QWORD *v16; // r13
  _QWORD *v17; // r15
  unsigned __int64 v18; // r8
  const unsigned __int16 *v19; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v21; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rdx
  signed __int64 v23; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rdx
  signed __int64 v25; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rcx
  char *v27; // r14
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v29; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // [rsp+20h] [rbp-78h]
  unsigned __int64 v33; // [rsp+28h] [rbp-70h]
  unsigned __int64 v34; // [rsp+30h] [rbp-68h]
  unsigned __int64 v35; // [rsp+40h] [rbp-58h]

  v4 = a4;
  v5 = a3;
  v8 = (unsigned __int64)a2 - *(_QWORD *)this;
  v9 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<enum gsl::byte>::_Xlength();
  v35 = v9 + 1;
  v10 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v9 + 1;
    if ( v11 + v10 >= v9 + 1 )
      v12 = v11 + v10;
    if ( v12 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v13 = 32 * v12;
      v34 = v12;
      if ( 32 * v12 < 0x1000 )
      {
        if ( v13 != 0 )
        {
          v15 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(v13);
          v5 = a3;
          v4 = a4;
        }
        else
        {
          v15 = nullptr;
        }
        v34 = v12;
        goto LABEL_15;
      }
      if ( v13 + 39 >= v13 )
      {
        v14 = operator new(v13 + 39);
        if ( v14 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn();
          __debugbreak();
        }
        v15 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v15 - 1) = v14;
        v5 = a3;
        v4 = a4;
LABEL_15:
        v33 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
        v16 = (_QWORD *)((char *)v15 + (v8 & 0xFFFFFFFFFFFFFFE0uLL));
        v17 = v16 + 4;
        try
        {
          v18 = *v4;
          v19 = *v5;
          *(_OWORD *)v16 = 0;
          v16[2] = 0;
          v16[3] = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
            v19,
            v18);
          v31 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16;
          v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          v21 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          if ( a2 == v20 )
          {
            if ( v21 != v20 )
            {
              v22 = v15;
              v23 = v21 - v15;
              do
              {
                *(_OWORD *)v22 = 0;
                *((_QWORD *)v22 + 2) = 0;
                *((_QWORD *)v22 + 3) = 0;
                *(_OWORD *)v22 = *(_OWORD *)((char *)v22 + v23);
                *((_OWORD *)v22 + 1) = *(_OWORD *)((char *)v22 + v23 + 16);
                *(_QWORD *)((char *)v22 + v23 + 16) = 0;
                *(_QWORD *)((char *)v22 + v23 + 24) = 7;
                *(_WORD *)((char *)v22 + v23) = 0;
                v22 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v22 + 32);
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v22 + v23) != v20 );
            }
          }
          else
          {
            if ( v21 != a2 )
            {
              v24 = v15;
              v25 = v21 - v15;
              do
              {
                *(_OWORD *)v24 = 0;
                *((_QWORD *)v24 + 2) = 0;
                *((_QWORD *)v24 + 3) = 0;
                *(_OWORD *)v24 = *(_OWORD *)((char *)v24 + v25);
                *((_OWORD *)v24 + 1) = *(_OWORD *)((char *)v24 + v25 + 16);
                *(_QWORD *)((char *)v24 + v25 + 16) = 0;
                *(_QWORD *)((char *)v24 + v25 + 24) = 7;
                *(_WORD *)((char *)v24 + v25) = 0;
                v24 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v24 + 32);
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v24 + v25) != a2 );
            }
            v31 = v15;
            v26 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                  + 1);
            if ( a2 != v26 )
            {
              v27 = (char *)((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 - v33)
                           - v15);
              do
              {
                *(_OWORD *)v17 = 0;
                v17[2] = 0;
                v17[3] = 0;
                *(_OWORD *)v17 = *(_OWORD *)((char *)v17 + (_QWORD)v27 - 32);
                *((_OWORD *)v17 + 1) = *(_OWORD *)((char *)v17 + (_QWORD)v27 - 16);
                *(_QWORD *)((char *)v17 + (_QWORD)v27 - 16) = 0;
                *(_QWORD *)((char *)v17 + (_QWORD)v27 - 8) = 7;
                *(_WORD *)((char *)v17 + (_QWORD)v27 - 32) = 0;
                v17 += 4;
              }
              while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v17 + (_QWORD)v27 - 32) != v26 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(
            v31,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)(v16 + 4),
            v20);
          std::allocator<std::wstring>::deallocate(v29, v15, v34);
          throw;
        }
        std::vector<std::wstring>::_Change_array(this, v15, v35, v12);
        return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x140005170: ??$_Emplace_reallocate@UVirtualMachine@@@?$vector@UVirtualMachine@@V?$allocator@UVirtualMachine@@@std@@@std@@AEAAPEAUVirtualMachine@@QEAU2@$$QEAU2@@Z ====================
__m128i *__fastcall std::vector<VirtualMachine>::_Emplace_reallocate<VirtualMachine>(
        std::vector<VirtualMachine, class std::allocator<VirtualMachine>> *this,
        VirtualMachine *const a2,
        VirtualMachine *a3)
{
  __int64 v5; // r13
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r12
  void *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  VirtualMachine *v14; // rbx
  __int64 v15; // r9
  __m128i *v16; // r13
  VirtualMachine *v17; // r8
  VirtualMachine *v18; // rcx
  char *v19; // rdx
  signed __int64 v20; // rcx
  char *v21; // rdx
  signed __int64 v22; // rcx
  VirtualMachine *v23; // rdx
  __m128i *v24; // rcx
  char *v25; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rdi
  char *v28; // rcx
  unsigned __int64 v29; // rdx
  char *v30; // r8
  std::allocator<VirtualMachine> *v32; // rcx
  VirtualMachine *v33; // [rsp+20h] [rbp-68h]
  VirtualMachine *v34; // [rsp+20h] [rbp-68h]
  unsigned __int64 v35; // [rsp+28h] [rbp-60h]
  __int64 v36; // [rsp+38h] [rbp-50h]

  v33 = a3;
  v5 = ((__int64)a2 - *(_QWORD *)this) / 56;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v6 == 0x492492492492492LL )
    std::vector<enum gsl::byte>::_Xlength();
  v36 = v6 + 1;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x492492492492492LL - (v7 >> 1) )
  {
    v9 = v6 + 1;
    if ( v8 + v7 >= v6 + 1 )
      v9 = v8 + v7;
    if ( v9 <= 0x492492492492492LL )
    {
      v10 = 56 * v9;
      v35 = v9;
      if ( 56 * v9 < 0x1000 )
      {
        if ( v10 != 0 )
        {
          v14 = (VirtualMachine *)operator new(56 * v9);
          a3 = v33;
        }
        else
        {
          v14 = nullptr;
        }
        v35 = v9;
        goto LABEL_14;
      }
      if ( v10 + 39 >= v10 )
      {
        v11 = operator new(v10 + 39);
        if ( v11 == nullptr )
          goto LABEL_36;
        v14 = (VirtualMachine *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v14 - 1) = v11;
        a3 = v33;
LABEL_14:
        v15 = 56 * v5;
        v16 = (__m128i *)((char *)v14 + 56 * v5);
        try
        {
          *v16 = 0;
          v16[1].m128i_i64[0] = 0;
          v16[1].m128i_i64[1] = 0;
          *v16 = *(__m128i *)a3;
          v16[1] = *((__m128i *)a3 + 1);
          *((_QWORD *)a3 + 2) = 0;
          *((_QWORD *)a3 + 3) = 7;
          *(_WORD *)a3 = 0;
          v16[2] = *((__m128i *)a3 + 2);
          v16[3].m128i_i32[0] = *((_DWORD *)a3 + 12);
          v34 = (VirtualMachine *)v16;
          v17 = *((VirtualMachine **)this + 1);
          v18 = *(VirtualMachine **)this;
          if ( a2 == v17 )
          {
            if ( v18 != v17 )
            {
              v19 = (char *)v14 + 24;
              v20 = v18 - v14;
              do
              {
                *(_OWORD *)(v19 - 24) = 0;
                *((_QWORD *)v19 - 1) = 0;
                *(_QWORD *)v19 = 0;
                *(_OWORD *)(v19 - 24) = *(_OWORD *)&v19[v20 - 24];
                *(_OWORD *)(v19 - 8) = *(_OWORD *)&v19[v20 - 8];
                *(_QWORD *)&v19[v20 - 8] = 0;
                *(_QWORD *)&v19[v20] = 7;
                *(_WORD *)&v19[v20 - 24] = 0;
                *(__m128i *)(v19 + 8) = *(__m128i *)&v19[v20 + 8];
                *((_DWORD *)v19 + 6) = *(_DWORD *)&v19[v20 + 24];
                v19 += 56;
              }
              while ( &v19[v20 - 24] != (char *)v17 );
            }
          }
          else
          {
            if ( v18 != a2 )
            {
              v21 = (char *)v14 + 24;
              v22 = v18 - v14;
              do
              {
                *(_OWORD *)(v21 - 24) = 0;
                *((_QWORD *)v21 - 1) = 0;
                *(_QWORD *)v21 = 0;
                *(_OWORD *)(v21 - 24) = *(_OWORD *)&v21[v22 - 24];
                *(_OWORD *)(v21 - 8) = *(_OWORD *)&v21[v22 - 8];
                *(_QWORD *)&v21[v22 - 8] = 0;
                *(_QWORD *)&v21[v22] = 7;
                *(_WORD *)&v21[v22 - 24] = 0;
                *(__m128i *)(v21 + 8) = *(__m128i *)&v21[v22 + 8];
                *((_DWORD *)v21 + 6) = *(_DWORD *)&v21[v22 + 24];
                v21 += 56;
              }
              while ( &v21[v22 - 24] != (char *)a2 );
            }
            v34 = v14;
            v23 = *((VirtualMachine **)this + 1);
            if ( a2 != v23 )
            {
              v24 = v16 + 5;
              v25 = (char *)((VirtualMachine *const)((char *)a2 - v15) - v14);
              do
              {
                *(__m128i *)((char *)&v24[-2] + 8) = 0;
                v24[-1].m128i_i64[1] = 0;
                v24->m128i_i64[0] = 0;
                *(__m128i *)((char *)v24 - 24) = *(__m128i *)((char *)v24 + (_QWORD)v25 - 80);
                *(__m128i *)((char *)v24 - 8) = *(__m128i *)((char *)v24 + (_QWORD)v25 - 64);
                *(__int64 *)((char *)v24[-4].m128i_i64 + (_QWORD)v25) = 0;
                *(_QWORD *)((char *)&v24[-3] + (_QWORD)v25 - 8) = 7;
                *(__int16 *)((char *)v24[-5].m128i_i16 + (_QWORD)v25) = 0;
                *(__m128i *)((char *)v24 + 8) = *(__m128i *)((char *)v24 + (_QWORD)v25 - 48);
                v24[1].m128i_i32[2] = *(__int32 *)((char *)v24[-2].m128i_i32 + (_QWORD)v25);
                v24 = (__m128i *)((char *)v24 + 56);
              }
              while ( (VirtualMachine *)&v25[(_QWORD)v24 - 80] != v23 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<VirtualMachine>>(v34, (VirtualMachine *const)&v16[3].m128i_u64[1], v17);
          std::allocator<VirtualMachine>::deallocate(v32, v14, v35);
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
            v26 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v26 + 56);
          }
          v28 = *(char **)this;
          v29 = 8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
          if ( v29 < 0x1000 )
            goto LABEL_34;
          v12 = v29 + 39;
          v30 = *((char **)v28 - 1);
          v13 = (char *)(v28 - v30);
          if ( (unsigned __int64)(v13 - 8) <= 0x1F )
          {
            v28 = v30;
LABEL_34:
            operator delete(v28);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v13, v12);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v14;
        *((_QWORD *)this + 1) = (char *)v14 + 56 * v36;
        *((_QWORD *)this + 2) = (char *)v14 + v10;
        return v16;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x1400054d8: ??$_Emplace_reallocate@U_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@$$QEAU2@@Z ====================
__m128i *__fastcall std::vector<_GUID>::_Emplace_reallocate<_GUID>(
        std::vector<_GUID, class std::allocator<_GUID>> *this,
        _GUID *const a2,
        __m128i *a3)
{
  unsigned __int64 v5; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  void *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  _GUID *v15; // rbx
  __m128i *v16; // r15
  _GUID *v17; // r8
  _GUID *v18; // rdx
  __m128i *v19; // rcx
  size_t v20; // r8
  std::allocator<_GUID> *v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // r8
  unsigned __int64 v26; // [rsp+20h] [rbp-48h]
  _GUID *v27; // [rsp+28h] [rbp-40h]

  v5 = (unsigned __int64)a2 - *(_QWORD *)this;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<enum gsl::byte>::_Xlength();
  v7 = v6 + 1;
  v8 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v9 = v8 >> 1;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_25;
  v10 = v7;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v11 = 16 * v10;
  v26 = v10;
  if ( 16 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_24;
      v15 = (_GUID *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(_QWORD *)v15[-1].Data4 = v12;
      goto LABEL_13;
    }
LABEL_25:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v15 = (_GUID *)operator new(16 * v10);
    v27 = v15;
    v26 = v10;
    goto LABEL_31;
  }
  v15 = nullptr;
  v26 = v10;
LABEL_13:
  v27 = v15;
LABEL_31:
  try
  {
    v16 = (__m128i *)((char *)v15 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    *v16 = *a3;
    v17 = *((_GUID **)this + 1);
    v18 = *(_GUID **)this;
    v19 = (__m128i *)v15;
    if ( a2 == v17 )
    {
      v20 = (char *)v17 - (char *)v18;
    }
    else
    {
      memmove_0(v15, v18, (size_t)a2 - *(_QWORD *)this);
      v19 = v16 + 1;
      v20 = *((_QWORD *)this + 1) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
  }
  catch ( ... )
  {
    std::allocator<_GUID>::deallocate(v21, v27, v26);
    throw;
  }
  v22 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v23 = (*((_QWORD *)this + 2) - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v23 < 0x1000 )
    {
LABEL_22:
      operator delete(v22);
      goto LABEL_23;
    }
    v13 = v23 + 39;
    v24 = *((char **)v22 - 1);
    v14 = (char *)(v22 - v24);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v22 = v24;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_23:
  *(_QWORD *)this = v15;
  *((_QWORD *)this + 1) = &v15[v7];
  *((_QWORD *)this + 2) = &v15[v11 / 0x10];
  return v16;
}


// ==================== 0x140006350: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        unsigned __int16 **Src,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4)
{
  size_t v4; // r14
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int16 *v11; // rsi
  size_t v12; // r14
  unsigned __int16 *v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (size_t)Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (v4 + 1) | 7;
  if ( v9 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v6 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v6 = (v4 + 1) | 7;
    }
  }
  v16[0] = v6;
  v11 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v16);
  Src[2] = (unsigned __int16 *)(v4 + 1);
  v12 = v4;
  Src[3] = (unsigned __int16 *)v16[0];
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v12 * 2);
    v11[v12] = a4;
    v11[v12 + 1] = 0;
  }
  else
  {
    v13 = *Src;
    memcpy_0(v11, *Src, v12 * 2);
    v11[v12] = a4;
    v11[v12 + 1] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v14 = *((_QWORD *)v13 - 1);
      if ( (unsigned __int64)v13 - v14 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, 2 * v8 + 41);
        __debugbreak();
      }
      v13 = *((unsigned __int16 **)v13 - 1);
    }
    operator delete(v13);
  }
  *Src = v11;
  return Src;
}


// ==================== 0x140006484: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  unsigned __int16 *v5; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int16 *v10; // r14
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rsi
  size_t v15; // r8
  unsigned __int16 *v16; // r15
  size_t v17; // r14
  __int64 v18; // r12
  unsigned __int16 *v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (unsigned __int16 *)((char *)v5 + a2);
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v7 = v11;
    }
  }
  v22[0] = v7;
  v13 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v7, v22);
  Src[2] = v10;
  v14 = v13;
  v15 = 2LL * (_QWORD)v5;
  Src[3] = (unsigned __int16 *)v22[0];
  v16 = &v13[(_QWORD)v5];
  v17 = 2 * a5;
  v18 = (__int64)v5 + a5;
  if ( v9 <= 7 )
  {
    memcpy_0(v13, Src, v15);
    memcpy_0(v16, a4, v17);
    v14[v18] = 0;
  }
  else
  {
    v19 = *Src;
    memcpy_0(v13, *Src, v15);
    memcpy_0(v16, a4, v17);
    v14[v18] = 0;
    if ( 2 * v9 + 2 >= 0x1000 )
    {
      v20 = *((_QWORD *)v19 - 1);
      if ( (unsigned __int64)v19 - v20 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v20, 2 * v9 + 41);
        __debugbreak();
      }
      v19 = *((unsigned __int16 **)v19 - 1);
    }
    operator delete(v19);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x1400065d4: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  unsigned __int16 *v5; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r14
  size_t v15; // r8
  unsigned __int16 *v16; // rdi
  unsigned __int16 *v17; // rbx
  __int64 j; // rcx
  __int64 v19; // rcx
  __int64 i; // rcx
  unsigned __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (unsigned __int16 *)((char *)v5 + a2);
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v7 = v11;
    }
  }
  v22[0] = v7;
  v13 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v7, v22);
  Src[2] = v10;
  v14 = v13;
  v15 = 2LL * (_QWORD)v5;
  Src[3] = (unsigned __int16 *)v22[0];
  v16 = &v13[(_QWORD)v5];
  if ( v9 <= 7 )
  {
    memcpy_0(v13, Src, v15);
    if ( a4 != 0 )
    {
      for ( i = a4; i != 0; --i )
        *v16++ = a5;
    }
    v14[(_QWORD)v5 + a4] = 0;
  }
  else
  {
    v17 = *Src;
    memcpy_0(v13, *Src, v15);
    if ( a4 != 0 )
    {
      for ( j = a4; j != 0; --j )
        *v16++ = a5;
    }
    v14[(_QWORD)v5 + a4] = 0;
    if ( 2 * v9 + 2 >= 0x1000 )
    {
      v19 = *((_QWORD *)v17 - 1);
      if ( (unsigned __int64)v17 - v19 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v19, 2 * v9 + 41);
        __debugbreak();
      }
      v17 = *((unsigned __int16 **)v17 - 1);
    }
    operator delete(v17);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x140006994: ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0AEBG1@Z ====================
__int64 __fastcall std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
        _WORD *a1,
        _WORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  while ( a1 != a2 )
  {
    result = *a3;
    if ( *a1 == (_WORD)result )
    {
      result = *a4;
      *a1 = result;
    }
    ++a1;
  }
  return result;
}


// ==================== 0x1400069b8: ??$swap@UVirtualMachine@@$0A@@std@@YAXAEAUVirtualMachine@@0@Z ====================
void __fastcall std::swap<VirtualMachine,0>(VirtualMachine *a1, VirtualMachine *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1
  int v6; // eax
  __m128i v7; // xmm0
  __m128i v8; // xmm0
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+50h] [rbp-18h]

  v2 = *((_OWORD *)a1 + 1);
  v4 = *(_OWORD *)a1;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  v6 = *((_DWORD *)a1 + 12);
  v9[1] = v2;
  v11 = v6;
  v7 = *((__m128i *)a1 + 2);
  v9[0] = v4;
  v10 = v7;
  std::wstring::operator=(a1, a2);
  *((__m128i *)a1 + 2) = *((__m128i *)a2 + 2);
  *((_DWORD *)a1 + 12) = *((_DWORD *)a2 + 12);
  std::wstring::operator=(
    a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  v8 = v10;
  *((_DWORD *)a2 + 12) = v11;
  *((__m128i *)a2 + 2) = v8;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
}


// ==================== 0x140006a68: ??$swprintf_s@$0EA@@@YAHAEAY0EA@GPEBGZZ ====================
int swprintf_s<64>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x40u, a2, va);
}


// ==================== 0x140006ab4: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x140007eb4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x140007f54: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rbp
  size_t v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // rbp
  size_t v11; // rbx
  char *v12; // rcx
  char *v13; // r8
  char *v14; // rcx
  unsigned __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1;
  do
    ++v2;
  while ( Src[v2] != 0 );
  v5 = *((_QWORD *)this + 3);
  if ( v2 > v5 )
  {
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
      {
        v8 = v9 + v5;
        if ( (v2 | 7) >= v9 + v5 )
          v8 = v2 | 7;
      }
    }
    v16[0] = v8;
    v10 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v8, v16);
    *((_QWORD *)this + 2) = v2;
    v11 = v2;
    *((_QWORD *)this + 3) = v16[0];
    memcpy_0(v10, Src, v11 * 2);
    v10[v11] = 0;
    if ( v5 > 7 )
    {
      v12 = *(char **)this;
      if ( 2 * v5 + 2 >= 0x1000 )
      {
        v13 = *((char **)v12 - 1);
        v14 = (char *)(v12 - v13);
        if ( (unsigned __int64)(v14 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v14, 2 * v5 + 41);
          __debugbreak();
        }
        v12 = v13;
      }
      operator delete(v12);
    }
    *(_QWORD *)this = v10;
  }
  else
  {
    v6 = this;
    if ( v5 > 7 )
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = v2;
    v7 = 2 * v2;
    memmove_0(v6, Src, v7);
    *(_WORD *)((char *)v6 + v7) = 0;
  }
  return this;
}


// ==================== 0x140008084: ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ ====================
unsigned __int16 **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(
        void **this)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    LocalFree(v1);
    SetLastError(LastError);
  }
  *this = nullptr;
  return (unsigned __int16 **)this;
}


// ==================== 0x1400080f0: ??R?$__func@V<lambda_4693f0b83ed0f58811ac53c282f24e49>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
__int64 __fastcall wistd::__function::__func<<lambda_4693f0b83ed0f58811ac53c282f24e49>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        unsigned __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rsi
  unsigned __int64 v6; // rbp
  WCHAR *v7; // rbx
  DWORD EnvironmentVariableW; // eax
  unsigned int v9; // ebx
  wil::details *v10; // rcx

  v4 = *a4;
  v6 = *a3;
  v7 = *a2;
  SetLastError(0);
  EnvironmentVariableW = GetEnvironmentVariableW(**(LPCWSTR **)(a1 + 8), v7, v6);
  v9 = 0;
  *v4 = EnvironmentVariableW;
  if ( EnvironmentVariableW != 0 || GetLastError() == 0 )
  {
    if ( *v4 < v6 )
      ++*v4;
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v10);
  }
  return v9;
}


// ==================== 0x140008190: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x140008200: ??R?$__func@V<lambda_9600e1297ad58cbe69a22489630cbeb7>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
__int64 __fastcall wistd::__function::__func<<lambda_9600e1297ad58cbe69a22489630cbeb7>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        LPWSTR *a2,
        DWORD *a3,
        _QWORD **a4)
{
  _QWORD *v4; // rbx
  DWORD v5; // eax
  const char *v6; // r9
  unsigned int v7; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a4;
  v5 = ExpandEnvironmentStringsW(**(LPCWSTR **)(a1 + 8), *a2, *a3);
  v7 = 0;
  *v4 = v5;
  if ( v5 == 0 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x191,
                           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                           v6);
  return v7;
}


// ==================== 0x140008260: ??R?$__func@V<lambda_d96216f25ab5ed282667ecfe84c6bbaa>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
__int64 __fastcall wistd::__function::__func<<lambda_d96216f25ab5ed282667ecfe84c6bbaa>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        unsigned __int64 *a3,
        __int64 **a4)
{
  unsigned int v4; // ebx
  __int64 *v5; // rsi
  unsigned __int64 v6; // rdi
  WCHAR *v7; // rdx
  void *v8; // r10
  HMODULE *v9; // rax
  DWORD ModuleFileName; // eax
  const char *v11; // r9
  __int64 v12; // rdx
  bool v13; // cl
  DWORD ModuleFileNameW; // eax
  char v15; // al
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  v5 = *a4;
  v6 = *a3;
  v7 = *a2;
  v8 = **(void ***)(a1 + 8);
  v9 = *(HMODULE **)(a1 + 16);
  if ( v8 != nullptr )
  {
    ModuleFileName = K32GetModuleFileNameExW(v8, *v9, v7, v6);
    v12 = ModuleFileName;
    if ( ModuleFileName != 0 )
    {
      v13 = false;
      if ( ModuleFileName < v6 - 1 )
        goto LABEL_14;
    }
    else
    {
      v13 = true;
    }
  }
  else
  {
    ModuleFileNameW = GetModuleFileNameW(*v9, v7, v6);
    v12 = ModuleFileNameW;
    if ( ModuleFileNameW != 0 )
    {
      v13 = false;
      if ( ModuleFileNameW < v6 )
      {
        v15 = 1;
        goto LABEL_11;
      }
    }
    v13 = ModuleFileNameW == 0;
  }
  v15 = 0;
LABEL_11:
  if ( !v13 )
  {
    if ( v15 == 0 )
    {
      v16 = 2 * v6;
      goto LABEL_16;
    }
LABEL_14:
    v16 = v12 + 1;
LABEL_16:
    *v5 = v16;
    return v4;
  }
  return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x215,
                         (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                         v11);
}


// ==================== 0x140008330: ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z ====================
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


// ==================== 0x140008394: ??Y?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@G@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator+=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rcx
  bool v5; // cc
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax

  v4 = *((_QWORD *)this + 2);
  if ( v4 >= *((_QWORD *)this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)this,
      a2,
      a3,
      a2);
  }
  else
  {
    v5 = *((_QWORD *)this + 3) <= 7u;
    *((_QWORD *)this + 2) = v4 + 1;
    v6 = this;
    if ( !v5 )
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_WORD *)v6 + v4) = a2;
    *((_WORD *)v6 + v4 + 1) = 0;
  }
  return this;
}


// ==================== 0x1400083e8: ??Y?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
// attributes: thunk
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator+=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *a2)
{
  return std::wstring::append(this, a2);
}


// ==================== 0x1400085cc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+40h] [rbp-C0h] BYREF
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
  v40 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v40, (bool *)v11);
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
  v20 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v40);
  if ( 4 * v40 != 0 )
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
    v42 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v42, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      v31 = v42.m128i_i64[0];
      v23[1] = v6;
      v21 = nullptr;
      v23[2] = v31;
      v32 = v42.m128i_i64[1];
      v42 = 0u;
      *(_DWORD *)v23 = 1;
      hHandle = nullptr;
      v23[3] = v32;
      memset_0((char *)v23 + 34, 0, 0x56u);
      *((_WORD *)v23 + 16) = 88;
      *((_DWORD *)v23 + 9) = 1;
      memset_0(v23 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v42);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v42);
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


// ==================== 0x1400089c0: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v39, (bool *)v11);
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
  v20 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v39);
  if ( 4 * v39 != 0 )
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
    v41 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      *((_QWORD *)v23 + 2) = v41.m128i_i64[0];
      v31 = v41.m128i_i64[1];
      *((_QWORD *)v23 + 1) = v6;
      v21 = nullptr;
      v41 = 0u;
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
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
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


// ==================== 0x140008dc8: ?AppendQuotedForWQL@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z ====================
void __fastcall AppendQuotedForWQL(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Src,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int16 *v3; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // r8
  unsigned __int16 *v6; // rbp
  unsigned __int16 v7; // si
  unsigned __int64 v8; // rcx
  bool v9; // cc
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  unsigned __int64 v11; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax

  if ( *((_QWORD *)a2 + 3) <= 7u )
  {
    v3 = (unsigned __int16 *)a2;
    v4 = a2;
    v5 = a2;
  }
  else
  {
    v3 = *(unsigned __int16 **)a2;
    v4 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    v5 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
  }
  v6 = (unsigned __int16 *)((char *)v4 + 2 * *((_QWORD *)a2 + 2));
  if ( v5 != (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6 )
  {
    do
    {
      v7 = *v3;
      if ( *v3 == 92 || v7 == 34 )
      {
        v8 = *((_QWORD *)Src + 2);
        if ( v8 >= *((_QWORD *)Src + 3) )
        {
          std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
            (unsigned __int16 **)Src,
            (__int64)a2,
            (__int64)v5,
            0x5Cu);
        }
        else
        {
          v9 = *((_QWORD *)Src + 3) <= 7u;
          *((_QWORD *)Src + 2) = v8 + 1;
          v10 = Src;
          if ( !v9 )
            v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
          *(_DWORD *)((char *)v10 + 2 * v8) = 92;
        }
      }
      v11 = *((_QWORD *)Src + 2);
      if ( v11 >= *((_QWORD *)Src + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)Src,
          (__int64)a2,
          (__int64)v5,
          v7);
      }
      else
      {
        v9 = *((_QWORD *)Src + 3) <= 7u;
        *((_QWORD *)Src + 2) = v11 + 1;
        v12 = Src;
        if ( !v9 )
          v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
        *((_WORD *)v12 + v11) = v7;
        *((_WORD *)v12 + v11 + 1) = 0;
      }
      ++v3;
    }
    while ( v3 != v6 );
  }
}


// ==================== 0x140008eb8: ?AppendQuotedForWindows@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z ====================
void __fastcall AppendQuotedForWindows(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  bool v7; // cc
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  unsigned __int16 v9; // ax
  unsigned __int64 v10; // rsi
  __int64 v11; // r12
  unsigned __int16 *v12; // r14
  __int64 v13; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rdx
  _WORD *v15; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int16 v18; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v19; // rax
  __int64 v20; // rcx
  char *v21; // r9
  _WORD *v22; // rdi
  __int64 j; // rcx
  unsigned __int64 v24; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // r8
  _WORD *v30; // rdi
  __int64 k; // rcx
  unsigned __int64 v32; // rcx

  if ( wcspbrk(a2, L" \t\r\n\"") == nullptr )
  {
    std::wstring::append(this, a2);
    return;
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 >= *((_QWORD *)this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)this,
      v4,
      v5,
      0x22u);
  }
  else
  {
    v7 = *((_QWORD *)this + 3) <= 7u;
    *((_QWORD *)this + 2) = v6 + 1;
    v8 = this;
    if ( !v7 )
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *(_DWORD *)((char *)v8 + 2 * v6) = 34;
  }
  v9 = *a2;
  v10 = 0;
  v11 = 0;
  if ( *a2 != 0 )
  {
    v12 = a2;
    while ( v9 != 34 )
    {
      if ( v9 != 92 )
      {
        v13 = *((_QWORD *)this + 2);
        if ( v10 > *((_QWORD *)this + 3) - v13 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
            (unsigned __int16 **)this,
            v10,
            v5,
            v10,
            92);
        }
        else
        {
          v7 = *((_QWORD *)this + 3) <= 7u;
          v5 = v13 + v10;
          *((_QWORD *)this + 2) = v13 + v10;
          v14 = this;
          if ( !v7 )
            v14 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          v15 = (_WORD *)((char *)v14 + 2 * v13);
          if ( v10 != 0 )
          {
            for ( i = v10; i != 0; --i )
              *v15++ = 92;
          }
          *((_WORD *)v14 + v5) = 0;
        }
        v17 = *((_QWORD *)this + 2);
        v10 = 0;
        v18 = *v12;
        if ( v17 < *((_QWORD *)this + 3) )
        {
          v7 = *((_QWORD *)this + 3) <= 7u;
          *((_QWORD *)this + 2) = v17 + 1;
          v19 = this;
          if ( !v7 )
            v19 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          *((_WORD *)v19 + v17) = v18;
          *((_WORD *)v19 + v17 + 1) = 0;
          goto LABEL_40;
        }
        goto LABEL_39;
      }
      ++v10;
LABEL_40:
      v12 = &a2[++v11];
      v9 = *v12;
      if ( *v12 == 0 )
        goto LABEL_41;
    }
    v20 = *((_QWORD *)this + 2);
    v14 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(2 * v10 + 1);
    if ( (unsigned __int64)v14 > *((_QWORD *)this + 3) - v20 )
    {
      std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        (unsigned __int16 **)this,
        (unsigned __int64)v14,
        v5,
        2 * v10 + 1,
        92);
    }
    else
    {
      v7 = *((_QWORD *)this + 3) <= 7u;
      v21 = (char *)v14 + v20;
      *((_QWORD *)this + 2) = (char *)v14 + v20;
      v5 = (__int64)this;
      if ( !v7 )
        v5 = *(_QWORD *)this;
      v22 = (_WORD *)(v5 + 2 * v20);
      for ( j = 2 * v10 + 1; j != 0; --j )
        *v22++ = 92;
      *(_WORD *)(v5 + 2LL * (_QWORD)v21) = 0;
    }
    v24 = *((_QWORD *)this + 2);
    v10 = 0;
    if ( v24 < *((_QWORD *)this + 3) )
    {
      v7 = *((_QWORD *)this + 3) <= 7u;
      *((_QWORD *)this + 2) = v24 + 1;
      v25 = this;
      if ( !v7 )
        v25 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *(_DWORD *)((char *)v25 + 2 * v24) = 34;
      goto LABEL_40;
    }
    v18 = 34;
LABEL_39:
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)this,
      (__int64)v14,
      v5,
      v18);
    goto LABEL_40;
  }
LABEL_41:
  v26 = *((_QWORD *)this + 2);
  v27 = 2 * v10;
  if ( 2 * v10 > *((_QWORD *)this + 3) - v26 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
      (unsigned __int16 **)this,
      v27,
      v5,
      2 * v10,
      92);
  }
  else
  {
    v7 = *((_QWORD *)this + 3) <= 7u;
    v28 = v26 + v27;
    *((_QWORD *)this + 2) = v26 + v27;
    v29 = this;
    if ( !v7 )
      v29 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    v30 = (_WORD *)((char *)v29 + 2 * v26);
    if ( v27 != 0 )
    {
      for ( k = 2 * v10; k != 0; --k )
        *v30++ = 92;
    }
    *((_WORD *)v29 + v28) = 0;
  }
  v32 = *((_QWORD *)this + 2);
  if ( v32 >= *((_QWORD *)this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)this,
      v27,
      (__int64)v29,
      0x22u);
  }
  else
  {
    v7 = *((_QWORD *)this + 3) <= 7u;
    *((_QWORD *)this + 2) = v32 + 1;
    if ( !v7 )
      this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *(_DWORD *)((char *)this + 2 * v32) = 34;
  }
}


// ==================== 0x140009144: ?BeginsWithCaseInsensitive@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z ====================
char __fastcall BeginsWithCaseInsensitive(
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r15
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rcx
  wint_t v8; // bx

  v2 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a1 + 2) >= v2 )
  {
    v5 = 0;
    if ( v2 == 0 )
      return 1;
    while ( 1 )
    {
      v6 = a1;
      if ( *((_QWORD *)a1 + 3) > 7u )
        v6 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
      v7 = a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
      v8 = towupper(*((_WORD *)v7 + v5));
      if ( towupper(*((_WORD *)v6 + v5)) != v8 )
        break;
      if ( (unsigned __int64)++v5 >= *((_QWORD *)a2 + 2) )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x1400091e8: ?CloseRpcString@@YAXPEAG@Z ====================
void __fastcall CloseRpcString(unsigned __int16 *a1)
{
  RPC_WSTR String; // [rsp+20h] [rbp-18h] BYREF

  String = a1;
  RpcStringFreeW(&String);
}


// ==================== 0x140009230: ?CmdConfig@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=10
void __fastcall CmdConfig(const char **this)
{
  const unsigned __int16 *v2; // rsi
  char v3; // r14
  int Opt; // eax
  gsl::details *v5; // rcx
  const char *v6; // r9
  char v7; // di
  bool v8; // zf
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ConfigFileName; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rbx
  __int64 *v12; // r14
  const WCHAR *v13; // rax
  const WCHAR *v14; // rdx
  __int64 *v15; // rsi
  const WCHAR *i; // rdi
  const WCHAR *v17; // rax
  const WCHAR *v18; // r8
  const WCHAR *v19; // rdx
  __int128 *v20; // r9
  __int64 *v21; // r8
  __int64 *v22; // rdx
  unsigned __int64 v23; // r8
  unsigned int v24; // r8d
  wchar_t **v25; // rcx
  char v26; // al
  const char *v27; // r8
  const char *v28; // r9
  bool v29; // cf
  const char *v30; // rdx
  const unsigned __int16 *v31; // r10
  char v32; // al
  char v33; // al
  const char *v34; // r8
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r8
  const wchar_t *v37; // rcx
  _BYTE v38[32]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v39[32]; // [rsp+60h] [rbp-61h] BYREF
  LPCWSTR ***v40; // [rsp+80h] [rbp-41h] BYREF
  LPCWSTR **v41; // [rsp+88h] [rbp-39h] BYREF
  __int128 v42; // [rsp+90h] [rbp-31h] BYREF
  __m128i v43; // [rsp+A0h] [rbp-21h]
  wchar_t *Buffer[3]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v45; // [rsp+C8h] [rbp+7h]
  _QWORD v46[3]; // [rsp+D0h] [rbp+Fh] BYREF
  _QWORD v47[3]; // [rsp+E8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = nullptr;
  v3 = 0;
  Opt = CommandLineInterface::GetOpt((CommandLineInterface *)this);
  v7 = 1;
  v8 = Opt == 0;
  if ( Opt >= 0 )
  {
    do
    {
      if ( v8 )
      {
        v2 = woptarg;
      }
      else if ( Opt == 108 )
      {
        v3 = 1;
      }
      Opt = CommandLineInterface::GetOpt((CommandLineInterface *)this);
      v8 = Opt == 0;
    }
    while ( Opt >= 0 );
    if ( v3 != 0 && v2 != nullptr )
      goto LABEL_82;
  }
  LOBYTE(v5) = *((_BYTE *)this + 65);
  if ( v3 != 0 )
  {
    if ( (_BYTE)v5 != 0 || *((_QWORD *)*(this + 3) + 3) == 0 )
      v7 = 0;
    if ( v7 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        v6);
    if ( *this != *(this + 1) )
    {
      CommandLineInterface::Usage((CommandLineInterface *)this);
      __debugbreak();
    }
    ConfigFileName = CommandLineInterface::GetConfigFileName((CommandLineInterface *)this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Buffer,
      ConfigFileName);
    v10 = (const WCHAR *)Buffer;
    if ( v45 > 7 )
      v10 = Buffer[0];
    GetPrivateProfileStringW(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
      nullptr,
      nullptr,
      nullptr,
      v10);
    SplitNullTerminatedStrings((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v47);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
    v11 = (const WCHAR *)v47[0];
    v12 = (__int64 *)v47[1];
    while ( v11 != (const WCHAR *)v12 )
    {
      v13 = (const WCHAR *)Buffer;
      if ( v45 > 7 )
        v13 = Buffer[0];
      v14 = v11;
      if ( *((_QWORD *)v11 + 3) > 7u )
        v14 = *(const WCHAR **)v11;
      GetPrivateProfileStringW(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39,
        v14,
        nullptr,
        nullptr,
        v13);
      SplitNullTerminatedStrings((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v46);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
      v15 = (__int64 *)v46[1];
      for ( i = (const WCHAR *)v46[0]; i != (const WCHAR *)v15; i += 16 )
      {
        v17 = (const WCHAR *)Buffer;
        if ( v45 > 7 )
          v17 = Buffer[0];
        v18 = i;
        if ( *((_QWORD *)i + 3) > 7u )
          v18 = *(const WCHAR **)i;
        v19 = v11;
        if ( *((_QWORD *)v11 + 3) > 7u )
          v19 = *(const WCHAR **)v11;
        GetPrivateProfileStringW(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
          v19,
          v18,
          nullptr,
          v17);
        v20 = &v42;
        if ( v43.m128i_i64[1] > 7uLL )
          v20 = (__int128 *)v42;
        v21 = (__int64 *)i;
        if ( *((_QWORD *)i + 3) > 7u )
          v21 = *(__int64 **)i;
        v22 = (__int64 *)v11;
        if ( *((_QWORD *)v11 + 3) > 7u )
          v22 = *(__int64 **)v11;
        wprintf(L"%s.%s=%s\n", v22, v21, v20);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
      }
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v46);
      v11 += 16;
    }
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v47);
LABEL_79:
    v25 = Buffer;
    goto LABEL_80;
  }
  if ( v2 != nullptr )
  {
    if ( (_BYTE)v5 != 0 || *((_QWORD *)*(this + 3) + 3) == 0 )
      v7 = 0;
    if ( v7 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        v6);
    if ( *this == *(this + 1) )
    {
      v42 = 0;
      v43 = 0;
      v23 = -1;
      do
        ++v23;
      while ( v2[v23] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
        v2,
        v23);
      CommandLineInterface::WithConfig<<lambda_89e4d82347f8379be10342c0fac614f3> >(
        (CommandLineInterface *)this,
        (const unsigned __int16 *)&v42,
        v24);
      goto LABEL_49;
    }
LABEL_82:
    CommandLineInterface::Usage((CommandLineInterface *)this);
    __debugbreak();
  }
  if ( (_BYTE)v5 != 0 || (v26 = 1, *((_QWORD *)*(this + 3) + 3) == 0) )
    v26 = 0;
  if ( v26 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)retaddr);
  v27 = *this;
  v28 = *(this + 1);
  v29 = *this < v28;
  if ( *this == v28 )
    goto LABEL_82;
  v30 = v27 + 1;
  *this = v27 + 1;
  if ( !v29 )
  {
    gsl::details::terminate(v5);
    __debugbreak();
  }
  v31 = *(const unsigned __int16 **)&(*(this + 2))[8 * (_QWORD)v27];
  if ( (_BYTE)v5 != 0 || (v32 = 1, *((_QWORD *)*(this + 3) + 3) == 0) )
    v32 = 0;
  if ( v32 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v28);
  if ( v30 == v28 )
  {
    v42 = 0;
    v43 = 0;
    v36 = -1;
    do
      ++v36;
    while ( v31[v36] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
      v31,
      v36);
    v41 = nullptr;
    v40 = &v41;
    CommandLineInterface::WithConfig<<lambda_e639b3e908fe22291f6c56ab1b4b7b16>>(
      (CommandLineInterface *)this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Buffer,
      (const unsigned __int16 *)&v42,
      (LPCWSTR **)&v40);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
    v37 = (const wchar_t *)Buffer;
    if ( v45 > 7 )
      v37 = Buffer[0];
    _putws(v37);
    goto LABEL_79;
  }
  if ( (_BYTE)v5 != 0 || (v33 = 1, *((_QWORD *)*(this + 3) + 3) == 0) )
    v33 = 0;
  if ( v33 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v28);
  v34 = v27 + 2;
  *this = v30 + 1;
  if ( v30 >= v28 )
  {
    gsl::details::terminate(v5);
    JUMPOUT(0x1400096F7LL);
  }
  v40 = *(LPCWSTR ****)&(*(this + 2))[8 * (_QWORD)v30];
  if ( (_BYTE)v5 != 0 || *((_QWORD *)*(this + 3) + 3) == 0 )
    v7 = 0;
  if ( v7 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v28);
  if ( v34 != v28 )
  {
    CommandLineInterface::Usage((CommandLineInterface *)this);
    __debugbreak();
  }
  v41 = (LPCWSTR **)&v40;
  v42 = 0;
  v43 = 0;
  v35 = -1;
  do
    ++v35;
  while ( v31[v35] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
    v31,
    v35);
  CommandLineInterface::WithConfig<<lambda_33ebe269dff49ea714808c02bf9c04e3> >(
    (CommandLineInterface *)this,
    (const unsigned __int16 *)&v42,
    (LPCWSTR **)&v41);
LABEL_49:
  v25 = (wchar_t **)&v42;
LABEL_80:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
}


// ==================== 0x140009700: ?CmdConsole@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall __noreturn CmdConsole(CommandLineInterface *a1)
{
  const unsigned __int16 *v2; // rbx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *v3; // rax
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // rax
  int v6; // eax
  _GUID StringUuid; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h]
  UUID Uuid; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-30h] BYREF

  v8 = -2;
  v2 = CommandLineInterface::Next(a1);
  CommandLineInterface::Done(a1);
  Uuid = *GetUniqueVmIdByName(&StringUuid, a1, v2, false);
  wil::ExpandEnvironmentStringsW<std::wstring,256>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    (__int64)L"start %SystemRoot%\\System32\\vmconnect.exe localhost -G ");
  v3 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)UuidToStringW((RPC_WSTR *)&StringUuid, &Uuid);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get(v3);
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    v4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&StringUuid);
  v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v6 = _o__wsystem(v5);
  exit(v6);
}


// ==================== 0x1400097d0: ?CmdHelp@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdHelp(CommandLineInterface *this, __int64 a2, __int64 a3, const char *a4)
{
  char v4; // r8
  unsigned __int64 v6; // rdx
  FILE *v7; // rax
  const Command *Command; // r15
  FILE *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // esi
  _iobuf *v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_BYTE *)this + 65);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v7 = o___acrt_iob_func_0(1u);
    CommandLineInterface::PrintUsage(this, nullptr, v7);
    exit(0);
  }
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  *(_QWORD *)this = v6 + 1;
  if ( v6 >= *((_QWORD *)this + 1) )
  {
    gsl::details::terminate(this);
    __debugbreak();
  }
  _mm_lfence();
  Command = FindCommand(*(const unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v6));
  if ( Command == nullptr )
  {
    CommandLineInterface::Usage(this);
    __debugbreak();
  }
  v9 = o___acrt_iob_func_0(1u);
  v10 = *(_QWORD *)Command;
  v11 = 9000;
  if ( *((_DWORD *)Command + 2) != 0 )
    v11 = *((_DWORD *)Command + 2);
  v12 = v9;
  fwprintf(v9, L"%hs\n\n", "Copyright (c) Microsoft Corporation. All rights reserved.");
  CommandLineInterface::PrintMessage(this, v11, v12, *((_QWORD *)this + 9), v10);
}


// ==================== 0x140009920: ?CmdId@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall CmdId(CommandLineInterface *a1)
{
  char v2; // di
  int i; // eax
  const char *v4; // r9
  char v5; // dl
  gsl::details *v7; // rcx
  bool v8; // cf
  unsigned __int16 *v9; // r10
  __int64 VmIdsFromName; // rax
  UUID *v12; // rdi
  UUID *v13; // rbx
  const wchar_t **v14; // rax
  __m128i Src; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  _GUID v17; // [rsp+38h] [rbp-38h] BYREF
  void *v18[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16 = -2;
  v2 = 0;
  for ( i = CommandLineInterface::GetOpt(a1); i >= 0; i = CommandLineInterface::GetOpt(a1) )
  {
    if ( i == 97 )
      v2 = 1;
  }
  v5 = *((_BYTE *)a1 + 65);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  v7 = *(gsl::details **)a1;
  v8 = *(_QWORD *)a1 < *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
    goto LABEL_31;
  *(_QWORD *)a1 = (char *)v7 + 1;
  if ( !v8 )
  {
    gsl::details::terminate(v7);
    __debugbreak();
  }
  v9 = *(unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8LL * (_QWORD)v7);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  if ( (gsl::details *)((char *)v7 + 1) != *((gsl::details **)a1 + 1) )
  {
LABEL_31:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  v19 = 0;
  *(__m128i *)v18 = 0;
  if ( v2 != 0 )
  {
    VmIdsFromName = GetVmIdsFromName((std::vector<_GUID, class std::allocator<_GUID>> *)&v17, v9);
    v12 = nullptr;
    if ( v18 == (void **)VmIdsFromName )
    {
      v13 = (UUID *)v18[0];
    }
    else
    {
      v13 = *(UUID **)VmIdsFromName;
      v18[0] = *(void **)VmIdsFromName;
      v12 = *(UUID **)(VmIdsFromName + 8);
      v18[1] = v12;
      v19 = *(_QWORD *)(VmIdsFromName + 16);
      *(_QWORD *)VmIdsFromName = 0;
      *(_QWORD *)(VmIdsFromName + 8) = 0;
      *(_QWORD *)(VmIdsFromName + 16) = 0;
    }
    std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v17);
  }
  else
  {
    Src = (__m128i)*GetUniqueVmIdByName(&v17, a1, v9, false);
    std::vector<_GUID>::_Clear_and_reserve_geometric((std::vector<_GUID, class std::allocator<_GUID>> *)v18, 1u);
    v13 = (UUID *)v18[0];
    memmove_0(v18[0], &Src, 0x10u);
    v12 = v13 + 1;
    v18[1] = &v13[1];
  }
  while ( v13 != v12 )
  {
    v14 = (const wchar_t **)UuidToStringW((RPC_WSTR *)&Src, v13);
    _putws(*v14);
    if ( Src.m128i_i64[0] != 0 )
      CloseRpcString((unsigned __int16 *)Src.m128i_i64[0]);
    ++v13;
  }
  std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)v18);
}


// ==================== 0x140009b30: ?CmdIp@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdIp(CommandLineInterface *a1)
{
  char v1; // bp
  CommandLineInterface *i; // rbx
  int Opt; // eax
  const char *v4; // r9
  gsl::details *v5; // rcx
  bool v6; // cf
  UUID v7; // xmm0
  __int64 j; // rbx
  __int64 v9; // rdi
  const wchar_t *v10; // rcx
  _GUID v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  UUID Uuid; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = 0;
  for ( i = a1; ; a1 = i )
  {
    Opt = CommandLineInterface::GetOpt(a1);
    if ( Opt < 0 )
      break;
    if ( Opt == 97 )
      v1 = 1;
  }
  if ( *((_BYTE *)i + 65) == 0 && *(_QWORD *)(*((_QWORD *)i + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  v5 = *(gsl::details **)i;
  v6 = *(_QWORD *)i < *((_QWORD *)i + 1);
  if ( *(_QWORD *)i == *((_QWORD *)i + 1) )
    goto LABEL_21;
  *(_QWORD *)i = (char *)v5 + 1;
  if ( !v6 )
  {
    gsl::details::terminate(v5);
    __debugbreak();
  }
  _mm_lfence();
  if ( *((_BYTE *)i + 65) == 0 && *(_QWORD *)(*((_QWORD *)i + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  if ( *(_QWORD *)i != *((_QWORD *)i + 1) )
  {
LABEL_21:
    CommandLineInterface::Usage(i);
    __debugbreak();
  }
  v7 = *GetUniqueVmIdByName(&v11, i, *(const unsigned __int16 **)(*((_QWORD *)i + 2) + 8LL * (_QWORD)v5), true);
  v12 = 0;
  v13 = 0;
  Uuid = v7;
  GetVmIPsById(
    (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v12,
    &Uuid);
  v9 = *((_QWORD *)&v12 + 1);
  for ( j = v12; j != v9; j += 32 )
  {
    v10 = (const wchar_t *)j;
    if ( *(_QWORD *)(j + 24) > 7u )
      v10 = *(const wchar_t **)j;
    _putws(v10);
    if ( v1 == 0 )
      break;
  }
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v12);
}


// ==================== 0x140009ce0: ?CmdKill@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdKill(CommandLineInterface *a1, __int64 a2, __int64 a3, const char *a4)
{
  char v4; // r8
  __int64 v5; // rdx
  bool v6; // cf
  const char *v7; // r9
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_BYTE *)a1 + 65);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)a1 < *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
    goto LABEL_10;
  v7 = (const char *)(v5 + 1);
  *(_QWORD *)a1 = v5 + 1;
  if ( !v6 )
  {
    gsl::details::terminate(a1);
    __debugbreak();
  }
  v8 = *(const unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8 * v5);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v7);
  if ( v7 != *((const char **)a1 + 1) )
  {
LABEL_10:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  SetVmState(a1, v8, (VmRequestedState)3);
}


// ==================== 0x140009d80: ?CmdList@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall CmdList(CommandLineInterface *this)
{
  CommandLineInterface *v1; // rbx
  char v2; // di
  char v3; // r14
  int v4; // eax
  int v5; // eax
  int Opt; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  const wchar_t **v9; // rax
  const wchar_t *v10; // rcx
  _QWORD *v11; // rax
  const unsigned __int16 *v12; // rax
  RPC_WSTR StringUuid; // [rsp+20h] [rbp-40h] BYREF
  RPC_WSTR v14[2]; // [rsp+28h] [rbp-38h] BYREF
  char v15[8]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v14[1] = (RPC_WSTR)-2LL;
  v1 = this;
  v2 = 0;
  v15[0] = 0;
  v3 = 0;
  while ( 1 )
  {
    Opt = CommandLineInterface::GetOpt(this);
    if ( Opt < 0 )
      break;
    v4 = Opt - 105;
    if ( v4 != 0 )
    {
      v5 = v4 - 8;
      if ( v5 != 0 )
      {
        if ( v5 == 1 )
          v3 = 1;
      }
      else
      {
        v15[0] = 1;
      }
    }
    else
    {
      v2 = 1;
    }
    this = v1;
  }
  v16 = 0;
  v17 = 0;
  GetVmList((std::vector<VirtualMachine, class std::allocator<VirtualMachine>> *)&v16);
  std::_Sort_unchecked<VirtualMachine *,<lambda_c00590d9ca19e1975c4244bbb337b70b> >(
    v16,
    *((_QWORD *)&v16 + 1),
    0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)&v16 + 1) - v16) >> 3),
    v15);
  if ( v15[0] == 0 )
  {
    _putws(&Src);
    if ( v2 != 0 )
      wprintf(L"%-37s ", L"VM ID");
    wprintf(L"%-10s %s\n", L"STATUS", L"NAME");
  }
  v7 = *((_QWORD *)&v16 + 1);
  if ( (_QWORD)v16 != *((_QWORD *)&v16 + 1) )
  {
    v8 = v16 + 24;
    do
    {
      if ( v3 == 0 || *(_DWORD *)(v8 + 24) == 2 )
      {
        if ( v15[0] != 0 )
        {
          if ( v2 != 0 )
          {
            v9 = (const wchar_t **)UuidToStringW(&StringUuid, (UUID *)(v8 + 8));
            _putws(*v9);
            if ( StringUuid != nullptr )
              CloseRpcString(StringUuid);
          }
          else
          {
            v10 = (const wchar_t *)(v8 - 24);
            if ( *(_QWORD *)v8 > 7u )
              v10 = *(const wchar_t **)v10;
            _putws(v10);
          }
        }
        else
        {
          if ( v2 != 0 )
          {
            v11 = (_QWORD *)UuidToStringW(v14, (UUID *)(v8 + 8));
            wprintf(L"%-37s ", *v11);
            if ( v14[0] != nullptr )
              CloseRpcString(v14[0]);
          }
          v12 = StateName((enum VmState)*(_DWORD *)(v8 + 24));
          wprintf(L"%-10s %s\n", v12);
        }
      }
      v8 += 56;
    }
    while ( v8 - 24 != v7 );
  }
  std::vector<VirtualMachine>::~vector<VirtualMachine>((std::vector<struct VirtualMachine, class std::allocator<struct VirtualMachine>> *)&v16);
}


// ==================== 0x140009f80: ?CmdNc@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=7
void __fastcall CmdNc(gsl::details **a1)
{
  const wchar_t *v2; // rsi
  _DWORD *v3; // rax
  char v4; // r13
  int i; // eax
  const char *v6; // r9
  int v7; // eax
  wchar_t *v8; // rcx
  _DWORD *v9; // rdx
  wchar_t *v10; // rax
  wchar_t *v11; // rbx
  char v12; // r8
  char v13; // al
  gsl::details *v14; // rax
  gsl::details *v15; // rcx
  bool v16; // cf
  gsl::details *v17; // rdx
  gsl::details *v18; // r10
  __int64 v19; // r11
  char v20; // al
  const char *v21; // r9
  const wchar_t *v22; // rbx
  char v23; // al
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  const unsigned __int16 *v26; // rdx
  unsigned __int64 v27; // r8
  unsigned int v28; // r15d
  const unsigned __int16 *v29; // r8
  SOCKET v30; // rbx
  unsigned int v31; // eax
  unsigned int v32; // r8d
  wil::details::in1diag3 *v33; // rcx
  _DWORD *v34; // rsi
  _DWORD *v35; // r12
  const WCHAR *v36; // rcx
  unsigned int v37; // r8d
  const char *v38; // r9
  struct addrinfoW *v39; // rcx
  __int64 v40; // r8
  __int64 *v41; // rax
  _QWORD *v42; // rax
  __int64 *v43; // rax
  unsigned int v44; // [rsp+28h] [rbp-E0h]
  __int64 v45; // [rsp+38h] [rbp-D0h] BYREF
  PADDRINFOW *v46; // [rsp+40h] [rbp-C8h]
  PADDRINFOW ppResult; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h]
  RPC_WSTR StringUuid; // [rsp+58h] [rbp-B0h] BYREF
  _GUID s; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h]
  wchar_t *Context; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *EndPtr; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v54; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v55; // [rsp+90h] [rbp-78h]
  _DWORD *v56; // [rsp+98h] [rbp-70h]
  PADDRINFOW pAddrInfo[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-48h]
  UUID Uuid; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v61[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v62; // [rsp+E8h] [rbp-20h]
  ADDRINFOW pHints; // [rsp+F8h] [rbp-10h] BYREF
  struct WSAData WSAData; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int16 v65[64]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v51 = -2;
  v2 = &Src;
  v3 = operator new(4u);
  v54 = v3;
  v56 = v3 + 1;
  *v3 = 0;
  v55 = v3 + 1;
  Context = nullptr;
  std::_Tidy_guard<std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> > >::~_Tidy_guard<std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> > >(&Context);
  v4 = 0;
  for ( i = CommandLineInterface::GetOpt((CommandLineInterface *)a1);
        i >= 0;
        i = CommandLineInterface::GetOpt((CommandLineInterface *)a1) )
  {
    if ( i != 0 )
    {
      v7 = i - 1;
      if ( v7 != 0 )
      {
        if ( v7 == 115 )
        {
          if ( v54 != v55 )
            v55 = v54;
          Context = nullptr;
          v8 = woptarg;
LABEL_25:
          v10 = wcstok(v8, L",", &Context);
          v11 = v10;
          if ( v10 == nullptr )
            continue;
          if ( wcscmp_0(v10, L"vsock") == 0 )
          {
            LODWORD(pAddrInfo[0]) = 0;
            v9 = v55;
            if ( v55 != v56 )
            {
              *v55 = 0;
              goto LABEL_22;
            }
LABEL_23:
            std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >::_Emplace_reallocate<enum `CmdNc'::`2'::Transport>(
              &v54,
              v9,
              pAddrInfo);
          }
          else
          {
            if ( wcscmp_0(v11, L"ipv4") == 0 )
            {
              LODWORD(pAddrInfo[0]) = 2;
              v9 = v55;
              if ( v55 == v56 )
                goto LABEL_23;
              *v55 = 2;
            }
            else if ( wcscmp_0(v11, L"ipv6") == 0 )
            {
              LODWORD(pAddrInfo[0]) = 3;
              v9 = v55;
              if ( v55 == v56 )
                goto LABEL_23;
              *v55 = 3;
            }
            else
            {
              if ( *v11 != 105 || v11[1] != 112 || v11[2] != 0 )
              {
                CommandLineInterface::Usage((CommandLineInterface *)a1);
                __debugbreak();
              }
              LODWORD(pAddrInfo[0]) = 4;
              v9 = v55;
              if ( v55 == v56 )
                goto LABEL_23;
              *v55 = 4;
            }
LABEL_22:
            ++v55;
          }
          v8 = nullptr;
          goto LABEL_25;
        }
      }
      else
      {
        v4 = 1;
      }
    }
    else
    {
      v2 = woptarg;
    }
  }
  v12 = *((_BYTE *)a1 + 65);
  if ( v12 != 0 || (v13 = 1, *((_QWORD *)a1[3] + 3) == 0) )
    v13 = 0;
  if ( v13 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v6);
  v14 = *a1;
  v15 = a1[1];
  v16 = *a1 < v15;
  if ( *a1 == v15 )
    goto LABEL_99;
  v17 = (gsl::details *)((char *)v14 + 1);
  *a1 = (gsl::details *)((char *)v14 + 1);
  if ( !v16 )
  {
LABEL_97:
    gsl::details::terminate(v15);
    goto LABEL_98;
  }
  v18 = a1[2];
  v19 = *((_QWORD *)v18 + (_QWORD)v14);
  if ( v12 != 0 || (v20 = 1, *((_QWORD *)a1[3] + 3) == 0) )
    v20 = 0;
  if ( v20 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)retaddr);
  if ( v17 == v15 )
  {
LABEL_99:
    CommandLineInterface::Usage((CommandLineInterface *)a1);
    __debugbreak();
  }
  v21 = (char *)v17 + 1;
  *a1 = (gsl::details *)((char *)v17 + 1);
  if ( v17 >= v15 )
    goto LABEL_97;
  v22 = *((const wchar_t **)v18 + (_QWORD)v17);
  if ( v12 != 0 || (v23 = 1, *((_QWORD *)a1[3] + 3) == 0) )
    v23 = 0;
  if ( v23 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v21);
  if ( v21 != (const char *)v15 )
    goto LABEL_99;
  v24 = -1;
  do
    ++v24;
  while ( v2[v24] != 0 );
  v25 = -1;
  do
    ++v25;
  while ( *(_WORD *)(v19 + 2 * v25) != 0 );
  if ( v25 < v24 )
    goto LABEL_99;
  v26 = (const unsigned __int16 *)(v19 + 2 * v24);
  *(_OWORD *)v61 = 0;
  v62 = 0;
  v27 = -1;
  do
    ++v27;
  while ( v26[v27] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v61,
    v26,
    v27);
  EndPtr = nullptr;
  v28 = wcstoul(v22, &EndPtr, 10);
  if ( *EndPtr != 0 )
  {
    CommandLineInterface::Usage((CommandLineInterface *)a1);
    goto LABEL_105;
  }
  v29 = (const unsigned __int16 *)v61;
  if ( v62.m128i_i64[1] > 7uLL )
    v29 = v61[0];
  Uuid = *GetUniqueVmIdByName(&s, (CommandLineInterface *)a1, v29, true);
  v30 = -1;
  v45 = -1;
  memset_0(&WSAData, 0, sizeof(WSAData));
  v31 = WSAStartup(0x202u, &WSAData);
  v33 = retaddr;
  if ( v31 != 0 )
LABEL_105:
    wil::details::in1diag3::Throw_Win32(v33, (void *)0x6A6, v32, (const char *)v31, v44);
  v35 = v55;
  v34 = v54;
  if ( v54 == v55 )
    goto LABEL_95;
  while ( v30 == -1 )
  {
    if ( *v34 < 2u )
    {
      *(GUID *)pAddrInfo = GUID_00000000_facb_11e6_bd58_64006a7986d3;
      LODWORD(pAddrInfo[0]) = v28;
      if ( *((_BYTE *)a1 + 64) != 0 )
      {
        v42 = (_QWORD *)UuidToStringW(&StringUuid, &Uuid);
        swprintf_s<64>(v65, L"%s %u", *v42, v28);
        if ( StringUuid != nullptr )
          CloseRpcString(StringUuid);
        CommandLineInterface::VerboseMessage((CommandLineInterface *)a1, 0x2396u, v65);
      }
      v43 = (__int64 *)ConnectHvSocket((unsigned int)&s, (unsigned int)&Uuid, (unsigned int)pAddrInfo, 250, *v34 == 1);
      if ( &v45 != v43 )
      {
        v30 = *v43;
        v45 = *v43;
        *v43 = -1;
      }
      if ( s.Data1 != 0xFFFFFFFF || s.Data2 != 0xFFFFu || s.Data3 != 0xFFFFu )
        closesocket(*(SOCKET *)&s.Data1);
    }
    else if ( *v34 == 2 || (unsigned int)(*v34 - 3) <= 1 )
    {
      v58 = 0;
      v59 = 0;
      GetVmIPsById(
        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v58,
        &Uuid);
      v36 = (const WCHAR *)v58;
      if ( (_QWORD)v58 != *((_QWORD *)&v58 + 1) )
      {
        memset(&pHints, 0, sizeof(pHints));
        pHints.ai_socktype = 1;
        pHints.ai_flags = 5;
        pAddrInfo[0] = nullptr;
        v46 = pAddrInfo;
        ppResult = nullptr;
        LOBYTE(v48) = 1;
        if ( *(_QWORD *)(v58 + 24) > 7u )
          v36 = *(const WCHAR **)v58;
        if ( GetAddrInfoW(v36, nullptr, &pHints, &ppResult) != 0 )
          wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x6D0, v37, v38);
        if ( (_BYTE)v48 != 0 )
        {
          v39 = *v46;
          *v46 = ppResult;
          if ( v39 != nullptr )
            FreeAddrInfoW(v39);
        }
        *(_WORD *)pAddrInfo[0]->ai_addr->sa_data = htons(v28);
        if ( *((_BYTE *)a1 + 64) != 0 )
        {
          v40 = v58;
          if ( *(_QWORD *)(v58 + 24) > 7u )
            v40 = *(_QWORD *)v58;
          swprintf(v65, L"%s %u", v40, v28);
          CommandLineInterface::VerboseMessage((CommandLineInterface *)a1, 0x2396u, v65);
        }
        v41 = (__int64 *)ConnectSocket(&Context, pAddrInfo[0]->ai_addr, LODWORD(pAddrInfo[0]->ai_addrlen));
        if ( &v45 != v41 )
        {
          v30 = *v41;
          v45 = *v41;
          *v41 = -1;
        }
        if ( Context != (wchar_t *)-1LL )
          closesocket((SOCKET)Context);
        if ( pAddrInfo[0] != nullptr )
          FreeAddrInfoW(pAddrInfo[0]);
      }
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v58);
    }
    if ( ++v34 == v35 )
      goto LABEL_93;
  }
  CommandLineInterface::VerboseMessage((CommandLineInterface *)a1, 0x2394u);
LABEL_93:
  if ( v30 == -1 )
  {
LABEL_95:
    if ( v4 != 0 )
    {
      CommandLineInterface::FatalMessage((CommandLineInterface *)a1, 0x238Fu);
      JUMPOUT(0x14000A69CLL);
    }
LABEL_98:
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x6E5, v32, (const char *)0x274D, v44);
  }
  ProxyHandle((CommandLineInterface *)a1, (void *)v30, true, 0);
  closesocket(v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v61);
  std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >::~vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >(&v54);
}


// ==================== 0x14000a6b0: ?CmdReset@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdReset(CommandLineInterface *a1, __int64 a2, __int64 a3, const char *a4)
{
  char v4; // r8
  __int64 v5; // rdx
  bool v6; // cf
  const char *v7; // r9
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_BYTE *)a1 + 65);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)a1 < *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
    goto LABEL_10;
  v7 = (const char *)(v5 + 1);
  *(_QWORD *)a1 = v5 + 1;
  if ( !v6 )
  {
    gsl::details::terminate(a1);
    __debugbreak();
  }
  v8 = *(const unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8 * v5);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v7);
  if ( v7 != *((const char **)a1 + 1) )
  {
LABEL_10:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  SetVmState(a1, v8, (VmRequestedState)11);
}


// ==================== 0x14000a750: ?CmdRestart@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdRestart(CommandLineInterface *a1)
{
  CommandLineInterface *v1; // rbx
  VmRequestedState v2; // edi
  int Opt; // eax
  const char *v4; // r9
  char v5; // dl
  gsl::details *v6; // rcx
  bool v7; // cf
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  v2 = 10;
  while ( 1 )
  {
    Opt = CommandLineInterface::GetOpt(a1);
    if ( Opt < 0 )
      break;
    if ( Opt == 102 )
      v2 = 32782;
    a1 = v1;
  }
  v5 = *((_BYTE *)v1 + 65);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)v1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  v6 = *(gsl::details **)v1;
  v7 = *(_QWORD *)v1 < *((_QWORD *)v1 + 1);
  if ( *(_QWORD *)v1 == *((_QWORD *)v1 + 1) )
    goto LABEL_15;
  *(_QWORD *)v1 = (char *)v6 + 1;
  if ( !v7 )
  {
    gsl::details::terminate(v6);
    __debugbreak();
  }
  v8 = *(const char **)(*((_QWORD *)v1 + 2) + 8LL * (_QWORD)v6);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)v1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v8);
  if ( (gsl::details *)((char *)v6 + 1) != *((gsl::details **)v1 + 1) )
  {
LABEL_15:
    CommandLineInterface::Usage(v1);
    __debugbreak();
  }
  SetVmState(v1, (const unsigned __int16 *)v8, v2);
}


// ==================== 0x14000a820: ?CmdSerial@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=10
void __fastcall CmdSerial(CommandLineInterface *a1)
{
  char v2; // r15
  int v3; // r14d
  char v4; // si
  char v5; // r12
  unsigned int v6; // eax
  __int64 v7; // rcx
  int Opt; // eax
  const char *v9; // r9
  char v10; // r8
  char v11; // al
  gsl::details *v12; // rcx
  bool v13; // cf
  const unsigned __int16 *v14; // rbx
  char v15; // al
  char v16; // al
  _WORD *v17; // rax
  _WORD *v18; // rax
  char *v19; // rax
  HANDLE Event; // rbx
  const char *v21; // r9
  HANDLE StdHandle; // rbx
  char *FileW; // rsi
  unsigned int v24; // r8d
  const char *v25; // r9
  HANDLE v26; // r14
  DWORD LastError; // ebx
  _OWORD *v28; // rax
  _GUID v29; // xmm1
  char i; // bl
  VmState VmState; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *SerialPortPipeName; // rax
  LPCWSTR *v33; // r8
  const WCHAR *v34; // rcx
  wchar_t *v35; // rbx
  const char *v36; // r9
  BOOL v37; // eax
  unsigned int v38; // r8d
  const char *v39; // r9
  wil::details::in1diag3 *v40; // rcx
  char v41; // r9
  __int32 v42; // eax
  unsigned int v43; // r8d
  const char *v44; // r9
  unsigned int v45; // r8d
  const char *v46; // r9
  LPCWSTR *p_EndPtr; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v48; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  __int128 v51; // [rsp+70h] [rbp-90h]
  __int128 v52; // [rsp+80h] [rbp-80h]
  char *v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h]
  __m128i *v55; // [rsp+A0h] [rbp-60h]
  HANDLE *p_hEvent; // [rsp+A8h] [rbp-58h]
  char v57; // [rsp+B0h] [rbp-50h]
  _BYTE v58[32]; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE hConsoleHandle; // [rsp+D8h] [rbp-28h] BYREF
  char v60; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *EndPtr; // [rsp+E8h] [rbp-18h] BYREF
  HANDLE hEvent; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE hObject; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v64; // [rsp+100h] [rbp+0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v66; // [rsp+120h] [rbp+20h]
  unsigned __int64 v67; // [rsp+128h] [rbp+28h]
  UUID Uuid; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v69[3]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v70; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v54 = -2;
  v2 = 0;
  v3 = 0;
  LODWORD(p_EndPtr) = 0;
  v4 = 0;
  v5 = 0;
  v60 = 0;
  *(_OWORD *)lpFileName = 0;
  v66 = 0;
  v67 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    &Src,
    0);
  while ( 1 )
  {
    Opt = CommandLineInterface::GetOpt(a1);
    if ( Opt < 0 )
      break;
    switch ( Opt )
    {
      case 'c':
        v4 = 1;
        break;
      case 'e':
        v7 = -1;
        do
          ++v7;
        while ( woptarg[v7] != 0 );
        if ( v7 != 1 || *woptarg < 0x61u || woptarg[1] > 0x7Au )
          goto LABEL_100;
        v60 = *(_BYTE *)woptarg;
        break;
      case 'n':
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
          woptarg);
        if ( v66 == 0 )
          goto LABEL_100;
        break;
      case 'p':
        EndPtr = nullptr;
        v6 = wcstoul(woptarg, &EndPtr, 10);
        if ( *EndPtr != 0 || v6 - 1 > 3 )
        {
          CommandLineInterface::Usage(a1);
          __debugbreak();
        }
        break;
      case 'r':
        v5 = 1;
        break;
      default:
        break;
    }
  }
  v10 = *((_BYTE *)a1 + 65);
  if ( v10 != 0 || (v11 = 1, *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) == 0) )
    v11 = 0;
  if ( v11 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v9);
  v12 = *(gsl::details **)a1;
  v13 = *(_QWORD *)a1 < *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
    goto LABEL_100;
  *(_QWORD *)a1 = (char *)v12 + 1;
  if ( !v13 )
  {
    gsl::details::terminate(v12);
    __debugbreak();
  }
  v14 = *(const unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8LL * (_QWORD)v12);
  if ( v10 != 0 || (v15 = 1, *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) == 0) )
    v15 = 0;
  if ( v15 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v9);
  if ( (gsl::details *)((char *)v12 + 1) != *((gsl::details **)a1 + 1) )
  {
LABEL_100:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  v16 = v60;
  if ( v60 == 0 )
  {
    v60 = 97;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
      L"serial.escapeChar",
      0x11u);
    EndPtr = (wchar_t *)&Src;
    p_EndPtr = (LPCWSTR *)&EndPtr;
    CommandLineInterface::WithConfig<<lambda_e639b3e908fe22291f6c56ab1b4b7b16>>(
      a1,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69,
      (const unsigned __int16 *)&v48,
      &p_EndPtr);
    v3 = 1;
    LODWORD(p_EndPtr) = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    if ( v69[2] == 1 )
    {
      v17 = v69;
      if ( v70 > 7 )
        v17 = (_WORD *)v69[0];
      if ( *v17 >= 0x61u )
      {
        v18 = v69;
        if ( v70 > 7 )
          v18 = (_WORD *)v69[0];
        if ( *v18 <= 0x7Au )
        {
          v19 = (char *)v69;
          if ( v70 > 7 )
            v19 = (char *)v69[0];
          v60 = *v19;
        }
      }
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69);
    v16 = v60;
  }
  v60 = v16 - 96;
  Uuid = *GetUniqueVmIdByName(&v48, a1, v14, v5 == 0);
  hObject = (HANDLE)-1LL;
  hConsoleHandle = GetStdHandle(0xFFFFFFF6);
  hEvent = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v21);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hEvent,
    Event);
  v64 = 0;
  v55 = &v64;
  p_hEvent = &hEvent;
  v57 = 1;
  if ( v4 != 0 )
  {
    StdHandle = GetStdHandle(0xFFFFFFF5);
    atexit(RestoreConsole);
    LODWORD(EndPtr) = 0;
    if ( GetConsoleMode(hConsoleHandle, (LPDWORD)&EndPtr) )
    {
      g_RestoreStdin = true;
      g_OriginalStdinMode = (unsigned int)EndPtr;
      v2 = 1;
      SetConsoleMode(hConsoleHandle, (unsigned __int8)EndPtr & 0x40 | 0x200);
    }
    if ( GetConsoleMode(StdHandle, &g_OriginalStdoutMode) )
    {
      g_RestoreStdout = true;
      SetConsoleMode(StdHandle, 0x1Fu);
    }
  }
  while ( 1 )
  {
    if ( v2 != 0 && v64.m128i_i32[2] == 0 )
    {
      if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        FileW = (char *)CreateFileW(L"nul", 0x40000000u, 0, nullptr, 3u, 0x40000000u, nullptr);
        v26 = hObject;
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          LastError = GetLastError();
          CloseHandle(v26);
          SetLastError(LastError);
        }
        hObject = FileW;
        if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x782, v24, v25);
        v3 = (int)p_EndPtr;
      }
      *(_QWORD *)&v51 = a1;
      *((_QWORD *)&v51 + 1) = &hConsoleHandle;
      *(_QWORD *)&v52 = &hObject;
      *((_QWORD *)&v52 + 1) = &hEvent;
      v53 = &v60;
      v28 = operator new(0x28u);
      *v28 = v51;
      v28[1] = v52;
      *((_QWORD *)v28 + 4) = v53;
      EndPtr = (wchar_t *)v28;
      v3 |= 2u;
      LODWORD(p_EndPtr) = v3;
      *(_QWORD *)&v48.Data1 = _o__beginthreadex(
                                0,
                                0,
                                std::thread::_Invoke<std::tuple<<lambda_d8106062b17fb685e2d562a189f6ed6b> >,0>,
                                v28,
                                0,
                                v48.Data4);
      if ( v48.Data1 == 0u && v48.Data2 == 0u && v48.Data3 == 0u )
      {
        *(_DWORD *)v48.Data4 = 0;
        std::_Throw_Cpp_error(6);
      }
      if ( v64.m128i_i32[2] != 0 )
      {
        _o_terminate();
        __debugbreak();
      }
      v29 = v48;
      v48 = 0;
      v64 = (__m128i)v29;
    }
    if ( v5 != 0 )
    {
      for ( i = 1; ; i = 0 )
      {
        VmState = GetVmState(&Uuid);
        if ( VmState == -1 )
        {
          CommandLineInterface::FatalMessage(a1, 0x238Du);
          __debugbreak();
        }
        if ( VmState == 2 || VmState == 10 && IsVmWaitingForVtl0Start(&Uuid) )
          break;
        if ( i != 0 )
          CommandLineInterface::VerboseMessage(a1, 0x2397u);
        Sleep(0x12Cu);
      }
    }
    if ( v66 == 0 )
    {
      SerialPortPipeName = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GetSerialPortPipeName((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58, &Uuid);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
        SerialPortPipeName);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
      if ( v66 == 0 )
      {
        CommandLineInterface::FatalMessage(a1, 0x2392u);
LABEL_109:
        wil::details::in1diag3::_FailFast_GetLastError(v40, (void *)0x9D3, v38, v39);
      }
    }
    v33 = lpFileName;
    if ( v67 > 7 )
      v33 = (LPCWSTR *)lpFileName[0];
    CommandLineInterface::VerboseMessage(a1, 0x2396u, v33);
    v34 = (const WCHAR *)lpFileName;
    if ( v67 > 7 )
      v34 = lpFileName[0];
    v35 = (wchar_t *)CreateFileW(v34, 0xC0000000, 0, nullptr, 3u, 0x40100000u, nullptr);
    EndPtr = v35;
    if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      break;
    if ( v5 == 0 || GetLastError() != 2 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x7C7,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        v36);
LABEL_85:
    if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v35);
  }
  CommandLineInterface::VerboseMessage(a1, 0x2394u);
  if ( v64.m128i_i32[2] != 0 )
  {
    v37 = SetEvent(hEvent);
    v40 = retaddr;
    if ( !v37 )
      goto LABEL_109;
    std::thread::join((std::thread *)&v64);
  }
  v41 = v60;
  if ( v2 == 0 )
    v41 = 0;
  ProxyHandle(a1, v35, false, v41);
  if ( v5 != 0 )
  {
    CommandLineInterface::VerboseMessage(a1, 0x2395u);
    goto LABEL_85;
  }
  CloseHandle(v35);
  v42 = v64.m128i_i32[2];
  if ( v64.m128i_i32[2] != 0 )
  {
    if ( !SetEvent(hEvent) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v43, v44);
    std::thread::join((std::thread *)&v64);
    v42 = v64.m128i_i32[2];
  }
  if ( v42 != 0 )
    _o_terminate();
  if ( hEvent != nullptr && !CloseHandle(hEvent) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v45, v46);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
}


// ==================== 0x14000b0a0: ?CmdSsh@@YAXAEAVCommandLineInterface@@@Z ====================
// Hidden C++ exception states: #wind=16
void __fastcall __noreturn CmdSsh(CommandLineInterface *this)
{
  char v2; // si
  char v3; // al
  int v4; // r15d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Config; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  const unsigned __int16 *v8; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  const unsigned __int16 *v12; // rdx
  int v13; // ebx
  char v14; // r14
  int v15; // ebx
  bool v16; // zf
  int v17; // ebx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  _WORD **v19; // rax
  _WORD *v20; // r10
  unsigned __int16 *v21; // rax
  unsigned __int16 *i; // rax
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  __int64 v25; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rax
  unsigned __int16 *v28; // rax
  __int64 v29; // r8
  const unsigned __int16 *v30; // rax
  int v31; // eax
  unsigned __int16 v32; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v33; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v34; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35[10]; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR *v36; // [rsp+80h] [rbp-80h] BYREF
  __m128i *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  const wchar_t *v39; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  _BYTE v43[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v45[32]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v46[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v38 = -2;
  LODWORD(v39) = 0;
  v2 = 1;
  if ( *((_BYTE *)this + 65) != 0 || (v3 = 1, *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) == 0) )
    v3 = 0;
  if ( v3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)retaddr);
  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    CommandLineInterface::Usage(this);
    __debugbreak();
  }
  v4 = wcscmp_0(**((const wchar_t ***)this + 3), L"scp");
  v33 = 0;
  v34 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
    L"ssh.hostprefix",
    0xEu);
  v39 = L"hyper-v/";
  v36 = &v39;
  CommandLineInterface::WithConfig<<lambda_e639b3e908fe22291f6c56ab1b4b7b16>>(
    this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46,
    (const unsigned __int16 *)&v33,
    &v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
  v40 = 0;
  v41 = 0;
  v42 = 7;
  LOWORD(v40) = 0;
  v33 = 0;
  v34 = 0;
  if ( v4 != 0 )
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
      L"ssh.command",
      0xBu);
    Config = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)CommandLineInterface::GetConfig(this, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35, (char)&Src);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
      Config);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
    if ( v41 == 0 )
    {
      *(_QWORD *)&v33 = L"ssh.exe";
      *((_QWORD *)&v33 + 1) = L"putty.exe";
      v36 = (LPCWSTR *)&v33;
      v37 = &v34;
      v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FindInPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
        v6);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      if ( v41 == 0 )
      {
        v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FindInPath((unsigned int)v35, L"wsl.exe");
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
          v7);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
        if ( v41 != 0 )
        {
          v8 = L" ssh";
LABEL_18:
          std::wstring::operator+=(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
            v8);
          goto LABEL_19;
        }
        goto LABEL_16;
      }
    }
  }
  else
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
      L"ssh.scpcommand",
      0xEu);
    v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)CommandLineInterface::GetConfig(this, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35, (char)&Src);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
      v9);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
    if ( v41 == 0 )
    {
      *(_QWORD *)&v33 = L"scp.exe";
      *((_QWORD *)&v33 + 1) = L"pscp.exe";
      v36 = (LPCWSTR *)&v33;
      v37 = &v34;
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FindInPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
        v10);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      if ( v41 == 0 )
      {
        v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FindInPath((unsigned int)v35, L"wsl.exe");
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
          v11);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
        if ( v41 != 0 )
        {
          v8 = L" scp";
          goto LABEL_18;
        }
LABEL_16:
        CommandLineInterface::FatalMessage(this, 0x2391u);
        __debugbreak();
      }
    }
  }
LABEL_19:
  v12 = L"ssh.scpcommandtype";
  if ( v4 != 0 )
    v12 = L"ssh.commandtype";
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
    v12);
  CommandLineInterface::GetConfig(
    this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
    (char)&Src);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
  if ( std::wstring::empty((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44) )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      L"wsl ");
    v13 = 65;
    LODWORD(v39) = 65;
    if ( BeginsWithCaseInsensitive(
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35) != 0
      || (std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36,
            L"wsl.exe "),
          v13 = 67,
          v14 = 0,
          BeginsWithCaseInsensitive(
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36) != 0) )
    {
      v14 = 1;
    }
    if ( (v13 & 2) != 0 )
    {
      v13 &= ~2u;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36);
    }
    if ( (v13 & 1) != 0 )
    {
      v13 &= ~1u;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    }
    if ( v4 != 0 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36,
        L"putty");
      v15 = v13 | 4;
      LODWORD(v39) = v15;
      if ( !EndsWithCaseInsensitive(
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36) )
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
          L"putty.exe");
        LOBYTE(v15) = v15 | 8;
        if ( !EndsWithCaseInsensitive(
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35) )
          v2 = 0;
      }
      if ( (v15 & 8) != 0 )
      {
        LOBYTE(v15) = v15 & 0xF7;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      }
      v16 = (v15 & 4) == 0;
    }
    else
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36,
        L"pscp");
      v17 = v13 | 0x10;
      LODWORD(v39) = v17;
      if ( !EndsWithCaseInsensitive(
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36) )
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
          L"pscp.exe");
        LOBYTE(v17) = v17 | 0x20;
        if ( !EndsWithCaseInsensitive(
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35) )
          v2 = 0;
      }
      if ( (v17 & 0x20) != 0 )
      {
        LOBYTE(v17) = v17 & 0xDF;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
      }
      v16 = (v17 & 0x10) == 0;
    }
    if ( !v16 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36);
  }
  else
  {
    v2 = std::operator==<unsigned short>(
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"putty");
    v14 = std::operator==<unsigned short>(
            (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
            (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"wsl");
  }
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  if ( v14 != 0 )
  {
    v18 = wil::ExpandEnvironmentStringsW<std::wstring,256>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
            (__int64)L"cmd.exe /c ");
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  }
  wil::GetModuleFileNameW<std::wstring,128>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  v32 = 47;
  LOWORD(v39) = 92;
  std::wstring::end(v45, &v36);
  v19 = (_WORD **)std::wstring::begin(v45, &v33);
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
    *v19,
    v20,
    (unsigned __int16 *)&v39,
    &v32);
  v21 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  AppendQuotedForWindows(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    v21);
  if ( CommandLineInterface::Verbose(this) )
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      L" -v");
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    L" nc -t vsock,ip --ssh");
  if ( v2 != 0 )
  {
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      L" \"%host\" %port");
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
      L" -proxycmd ");
    for ( i = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
          ;
          i = CommandLineInterface::Next(this) )
    {
      AppendQuotedForWindows(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
        i);
LABEL_54:
      if ( !CommandLineInterface::MoreArgs(this) )
      {
        v30 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40);
        v31 = _o__wsystem(v30);
        exit(v31);
      }
      std::wstring::operator+=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
        32,
        v29);
    }
  }
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    L" --host-prefix ");
  v23 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
  AppendQuotedForWindows(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    v23);
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    L" \"%h\" %p");
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
    L" -o ProxyCommand=");
  v24 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  AppendQuotedForWindows(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
    v24);
  std::wstring::operator+=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
    L" -o ");
  v26 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(&v33, v25, v46);
  v27 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v35, v26, L"%h");
  v28 = (unsigned __int16 *)std::wstring::c_str(v27);
  AppendQuotedForWindows(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
    v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
  goto LABEL_54;
}


// ==================== 0x14000b7a0: ?CmdStart@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdStart(CommandLineInterface *a1, __int64 a2, __int64 a3, const char *a4)
{
  char v4; // r8
  __int64 v5; // rdx
  bool v6; // cf
  const char *v7; // r9
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_BYTE *)a1 + 65);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)a1 < *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
    goto LABEL_10;
  v7 = (const char *)(v5 + 1);
  *(_QWORD *)a1 = v5 + 1;
  if ( !v6 )
  {
    gsl::details::terminate(a1);
    __debugbreak();
  }
  v8 = *(const unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8 * v5);
  if ( v4 == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v7);
  if ( v7 != *((const char **)a1 + 1) )
  {
LABEL_10:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  SetVmState(a1, v8, (VmRequestedState)2);
}


// ==================== 0x14000b840: ?CmdState@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdState(CommandLineInterface *a1, __int64 a2, __int64 a3, const char *a4)
{
  gsl::details *v5; // rcx
  bool v6; // cf
  enum VmState VmState; // eax
  const wchar_t *v8; // rax
  _GUID v9; // [rsp+20h] [rbp-38h] BYREF
  _GUID Uuid; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_BYTE *)a1 + 65) == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v5 = *(gsl::details **)a1;
  v6 = (unsigned __int64)v5 < *((_QWORD *)a1 + 1);
  if ( v5 == *((gsl::details **)a1 + 1) )
    goto LABEL_11;
  *(_QWORD *)a1 = (char *)v5 + 1;
  if ( !v6 )
  {
    gsl::details::terminate(v5);
    __debugbreak();
  }
  _mm_lfence();
  if ( *((_BYTE *)a1 + 65) == 0 && *(_QWORD *)(*((_QWORD *)a1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  if ( *(_QWORD *)a1 != *((_QWORD *)a1 + 1) )
  {
LABEL_11:
    CommandLineInterface::Usage(a1);
    __debugbreak();
  }
  Uuid = *GetUniqueVmIdByName(&v9, a1, *(const unsigned __int16 **)(*((_QWORD *)a1 + 2) + 8LL * (_QWORD)v5), false);
  VmState = GetVmState(&Uuid);
  if ( VmState == -1 )
  {
    CommandLineInterface::FatalMessage(a1, 0x238Cu);
    JUMPOUT(0x14000B946LL);
  }
  v8 = StateName(VmState);
  _putws(v8);
}


// ==================== 0x14000b950: ?CmdStop@@YAXAEAVCommandLineInterface@@@Z ====================
void __fastcall CmdStop(CommandLineInterface *a1)
{
  CommandLineInterface *v1; // rbx
  VmRequestedState v2; // edi
  int Opt; // eax
  const char *v4; // r9
  char v5; // dl
  gsl::details *v6; // rcx
  bool v7; // cf
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  v2 = 4;
  while ( 1 )
  {
    Opt = CommandLineInterface::GetOpt(a1);
    if ( Opt < 0 )
      break;
    if ( Opt == 102 )
      v2 = 32781;
    a1 = v1;
  }
  v5 = *((_BYTE *)v1 + 65);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)v1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v4);
  v6 = *(gsl::details **)v1;
  v7 = *(_QWORD *)v1 < *((_QWORD *)v1 + 1);
  if ( *(_QWORD *)v1 == *((_QWORD *)v1 + 1) )
    goto LABEL_15;
  *(_QWORD *)v1 = (char *)v6 + 1;
  if ( !v7 )
  {
    gsl::details::terminate(v6);
    __debugbreak();
  }
  v8 = *(const char **)(*((_QWORD *)v1 + 2) + 8LL * (_QWORD)v6);
  if ( v5 == 0 && *(_QWORD *)(*((_QWORD *)v1 + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      v8);
  if ( (gsl::details *)((char *)v6 + 1) != *((gsl::details **)v1 + 1) )
  {
LABEL_15:
    CommandLineInterface::Usage(v1);
    __debugbreak();
  }
  SetVmState(v1, (const unsigned __int16 *)v8, v2);
}


// ==================== 0x14000ba18: ?ConnectHvSocket@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@AEBU_GUID@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@_N@Z ====================
// Hidden C++ exception states: #wind=1
SOCKET *__fastcall ConnectHvSocket(SOCKET *a1, __m128i *a2, __m128i *a3, int a4, char a5)
{
  SOCKET v9; // rbx
  unsigned int v10; // r8d
  const char *v11; // r9
  unsigned int v12; // r8d
  const char *v13; // r9
  unsigned int v14; // r8d
  const char *v15; // r9
  const char *v16; // r9
  char optval[8]; // [rsp+48h] [rbp-29h] BYREF
  char v19[8]; // [rsp+50h] [rbp-21h] BYREF
  _DWORD name[10]; // [rsp+58h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  *(_QWORD *)v19 = a1;
  v9 = WSASocketW(34, 1, 1, nullptr, 0, 1u);
  if ( v9 == -1 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x265, v10, v11);
  *(_DWORD *)optval = a4;
  if ( setsockopt(v9, 1, 1, optval, 4) == -1 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x26C, v12, v13);
  if ( a5 != 0 )
  {
    *(_DWORD *)v19 = 1;
    if ( setsockopt(v9, 1, 8, v19, 4) == -1 )
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x275, v14, v15);
  }
  memset(name, 0, 32);
  strcpy((char *)name, "\"");
  *(__m128i *)&name[1] = *a2;
  *(__m128i *)&name[5] = *a3;
  if ( connect(v9, (const struct sockaddr *)name, 36) == -1 )
  {
    if ( GetLastError() != 10060 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x283,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        v16);
    *a1 = 0;
    *a1 = -1;
    closesocket(v9);
  }
  else
  {
    *a1 = v9;
  }
  return a1;
}


// ==================== 0x14000bbe0: ?ConnectSocket@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@PEAUsockaddr@@H@Z ====================
// Hidden C++ exception states: #wind=1
SOCKET *__fastcall ConnectSocket(SOCKET *a1, const struct sockaddr *a2, int a3)
{
  SOCKET v6; // rbx
  unsigned int v7; // r8d
  const char *v8; // r9
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = WSASocketW(a2->sa_family, 1, 0, nullptr, 0, 1u);
  if ( v6 == -1 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x28D, v7, v8);
  if ( connect(v6, a2, a3) == -1 )
  {
    if ( GetLastError() != 10061 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x296,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        v9);
    *a1 = 0;
    *a1 = -1;
    closesocket(v6);
  }
  else
  {
    *a1 = v6;
  }
  return a1;
}


// ==================== 0x14000bcd4: ?ConnectVmms@@YA?AV?$com_ptr_t@UIWbemServices@@Uerr_exception_policy@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=5
_QWORD *__fastcall ConnectVmms(_QWORD *a1)
{
  HRESULT Instance; // eax
  _QWORD *v3; // rbx
  __int64 (__fastcall *v4)(_QWORD *, BSTR, _QWORD, _QWORD); // rbp
  BSTR v5; // rax
  void *v6; // rdx
  unsigned int v7; // r8d
  const char *v8; // r9
  OLECHAR *v9; // rsi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-68h]
  _QWORD *v13; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = nullptr;
  Instance = CoCreateInstance(
               &GUID_4590f811_1d3a_11d0_891f_00aa004b2e24,
               nullptr,
               1u,
               &GUID_dc12a687_737f_11cf_884d_00aa004b2e24,
               (LPVOID *)&v13);
  if ( Instance < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2D7,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)Instance,
      v12);
  *a1 = 0;
  *a1 = 0;
  v3 = v13;
  v4 = *(__int64 (__fastcall **)(_QWORD *, BSTR, _QWORD, _QWORD))(*v13 + 24LL);
  *a1 = 0;
  v5 = SysAllocString(L"ROOT\\Virtualization\\v2");
  v9 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v6, v7, v8);
  v10 = v4(v3, v5, 0, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2E2,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v10,
      0);
  SysFreeString(v9);
  if ( v13 != nullptr )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v13 + 16LL))(v13, *v13);
  return a1;
}


// ==================== 0x14000be64: ?CopyConsoleData@@YAXAEAVCommandLineInterface@@PEAX11D@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall CopyConsoleData(
        CommandLineInterface *a1,
        void *a2,
        const struct std::allocator<enum gsl::byte> *a3,
        void *a4,
        char a5)
{
  gsl::details *v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned int ConsoleW; // eax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  _BYTE *v12; // rax
  _BYTE *v13; // rbx
  char v14; // al
  __int16 v15; // dx
  int v16; // eax
  char v17; // al
  unsigned __int64 v18; // rbx
  void *v19; // rcx
  FILE *v20; // rax
  FILE *v21; // rax
  __m128i v22; // [rsp+28h] [rbp-91h]
  __m128i v25; // [rsp+48h] [rbp-71h]
  __m128i v26; // [rsp+58h] [rbp-61h]
  char v27; // [rsp+80h] [rbp-39h] BYREF
  char v28; // [rsp+81h] [rbp-38h] BYREF
  _WORD v29[2]; // [rsp+84h] [rbp-35h] BYREF
  __int128 v30; // [rsp+88h] [rbp-31h] BYREF
  __int64 v31; // [rsp+98h] [rbp-21h]
  __m128i v32; // [rsp+A8h] [rbp-11h]

  v30 = 0;
  v31 = 0;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v30,
    0x1000u,
    a3);
  v7 = v30;
  v8 = *((_QWORD *)&v30 + 1) - v30;
  v32 = (__m128i)(unsigned __int64)(*((_QWORD *)&v30 + 1) - v30);
  if ( *((_QWORD *)&v30 + 1) - (_QWORD)v30 == -1 || (v32.m128i_i64[1] = v30, (_QWORD)v30 == 0) && v8 != 0 )
  {
LABEL_42:
    gsl::details::terminate(v6);
    JUMPOUT(0x14000C1A5LL);
  }
  ConsoleW = ReadConsoleW(a2);
  if ( ConsoleW != 0 )
  {
    while ( 1 )
    {
      v10 = ConsoleW;
      if ( v8 < ConsoleW )
        goto LABEL_42;
      v11 = ConsoleW;
      if ( a5 != 0 )
      {
        v12 = (_BYTE *)(v7 + ConsoleW);
        if ( v7 > v7 + v10 )
          goto LABEL_42;
        v13 = (_BYTE *)v7;
        if ( v7 != v7 + v10 )
        {
          do
          {
            if ( *v13 == a5 )
              break;
            ++v13;
          }
          while ( v13 != v12 );
        }
        v11 = (unsigned __int64)&v13[-v7];
      }
      if ( v11 == -1 )
      {
        v32.m128i_i64[0] = v10;
      }
      else
      {
        if ( v10 < v11 )
          goto LABEL_42;
        v32.m128i_i64[0] = v11;
      }
      v32.m128i_i64[1] = v7;
      v22 = v32;
      v14 = Write(a3);
      v15 = 0;
      if ( v14 == 0 )
        goto LABEL_35;
      if ( v11 != v10 )
        break;
LABEL_34:
      ConsoleW = ReadConsoleW(a2);
      if ( ConsoleW == 0 )
        goto LABEL_35;
    }
    if ( v11 == v10 - 1 )
    {
      v25.m128i_i64[0] = 1;
      v25.m128i_i64[1] = (__int64)&v27;
      v22 = v25;
      v16 = ReadConsoleW(a2);
      v15 = 0;
      if ( v16 == 0 )
        goto LABEL_35;
      v17 = v27;
      v18 = v11 + 1;
    }
    else
    {
      v18 = v11 + 1;
      if ( v18 >= v10 )
        goto LABEL_42;
      v17 = *(_BYTE *)(v7 + v18);
    }
    if ( v17 == 113 )
      goto LABEL_39;
    if ( v17 == a5 )
    {
      v28 = a5;
      v26.m128i_i64[0] = 1;
      v26.m128i_i64[1] = (__int64)&v28;
      v22 = v26;
      if ( (unsigned __int8)Write(a3) != 0 )
        goto LABEL_31;
      v19 = (void *)v30;
      if ( (_QWORD)v30 == 0 )
        return;
      if ( (unsigned __int64)(v31 - v30) < 0x1000 )
        goto LABEL_40;
      v19 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v19 - 8) <= 0x1F )
        goto LABEL_40;
      _o__invalid_parameter_noinfo_noreturn(v19, v31 - v30 + 39);
    }
    v29[0] = a5 + 96;
    v29[1] = v15;
    v20 = o___acrt_iob_func_0(1u);
    CommandLineInterface::PrintMessage(a1, 0x2393u, v20, v29, *(_OWORD *)&v22);
    v21 = o___acrt_iob_func_0(1u);
    fflush(v21);
LABEL_31:
    if ( v10 < v18 || v10 - v18 == -1 )
      goto LABEL_42;
    if ( (unsigned __int8)Write(a3) == 0 )
      goto LABEL_35;
    goto LABEL_34;
  }
LABEL_35:
  v19 = (void *)v30;
  if ( (_QWORD)v30 != 0 )
  {
    if ( (unsigned __int64)(v31 - v30) >= 0x1000 )
    {
      v19 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v19 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v19, v31 - v30 + 39);
LABEL_39:
        exit(0);
      }
    }
LABEL_40:
    operator delete(v19);
  }
}


// ==================== 0x14000c1ac: ?CopyData@@YAXPEAX0@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall CopyData(void *a1, void *a2, const struct std::allocator<enum gsl::byte> *a3)
{
  gsl::details *v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  void *v8; // rcx
  __int128 v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+60h] [rbp-20h]

  v9 = 0;
  v10 = 0;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v9,
    0x10000u,
    a3);
  v6 = *((_QWORD *)&v9 + 1) - v9;
  if ( *((_QWORD *)&v9 + 1) - (_QWORD)v9 == -1 || (_QWORD)v9 == 0 && v6 != 0 )
    goto LABEL_14;
  v7 = Read(a1);
  if ( v7 != 0 )
  {
    while ( 1 )
    {
      v5 = (gsl::details *)v7;
      if ( v6 < v7 )
        break;
      if ( (unsigned __int8)Write(a2) != 0 )
      {
        v7 = Read(a1);
        if ( v7 != 0 )
          continue;
      }
      goto LABEL_8;
    }
LABEL_14:
    gsl::details::terminate(v5);
    JUMPOUT(0x14000C301LL);
  }
LABEL_8:
  v8 = (void *)v9;
  if ( (_QWORD)v9 != 0 )
  {
    if ( (unsigned __int64)(v10 - v9) >= 0x1000 )
    {
      v8 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v8 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v10 - v9 + 39);
        __debugbreak();
      }
    }
    operator delete(v8);
  }
}


// ==================== 0x14000c308: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x14000c4d0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x14000c4e4: ?Done@CommandLineInterface@@QEAAXXZ ====================
void __fastcall CommandLineInterface::Done(CommandLineInterface *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 65) == 0 && *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
  {
    CommandLineInterface::Usage(this);
    __debugbreak();
  }
}


// ==================== 0x14000c52c: ?EndsWithCaseInsensitive@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z ====================
char __fastcall EndsWithCaseInsensitive(
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r15
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rcx
  __int64 v8; // rbp
  wint_t v9; // bx

  v2 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a1 + 2) >= v2 )
  {
    v5 = 0;
    if ( v2 == 0 )
      return 1;
    while ( 1 )
    {
      v6 = a1;
      if ( *((_QWORD *)a1 + 3) > 7u )
        v6 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
      v7 = a2;
      v8 = *((_QWORD *)a1 + 2) + v5 - v2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
      v9 = towupper(*((_WORD *)v7 + v5));
      if ( towupper(*((_WORD *)v6 + v8)) != v9 )
        break;
      v2 = *((_QWORD *)a2 + 2);
      if ( ++v5 >= v2 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x14000c5dc: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x14000c6bc: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x14000c788: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x14000c7c0: ?FatalMessage@CommandLineInterface@@QEAAXK@Z ====================
void __fastcall __noreturn CommandLineInterface::FatalMessage(CommandLineInterface *this, unsigned int a2)
{
  FILE *v4; // rax

  v4 = o___acrt_iob_func_0(2u);
  CommandLineInterface::PrintMessage(this, a2, v4);
  exit(1);
}


// ==================== 0x14000c800: ?FindCommand@@YAPEBUCommand@@PEBG@Z ====================
wchar_t **__fastcall FindCommand(char *a1)
{
  wchar_t **v2; // rdx
  wchar_t **result; // rax
  wchar_t *v4; // r8
  int v5; // r10d
  int v6; // ecx

  v2 = &off_140019140;
  result = nullptr;
  do
  {
    v4 = *v2;
    do
    {
      v5 = *(wchar_t *)((char *)v4 + a1 - (char *)*v2);
      v6 = *v4 - v5;
      if ( v6 != 0 )
        break;
      ++v4;
    }
    while ( v5 != 0 );
    if ( v6 == 0 )
      break;
    v2 += 4;
  }
  while ( v2 != (wchar_t **)&off_140019340 );
  if ( v2 != (wchar_t **)&off_140019340 )
    return v2;
  return result;
}


// ==================== 0x14000c874: ?FindInPath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall FindInPath(__int64 a1, LPCWSTR lpFileName)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  unsigned __int16 v6; // r8
  WCHAR *v7; // rax
  const WCHAR *v8; // rcx
  DWORD v9; // eax
  unsigned __int16 v10; // r8
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  DWORD LastError; // eax
  unsigned int v14; // r8d
  _WORD *v15; // rax
  unsigned int lpBuffer; // [rsp+28h] [rbp-39h]
  _BYTE v18[32]; // [rsp+50h] [rbp-11h] BYREF
  LPCWSTR lpPath[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = wil::GetEnvironmentVariableW<std::wstring,128>(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
         (__int64)L"PATH");
  v5 = std::wstring::append(v4, L";.");
  *(_OWORD *)lpPath = 0;
  v20 = 0u;
  *(_OWORD *)lpPath = *(_OWORD *)v5;
  v20 = *((_OWORD *)v5 + 1);
  *((_QWORD *)v5 + 2) = 0;
  *((_QWORD *)v5 + 3) = 7;
  *(_WORD *)v5 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a1,
    0x80u,
    v6);
  while ( 1 )
  {
    v7 = (WCHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) > 7u )
      v7 = *(WCHAR **)a1;
    v8 = (const WCHAR *)lpPath;
    if ( *((_QWORD *)&v20 + 1) > 7u )
      v8 = lpPath[0];
    v9 = SearchPathW(v8, lpFileName, L".exe", *(_DWORD *)(a1 + 16), v7, nullptr);
    if ( v9 == 0 )
      break;
    v11 = v9;
    v12 = *(_QWORD *)(a1 + 16);
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a1,
      v9,
      v10);
    if ( v11 < v12 )
      goto LABEL_13;
  }
  LastError = GetLastError();
  if ( LastError != 2 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x181, v14, (const char *)LastError, lpBuffer);
  v15 = (_WORD *)a1;
  if ( *(_QWORD *)(a1 + 24) > 7u )
    v15 = *(_WORD **)a1;
  *(_QWORD *)(a1 + 16) = 0;
  *v15 = 0;
LABEL_13:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPath);
  return a1;
}


// ==================== 0x14000c9f0: ?FindInPath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$initializer_list@PEBG@2@@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall FindInPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        LPCWSTR **a2)
{
  LPCWSTR *v3; // rdi
  LPCWSTR *v4; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  unsigned int v7[16]; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v3 = *a2;
  v4 = a2[1];
  while ( v3 != v4 )
  {
    v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)FindInPath((__int64)v7, *v3);
    std::wstring::operator=(this, v5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    if ( *((_QWORD *)this + 2) != 0 )
      break;
    ++v3;
  }
  return this;
}


// ==================== 0x14000ca84: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x14000cd10: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x14000cd90: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x14000cdb8: ?GetConfig@CommandLineInterface@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@PEBG1@Z ====================
LPCWSTR *__fastcall CommandLineInterface::GetConfig(
        CommandLineInterface *this,
        LPCWSTR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        char a5)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  LPCWSTR *v11; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]

  v11 = a2;
  if ( a4 == 0 )
    goto LABEL_5;
  wil::TryGetEnvironmentVariableW<std::wstring,128>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    a4);
  if ( (_QWORD)v13 == 0 )
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
LABEL_5:
    v11 = (LPCWSTR *)&a5;
    CommandLineInterface::WithConfig<<lambda_e639b3e908fe22291f6c56ab1b4b7b16>>(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
      a3,
      &v11);
    return a2;
  }
  v8 = v13;
  *(_QWORD *)&v13 = 0;
  v9 = v12;
  *((_QWORD *)&v13 + 1) = 7;
  LOWORD(v12) = 0;
  *(_OWORD *)a2 = v9;
  *((_OWORD *)a2 + 1) = v8;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
  return a2;
}


// ==================== 0x14000ce68: ?GetConfigFileName@CommandLineInterface@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
// Hidden C++ exception states: #wind=2
const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommandLineInterface::GetConfigFileName(
        CommandLineInterface *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  _QWORD v5[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v7[2]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v8; // [rsp+A8h] [rbp+37h]

  if ( *((_QWORD *)this + 6) != 0 )
    return (CommandLineInterface *)((char *)this + 32);
  wil::GetEnvironmentVariableW<std::wstring,128>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    (__int64)L"USERPROFILE");
  if ( v8 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  std::wstring::wstring(v6, v8, L"\\", 1);
  v3 = std::wstring::append(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
         L".hvcconfig");
  qmemcpy(v5, v3, sizeof(v5));
  *((_QWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 3) = 7;
  *(_WORD *)v3 = 0;
  v2 = (CommandLineInterface *)((char *)this + 32);
  std::wstring::operator=(
    v2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return v2;
}


// ==================== 0x14000cfa0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x14000d120: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x14000d164: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_14001A648;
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


// ==================== 0x14000d438: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x14000d4b0: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x14000d514: ?GetOpt@CommandLineInterface@@QEAAHXZ ====================
__int64 __fastcall CommandLineInterface::GetOpt(CommandLineInterface *this)
{
  __int64 result; // rax
  __int64 v3; // rax
  unsigned __int16 *v4; // r8
  __int64 v5; // rdx
  gsl::details *v6; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int16 **v9; // rdx
  int v10; // ecx

  if ( *((_BYTE *)this + 65) != 0 )
    return 0xFFFFFFFFLL;
  v3 = *((_QWORD *)this + 3);
  v4 = (unsigned __int16 *)&Src;
  v5 = *(_QWORD *)this;
  v6 = *((gsl::details **)this + 1);
  v7 = *(_QWORD *)(v3 + 24);
  if ( *(_QWORD *)v7 != 0 )
    v4 = *(unsigned __int16 **)v7;
  v8 = v5 - 1;
  if ( (unsigned __int64)v6 < v8
    || (v6 = (gsl::details *)((char *)v6 - v8)) == (gsl::details *)-1LL
    || (v9 = (unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v8), v6 == nullptr) )
  {
    gsl::details::terminate(v6);
    JUMPOUT(0x14000D5A8LL);
  }
  result = wgetopt_long((int)v6, v9, v4, *(_QWORD *)(v7 + 8), 0);
  if ( (_DWORD)result == 58 || (_DWORD)result == 63 )
  {
    CommandLineInterface::Usage(this);
    __debugbreak();
  }
  if ( (int)result < 0 )
  {
    v10 = optind - 1;
    *((_BYTE *)this + 65) = 1;
    *(_QWORD *)this += v10;
  }
  return result;
}


// ==================== 0x14000d5b0: ?GetPrivateProfileStringW@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG000@Z ====================
// Hidden C++ exception states: #wind=1
DWORD *__fastcall GetPrivateProfileStringW(
        DWORD *this,
        LPCWSTR lpAppName,
        LPCWSTR lpKeyName,
        LPCWSTR lpDefault,
        LPCWSTR lpFileName)
{
  WCHAR *v9; // r9
  DWORD PrivateProfileStringW; // eax
  unsigned __int16 v11; // r8
  __int64 v12; // rcx

  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this,
    0x40u,
    (unsigned __int16)lpKeyName);
  while ( 1 )
  {
    v9 = (WCHAR *)this;
    if ( *((_QWORD *)this + 3) > 7u )
      v9 = *(WCHAR **)this;
    PrivateProfileStringW = GetPrivateProfileStringW(lpAppName, lpKeyName, lpDefault, v9, *(this + 4), lpFileName);
    v12 = *((_QWORD *)this + 2);
    if ( PrivateProfileStringW != v12 - 1 )
      break;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this,
      2 * v12,
      v11);
  }
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this,
    PrivateProfileStringW,
    v11);
  return this;
}


// ==================== 0x14000d66c: ?GetSerialPortPipeName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@I@Z ====================
// Hidden C++ exception states: #wind=11
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GetSerialPortPipeName(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        UUID *Uuid,
        unsigned int a3)
{
  __int16 v3; // bx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v9; // bx
  unsigned __int64 v10; // rcx
  __int128 *p_Src; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, BSTR, _QWORD, VARIANTARG *); // r14
  BSTR v16; // rax
  void *v17; // rdx
  unsigned int v18; // r8d
  const char *v19; // r9
  OLECHAR *v20; // rsi
  int v21; // eax
  HRESULT LBound; // eax
  HRESULT UBound; // eax
  HRESULT v24; // eax
  unsigned int v26; // eax
  unsigned int v27; // r8d
  unsigned int v28; // [rsp+28h] [rbp-89h]
  void *ppvData; // [rsp+70h] [rbp-41h] BYREF
  SAFEARRAY *psa; // [rsp+78h] [rbp-39h]
  VARIANTARG pvarg; // [rsp+80h] [rbp-31h] BYREF
  int v32; // [rsp+98h] [rbp-19h] BYREF
  LONG plLbound; // [rsp+9Ch] [rbp-15h] BYREF
  LONG plUbound; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD *v36; // [rsp+B0h] [rbp-1h] BYREF
  __int128 Src; // [rsp+B8h] [rbp+7h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp+17h]
  unsigned __int64 v39; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = a3;
  if ( a3 - 1 > 3 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x469, a3, (const char *)0x57, v28);
  Src = 0;
  v38 = 0;
  v39 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    L"SELECT Connection FROM Msvm_SerialPortSettingData WHERE InstanceId = \"Microsoft:",
    0x50u);
  v6 = *(const unsigned __int16 **)UuidToStringW((RPC_WSTR *)&ppvData, Uuid);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    v6);
  if ( ppvData != nullptr )
    CloseRpcString((unsigned __int16 *)ppvData);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    L"\\\\8E3A359F-559A-4B6A-98A9-1690A6100ED7\\\\");
  v9 = v3 + 47;
  v10 = v38;
  if ( v38 >= v39 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)&Src,
      v7,
      v8,
      v9);
  }
  else
  {
    ++v38;
    p_Src = &Src;
    if ( v39 > 7 )
      p_Src = (__int128 *)Src;
    *((_WORD *)p_Src + v10) = v9;
    *((_WORD *)p_Src + v10 + 1) = 0;
  }
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    L"\"");
  v36 = nullptr;
  VmmsQuery(&v36, &Src);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v32 = 0;
  v35 = 0;
  v12 = *v36;
  v35 = 0;
  v13 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64 *))(v12 + 32))(v36, 0xFFFFFFFFLL, 1, &v35);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x478,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v13,
      (int)&v32);
  if ( v32 == 1 )
  {
    VariantInit(&pvarg);
    v14 = v35;
    v15 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)v35 + 32LL);
    v16 = SysAllocString(L"Connection");
    v20 = v16;
    ppvData = v16;
    if ( v16 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v17, v18, v19);
    v21 = v15(v14, v16, 0, &pvarg);
    if ( v21 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x47C,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v21,
        0);
    SysFreeString(v20);
    if ( pvarg.vt != 8200 )
    {
      v26 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x47F, v27, (const char *)v26, 0);
    }
    psa = pvarg.parray;
    plLbound = 0;
    plUbound = 0;
    LBound = SafeArrayGetLBound(pvarg.parray, 1u, &plLbound);
    if ( LBound < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x484,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)LBound,
        0);
    UBound = SafeArrayGetUBound(psa, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x485,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)UBound,
        0);
    if ( plUbound == plLbound )
    {
      ppvData = nullptr;
      v24 = SafeArrayAccessData(psa, &ppvData);
      if ( v24 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x489,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)(unsigned int)v24,
          0);
      std::wstring::operator=(this, *(const unsigned __int16 *const *)ppvData);
      SafeArrayUnaccessData(psa);
    }
    VariantClear(&pvarg);
  }
  if ( v35 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  if ( v36 != nullptr )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v36 + 16LL))(v36, *v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
  return this;
}


// ==================== 0x14000da3c: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x14000db34: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x14000dc00: ?GetUniqueVmIdByName@@YA?AU_GUID@@AEAVCommandLineInterface@@PEBG_N@Z ====================
_GUID *__fastcall GetUniqueVmIdByName(
        _GUID *__return_ptr retstr,
        CommandLineInterface *a2,
        unsigned __int16 *a3,
        unsigned __int8 a4)
{
  int v5; // esi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v5 = a4;
  v8 = 0;
  v9 = 0;
  GetVmIdsFromName((std::vector<_GUID, class std::allocator<_GUID>> *)&v8, a3);
  if ( (_QWORD)v8 == *((_QWORD *)&v8 + 1) )
    CommandLineInterface::FatalMessage(a2, v5 + 9100);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 4) > 1 )
    CommandLineInterface::FatalMessage(a2, 0x238Eu);
  *retstr = *(_GUID *)v8;
  std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v8);
  return retstr;
}


// ==================== 0x14000dcbc: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x14000de60: ?GetVmIPsById@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBU_GUID@@_N1@Z ====================
// Hidden C++ exception states: #wind=11
std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *__fastcall GetVmIPsById(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        UUID *Uuid,
        char a3,
        char a4)
{
  const unsigned __int16 *v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, unsigned __int16 *, _QWORD, VARIANTARG *); // r15
  unsigned __int16 *v14; // rax
  void *v15; // rdx
  unsigned int v16; // r8d
  const char *v17; // r9
  OLECHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  HRESULT LBound; // eax
  HRESULT UBound; // eax
  HRESULT v23; // eax
  wil::details::in1diag3 *v24; // rcx
  int v25; // eax
  unsigned __int16 **v26; // rbx
  char *v27; // r15
  unsigned __int16 *v28; // r14
  wchar_t *v29; // rax
  char v30; // dl
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // rax
  unsigned __int64 v32; // r8
  unsigned int v34; // eax
  unsigned int v35; // r8d
  SAFEARRAY *psa; // [rsp+70h] [rbp-51h]
  void *ppvData; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int16 *v38; // [rsp+80h] [rbp-41h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-39h] BYREF
  int v40; // [rsp+A0h] [rbp-21h] BYREF
  LONG plUbound; // [rsp+A4h] [rbp-1Dh] BYREF
  LONG plLbound; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-11h] BYREF
  __int64 *v44; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v45[4]; // [rsp+C0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  memset(v45, 0, sizeof(v45));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    L"SELECT IpAddresses FROM Msvm_GuestNetworkAdapterConfiguration WHERE InstanceId LIKE \"Microsoft:GuestNetwork\\\\",
    0x6Du);
  v8 = *(const unsigned __int16 **)UuidToStringW((RPC_WSTR *)&ppvData, Uuid);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    v8);
  if ( ppvData != nullptr )
    CloseRpcString((unsigned __int16 *)ppvData);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    L"\\\\%\"");
  v44 = nullptr;
  VmmsQuery(&v44, v45);
  *(_OWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v9 = 1;
  while ( 1 )
  {
    v40 = 0;
    v43 = 0;
    v10 = *v44;
    v43 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v10 + 32))(v44, 0xFFFFFFFFLL, 1, &v43);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x439,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v11,
        (int)&v40);
    if ( v40 != 1 )
      break;
    VariantInit(&pvarg);
    v12 = v43;
    v13 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, VARIANTARG *))(*(_QWORD *)v43 + 32LL);
    v14 = SysAllocString(L"IpAddresses");
    v18 = v14;
    v38 = v14;
    v19 = v9 | 2;
    if ( v14 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v15, v16, v17);
    v20 = v13(v12, v14, 0, &pvarg);
    if ( v20 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x440,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v20,
        0);
    v9 = v19 & 0xFFFFFFFD;
    SysFreeString(v18);
    if ( pvarg.vt != 8200 )
    {
      v34 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x443, v35, (const char *)v34, 0);
    }
    psa = pvarg.parray;
    plLbound = 0;
    plUbound = 0;
    LBound = SafeArrayGetLBound(pvarg.parray, 1u, &plLbound);
    if ( LBound < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x448,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)LBound,
        0);
    UBound = SafeArrayGetUBound(psa, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x449,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)UBound,
        0);
    ppvData = nullptr;
    v23 = SafeArrayAccessData(psa, &ppvData);
    v24 = retaddr;
    if ( v23 < 0 )
      goto LABEL_36;
    v25 = plUbound - plLbound + 1;
    if ( v25 == -1 || (v26 = (unsigned __int16 **)ppvData, ppvData == nullptr) && plUbound - plLbound != -1 )
    {
      gsl::details::terminate((gsl::details *)v25);
LABEL_36:
      wil::details::in1diag3::_Throw_Hr(
        v24,
        (void *)0x44B,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v23,
        0);
    }
    v27 = (char *)ppvData + 8 * v25;
    if ( ppvData != v27 )
    {
      do
      {
        v28 = *v26;
        v38 = v28;
        v29 = wcschr(v28, 0x2Eu);
        v30 = a3;
        if ( v29 == nullptr )
          v30 = a4;
        if ( v30 != 0 )
        {
          v31 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          if ( v31 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                      + 2) )
          {
            std::vector<std::wstring>::_Emplace_reallocate<unsigned short * &>(
              this,
              *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)this
              + 1),
              (const unsigned __int16 **)&v38);
          }
          else
          {
            *(_OWORD *)v31 = 0;
            *((_QWORD *)v31 + 2) = 0;
            *((_QWORD *)v31 + 3) = 0;
            v32 = -1;
            do
              ++v32;
            while ( v28[v32] != 0 );
            std::wstring::_Construct<1,unsigned short const *>(v31, v28, v32);
            *((_QWORD *)this + 1) += 32LL;
          }
        }
        ++v26;
      }
      while ( v26 != (unsigned __int16 **)v27 );
    }
    SafeArrayUnaccessData(psa);
    VariantClear(&pvarg);
    if ( v43 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v43 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  if ( v44 != nullptr )
    (*(void (__fastcall **)(__int64 *))(*v44 + 16))(v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  return this;
}


// ==================== 0x14000e284: ?GetVmId@@YA?AU_GUID@@PEAUIWbemClassObject@@@Z ====================
// Hidden C++ exception states: #wind=2
_GUID *__fastcall GetVmId(_GUID *__return_ptr retstr, IWbemClassObject *a2)
{
  HRESULT (__stdcall *Get)(IWbemClassObject *, LPCWSTR, int, VARIANT *, CIMTYPE *, int *); // rbp
  BSTR v5; // rax
  void *v6; // rdx
  unsigned int v7; // r8d
  const char *v8; // r9
  OLECHAR *v9; // rbx
  int v10; // eax
  unsigned int v11; // r8d
  VARIANTARG pvarg; // [rsp+58h] [rbp-40h] BYREF
  UUID Uuid; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  VariantInit(&pvarg);
  Uuid = 0;
  Get = a2->lpVtbl->Get;
  v5 = SysAllocString(L"Name");
  v9 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v6, v7, v8);
  v10 = ((__int64 (__fastcall *)(IWbemClassObject *, BSTR, _QWORD, VARIANTARG *))Get)(a2, v5, 0, &pvarg);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x362,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v10,
      0);
  SysFreeString(v9);
  if ( pvarg.vt != 8 || UuidFromStringW(pvarg.bstrVal, &Uuid) != 0 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x365, v11, (const char *)0x57, 0);
  *retstr = Uuid;
  VariantClear(&pvarg);
  return retstr;
}


// ==================== 0x14000e3f4: ?GetVmIdsFromName@@YA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEBG_N@Z ====================
// Hidden C++ exception states: #wind=9
std::vector<_GUID, class std::allocator<_GUID>> *__fastcall GetVmIdsFromName(
        _GUID **this,
        unsigned __int16 *Src,
        char a3)
{
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  _GUID v10; // xmm0
  _GUID *v11; // rdx
  _GUID v13; // [rsp+40h] [rbp-41h] BYREF
  __m128i v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  std::vector<_GUID, class std::allocator<_GUID>> *v16; // [rsp+68h] [rbp-19h]
  _GUID v17; // [rsp+70h] [rbp-11h] BYREF
  IWbemClassObject *v18; // [rsp+80h] [rbp-1h] BYREF
  int v19; // [rsp+88h] [rbp+7h] BYREF
  _QWORD *v20; // [rsp+90h] [rbp+Fh] BYREF
  _QWORD v21[4]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v15 = -2;
  v16 = (std::vector<_GUID, class std::allocator<_GUID>> *)this;
  memset(v21, 0, sizeof(v21));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"SELECT * FROM Msvm_ComputerSystem WHERE Name=\"",
    0x2Eu);
  v13 = 0;
  v14 = 0;
  v6 = -1;
  do
    ++v6;
  while ( Src[v6] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13,
    Src,
    v6);
  AppendQuotedForWQL(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"\" OR ElementName=\"");
  v13 = 0;
  v14 = 0;
  v7 = -1;
  do
    ++v7;
  while ( Src[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13,
    Src,
    v7);
  AppendQuotedForWQL(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"\" AND InstallDate != NULL");
  v20 = nullptr;
  VmmsQuery(&v20, v21);
  *(_OWORD *)this = 0;
  *this = nullptr;
  *(this + 1) = nullptr;
  *(this + 2) = nullptr;
  while ( 1 )
  {
    v19 = 0;
    v18 = nullptr;
    v8 = *v20;
    v18 = nullptr;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, IWbemClassObject **))(v8 + 32))(
           v20,
           0xFFFFFFFFLL,
           1,
           &v18);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x37B,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v9,
        (int)&v19);
    if ( v19 != 1 )
      break;
    if ( a3 == 0 || GetVmState(v18) == 2 )
    {
      v10 = *GetVmId(&v13, v18);
      v17 = v10;
      v11 = *(this + 1);
      if ( v11 == *(this + 2) )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID>(
          (std::vector<_GUID, class std::allocator<_GUID>> *)this,
          v11,
          (__m128i *)&v17);
      }
      else
      {
        *v11 = v10;
        ++*(this + 1);
      }
      if ( v18 != nullptr )
        ((void (__fastcall *)(IWbemClassObject *))v18->lpVtbl->Release)(v18);
    }
    else if ( v18 != nullptr )
    {
      ((void (__fastcall *)(IWbemClassObject *))v18->lpVtbl->Release)(v18);
    }
  }
  if ( v18 != nullptr )
    ((void (__fastcall *)(IWbemClassObject *))v18->lpVtbl->Release)(v18);
  if ( v20 != nullptr )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v20 + 16LL))(v20, *v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  return (std::vector<_GUID, class std::allocator<_GUID>> *)this;
}


// ==================== 0x14000e660: ?GetVmList@@YA?AV?$vector@UVirtualMachine@@V?$allocator@UVirtualMachine@@@std@@@std@@XZ ====================
// Hidden C++ exception states: #wind=12
std::vector<VirtualMachine, class std::allocator<VirtualMachine>> *__fastcall GetVmList(
        std::vector<VirtualMachine, class std::allocator<VirtualMachine>> *this)
{
  unsigned int v2; // esi
  __int64 v3; // rax
  int v4; // eax
  IWbemClassObject *v5; // rbx
  HRESULT (__stdcall *Get)(IWbemClassObject *, LPCWSTR, int, VARIANT *, CIMTYPE *, int *); // r15
  BSTR v7; // rax
  void *v8; // rdx
  unsigned int v9; // r8d
  const char *v10; // r9
  OLECHAR *v11; // r14
  int v12; // esi
  int v13; // eax
  unsigned __int64 v14; // r8
  __int128 v15; // xmm6
  VmState VmState; // eax
  __int64 v17; // rdx
  _WORD v19[12]; // [rsp+48h] [rbp-89h] BYREF
  __int128 v20; // [rsp+60h] [rbp-71h]
  __int128 v21; // [rsp+70h] [rbp-61h]
  VmState v22; // [rsp+80h] [rbp-51h]
  int v23; // [rsp+84h] [rbp-4Dh]
  __int64 v24; // [rsp+88h] [rbp-49h]
  std::vector<VirtualMachine, class std::allocator<VirtualMachine>> *v25; // [rsp+90h] [rbp-41h]
  BSTR v26; // [rsp+98h] [rbp-39h]
  _GUID v27; // [rsp+A0h] [rbp-31h] BYREF
  _WORD pvarg[16]; // [rsp+B0h] [rbp-21h] BYREF
  IWbemClassObject *v29; // [rsp+D0h] [rbp-1h] BYREF
  int v30; // [rsp+D8h] [rbp+7h] BYREF
  __int64 *v31; // [rsp+E0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v24 = -2;
  v25 = this;
  *(_OWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = 1;
  v31 = nullptr;
  memset(pvarg, 0, sizeof(pvarg));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pvarg,
    L"SELECT Name, ElementName, EnabledState FROM Msvm_ComputerSystem WHERE InstallDate != NULL",
    0x59u);
  VmmsQuery(&v31, pvarg);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pvarg);
  while ( 1 )
  {
    v30 = 0;
    v29 = nullptr;
    v3 = *v31;
    v29 = nullptr;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IWbemClassObject **))(v3 + 32))(
           v31,
           0xFFFFFFFFLL,
           1,
           &v29);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x39C,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v4,
        (int)&v30);
    if ( v30 != 1 )
      break;
    VariantInit((VARIANTARG *)pvarg);
    v5 = v29;
    Get = v29->lpVtbl->Get;
    v7 = SysAllocString(L"ElementName");
    v11 = v7;
    v26 = v7;
    v12 = v2 | 2;
    if ( v7 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v8, v9, v10);
    v13 = ((__int64 (__fastcall *)(IWbemClassObject *, BSTR, _QWORD, _WORD *))Get)(v5, v7, 0, pvarg);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3A3,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v13,
        0);
    v2 = v12 & 0xFFFFFFFD;
    SysFreeString(v11);
    if ( pvarg[0] != 8 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3A4,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)0x8000FFFFLL,
        0);
    *(_OWORD *)&v19[4] = 0;
    v20 = 0u;
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)(*(_QWORD *)&pvarg[4] + 2 * v14) != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19[4],
      *(const unsigned __int16 *const *)&pvarg[4],
      v14);
    v15 = (__int128)*GetVmId(&v27, v29);
    v21 = v15;
    VmState = GetVmState(v29);
    v22 = VmState;
    v23 = 0;
    v17 = *((_QWORD *)this + 1);
    if ( v17 == *((_QWORD *)this + 2) )
    {
      std::vector<VirtualMachine>::_Emplace_reallocate<VirtualMachine>(
        this,
        (VirtualMachine *const)v17,
        (VirtualMachine *)&v19[4]);
    }
    else
    {
      *(_OWORD *)v17 = *(_OWORD *)&v19[4];
      *(_OWORD *)(v17 + 16) = v20;
      *(_QWORD *)&v20 = 0;
      *((_QWORD *)&v20 + 1) = 7;
      v19[4] = 0;
      *(__int128 *)(v17 + 32) = v15;
      *(_DWORD *)(v17 + 48) = VmState;
      *((_QWORD *)this + 1) += 56LL;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19[4]);
    VariantClear((VARIANTARG *)pvarg);
    if ( v29 != nullptr )
      ((void (__fastcall *)(IWbemClassObject *))v29->lpVtbl->Release)(v29);
  }
  if ( v29 != nullptr )
    ((void (__fastcall *)(IWbemClassObject *))v29->lpVtbl->Release)(v29);
  if ( v31 != nullptr )
    (*(void (__fastcall **)(__int64 *))(*v31 + 16))(v31);
  return this;
}


// ==================== 0x14000e964: ?GetVmPath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=4
unsigned __int16 *__fastcall GetVmPath(unsigned __int16 *a1, UUID *a2)
{
  const unsigned __int16 *const *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  OLECHAR **v8; // rax
  const OLECHAR *v9; // rcx
  BSTR v10; // rax
  void *v11; // rdx
  unsigned int v12; // r8d
  const char *v13; // r9
  RPC_WSTR StringUuid[3]; // [rsp+28h] [rbp-48h] BYREF
  OLECHAR *psz[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-20h]
  unsigned __int64 v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  StringUuid[1] = (RPC_WSTR)-2LL;
  StringUuid[2] = a1;
  *(_OWORD *)psz = 0;
  v17 = 0;
  v18 = 7;
  LOWORD(psz[0]) = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz,
    L"Msvm_ComputerSystem.CreationClassName=\"Msvm_ComputerSystem\",Name=\"");
  v4 = (const unsigned __int16 *const *)UuidToStringW(StringUuid, a2);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz,
    *v4);
  if ( StringUuid[0] != nullptr )
    CloseRpcString(StringUuid[0]);
  v7 = v17;
  if ( v17 >= v18 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(psz, v5, v6, 0x22u);
  }
  else
  {
    ++v17;
    v8 = psz;
    if ( v18 > 7 )
      v8 = (OLECHAR **)psz[0];
    *(_DWORD *)((char *)v8 + 2 * v7) = 34;
  }
  v9 = (const OLECHAR *)psz;
  if ( v18 > 7 )
    v9 = psz[0];
  *(_QWORD *)a1 = 0;
  v10 = SysAllocString(v9);
  *(_QWORD *)a1 = v10;
  if ( v10 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v11, v12, v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
  return a1;
}


// ==================== 0x14000ea8c: ?GetVmState@@YA?AW4VmState@@AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall GetVmState(_GUID *Uuid)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int128 *p_Src; // rax
  __int64 v7; // rax
  VmState VmState; // ebx
  int v9; // eax
  RPC_WSTR StringUuid[2]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+40h] [rbp-40h] BYREF
  IWbemClassObject *v13; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 Src; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-18h]
  unsigned __int64 v17; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  StringUuid[1] = (RPC_WSTR)-2LL;
  Src = 0;
  v16 = 0;
  v17 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    L"SELECT EnabledState FROM Msvm_ComputerSystem WHERE Name=\"",
    0x39u);
  v2 = *(const unsigned __int16 **)UuidToStringW(StringUuid, Uuid);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src,
    v2);
  if ( StringUuid[0] != nullptr )
    CloseRpcString(StringUuid[0]);
  v5 = v16;
  if ( v16 >= v17 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)&Src,
      v3,
      v4,
      0x22u);
  }
  else
  {
    ++v16;
    p_Src = &Src;
    if ( v17 > 7 )
      p_Src = (__int128 *)Src;
    *(_DWORD *)((char *)p_Src + 2 * v5) = 34;
  }
  v14 = nullptr;
  VmmsQuery(&v14, &Src);
  v12 = 0;
  v13 = nullptr;
  v7 = *v14;
  v13 = nullptr;
  VmState = -1;
  v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, IWbemClassObject **))(v7 + 32))(
         v14,
         0xFFFFFFFFLL,
         1,
         &v13);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x33B,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v9,
      (int)&v12);
  if ( v12 == 1 )
  {
    VmState = GetVmState(v13);
    if ( v13 != nullptr )
      ((void (__fastcall *)(IWbemClassObject *, struct IWbemClassObjectVtbl *))v13->lpVtbl->Release)(v13, v13->lpVtbl);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
  else
  {
    if ( v13 != nullptr )
      ((void (__fastcall *)(IWbemClassObject *))v13->lpVtbl->Release)(v13);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 16LL))(v14, *v14);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
  return (unsigned int)VmState;
}


// ==================== 0x14000ec48: ?GetVmState@@YA?AW4VmState@@PEAUIWbemClassObject@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GetVmState(IWbemClassObject *a1)
{
  HRESULT (__stdcall *Get)(IWbemClassObject *, LPCWSTR, int, VARIANT *, CIMTYPE *, int *); // rsi
  BSTR v3; // rax
  void *v4; // rdx
  unsigned int v5; // r8d
  const char *v6; // r9
  OLECHAR *v7; // rbx
  int v8; // eax
  unsigned int Lo; // ebx
  VARIANTARG pvarg; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  VariantInit(&pvarg);
  Get = a1->lpVtbl->Get;
  v3 = SysAllocString(L"EnabledState");
  v7 = v3;
  if ( v3 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v4, v5, v6);
  v8 = ((__int64 (__fastcall *)(IWbemClassObject *, BSTR, _QWORD, VARIANTARG *))Get)(a1, v3, 0, &pvarg);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x32B,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v8,
      0);
  SysFreeString(v7);
  if ( pvarg.vt != 3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x32C,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)0x8000FFFFLL,
      0);
  Lo = pvarg.cyVal.Lo;
  VariantClear(&pvarg);
  return Lo;
}


// ==================== 0x14000ed8c: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x14000ef5c: ?IsVmWaitingForVtl0Start@@YA_NAEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=15
bool __fastcall IsVmWaitingForVtl0Start(_GUID *a1)
{
  unsigned int v2; // edi
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  int v7; // eax
  BSTR v8; // rbx
  __int64 (__fastcall *v9)(BSTR, BSTR, _QWORD, VARIANTARG *); // r14
  BSTR v10; // rax
  void *v11; // rdx
  unsigned int v12; // r8d
  const char *v13; // r9
  OLECHAR *v14; // rsi
  int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  BSTR v18; // rbx
  __int64 (__fastcall *v19)(BSTR, BSTR, _QWORD, VARIANTARG *); // r14
  BSTR v20; // rax
  void *v21; // rdx
  unsigned int v22; // r8d
  const char *v23; // r9
  OLECHAR *v24; // rsi
  int v25; // edi
  int v26; // eax
  BSTR v27; // rbx
  __int64 (__fastcall *v28)(BSTR, BSTR, _QWORD, _WORD *); // r14
  BSTR v29; // rax
  void *v30; // rdx
  unsigned int v31; // r8d
  const char *v32; // r9
  OLECHAR *v33; // rsi
  int v34; // eax
  bool v35; // bl
  BSTR bstrString; // [rsp+60h] [rbp-51h] BYREF
  int v38; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-41h] BYREF
  _WORD v40[16]; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int16 *Src[2]; // [rsp+98h] [rbp-19h] BYREF
  __m128i v42; // [rsp+A8h] [rbp-9h]
  VARIANTARG v43; // [rsp+B8h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+D0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 0;
  *(_OWORD *)Src = 0;
  v42 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    L"ASSOCIATORS OF {",
    0x10u);
  v3 = *(const unsigned __int16 **)GetVmPath((unsigned __int16 *)&bstrString, a1);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    v3);
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    L"} WHERE AssocClass = Msvm_OwningJobElement ResultClass = Msvm_ConcreteJob");
  v39 = nullptr;
  v4 = (const unsigned __int16 *)Src;
  if ( v42.m128i_i64[1] > 7uLL )
    v4 = Src[0];
  memset(v40, 0, sizeof(v40));
  v5 = -1;
  do
    ++v5;
  while ( v4[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40,
    v4,
    v5);
  VmmsQuery(&v39, v40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  while ( 1 )
  {
    v38 = 0;
    bstrString = nullptr;
    v6 = *v39;
    bstrString = nullptr;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, BSTR *))(v6 + 32))(v39, 0xFFFFFFFFLL, 1, &bstrString);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4A6,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v7,
        (int)&v38);
    if ( v38 != 1 )
      break;
    VariantInit(&pvarg);
    v8 = bstrString;
    v9 = *(__int64 (__fastcall **)(BSTR, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)bstrString + 32LL);
    v10 = SysAllocString(L"JobType");
    v14 = v10;
    v15 = v2 | 1;
    if ( v10 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v11, v12, v13);
    v16 = v9(v8, v10, 0, &pvarg);
    if ( v16 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4AD,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v16,
        0);
    v17 = v15 & 0xFFFFFFFE;
    SysFreeString(v14);
    if ( pvarg.vt != 3 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4AE,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)0x8000FFFFLL,
        0);
    VariantInit(&v43);
    v18 = bstrString;
    v19 = *(__int64 (__fastcall **)(BSTR, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)bstrString + 32LL);
    v20 = SysAllocString(L"JobState");
    v24 = v20;
    v25 = v17 | 2;
    if ( v20 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v21, v22, v23);
    v26 = v19(v18, v20, 0, &v43);
    if ( v26 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4B1,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v26,
        0);
    v2 = v25 & 0xFFFFFFFD;
    SysFreeString(v24);
    if ( v43.vt != 3 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4B2,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)0x8000FFFFLL,
        0);
    if ( pvarg.lVal == 12 && v43.lVal == 4 )
    {
      VariantInit((VARIANTARG *)v40);
      v27 = bstrString;
      v28 = *(__int64 (__fastcall **)(BSTR, BSTR, _QWORD, _WORD *))(*(_QWORD *)bstrString + 32LL);
      v29 = SysAllocString(L"PercentComplete");
      v33 = v29;
      if ( v29 == nullptr )
        wil::details::in1diag3::_Throw_NullAlloc(retaddr, v30, v31, v32);
      v34 = v28(v27, v29, 0, v40);
      if ( v34 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4BA,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)(unsigned int)v34,
          0);
      SysFreeString(v33);
      if ( v40[0] != 3 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4BB,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)0x8000FFFFLL,
          0);
      v35 = *(_DWORD *)&v40[4] >= 95;
      VariantClear((VARIANTARG *)v40);
      VariantClear(&v43);
      VariantClear(&pvarg);
      if ( bstrString != nullptr )
        (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 16LL))(bstrString);
      if ( v39 != nullptr )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v39 + 16LL))(v39, *v39);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
      return v35;
    }
    VariantClear(&v43);
    VariantClear(&pvarg);
    if ( bstrString != nullptr )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 16LL))(bstrString);
  }
  if ( bstrString != nullptr )
    (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 16LL))(bstrString);
  if ( v39 != nullptr )
    (*(void (__fastcall **)(_QWORD *))(*v39 + 16LL))(v39);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  return false;
}


// ==================== 0x14000f438: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x14000f57c: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  wil::details *v24; // [rsp+30h] [rbp-58h]
  int v26; // [rsp+98h] [rbp+10h]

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


// ==================== 0x14000f89c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x14000f938: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x14000fa40: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h]
  char v7; // [rsp+38h] [rbp-38h]
  char v8; // [rsp+39h] [rbp-37h]
  __int16 v9; // [rsp+3Ah] [rbp-36h]
  int v10; // [rsp+3Ch] [rbp-34h]
  __int16 v11; // [rsp+40h] [rbp-30h]
  __int16 v12; // [rsp+42h] [rbp-2Eh]
  int v13; // [rsp+44h] [rbp-2Ch]
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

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


// ==================== 0x14000fb84: ?MoreArgs@CommandLineInterface@@QEAA_NXZ ====================
bool __fastcall CommandLineInterface::MoreArgs(CommandLineInterface *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 65) == 0 && *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  return *(_QWORD *)this != *((_QWORD *)this + 1);
}


// ==================== 0x14000fbc8: ?Next@CommandLineInterface@@QEAAPEAGXZ ====================
unsigned __int16 *__fastcall CommandLineInterface::Next(
        CommandLineInterface *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  bool v5; // cf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 65) == 0 && *(_QWORD *)(*((_QWORD *)this + 3) + 24LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      a4);
  v4 = *(_QWORD *)this;
  v5 = *(_QWORD *)this < *((_QWORD *)this + 1);
  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    CommandLineInterface::Usage(this);
    __debugbreak();
  }
  *(_QWORD *)this = v4 + 1;
  if ( !v5 )
  {
    gsl::details::terminate((gsl::details *)(v4 + 1));
    __debugbreak();
  }
  return *(unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v4);
}


// ==================== 0x14000fc2c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x14000fc94: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x14000fdb4: ?PrintMessage@CommandLineInterface@@QEAAXKPEAU_iobuf@@ZZ ====================
void CommandLineInterface::PrintMessage(CommandLineInterface *this, DWORD a2, _iobuf *a3, ...)
{
  va_list v4; // [rsp+40h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  hMem = nullptr;
  va_copy(v4, va);
  FormatMessageW(0x900u, nullptr, a2, 0, (LPWSTR)&hMem, 0, &v4);
  if ( hMem != nullptr )
  {
    _o_fputws(hMem, a3);
    if ( hMem != nullptr )
      LocalFree(hMem);
  }
}


// ==================== 0x14000fe5c: ?PrintUsage@CommandLineInterface@@QEAAXPEBUCommand@@PEAU_iobuf@@@Z ====================
void __fastcall CommandLineInterface::PrintUsage(CommandLineInterface *this, const Command *a2, _iobuf *a3)
{
  const wchar_t *v3; // rdi
  DWORD v6; // ebx

  v3 = &Src;
  v6 = 9000;
  if ( a2 != nullptr )
  {
    v3 = *(const wchar_t **)a2;
    if ( *((_DWORD *)a2 + 2) != 0 )
      v6 = *((_DWORD *)a2 + 2);
  }
  fwprintf(a3, L"%hs\n\n", "Copyright (c) Microsoft Corporation. All rights reserved.");
  CommandLineInterface::PrintMessage(this, v6, a3, *((_QWORD *)this + 9), v3);
}


// ==================== 0x14000fedc: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x14000ffa4: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v3[64]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v4[64]; // [rsp+B0h] [rbp-58h] BYREF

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


// ==================== 0x140010054: ?ProxyHandle@@YAXAEAVCommandLineInterface@@PEAX_ND@Z ====================
// Hidden C++ exception states: #wind=4
void __fastcall ProxyHandle(CommandLineInterface *a1, SOCKET a2, char a3, char a4)
{
  HANDLE StdHandle; // rbx
  const char *v7; // r9
  HANDLE Event; // r14
  _OWORD *v9; // rax
  const struct std::allocator<enum gsl::byte> *v10; // r8
  unsigned int v11; // r8d
  const char *v12; // r9
  __int128 v13; // [rsp+38h] [rbp-29h]
  __int128 v14; // [rsp+48h] [rbp-19h]
  SOCKET s; // [rsp+60h] [rbp-1h] BYREF
  HANDLE v16; // [rsp+68h] [rbp+7h] BYREF
  DWORD Mode; // [rsp+70h] [rbp+Fh] BYREF
  HANDLE hObject; // [rsp+78h] [rbp+17h] BYREF
  __int64 v19; // [rsp+80h] [rbp+1Fh] BYREF
  int v20; // [rsp+88h] [rbp+27h] BYREF
  _OWORD *v21; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  char v23; // [rsp+D8h] [rbp+77h] BYREF

  v23 = a3;
  s = a2;
  StdHandle = GetStdHandle(0xFFFFFFF6);
  v16 = GetStdHandle(0xFFFFFFF5);
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v7);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    Event);
  *(_QWORD *)&v13 = &s;
  *((_QWORD *)&v13 + 1) = &v16;
  *(_QWORD *)&v14 = &v23;
  *((_QWORD *)&v14 + 1) = &hObject;
  v9 = operator new(0x20u);
  *v9 = v13;
  v9[1] = v14;
  v21 = v9;
  v19 = _o__beginthreadex(
          0,
          0,
          std::thread::_Invoke<std::tuple<<lambda_3b1653a6e0dd2f7c37b389e0b3e90069> >,0>,
          v9,
          0,
          &v20);
  if ( v19 == 0 )
  {
    v20 = 0;
    std::_Throw_Cpp_error(6);
  }
  Mode = 0;
  if ( GetConsoleMode(StdHandle, &Mode) )
    CopyConsoleData(a1, StdHandle, (const struct std::allocator<enum gsl::byte> *)s, hObject, a4);
  else
    CopyData(StdHandle, (void *)s, v10);
  if ( v23 != 0 )
    shutdown(s, 1);
  std::thread::join((std::thread *)&v19);
  if ( v20 != 0 )
    _o_terminate();
  if ( hObject != nullptr && !CloseHandle(hObject) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
}


// ==================== 0x140010264: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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
  struct _FILETIME pftDueTime; // [rsp+28h] [rbp-50h] BYREF
  int v13; // [rsp+30h] [rbp-48h]

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(pv) == 0) )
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


// ==================== 0x1400103bc: ?Read@@YAKPEAXV?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall Read(HANDLE hFile, __int64 a2)
{
  void *v4; // rax
  DWORD v5; // r8d
  void *v6; // rdx
  DWORD LastError; // eax
  unsigned int v8; // r8d
  const char *v9; // r9
  unsigned int lpOverlapped; // [rsp+20h] [rbp-48h]
  struct _OVERLAPPED Overlapped; // [rsp+30h] [rbp-38h] BYREF
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  NumberOfBytesRead = 0;
  memset(&Overlapped, 0, 24);
  v4 = ThreadEvent();
  v5 = *(_DWORD *)a2;
  v6 = *(void **)(a2 + 8);
  Overlapped.hEvent = v4;
  if ( ReadFile(hFile, v6, v5, &NumberOfBytesRead, &Overlapped) )
    return NumberOfBytesRead;
  LastError = GetLastError();
  v9 = (const char *)LastError;
  if ( LastError == 997 )
  {
    if ( GetOverlappedResult(hFile, &Overlapped, &NumberOfBytesRead, true) )
      return NumberOfBytesRead;
    v9 = (const char *)GetLastError();
  }
  if ( (_DWORD)v9 == 0 )
    return NumberOfBytesRead;
  if ( (_DWORD)v9 != 64 && (_DWORD)v9 != 109 && (_DWORD)v9 != 233 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1BD, v8, v9, lpOverlapped);
  return 0;
}


// ==================== 0x1400104bc: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x140010604: ?ReadConsoleW@@YAKPEAX0V?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall ReadConsoleW(HANDLE hFile, void *a2, __m128i *a3)
{
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned int v8; // r8d
  const char *v9; // r9
  DWORD NumberOfEventsRead; // [rsp+20h] [rbp-40h] BYREF
  struct _INPUT_RECORD Buffer; // [rsp+28h] [rbp-38h] BYREF
  HANDLE Handles[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  while ( 1 )
  {
    do
    {
      Handles[0] = hFile;
      Handles[1] = a2;
      if ( WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF) != 0 )
        return 0;
      NumberOfEventsRead = 0;
      memset(&Buffer, 0, sizeof(Buffer));
      if ( !PeekConsoleInputW(hFile, &Buffer, 1u, &NumberOfEventsRead) )
        wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x1FC, v6, v7);
    }
    while ( NumberOfEventsRead == 0 );
    if ( (unsigned int)_o__kbhit() != 0 )
      break;
    if ( !ReadConsoleInputW(hFile, &Buffer, 1u, &NumberOfEventsRead) )
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x206, v8, v9);
  }
  *(__m128i *)Handles = *a3;
  return Read(hFile, (__int64)Handles);
}


// ==================== 0x140010714: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  _DWORD *v4; // rbp
  unsigned __int16 *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  _QWORD *v9; // rdx
  _QWORD v10[5]; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v11; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h]

  v10[4] = -2;
  result = wil::g_pfnResultFromCaughtException(this);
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
      v9 = v10;
      v4 = v9;
      v5 = (unsigned __int16 *)v9[8];
      if ( v5 != nullptr )
      {
        v6 = (*(__int64 (**)(void))(**((_QWORD **)v4 + 5) + 8LL))();
        StringCchPrintfW(v5, *((_QWORD *)v4 + 9), L"std::exception: %hs", v6);
      }
      v7 = v4[20];
      v8 = -2147024322;
      if ( v7 >= 0 )
        v7 = v8;
      v4[20] = v7;
      return v12;
    }
    catch ( ... )
    {
      return v12;
    }
  }
  return result;
}


// ==================== 0x140010768: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x140010878: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1400108a0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x1400108b4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x1400109f8: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x140010a18: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x140010a38: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x140010a8c: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x140010ae4: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v6[64]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v7[64]; // [rsp+B0h] [rbp-58h] BYREF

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


// ==================== 0x140010bb4: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x140010d30: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x140011148: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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
  unsigned __int8 *v28[3]; // [rsp+40h] [rbp-C0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h] BYREF
  void **v30; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+68h] [rbp-98h]
  _WORD *v32; // [rsp+78h] [rbp-88h]
  wil::details::in1diag3 *v33; // [rsp+C8h] [rbp-38h]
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

  v28[1] = (unsigned __int8 *)-2LL;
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
    v28[2] = (unsigned __int8 *)&v29;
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


// ==================== 0x14001150c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x14001169c: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x140011840: ?RestoreConsole@@YAXXZ ====================
void __fastcall RestoreConsole()
{
  DWORD v0; // ebx
  HANDLE StdHandle; // rax
  DWORD v2; // ebx
  HANDLE v3; // rax

  if ( g_RestoreStdin )
  {
    v0 = g_OriginalStdinMode;
    StdHandle = GetStdHandle(0xFFFFFFF6);
    SetConsoleMode(StdHandle, v0);
    g_RestoreStdin = false;
  }
  if ( g_RestoreStdout )
  {
    _putws(L"\x1B[?25h");
    v2 = g_OriginalStdoutMode;
    v3 = GetStdHandle(0xFFFFFFF5);
    SetConsoleMode(v3, v2);
    g_RestoreStdout = false;
  }
}


// ==================== 0x1400118d8: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-48h]
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[0] = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v5, 0, 0, v6)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
  }
  return result;
}


// ==================== 0x140011950: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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
  const wil::ResultException *v30[2]; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v31; // [rsp+38h] [rbp-50h] BYREF
  const std::bad_alloc *v32; // [rsp+40h] [rbp-48h] BYREF
  std::exception *v33; // [rsp+48h] [rbp-40h] BYREF
  __int64 v34; // [rsp+50h] [rbp-38h]
  BOOL v35; // [rsp+58h] [rbp-30h]
  __int64 v37; // [rsp+90h] [rbp+8h]

  v30[1] = (const wil::ResultException *)-2LL;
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
    *((_DWORD *)v15 + 20) = *(_DWORD *)(v17 + 32);
    *((_DWORD *)v15 + 21) = *(_DWORD *)(v17 + 36);
    *((_DWORD *)v15 + 22) = (*(_BYTE *)(v17 + 28) & 8) != 0;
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
      v21 = (*(__int64 (**)(void))(**((_QWORD **)v19 + 8) + 8LL))();
      StringCchPrintfW(v20, *((_QWORD *)v19 + 20), L"std::exception: %hs", v21);
    }
    *((_DWORD *)v19 + 20) = -2147024882;
    *((_DWORD *)v19 + 21) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    *((_DWORD *)v19 + 22) = 0;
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
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 9) + 8LL))(*((_QWORD *)v22 + 9));
      StringCchPrintfW(v23, *((_QWORD *)v22 + 20), L"std::exception: %hs", v24);
    }
    *((_DWORD *)v22 + 20) = -2147024322;
    *((_DWORD *)v22 + 21) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *((_DWORD *)v22 + 22) = 0;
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


// ==================== 0x140011a50: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x140011a64: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x140011a90: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x140011ac0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x140011b40: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x140011bcc: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x140011de0: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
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


// ==================== 0x140011f14: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x140012444: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x140012538: ?SetVmState@@YA?AU?$pair@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@W4VmRequestedState@@@Z ====================
// Hidden C++ exception states: #wind=16
OLECHAR *__fastcall SetVmState(OLECHAR *a1, UUID *a2, int a3)
{
  _QWORD *v6; // rbx
  __int64 (__fastcall *v7)(_QWORD *, OLECHAR *, _QWORD, _QWORD); // rsi
  OLECHAR *v8; // rax
  void *v9; // rdx
  unsigned int v10; // r8d
  const char *v11; // r9
  OLECHAR *v12; // rdi
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, OLECHAR *, _QWORD, __int128 *); // rsi
  OLECHAR *v20; // rax
  void *v21; // rdx
  unsigned int v22; // r8d
  const char *v23; // r9
  OLECHAR *v24; // rdi
  int v25; // eax
  _QWORD *v26; // rbx
  __int64 (__fastcall *v27)(_QWORD *, _QWORD, BSTR, _QWORD); // r14
  BSTR v28; // rsi
  unsigned __int16 *VmPath; // rax
  int v30; // eax
  BSTR bstrString[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v33; // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v34; // [rsp+78h] [rbp-29h] BYREF
  __int64 v35; // [rsp+80h] [rbp-21h]
  __int64 *v36; // [rsp+88h] [rbp-19h] BYREF
  BSTR v37; // [rsp+90h] [rbp-11h] BYREF
  int v38[2]; // [rsp+98h] [rbp-9h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v40; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  bstrString[1] = (BSTR)-2LL;
  bstrString[0] = a1;
  v34 = nullptr;
  ConnectVmms(&v34);
  *(_QWORD *)v38 = 0;
  v6 = v34;
  v7 = *(__int64 (__fastcall **)(_QWORD *, OLECHAR *, _QWORD, _QWORD))(*v34 + 48LL);
  *(_QWORD *)v38 = 0;
  v8 = SysAllocString(L"Msvm_ComputerSystem");
  v12 = v8;
  bstrString[0] = v8;
  if ( v8 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v9, v10, v11);
  v13 = v7(v6, v8, 0, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3FB,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v13,
      (int)v38);
  SysFreeString(v12);
  v37 = nullptr;
  wil::make_bstr(&v37, L"RequestStateChange");
  v36 = nullptr;
  v14 = **(_QWORD **)v38;
  v36 = nullptr;
  v15 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, __int64 **))(v14 + 152))(*(_QWORD *)v38, v37, 0, &v36);
  if ( v15 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3FF,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v15,
      0);
  v33 = 0;
  v16 = *v36;
  v33 = 0;
  v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v16 + 120))(v36, 0, &v33);
  if ( v17 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x402,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v17,
      0);
  v39 = 0;
  v40 = 0;
  LOWORD(v39) = 3;
  DWORD2(v39) = a3;
  v18 = v33;
  v19 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, __int128 *))(*(_QWORD *)v33 + 40LL);
  v20 = SysAllocString(L"RequestedState");
  v24 = v20;
  bstrString[0] = v20;
  if ( v20 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v21, v22, v23);
  v25 = v19(v18, v20, 0, &v39);
  if ( v25 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x407,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v25,
      18);
  SysFreeString(v24);
  v35 = 0;
  v26 = v34;
  v27 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, BSTR, _QWORD))(*v34 + 192LL);
  v35 = 0;
  v28 = v37;
  VmPath = GetVmPath((unsigned __int16 *)bstrString, a2);
  v30 = v27(v26, *(_QWORD *)VmPath, v28, 0);
  if ( v30 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x40A,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v30,
      0);
  if ( bstrString[0] != nullptr )
    SysFreeString(bstrString[0]);
  WaitForResult(a1, v34, v35);
  if ( v35 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  if ( v33 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  if ( v36 != nullptr )
    (*(void (__fastcall **)(__int64 *))(*v36 + 16))(v36);
  if ( v37 != nullptr )
    SysFreeString(v37);
  if ( *(_QWORD *)v38 != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v38 + 16LL))(*(_QWORD *)v38);
  if ( v34 != nullptr )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v34 + 16LL))(v34, *v34);
  return a1;
}


// ==================== 0x1400128c0: ?SetVmState@@YAXAEAVCommandLineInterface@@PEBGW4VmRequestedState@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall SetVmState(CommandLineInterface *a1, unsigned __int16 *a2, int a3)
{
  const unsigned __int16 *v5; // rbx
  FILE *v6; // rax
  unsigned int v7; // eax
  const char *v8; // r9
  unsigned int v9; // r8d
  _GUID v10; // [rsp+28h] [rbp-60h] BYREF
  UUID v11; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = *GetUniqueVmIdByName(&v10, a1, a2, 0);
  SetVmState((OLECHAR *)&v12, &v11, a3);
  if ( v12 != 0 )
  {
    if ( v14 != 0 )
    {
      v5 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
      v6 = o___acrt_iob_func_0(2u);
      fwprintf(v6, L"%s\n", v5);
      exit(1);
    }
    if ( v12 == 32775 )
      CommandLineInterface::FatalMessage(a1, 0x2398u);
    v7 = HResultFromVmWmiMethodStatus(v12);
    v8 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v7);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x427, v9, v8, -2);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}


// ==================== 0x1400129cc: ?SplitNullTerminatedStrings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z ====================
// Hidden C++ exception states: #wind=1
std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *__fastcall SplitNullTerminatedStrings(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        _QWORD *a2)
{
  unsigned __int64 i; // rbp
  _QWORD *v5; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax
  const unsigned __int16 *v8; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  const unsigned __int16 *v11[3]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-28h] BYREF

  v11[1] = (const unsigned __int16 *)-2LL;
  v11[2] = (const unsigned __int16 *)this;
  *(_OWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  for ( i = 0; i < a2[2]; i += v6 + 1 )
  {
    v5 = a2;
    if ( a2[3] > 7u )
      v5 = (_QWORD *)*a2;
    v6 = -1;
    do
      ++v6;
    while ( *((_WORD *)v5 + i + v6) != 0 );
    v12 = v6;
    if ( v6 == 0 )
      break;
    v7 = a2;
    if ( a2[3] > 7u )
      v7 = (_QWORD *)*a2;
    v8 = (const unsigned __int16 *)v7 + i;
    v11[0] = v8;
    v9 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
         + 1);
    if ( v9 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
               + 2) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<unsigned short const *,unsigned __int64 &>(
        this,
        *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)this
        + 1),
        v11,
        &v12);
      v6 = v12;
    }
    else
    {
      *(_OWORD *)v9 = 0;
      *((_QWORD *)v9 + 2) = 0;
      *((_QWORD *)v9 + 3) = 0;
      std::wstring::_Construct<1,unsigned short const *>(v9, v8, v6);
      *((_QWORD *)this + 1) += 32LL;
    }
  }
  return this;
}


// ==================== 0x140012aec: ?StateName@@YAPEBGW4VmState@@@Z ====================
const unsigned __int16 *__fastcall StateName(enum VmState a1)
{
  wchar_t **v1; // rax

  v1 = (wchar_t **)&unk_140019480;
  do
  {
    if ( *(_DWORD *)v1 == a1 )
      break;
    v1 += 2;
  }
  while ( v1 != off_1400194E0 );
  if ( v1 == off_1400194E0 )
    return L"unknown";
  else
    return v1[1];
}


// ==================== 0x140012b44: ?StateOrder@@YAHW4VmState@@@Z ====================
__int64 __fastcall StateOrder(VmState a1)
{
  __int64 *v1; // rax

  v1 = (__int64 *)&unk_14001B9C0;
  do
  {
    if ( *(_DWORD *)v1 == a1 )
      break;
    v1 = (__int64 *)((char *)v1 + 4);
  }
  while ( v1 != &__WIL_WNF_WIL_FEATURE_USAGE_TRACKING_3 );
  return ((char *)v1 - (char *)&unk_14001B9C0) >> 2;
}


// ==================== 0x140012b94: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x140012c3c: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x140012ccc: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140012dc4: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x140012ed8: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140012f70: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x140013054: ?ThreadEvent@@YAPEAXXZ ====================
void *__fastcall ThreadEvent()
{
  __int64 v0; // rbx
  HANDLE Event; // rdi
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = *(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 304LL;
  if ( *(_QWORD *)v0 == 0 )
  {
    Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
    if ( Event == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1C88,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        v2);
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      v0,
      Event);
  }
  return *(void **)v0;
}


// ==================== 0x1400130dc: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x140013100: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x14001312c: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x140013148: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(this, a2, (__int64)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp", a4, v5, retaddr, v6, v7);
}


// ==================== 0x140013170: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x140013190: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x140013478: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x1400134ec: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x140013578: ?Usage@CommandLineInterface@@QEAAXXZ ====================
void __fastcall __noreturn CommandLineInterface::Usage(const Command **this)
{
  FILE *v2; // rax

  v2 = o___acrt_iob_func_0(2u);
  CommandLineInterface::PrintUsage((CommandLineInterface *)this, *(this + 3), v2);
  exit(1);
}


// ==================== 0x1400135b4: ?UuidToStringW@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseRpcString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=2
RPC_WSTR *__fastcall UuidToStringW(RPC_WSTR *StringUuid, UUID *Uuid)
{
  unsigned int v3; // eax
  __int64 v4; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *StringUuid = nullptr;
  *StringUuid = nullptr;
  v3 = UuidToStringW(Uuid, StringUuid);
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x8C, v4, (const char *)v3, 1u);
  return StringUuid;
}


// ==================== 0x14001361c: ?Verbose@CommandLineInterface@@QEBA_NXZ ====================
bool __fastcall CommandLineInterface::Verbose(CommandLineInterface *this)
{
  return *((_BYTE *)this + 64);
}


// ==================== 0x140013628: ?VerboseMessage@CommandLineInterface@@QEAAXKZZ ====================
void CommandLineInterface::VerboseMessage(CommandLineInterface *this, DWORD a2, ...)
{
  FILE *v2; // rbx
  va_list Arguments; // [rsp+40h] [rbp-28h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-20h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *((_BYTE *)this + 64) != 0 )
  {
    va_copy(Arguments, va);
    v2 = o___acrt_iob_func_0(2u);
    *(_QWORD *)Buffer = 0;
    FormatMessageW(0x900u, nullptr, a2, 0, Buffer, 0, &Arguments);
    if ( *(_QWORD *)Buffer != 0 )
    {
      _o_fputws(*(_QWORD *)Buffer, v2);
      if ( *(_QWORD *)Buffer != 0 )
        LocalFree(*(HLOCAL *)Buffer);
    }
  }
}


// ==================== 0x1400136ec: ?VmmsQuery@@YA?AV?$com_ptr_t@UIEnumWbemClassObject@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=6
_QWORD *__fastcall VmmsQuery(_QWORD *a1, const OLECHAR *a2)
{
  _QWORD *v4; // rbx
  __int64 (__fastcall *v5)(_QWORD *, BSTR, OLECHAR *, __int64); // r15
  void *v6; // rdx
  OLECHAR *v7; // rsi
  unsigned int v8; // r8d
  const char *v9; // r9
  BSTR v10; // rax
  void *v11; // rdx
  unsigned int v12; // r8d
  const char *v13; // r9
  OLECHAR *v14; // rdi
  int v15; // eax
  _QWORD *v17; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v17 = nullptr;
  ConnectVmms(&v17);
  *a1 = 0;
  *a1 = 0;
  v4 = v17;
  v5 = *(__int64 (__fastcall **)(_QWORD *, BSTR, OLECHAR *, __int64))(*v17 + 160LL);
  *a1 = 0;
  if ( *((_QWORD *)a2 + 3) > 7u )
    a2 = *(const OLECHAR **)a2;
  v7 = SysAllocString(a2);
  if ( v7 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v6, v8, v9);
  v10 = SysAllocString(L"WQL");
  v14 = v10;
  if ( v10 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v11, v12, v13);
  v15 = v5(v4, v10, v7, 32);
  if ( v15 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2F2,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v15,
      0);
  SysFreeString(v14);
  SysFreeString(v7);
  if ( v17 != nullptr )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v17 + 16LL))(v17, *v17);
  return a1;
}


// ==================== 0x140013868: ?WaitForResult@@YA?AU?$pair@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUIWbemServices@@PEAUIWbemClassObject@@@Z ====================
// Hidden C++ exception states: #wind=14
__int64 __fastcall WaitForResult(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, BSTR, _QWORD, VARIANTARG *); // r14
  BSTR v7; // rax
  void *v8; // rdx
  unsigned int v9; // r8d
  const char *v10; // r9
  OLECHAR *v11; // rbx
  int v12; // eax
  __int64 (__fastcall *v14)(__int64, BSTR, _QWORD, VARIANTARG *); // r14
  BSTR v15; // rax
  void *v16; // rdx
  unsigned int v17; // r8d
  const char *v18; // r9
  OLECHAR *v19; // rbx
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, BSTR, _QWORD, VARIANTARG *); // r15
  BSTR v26; // rax
  void *v27; // rdx
  unsigned int v28; // r8d
  const char *v29; // r9
  OLECHAR *v30; // r14
  int v31; // esi
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, BSTR, _QWORD, _OWORD *); // r15
  BSTR v36; // rax
  void *v37; // rdx
  unsigned int v38; // r8d
  const char *v39; // r9
  OLECHAR *v40; // r14
  int v41; // eax
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, BSTR, _QWORD, VARIANTARG *); // r15
  BSTR v44; // rax
  void *v45; // rdx
  unsigned int v46; // r8d
  const char *v47; // r9
  OLECHAR *v48; // r14
  int v49; // eax
  unsigned __int64 v50; // r8
  unsigned int v51; // eax
  __int64 v52; // r8
  VARIANTARG v53; // [rsp+60h] [rbp-71h] BYREF
  int v54[2]; // [rsp+78h] [rbp-59h] BYREF
  _OWORD v55[2]; // [rsp+80h] [rbp-51h] BYREF
  VARIANTARG v56; // [rsp+A0h] [rbp-31h] BYREF
  VARIANTARG pvarg; // [rsp+B8h] [rbp-19h] BYREF
  VARIANTARG v58; // [rsp+D0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  *(_QWORD *)v54 = a1;
  VariantInit(&pvarg);
  v6 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)a3 + 32LL);
  v7 = SysAllocString(L"ReturnValue");
  v11 = v7;
  *(_QWORD *)v54 = v7;
  if ( v7 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v8, v9, v10);
  v12 = v6(a3, v7, 0, &pvarg);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3C1,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v12,
      0);
  SysFreeString(v11);
  if ( pvarg.vt != 3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)0x8000FFFFLL,
      0);
  if ( pvarg.lVal == 4096 )
  {
    VariantInit(&v53);
    v14 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(*(_QWORD *)a3 + 32LL);
    v15 = SysAllocString(L"Job");
    v19 = v15;
    *(_QWORD *)v54 = v15;
    if ( v15 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v16, v17, v18);
    v20 = v14(a3, v15, 0, &v53);
    if ( v20 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3CB,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)(unsigned int)v20,
        0);
    v21 = 0;
    SysFreeString(v19);
    if ( v53.vt != 8 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3CC,
        (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
        (const char *)0x8000FFFFLL,
        0);
    while ( 1 )
    {
      v22 = *a2;
      *(_QWORD *)v54 = 0;
      v23 = (*(__int64 (__fastcall **)(__int64 *, LONGLONG, _QWORD, _QWORD))(v22 + 48))(a2, v53.llVal, 0, 0);
      if ( v23 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x3D0,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)(unsigned int)v23,
          (int)v54);
      VariantInit(&v56);
      v24 = *(_QWORD *)v54;
      v25 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(**(_QWORD **)v54 + 32LL);
      v26 = SysAllocString(L"JobState");
      v30 = v26;
      v31 = v21 | 8;
      if ( v26 == nullptr )
        wil::details::in1diag3::_Throw_NullAlloc(retaddr, v27, v28, v29);
      v32 = v25(v24, v26, 0, &v56);
      if ( v32 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x3D3,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)(unsigned int)v32,
          0);
      v21 = v31 & 0xFFFFFFF7;
      SysFreeString(v30);
      if ( v56.vt != 3 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x3D4,
          (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
          (const char *)0x8000FFFFLL,
          0);
      if ( v56.lVal != 4 )
        break;
      Sleep(0xC8u);
      VariantClear(&v56);
      if ( *(_QWORD *)v54 != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v54 + 16LL))(*(_QWORD *)v54);
    }
    switch ( v56.lVal )
    {
      case 7:
        *(_DWORD *)a1 = 0;
        *(_OWORD *)(a1 + 8) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        *(_QWORD *)(a1 + 32) = 7;
        *(_WORD *)(a1 + 8) = 0;
        VariantClear(&v56);
        if ( *(_QWORD *)v54 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v54 + 16LL))(*(_QWORD *)v54);
        break;
      case 8:
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x3ED, v33, (const char *)0x4C7, 0);
      case 0xA:
        VariantInit((VARIANTARG *)v55);
        v34 = *(_QWORD *)v54;
        v35 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, _OWORD *))(**(_QWORD **)v54 + 32LL);
        v36 = SysAllocString(L"ErrorCode");
        v40 = v36;
        if ( v36 == nullptr )
          wil::details::in1diag3::_Throw_NullAlloc(retaddr, v37, v38, v39);
        v41 = v35(v34, v36, 0, v55);
        if ( v41 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x3E1,
            (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            (const char *)(unsigned int)v41,
            0);
        SysFreeString(v40);
        if ( LOWORD(v55[0]) != 3 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x3E2,
            (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            (const char *)0x8000FFFFLL,
            0);
        VariantInit(&v58);
        v42 = *(_QWORD *)v54;
        v43 = *(__int64 (__fastcall **)(__int64, BSTR, _QWORD, VARIANTARG *))(**(_QWORD **)v54 + 32LL);
        v44 = SysAllocString(L"ErrorDescription");
        v48 = v44;
        if ( v44 == nullptr )
          wil::details::in1diag3::_Throw_NullAlloc(retaddr, v45, v46, v47);
        v49 = v43(v42, v44, 0, &v58);
        if ( v49 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x3E5,
            (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            (const char *)(unsigned int)v49,
            0);
        SysFreeString(v48);
        if ( v58.vt != 8 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x3E6,
            (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            (const char *)0x8000FFFFLL,
            0);
        *(_DWORD *)a1 = DWORD2(v55[0]);
        *(_OWORD *)(a1 + 8) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        *(_QWORD *)(a1 + 32) = 0;
        v50 = -1;
        do
          ++v50;
        while ( *(_WORD *)(v58.llVal + 2 * v50) != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8),
          v58.bstrVal,
          v50);
        VariantClear(&v58);
        VariantClear((VARIANTARG *)v55);
        VariantClear(&v56);
        if ( *(_QWORD *)v54 != 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v54 + 16LL))(*(_QWORD *)v54);
        break;
      default:
        v51 = wil::verify_hresult<long>((wil *)0x80004005LL);
        wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x3F0, v52, (const char *)v51, 0);
    }
    VariantClear(&v53);
  }
  else
  {
    v55[0] = 0;
    v55[1] = _xmm;
    LOWORD(v55[0]) = 0;
    *(_DWORD *)a1 = pvarg.lVal;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
  }
  VariantClear(&pvarg);
  return a1;
}


// ==================== 0x140013f00: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+2Ch] [rbp-1Ch]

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
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    wil::details_abi::FeatureStateData::RecordUsage(SRWLock);
  }
}


// ==================== 0x140014060: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1400140a0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_1400230A8;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_140023030, v2);
}


// ==================== 0x140014100: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x14001416c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x14001421c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x140014248: ?Write@@YA_NPEAXV?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
char __fastcall Write(HANDLE hFile, __int64 a2)
{
  void *v4; // rax
  DWORD v5; // r8d
  const void *v6; // rdx
  DWORD LastError; // eax
  __int64 v8; // r8
  unsigned int lpOverlapped; // [rsp+20h] [rbp-48h]
  struct _OVERLAPPED Overlapped; // [rsp+30h] [rbp-38h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  NumberOfBytesWritten = 0;
  memset(&Overlapped, 0, 24);
  v4 = ThreadEvent();
  v5 = *(_DWORD *)a2;
  v6 = *(const void **)(a2 + 8);
  Overlapped.hEvent = v4;
  if ( WriteFile(hFile, v6, v5, &NumberOfBytesWritten, &Overlapped) )
    return 1;
  LastError = GetLastError();
  if ( LastError == 997 )
  {
    if ( GetOverlappedResult(hFile, &Overlapped, &NumberOfBytesWritten, true) )
      return 1;
    LastError = GetLastError();
  }
  if ( LastError == 232 || LastError == 64 )
    return 0;
  if ( LastError != 0 )
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1D9, v8, (const char *)LastError, lpOverlapped);
  return 1;
}


// ==================== 0x140014340: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x14001444c: ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z ====================
void __fastcall std::vector<std::wstring>::_Change_array(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        __int64 a3,
        __int64 a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  unsigned __int64 v11; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // rcx

  v4 = *this;
  if ( *this != nullptr )
  {
    v9 = *(this + 1);
    while ( v4 != v9 )
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 32);
    }
    v10 = *this;
    v11 = (*(this + 2) - *this) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v11 >= 0x1000 )
    {
      v12 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v10
            - 1);
      v13 = v11 + 39;
      v14 = (char *)(v10 - v12);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13);
        __debugbreak();
      }
      v10 = v12;
    }
    operator delete(v10);
  }
  *this = a2;
  *(this + 1) = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 + 32 * a3);
  *(this + 2) = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 + 32 * a4);
}


// ==================== 0x14001450c: ?_Clear_and_reserve_geometric@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<_GUID>::_Clear_and_reserve_geometric(char **this, unsigned __int64 a2)
{
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  unsigned __int64 v9; // rdx
  char *v10; // r8
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  size_t v13; // rdi
  void *v14; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<enum gsl::byte>::_Xlength();
  v4 = *this;
  v5 = (*(this + 2) - v4) >> 4;
  v6 = v5 >> 1;
  if ( v5 <= 0xFFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 < a2 )
      v7 = a2;
  }
  else
  {
    v7 = 0xFFFFFFFFFFFFFFFLL;
  }
  v8 = nullptr;
  if ( v4 != nullptr )
  {
    v9 = 16 * v5;
    if ( v9 >= 0x1000 )
    {
      v10 = *((char **)v4 - 1);
      v11 = v9 + 39;
      v12 = (char *)(v4 - v10);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
        goto LABEL_16;
      v4 = v10;
    }
    operator delete(v4);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
LABEL_21:
    __scrt_throw_std_bad_array_new_length();
  v13 = 16 * v7;
  if ( v13 >= 0x1000 )
  {
    if ( v13 + 39 >= v13 )
    {
      v14 = operator new(v13 + 39);
      if ( v14 != nullptr )
      {
        v8 = (char *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v8 - 1) = v14;
        goto LABEL_19;
      }
LABEL_16:
      _o__invalid_parameter_noinfo_noreturn(v12, v11);
      __debugbreak();
    }
    goto LABEL_21;
  }
  if ( v13 != 0 )
    v8 = (char *)operator new(v13);
LABEL_19:
  *this = v8;
  *(this + 1) = v8;
  *(this + 2) = &v8[v13];
}


// ==================== 0x14001461c: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x14001462c: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140014650: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-38h]
  void *v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x140014684: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x1400146b0: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
    a2,
    (unsigned int)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
    a4,
    v4,
    retaddr,
    v5);
}


// ==================== 0x1400146d4: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x1400146f4: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140014724: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x14001474c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x140014764: ?_Xlength@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<enum gsl::byte>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x140014794: ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::_String_val<std::_Simple_types<unsigned short>>::_Xran(const char *a1)
{
  std::_Xout_of_range(a1);
}


// ==================== 0x1400147a4: ?__autoclassinit2@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAX_K@Z ====================
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::__autoclassinit2(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *this)
{
  *(_QWORD *)this = 0;
}


// ==================== 0x1400147c0: ?__move@?$__func@V<lambda_4693f0b83ed0f58811ac53c282f24e49>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_4693f0b83ed0f58811ac53c282f24e49>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__move(
        wistd::__function::__func<class <lambda_4693f0b83ed0f58811ac53c282f24e49>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_4693f0b83ed0f58811ac53c282f24e49>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 1);
}


// ==================== 0x1400147e0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x140014810: ?__clone@?$__func@V<lambda_9600e1297ad58cbe69a22489630cbeb7>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_9600e1297ad58cbe69a22489630cbeb7>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__clone(
        wistd::__function::__func<class <lambda_9600e1297ad58cbe69a22489630cbeb7>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_9600e1297ad58cbe69a22489630cbeb7>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 1);
}


// ==================== 0x140014830: ?__move@?$__func@V<lambda_d96216f25ab5ed282667ecfe84c6bbaa>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_d96216f25ab5ed282667ecfe84c6bbaa>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__move(
        wistd::__function::__func<class <lambda_d96216f25ab5ed282667ecfe84c6bbaa>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_d96216f25ab5ed282667ecfe84c6bbaa>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(__m128i *)((char *)a2 + 8) = *(__m128i *)((char *)this + 8);
}


// ==================== 0x14001484c: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z ====================
unsigned __int16 **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cc
  __int64 v8; // rsi
  unsigned __int16 *v9; // rdi

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = *((_QWORD *)this + 2);
  if ( v5 > *((_QWORD *)v4 + 3) - v6 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (unsigned __int16 **)v4,
             v5,
             a3,
             a2,
             v5);
  v7 = *((_QWORD *)v4 + 3) <= 7u;
  v8 = v6 + v5;
  *((_QWORD *)v4 + 2) = v6 + v5;
  v9 = (unsigned __int16 *)v4;
  if ( !v7 )
    v9 = *(unsigned __int16 **)v4;
  memmove_0(&v9[v6], a2, 2 * v5);
  v9[v8] = 0;
  return (unsigned __int16 **)v4;
}


// ==================== 0x1400148e0: ?begin@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ ====================
_QWORD *__fastcall std::wstring::begin(_QWORD *a1, _QWORD *a2)
{
  if ( a1[3] > 7u )
    a1 = (_QWORD *)*a1;
  *a2 = a1;
  return a2;
}


// ==================== 0x1400148f8: ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::c_str(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  if ( *((_QWORD *)this + 3) > 7u )
    return *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  return this;
}


// ==================== 0x140014910: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140014a0c: ?deallocate@?$allocator@UVirtualMachine@@@std@@QEAAXQEAUVirtualMachine@@_K@Z ====================
void __fastcall std::allocator<VirtualMachine>::deallocate(
        std::allocator<VirtualMachine> *this,
        VirtualMachine *const a2,
        __int64 a3)
{
  VirtualMachine *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(56 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 56 * a3 + 39);
      __debugbreak();
    }
    v3 = *((VirtualMachine **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x140014a58: ?deallocate@?$allocator@U_GUID@@@std@@QEAAXQEAU_GUID@@_K@Z ====================
void __fastcall std::allocator<_GUID>::deallocate(std::allocator<_GUID> *this, _GUID *const a2, __int64 a3)
{
  _GUID *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(16 * a3) >= 0x1000 )
  {
    v4 = *(_QWORD *)a2[-1].Data4;
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *(_GUID **)a2[-1].Data4;
  }
  operator delete(v3);
}


// ==================== 0x140014aa8: ?deallocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z ====================
void __fastcall std::allocator<std::wstring>::deallocate(
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(32 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x140014b50: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x140014b5c: ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ ====================
bool __fastcall std::wstring::empty(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  return *((_QWORD *)this + 2) == 0;
}


// ==================== 0x140014b6c: ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ ====================
_QWORD *__fastcall std::wstring::end(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r8

  v2 = a1;
  if ( a1[3] > 7u )
    v2 = (_QWORD *)*a1;
  *a2 = (char *)v2 + 2 * a1[2];
  return a2;
}


// ==================== 0x140014b90: ?get@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEBAPEAGXZ ====================
unsigned __int16 *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *this)
{
  return *(unsigned __int16 **)this;
}


// ==================== 0x140014b9c: ?join@thread@std@@QEAAXXZ ====================
void __fastcall std::thread::join(std::thread *this)
{
  void *v2; // rdi

  if ( *((_DWORD *)this + 2) == 0 )
    std::_Throw_Cpp_error(1);
  if ( *((_DWORD *)this + 2) == GetCurrentThreadId() )
    std::_Throw_Cpp_error(5);
  v2 = *(void **)this;
  if ( WaitForSingleObjectEx(*(HANDLE *)this, 0xFFFFFFFF, false) == -1 || !CloseHandle(v2) )
    std::_Throw_Cpp_error(2);
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x140014c2c: ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(
        wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  char v5; // bl
  __int64 result; // rax
  _BYTE v7[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+48h] [rbp-30h] BYREF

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
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    }
    if ( (v5 & 1) != 0 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    result = 0;
  }
  catch ( ... )
  {
    return 2147942414LL;
  }
  return result;
}


// ==================== 0x140014cd0: ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
BSTR *__fastcall wil::make_bstr(BSTR *a1, const OLECHAR *a2)
{
  BSTR v3; // rax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = nullptr;
  v3 = SysAllocString(a2);
  *a1 = v3;
  if ( v3 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v4, v5, v6);
  return a1;
}


// ==================== 0x140014d2c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x140014dd0: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140014ec0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140014f58: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x140014fd8: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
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
    a2 - v4,
    0);
}


// ==================== 0x14001505c: ?swprintf@@YAHQEAGQEBGZZ ====================
int swprintf(unsigned __int16 *const a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf(a1, 0x7FFFFFFFu, a2, va);
}


// ==================== 0x1400150a8: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x1400150c0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x1400151d0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x1400151ec: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x14001547c: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x140015524: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x1400155e0: wmain ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wmain(int a1, __int64 a2)
{
  __int64 v3; // rdi
  HRESULT v4; // eax
  FILE *v5; // rax
  gsl::details *v6; // rcx
  _WORD *v7; // rbx
  __int64 v8; // rdi
  wchar_t *v9; // rcx
  _WORD *i; // r8
  __int64 v11; // rcx
  const wchar_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  const char *v15; // r9
  int Opt; // eax
  const char *v17; // r9
  char v18; // al
  unsigned __int64 v19; // rdx
  bool v20; // cf
  wchar_t **Command; // rax
  wchar_t **v22; // rbx
  wchar_t *v23; // rax
  const char *v24; // r9
  int v26; // [rsp+20h] [rbp-1A8h]
  __m128i v27; // [rsp+48h] [rbp-180h]
  unsigned __int64 v28; // [rsp+60h] [rbp-168h] BYREF
  __m128i v29; // [rsp+68h] [rbp-160h]
  __int16 **v30; // [rsp+78h] [rbp-150h]
  _OWORD v31[2]; // [rsp+80h] [rbp-148h] BYREF
  __int16 v32; // [rsp+A0h] [rbp-128h]
  _WORD *v33; // [rsp+A8h] [rbp-120h]
  _BYTE v34[256]; // [rsp+B0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v3 = a1;
  _o__wsetlocale(0, &Src);
  v4 = CoInitializeEx(nullptr, 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x8B3,
      (__int64)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
      (const char *)(unsigned int)v4,
      v26);
  v5 = o___acrt_iob_func_0(2u);
  _o_setvbuf(v5, 0, 4);
  memset_0(&v28, 0, 0x50u);
  v27.m128i_i64[0] = v3;
  if ( v3 != -1 )
  {
    v27.m128i_i64[1] = a2;
    if ( a2 != 0 || (_DWORD)v3 == 0 )
    {
      v28 = 1;
      v29 = v27;
      v30 = nullptr;
      v31[0] = 0;
      v31[1] = _xmm;
      LOWORD(v31[0]) = 0;
      v32 = 0;
      v33 = nullptr;
      if ( v3 != 0 )
      {
        v7 = *(_WORD **)_mm_srli_si128(v27, 8).m128i_i64[0];
        v8 = -1;
        do
          ++v8;
        while ( v7[v8] != 0 );
        if ( v8 != 0 )
        {
          memset_0(v34, 0, sizeof(v34));
          v9 = L"\\/";
          while ( *v9 < 0x100u )
          {
            v34[*(unsigned __int8 *)v9++] = 1;
            if ( v9 == L"" )
            {
              for ( i = &v7[v8 - 1]; *i >= 0x100u || v34[(unsigned __int16)*i] == 0; --i )
              {
                if ( i == v7 )
                  goto LABEL_25;
              }
              goto LABEL_24;
            }
          }
          for ( i = &v7[v8 - 1]; ; --i )
          {
            v11 = 2;
            v12 = L"\\/";
            if ( *i == 92 )
              break;
            while ( v11 != 1 )
            {
              --v11;
              if ( *++v12 == *i )
              {
                if ( v12 != nullptr )
                  goto LABEL_24;
                break;
              }
            }
            if ( i == v7 )
              goto LABEL_25;
          }
LABEL_24:
          v13 = i - v7;
        }
        else
        {
LABEL_25:
          v13 = -1;
        }
        v14 = 0;
        if ( v13 != -1 )
          v14 = v13 + 1;
        v33 = &v7[v14];
        v30 = &off_1400194F0;
        HIBYTE(v32) = 0;
        optreset = 1;
        if ( &off_140019610 != nullptr
          && L"+:c:v" == nullptr
          && (int)CommandLineInterface::GetOpt((CommandLineInterface *)&v28) >= 0 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x122,
            (__int64)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            v15);
        }
        while ( 1 )
        {
          Opt = CommandLineInterface::GetOpt((CommandLineInterface *)&v28);
          if ( Opt < 0 )
            break;
          if ( Opt == 99 )
          {
            std::wstring::operator=(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31,
              woptarg);
          }
          else if ( Opt == 118 )
          {
            LOBYTE(v32) = 1;
          }
        }
        if ( HIBYTE(v32) != 0 || (v18 = 1, v30[3] == nullptr) )
          v18 = 0;
        if ( v18 != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xFA,
            (__int64)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            v17);
        v19 = v28;
        v20 = v28 < v29.m128i_i64[0];
        if ( v28 == v29.m128i_i64[0] )
          CommandLineInterface::Usage((const Command **)&v28);
        ++v28;
        if ( !v20 )
          gsl::details::terminate(retaddr);
        Command = FindCommand(*(char **)(v29.m128i_i64[1] + 8 * v19));
        v22 = Command;
        if ( Command == nullptr )
          CommandLineInterface::Usage((const Command **)&v28);
        v30 = (__int16 **)Command;
        HIBYTE(v32) = 0;
        optreset = 1;
        v23 = Command[3];
        if ( v23 != nullptr
          && *(_QWORD *)v23 == 0
          && (int)CommandLineInterface::GetOpt((CommandLineInterface *)&v28) >= 0 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x122,
            (__int64)"onecore\\vm\\ux\\hvc\\exe\\hvc.cpp",
            v24);
        }
        ((void (__fastcall *)(unsigned __int64 *))v22[2])(&v28);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
        return 0;
      }
    }
  }
  gsl::details::terminate(v6);
}


// ==================== 0x140015a00: ??$_Reallocate_grow_by@V<lambda_1>@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_1>@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z ====================
_QWORD *__fastcall ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  char *v18; // r14
  _QWORD *v19; // rbx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v9 = Src[3];
  v10 = a2 + v5;
  v11 = (a2 + v5) | 0xF;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL && (v12 = v9 >> 1, v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1)) )
  {
    v6 = v12 + v9;
    if ( v11 >= v12 + v9 )
      v6 = v11;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v17 = nullptr;
      else
        v17 = operator new(v6 + 1);
      goto LABEL_15;
    }
    v13 = v6 + 40;
    if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v13 = 0x8000000000000027uLL;
  }
  v14 = operator new(v13);
  if ( v14 == nullptr )
    goto LABEL_20;
  v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v17 - 1) = v14;
LABEL_15:
  Src[2] = v10;
  v18 = (char *)v17 + v5;
  Src[3] = v6;
  if ( v9 <= 0xF )
  {
    memcpy_0(v17, Src, v5);
    memcpy_0((char *)v17 + v5, a4, Size);
    v18[Size] = 0;
    goto LABEL_22;
  }
  v19 = (_QWORD *)*Src;
  memcpy_0(v17, (const void *)*Src, v5);
  memcpy_0((char *)v17 + v5, a4, Size);
  v18[Size] = 0;
  if ( v9 + 1 >= 0x1000 )
  {
    v16 = *(v19 - 1);
    v15 = v9 + 40;
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
LABEL_19:
  operator delete(v19);
LABEL_22:
  *Src = v17;
  return Src;
}


// ==================== 0x14001622c: ?_Throw_Cpp_error@std@@YAXH@Z ====================
void __fastcall __noreturn std::_Throw_Cpp_error()
{
  const std::error_category *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  v0 = std::generic_category();
  std::system_error::system_error(
    (std::system_error *)pExceptionObject,
    *(_DWORD *)(v2 + 4 * v1 + 113448),
    v0,
    *(const char **)(v2 + 8 * v1 + 103984));
  throw (std::system_error *)pExceptionObject;
}


// ==================== 0x140016280: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x1400162a0: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}


// ==================== 0x1400162d0: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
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


// ==================== 0x140016318: ?generic_category@std@@YAAEBVerror_category@1@XZ ====================
void ***__fastcall std::generic_category()
{
  return &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
}


// ==================== 0x140016330: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Generic_error_category::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  int *v4; // rax
  const char *v5; // rdx

  v4 = (int *)&unk_140019670;
  while ( *v4 != a3 )
  {
    v4 += 4;
    if ( v4 == &load_config_used )
    {
      v5 = "unknown error";
      goto LABEL_6;
    }
  }
  v5 = *((const char **)v4 + 1);
LABEL_6:
  std::string::string(a2, v5);
  return a2;
}


// ==================== 0x140016380: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x140016544: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x140016570: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a2);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x140016598: _Cnd_do_broadcast_at_thread_exit ====================
void __cdecl Cnd_do_broadcast_at_thread_exit()
{
  char *v0; // rbx
  DWORD CurrentThreadId; // ebp
  int v2; // ecx
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  int v5; // eax
  _DWORD *v6; // rax
  __int64 v7; // rcx

  v0 = (char *)&unk_140023DF0;
  CurrentThreadId = GetCurrentThreadId();
  EnterCriticalSection(&stru_1400241C0);
  do
  {
    v2 = *((_DWORD *)v0 + 200);
    v3 = 0;
    if ( v2 != 0 )
    {
      v4 = v0 + 16;
      do
      {
        if ( v3 >= 20 )
          break;
        v5 = v2;
        if ( *v4 != 0 && *((_DWORD *)v4 - 2) == CurrentThreadId )
        {
          v6 = (_DWORD *)v4[2];
          if ( v6 != nullptr )
            *v6 = 1;
          v7 = *v4;
          if ( (*(_DWORD *)(*v4 + 28LL))-- == 1 )
          {
            *(_DWORD *)(v7 + 24) = -1;
            ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 16));
          }
          WakeAllConditionVariable((PCONDITION_VARIABLE)(v4[1] + 8LL));
          *v4 = 0;
          v5 = --*((_DWORD *)v0 + 200);
        }
        ++v3;
        v4 += 5;
        v2 = v5;
      }
      while ( v5 != 0 );
    }
    v0 = *((char **)v0 + 101);
  }
  while ( v0 != nullptr );
  LeaveCriticalSection(&stru_1400241C0);
}


// ==================== 0x1400166e0: ?HResultFromVmWmiMethodStatus@@YAJI@Z ====================
__int64 __fastcall HResultFromVmWmiMethodStatus(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 > 0x800D )
  {
    switch ( a1 )
    {
      case 0x800Eu:
        return 2147749939LL;
      case 0x800Fu:
        return 461762;
      case 0x8010u:
        return 2147778582LL;
      case 0x8011u:
        return 2147942413LL;
      case 0x8012u:
        return 2147778720LL;
      case 0x8013u:
        return 3225026584LL;
      case 0x8014u:
        return 2147943850LL;
      case 0x8015u:
        return 2147946712LL;
      case 0x8016u:
        return 2147943098LL;
      case 0x8017u:
        return 3225026574LL;
      case 0x8018u:
        return 3224831745LL;
      case 0x8019u:
        return 3224831744LL;
      case 0x801Au:
        return 2147942512LL;
      case 0x801Bu:
        return 3224831746LL;
      default:
        return 2147749889LL;
    }
  }
  if ( a1 == 32781 )
    return 2147943671LL;
  if ( a1 <= 0x8005 )
  {
    if ( a1 == 32773 )
      return 2147749896LL;
    result = 0;
    switch ( a1 )
    {
      case 0u:
        return result;
      case 0x1000u:
        return 262151;
      case 0x8000u:
        return 2147749924LL;
      case 0x8001u:
        return 2147749891LL;
      case 0x8002u:
        return 2147749900LL;
      case 0x8003u:
        return 2147749890LL;
      case 0x8004u:
        return 2147749993LL;
      default:
        return 2147749889LL;
    }
  }
  if ( a1 != 32774 )
  {
    if ( a1 != 32775 )
    {
      switch ( a1 )
      {
        case 0x8008u:
          return 2147749893LL;
        case 0x8009u:
          return 2147749897LL;
        case 0x800Au:
          return 2147749894LL;
        default:
          break;
      }
      if ( a1 == 32779 )
        return 2147942402LL;
      if ( a1 == 32780 )
        return 2147942421LL;
    }
    return 2147749889LL;
  }
  return 2147942570LL;
}


// ==================== 0x1400169a0: _alloca_probe ====================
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


// ==================== 0x1400169f4: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}


// ==================== 0x140016a00: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x140016ace: `FindInPath'::`1'::dtor$0 ====================
void __fastcall `FindInPath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 48));
  }
}


// ==================== 0x140016afb: `wil::GetModuleFileNameW<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,128>'::`1'::dtor$0 ====================
void __fastcall `wil::GetModuleFileNameW<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,128>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 72));
  }
}


// ==================== 0x140016b28: `CmdSerial'::`1'::dtor$1 ====================
void __fastcall `CmdSerial'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x140016b3a: `CommandLineInterface::WithConfig<<lambda_89e4d82347f8379be10342c0fac614f3> >'::`1'::dtor$1 ====================
void __fastcall `CommandLineInterface::WithConfig<<lambda_89e4d82347f8379be10342c0fac614f3> >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x140016b4c: `FindInPath'::`1'::dtor$1 ====================
void __fastcall `FindInPath'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 104));
}


// ==================== 0x140016b5e: `GetVmList'::`1'::dtor$6 ====================
void __fastcall `GetVmList'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x140016b70: `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<unsigned short * &>'::`1'::catch$11 ====================
void __fastcall __noreturn `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<unsigned short * &>'::`1'::catch$11(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::wstring>>(
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 32),
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 72),
    a3);
  std::allocator<std::wstring>::deallocate(
    v4,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x140016ba7: `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<unsigned short const *,unsigned __int64 &>'::`1'::catch$11 ====================
void __fastcall __noreturn `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<unsigned short const *,unsigned __int64 &>'::`1'::catch$11(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::wstring>>(
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 32),
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 72),
    a3);
  std::allocator<std::wstring>::deallocate(
    v4,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 56),
    *(_QWORD *)(a2 + 48));
  throw;
}


// ==================== 0x140016bde: `std::vector<VirtualMachine,std::allocator<VirtualMachine> >::_Emplace_reallocate<VirtualMachine>'::`1'::catch$20 ====================
void __fastcall __noreturn `std::vector<VirtualMachine,std::allocator<VirtualMachine> >::_Emplace_reallocate<VirtualMachine>'::`1'::catch$20(
        __int64 a1,
        __int64 a2,
        std::allocator<VirtualMachine> *a3)
{
  std::allocator<VirtualMachine> *v4; // rcx

  std::_Destroy_range<std::allocator<VirtualMachine>>(
    *(VirtualMachine **)(a2 + 32),
    *(VirtualMachine *const *)(a2 + 64),
    a3);
  std::allocator<VirtualMachine>::deallocate(v4, *(VirtualMachine *const *)(a2 + 48), *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x140016c15: `std::vector<_GUID,std::allocator<_GUID> >::_Emplace_reallocate<_GUID>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<_GUID,std::allocator<_GUID> >::_Emplace_reallocate<_GUID>'::`1'::catch$0(
        std::allocator<_GUID> *a1,
        __int64 a2)
{
  std::allocator<_GUID>::deallocate(a1, *(_GUID *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x140016c3f: `std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >::_Emplace_reallocate<enum `CmdNc'::`2'::Transport>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >::_Emplace_reallocate<enum `CmdNc'::`2'::Transport>'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<enum `CmdNc'::`2'::Transport>::deallocate(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x140016c69: `GetVmList'::`1'::dtor$1 ====================
void __fastcall `GetVmList'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 168));
}


// ==================== 0x140016c7b: `GetVmIdsFromName'::`1'::dtor$2 ====================
void __fastcall `GetVmIdsFromName'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x140016c8d: `CmdConfig'::`1'::dtor$2 ====================
void __fastcall `CmdConfig'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 224));
}


// ==================== 0x140016c9f: `GetVmState'::`1'::dtor$0 ====================
void __fastcall `GetVmState'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 88));
}


// ==================== 0x140016cb1: `CmdConfig'::`1'::dtor$4 ====================
void __fastcall `CmdConfig'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 200));
}


// ==================== 0x140016cc3: `CmdConfig'::`1'::dtor$9 ====================
void __fastcall `CmdConfig'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 136));
}


// ==================== 0x140016cd5: `CmdConsole'::`1'::dtor$1 ====================
void __fastcall `CmdConsole'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 32));
}


// ==================== 0x140016ce7: `CmdId'::`1'::dtor$0 ====================
void __fastcall `CmdId'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)(a2 + 80));
}


// ==================== 0x140016cf9: `CmdList'::`1'::dtor$0 ====================
void __fastcall `CmdList'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<VirtualMachine>::~vector<VirtualMachine>((std::vector<struct VirtualMachine, class std::allocator<struct VirtualMachine>> *)(a2 + 64));
}


// ==================== 0x140016d0b: `CmdNc'::`1'::dtor$0 ====================
__int64 __fastcall `CmdNc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return std::vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >::~vector<enum `CmdNc'::`2'::Transport,std::allocator<enum `CmdNc'::`2'::Transport> >(a2 + 128);
}


// ==================== 0x140016d1d: `CmdSsh'::`1'::dtor$19 ====================
void __fastcall `CmdSsh'::`1'::dtor$19(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 208));
}


// ==================== 0x140016d2f: `CmdNc'::`1'::dtor$2 ====================
void __fastcall `CmdNc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(a2 + 48));
}


// ==================== 0x140016d41: `CmdNc'::`1'::dtor$5 ====================
void __fastcall `CmdNc'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 168));
}


// ==================== 0x140016d53: `CmdNc'::`1'::dtor$6 ====================
void __fastcall `CmdNc'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::unique_ptr<addrinfoW,wil::function_deleter<void (*)(addrinfoW *),&void FreeAddrInfoW(addrinfoW *)>>::~unique_ptr<addrinfoW,wil::function_deleter<void (*)(addrinfoW *),&void FreeAddrInfoW(addrinfoW *)>>((std::unique_ptr<addrinfoW, struct wil::function_deleter<void (*)(addrinfoW *), &void FreeAddrInfoW(addrinfoW *)>> *)(a2 + 152));
}


// ==================== 0x140016d65: `CmdNc'::`1'::dtor$7 ====================
void __fastcall `CmdNc'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<std::unique_ptr<addrinfoW,wil::function_deleter<void (*)(addrinfoW *),&void FreeAddrInfoW(addrinfoW *)>>>::~out_param_t<std::unique_ptr<addrinfoW,wil::function_deleter<void (*)(addrinfoW *),&void FreeAddrInfoW(addrinfoW *)>>>((wil::details::out_param_t<class std::unique_ptr<addrinfoW, struct wil::function_deleter<void (*)(addrinfoW *), &void FreeAddrInfoW(addrinfoW *)>>> *)(a2 + 56));
}


// ==================== 0x140016d77: `CmdSsh'::`1'::dtor$21 ====================
void __fastcall `CmdSsh'::`1'::dtor$21(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x140016d89: `CmdSerial'::`1'::dtor$3 ====================
void __fastcall `CmdSerial'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 248));
}


// ==================== 0x140016d9b: `CmdSerial'::`1'::dtor$4 ====================
__int64 __fastcall `CmdSerial'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(a2 + 240);
}


// ==================== 0x140016dad: `CmdSerial'::`1'::dtor$5 ====================
void __fastcall `CmdSerial'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(a2 + 256));
}


// ==================== 0x140016dbf: `CmdSerial'::`1'::dtor$6 ====================
__int64 __fastcall `CmdSerial'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_1b21c6b356708556b3db5e7c75723ffd> >::~lambda_call<<lambda_1b21c6b356708556b3db5e7c75723ffd> >(a2 + 160);
}


// ==================== 0x140016dd1: `CmdSerial'::`1'::dtor$9 ====================
void __fastcall `CmdSerial'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 232));
}


// ==================== 0x140016de3: `CmdSerial'::`1'::dtor$25 ====================
__int64 __fastcall `CmdSerial'::`1'::dtor$25(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_d8106062b17fb685e2d562a189f6ed6b> >,std::default_delete<std::tuple<<lambda_d8106062b17fb685e2d562a189f6ed6b> > > >::~unique_ptr<std::tuple<<lambda_d8106062b17fb685e2d562a189f6ed6b> >,std::default_delete<std::tuple<<lambda_d8106062b17fb685e2d562a189f6ed6b> > > >(a2 + 232);
}


// ==================== 0x140016df5: `CmdSsh'::`1'::dtor$1 ====================
void __fastcall `CmdSsh'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 304));
}


// ==================== 0x140016e07: `GetSerialPortPipeName'::`1'::dtor$0 ====================
void __fastcall `GetSerialPortPipeName'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176));
}


// ==================== 0x140016e19: `CmdSsh'::`1'::dtor$12 ====================
void __fastcall `CmdSsh'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x140016e2b: `CmdSsh'::`1'::dtor$13 ====================
void __fastcall `CmdSsh'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 168) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 168) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 88));
  }
}


// ==================== 0x140016e5e: `CmdSsh'::`1'::dtor$15 ====================
void __fastcall `CmdSsh'::`1'::dtor$15(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 168) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 168) &= ~4u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
  }
}


// ==================== 0x140016e94: `CmdSsh'::`1'::dtor$17 ====================
void __fastcall `CmdSsh'::`1'::dtor$17(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 168) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 168) &= ~0x10u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
  }
}


// ==================== 0x140016eca: `ConnectHvSocket'::`1'::dtor$0 ====================
void __fastcall `ConnectHvSocket'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(a2 + 64));
}


// ==================== 0x140016edc: `ConnectSocket'::`1'::dtor$0 ====================
void __fastcall `ConnectSocket'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(a2 + 88));
}


// ==================== 0x140016eee: `WaitForResult'::`1'::dtor$6 ====================
void __fastcall `WaitForResult'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 112));
}


// ==================== 0x140016f00: `ConnectVmms'::`1'::dtor$1 ====================
void __fastcall `ConnectVmms'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>(*(wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> **)(a2 + 96));
  }
}


// ==================== 0x140016f2d: `ConnectVmms'::`1'::dtor$5 ====================
void __fastcall `ConnectVmms'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 104));
  }
}


// ==================== 0x140016f5a: `CopyConsoleData'::`1'::dtor$0 ====================
void __fastcall `CopyConsoleData'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<enum gsl::byte>::~vector<enum gsl::byte>((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)(a2 + 128));
}


// ==================== 0x140016f6c: `CopyData'::`1'::dtor$0 ====================
void __fastcall `CopyData'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<enum gsl::byte>::~vector<enum gsl::byte>((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)(a2 + 80));
}


// ==================== 0x140016f7e: `FindInPath'::`1'::dtor$2 ====================
void __fastcall `FindInPath'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64));
  }
}


// ==================== 0x140016fab: `IsVmWaitingForVtl0Start'::`1'::dtor$0 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x140016fbd: `IsVmWaitingForVtl0Start'::`1'::dtor$2 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x140016fcf: `GetPrivateProfileStringW'::`1'::dtor$0 ====================
void __fastcall `GetPrivateProfileStringW'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 96));
  }
}


// ==================== 0x140016ffc: `GetSerialPortPipeName'::`1'::dtor$1 ====================
void __fastcall `GetSerialPortPipeName'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 104));
}


// ==================== 0x14001700e: `GetVmIPsById'::`1'::dtor$4 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 168));
}


// ==================== 0x140017020: `GetSerialPortPipeName'::`1'::dtor$3 ====================
void __fastcall `GetSerialPortPipeName'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 80));
  }
}


// ==================== 0x14001704d: `GetSerialPortPipeName'::`1'::dtor$4 ====================
void __fastcall `GetSerialPortPipeName'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 160));
}


// ==================== 0x14001705f: `WaitForResult'::`1'::dtor$9 ====================
HRESULT __fastcall `WaitForResult'::`1'::dtor$9(__int64 a1, VARIANTARG *a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>(a2 + 5);
}


// ==================== 0x140017071: `GetSerialPortPipeName'::`1'::dtor$7 ====================
__int64 __fastcall `GetSerialPortPipeName'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_d784c1c5933fe6d48efd3c3bb40bbb39> >::~lambda_call<<lambda_d784c1c5933fe6d48efd3c3bb40bbb39> >(a2 + 88);
}


// ==================== 0x140017083: `GetSerialPortPipeName'::`1'::dtor$16 ====================
void __fastcall `GetSerialPortPipeName'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 104));
  }
}


// ==================== 0x1400170b0: `GetVmIPsById'::`1'::dtor$0 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 184));
}


// ==================== 0x1400170c2: `GetVmIPsById'::`1'::dtor$1 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 112));
}


// ==================== 0x1400170d4: `GetVmIPsById'::`1'::dtor$2 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 176));
}


// ==================== 0x1400170e6: `GetVmIPsById'::`1'::dtor$3 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::vector<std::wstring>::~vector<std::wstring>(*(std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> **)(a2 + 96));
  }
}


// ==================== 0x140017113: `GetVmIPsById'::`1'::dtor$5 ====================
HRESULT __fastcall `GetVmIPsById'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 128));
}


// ==================== 0x140017125: `GetVmIPsById'::`1'::dtor$7 ====================
__int64 __fastcall `GetVmIPsById'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_d784c1c5933fe6d48efd3c3bb40bbb39> >::~lambda_call<<lambda_d784c1c5933fe6d48efd3c3bb40bbb39> >(a2 + 72);
}


// ==================== 0x140017137: `GetVmIPsById'::`1'::dtor$14 ====================
void __fastcall `GetVmIPsById'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 120));
  }
}


// ==================== 0x140017164: `WaitForResult'::`1'::dtor$4 ====================
HRESULT __fastcall `WaitForResult'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 88));
}


// ==================== 0x140017176: `GetVmState'::`1'::dtor$2 ====================
void __fastcall `GetVmState'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 80));
  }
}


// ==================== 0x1400171a3: `GetVmIdsFromName'::`1'::dtor$3 ====================
void __fastcall `GetVmIdsFromName'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 136));
}


// ==================== 0x1400171b5: `GetVmIdsFromName'::`1'::dtor$4 ====================
void __fastcall `GetVmIdsFromName'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<_GUID>::~vector<_GUID>(*(std::vector<_GUID, class std::allocator<_GUID>> **)(a2 + 96));
  }
}


// ==================== 0x1400171e2: `SetVmState'::`1'::dtor$7 ====================
void __fastcall `SetVmState'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 120));
}


// ==================== 0x1400171f4: `GetVmList'::`1'::dtor$0 ====================
void __fastcall `GetVmList'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::vector<VirtualMachine>::~vector<VirtualMachine>(*(std::vector<struct VirtualMachine, class std::allocator<struct VirtualMachine>> **)(a2 + 136));
  }
}


// ==================== 0x140017224: `GetVmList'::`1'::dtor$2 ====================
void __fastcall `GetVmList'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 216));
}


// ==================== 0x140017236: `GetVmList'::`1'::dtor$3 ====================
void __fastcall `GetVmList'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 200));
}


// ==================== 0x140017248: `GetVmList'::`1'::dtor$4 ====================
HRESULT __fastcall `GetVmList'::`1'::dtor$4(__int64 a1, VARIANTARG *a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>(a2 + 7);
}


// ==================== 0x14001725a: `GetVmList'::`1'::dtor$7 ====================
void __fastcall `GetVmList'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  VirtualMachine::~VirtualMachine((VirtualMachine *)(a2 + 72));
}


// ==================== 0x14001726c: `GetVmList'::`1'::dtor$12 ====================
void __fastcall `GetVmList'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 144));
  }
}


// ==================== 0x14001729c: `GetVmPath'::`1'::dtor$0 ====================
void __fastcall `GetVmPath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x1400172ae: `GetVmPath'::`1'::dtor$1 ====================
void __fastcall `GetVmPath'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x1400172c0: `GetVmPath'::`1'::dtor$8 ====================
void __fastcall `GetVmPath'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 56));
  }
}


// ==================== 0x1400172ed: `GetVmState'::`1'::dtor$1 ====================
void __fastcall `GetVmState'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 48));
}


// ==================== 0x1400172ff: `GetVmState'::`1'::dtor$2_0 ====================
void __fastcall `GetVmState'::`1'::dtor$2_0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 80));
}


// ==================== 0x140017311: `GetVmState'::`1'::dtor$3 ====================
void __fastcall `GetVmState'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 72));
}


// ==================== 0x140017323: `SetVmState'::`1'::dtor$8 ====================
void __fastcall `SetVmState'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x140017335: `VmmsQuery'::`1'::dtor$0 ====================
void __fastcall `VmmsQuery'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 104));
}


// ==================== 0x140017347: `IsVmWaitingForVtl0Start'::`1'::dtor$4 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 88));
}


// ==================== 0x140017359: `WaitForResult'::`1'::dtor$11 ====================
HRESULT __fastcall `WaitForResult'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 200));
}


// ==================== 0x14001736b: `WaitForResult'::`1'::dtor$0 ====================
HRESULT __fastcall `WaitForResult'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 176));
}


// ==================== 0x14001737d: `IsVmWaitingForVtl0Start'::`1'::dtor$9 ====================
HRESULT __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 112));
}


// ==================== 0x14001738f: `IsVmWaitingForVtl0Start'::`1'::dtor$18 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$18(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x1400173bc: `IsVmWaitingForVtl0Start'::`1'::dtor$22 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$22(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x1400173e9: `IsVmWaitingForVtl0Start'::`1'::dtor$26 ====================
void __fastcall `IsVmWaitingForVtl0Start'::`1'::dtor$26(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x140017416: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 48));
}


// ==================== 0x140017428: `ProxyHandle'::`1'::dtor$0 ====================
__int64 __fastcall `ProxyHandle'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(a2 + 112);
}


// ==================== 0x14001743a: `ProxyHandle'::`1'::dtor$1 ====================
void __fastcall `ProxyHandle'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::thread::~thread((std::thread *)(a2 + 120));
}


// ==================== 0x14001744c: `ProxyHandle'::`1'::dtor$4 ====================
__int64 __fastcall `ProxyHandle'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  return std::unique_ptr<std::tuple<<lambda_3b1653a6e0dd2f7c37b389e0b3e90069> >,std::default_delete<std::tuple<<lambda_3b1653a6e0dd2f7c37b389e0b3e90069> > > >::~unique_ptr<std::tuple<<lambda_3b1653a6e0dd2f7c37b389e0b3e90069> >,std::default_delete<std::tuple<<lambda_3b1653a6e0dd2f7c37b389e0b3e90069> > > >(a2 + 136);
}


// ==================== 0x14001745e: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
void *__fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v3 = *(unsigned __int16 **)(a2 + 64);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 40) + 8LL))(*(_QWORD *)(a2 + 40));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 72), L"std::exception: %hs", v4);
  }
  v5 = *(_DWORD *)(a2 + 80);
  if ( v5 >= 0 )
    v5 = -2147024322;
  *(_DWORD *)(a2 + 80) = v5;
  return &loc_14001074A;
}


// ==================== 0x1400174ba: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *`wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return &loc_14001074A;
}


// ==================== 0x1400174db: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x1400174ed: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 80));
}


// ==================== 0x1400174ff: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(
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
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 88) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return &loc_1400119E8;
}


// ==================== 0x14001755f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 56) + 8LL))(*(_QWORD *)(a2 + 56));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024882;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1400119E8;
}


// ==================== 0x1400175c9: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 152),
         *(unsigned __int16 **)(a2 + 160));
  if ( v3 >= 0 )
    return &loc_140011A03;
  *(_DWORD *)(a2 + 80) = v3;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v3);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1400119E8;
}


// ==================== 0x140017615: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(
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
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 88) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return &loc_1400119E8;
}


// ==================== 0x140017675: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 64) + 8LL))(*(_QWORD *)(a2 + 64));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024882;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1400119E8;
}


// ==================== 0x1400176df: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 72) + 8LL))(*(_QWORD *)(a2 + 72));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024322;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1400119E8;
}


// ==================== 0x140017749: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
// positive sp value has been detected, the output may be wrong!
void *`wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return &loc_140011A03;
}


// ==================== 0x14001776a: `SetVmState'::`1'::dtor$1 ====================
void __fastcall `SetVmState'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 144));
}


// ==================== 0x14001777c: `SetVmState'::`1'::dtor$3 ====================
void __fastcall `SetVmState'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 136));
}


// ==================== 0x14001778e: `SetVmState'::`1'::dtor$4 ====================
void __fastcall `SetVmState'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>((wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> *)(a2 + 128));
}


// ==================== 0x1400177a0: `SetVmState'::`1'::dtor$11 ====================
void __fastcall `SetVmState'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 88));
  }
}


// ==================== 0x1400177cd: `SetVmState'::`1'::dtor$20 ====================
void __fastcall `SetVmState'::`1'::dtor$20(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~8u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 88));
  }
}


// ==================== 0x1400177fa: `SetVmState'::`1'::dtor$0 ====================
void __fastcall `SetVmState'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::pair<unsigned int,std::wstring>::~pair<unsigned int,std::wstring>((std::pair<unsigned int, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)(a2 + 72));
}


// ==================== 0x14001780c: `SplitNullTerminatedStrings'::`1'::dtor$0 ====================
void __fastcall `SplitNullTerminatedStrings'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::wstring>::~vector<std::wstring>(*(std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> **)(a2 + 56));
  }
}


// ==================== 0x140017839: `UuidToStringW'::`1'::dtor$0 ====================
void __fastcall `UuidToStringW'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (unsigned short *), &void CloseRpcString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 48));
  }
}


// ==================== 0x140017866: `VmmsQuery'::`1'::dtor$1 ====================
void __fastcall `VmmsQuery'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    wil::com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>::~com_ptr_t<IEnumWbemClassObject,wil::err_exception_policy>(*(wil::com_ptr_t<IEnumWbemClassObject, struct wil::err_exception_policy> **)(a2 + 80));
  }
}


// ==================== 0x140017893: `VmmsQuery'::`1'::dtor$5 ====================
void __fastcall `VmmsQuery'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 88));
  }
}


// ==================== 0x1400178c0: `VmmsQuery'::`1'::dtor$8 ====================
void __fastcall `VmmsQuery'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 96));
  }
}


// ==================== 0x1400178ed: `WaitForResult'::`1'::dtor$2 ====================
void __fastcall `WaitForResult'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x1400178ff: `WaitForResult'::`1'::dtor$7 ====================
HRESULT __fastcall `WaitForResult'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  return wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)(a2 + 152));
}


// ==================== 0x140017911: `WaitForResult'::`1'::dtor$13 ====================
void __fastcall `WaitForResult'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 112));
  }
}


// ==================== 0x14001793e: `WaitForResult'::`1'::dtor$21 ====================
void __fastcall `WaitForResult'::`1'::dtor$21(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 112));
  }
}


// ==================== 0x14001796b: `WaitForResult'::`1'::dtor$26 ====================
void __fastcall `WaitForResult'::`1'::dtor$26(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~8u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x140017998: `WaitForResult'::`1'::dtor$35 ====================
void __fastcall `WaitForResult'::`1'::dtor$35(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x10u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x1400179c5: `WaitForResult'::`1'::dtor$39 ====================
void __fastcall `WaitForResult'::`1'::dtor$39(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x20u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  }
}


// ==================== 0x1400179f2: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$4 ====================
// positive sp value has been detected, the output may be wrong!
void *`wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$4()
{
  return &loc_140014CB3;
}


// ==================== 0x140017a13: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0 ====================
void __fastcall `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 136) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 136) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x140017a46: `wil::make_bstr'::`1'::dtor$0 ====================
void __fastcall `wil::make_bstr'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> **)(a2 + 64));
  }
}


// ==================== 0x140017a73: wmain$catch$7 ====================
void __fastcall __noreturn wmain$catch$7(wil *a1, __int64 a2, unsigned int a3)
{
  DWORD v4; // esi
  DWORD v5; // edi
  HMODULE Library; // rbx
  unsigned __int16 **lpBuffer; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  FILE *v10; // rax

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  v5 = 4864;
  Library = LoadLibraryExW(L"wmiutils.dll", nullptr, 0x822u);
  if ( Library != nullptr )
    v5 = 6912;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::__autoclassinit2((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
  lpBuffer = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)(a2 + 72));
  if ( FormatMessageW(v5, Library, v4, 0, (LPWSTR)lpBuffer, 0, nullptr) != 0 )
  {
    o___acrt_iob_func_0(2u);
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
    _o_fputws(v8, v9);
  }
  else
  {
    v10 = o___acrt_iob_func_0(2u);
    fwprintf(v10, L"0x%x\n", v4);
  }
  exit(v4);
}


// ==================== 0x140017b51: wmain$dtor$0 ====================
void __fastcall wmain$dtor$0(__int64 a1, __int64 a2)
{
  CommandLineInterface::~CommandLineInterface((CommandLineInterface *)(a2 + 96));
}


// ==================== 0x140017b63: `std::_System_error::_System_error'::`1'::dtor$5 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 80));
}


// ==================== 0x140017b75: `std::_System_error::_System_error'::`1'::dtor$6 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 104));
}


// ==================== 0x140017b87: `std::system_error::system_error'::`1'::dtor$0 ====================
void __fastcall `std::system_error::system_error'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 56));
}


// ==================== 0x140017c50: `dynamic atexit destructor for 'tl_Event'' ====================
int `dynamic atexit destructor for 'tl_Event''()
{
  void *ThreadLocalStoragePointer; // rax
  void *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v1 = *(void **)(*(_QWORD *)ThreadLocalStoragePointer + 304LL);
  if ( v1 != nullptr )
  {
    LODWORD(ThreadLocalStoragePointer) = CloseHandle(v1);
    if ( (_DWORD)ThreadLocalStoragePointer == 0 )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
  }
  return (int)ThreadLocalStoragePointer;
}

