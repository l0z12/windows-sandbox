// Binary: WDAGNetDiag.exe
// Group:  WDAGNetDiag.c
// Functions: 141

// ==================== 0x140001090: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1400010b4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400010c4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400010e0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001110: pre_c_initialization ====================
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
  JUMPOUT(0x1400011B0LL);
}


// ==================== 0x1400011c0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x1400011e0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x140001200: __scrt_common_main_seh ====================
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


// ==================== 0x140001390: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x1400013e4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x14000141c: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x140001460: ??_U@YAPEAX_K@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}


// ==================== 0x14000146c: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1400014ac: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_14000A1D1 = 1;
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


// ==================== 0x1400014ec: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_14000A1D0 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x140001576LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_14000A1B8._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_14000A1B8._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_14000A1B8) != 0 )
    {
      return 0;
    }
    byte_14000A1D0 = 1;
  }
  return 1;
}


// ==================== 0x140001580: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x140001620: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x14000164c: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_14000A1D1 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x14000167c: _onexit ====================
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


// ==================== 0x1400016bc: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140001794: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1400017a0: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x1400017ac: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x1400017b8: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1400017cc: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x1400017ec: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140001810: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140001820: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140001830: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140001840: __scrt_fastfail ====================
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


// ==================== 0x1400019a8: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x1400019b4: __scrt_is_managed_app ====================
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


// ==================== 0x140001a0c: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140001a20: __scrt_unhandled_exception_filter ====================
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
      JUMPOUT(0x140001A7ALL);
    }
  }
  return 0;
}


// ==================== 0x140001b18: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140001c38: capture_previous_context ====================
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


// ==================== 0x140001cc4: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140001cf4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x140001d1c: __isa_available_init ====================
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


// ==================== 0x140001ed0: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x140001ee6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x140001ef2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x140001efe: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x140001f0a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x140001f16: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x140001f22: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x140001f2e: _o___acrt_iob_func_0 ====================
// attributes: thunk
FILE *__cdecl o___acrt_iob_func_0(unsigned int Ix)
{
  return __acrt_iob_func(Ix);
}


// ==================== 0x140001f3a: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x140001f46: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140001f52: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x140001f5e: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x140001f6a: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x140001f76: _o___stdio_common_vfprintf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vfprintf_0(
        unsigned __int64 Options,
        FILE *Stream,
        const char *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vfprintf(Options, Stream, Format, Locale, ArgList);
}


// ==================== 0x140001f82: __stdio_common_vfwprintf ====================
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


// ==================== 0x140001f8e: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x140001f9a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x140001fa6: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x140001fb2: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x140001fbe: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x140001fca: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x140001fd6: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x140001fe2: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x140001fee: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x140001ffa: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x140002006: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x140002012: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x14000201e: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x14000202a: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002036: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x140002042: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x14000204e: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x14000205a: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x140002066: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x140002072: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x14000208a: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x140002096: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x1400020ae: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x1400020bc: wprintf ====================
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


// ==================== 0x140002110: _vsnwprintf ====================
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


// ==================== 0x140002178: printf ====================
int printf(const char *const Format, ...)
{
  FILE *v1; // rbx
  unsigned __int64 *v2; // rax
  va_list va; // [rsp+68h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = o___acrt_iob_func_0(1u);
  v2 = _local_stdio_printf_options();
  return o___stdio_common_vfprintf_0(*v2, v1, Format, nullptr, va);
}


// ==================== 0x140002500: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x140002520: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x1400025a0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1400025d0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x140002614: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_140007662;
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


// ==================== 0x1400028dc: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x140002a20: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x140002bf0: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x140002c70: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x140002d90: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x140002db0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x140002dc4: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1400033d0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x140003400: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x14000346c: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140003570: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x140003680: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x140003738: wmain ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wmain(int a1, __int64 a2)
{
  bool v4; // r15
  const unsigned __int16 *v5; // rbx
  int i; // edi
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // r8d
  unsigned __int64 v10; // r9
  const char *v11; // rax
  int v12; // [rsp+20h] [rbp-1E8h]
  const std::exception *v13; // [rsp+28h] [rbp-1E0h] BYREF
  const wil::ResultException *v14; // [rsp+30h] [rbp-1D8h] BYREF
  struct WSAData WSAData; // [rsp+40h] [rbp-1C8h] BYREF
  WdagNetDiag *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    v4 = false;
    v5 = nullptr;
    if ( a1 <= 1 )
    {
LABEL_19:
      wprintf(L"Usage: WDAGNetDiag.exe [-verbose] hostname\n");
      result = 0;
    }
    else
    {
      for ( i = 1; i < a1; ++i )
      {
        if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8LL * i), L"-verbose") != 0 )
        {
          if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8LL * i), L"-help") == 0 )
            goto LABEL_19;
          if ( v5 != nullptr )
          {
            wprintf(L"Invalid arg %s.\n", *(_QWORD *)(a2 + 8LL * i));
            return 2147942487LL;
          }
          v5 = *(const unsigned __int16 **)(a2 + 8LL * i);
        }
        else
        {
          v4 = true;
        }
      }
      if ( v5 != nullptr )
      {
        memset_0(&WSAData, 0, sizeof(WSAData));
        v8 = WSAStartup(0x202u, &WSAData);
        if ( v8 > 0 )
          v10 = (unsigned __int16)v8 | 0x80070000;
        else
          v10 = (unsigned int)v8;
        if ( v8 != 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x10, v9, (const char *)v10, v12);
        WdagNetDiag::RunNetworkChecks(retaddr, v5, v4);
        WSACleanup();
        result = 0;
      }
      else
      {
        wprintf(L"Missing hostname.\n");
        result = 2147942487LL;
      }
    }
  }
  catch ( const wil::ResultException *v14 )
  {
    wprintf(L"Failed to run network checks.\n");
    return *((unsigned int *)v14 + 8);
  }
  catch ( const std::exception *v13 )
  {
    v11 = (const char *)(*(__int64 (__fastcall **)(const std::exception *))(*(_QWORD *)v13 + 8LL))(v13);
    printf("Failed to run network checks: %s.\n", v11);
    return 2147500037LL;
  }
  catch ( ... )
  {
    wprintf(L"Failed to run network checks.\n");
    return 2147500037LL;
  }
  return result;
}


// ==================== 0x1400038c8: ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
// Hidden C++ exception states: #wind=1
struct std::_List_node_emplace_op2<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>(
        std::_List_node_emplace_op2<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *this,
        struct std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  _QWORD *v5; // rbx
  __m128i *v6; // rax
  __int64 *v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  size_t v10; // rcx
  void *v11; // rax

  *(_QWORD *)this = a2;
  v5 = nullptr;
  *((_QWORD *)this + 1) = 0;
  v6 = (__m128i *)operator new(0x30u);
  v7 = (__int64 *)v6;
  *((_QWORD *)this + 1) = v6;
  v6[1] = 0;
  v6[2].m128i_i64[0] = 0;
  v6[2].m128i_i64[1] = 0;
  v8 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) > 7u )
    a3 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3;
  v9 = 0x7FFFFFFFFFFFFFFELL;
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v6[2].m128i_i64[1] = 7;
  if ( v8 > 7 )
  {
    if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v8 | 7;
      if ( (v8 | 7) < 0xA )
        v9 = 10;
      if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_21;
      v10 = 2 * (v9 + 1);
      if ( v10 < 0x1000 )
      {
        if ( v10 != 0 )
          v5 = operator new(v10);
        goto LABEL_18;
      }
    }
    else
    {
      v10 = -2;
    }
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( v11 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v11;
LABEL_18:
      v7[2] = (__int64)v5;
      v7[4] = v8;
      v7[5] = v9;
      memcpy_0(v5, a3, 2 * v8 + 2);
      return this;
    }
LABEL_21:
    __scrt_throw_std_bad_array_new_length();
  }
  v6[2].m128i_i64[0] = v8;
  v6[1] = *(__m128i *)a3;
  return this;
}


// ==================== 0x140003a2c: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003a58: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)(unsigned int)v9, v11, v9, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x140003ab0: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  v31 = "windows\\hvsi\\tools\\wdagnetdiag\\exe\\wdagnetdiag.cpp";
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
      g_pfnResultLoggingCallback(&v22, OutputString, 2048, v18);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v22, v18);
    if ( v20 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v22, 0, 0, v18);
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


// ==================== 0x140003d7c: ??$_Construct@$00PEAG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEAG_K@Z ====================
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


// ==================== 0x1400042c4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x140004364: ?DisplayHttpGetResults@WdagNetDiag@@QEAAXAEBUHttpGetResults@@@Z ====================
void __fastcall WdagNetDiag::DisplayHttpGetResults(WdagNetDiag *this, const HttpGetResults *a2)
{
  const wchar_t *v3; // rdi
  const wchar_t *v4; // r8
  unsigned int v5; // eax
  unsigned __int8 *v6; // rbx
  __int64 i; // rdi

  v3 = L"HTTPS";
  if ( *((_BYTE *)a2 + 12) == 0 )
    v3 = L"HTTP";
  v4 = L"Success";
  if ( *(_BYTE *)a2 == 0 )
    v4 = L"Failure";
  wprintf(L"%s connect\t\t: %s\n", v3, v4);
  if ( *(_BYTE *)a2 != 0 )
  {
    wprintf(L"%s status\t\t: %d\n", v3, *((unsigned int *)a2 + 2));
    if ( *((_QWORD *)a2 + 2) != 0 )
    {
      wprintf(L"Response body\t\t:\n");
      v5 = *((_DWORD *)a2 + 6);
      v6 = *((unsigned __int8 **)a2 + 2);
      if ( v5 != 0 )
      {
        for ( i = v5; i != 0; --i )
          printf("%c", *v6++);
      }
      wprintf(L"\n");
    }
  }
  else
  {
    wprintf(L"Error code\t\t: %d\n", *((unsigned int *)a2 + 1));
  }
  wprintf(L"\n");
}


// ==================== 0x140004434: ?DisplayTcpConnectResults@WdagNetDiag@@QEAAXAEBUTcpConnectResults@@@Z ====================
void __fastcall WdagNetDiag::DisplayTcpConnectResults(WdagNetDiag *this, const TcpConnectResults *a2)
{
  bool v2; // zf
  const wchar_t *v4; // r8
  __int64 v5; // rdx

  v2 = *(_BYTE *)a2 == 0;
  v4 = L"Success";
  v5 = *((unsigned __int16 *)a2 + 4);
  if ( v2 )
    v4 = L"Failure";
  wprintf(L"TCP connect to port %d\t: %s\n", v5, v4);
  if ( *(_BYTE *)a2 != 0 )
  {
    wprintf(L"Source address\t\t: %s\n");
    wprintf(L"Remote address\t\t: %s\n");
  }
  else
  {
    wprintf(L"Error code\t\t: %d\n", *((unsigned int *)a2 + 1));
  }
  wprintf(L"\n");
}


// ==================== 0x1400044c4: ?DnsCheck@WdagNetDiag@@QEAA?AUDnsResults@@PEBG@Z ====================
// Hidden C++ exception states: #wind=3
_BYTE *__fastcall WdagNetDiag::DnsCheck(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _QWORD *v5; // rax
  INT AddrInfo; // eax
  unsigned int v7; // r8d
  unsigned __int64 v8; // r9
  wil::details::in1diag3 *v9; // rcx
  PADDRINFOEXW v10; // rsi
  __int64 v11; // r15
  _QWORD *v12; // rcx
  void *v13; // rax
  _BYTE *result; // rax
  _BYTE *v15; // rdx
  int hints; // [rsp+20h] [rbp-108h]
  PADDRINFOEXW ppResult; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-C8h] BYREF
  void *v19; // [rsp+68h] [rbp-C0h]
  _BYTE *v20; // [rsp+70h] [rbp-B8h]
  const wil::ResultException *v21[2]; // [rsp+78h] [rbp-B0h] BYREF
  char v22; // [rsp+88h] [rbp-A0h]
  ADDRINFOEXW v23; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v24[32]; // [rsp+E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v20 = (_BYTE *)a2;
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  v5 = operator new(0x30u);
  *v5 = v5;
  v5[1] = v5;
  *(_QWORD *)(a2 + 8) = v5;
  memset_0(&v23, 0, sizeof(v23));
  v23.ai_socktype = 1;
  v23.ai_protocol = 6;
  ppResult = nullptr;
  v21[1] = (const wil::ResultException *)&ppResult;
  v22 = 1;
  AddrInfo = GetAddrInfoExW(a3, nullptr, 0xCu, nullptr, &v23, &ppResult, nullptr, nullptr, nullptr, nullptr);
  if ( AddrInfo > 0 )
    v8 = (unsigned __int16)AddrInfo | 0x80070000;
  else
    v8 = (unsigned int)AddrInfo;
  try
  {
    v9 = retaddr;
    if ( AddrInfo != 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x3F, v7, (const char *)v8, hints);
    v10 = ppResult;
    if ( ppResult != nullptr )
    {
      *(_BYTE *)a2 = 1;
      while ( v10 != nullptr )
      {
        WdagNetDiag::SockAddrToWstr(v9, v24, v10->ai_addr, LODWORD(v10->ai_addrlen));
        v11 = *(_QWORD *)(a2 + 8);
        if ( *(_QWORD *)(a2 + 16) == 0x555555555555555LL )
          std::_Xlength_error("list too long");
        std::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>(
          (std::_List_node_emplace_op2<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)v18,
          (struct std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)(a2 + 8),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
        ++*(_QWORD *)(a2 + 16);
        v12 = *(_QWORD **)(v11 + 8);
        *(_QWORD *)v19 = v11;
        *((_QWORD *)v19 + 1) = v12;
        v13 = v19;
        v19 = nullptr;
        *(_QWORD *)(v11 + 8) = v13;
        *v12 = v13;
        if ( v19 != nullptr )
        {
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v19 + 16));
          if ( v19 != nullptr )
            operator delete(v19);
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
        v10 = v10->ai_next;
      }
    }
    if ( ppResult != nullptr )
      FreeAddrInfoExW(ppResult);
    result = (_BYTE *)a2;
  }
  catch ( const wil::ResultException *v21 )
  {
    v15 = v20;
    *v20 = 0;
    *((_DWORD *)v15 + 1) = *((_DWORD *)v21[0] + 8);
    return v20;
  }
  return result;
}


// ==================== 0x140004710: ?HttpGetCheck@WdagNetDiag@@QEAA?AUHttpGetResults@@PEBG_N1@Z ====================
// Hidden C++ exception states: #wind=4
_BYTE *__fastcall WdagNetDiag::HttpGetCheck(__int64 a1, __int64 a2, const WCHAR *a3, unsigned __int8 a4, char a5)
{
  int v5; // edi
  char *v8; // r12
  void *v9; // r14
  signed int LastError; // eax
  unsigned int v11; // r8d
  void *v12; // rsi
  signed int v13; // eax
  unsigned int v14; // r8d
  void *v15; // rdi
  signed int v16; // eax
  unsigned int v17; // r8d
  BOOL v18; // r13d
  signed int v19; // eax
  unsigned int v20; // r8d
  BOOL v21; // r13d
  signed int v22; // eax
  unsigned int v23; // r8d
  BOOL v24; // r13d
  signed int v25; // eax
  unsigned int v26; // r8d
  void *v27; // rbx
  void *v28; // rcx
  _BYTE *result; // rax
  _BYTE *v30; // rdx
  int dwFlags; // [rsp+20h] [rbp-88h]
  int dwFlagsa; // [rsp+20h] [rbp-88h]
  int dwFlagsb; // [rsp+20h] [rbp-88h]
  int dwFlagsc; // [rsp+20h] [rbp-88h]
  DWORD dwBufferLength; // [rsp+44h] [rbp-64h] BYREF
  void *v36; // [rsp+48h] [rbp-60h]
  void *v37; // [rsp+50h] [rbp-58h]
  void *v38; // [rsp+58h] [rbp-50h]
  char v39; // [rsp+60h] [rbp-48h] BYREF
  const wil::ResultException *v40; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 dwNumberOfBytesRead; // [rsp+B0h] [rbp+8h] BYREF
  _BYTE *v43; // [rsp+B8h] [rbp+10h]
  int Buffer; // [rsp+C8h] [rbp+20h] BYREF

  v43 = (_BYTE *)a2;
  dwNumberOfBytesRead = a1;
  v5 = a4;
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 200;
  *(_BYTE *)(a2 + 12) = 0;
  v8 = (char *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_BYTE *)(a2 + 12) = a4;
  v9 = WinHttpOpen(L"winhttp", 4u, nullptr, nullptr, 0);
  v36 = v9;
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  try
  {
    if ( v9 == nullptr )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xB8, v11, (const char *)(unsigned int)LastError, dwFlags);
    v12 = WinHttpConnect(v9, a3, (_BYTE)v5 != 0 ? 443 : 80, 0);
    v37 = v12;
    v13 = GetLastError();
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v12 == nullptr )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xC1, v14, (const char *)(unsigned int)v13, dwFlags);
    v15 = WinHttpOpenRequest(v12, L"GET", L"/", nullptr, nullptr, nullptr, v5 << 23);
    v38 = v15;
    v16 = GetLastError();
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    if ( v15 == nullptr )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xCD, v17, (const char *)(unsigned int)v16, dwFlagsa);
    v18 = WinHttpSendRequest(v15, nullptr, 0, nullptr, 0, 0, 0);
    v19 = GetLastError();
    if ( v19 > 0 )
      v19 = (unsigned __int16)v19 | 0x80070000;
    if ( !v18 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xD0, v20, (const char *)(unsigned int)v19, dwFlagsb);
    v21 = WinHttpReceiveResponse(v15, nullptr);
    v22 = GetLastError();
    if ( v22 > 0 )
      v22 = (unsigned __int16)v22 | 0x80070000;
    if ( !v21 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xD3, v23, (const char *)(unsigned int)v22, dwFlagsb);
    Buffer = 0;
    dwBufferLength = 4;
    v24 = WinHttpQueryHeaders(v15, 0x20000013u, nullptr, &Buffer, &dwBufferLength, nullptr);
    v25 = GetLastError();
    if ( v25 > 0 )
      v25 = (unsigned __int16)v25 | 0x80070000;
    if ( !v24 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0xE0, v26, (const char *)(unsigned int)v25, dwFlagsc);
    *(_BYTE *)a2 = 1;
    *(_DWORD *)(a2 + 8) = Buffer;
    if ( a5 == 0 )
      goto LABEL_29;
    v27 = operator new[](0x100000u);
    memset_0(v27, 0, 0x100000u);
    if ( v8 == &v39 )
    {
      if ( v27 != nullptr )
      {
        v28 = v27;
LABEL_25:
        operator delete(v28);
      }
    }
    else
    {
      v28 = *(void **)v8;
      *(_QWORD *)v8 = v27;
      if ( v28 != nullptr )
        goto LABEL_25;
    }
    LODWORD(dwNumberOfBytesRead) = 0;
    if ( !WinHttpReadData(v15, *(LPVOID *)v8, 0x100000u, (LPDWORD)&dwNumberOfBytesRead) )
      *(_QWORD *)v8 = 0;
    *(_DWORD *)(a2 + 24) = dwNumberOfBytesRead;
LABEL_29:
    WinHttpCloseHandle(v15);
    WinHttpCloseHandle(v12);
    WinHttpCloseHandle(v9);
    result = (_BYTE *)a2;
  }
  catch ( const wil::ResultException *v40 )
  {
    v30 = v43;
    *v43 = 0;
    *((_DWORD *)v30 + 1) = *((_DWORD *)v40 + 8);
    return v43;
  }
  return result;
}


// ==================== 0x140004aa4: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x140004ac4: ?RunNetworkChecks@WdagNetDiag@@QEAAXPEBG_N@Z ====================
// Hidden C++ exception states: #wind=3
void __fastcall WdagNetDiag::RunNetworkChecks(WdagNetDiag *this, const unsigned __int16 *a2, char a3)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rcx
  WdagNetDiag *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  WdagNetDiag *v10; // rcx
  __int64 v11; // rcx
  WdagNetDiag *v12; // rcx
  __int64 v13; // rcx
  _BYTE *v14; // rbx
  void **v15; // rcx
  void *v16; // rdx
  void *v17; // rcx
  WdagNetDiag *v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *v21; // rdi
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // r9
  _BYTE v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh]
  int v29; // [rsp+38h] [rbp-C8h]
  char v30; // [rsp+3Ch] [rbp-C4h]
  void *v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+48h] [rbp-B8h]
  _BYTE v33[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v34; // [rsp+54h] [rbp-ACh]
  _QWORD *v35; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v36[16]; // [rsp+68h] [rbp-98h] BYREF
  void *v37; // [rsp+78h] [rbp-88h]
  _BYTE v38[4]; // [rsp+90h] [rbp-70h] BYREF
  int v39; // [rsp+94h] [rbp-6Ch]
  __int16 v40; // [rsp+98h] [rbp-68h]
  _BYTE v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v44[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v45[32]; // [rsp+110h] [rbp+10h] BYREF

  WdagNetDiag::DnsCheck((__int64)this, (__int64)v33, a2);
  v5 = L"Success";
  if ( v33[0] == 0 )
    v5 = L"Failure";
  wprintf(L"DNS resolution\t\t: %s\n", v5);
  if ( v33[0] != 0 )
  {
    v19 = v35;
    v20 = (_QWORD *)*v35;
    v21 = v35;
    while ( 1 )
    {
      if ( v20 == v21 )
        goto LABEL_5;
      v22 = v20 + 2;
      v23 = *v19 + 16LL;
      v24 = *(_QWORD *)(v23 + 16);
      if ( *(_QWORD *)(v23 + 24) > 7u )
        v23 = *(_QWORD *)v23;
      v25 = v20[4];
      v26 = v20 + 2;
      if ( v20[5] > 7u )
        v26 = (_QWORD *)*v22;
      if ( v25 == v24 )
      {
        if ( v25 == 0 )
        {
LABEL_24:
          if ( v20[5] > 7u )
            v22 = (_QWORD *)*v22;
          wprintf(L"Resolved IP addresses\t: %s\n", v22, v25, v26);
          goto LABEL_30;
        }
        v26 = (_QWORD *)((char *)v26 - v23);
        while ( *(_WORD *)((char *)v26 + v23) == *(_WORD *)v23 )
        {
          v23 += 2;
          if ( --v25 == 0 )
            goto LABEL_24;
        }
      }
      if ( v20[5] > 7u )
        v22 = (_QWORD *)*v22;
      wprintf(L"                     \t: %s\n", v22, v25, v26);
LABEL_30:
      v20 = (_QWORD *)*v20;
      v19 = v35;
    }
  }
  wprintf(L"Error code\t\t: %d\n", v34);
LABEL_5:
  wprintf(L"\n");
  WdagNetDiag::TcpCheck(v6, v38, a2, 80);
  WdagNetDiag::DisplayTcpConnectResults(v7, (const TcpConnectResults *)v38);
  v9 = WdagNetDiag::TcpCheck(v8, v43, a2, 443);
  v38[0] = *(_BYTE *)v9;
  v39 = *(_DWORD *)(v9 + 4);
  v40 = *(_WORD *)(v9 + 8);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 16));
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 48));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  WdagNetDiag::DisplayTcpConnectResults(v10, (const TcpConnectResults *)v38);
  WdagNetDiag::HttpGetCheck(v11, (__int64)v27, a2, 0, a3);
  WdagNetDiag::DisplayHttpGetResults(v12, (const HttpGetResults *)v27);
  v14 = WdagNetDiag::HttpGetCheck(v13, (__int64)v36, a2, 1u, a3);
  v27[0] = *v14;
  v28 = *((_DWORD *)v14 + 1);
  v29 = *((_DWORD *)v14 + 2);
  v30 = v14[12];
  v15 = (void **)(v14 + 16);
  if ( &v31 != (void **)(v14 + 16) )
  {
    v16 = *v15;
    *v15 = nullptr;
    v17 = v31;
    v31 = v16;
    if ( v17 != nullptr )
      operator delete(v17);
  }
  v32 = *((_DWORD *)v14 + 6);
  v18 = (WdagNetDiag *)v37;
  if ( v37 != nullptr )
    operator delete(v37);
  WdagNetDiag::DisplayHttpGetResults(v18, (const HttpGetResults *)v27);
  if ( v31 != nullptr )
    operator delete(v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v35);
}


// ==================== 0x140004d50: ?SockAddrToWstr@WdagNetDiag@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUsockaddr@@K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall WdagNetDiag::SockAddrToWstr(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        struct sockaddr *a3,
        DWORD a4)
{
  INT v7; // eax
  WCHAR *v8; // rdx
  DWORD dwAddressStringLength[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR szAddressString[264]; // [rsp+40h] [rbp-238h] BYREF

  dwAddressStringLength[1] = HIDWORD(a2);
  memset_0(szAddressString, 0, 0x208u);
  dwAddressStringLength[0] = 260;
  v7 = WSAAddressToStringW(a3, a4, nullptr, szAddressString, dwAddressStringLength);
  v8 = L"<invalid-address>";
  if ( v7 != -1 )
    v8 = szAddressString;
  std::wstring::wstring(a2, v8);
  return a2;
}


// ==================== 0x140004df8: ?TcpCheck@WdagNetDiag@@QEAA?AUTcpConnectResults@@PEBGG@Z ====================
// Hidden C++ exception states: #wind=3
_BYTE *__fastcall WdagNetDiag::TcpCheck(__int64 a1, __int64 a2, WCHAR *a3, unsigned __int16 a4)
{
  unsigned int v4; // r14d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r12
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r15
  SOCKET v9; // rbx
  int Error; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned __int16 *v13; // r9
  WCHAR *v14; // r8
  BOOL v15; // esi
  int v16; // eax
  unsigned int v17; // r8d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  __int64 v19; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rax
  _BYTE *result; // rax
  _BYTE *v22; // rdx
  int LocalAddress; // [rsp+20h] [rbp-208h]
  int LocalAddressa; // [rsp+20h] [rbp-208h]
  DWORD LocalAddressLength; // [rsp+54h] [rbp-1D4h] BYREF
  DWORD RemoteAddressLength; // [rsp+58h] [rbp-1D0h] BYREF
  _BYTE *v27; // [rsp+60h] [rbp-1C8h]
  SOCKET v28; // [rsp+70h] [rbp-1B8h]
  const wil::ResultException *v29; // [rsp+78h] [rbp-1B0h] BYREF
  LPWSTR servicename[2]; // [rsp+80h] [rbp-1A8h] BYREF
  __m128i v31; // [rsp+90h] [rbp-198h]
  _BYTE v32[32]; // [rsp+A0h] [rbp-188h] BYREF
  struct sockaddr v33; // [rsp+C0h] [rbp-168h] BYREF
  struct sockaddr RemoteAddress; // [rsp+140h] [rbp-E8h] BYREF
  _BYTE v35[6]; // [rsp+1EAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v4 = a4;
  v27 = (_BYTE *)a2;
  *(_BYTE *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_WORD *)(a2 + 8) = 0;
  v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 16);
  *(_OWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 7;
  *(_WORD *)(a2 + 16) = 0;
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48);
  *(_OWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 7;
  *(_WORD *)(a2 + 48) = 0;
  *(_WORD *)(a2 + 8) = a4;
  v9 = socket(2, 1, 0);
  v28 = v9;
  Error = WSAGetLastError();
  if ( Error > 0 )
    Error = (unsigned __int16)Error | 0x80070000;
  try
  {
    if ( v9 == -1 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x77, v11, (const char *)(unsigned int)Error, LocalAddress);
    memset_0(&v33, 0, 0x80u);
    LocalAddressLength = 128;
    memset_0(&RemoteAddress, 0, 0x80u);
    RemoteAddressLength = 128;
    v12 = v4;
    v13 = (unsigned __int16 *)v35;
    do
    {
      *--v13 = v12 % 0xA + 48;
      v12 /= 0xAu;
    }
    while ( v12 != 0 );
    *(_OWORD *)servicename = 0;
    v31 = 0;
    if ( v13 == (unsigned __int16 *)v35 )
    {
      v31 = (__m128i)_xmm;
      LOWORD(servicename[0]) = 0;
    }
    else
    {
      std::wstring::_Construct<1,unsigned short *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)servicename,
        v13,
        (v35 - (_BYTE *)v13) >> 1);
    }
    v14 = (WCHAR *)servicename;
    if ( v31.m128i_i64[1] > 7uLL )
      v14 = servicename[0];
    v15 = WSAConnectByNameW(
            v9,
            a3,
            v14,
            &LocalAddressLength,
            &v33,
            &RemoteAddressLength,
            &RemoteAddress,
            nullptr,
            nullptr);
    v16 = WSAGetLastError();
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x80070000;
    if ( !v15 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x8A, v17, (const char *)(unsigned int)v16, LocalAddressa);
    *(_BYTE *)a2 = 1;
    v18 = WdagNetDiag::SockAddrToWstr(
            (__int64)retaddr,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
            &v33,
            LocalAddressLength);
    std::wstring::operator=(v7, v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    v20 = WdagNetDiag::SockAddrToWstr(
            v19,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
            &RemoteAddress,
            RemoteAddressLength);
    std::wstring::operator=(v8, v20);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)servicename);
    closesocket(v9);
    result = (_BYTE *)a2;
  }
  catch ( const wil::ResultException *v29 )
  {
    v22 = v27;
    *v27 = 0;
    *((_DWORD *)v22 + 1) = *((_DWORD *)v29 + 8);
    return v27;
  }
  return result;
}


// ==================== 0x140005114: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x140005138: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1400051e8: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x140005214: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x140005224: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x140005244: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x14000526c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x1400053b0: _alloca_probe ====================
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


// ==================== 0x1400054be: wmain$dtor$0 ====================
int wmain$dtor$0()
{
  return WdagNetDiag::~WdagNetDiag();
}


// ==================== 0x1400054d0: wmain$catch$1 ====================
__int64 wmain$catch$1()
{
  wprintf(L"Failed to run network checks.\n");
  return 0;
}


// ==================== 0x140005501: wmain$catch$2 ====================
__int64 __fastcall wmain$catch$2(__int64 a1, __int64 a2)
{
  const char *v2; // rax

  v2 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 40) + 8LL))(*(_QWORD *)(a2 + 40));
  printf("Failed to run network checks: %s.\n", v2);
  return 0;
}


// ==================== 0x140005545: wmain$catch$3 ====================
__int64 __fastcall wmain$catch$3(__int64 a1, __int64 a2)
{
  wprintf(L"Failed to run network checks.\n");
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 32LL);
  return 0;
}


// ==================== 0x14000557f: `std::_List_node_emplace_op2<std::allocator<std::_List_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > >::_List_node_emplace_op2<std::allocator<std::_List_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > ><std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0 ====================
void __fastcall `std::_List_node_emplace_op2<std::allocator<std::_List_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > >::_List_node_emplace_op2<std::allocator<std::_List_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > ><std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(*(std::_Alloc_construct_ptr<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> **)(a2 + 64));
}


// ==================== 0x140005591: `WdagNetDiag::DnsCheck'::`1'::dtor$0 ====================
void __fastcall `WdagNetDiag::DnsCheck'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    DnsResults::~DnsResults(*(DnsResults **)(a2 + 112));
  }
}


// ==================== 0x1400055be: `WdagNetDiag::DnsCheck'::`1'::dtor$1 ====================
__int64 __fastcall `WdagNetDiag::DnsCheck'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_67a877c0564433729f4fde3616225fc0> >::~lambda_call<<lambda_67a877c0564433729f4fde3616225fc0> >(a2 + 128);
}


// ==================== 0x1400055d0: `WdagNetDiag::DnsCheck'::`1'::dtor$2 ====================
void __fastcall `WdagNetDiag::DnsCheck'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 224));
}


// ==================== 0x1400055e2: `WdagNetDiag::DnsCheck'::`1'::catch$10 ====================
__int64 __fastcall `WdagNetDiag::DnsCheck'::`1'::catch$10(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a2 + 112);
  *(_BYTE *)v3 = 0;
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(*(_QWORD *)(a2 + 120) + 32LL);
  return 0;
}


// ==================== 0x140005617: `WdagNetDiag::HttpGetCheck'::`1'::dtor$0 ====================
void __fastcall `WdagNetDiag::HttpGetCheck'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    HttpGetResults::~HttpGetResults(*(HttpGetResults **)(a2 + 184));
  }
}


// ==================== 0x140005647: `WdagNetDiag::HttpGetCheck'::`1'::dtor$1 ====================
void __fastcall `WdagNetDiag::HttpGetCheck'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, int (*)(void *), &int WinHttpCloseHandle(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x140005659: `WdagNetDiag::HttpGetCheck'::`1'::dtor$2 ====================
void __fastcall `WdagNetDiag::HttpGetCheck'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, int (*)(void *), &int WinHttpCloseHandle(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x14000566b: `WdagNetDiag::HttpGetCheck'::`1'::dtor$3 ====================
void __fastcall `WdagNetDiag::HttpGetCheck'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, int (*)(void *), &int WinHttpCloseHandle(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x14000567d: `WdagNetDiag::HttpGetCheck'::`1'::catch$16 ====================
__int64 __fastcall `WdagNetDiag::HttpGetCheck'::`1'::catch$16(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)v3 = 0;
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(*(_QWORD *)(a2 + 104) + 32LL);
  return 0;
}


// ==================== 0x1400056b5: `WdagNetDiag::RunNetworkChecks'::`1'::dtor$0 ====================
void __fastcall `WdagNetDiag::RunNetworkChecks'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  DnsResults::~DnsResults((DnsResults *)(a2 + 80));
}


// ==================== 0x1400056c7: `WdagNetDiag::RunNetworkChecks'::`1'::dtor$1 ====================
void __fastcall `WdagNetDiag::RunNetworkChecks'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  TcpConnectResults::~TcpConnectResults((TcpConnectResults *)(a2 + 144));
}


// ==================== 0x1400056d9: `WdagNetDiag::RunNetworkChecks'::`1'::dtor$3 ====================
void __fastcall `WdagNetDiag::RunNetworkChecks'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  HttpGetResults::~HttpGetResults((HttpGetResults *)(a2 + 48));
}


// ==================== 0x1400056eb: `WdagNetDiag::TcpCheck'::`1'::dtor$0 ====================
void __fastcall `WdagNetDiag::TcpCheck'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    TcpConnectResults::~TcpConnectResults(*(TcpConnectResults **)(a2 + 96));
  }
}


// ==================== 0x140005718: `WdagNetDiag::TcpCheck'::`1'::dtor$1 ====================
void __fastcall `WdagNetDiag::TcpCheck'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(a2 + 112));
}


// ==================== 0x14000572a: `WdagNetDiag::TcpCheck'::`1'::dtor$2 ====================
void __fastcall `WdagNetDiag::TcpCheck'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x14000573c: `WdagNetDiag::TcpCheck'::`1'::catch$21 ====================
__int64 __fastcall `WdagNetDiag::TcpCheck'::`1'::catch$21(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a2 + 96);
  *(_BYTE *)v3 = 0;
  *(_DWORD *)(v3 + 4) = *(_DWORD *)(*(_QWORD *)(a2 + 120) + 32LL);
  return 0;
}

