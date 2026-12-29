// Binary: vmsp.exe
// Group:  vmsp.c
// Functions: 474

// ==================== 0x1400010c0: `dynamic initializer for 'g_VmspProc'' ====================
int `dynamic initializer for 'g_VmspProc''()
{
  InitializeCriticalSectionEx(&g_VmspProc, 0, 0);
  hObject = nullptr;
  hEvent = nullptr;
  *(_OWORD *)&hAlgorithm = 0;
  dword_14002CC28 = 0;
  dword_14002CC2C = 0;
  Guid = (GUID)xmmword_140024ED0;
  qword_14002CC30 = 0;
  Handle = nullptr;
  Source = nullptr;
  LODWORD(DestinationSize) = 0;
  *(_OWORD *)&hKey = 0;
  dword_14002CC80 = 0;
  qword_14002CC88 = 0;
  dword_14002CC90 = 0;
  qword_14002CC98 = 0;
  dword_14002CCA0 = 0;
  qword_14002CCA8 = 0;
  dword_14002CCB0 = 0;
  Destination = nullptr;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_VmspProc'');
}


// ==================== 0x140001190: `dynamic initializer for 'g_Logger'' ====================
int `dynamic initializer for 'g_Logger''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Logger'');
}


// ==================== 0x140001310: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x140001334: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001344: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x140001360: initialize_msvcrt_compatibility ====================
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


// ==================== 0x140001390: pre_c_initialization ====================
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
  JUMPOUT(0x140001430LL);
}


// ==================== 0x140001440: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x140001460: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x140001480: __scrt_common_main_seh ====================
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


// ==================== 0x140001610: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x140001664: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x14000169c: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1400016dc: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_14002C431 = 1;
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


// ==================== 0x14000171c: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_14002C430 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1400017A6LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_14002C418._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_14002C418._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_14002C418) != 0 )
    {
      return 0;
    }
    byte_14002C430 = 1;
  }
  return 1;
}


// ==================== 0x1400017b0: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x140001850: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x14000187c: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_14002C431 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x1400018ac: _onexit ====================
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


// ==================== 0x1400018ec: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x14000190c: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140001a28: capture_previous_context ====================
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


// ==================== 0x140001ab4: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x140001af8: ??_U@YAPEAX_K@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}


// ==================== 0x140001bbc: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x140001bc8: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x140001bd4: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140001be0: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x140001bf4: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x140001c0c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x140001c30: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x140001c40: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x140001c50: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140001c60: __scrt_fastfail ====================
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


// ==================== 0x140001dc8: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140001dd4: __scrt_is_managed_app ====================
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


// ==================== 0x140001e2c: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140001e40: __scrt_unhandled_exception_filter ====================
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
      JUMPOUT(0x140001E9ALL);
    }
  }
  return 0;
}


// ==================== 0x140001f38: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x140001f44: __isa_available_init ====================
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


// ==================== 0x1400020f8: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x14000210c: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x140002136: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x140002142: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x14000214e: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x14000215a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x140002166: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x140002172: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x14000217e: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x14000218a: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140002196: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x1400021a2: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x1400021ae: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x1400021ba: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x1400021c6: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x1400021d2: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x1400021de: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x1400021ea: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x1400021f6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x140002202: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x14000220e: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x14000221a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x140002226: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x140002232: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x140002240: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x14000224c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x140002258: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x140002264: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x140002270: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x14000227c: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x140002288: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140002294: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1400022a0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1400022b8: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x1400022d0: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x1400022dc: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x1400022f4: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x140002300: _vsnwprintf ====================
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


// ==================== 0x140002370: NdrServerCallAll_0 ====================
// attributes: thunk
void __stdcall NdrServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCallAll(pRpcMsg);
}


// ==================== 0x140002380: NdrServerCall2_0 ====================
// attributes: thunk
void __stdcall NdrServerCall2_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCall2(pRpcMsg);
}


// ==================== 0x1400023c0: SymCryptWipeAsm ====================
__int64 __fastcall SymCryptWipeAsm(__int64 a1, unsigned __int64 a2)
{
  bool v2; // cf
  unsigned __int64 i; // rdx
  unsigned int v4; // edx
  __int64 result; // rax

  if ( a2 < 0x10 )
  {
    result = 0;
    if ( (unsigned int)a2 < 8 )
    {
      if ( (unsigned int)a2 < 4 )
      {
        if ( (unsigned int)a2 < 2 )
        {
          if ( (_DWORD)a2 != 0 )
            *(_BYTE *)a1 = 0;
        }
        else
        {
          *(_WORD *)a1 = 0;
          *(_WORD *)(a1 + a2 - 2) = 0;
        }
      }
      else
      {
        *(_DWORD *)a1 = 0;
        *(_DWORD *)(a1 + a2 - 4) = 0;
      }
    }
    else
    {
      *(_QWORD *)a1 = 0;
      *(_QWORD *)(a1 + a2 - 8) = 0;
    }
  }
  else if ( (a1 & 0xF) != 0
         && (*(_QWORD *)a1 = 0, *(_QWORD *)(a1 + 8) = 0, result = -(int)a1 & 0xF, a1 += result, a2 -= result, a2 < 0x10) )
  {
    *(_QWORD *)(a1 + a2 - 16) = 0;
    *(_QWORD *)(a1 + a2 - 8) = 0;
    return 0;
  }
  else
  {
    *(_OWORD *)a1 = 0;
    if ( (a2 & 0x10) != 0 )
      a1 += 16;
    v2 = a2 < 0x20;
    for ( i = a2 - 32; !v2; i -= 32LL )
    {
      *(_OWORD *)a1 = 0;
      *(_OWORD *)(a1 + 16) = 0;
      a1 += 32;
      v2 = i < 0x20;
    }
    v4 = i & 0xF;
    if ( v4 != 0 )
    {
      *(_QWORD *)(a1 + v4 - 16) = 0;
      *(_QWORD *)(a1 + v4 - 8) = 0;
      return 0;
    }
  }
  return result;
}


// ==================== 0x140002478: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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
    memcpy_s_0(this, v8, a3, 2 * v6 + 2);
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


// ==================== 0x140002830: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x140002850: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x1400028d0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x140002900: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x140002944: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_140021010;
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


// ==================== 0x140002c0c: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x140002d50: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x140002f20: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x140002fc0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1400030fc: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x140003150: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x140003170: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x140003270: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x140003290: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x140003310: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x140003390: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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
      memcpy_s_0(v42, v41 - v42, v43, v47);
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
      memcpy_s_0(v44, v41 - v44, v48, v51);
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
      memcpy_s_0(v44, v41 - v44, v52, v55);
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
      memcpy_s_0(v44, v41 - v44, v56, v59);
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
      memcpy_s_0(v44, v41 - v44, v60, v63);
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
      memcpy_s_0(v44, v41 - v44, v64, v67);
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
      memcpy_s_0(v68, v41 - v68, v69, v72);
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


// ==================== 0x1400038c0: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x140003950: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x140003980: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1400039ec: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x140003af0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x140003c00: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x140003cc0: <lambda_744de3577dd4252b8046b0789b86f679>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_744de3577dd4252b8046b0789b86f679>::<lambda_invoker_cdecl>(__int64 a1)
{
  const struct wil::FailureInfo *v2; // r9
  int v3; // [rsp+20h] [rbp-428h]
  unsigned __int16 v4[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(v4, 0, sizeof(v4));
  wil::GetFailureLogString((wil *)v4, (unsigned __int16 *)0x200, a1, v2);
  v3 = *(_DWORD *)(a1 + 8);
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::Initialize::<lambda_744de3577dd4252b8046b0789b86f679>::operator ()",
    v4,
    v3);
}


// ==================== 0x140003d48: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003d54: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003d98: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140003dd0: ??$ReportFailure_CaughtExceptionMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtExceptionMsg<1>(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        char *a8)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  const char *v13; // r9
  __int64 v14; // xmm0_8
  unsigned int v15; // r15d
  const char *v17; // r9
  char *v18; // [rsp+20h] [rbp-E0h]
  const char *v19; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v20; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h]
  _BYTE v24[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v26[2048]; // [rsp+80h] [rbp-80h] BYREF

  v10 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v26, a2, (unsigned __int64)a7, a8, v18);
  StringCchCatW(v26, 0x800u, L" -- ");
  v25[0] = 0;
  v11 = -1;
  do
    ++v11;
  while ( v26[v11] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v12 = g_pfnResultFromCaughtExceptionInternal(v24, &v26[v11], 2048 - v11, v25),
        v14 = *(_QWORD *)v12,
        LODWORD(v12) = *(_DWORD *)(v12 + 8),
        v22 = v14,
        v15 = v14,
        v23 = v12,
        (int)v14 >= 0) )
  {
    LODWORD(v22) = -2147024322;
    HIDWORD(v22) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v23 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v10,
      a3,
      v17,
      v19,
      a6,
      &v22,
      (const struct wil::details::ResultStatus *)v26,
      v20,
      v21);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v10,
    a3,
    v13,
    v19,
    a6,
    &v22,
    (const struct wil::details::ResultStatus *)v26,
    v20,
    v21);
  return v15;
}


// ==================== 0x140003f30: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x140003f88: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x140003fe8: ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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
  unsigned __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  char *v14; // [rsp+20h] [rbp-1068h]
  const char *v15; // [rsp+20h] [rbp-1068h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-1048h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-1040h]
  _DWORD v18[4]; // [rsp+50h] [rbp-1038h] BYREF
  _BYTE v19[4096]; // [rsp+60h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  v18[0] = (_DWORD)a7;
  v18[2] = 0;
  v18[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::PrintLoggingMessage((wil::details *)v19, v10, v11, v12, v14);
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v9,
    a3,
    v13,
    v15,
    a6,
    v18,
    (const struct wil::details::ResultStatus *)v19,
    v16,
    v17);
}


// ==================== 0x1400040a4: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v13; // r12d
  int v14; // ecx
  const struct wil::FailureInfo *v15; // rdx
  __int64 v16; // rcx
  const struct wil::FailureInfo *v17; // r9
  bool v18; // zf
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  int v20; // [rsp+24h] [rbp-DCh]
  int v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v23; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v24; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  int v29; // [rsp+60h] [rbp-A0h]
  int v30; // [rsp+64h] [rbp-9Ch]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int128 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v37; // [rsp+A8h] [rbp-58h]
  wil::details *v38; // [rsp+B0h] [rbp-50h]
  char v39[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = (int)a2;
  memset_0(&v19, 0, 0x98u);
  OutputString[0] = 0;
  v39[0] = 0;
  v21 = *a7;
  v22 = a7[1];
  v13 = wil::details::RecordFailFast((wil::details *)(unsigned int)v21);
  v19 = 3;
  v14 = 0;
  if ( a7[2] == 1 )
    v14 = 8;
  v20 = v14;
  v23 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v18 = *(_WORD *)a8 == 0, v24 = a8, v18) )
    v24 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v28 = a3;
  v29 = v11;
  v30 = v13;
  v26 = 0;
  v27 = 0;
  v37 = a6;
  v38 = this;
  v31 = 0;
  v34 = 0;
  v35 = 0;
  v32 = 0;
  v33 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v16);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v19);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v19, v39, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v19);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v20 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v19);
  if ( v21 >= 0 )
  {
    v21 = -2147418113;
    v22 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v18 = !IsDebuggerPresent())
      : (v18 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v16) == 0),
        v18)
    || (v20 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v19, 0, 0, v17);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v19, OutputString, 2048, v17);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v19, v17);
    OutputDebugStringW(OutputString);
  }
  if ( ((v20 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v16);
  wil::details::WilFailFast((wil::details *)&v19, v15);
}


// ==================== 0x140004338: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
      g_pfnResultLoggingCallback(&v18, 0, 0, v16);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, OutputString, 2048, v16);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v18, v16);
    OutputDebugStringW(OutputString);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v15);
  if ( (v19 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v18, v14);
}


// ==================== 0x1400045f8: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x140004714: ??$_Resize_reallocate@E@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBE@Z ====================
void __fastcall std::vector<unsigned char>::_Resize_reallocate<unsigned char>(
        std::vector<unsigned char, class std::allocator<unsigned char>> *this,
        unsigned __int64 a2,
        const unsigned __int8 *a3)
{
  size_t v6; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  size_t v10; // rcx
  void *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  _QWORD *v14; // rdi
  std::allocator<unsigned char> *v15; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rdx
  char *v18; // r8
  unsigned __int64 v19; // [rsp+20h] [rbp-38h]

  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<unsigned char>::_Xlength();
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v8 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  v9 = v8 >> 1;
  if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < a2 )
      v6 = a2;
    v19 = v6;
    if ( v6 < 0x1000 )
    {
      if ( v6 != 0 )
        v14 = operator new(v6);
      else
        v14 = nullptr;
      goto LABEL_26;
    }
    v10 = v6 + 39;
    v19 = v6;
    if ( v6 + 39 <= v6 )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v19 = 0x7FFFFFFFFFFFFFFFLL;
    v10 = 0x8000000000000026uLL;
  }
  v11 = operator new(v10);
  if ( v11 == nullptr )
    goto LABEL_20;
  v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v11;
LABEL_26:
  try
  {
    memset_0((char *)v14 + v7, *a3, a2 - v7);
    memmove_0(v14, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned char>::deallocate(v15, (unsigned __int8 *const)v14, v19);
    throw;
  }
  v16 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v17 = *((_QWORD *)this + 2) - (_QWORD)v16;
    if ( v17 < 0x1000 )
    {
LABEL_18:
      operator delete(v16);
      goto LABEL_19;
    }
    v12 = v17 + 39;
    v18 = *((char **)v16 - 1);
    v13 = (char *)(v16 - v18);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v16 = v18;
      goto LABEL_18;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
LABEL_19:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + a2;
  *((_QWORD *)this + 2) = (char *)v14 + v6;
}


// ==================== 0x140004a70: ?AcquireContextHandleEnforceCount@CVmSecurityProcess@@QEAAJI@Z ====================
__int64 __fastcall CVmSecurityProcess::AcquireContextHandleEnforceCount(CVmSecurityProcess *this, signed __int32 a2)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+28h] [rbp-10h]

  if ( a2 == _InterlockedCompareExchange(&dword_14002CC28, a2 + 1, a2) )
  {
    v5 = dword_14002CC2C;
    v4 = dword_14002CC28;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"CVmSecurityProcess::AcquireContextHandleEnforceCount",
      L"Acquire count: %d. Release count: %d.",
      v4,
      v5);
    return 0;
  }
  else
  {
    v3 = dword_14002CC28;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::AcquireContextHandleEnforceCount",
      L"Invalid RPC handle count: %d.",
      v3);
    return 2147942405LL;
  }
}


// ==================== 0x140004ae4: ?AddSecurityPolicy@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAXU_GUID@@PEBE_K@Z ====================
__int64 __fastcall CVmSecurityProcess::AddSecurityPolicy(
        CVmSecurityProcess *this,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        void **a3,
        __m128i *a4,
        unsigned __int8 *Src,
        size_t Size)
{
  __m128i v6; // xmm0
  size_t v7; // rbp
  unsigned __int8 *v9; // r14
  void *v12; // rcx
  CVmSecurityProcess *v13; // rcx
  int v14; // ebx
  int v15; // eax
  int v16; // edx
  int v17; // r9d
  unsigned int v18; // ebx
  void *v20; // rcx
  int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+20h] [rbp-58h]
  int v23; // [rsp+28h] [rbp-50h]
  const char *v24; // [rsp+28h] [rbp-50h]
  int v25[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v27; // [rsp+80h] [rbp+8h] BYREF

  v27 = (unsigned __int64)this;
  v6 = *a4;
  v7 = Size;
  v9 = Src;
  v27 = 0;
  v12 = *a3;
  *(__m128i *)v25 = v6;
  v14 = PolAddPolicyToPolicySet((int)v12, (int)a2, (int)v25, (int)a4, v21, v23, Src, Size, (__int64)&v27);
  if ( v14 == -1073741789 )
  {
    v15 = CVmSecurityProcess::ResizePolicySet(v13, a2, a3, v27);
    v18 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x761,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)(unsigned int)v15,
        v22);
      return v18;
    }
    v20 = *a3;
    *(__m128i *)v25 = *a4;
    v14 = PolAddPolicyToPolicySet((int)v20, v16, (int)v25, v17, v22, (int)v24, v9, v7, (__int64)&v27);
  }
  if ( v14 < 0 )
  {
    v18 = v14 | 0x10000000;
    if ( (v18 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x770,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)v18,
        (int)"PolAddPolicyToPolicySet failed.",
        v24);
    return v18;
  }
  return 0;
}


// ==================== 0x140004c08: ?AddTpmBindingInfo@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAX@Z ====================
__int64 __fastcall CVmSecurityProcess::AddTpmBindingInfo(
        CVmSecurityProcess *this,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        void **a3)
{
  CVmSecurityProcess *v5; // rcx
  int TpmBindingInfoHash; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-78h]
  _GUID v10; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int8 v11[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+44h] [rbp-54h]
  __int128 v13; // [rsp+54h] [rbp-44h]
  unsigned __int8 v14[16]; // [rsp+68h] [rbp-30h] BYREF
  __int128 v15; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_DWORD *)v11 = 32780;
  TpmBindingInfoHash = CVmSecurityProcess::GetTpmBindingInfoHash(this, v14);
  if ( TpmBindingInfoHash < 0 )
  {
    v7 = 2497;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(unsigned int)TpmBindingInfoHash,
      v9);
    return (unsigned int)TpmBindingInfoHash;
  }
  v12 = *(_OWORD *)v14;
  v13 = v15;
  v10 = (_GUID)xmmword_140024EE0;
  TpmBindingInfoHash = CVmSecurityProcess::AddSecurityPolicy(v5, a2, a3, (__m128i *)&v10, v11, 0x24u);
  if ( TpmBindingInfoHash < 0 )
  {
    v7 = 2507;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x140004cec: ?CopyPolicySetToStream@CVmSecurityProcess@@AEAAJPEAXPEAV?$vector@EV?$allocator@E@std@@@std@@@Z ====================
__int64 __fastcall CVmSecurityProcess::CopyPolicySetToStream(
        CVmSecurityProcess *this,
        void *a2,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a3)
{
  int PolicySetMinSize; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  size_t v10; // rcx
  size_t v11; // rax
  size_t v12; // rdi
  void *v13; // rsi
  size_t v14; // rdi
  int v15; // ebx
  int v16; // ebx
  const char *v17; // [rsp+20h] [rbp-38h]
  const char *v18; // [rsp+28h] [rbp-30h]
  unsigned __int8 v19[8]; // [rsp+30h] [rbp-28h] BYREF
  size_t Size[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Size[0] = 0;
  PolicySetMinSize = PolGetPolicySetMinSize(a2, Size);
  if ( PolicySetMinSize < 0 )
  {
    v6 = PolicySetMinSize | 0x10000000;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A0,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(PolicySetMinSize | 0x10000000u),
      (int)"PolGetPolicySetMinSize failed.",
      v18);
    return v6;
  }
  try
  {
    v19[0] = 0;
    v8 = *((_QWORD *)a3 + 1);
    v9 = *(_QWORD *)a3;
    v10 = v8 - *(_QWORD *)a3;
    if ( Size[0] >= v10 )
    {
      if ( Size[0] <= v10 )
        goto LABEL_10;
      if ( Size[0] > *((_QWORD *)a3 + 2) - v9 )
      {
        std::vector<unsigned char>::_Resize_reallocate<unsigned char>(a3, Size[0], v19);
        goto LABEL_10;
      }
      v12 = Size[0] - v10;
      memset_0(*((void **)a3 + 1), 0, Size[0] - v10);
      v11 = v12 + v8;
    }
    else
    {
      v11 = v9 + Size[0];
    }
    *((_QWORD *)a3 + 1) = v11;
LABEL_10:
    v13 = *(void **)a3;
    v14 = *((_QWORD *)a3 + 1) - *(_QWORD *)a3;
    Size[0] = 0;
    if ( a2 == nullptr || v13 == nullptr && v14 != 0 )
    {
      v15 = -1073741811;
      goto LABEL_18;
    }
    v15 = PolGetPolicySetMinSize(a2, Size);
    if ( v15 < 0 )
    {
LABEL_18:
      v16 = v15 | 0x10000000;
      if ( v16 < 0 )
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x8AE,
          (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
          (const char *)(unsigned int)v16,
          (int)"PolPolicySetToStream failed.",
          v18);
      return (unsigned int)v16;
    }
    if ( v14 < Size[0] )
    {
      v15 = -1073741789;
      goto LABEL_18;
    }
    memcpy_0(v13, a2, Size[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtExceptionMsg(
                           retaddr,
                           (void *)0x8A7,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "Stream resize failed",
                           v17);
  }
  return result;
}


// ==================== 0x140004e48: ?CreateEkPub@CVmSecurityProcess@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CVmSecurityProcess::CreateEkPub(CVmSecurityProcess *this)
{
  unsigned int v1; // edi
  tpm12class::TpmDataObject *v2; // rax
  tpm12class::TPMW8T_PUBLIC *v3; // r8
  tpm12class::TPMW82B_BUFFER *v4; // r9
  int v5; // ebx
  int Template; // eax
  const unsigned __int16 *v7; // r9
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  void *v9; // rbx
  struct tpm12class::TPMW8_AUTH_PROVIDER *v10; // rax
  CVmSecurityProcess *v11; // rcx
  CVmSecurityProcess *v12; // rcx
  int v13; // eax
  int v14; // eax
  tpm12class::TPMW82B_BUFFER *v16; // [rsp+20h] [rbp-3C8h]
  unsigned int *v17; // [rsp+28h] [rbp-3C0h]
  enum w8_ekpubtemplate::EkType v18[2]; // [rsp+30h] [rbp-3B8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-3B0h] BYREF
  _BYTE v20[168]; // [rsp+40h] [rbp-3A8h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-300h]
  int v22; // [rsp+108h] [rbp-2E0h]
  tpm12class::TpmDataObject *v23; // [rsp+160h] [rbp-288h]
  int v24; // [rsp+1F8h] [rbp-1F0h]
  struct tpm12class::TPMW8T_PUBLIC *v25; // [rsp+200h] [rbp-1E8h]
  _QWORD v26[3]; // [rsp+2B0h] [rbp-138h] BYREF
  int v27; // [rsp+2C8h] [rbp-120h]
  __int64 v28; // [rsp+2D0h] [rbp-118h]
  __int64 v29; // [rsp+2D8h] [rbp-110h]
  char v30; // [rsp+2E0h] [rbp-108h]
  __int16 v31; // [rsp+2E8h] [rbp-100h]
  __int64 v32; // [rsp+2F0h] [rbp-F8h]
  _QWORD v33[24]; // [rsp+300h] [rbp-E8h] BYREF
  int v34; // [rsp+3C0h] [rbp-28h]

  v1 = 0;
  v19 = 0;
  memset_0(v26, 0, 0x48u);
  v26[1] = 0;
  v26[2] = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v26[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  v31 = 0;
  v32 = 0;
  memset_0(v20, 0, 0x268u);
  tpm12class::TPMW8_CreatePrimary::TPMW8_CreatePrimary((tpm12class::TPMW8_CreatePrimary *)v20);
  memset_0(v33, 0, 0xC8u);
  tpm12class::TPMW8_FlushContext::TPMW8_FlushContext((tpm12class::TPMW8_FlushContext *)v33);
  if ( Source == nullptr )
  {
    g_fpW8TpmSubmit = (unsigned int (*)(void *, unsigned __int8 *const, unsigned int, unsigned __int8 *, unsigned int *))TpmApiPlatformW8TbsSubmit;
    g_fpGetRandom = (int (*)(unsigned __int8 *, unsigned int))TpmApiPlatformGetRandom;
    g_fpHash = (int (*)(unsigned __int16 *, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned int *, unsigned int))TpmApiPlatformHash;
    g_fpAesCfbEncrypt = (int (*)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *))TpmApiPlatformAesCfbEncrypt;
    g_fpAesCfbDecrypt = (int (*)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, unsigned __int8 *))TpmApiPlatformAesCfbDecrypt;
    qword_14002CB60 = (__int64)TpmApiAllocImpl;
    qword_14002CB58 = (__int64)TpmApiFreeImpl;
    qword_14002CB68 = (__int64)TpmApiCallvTpm;
    dword_14002CB70 = 2;
    if ( v23 != nullptr )
    {
      (*(void (__fastcall **)(tpm12class::TpmDataObject *, __int64))(*(_QWORD *)v23 + 32LL))(v23, 1);
      v23 = nullptr;
    }
    *(_QWORD *)v18 = operator new(0x340u);
    memset_0(*(void **)v18, 0, 0x340u);
    v2 = tpm12class::TPMW8T_PUBLIC::TPMW8T_PUBLIC(*(tpm12class::TPMW8T_PUBLIC **)v18);
    v23 = v2;
    if ( v2 == nullptr )
    {
LABEL_5:
      v5 = -2147024888;
LABEL_22:
      LODWORD(v16) = v5;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::CreateEkPub",
        L"Failed (0x%08X).",
        v16);
LABEL_23:
      v1 = v5;
      goto LABEL_24;
    }
    Template = w8_ekpubtemplate::W8_EKPubGetTemplate(
                 (w8_ekpubtemplate *)&v19,
                 v2,
                 v3,
                 v4,
                 (const tpm12class::TPMW82B_BUFFER *)v18,
                 v17,
                 (enum w8_ekpubtemplate::EkType)1);
    v5 = Template;
    if ( Template >= 0 )
    {
      if ( (v18[0] & 3) == 0 )
      {
        v5 = -2144796409;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::CreateEkPub",
          L"Invalid template flags.");
        goto LABEL_22;
      }
      v22 = 1073741835;
      *(_WORD *)(v21 + 762) = 11;
      v8 = *(void (__fastcall ****)(_QWORD, __int64))(v21 + 776);
      if ( v8 != nullptr )
      {
        (**v8)(v8, 1);
        *(_QWORD *)(v21 + 776) = 0;
      }
      v9 = operator new(0x178u);
      *(_QWORD *)v18 = v9;
      memset_0(v9, 0, 0x178u);
      v10 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER((tpm12class::TPMW8_AUTH_PROVIDER *)v9);
      *(_QWORD *)(v21 + 776) = v10;
      if ( *(_QWORD *)(v21 + 776) == 0 )
        goto LABEL_5;
      Template = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v20, &v19);
      v5 = Template;
      if ( Template >= 0 )
      {
        if ( v25 != nullptr )
        {
          CVmSecurityProcess::SetEkForPsp(v11, *((unsigned __int8 **)v25 + 103), *((unsigned __int16 *)v25 + 408));
          v13 = CVmSecurityProcess::ExportEkBCryptBlob(
                  v12,
                  v25,
                  (unsigned __int8 **)&Source,
                  (unsigned int *)&DestinationSize);
          v5 = v13;
          if ( v13 < 0 )
          {
            LODWORD(v16) = v13;
            VmspLogger::TraceLog(
              (VmspLogger *)&g_Logger,
              (enum _VMSP_TRACE_LEVEL)2,
              L"CVmSecurityProcess::CreateEkPub",
              L"ExportEkBCryptBlob failed (0x%08X).",
              v16);
          }
        }
        else
        {
          v5 = -2147418113;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"CVmSecurityProcess::CreateEkPub",
            L"createPrimary.m_pOutPublic is NULL.");
        }
        try
        {
          v34 = v24;
          v14 = tpm12class::TPMW8_FlushContext::Execute((tpm12class::TPMW8_FlushContext *)v33, &v19);
        }
        catch ( std::bad_alloc )
        {
          v18[0] = -2147024882;
          v5 = -2147024882;
          goto LABEL_22;
        }
        catch ( ... )
        {
          v18[0] = -2147418113;
          v5 = -2147418113;
          goto LABEL_22;
        }
        if ( v5 >= 0 )
        {
          v5 = v14;
          if ( v14 >= 0 )
            goto LABEL_23;
        }
        goto LABEL_22;
      }
      v7 = L"Endorsement Key creation failed (0x%08X).";
    }
    else
    {
      v7 = L"w8_ekpubtemplate::W8_EKPubGetTemplate failed (0x%08X).";
    }
    LODWORD(v16) = Template;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::CreateEkPub",
      v7,
      v16);
    goto LABEL_22;
  }
LABEL_24:
  v33[0] = &tpm12class::TPMW8_FlushContext::`vftable';
  v34 = 1073741831;
  tpm12class::TPMW8_COMMAND::~TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v33);
  tpm12class::TPMW8_CreatePrimary::~TPMW8_CreatePrimary((tpm12class::TPMW8_CreatePrimary *)v20);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v26);
  return v1;
}


// ==================== 0x140005294: ?CreateSecurityPolicySet@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAX_K@Z ====================
__int64 __fastcall CVmSecurityProcess::CreateSecurityPolicySet(
        CVmSecurityProcess *this,
        CVmSecurityProcess **a2,
        void **a3,
        __int64 a4)
{
  CVmSecurityProcess *v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  CVmSecurityProcess *v10; // rcx
  int v11; // edi
  CVmSecurityProcess *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-58h]
  const char *v16; // [rsp+28h] [rbp-50h]
  _GUID v17; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v18[8]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)v18 = a4;
  if ( a3 != nullptr )
  {
    v6 = *a2;
    v17.Data1 = 0x40u;
    v17.Data2 = 0u;
    v17.Data3 = 0u;
    if ( a2[1] != v6 )
      a2[1] = v6;
    v7 = CVmSecurityProcess::ResizePolicySet(
           v6,
           (std::vector<unsigned char, class std::allocator<unsigned char>> *)a2,
           a3,
           0x40u);
    if ( v7 < 0 )
    {
      v8 = 2278;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)(unsigned int)v7,
        v15);
      return (unsigned int)v7;
    }
    v11 = PolInitializePolicySet(a3, *a2, a2[1] - *a2);
    if ( v11 < 0 )
    {
      v7 = v11 | 0x10000000;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x8F1,
          (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
          (const char *)(unsigned int)v7,
          (int)"PolInitializePolicySet failed",
          v16);
      return (unsigned int)v7;
    }
    v17 = (_GUID)xmmword_140024EF0;
    v7 = CVmSecurityProcess::AddSecurityPolicy(
           v10,
           (std::vector<unsigned char, class std::allocator<unsigned char>> *)a2,
           a3,
           (__m128i *)&v17,
           v18,
           8u);
    if ( v7 < 0 )
    {
      v8 = 2296;
      goto LABEL_6;
    }
    v13 = CVmSecurityProcess::AddTpmBindingInfo(
            v12,
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)a2,
            a3);
    v14 = v13;
    if ( v13 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8FA,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(unsigned int)v13,
      v15);
  }
  else
  {
    v14 = 0xD000000D;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8DC,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)0xD000000DLL,
      (int)"PolPolicySetFromStream did not return required size",
      v16);
  }
  return v14;
}


// ==================== 0x14000540c: ?CreateVsmReport@CVmSecurityProcess@@QEAAJPEAPEAEPEAI0101@Z ====================
__int64 __fastcall CVmSecurityProcess::CreateVsmReport(
        CVmSecurityProcess *this,
        unsigned __int8 **a2,
        unsigned int *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6,
        unsigned int *a7)
{
  int EkPub; // eax
  unsigned int v11; // ebx
  int SkSignedReport; // eax
  unsigned __int8 *v13; // rcx
  void *v14; // rdi
  unsigned __int8 *v15; // rax
  unsigned int *v16; // rdx
  unsigned int *v18; // [rsp+20h] [rbp-30h]
  unsigned __int8 *v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20[2]; // [rsp+38h] [rbp-18h] BYREF
  void *Block; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int8 *v22; // [rsp+70h] [rbp+20h] BYREF

  HIDWORD(v22) = HIDWORD(this);
  LODWORD(v22) = 0;
  *(_QWORD *)v20 = 0;
  LODWORD(v19) = 0;
  Block = nullptr;
  EkPub = CVmSecurityProcess::CreateEkPub(this);
  v11 = EkPub;
  if ( EkPub < 0 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::CreateVsmReport",
      L"CreateEkPub failed (0x%08X).",
      EkPub);
    return v11;
  }
  SkSignedReport = Utilities::GetSkSignedReport(
                     Source,
                     (unsigned __int8 *)(unsigned int)DestinationSize,
                     (unsigned int)v20,
                     &v22,
                     (unsigned int *)&Block,
                     &v19,
                     (unsigned int *)v19);
  v11 = SkSignedReport;
  if ( SkSignedReport >= 0 )
  {
    v15 = (unsigned __int8 *)MIDL_user_allocate((unsigned int)DestinationSize);
    *a2 = v15;
    if ( v15 != nullptr )
    {
      memcpy_s_0(v15, (unsigned int)DestinationSize, Source, (unsigned int)DestinationSize);
      v13 = nullptr;
      v16 = a5;
      v14 = nullptr;
      *a3 = DestinationSize;
      *a4 = *(unsigned __int8 **)v20;
      *v16 = (unsigned int)v22;
      *a6 = (unsigned __int8 *)Block;
      *a7 = (unsigned int)v19;
      goto LABEL_9;
    }
    v11 = 0x8007000E;
  }
  else
  {
    LODWORD(v18) = SkSignedReport;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::CreateVsmReport",
      L"GetSkSignedReport failed (0x%08X).",
      v18);
  }
  v13 = *(unsigned __int8 **)v20;
  v14 = Block;
LABEL_9:
  if ( v13 != nullptr )
    free(v13);
  if ( v14 != nullptr )
    free(v14);
  return v11;
}


// ==================== 0x14000557c: ?DecryptSecurityMetadata@CVmSecurityProcess@@AEAAJPEBEIAEAPEAUSecurityMetadata@@@Z ====================
int __fastcall CVmSecurityProcess::DecryptSecurityMetadata(
        CVmSecurityProcess *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        struct SecurityMetadata **a4)
{
  int result; // eax
  int v7; // edi
  int v8; // ebx
  unsigned __int8 *v9; // rdi
  const unsigned __int16 *v10; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+54h] [rbp+Ch]
  unsigned __int8 *v15; // [rsp+58h] [rbp+10h] BYREF

  v14 = HIDWORD(this);
  v15 = nullptr;
  v13 = 0;
  *a4 = nullptr;
  if ( a2 != nullptr
    && a3 >= 8
    && *(_DWORD *)a2 <= a3
    && (unsigned __int16)(*((_WORD *)a2 + 2) - 1) <= 1u
    && *((_WORD *)a2 + 3) == 2
    && *(_DWORD *)a2 >= 0x44u )
  {
    result = CVmSecurityProcess::DecryptTpmState(this, (ScratchBufferKind::ScratchBufferKindEnum)0, a2, a3, &v15, &v13);
    v7 = result;
    if ( result < 0 )
    {
      LODWORD(v11) = result;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::DecryptSecurityMetadata",
        L"DecryptTpmState[SecurityMetadata] failed (0x%08X).",
        v11);
      return v7;
    }
    if ( *((_WORD *)a2 + 2) == 1 )
    {
      if ( v13 == 0x4000 )
        return result;
      v8 = -2147024883;
      LODWORD(v12) = -2147024883;
      LODWORD(v11) = v13;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::DecryptSecurityMetadata",
        L"Data Size not match. size (0x%08X), hr (0x%08X)",
        v11,
        v12);
      return v8;
    }
    v9 = v15;
    result = CVmSecurityProcess::ValidateSecurityMetadataHeader(v15, v13);
    v8 = result;
    if ( result >= 0 )
    {
      *a4 = (struct SecurityMetadata *)v9;
      return result;
    }
    v10 = L"ValidateSecurityMetadataHeader failed (0x%08X).";
  }
  else
  {
    v8 = -2147024809;
    v10 = L"ValidateEncryptionHeader failed (0x%08X).";
  }
  LODWORD(v11) = v8;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::DecryptSecurityMetadata",
    v10,
    v11);
  return v8;
}


// ==================== 0x1400056d8: ?DecryptTpmNvState@CVmSecurityProcess@@QEAAJPEBEIAEAPEAEAEAI@Z ====================
__int64 __fastcall CVmSecurityProcess::DecryptTpmNvState(
        CVmSecurityProcess *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int *v5; // rsi
  int v8; // eax
  int v9; // ebx
  unsigned __int8 *v10; // r14
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+54h] [rbp+Ch]
  unsigned __int8 *v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = HIDWORD(this);
  *a4 = nullptr;
  v5 = a5;
  v17 = nullptr;
  v15 = 0;
  *a5 = 0;
  v8 = CVmSecurityProcess::DecryptTpmState(this, (ScratchBufferKind::ScratchBufferKindEnum)0, a2, a3, &v17, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( *((_WORD *)a2 + 2) == 1 )
    {
      *a4 = v17;
      *v5 = v15;
    }
    else if ( *((_WORD *)a2 + 2) == 2 )
    {
      v10 = v17;
      v11 = v15;
      v9 = CVmSecurityProcess::ValidateSecurityMetadataHeader(v17, v15);
      if ( v9 >= 0 )
      {
        v12 = *(unsigned int *)v10;
        *a4 = &v10[v12];
        *v5 = v11 - v12;
      }
    }
    else
    {
      v9 = -2147467259;
    }
    if ( *v5 == 0 )
      return (unsigned int)-2147024883;
  }
  else
  {
    LODWORD(v14) = v8;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DecryptTpmNvState",
      L"DecryptTpmState failed (0x%08X).",
      v14);
  }
  return (unsigned int)v9;
}


// ==================== 0x1400057c8: ?DecryptTpmState@CVmSecurityProcess@@AEAAJW4ScratchBufferKindEnum@ScratchBufferKind@@PEBEIAEAPEAEAEAI@Z ====================
__int64 __fastcall CVmSecurityProcess::DecryptTpmState(
        CVmSecurityProcess *this,
        ScratchBufferKind::ScratchBufferKindEnum a2,
        UCHAR *a3,
        unsigned int a4,
        unsigned __int8 **a5,
        unsigned int *a6)
{
  unsigned int v9; // r8d
  UCHAR *ScratchBuffer; // rsi
  Utilities *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  NTSTATUS v16; // eax
  ULONG v17; // eax
  const unsigned __int8 *pbIV; // [rsp+20h] [rbp-B9h]
  void **pbIVa; // [rsp+20h] [rbp-B9h]
  PUCHAR pbIVb; // [rsp+20h] [rbp-B9h]
  PUCHAR pbIVc; // [rsp+20h] [rbp-B9h]
  unsigned __int8 *pbOutput; // [rsp+30h] [rbp-A9h]
  ULONG cbOutput; // [rsp+38h] [rbp-A1h]
  ULONG cbInput; // [rsp+50h] [rbp-89h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp-81h] BYREF
  _DWORD pPaddingInfo[2]; // [rsp+60h] [rbp-79h] BYREF
  UCHAR *v27; // [rsp+68h] [rbp-71h]
  int v28; // [rsp+70h] [rbp-69h]
  int v30; // [rsp+90h] [rbp-49h]
  UCHAR v31[8]; // [rsp+C0h] [rbp-19h] BYREF
  int v32; // [rsp+C8h] [rbp-11h]
  unsigned int v33[8]; // [rsp+D0h] [rbp-9h] BYREF

  hKey = nullptr;
  *(_QWORD *)v31 = 0;
  v32 = 0;
  memset_0(pPaddingInfo, 0, 0x58u);
  *a5 = nullptr;
  *a6 = 0;
  if ( a3 != nullptr
    && a4 >= 8
    && (v9 = *(_DWORD *)a3, *(_DWORD *)a3 <= a4)
    && (unsigned __int16)(*((_WORD *)a3 + 2) - 1) <= 1u
    && *((_WORD *)a3 + 3) == 2
    && v9 >= 0x44 )
  {
    cbInput = v9 - 68;
    ScratchBuffer = CVmSecurityProcess::GetScratchBuffer((CVmSecurityProcess *)1, a2, v9 - 68);
    if ( ScratchBuffer != nullptr )
    {
      v12 = (Utilities *)::hKey;
      if ( dword_14002CC80 != 0 )
        v12 = (Utilities *)*(&::hKey + 1);
      LODWORD(pbOutput) = 32;
      LODWORD(pbIV) = 32;
      v13 = Utilities::DeriveSymmetricKey(
              v12,
              nullptr,
              nullptr,
              (int)a3 + 20,
              pbIV,
              (unsigned int)v33,
              pbOutput,
              cbOutput);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = Utilities::ImportOneKeyInBcrypt(
                (Utilities *)hAlgorithm,
                v33,
                (const unsigned __int8 *)0x20,
                (unsigned int)&hKey,
                pbIVa);
        v14 = v15;
        if ( v15 >= 0 )
        {
          v27 = v31;
          pPaddingInfo[0] = 88;
          v28 = 12;
          pPaddingInfo[1] = 1;
          v30 = 16;
          v16 = BCryptDecrypt(hKey, a3 + 68, cbInput, pPaddingInfo, v31, 0xCu, ScratchBuffer, cbInput, &cbInput, 0);
          if ( v16 >= 0 )
          {
            v17 = cbInput;
            *a5 = ScratchBuffer;
            *a6 = v17;
          }
          else
          {
            v14 = v16 | 0x10000000;
            LODWORD(pbIVc) = v16 | 0x10000000;
            VmspLogger::TraceLog(
              (VmspLogger *)&g_Logger,
              (enum _VMSP_TRACE_LEVEL)2,
              L"CVmSecurityProcess::DecryptTpmState",
              L"BCryptDecrypt failed (0x%08X).",
              pbIVc);
          }
        }
        else
        {
          LODWORD(pbIVb) = v15;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"CVmSecurityProcess::DecryptTpmState",
            L"ImportOneKeyInBcrypt failed (0x%08X).",
            pbIVb);
        }
        memset(v33, 0, sizeof(v33));
        if ( hKey != nullptr )
          BCryptDestroyKey(hKey);
      }
      else
      {
        LODWORD(pbIVa) = v13;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::DecryptTpmState",
          L"DeriveSymmetricKey failed (0x%08X).",
          pbIVa);
      }
      return v14;
    }
    else
    {
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::DecryptTpmState",
        L"GetScratchBuffer[0x%08X].",
        cbInput);
      return 2147942414LL;
    }
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DecryptTpmState",
      L"ValidateEncryptionHeader failed (0x%08X).",
      -2147024809);
    return 2147942487LL;
  }
}


// ==================== 0x140005a80: ?DepositDerivedKeys@CVmSecurityProcess@@AEAAJPEBE0H@Z ====================
__int64 __fastcall CVmSecurityProcess::DepositDerivedKeys(CVmSecurityProcess *this, UCHAR *a2, UCHAR *a3, int a4)
{
  int v4; // r15d
  char *v5; // r14
  const wchar_t *v8; // rax
  unsigned int v9; // esi
  int inited; // eax
  unsigned int v11; // ebx
  int v12; // eax
  signed int LastError; // eax
  const unsigned __int16 *v14; // r9
  int v15; // eax
  signed int v16; // eax
  int v17; // eax
  signed int v18; // eax
  int v19; // eax
  signed int v20; // eax
  int v21; // eax
  signed int v22; // eax
  void **v24; // [rsp+20h] [rbp-49h]
  void **v25; // [rsp+20h] [rbp-49h]
  void **v26; // [rsp+20h] [rbp-49h]
  unsigned __int8 *v27; // [rsp+30h] [rbp-39h]
  unsigned __int8 *v28; // [rsp+30h] [rbp-39h]
  unsigned __int8 *v29; // [rsp+30h] [rbp-39h]
  unsigned __int8 *v30; // [rsp+30h] [rbp-39h]
  unsigned __int8 *v31; // [rsp+30h] [rbp-39h]
  unsigned int v32; // [rsp+38h] [rbp-31h]
  unsigned int v33; // [rsp+38h] [rbp-31h]
  unsigned int v34; // [rsp+38h] [rbp-31h]
  unsigned int v35; // [rsp+38h] [rbp-31h]
  unsigned int v36; // [rsp+38h] [rbp-31h]
  BCRYPT_KEY_HANDLE hKey; // [rsp+40h] [rbp-29h] BYREF
  Utilities *phKey; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v39[16]; // [rsp+50h] [rbp-19h] BYREF

  hKey = nullptr;
  phKey = nullptr;
  v4 = 0;
  v5 = aVmstate;
  if ( a4 == 0 )
    v5 = aNopolicyvmstat;
  v8 = L"with";
  v9 = a4 != 0 ? 7 : 15;
  if ( a4 == 0 )
    v8 = (const wchar_t *)L"without";
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)0,
    L"CVmSecurityProcess::DepositDerivedKeys",
    L"Deriving keys %s policy required.",
    v8);
  inited = Utilities::InitBCryptKeyDerivation(a2, a3, &hKey, (BCRYPT_KEY_HANDLE *)&phKey, v24);
  v11 = inited;
  if ( inited < 0 )
  {
    LODWORD(v25) = inited;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"InitBCryptKeyDerivation failed (0x%08X).",
      v25);
    goto LABEL_39;
  }
  LODWORD(v27) = 32;
  LODWORD(v25) = 3;
  v4 = 1;
  v12 = Utilities::DeriveSymmetricKey(
          (Utilities *)hKey,
          v5,
          (const unsigned __int8 *)v9,
          (unsigned int)aCbc,
          (const unsigned __int8 *)v25,
          (unsigned int)v39,
          v27,
          v32);
  v11 = v12;
  if ( v12 < 0 )
  {
    LODWORD(v26) = v12;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"DeriveSymmetricKey (ingress, VM state) failed (0x%08X).",
      v26);
    goto LABEL_39;
  }
  if ( (unsigned int)PostMailbox(3, v39, 32) == 0 )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    v14 = L"PostMailbox (ingress, VM state) failed (0x%08X).";
LABEL_38:
    LODWORD(v26) = v11;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      v14,
      v26);
    goto LABEL_39;
  }
  LODWORD(v28) = 32;
  LODWORD(v26) = 3;
  v15 = Utilities::DeriveSymmetricKey(
          phKey,
          v5,
          (const unsigned __int8 *)v9,
          (unsigned int)aCbc,
          (const unsigned __int8 *)v26,
          (unsigned int)v39,
          v28,
          v33);
  v11 = v15;
  if ( v15 < 0 )
  {
    LODWORD(v26) = v15;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"DeriveSymmetricKey (egress, VM state) failed (0x%08X).",
      v26);
    goto LABEL_39;
  }
  if ( (unsigned int)PostMailbox(4, v39, 32) == 0 )
  {
    v16 = GetLastError();
    v11 = v16;
    if ( v16 > 0 )
      v11 = (unsigned __int16)v16 | 0x80070000;
    v14 = L"PostMailbox (egress, VM state) failed (0x%08X).";
    goto LABEL_38;
  }
  LODWORD(v29) = 64;
  LODWORD(v26) = 3;
  v17 = Utilities::DeriveSymmetricKey(
          (Utilities *)hKey,
          v5,
          (const unsigned __int8 *)v9,
          (unsigned int)aXts,
          (const unsigned __int8 *)v26,
          (unsigned int)v39,
          v29,
          v34);
  v11 = v17;
  if ( v17 < 0 )
  {
    LODWORD(v26) = v17;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"DeriveSymmetricKey (ingress, VM memory) failed (0x%08X).",
      v26);
    goto LABEL_39;
  }
  if ( (unsigned int)PostMailbox(5, v39, 64) == 0 )
  {
    v18 = GetLastError();
    v11 = v18;
    if ( v18 > 0 )
      v11 = (unsigned __int16)v18 | 0x80070000;
    v14 = L"PostMailbox (ingress, VM memory) failed (0x%08X).";
    goto LABEL_38;
  }
  LODWORD(v30) = 64;
  LODWORD(v26) = 3;
  v19 = Utilities::DeriveSymmetricKey(
          phKey,
          v5,
          (const unsigned __int8 *)v9,
          (unsigned int)aXts,
          (const unsigned __int8 *)v26,
          (unsigned int)v39,
          v30,
          v35);
  v11 = v19;
  if ( v19 < 0 )
  {
    LODWORD(v26) = v19;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"DeriveSymmetricKey (egress, VM memory) failed (0x%08X).",
      v26);
    goto LABEL_39;
  }
  if ( (unsigned int)PostMailbox(6, v39, 64) == 0 )
  {
    v20 = GetLastError();
    v11 = v20;
    if ( v20 > 0 )
      v11 = (unsigned __int16)v20 | 0x80070000;
    v14 = L"PostMailbox (egress, VM memory) failed (0x%08X).";
    goto LABEL_38;
  }
  if ( Handle == nullptr )
    goto LABEL_39;
  LODWORD(v31) = 32;
  LODWORD(v26) = 3;
  v21 = Utilities::DeriveSymmetricKey(
          (Utilities *)hKey,
          aPdkprotect,
          (const unsigned __int8 *)0xA,
          (unsigned int)aPdk,
          (const unsigned __int8 *)v26,
          (unsigned int)v39,
          v31,
          v36);
  v11 = v21;
  if ( v21 < 0 )
  {
    LODWORD(v26) = v21;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositDerivedKeys",
      L"DeriveSymmetricKey (ingress, PSP) failed (0x%08X).",
      v26);
    goto LABEL_39;
  }
  if ( (unsigned int)SecureStoragePut(0, v39, 32) == 0 )
  {
    v22 = GetLastError();
    v11 = v22;
    if ( v22 > 0 )
      v11 = (unsigned __int16)v22 | 0x80070000;
    v14 = L"SecureStoragePut (egress, PSP) failed (0x%08X).";
    goto LABEL_38;
  }
LABEL_39:
  memset(v39, 0, sizeof(v39));
  if ( v4 != 0 )
  {
    BCryptDestroyKey(hKey);
    BCryptDestroyKey(phKey);
  }
  return v11;
}


// ==================== 0x140005e6c: ?DepositSecurityCookie@CVmSecurityProcess@@AEAAJH@Z ====================
__int64 __fastcall CVmSecurityProcess::DepositSecurityCookie(CVmSecurityProcess *this, int a2)
{
  NTSTATUS v3; // ebx
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r9
  __int64 v7; // rax
  signed int LastError; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  v3 = BCryptGenRandom(nullptr, (PUCHAR)&v9, 8u, 2u);
  if ( v3 < 0 )
  {
    v4 = v3 | 0x10000000;
    v5 = L"BCryptGenRandom failed (0x%08X)";
LABEL_3:
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositSecurityCookie",
      v5,
      v4);
    return v4;
  }
  v7 = (2 * v9) | a2 & 1;
  v10 = v7;
  qword_14002CC40 = v7;
  if ( a2 != 0 || (v10 = v7 & 1) != v7 )
  {
    if ( (unsigned int)PostMailbox(2, &v10, 8) == 0 )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      v5 = L"Posting security cookie to mailbox failed (0x%08X)";
      goto LABEL_3;
    }
    return 0;
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::DepositSecurityCookie",
      L"Security cookie was not invalidated.");
    return 2147549183LL;
  }
}


// ==================== 0x140005fa0: ?EncryptTpmNvState@CVmSecurityProcess@@QEAAJPEBEIAEAPEAEAEAI@Z ====================
__int64 __fastcall CVmSecurityProcess::EncryptTpmNvState(
        CVmSecurityProcess *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  rsize_t v5; // rdi
  unsigned int v8; // ebx
  unsigned __int8 *ScratchBuffer; // rax
  const unsigned __int8 *v10; // rsi
  unsigned __int8 *v12; // rcx
  rsize_t v13; // rdx
  CVmSecurityProcess *v14; // rcx
  CVmSecurityProcess *v15; // rcx
  unsigned __int8 *v16; // rdi
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int *v19; // rcx
  unsigned int v20; // eax
  unsigned __int8 *v21; // [rsp+20h] [rbp-28h]
  CVmSecurityProcess *v22; // [rsp+50h] [rbp+8h] BYREF

  v22 = this;
  v5 = a3;
  if ( a2 != nullptr && a3 != 0 )
  {
    if ( Destination != nullptr )
      v8 = a3 + *(_DWORD *)Destination;
    else
      v8 = a3;
    ScratchBuffer = CVmSecurityProcess::GetScratchBuffer(this, (enum ScratchBufferKind::ScratchBufferKindEnum)0, v8);
    v10 = ScratchBuffer;
    if ( ScratchBuffer != nullptr )
    {
      v12 = ScratchBuffer;
      if ( Destination != nullptr )
      {
        memcpy_s_0(ScratchBuffer, *(unsigned int *)Destination, Destination, *(unsigned int *)Destination);
        v13 = v5;
        v12 = (unsigned __int8 *)&v10[*(unsigned int *)Destination];
      }
      else
      {
        v13 = v8;
      }
      memcpy_s_0(v12, v13, a2, v5);
      LODWORD(v22) = v8 + 68;
      v16 = CVmSecurityProcess::GetScratchBuffer(v14, (enum ScratchBufferKind::ScratchBufferKindEnum)1, v8 + 68);
      if ( v16 != nullptr )
      {
        v18 = CVmSecurityProcess::EncryptTpmState(v15, Destination != nullptr, v10, v8, v16, (unsigned int *)&v22);
        v17 = v18;
        if ( v18 >= 0 )
        {
          v19 = a5;
          v20 = (unsigned int)v22;
          *a4 = v16;
          *v19 = v20;
        }
        else
        {
          LODWORD(v21) = v18;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"CVmSecurityProcess::EncryptTpmNvState",
            L"EncryptTpmState failed (0x%08X).",
            v21);
        }
      }
      else
      {
        v17 = 0x8007000E;
      }
      if ( dword_14002CC90 != 0 )
        memset((void *)qword_14002CC88, 0, (unsigned int)dword_14002CC90);
      return v17;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::EncryptTpmNvState",
      L"Invalid TPM clear state blob.");
    return 2147942487LL;
  }
}


// ==================== 0x140006114: ?EncryptTpmState@CVmSecurityProcess@@QEAAJHPEBEIPEAEAEAI@Z ====================
__int64 __fastcall CVmSecurityProcess::EncryptTpmState(
        CVmSecurityProcess *this,
        int a2,
        UCHAR *a3,
        ULONG a4,
        unsigned __int8 *a5,
        unsigned int *a6)
{
  int v9; // r13d
  unsigned int v10; // eax
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  NTSTATUS v16; // eax
  const unsigned __int8 *pbIV; // [rsp+20h] [rbp-C9h]
  int pbIVd; // [rsp+20h] [rbp-C9h]
  void **pbIVa; // [rsp+20h] [rbp-C9h]
  PUCHAR pbIVb; // [rsp+20h] [rbp-C9h]
  PUCHAR pbIVc; // [rsp+20h] [rbp-C9h]
  int pbIVe; // [rsp+20h] [rbp-C9h]
  unsigned __int8 *pbOutput; // [rsp+30h] [rbp-B9h]
  ULONG cbOutput; // [rsp+38h] [rbp-B1h]
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp-91h] BYREF
  _DWORD pPaddingInfo[2]; // [rsp+60h] [rbp-89h] BYREF
  UCHAR *v29; // [rsp+68h] [rbp-81h]
  int v30; // [rsp+70h] [rbp-79h]
  int v32; // [rsp+90h] [rbp-59h]
  ULONG pcbResult; // [rsp+C0h] [rbp-29h] BYREF
  UCHAR v34[8]; // [rsp+C8h] [rbp-21h] BYREF
  int v35; // [rsp+D0h] [rbp-19h]
  unsigned int v36[8]; // [rsp+D8h] [rbp-11h] BYREF

  hKey = nullptr;
  *(_QWORD *)v34 = 0;
  v35 = 0;
  v9 = 0;
  memset_0(pPaddingInfo, 0, 0x58u);
  if ( a3 != nullptr && a4 != 0 )
  {
    v10 = a4 + 68;
    if ( a5 == nullptr || *a6 < v10 )
    {
      v12 = 0x8007007A;
      *a6 = v10;
      pbIVe = -2147024774;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::EncryptTpmState",
        L"Invalid encrypted state blob (0x%08X).",
        pbIVe);
      return v12;
    }
    *(_DWORD *)a5 = v10;
    *((_WORD *)a5 + 2) = (a2 != 0) + 1;
    *((_WORD *)a5 + 3) = 2;
    *((_QWORD *)a5 + 1) = 0;
    *((_DWORD *)a5 + 4) = 0;
    v11 = BCryptGenRandom(nullptr, a5 + 20, 0x20u, 2u);
    if ( v11 >= 0 )
    {
      LODWORD(pbOutput) = 32;
      LODWORD(pbIV) = 32;
      v9 = 1;
      v13 = Utilities::DeriveSymmetricKey(
              (Utilities *)*(&::hKey + 1),
              nullptr,
              nullptr,
              (int)a5 + 20,
              pbIV,
              (unsigned int)v36,
              pbOutput,
              cbOutput);
      v12 = v13;
      if ( v13 < 0 )
      {
        LODWORD(pbIVa) = v13;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::EncryptTpmState",
          L"DeriveSymmetricKey failed (0x%08X).",
          pbIVa);
LABEL_19:
        memset(a5 + 20, 0, 0x20u);
        return v12;
      }
      v14 = Utilities::ImportOneKeyInBcrypt(
              (Utilities *)hAlgorithm,
              v36,
              (const unsigned __int8 *)0x20,
              (unsigned int)&hKey,
              pbIVa);
      v12 = v14;
      if ( v14 >= 0 )
      {
        v15 = *a6;
        pcbResult = 0;
        v29 = v34;
        v30 = 12;
        pPaddingInfo[0] = 88;
        pPaddingInfo[1] = 1;
        v32 = 16;
        v16 = BCryptEncrypt(hKey, a3, a4, pPaddingInfo, v34, 0xCu, a5 + 68, v15 - 68, &pcbResult, 0);
        if ( v16 >= 0 )
        {
          *a6 = pcbResult + 68;
        }
        else
        {
          v12 = v16 | 0x10000000;
          LODWORD(pbIVc) = v16 | 0x10000000;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"CVmSecurityProcess::EncryptTpmState",
            L"BCryptEncrypt failed (0x%08X).",
            pbIVc);
        }
      }
      else
      {
        LODWORD(pbIVb) = v14;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::EncryptTpmState",
          L"ImportOneKeyInBcrypt failed (0x%08X).",
          pbIVb);
      }
      memset(v36, 0, sizeof(v36));
      if ( hKey != nullptr )
        BCryptDestroyKey(hKey);
    }
    else
    {
      v12 = v11 | 0x10000000;
      pbIVd = v11 | 0x10000000;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::EncryptTpmState",
        L"BCryptGenRandom failed (0x%08X).",
        pbIVd);
    }
    if ( (v12 & 0x80000000) == 0 || v9 == 0 )
      return v12;
    goto LABEL_19;
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::EncryptTpmState",
    L"Invalid TPM clear state blob.");
  return 2147942487LL;
}


// ==================== 0x140006408: ?ExportEkBCryptBlob@CVmSecurityProcess@@AEAAJPEAVTPMW8T_PUBLIC@tpm12class@@PEAPEAEPEAI@Z ====================
__int64 __fastcall CVmSecurityProcess::ExportEkBCryptBlob(
        CVmSecurityProcess *this,
        struct tpm12class::TPMW8T_PUBLIC *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  int v6; // edx
  int v9; // r10d
  unsigned int v10; // ecx
  __int64 v11; // rbp
  _DWORD *v12; // rax
  unsigned __int8 *v13; // rdi
  int *v15; // rcx
  char *v16; // rdx
  int v17; // eax
  rsize_t v18; // r9
  const void *v19; // r8

  v5 = 0;
  v6 = *((_DWORD *)a2 + 69);
  if ( v6 != 0 )
  {
    v9 = 0;
    v10 = 0;
    while ( ((0xFF000000 >> v10) & v6) == 0 )
    {
      ++v9;
      v10 += 8;
      if ( v10 >= 0x20 )
        goto LABEL_8;
    }
    v5 = 4 - v9;
  }
  else
  {
    v5 = 3;
  }
LABEL_8:
  v11 = v5 + *((unsigned __int16 *)a2 + 408) + 24;
  v12 = MIDL_user_allocate((unsigned int)v11);
  v13 = (unsigned __int8 *)v12;
  if ( v12 == nullptr )
    return 2147942414LL;
  v12[4] = 0;
  v15 = v12 + 6;
  v12[5] = 0;
  v16 = (char *)v12 + v11;
  *v12 = 826364754;
  v12[1] = *((unsigned __int16 *)a2 + 136);
  v12[3] = *((unsigned __int16 *)a2 + 408);
  v17 = *((_DWORD *)a2 + 69);
  if ( v17 == 0 )
    v17 = 65537;
  *v15 = v17;
  v18 = *((unsigned __int16 *)a2 + 408);
  v19 = *((const void **)a2 + 103);
  *((_DWORD *)v13 + 2) = v5;
  memcpy_s_0((char *)v15 + v5, v16 - ((char *)v15 + v5), v19, v18);
  *a3 = v13;
  *a4 = v11;
  return 0;
}


// ==================== 0x140006514: ?GetScratchBuffer@CVmSecurityProcess@@AEAAPEAEW4ScratchBufferKindEnum@ScratchBufferKind@@I@Z ====================
unsigned __int8 *__fastcall CVmSecurityProcess::GetScratchBuffer(
        CVmSecurityProcess *this,
        enum ScratchBufferKind::ScratchBufferKindEnum a2,
        unsigned int a3)
{
  __int64 *v5; // rbx
  int *v6; // rdi
  unsigned int v7; // eax
  void *v8; // rax
  unsigned __int8 *v9; // rcx
  unsigned __int8 *result; // rax

  switch ( a2 )
  {
    case 0:
      v5 = &qword_14002CC88;
      v6 = &dword_14002CC90;
      v7 = dword_14002CC90;
      break;
    case 1:
      v5 = &qword_14002CC98;
      v6 = &dword_14002CCA0;
      v7 = dword_14002CCA0;
      break;
    case 2:
      v5 = &qword_14002CCA8;
      v6 = &dword_14002CCB0;
      v7 = dword_14002CCB0;
      break;
    default:
      return nullptr;
  }
  try
  {
    if ( v7 < a3 )
    {
      v8 = operator new[](a3);
      v9 = (unsigned __int8 *)*v5;
      *v5 = (__int64)v8;
      if ( v9 != nullptr )
        operator delete(v9);
      *v6 = a3;
    }
    result = (unsigned __int8 *)*v5;
  }
  catch ( ... )
  {
    return nullptr;
  }
  return result;
}


// ==================== 0x1400065b0: ?GetTpmBindingInfoHash@CVmSecurityProcess@@AEAAJQEAE@Z ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CVmSecurityProcess::GetTpmBindingInfoHash(CVmSecurityProcess *this, unsigned __int8 *const a2)
{
  int TpmBindingInfo; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdi
  char *v7; // rbx
  int v8; // r14d
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rax
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx
  unsigned __int8 *v15; // r9
  unsigned __int64 v16; // r10
  const char *v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // rax
  char *v21; // rcx
  bool v22; // cc
  char *v23; // rax
  const char *v24; // [rsp+28h] [rbp-50h]
  unsigned __int8 v25[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-40h] BYREF
  void *v27[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v26 = 0;
  TpmBindingInfo = GetTpmBindingInfo(0, &v26);
  v4 = TpmBindingInfo;
  if ( TpmBindingInfo == -805306333 )
  {
    *(__m128i *)v27 = 0;
    v6 = 0;
    v28 = 0;
    v25[0] = 0;
    if ( v26 != 0 )
    {
      std::vector<unsigned char>::_Resize_reallocate<unsigned char>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v27,
        v26,
        v25);
      v6 = v28;
    }
    v7 = (char *)v27[0];
    v8 = GetTpmBindingInfo(v27[0], &v26);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x969,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)(unsigned int)v8,
        (int)"GetTpmBindingInfo failed",
        v24);
      if ( v7 != nullptr )
      {
LABEL_9:
        v11 = v7;
        if ( (unsigned __int64)(v6 - (_QWORD)v7) >= 0x1000 )
        {
          v7 = *((char **)v7 - 1);
          if ( (unsigned __int64)(v11 - v7 - 8) > 0x1F )
            goto LABEL_38;
        }
        operator delete(v7);
      }
      return (unsigned int)v8;
    }
    v12 = *(unsigned int *)v7;
    if ( v12 == v26 && (unsigned int)v12 >= 0x22 && *((_DWORD *)v7 + 1) == 1 && (v13 = *((_DWORD *)v7 + 2)) != 0 )
    {
      v14 = 12;
      while ( 1 )
      {
        if ( v14 >= v26 || v13 == 0 )
          goto LABEL_24;
        v15 = (unsigned __int8 *)*(unsigned __int16 *)&v7[v14 + 20];
        v16 = *(unsigned __int16 *)&v7[v14];
        if ( v16 < (unsigned __int64)(v15 + 22) || v16 > v26 - v14 )
          break;
        if ( *(_DWORD *)&v7[v14 + 8] == 2 )
        {
          v19 = v14 + 22;
          if ( (_WORD)v15 != 0 )
          {
            v8 = Utilities::Sha256HashData((PUCHAR)&v7[v19], (ULONG)v15, a2, v15);
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0x99D,
                (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                (const char *)(unsigned int)v8,
                (int)"Sha256HashData failed.",
                v24);
              goto LABEL_9;
            }
            VmspLogger::TraceLog(
              (VmspLogger *)&g_Logger,
              (enum _VMSP_TRACE_LEVEL)0,
              L"CVmSecurityProcess::GetTpmBindingInfoHash",
              L"GetTpmBindingInfoHash succeeded.");
            v20 = v7;
            if ( (unsigned __int64)(v6 - (_QWORD)v7) < 0x1000
              || (v7 = *((char **)v7 - 1), (unsigned __int64)(v20 - v7 - 8) <= 0x1F) )
            {
              operator delete(v7);
              return 0;
            }
LABEL_38:
            _o__invalid_parameter_noinfo_noreturn(v10, v9);
            __debugbreak();
          }
LABEL_24:
          v17 = "Tpm binding info doesn't contain expected data.";
          v18 = 2458;
          goto LABEL_34;
        }
        v14 += v16;
        --v13;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x986,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)0x8007000DLL,
        (int)"TPM_BINDING_ITEM_HEADER validation failed. ",
        v24);
      v21 = v7;
      if ( (unsigned __int64)(v6 - (_QWORD)v7) < 0x1000 )
        goto LABEL_37;
      v7 = *((char **)v7 - 1);
      v10 = v21 - v7 - 8;
      v22 = v10 <= 0x1F;
    }
    else
    {
      v17 = "TPM_BINDING_INFO_HEADER validation failed.";
      v18 = 2421;
LABEL_34:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v18,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)0x8007000DLL,
        (int)v17,
        v24);
      v23 = v7;
      if ( (unsigned __int64)(v6 - (_QWORD)v7) < 0x1000 )
        goto LABEL_37;
      v7 = *((char **)v7 - 1);
      v22 = (unsigned __int64)(v23 - v7 - 8) <= 0x1F;
    }
    if ( !v22 )
      goto LABEL_38;
LABEL_37:
    operator delete(v7);
    return 2147942413LL;
  }
  if ( TpmBindingInfo < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x95F,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(unsigned int)TpmBindingInfo,
      (int)"GetTpmBindingInfo returns unexpected error",
      v24);
  return v4;
}


// ==================== 0x140006928: ?InitBCryptAesProvider@CVmSecurityProcess@@AEAAJXZ ====================
__int64 __fastcall CVmSecurityProcess::InitBCryptAesProvider(CVmSecurityProcess *this)
{
  NTSTATUS Property; // ebx
  const unsigned __int16 *v2; // r9
  unsigned int v3; // ebx
  unsigned int v5; // eax
  bool v6; // zf
  ULONG *pcbResult; // [rsp+20h] [rbp-38h]
  ULONG v8; // [rsp+30h] [rbp-28h] BYREF
  UCHAR pbOutput[8]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-18h]

  v8 = 0;
  *(_QWORD *)pbOutput = 0;
  v10 = 0;
  Property = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", nullptr, 0);
  if ( Property < 0 )
  {
    v2 = L"BCryptOpenAlgorithmProvider failed (0x%08X).";
LABEL_3:
    v3 = Property | 0x10000000;
    LODWORD(pcbResult) = v3;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitBCryptAesProvider",
      v2,
      pcbResult);
    return v3;
  }
  Property = BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeGCM", 0x20u, 0);
  if ( Property < 0 )
  {
    v2 = L"BCryptSetProperty failed (0x%08X).";
    goto LABEL_3;
  }
  Property = BCryptGetProperty(hAlgorithm, L"AuthTagLength", pbOutput, 0xCu, &v8, 0);
  if ( Property < 0 )
  {
    v2 = L"BCryptGetProperty failed (0x%08X).";
    goto LABEL_3;
  }
  if ( v8 >= 0xC )
  {
    v5 = *(_DWORD *)pbOutput;
    if ( *(_DWORD *)pbOutput > 0x10u || v10 > 0x10 )
      goto LABEL_12;
    while ( v5 <= *(_DWORD *)&pbOutput[4] )
    {
      v6 = v5 == 16;
      if ( v5 >= 0x10 )
        goto LABEL_17;
      v5 += v10;
    }
    v6 = v5 == 16;
LABEL_17:
    if ( v6 )
    {
      return 0;
    }
    else
    {
LABEL_12:
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::InitBCryptAesProvider",
        L"Tag length not supported.");
      return 2147500033LL;
    }
  }
  else
  {
    LODWORD(pcbResult) = v8;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitBCryptAesProvider",
      L"Invalid data length returned for supported tags: %d.",
      pcbResult);
    return 2147549183LL;
  }
}


// ==================== 0x140006abc: ?InitSession@CVmSecurityProcess@@AEAAJPEBG@Z ====================
__int64 __fastcall CVmSecurityProcess::InitSession(CVmSecurityProcess *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // rax
  NTSTATUS v4; // ebx
  const unsigned __int16 *v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  signed int LastError; // eax
  unsigned int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+20h] [rbp-38h]
  UCHAR pbBuffer[16]; // [rsp+30h] [rbp-28h] BYREF
  UCHAR v15[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_OWORD *)pbBuffer = 0;
  *(_QWORD *)v15 = 0;
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] != 0 );
  if ( v3 > 0x10 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitSession",
      L"Invalid string length.");
    return (unsigned int)-2147024809;
  }
  v4 = BCryptGenRandom(nullptr, &pbBuffer[8], 8u, 2u);
  if ( v4 < 0 )
  {
    v5 = L"BCryptGenRandom failed to generate SessionId (0x%08X).";
LABEL_7:
    v6 = v4 | 0x10000000;
LABEL_8:
    v11 = v6;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitSession",
      v5,
      v11);
    return v6;
  }
  v4 = BCryptGenRandom(nullptr, v15, 8u, 2u);
  if ( v4 < 0 )
  {
    v5 = L"BCryptGenRandom failed to generate RpcEndpoint (0x%08X).";
    goto LABEL_7;
  }
  *(_QWORD *)pbBuffer = _o__wcstoui64(a2, 0, 16);
  if ( (unsigned __int64)(*(_QWORD *)pbBuffer - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitSession",
      L"Session event ID conversion failed.");
    return (unsigned int)-2147024809;
  }
  v7 = StringCbPrintfW(Name, 0x5Cu, L"Global\\%s", a2);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v8 = StringCbPrintfW(&Endpoint, 0x4Eu, L"%016llX", *(_QWORD *)v15);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( (unsigned int)PostMailbox(0, pbBuffer, 24) == 0 )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        v5 = L"Failed to post RPC session to mailbox (0x%08X).";
        goto LABEL_8;
      }
      qword_14002CC38 = *(_QWORD *)&pbBuffer[8];
    }
    else
    {
      v13 = v8;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::InitSession",
        L"Failed to format RPC endpoint name (0x%08X).",
        v13);
    }
  }
  else
  {
    v12 = v7;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitSession",
      L"Failed to format session event name (0x%08X).",
      v12);
  }
  return v6;
}


// ==================== 0x140006cb8: ?Initialize@CVmSecurityProcess@@QEAAJPEAGPEBG@Z ====================
__int64 __fastcall CVmSecurityProcess::Initialize(
        CVmSecurityProcess *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rax
  int inited; // ebx
  NTSTATUS v6; // ebx
  CVmSecurityProcess *v7; // rcx
  signed int LastError; // eax
  const unsigned __int16 *v9; // r9
  CVmSecurityProcess *v10; // rcx
  signed int v11; // eax
  int v12; // eax
  NTSTATUS v13; // eax
  CVmSecurityProcess *v14; // rcx
  NTSTATUS v15; // ebx
  HANDLE v16; // rbp
  signed int v17; // eax
  RPC_STATUS v18; // eax
  const unsigned __int16 *v19; // r9
  RPC_STATUS v20; // eax
  RPC_STATUS v21; // eax
  signed int v22; // eax
  const struct wil::FailureInfo *v24; // rdx
  __int64 MaxCalls; // [rsp+20h] [rbp-F8h]
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v27[160]; // [rsp+40h] [rbp-D8h] BYREF

  if ( wil::details::g_pfnLoggingCallback != nullptr
    && (char *)wil::details::g_pfnLoggingCallback != (char *)<lambda_744de3577dd4252b8046b0789b86f679>::<lambda_invoker_cdecl> )
  {
    memset_0(v27, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v27, v24);
  }
  wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))<lambda_744de3577dd4252b8046b0789b86f679>::<lambda_invoker_cdecl>;
  DestinationString = 0;
  v4 = -1;
  do
    ++v4;
  while ( a2[v4] != 0 );
  if ( v4 != 38 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitVmGuid",
      L"Invalid GUID length.");
    return (unsigned int)-2147024809;
  }
  if ( (unsigned int)_o_wcscpy_s(&SourceString, 39, a2) != 0 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::InitVmGuid",
      L"GUID copy unexpectedly failed.");
    return (unsigned int)-2147418113;
  }
  RtlInitUnicodeString(&DestinationString, &SourceString);
  v6 = RtlGUIDFromString(&DestinationString, &Guid);
  if ( v6 >= 0
    || (VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::InitVmGuid",
          L"Failed to parse GUID from string."),
        (inited = v6 | 0x10000000) >= 0) )
  {
    if ( (unsigned int)_o_wcscpy_s(&unk_14002CDD8, 39, &SourceString) == 0
      && EventRegister(&MSWVMVMSP, nullptr, nullptr, &g_Logger) != 0 )
    {
      g_Logger = 0;
    }
    inited = CVmSecurityProcess::InitSession(v7, a3);
    if ( inited >= 0 )
    {
      hObject = CreateEventW(nullptr, true, false, nullptr);
      if ( hObject == nullptr )
      {
        LastError = GetLastError();
        inited = LastError;
        if ( LastError > 0 )
          inited = (unsigned __int16)LastError | 0x80070000;
        v9 = L"Could not create exit event (0x%08X).";
        goto LABEL_19;
      }
      hEvent = CreateEventW(nullptr, true, false, nullptr);
      if ( hEvent == nullptr )
      {
        v11 = GetLastError();
        inited = v11;
        if ( v11 > 0 )
          inited = (unsigned __int16)v11 | 0x80070000;
        v9 = L"Could not create connection event (0x%08X).";
        goto LABEL_19;
      }
      v12 = CVmSecurityProcess::InitBCryptAesProvider(v10);
      inited = v12;
      if ( v12 < 0 )
      {
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::Initialize",
          L"InitBCryptAesProvider failed (0x%08X).",
          v12);
        return (unsigned int)inited;
      }
      v13 = BCryptOpenAlgorithmProvider(&hAlgorithm + 1, L"SP800_108_CTR_HMAC", nullptr, 0);
      v15 = v13;
      if ( v13 < 0 )
      {
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::InitBCryptKdfProvider",
          L"BCryptOpenAlgorithmProvider failed (0x%08X).",
          v13);
        inited = v15 | 0x10000000;
        if ( inited < 0 )
        {
          v9 = L"InitBCryptKdfProvider failed (0x%08X).";
LABEL_19:
          LODWORD(MaxCalls) = inited;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"CVmSecurityProcess::Initialize",
            v9,
            MaxCalls);
          return (unsigned int)inited;
        }
      }
      inited = CVmSecurityProcess::OpenProvisioningEvent(v14);
      if ( inited < 0 )
        return (unsigned int)inited;
      v16 = OpenEventW(2u, false, Name);
      if ( v16 == nullptr )
      {
        LODWORD(MaxCalls) = inited;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::Initialize",
          L"Failed to open the session event (0x%08X).",
          MaxCalls);
        v17 = GetLastError();
        inited = v17;
        if ( v17 > 0 )
          return (unsigned __int16)v17 | 0x80070000;
        return (unsigned int)inited;
      }
      v18 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, &Endpoint, nullptr);
      if ( v18 != 0 )
      {
        if ( v18 > 0 )
          inited = (unsigned __int16)v18 | 0x80070000;
        else
          inited = v18;
        v19 = L"RpcServerUseProtseqEpW failed (0x%08X).";
      }
      else
      {
        v20 = RpcServerRegisterIfEx(&unk_1400200B0, nullptr, nullptr, 0x29u, 0x4D2u, RpcVmspSecurityCallback);
        if ( v20 != 0 )
        {
          if ( v20 > 0 )
            inited = (unsigned __int16)v20 | 0x80070000;
          else
            inited = v20;
          v19 = L"RpcServerRegisterIfEx[VmspKeyManagement] failed (0x%08X).";
        }
        else
        {
          LODWORD(qword_14002CC30) = 1;
          v21 = RpcServerRegisterIfEx(&unk_14001FA60, nullptr, nullptr, 0x29u, 0x4D2u, RpcVmspSecurityCallback);
          if ( v21 != 0 )
          {
            if ( v21 > 0 )
              inited = (unsigned __int16)v21 | 0x80070000;
            else
              inited = v21;
            v19 = L"RpcServerRegisterIfEx[VmspTpm] failed (0x%08X).";
          }
          else
          {
            HIDWORD(qword_14002CC30) = 1;
            if ( SetEvent(v16) )
            {
LABEL_54:
              CloseHandle(v16);
              return (unsigned int)inited;
            }
            v22 = GetLastError();
            inited = v22;
            if ( v22 > 0 )
              inited = (unsigned __int16)v22 | 0x80070000;
            v19 = L"Failed to set the session event (0x%08X).";
          }
        }
      }
      LODWORD(MaxCalls) = inited;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::Initialize",
        v19,
        MaxCalls);
      goto LABEL_54;
    }
  }
  return (unsigned int)inited;
}


// ==================== 0x140007168: ?LoadPolicySetFromStream@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAXPEBEI@Z ====================
__int64 __fastcall CVmSecurityProcess::LoadPolicySetFromStream(
        CVmSecurityProcess *this,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        void **a3,
        const unsigned __int8 *a4,
        unsigned int a5)
{
  int v5; // r15d
  int v6; // r14d
  int v8; // ebx
  int v9; // ebx
  const char *v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  int v18; // ebx
  const char *v19; // [rsp+20h] [rbp-48h]
  const char *v20; // [rsp+28h] [rbp-40h]
  unsigned __int8 v21[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v22[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (int)a4;
  v6 = (int)a3;
  v22[0] = 0;
  v8 = PolPolicySetFromStream((_DWORD)a3, 0, 0, (_DWORD)a4, a5, (__int64)v22);
  if ( v8 != -1073741789 )
  {
    v9 = v8 | 0x10000000;
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = "PolPolicySetFromStream did not return required size.";
    v11 = 2158;
LABEL_4:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(unsigned int)v9,
      (int)v10,
      v20);
    return (unsigned int)v9;
  }
  v21[0] = 0;
  v13 = *((_QWORD *)a2 + 1);
  v14 = *(_QWORD *)a2;
  v15 = v13 - *(_QWORD *)a2;
  if ( v22[0] < v15 )
  {
    v16 = v14 + v22[0];
LABEL_11:
    *((_QWORD *)a2 + 1) = v16;
    goto LABEL_12;
  }
  if ( v22[0] > v15 )
  {
    if ( v22[0] <= *((_QWORD *)a2 + 2) - v14 )
    {
      v17 = v22[0] - v15;
      memset_0(*((void **)a2 + 1), 0, v22[0] - v15);
      v16 = v17 + v13;
      goto LABEL_11;
    }
    try
    {
      std::vector<unsigned char>::_Resize_reallocate<unsigned char>(a2, v22[0], v21);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtExceptionMsg(
                             retaddr,
                             (void *)0x875,
                             (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                             "PolicySet resize failed",
                             v19);
    }
  }
LABEL_12:
  v18 = PolPolicySetFromStream(v6, *(_QWORD *)a2, *((_DWORD *)a2 + 2) - *(_DWORD *)a2, v5, a5, (__int64)v22);
  if ( v18 < 0 )
  {
    v9 = v18 | 0x10000000;
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = "PolPolicySetFromStream failed.";
    v11 = 2175;
    goto LABEL_4;
  }
  return 0;
}


// ==================== 0x1400072ac: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  bool v24; // zf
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
      v19 = wil::details::RecordFailFast((wil::details *)v17);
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
    ModuleName = wil::details::g_pfnGetModuleName(v21);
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
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v24 = !IsDebuggerPresent())
      : (v24 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v21) == 0),
        v24)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0, v22);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048, v22);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v21);
}


// ==================== 0x1400075bc: ?OpenProvisioningEvent@CVmSecurityProcess@@AEAAJXZ ====================
__int64 __fastcall CVmSecurityProcess::OpenProvisioningEvent(CVmSecurityProcess *this)
{
  unsigned int v1; // ebx
  int v2; // edi
  const unsigned __int16 *v3; // r9
  DWORD LastError; // [rsp+28h] [rbp-80h]
  WCHAR Name[48]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(Name, 0, sizeof(Name));
  v1 = 0;
  v2 = 0;
  if ( (unsigned int)_o_wcscpy_s(Name, 48, L"Global\\SIG-") != 0 )
  {
    v3 = L"wcscpy_s failed.";
LABEL_3:
    v2 = -1073741823;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::OpenProvisioningEvent",
      v3);
    goto LABEL_8;
  }
  if ( (unsigned int)_o_wcsncat_s(Name, 48, &unk_14002CCC6) != 0 )
  {
    v3 = L"wcsncat_s failed.";
    goto LABEL_3;
  }
  Name[47] = 0;
  Handle = OpenEventW(2u, false, Name);
  if ( Handle == nullptr )
  {
    LastError = GetLastError();
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"CVmSecurityProcess::OpenProvisioningEvent",
      L"OpenEventW for %s returned a failure, Win32 Error (0x%08X).  This is expected when not provisioning a new shielded VM.",
      Name,
      LastError);
  }
LABEL_8:
  if ( v2 < 0 )
    return v2 | 0x10000000u;
  return v1;
}


// ==================== 0x1400076fc: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x1400077a0: ?ProduceVTpmKeys@CVmSecurityProcess@@AEAAJPEBE0@Z ====================
__int64 __fastcall CVmSecurityProcess::ProduceVTpmKeys(CVmSecurityProcess *this, UCHAR *a2, UCHAR *a3)
{
  int v3; // esi
  int inited; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r9
  void **v8; // [rsp+20h] [rbp-60h]
  unsigned __int8 *v9; // [rsp+20h] [rbp-60h]
  unsigned __int8 *v10; // [rsp+30h] [rbp-50h]
  unsigned __int8 *v11; // [rsp+30h] [rbp-50h]
  unsigned int v12; // [rsp+38h] [rbp-48h]
  unsigned int v13; // [rsp+38h] [rbp-48h]
  BCRYPT_KEY_HANDLE hKey; // [rsp+40h] [rbp-40h] BYREF
  Utilities *phKey; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v16[8]; // [rsp+50h] [rbp-30h] BYREF

  hKey = nullptr;
  phKey = nullptr;
  v3 = 0;
  inited = Utilities::InitBCryptKeyDerivation(a2, a3, &hKey, (BCRYPT_KEY_HANDLE *)&phKey, v8);
  v5 = inited;
  if ( inited >= 0 )
  {
    LODWORD(v10) = 32;
    v3 = 1;
    LODWORD(v9) = 0;
    inited = Utilities::DeriveSymmetricKey(
               (Utilities *)hKey,
               &unk_14002C358,
               (const unsigned __int8 *)8,
               0,
               v9,
               (unsigned int)v16,
               v10,
               v12);
    v5 = inited;
    if ( inited >= 0 )
    {
      inited = Utilities::ImportOneKeyInBcrypt(
                 (Utilities *)*(&hAlgorithm + 1),
                 v16,
                 (const unsigned __int8 *)0x20,
                 (unsigned int)&::hKey,
                 (void **)v9);
      v5 = inited;
      if ( inited >= 0 )
      {
        LODWORD(v11) = 32;
        LODWORD(v9) = 0;
        inited = Utilities::DeriveSymmetricKey(
                   phKey,
                   &unk_14002C358,
                   (const unsigned __int8 *)8,
                   0,
                   v9,
                   (unsigned int)v16,
                   v11,
                   v13);
        v5 = inited;
        if ( inited >= 0 )
        {
          inited = Utilities::ImportOneKeyInBcrypt(
                     (Utilities *)*(&hAlgorithm + 1),
                     v16,
                     (const unsigned __int8 *)0x20,
                     (unsigned int)(&::hKey + 1),
                     (void **)v9);
          v5 = inited;
          if ( inited >= 0 )
            goto LABEL_12;
          v6 = L"ImportOneKeyInBcrypt (egress, vTPM state) failed (0x%08X).";
        }
        else
        {
          v6 = L"DeriveSymmetricKey (egress, vTPM state) failed (0x%08X).";
        }
      }
      else
      {
        v6 = L"ImportOneKeyInBcrypt (ingress, vTPM state) failed (0x%08X).";
      }
    }
    else
    {
      v6 = L"DeriveSymmetricKey (ingress, vTPM state) failed (0x%08X).";
    }
  }
  else
  {
    v6 = L"InitBCryptKeyDerivation failed (0x%08X).";
  }
  LODWORD(v9) = inited;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::ProduceVTpmKeys",
    v6,
    v9);
LABEL_12:
  memset(v16, 0, sizeof(v16));
  if ( v3 != 0 )
  {
    BCryptDestroyKey(hKey);
    BCryptDestroyKey(phKey);
  }
  return v5;
}


// ==================== 0x140007944: ?ProtectPolicySet@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAXPEAX@Z ====================
__int64 __fastcall CVmSecurityProcess::ProtectPolicySet(
        CVmSecurityProcess *this,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        void **a3,
        void *a4)
{
  CVmSecurityProcess *v7; // rcx
  int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  char *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0;
  v8 = PolProtectPolicySet(a4, (__int64)*a3, (__int64)&v15);
  if ( v8 == -1073741789 )
  {
    v9 = CVmSecurityProcess::ResizePolicySet(v7, a2, a3, v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x79F,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)(unsigned int)v9,
        v12);
      return v10;
    }
    v8 = PolProtectPolicySet(a4, (__int64)*a3, (__int64)&v15);
  }
  if ( v8 < 0 )
  {
    v10 = v8 | 0x10000000;
    if ( (v10 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x7AB,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)v10,
        (int)"PolProtectPolicySet failed.",
        v13);
    return v10;
  }
  return 0;
}


// ==================== 0x140007a2c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x140007a4c: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x140007a6c: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x140007a8c: ?ReleaseContextHandle@CVmSecurityProcess@@QEAAXXZ ====================
void __fastcall CVmSecurityProcess::ReleaseContextHandle(CVmSecurityProcess *this)
{
  int v1; // [rsp+20h] [rbp-18h]
  int v2; // [rsp+28h] [rbp-10h]

  _InterlockedIncrement(&dword_14002CC2C);
  v2 = dword_14002CC2C;
  v1 = dword_14002CC28;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)0,
    L"CVmSecurityProcess::ReleaseContextHandle",
    L"Acquire count: %d. Release count: %d.",
    v1,
    v2);
  if ( dword_14002CC2C >= (unsigned int)dword_14002CC28 )
  {
    SetEvent(hObject);
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"CVmSecurityProcess::ReleaseContextHandle",
      L"Signaled exit event.");
  }
}


// ==================== 0x140007b14: ?ResizePolicySet@CVmSecurityProcess@@AEAAJPEAV?$vector@EV?$allocator@E@std@@@std@@PEAPEAX_K@Z ====================
__int64 __fastcall CVmSecurityProcess::ResizePolicySet(
        CVmSecurityProcess *this,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        void **a3,
        unsigned __int64 a4)
{
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax
  size_t v9; // rbx
  int v10; // ebx
  int v11; // ebx
  __int64 result; // rax
  const char *v13; // [rsp+20h] [rbp-38h]
  const char *v14; // [rsp+28h] [rbp-30h]
  unsigned __int8 v15[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v15[0] = 0;
    v6 = *((char **)a2 + 1);
    v7 = *(_QWORD *)a2;
    if ( a4 >= (unsigned __int64)&v6[-v7] )
    {
      if ( a4 <= (unsigned __int64)&v6[-v7] )
        goto LABEL_9;
      if ( a4 > *((_QWORD *)a2 + 2) - v7 )
      {
        std::vector<unsigned char>::_Resize_reallocate<unsigned char>(a2, a4, v15);
        goto LABEL_9;
      }
      v9 = a4 - (_QWORD)&v6[-v7];
      memset_0(v6, 0, v9);
      v8 = &v6[v9];
    }
    else
    {
      v8 = (char *)(v7 + a4);
    }
    *((_QWORD *)a2 + 1) = v8;
LABEL_9:
    v10 = PolHandleFromPolSetPointer(a3, *(_QWORD *)a2, *((_QWORD *)a2 + 1) - *(_QWORD *)a2);
    if ( v10 >= 0 )
    {
      result = 0;
    }
    else
    {
      v11 = v10 | 0x10000000;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x7D9,
          (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
          (const char *)(unsigned int)v11,
          (int)"PolHandleFromPolSetPointer failed.",
          v14);
      result = (unsigned int)v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtExceptionMsg(
                           retaddr,
                           (void *)0x7D2,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "PolicySet resize failed.",
                           v13);
  }
  return result;
}


// ==================== 0x140007be8: ?Return_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ ====================
__int64 wil::details::in1diag3::Return_CaughtExceptionMsg(
        wil::details::in1diag3 *this,
        unsigned __int16 *a2,
        unsigned int a3,
        char *a4,
        const char *a5,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-38h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_CaughtExceptionMsg<1>(this, a2, a3, a4, v6, retaddr, a4, (char *)&a5);
}


// ==================== 0x140007c38: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x140007c60: ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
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
  wil::details::ReportFailure_HrMsg<1>(this, a2, a3, retaddr, v6, retaddr, v7);
}


// ==================== 0x140007cb8: ?SetEkForPsp@CVmSecurityProcess@@AEAAJPEAEI@Z ====================
__int64 __fastcall CVmSecurityProcess::SetEkForPsp(CVmSecurityProcess *this, unsigned __int8 *a2, unsigned int a3)
{
  signed int v3; // ebx
  signed int LastError; // eax
  const unsigned __int16 *v5; // r9
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h]
  signed int v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( Handle == nullptr )
    return 0;
  if ( (unsigned int)SecureStoragePut(1, a2, a3) == 0 )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    v5 = L"SecureStoragePut failed (0x%08X).";
LABEL_10:
    v9 = v3;
    VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"CVmSecurityProcess::SetEkForPsp", v5, v9);
    goto LABEL_11;
  }
  if ( !SetEvent(Handle) )
  {
    v6 = GetLastError();
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
    v5 = L"Signalling PSP event failed (0x%08X).";
    goto LABEL_10;
  }
LABEL_11:
  if ( Handle != nullptr )
  {
    NtClose(Handle);
    Handle = nullptr;
  }
  if ( v3 < 0 )
  {
    LODWORD(v8) = v3;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::SetEkForPsp",
      L"SetEkForPsp failed (0x%08X).",
      v8);
  }
  return 0;
}


// ==================== 0x140007db4: ?SetEncryptionKeys@CVmSecurityProcess@@QEAAJQEAU_EBF_ENCRYPTED_BLOB_HEADER@@I0I0IHHPEBEII1I@Z ====================
__int64 __fastcall CVmSecurityProcess::SetEncryptionKeys(
        CVmSecurityProcess *this,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a2,
        unsigned int a3,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a4,
        unsigned int a5,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        unsigned __int8 *a10,
        unsigned int a11,
        unsigned int a12,
        unsigned __int8 *a13,
        unsigned int a14)
{
  int v14; // eax
  CVmSecurityProcess *v15; // rcx
  int v16; // ebx
  const unsigned __int16 *v17; // r9
  CVmSecurityProcess *v18; // rcx
  CVmSecurityProcess *v19; // rcx
  const char *v20; // rax
  __int64 v21; // rdx
  CVmSecurityProcess *v22; // rcx
  unsigned int v24[2]; // [rsp+20h] [rbp-79h]
  unsigned int v25[2]; // [rsp+20h] [rbp-79h]
  struct _EBF_ENCRYPTED_BLOB_HEADER *v26; // [rsp+28h] [rbp-71h]
  struct _EBF_ENCRYPTED_BLOB_HEADER *v27; // [rsp+28h] [rbp-71h]
  unsigned __int8 *v28; // [rsp+48h] [rbp-51h]
  unsigned __int8 v29[32]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int8 v30[32]; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+2Fh]

  LODWORD(v26) = a7;
  v14 = Utilities::ObtainEncryptionRootKeys(
          a2,
          (struct _EBF_ENCRYPTED_BLOB_HEADER *const)a3,
          (unsigned int)a4,
          (struct _EBF_ENCRYPTED_BLOB_HEADER *const)a5,
          (unsigned int)a6,
          v26,
          a8,
          (int)v29,
          v30,
          v28);
  v16 = v14;
  if ( v14 < 0 )
  {
    v17 = L"ObtainEncryptionRootKeys Failed (0x%08X).";
LABEL_15:
    v24[0] = v14;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::SetEncryptionKeys",
      v17,
      *(_QWORD *)v24);
    goto LABEL_16;
  }
  v14 = CVmSecurityProcess::ProduceVTpmKeys(v15, v29, v30);
  v16 = v14;
  if ( v14 < 0 )
  {
    v17 = L"ProduceVTpmKeys Failed (0x%08X).";
    goto LABEL_15;
  }
  if ( a9 != 0 )
  {
    v16 = CVmSecurityProcess::ValidateSecurityConfiguration(v18, a12, a13, a14);
    if ( v16 < 0 )
    {
      v20 = "ValidateSecurityConfiguration Failed";
      v21 = 1404;
LABEL_10:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v21,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)(unsigned int)v16,
        (int)v20,
        (const char *)v27);
      v25[0] = v16;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::SetEncryptionKeys",
        L"ValidateSecurity Failed (0x%08X)",
        *(_QWORD *)v25);
      goto LABEL_16;
    }
    v16 = CVmSecurityProcess::ValidateSecurityPolicySet(v19, v29, v30, a10, a11);
    if ( v16 < 0 )
    {
      v20 = "ValidateSecurityPolicySet Failed";
      v21 = 1411;
      goto LABEL_10;
    }
  }
  v14 = CVmSecurityProcess::DepositDerivedKeys(v18, v29, v30, a9);
  v16 = v14;
  if ( v14 < 0 )
  {
    v17 = L"DepositDerivedKeys Failed (0x%08X).";
    goto LABEL_15;
  }
  v14 = CVmSecurityProcess::DepositSecurityCookie(v22, a9);
  v16 = v14;
  if ( v14 < 0 )
  {
    v17 = L"DepositSecurityCookie Failed (0x%08X).";
    goto LABEL_15;
  }
LABEL_16:
  memset(v29, 0, sizeof(v29));
  memset(v30, 0, sizeof(v30));
  return (unsigned int)v16;
}


// ==================== 0x140007f5c: ?StringCbPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCbPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = vsnwprintf(a1, v3 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = 0x8007007A;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    a1[v6] = 0;
    return v5;
  }
  v5 = 0x80070057;
  if ( v3 != 0 )
    *a1 = 0;
  return v5;
}


// ==================== 0x140007ff0: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v5; // r10
  unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( *v6 == 0 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 != 0 );
    v7 = v5 == 0 ? 0x80070057 : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 != 0 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646;
        v12 = (char *)(a3 - (char *)v9);
        do
        {
          if ( v11 == 0 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( v13 == 0 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 != 0 );
      }
      v14 = v9 - 1;
      if ( v10 != 0 )
        v14 = v9;
      v7 = v10 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  return v7;
}


// ==================== 0x1400080c4: ?Teardown@CVmSecurityProcess@@QEAAJXZ ====================
__int64 __fastcall CVmSecurityProcess::Teardown(CVmSecurityProcess *this)
{
  EnterCriticalSection(&g_VmspProc);
  if ( hKey != nullptr )
  {
    BCryptDestroyKey(hKey);
    hKey = nullptr;
  }
  if ( *(&hKey + 1) != nullptr )
  {
    BCryptDestroyKey(*(&hKey + 1));
    *(&hKey + 1) = nullptr;
  }
  if ( *(&hAlgorithm + 1) != nullptr )
  {
    BCryptCloseAlgorithmProvider(*(&hAlgorithm + 1), 0);
    *(&hAlgorithm + 1) = nullptr;
  }
  if ( hAlgorithm != nullptr )
  {
    BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    hAlgorithm = nullptr;
  }
  if ( HIDWORD(qword_14002CC30) != 0 )
  {
    RpcServerUnregisterIf(&unk_14001FA60, nullptr, 0);
    HIDWORD(qword_14002CC30) = 0;
  }
  if ( (_DWORD)qword_14002CC30 != 0 )
  {
    RpcServerUnregisterIf(&unk_1400200B0, nullptr, 0);
    LODWORD(qword_14002CC30) = 0;
  }
  if ( hObject != nullptr )
  {
    CloseHandle(hObject);
    hObject = nullptr;
  }
  if ( hEvent != nullptr )
  {
    CloseHandle(hEvent);
    hEvent = nullptr;
  }
  if ( Handle != nullptr )
  {
    CloseHandle(Handle);
    Handle = nullptr;
  }
  if ( Destination != nullptr )
  {
    free(Destination);
    Destination = nullptr;
  }
  if ( Source != nullptr )
  {
    free(Source);
    Source = nullptr;
    LODWORD(DestinationSize) = 0;
  }
  if ( dword_14002CC90 != 0 )
    memset((void *)qword_14002CC88, 0, (unsigned int)dword_14002CC90);
  if ( dword_14002CCB0 != 0 )
    memset((void *)qword_14002CCA8, 0, (unsigned int)dword_14002CCB0);
  if ( g_Logger != 0 )
  {
    EventUnregister(g_Logger);
    g_Logger = 0;
  }
  LeaveCriticalSection(&g_VmspProc);
  return 0;
}


// ==================== 0x1400082c4: ?ValidateSecurityConfiguration@CVmSecurityProcess@@QEAAJIPEBEI@Z ====================
__int64 __fastcall CVmSecurityProcess::ValidateSecurityConfiguration(
        CVmSecurityProcess *this,
        unsigned int a2,
        const unsigned __int8 *a3,
        unsigned int a4)
{
  struct SecurityMetadata *v4; // rsi
  unsigned int v5; // ebx
  int v6; // ebp
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  size_t v12; // r14
  void *v13; // rax
  struct SecurityMetadata *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = nullptr;
  v5 = 0;
  v6 = 256;
  v15 = nullptr;
  if ( a2 < 0x100 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::ValidateSecurityConfiguration",
      L"SecurityVersionToValidate (0x%08X), (0x%08X)",
      a2,
      256);
LABEL_3:
    v5 = 0x80070057;
    goto LABEL_26;
  }
  if ( a2 > 0x101 && a2 != 65280 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::ValidateSecurityConfiguration",
      L"Security version is not in the supported scope (0x%08X).",
      a2);
    goto LABEL_3;
  }
  if ( a4 == 0 )
    goto LABEL_16;
  v9 = CVmSecurityProcess::DecryptSecurityMetadata(this, a3, a4, &v15);
  v5 = v9;
  if ( v9 < 0 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::ValidateSecurityConfiguration",
      L"DecryptSecurityMetadata failed (0x%08X).",
      v9);
    goto LABEL_26;
  }
  v4 = v15;
  if ( v15 == nullptr )
    goto LABEL_16;
  v10 = *((_DWORD *)v15 + 3);
  if ( v10 > 0x101 && v10 != 65280 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::ValidateSecurityConfiguration",
      L"Security version in metadata is not supported (0x%08X).",
      *((_DWORD *)v15 + 3));
    v5 = 0x8007000D;
    goto LABEL_26;
  }
  if ( a2 < v10 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"CVmSecurityProcess::ValidateSecurityConfiguration",
      L"SCV to validate (0x%08X), Current SCV (0x%08X)",
      a2,
      *((_DWORD *)v15 + 3));
    v5 = 0x80070005;
  }
  else
  {
LABEL_16:
    if ( a2 != 256 )
    {
      v11 = 144;
      if ( v4 != nullptr )
        v11 = *(_DWORD *)v4;
      v12 = v11;
      v13 = malloc(v11);
      Destination = v13;
      if ( v13 != nullptr )
      {
        memset_0(v13, 0, v12);
        if ( v4 != nullptr )
        {
          memcpy_s_0(Destination, v12, v4, *(unsigned int *)v4);
          *((_DWORD *)Destination + 3) = a2;
        }
        else
        {
          if ( a4 == 0 )
            v6 = a2;
          *(_DWORD *)Destination = 144;
          *((_DWORD *)Destination + 1) = 1;
          *((_DWORD *)Destination + 3) = a2;
          *((_DWORD *)Destination + 2) = v6;
        }
      }
      else
      {
        v5 = 0x8007000E;
      }
    }
  }
LABEL_26:
  if ( dword_14002CC90 != 0 )
    memset((void *)qword_14002CC88, 0, (unsigned int)dword_14002CC90);
  return v5;
}


// ==================== 0x1400084fc: ?ValidateSecurityMetadataHeader@CVmSecurityProcess@@SAJPEBEI@Z ====================
static __int64 __fastcall CVmSecurityProcess::ValidateSecurityMetadataHeader(
        const unsigned __int8 *a1,
        unsigned int a2)
{
  int v4; // [rsp+28h] [rbp-10h]

  if ( a1 != nullptr && a2 > 0x90 )
  {
    if ( a2 < *(_DWORD *)a1 || *(_DWORD *)a1 < 0x90u )
    {
      v4 = *(_DWORD *)a1;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::ValidateSecurityMetadataHeader",
        L"Whole blob size (0x%08X), security metadata size (0x%08X)",
        a2,
        v4);
    }
    else if ( (unsigned int)(*((_DWORD *)a1 + 1) - 1) <= 1 )
    {
      return 0;
    }
  }
  return 2147942413LL;
}


// ==================== 0x140008564: ?ValidateSecurityPolicies@CVmSecurityProcess@@AEAAJPEAXPEA_KPEAH@Z ====================
__int64 __fastcall CVmSecurityProcess::ValidateSecurityPolicies(
        CVmSecurityProcess *this,
        void *a2,
        const char **a3,
        int *a4)
{
  int v4; // ebp
  int v5; // r12d
  unsigned __int64 v6; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rcx
  char *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rbx
  const char **v17; // r14
  CVmSecurityProcess *v18; // rcx
  unsigned int v19; // ebx
  const char *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  char *v24; // [rsp+28h] [rbp-70h]
  char *v25; // [rsp+30h] [rbp-68h] BYREF
  int *v26; // [rsp+38h] [rbp-60h]
  __m128i Source1; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0;
  v26 = a4;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v25 = nullptr;
    if ( a2 == nullptr )
      break;
    v9 = PolpPolicySetFromHandle(a2, &v25);
    if ( v9 < 0 )
      goto LABEL_30;
    v10 = (unsigned __int64)&v25[*((_QWORD *)v25 + 3) + 48];
    if ( v10 < (unsigned __int64)(v25 + 48) )
      goto LABEL_28;
    if ( *((_QWORD *)v25 + 4) != 0 )
    {
      if ( v10 + 7 < v10 )
        goto LABEL_28;
      v10 = (v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    v11 = &v25[*(_QWORD *)v25];
    if ( v11 < v25 )
    {
LABEL_28:
      v9 = -1073741675;
      goto LABEL_30;
    }
    if ( v10 > (unsigned __int64)v11 )
    {
      v9 = -2147483643;
      goto LABEL_30;
    }
    if ( v6 != 0 )
    {
      v12 = v6 + *(_QWORD *)v6;
      if ( v12 < v6 )
        goto LABEL_28;
    }
    else
    {
      v12 = (unsigned __int64)(v25 + 48);
    }
    if ( v12 == v10 )
      goto LABEL_15;
    if ( v12 + 7 < v12 )
      goto LABEL_28;
    v6 = (v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 == v10 )
    {
LABEL_15:
      v9 = -2147483622;
      goto LABEL_30;
    }
    if ( v6 + 112 < v6 )
      goto LABEL_28;
    if ( (unsigned __int64)(v25 + 48) > v6 || v6 + 112 > v10 )
      goto LABEL_23;
    v13 = v6 + *(_QWORD *)v6;
    if ( v13 < v6 )
      goto LABEL_28;
    if ( v13 > v10 )
    {
LABEL_23:
      v9 = -1073739509;
      goto LABEL_30;
    }
    v14 = *(_DWORD *)(v6 + 24);
    if ( v14 != 0 )
    {
      v15 = v14 - 32780;
      if ( v15 != 0 && (unsigned int)(v15 - 1) >= 2 )
      {
        v9 = -1073700608;
        goto LABEL_30;
      }
    }
    Source1 = 0;
    if ( v6 == 0 )
    {
      v19 = 0xD000000D;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x70A,
        (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
        (const char *)0xD000000DLL,
        (int)"PolGetPolicyDataPtr failed.",
        v24);
      return v19;
    }
    v16 = *(_QWORD *)(v6 + 96);
    Source1 = *(__m128i *)(v6 + 8);
    v17 = (const char **)((v6 + 104) & -(__int64)(v16 != 0));
    if ( RtlCompareMemory(&Source1, &xmmword_140024EF0, 0x10u) == 16 )
    {
      if ( v4 != 0 )
      {
        v20 = "Duplicated shielding policy exists.";
        v19 = 0x8007000D;
        v21 = 1808;
        goto LABEL_60;
      }
      v4 = 1;
      if ( v16 != 8 )
      {
        v19 = 0x8007000D;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x83C,
          (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
          (const char *)0x8007000DLL,
          (int)"Policy data does not match the expected size.",
          v24);
        v22 = 1813;
        goto LABEL_50;
      }
      *a3 = *v17;
    }
    else
    {
      if ( RtlCompareMemory(&Source1, &xmmword_140024EE0, 0x10u) != 16 )
      {
        v20 = "Unrecognized policy exists.";
        v19 = 0x8007000D;
        v21 = 1828;
        goto LABEL_60;
      }
      if ( v5 != 0 )
      {
        v20 = "Duplicated binding policy exists.";
        v19 = 0x8007000D;
        v21 = 1819;
        goto LABEL_60;
      }
      v5 = 1;
      if ( v16 == 8 )
      {
        if ( *v17 == (const char *)0x746965686F737400LL )
        {
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)0,
            L"CVmSecurityProcess::ValidateBindingPolicy",
            L"BindToHostTpm: False");
        }
        else
        {
          if ( *v17 != (const char *)0x746965686F737401LL )
          {
            v19 = 0x8007000D;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x811,
              (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
              (const char *)0x8007000DLL,
              (int)"Policy data 0X%I64X does not match the expected value.",
              *v17);
            goto LABEL_54;
          }
          *v26 = 1;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)0,
            L"CVmSecurityProcess::ValidateBindingPolicy",
            L"BindToHostTpm: True");
        }
      }
      else
      {
        if ( v16 != 36 )
        {
          v19 = 0x8007000D;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x81A,
            (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
            (const char *)0x8007000DLL,
            (int)"Policy size does not match the expected value.",
            v24);
LABEL_54:
          v22 = 1824;
LABEL_50:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (__int64)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
            (const char *)v19);
          return v19;
        }
        v19 = CVmSecurityProcess::ValidateTpmBindingInfo(v18, (unsigned __int8 *)v17);
        if ( (v19 & 0x80000000) != 0 )
          goto LABEL_54;
      }
    }
  }
  v9 = -1073741811;
LABEL_30:
  if ( v9 != -2147483622 )
  {
    v19 = v9 | 0x10000000;
    if ( (v19 & 0x80000000) == 0 )
      return v19;
    v20 = "PolNextPolicyFromPolicySet failed.";
    v21 = 1787;
LABEL_60:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)v19,
      (int)v20,
      v24);
    return v19;
  }
  if ( v4 == 0 )
  {
    v20 = "Shielding policy does not exist.";
    v19 = 0x8007000D;
    v21 = 1834;
    goto LABEL_60;
  }
  return 0;
}


// ==================== 0x140008964: ?ValidateSecurityPolicySet@CVmSecurityProcess@@QEAAJPEAE0PEBEI@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CVmSecurityProcess::ValidateSecurityPolicySet(
        CVmSecurityProcess *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        const unsigned __int8 *a4,
        unsigned int a5)
{
  CVmSecurityProcess *v6; // rcx
  int v7; // ebx
  CLIENT_CALL_RETURN v8; // rbx
  __int64 v9; // rdx
  void *v10; // rcx
  _BYTE *v11; // rax
  __int64 v12; // rdx
  CVmSecurityProcess *v13; // rcx
  int v14; // ebx
  const char *v15; // rax
  __int64 v16; // rdx
  CVmSecurityProcess *v17; // rcx
  CVmSecurityProcess *v19; // rcx
  CVmSecurityProcess *v20; // rcx
  int v21; // eax
  void *v22; // rcx
  __int64 v23; // rdx
  _BYTE *v24; // rsi
  _BYTE *v25; // rax
  _BYTE *v26; // rax
  signed int LastError; // eax
  const char *v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // [rsp+20h] [rbp-71h]
  const char *v31; // [rsp+28h] [rbp-69h]
  unsigned __int8 v32; // [rsp+30h] [rbp-61h]
  unsigned int v33; // [rsp+40h] [rbp-51h]
  unsigned __int8 v34; // [rsp+48h] [rbp-49h]
  void *v35; // [rsp+50h] [rbp-41h] BYREF
  int v36; // [rsp+58h] [rbp-39h] BYREF
  void **v37; // [rsp+60h] [rbp-31h]
  char v38; // [rsp+68h] [rbp-29h]
  void *v39; // [rsp+70h] [rbp-21h] BYREF
  __m128i v40; // [rsp+78h] [rbp-19h] BYREF
  __int64 v41; // [rsp+88h] [rbp-9h]
  unsigned __int64 v42; // [rsp+90h] [rbp-1h] BYREF
  void *v43[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v39 = nullptr;
  v42 = 0;
  v37 = &v39;
  v38 = 1;
  if ( a5 == 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x65D,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)0x8007000DLL,
      (int)"No security policy set.",
      v31);
LABEL_27:
    if ( v39 != nullptr )
      EbfCloseHandle(&v39);
    return 2147942413LL;
  }
  if ( a2 == nullptr || a3 == nullptr )
  {
    v7 = -1073741811;
    goto LABEL_65;
  }
  v7 = EbfpCreateContext(&v39, (unsigned int)a2, (unsigned __int8)a3, a2, v30, (unsigned __int8)v31, v32, a3, v33, v34);
  if ( v7 < 0 )
  {
LABEL_65:
    LODWORD(v8.Pointer) = v7 | 0x10000000;
    v28 = "EbfCreateContext failed.";
    v29 = 1644;
LABEL_66:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)LODWORD(v8.Pointer),
      (int)v28,
      v31);
    goto LABEL_67;
  }
  v35 = nullptr;
  v40 = 0;
  v41 = 0;
  LODWORD(v8.Pointer) = CVmSecurityProcess::LoadPolicySetFromStream(
                          v6,
                          (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v40,
                          &v35,
                          a4,
                          a5);
  if ( SLODWORD(v8.Simple) < 0 )
  {
    v9 = 1655;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)LODWORD(v8.Pointer));
    goto LABEL_9;
  }
  v14 = PolUnprotectPolicySet(v39);
  if ( v14 == -1073700862 )
  {
    v15 = "PolUnprotectPolicySet failed to authenticate policy.";
    LODWORD(v8.Pointer) = -805265406;
    v16 = 1667;
    goto LABEL_15;
  }
  if ( v14 < 0 )
  {
    LODWORD(v8.Pointer) = v14 | 0x10000000;
    if ( SLODWORD(v8.Simple) >= 0 )
    {
LABEL_9:
      v10 = (void *)v40.m128i_i64[0];
      if ( v40.m128i_i64[0] == 0 )
      {
LABEL_67:
        if ( v39 != nullptr )
          EbfCloseHandle(&v39);
        return LODWORD(v8.Pointer);
      }
      goto LABEL_10;
    }
    v15 = "PolUnprotectPolicySet failed.";
    v16 = 1669;
LABEL_15:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)LODWORD(v8.Pointer),
      (int)v15,
      v31);
    goto LABEL_9;
  }
  v36 = 0;
  LODWORD(v8.Pointer) = CVmSecurityProcess::ValidateSecurityPolicies(v13, v35, (const char **)&v42, &v36);
  if ( SLODWORD(v8.Simple) < 0 )
  {
    v9 = 1675;
    goto LABEL_8;
  }
  if ( v36 != 0 )
  {
    if ( Destination == nullptr )
    {
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"CVmSecurityProcess::ValidateSecurityPolicySet",
        L"Physical TPM binding policy is not supported on VM version earlier than RS4. Please upgrade the VM and try again.");
      v10 = (void *)v40.m128i_i64[0];
      if ( v40.m128i_i64[0] == 0 )
        goto LABEL_27;
      if ( (unsigned __int64)(v41 - v40.m128i_i64[0]) < 0x1000
        || (v12 = v41 - v40.m128i_i64[0] + 39,
            v10 = *(void **)(v40.m128i_i64[0] - 8),
            (unsigned __int64)(v40.m128i_i64[0] - (_QWORD)v10 - 8) <= 0x1F) )
      {
        operator delete(v10);
        goto LABEL_27;
      }
      goto LABEL_54;
    }
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"CVmSecurityProcess::ValidateSecurityPolicySet",
      L"Bump security metadata header version.");
    *((_DWORD *)Destination + 1) = 2;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"CVmSecurityProcess::ValidateSecurityPolicySet",
      L"CreateSecurityPolicySet.");
    LODWORD(v8.Pointer) = CVmSecurityProcess::CreateSecurityPolicySet(v19, (CVmSecurityProcess **)&v40, &v35, v42);
    if ( SLODWORD(v8.Simple) < 0 )
    {
      v9 = 1707;
      goto LABEL_8;
    }
  }
  LODWORD(v8.Pointer) = CVmSecurityProcess::ProtectPolicySet(
                          v17,
                          (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v40,
                          &v35,
                          v39);
  if ( SLODWORD(v8.Simple) < 0 )
  {
    v9 = 1713;
    goto LABEL_8;
  }
  *(__m128i *)v43 = 0;
  v44 = 0;
  v21 = CVmSecurityProcess::CopyPolicySetToStream(
          v20,
          v35,
          (std::vector<unsigned char, class std::allocator<unsigned char>> *)v43);
  LODWORD(v8.Pointer) = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B4,
      (__int64)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)(unsigned int)v21);
    v22 = v43[0];
    if ( v43[0] == nullptr )
      goto LABEL_39;
    if ( v44 - (unsigned __int64)v43[0] < 0x1000 )
      goto LABEL_38;
    v23 = v44 - (unsigned __int64)v43[0] + 39;
    v22 = *((void **)v43[0] - 1);
    if ( (unsigned __int64)((char *)v43[0] - (char *)v22 - 8) <= 0x1F )
      goto LABEL_38;
    goto LABEL_49;
  }
  v24 = v43[0];
  v8.Pointer = NdrClientCall3(
                 (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                 0,
                 nullptr,
                 (char *)v43[1] - (char *)v43[0],
                 v43[0]).Pointer;
  if ( SLODWORD(v8.Simple) < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6B7,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)LODWORD(v8.Pointer),
      (int)"RpcPersistDataCallback failed",
      v31);
    if ( v24 == nullptr )
    {
LABEL_39:
      v10 = (void *)v40.m128i_i64[0];
      if ( v40.m128i_i64[0] == 0 )
        goto LABEL_67;
LABEL_10:
      v11 = v10;
      if ( (unsigned __int64)(v41 - (_QWORD)v10) < 0x1000
        || (v12 = v41 - (_QWORD)v10 + 39, v10 = *((void **)v10 - 1), (unsigned __int64)(v11 - (_BYTE *)v10 - 8) <= 0x1F) )
      {
        operator delete(v10);
        goto LABEL_67;
      }
LABEL_54:
      _o__invalid_parameter_noinfo_noreturn(v10, v12);
      __debugbreak();
    }
    v25 = v24;
    if ( (unsigned __int64)(v44 - (_QWORD)v24) < 0x1000
      || (v23 = v44 - (_QWORD)v24 + 39, v24 = *((_BYTE **)v24 - 1), (unsigned __int64)(v25 - v24 - 8) <= 0x1F) )
    {
      v22 = v24;
LABEL_38:
      operator delete(v22);
      goto LABEL_39;
    }
LABEL_49:
    _o__invalid_parameter_noinfo_noreturn(v22, v23);
    __debugbreak();
  }
  if ( v24 != nullptr )
  {
    v26 = v24;
    if ( (unsigned __int64)(v44 - (_QWORD)v24) >= 0x1000 )
    {
      v23 = v44 - (_QWORD)v24 + 39;
      v24 = *((_BYTE **)v24 - 1);
      if ( (unsigned __int64)(v26 - v24 - 8) > 0x1F )
        goto LABEL_49;
    }
    operator delete(v24);
  }
  v10 = (void *)v40.m128i_i64[0];
  if ( v40.m128i_i64[0] != 0 )
  {
    if ( (unsigned __int64)(v41 - v40.m128i_i64[0]) >= 0x1000 )
    {
      v12 = v41 - v40.m128i_i64[0] + 39;
      v10 = *(void **)(v40.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v40.m128i_i64[0] - (_QWORD)v10 - 8) > 0x1F )
        goto LABEL_54;
    }
    operator delete(v10);
  }
  if ( (unsigned int)PostMailbox(1, &v42, 8) == 0 )
  {
    LastError = GetLastError();
    LODWORD(v8.Pointer) = LastError;
    if ( LastError > 0 )
      LODWORD(v8.Pointer) = (unsigned __int16)LastError | 0x80070000;
    if ( SLODWORD(v8.Simple) >= 0 )
      goto LABEL_67;
    v28 = "Posting security policy to mailbox failed";
    v29 = 1730;
    goto LABEL_66;
  }
  if ( v39 != nullptr )
    EbfCloseHandle(&v39);
  return 0;
}


// ==================== 0x140008e60: ?ValidateTpmBindingInfo@CVmSecurityProcess@@AEAAJPEAE@Z ====================
__int64 __fastcall CVmSecurityProcess::ValidateTpmBindingInfo(CVmSecurityProcess *this, unsigned __int8 *a2)
{
  unsigned int TpmBindingInfoHash; // ebx
  __int64 v4; // rdx
  CVmSecurityProcess *v6; // rcx
  char *v7; // [rsp+28h] [rbp-50h]
  int v8; // [rsp+30h] [rbp-48h]
  unsigned __int8 Source1[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_DWORD *)a2 != 32780 )
  {
    v8 = 32780;
    TpmBindingInfoHash = 0x8007000A;
    LODWORD(v7) = *(_DWORD *)a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x93D,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)0x8007000ALL,
      (int)"TpmBindingInfoHeader is invalid. HashAlgorithm is %d (expected %d).",
      v7,
      v8);
    v4 = 2325;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)TpmBindingInfoHash);
    return TpmBindingInfoHash;
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)0,
    L"CVmSecurityProcess::ValidateTpmBindingInfoHeader",
    L"ValidateTpmBindingInfoHeader succeeded.");
  TpmBindingInfoHash = CVmSecurityProcess::GetTpmBindingInfoHash(v6, Source1);
  if ( (TpmBindingInfoHash & 0x80000000) != 0 )
  {
    v4 = 2328;
    goto LABEL_3;
  }
  if ( RtlCompareMemory(Source1, a2 + 4, 0x20u) != 32 )
  {
    TpmBindingInfoHash = 0x8007000A;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x91E,
      (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
      (const char *)0x8007000ALL,
      (int)"TpmBindingInfo is mismatch. Ensure the bound VM is running on the original provisioning host.",
      v7);
    return TpmBindingInfoHash;
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)0,
    L"CVmSecurityProcess::ValidateTpmBindingInfo",
    L"ValidateTpmBindingInfo succeeded.");
  return 0;
}


// ==================== 0x140008f9c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x14000904c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x140009078: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x140009088: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x1400090b0: ?_Xlength@?$vector@EV?$allocator@E@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<unsigned char>::_Xlength(const char *a1)
{
  std::_Xlength_error(a1);
}


// ==================== 0x1400090c0: ?deallocate@?$allocator@E@std@@QEAAXQEAE_K@Z ====================
void __fastcall std::allocator<unsigned char>::deallocate(
        std::allocator<unsigned char> *this,
        unsigned __int8 *const a2,
        unsigned __int64 a3)
{
  unsigned __int8 *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( a3 >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)&a2[-v4 - 8] > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((unsigned __int8 **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x14000910c: wmain ====================
__int64 __fastcall wmain(CVmSecurityProcess *a1, __int64 a2)
{
  DWORD v2; // eax

  if ( (_DWORD)a1 == 3
    && (unsigned int)CVmSecurityProcess::Initialize(
                       a1,
                       *(unsigned __int16 **)(a2 + 8),
                       *(const unsigned __int16 **)(a2 + 16)) == 0 )
  {
    v2 = WaitForSingleObject(hEvent, 0xEA60u);
    if ( v2 != 0 )
    {
      if ( v2 == 258 )
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"CVmSecurityProcess::WaitForTermination",
          L"Client not connected within timeout value. Exit.");
    }
    else
    {
      WaitForSingleObject(hObject, 0xFFFFFFFF);
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)0,
        L"CVmSecurityProcess::WaitForTermination",
        L"ExitEvent signaled.");
    }
  }
  CVmSecurityProcess::Teardown(a1);
  return 0;
}


// ==================== 0x1400091c0: ?PersistStateCallback@@YAJPEAXPEBEI@Z ====================
__int64 __fastcall PersistStateCallback(CVmSecurityProcess *a1, const unsigned __int8 *a2, unsigned int a3)
{
  CLIENT_CALL_RETURN v3; // rbx
  const unsigned __int16 *v4; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = nullptr;
  v7 = 0;
  if ( a2 != nullptr && a3 != 0 )
  {
    LODWORD(v3.Pointer) = CVmSecurityProcess::EncryptTpmNvState(a1, a2, a3, &v8, &v7);
    if ( SLODWORD(v3.Simple) >= 0 )
    {
      v3.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14001FC50, 0, nullptr, v7, v8).Pointer;
      if ( SLODWORD(v3.Simple) >= 0 )
      {
        dword_14002CC80 = 1;
        return LODWORD(v3.Pointer);
      }
      v4 = L"RpcPersistVTpmDataCallback failed (0x%08X).";
    }
    else
    {
      v4 = L"EncryptTpmNvState failed (0x%08X).";
    }
    LODWORD(v6) = v3.Pointer;
    VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"PersistStateCallback", v4, v6);
    return LODWORD(v3.Pointer);
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"PersistStateCallback",
    L"Invalid arguments.");
  return 2147942487LL;
}


// ==================== 0x140009298: ?RpcVmspCreateContext@@YAJPEAPEAUVMSP_CONTEXT@@H@Z ====================
__int64 __fastcall RpcVmspCreateContext(struct VMSP_CONTEXT **a1, int a2)
{
  unsigned int v2; // ebx
  struct VMSP_CONTEXT *v6; // rdi
  void *v7; // rax

  v2 = 0;
  if ( a1 == nullptr )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspCreateContext",
      L"Invalid VmspContext pointer.");
    return 2147500035LL;
  }
  v6 = (struct VMSP_CONTEXT *)malloc(8u);
  if ( v6 != nullptr )
  {
    *(_QWORD *)v6 = 0;
    if ( a2 == 0 )
    {
LABEL_8:
      *a1 = v6;
      return v2;
    }
    v7 = malloc(0x1000u);
    *(_QWORD *)v6 = v7;
    if ( v7 != nullptr )
    {
      memset_0(v7, 0, 0x1000u);
      goto LABEL_8;
    }
  }
  v2 = 0x8007000E;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"RpcVmspCreateContext",
    L"Failed to allocate memory.");
  RpcVmspFreeContext(v6);
  return v2;
}


// ==================== 0x140009378: ?RpcVmspFreeContext@@YAXPEAUVMSP_CONTEXT@@@Z ====================
void __fastcall RpcVmspFreeContext(void **Block)
{
  if ( Block != nullptr )
  {
    if ( *Block != nullptr )
    {
      memset(*Block, 0, 0x1000u);
      free(*Block);
      *Block = nullptr;
    }
    free(Block);
  }
}


// ==================== 0x1400093d0: ?RpcVmspSecurityCallback@@YAJPEAX0@Z ====================
__int64 __fastcall RpcVmspSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  RPC_STATUS v3; // eax
  int RpcCallAttributes; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v6[36]; // [rsp+34h] [rbp-94h] BYREF
  int v7; // [rsp+58h] [rbp-70h]
  int v8; // [rsp+5Ch] [rbp-6Ch]
  int v9; // [rsp+60h] [rbp-68h]
  int v10; // [rsp+68h] [rbp-60h]

  memset_0(v6, 0, 0x74u);
  RpcCallAttributes = 3;
  v3 = RpcServerInqCallAttributesW(Context, &RpcCallAttributes);
  if ( v3 != 0 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspSecurityCallback",
      L"RpcServerInqCallAttributes returned (0x%08X).",
      v3);
  }
  else
  {
    if ( v10 == 3 && v9 == 0 && v7 == 6 && v8 == 10 )
      return 0;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspSecurityCallback",
      L"RPC client not authorized.");
  }
  return 5;
}


// ==================== 0x1400094b0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = malloc(size);
  v3 = v2;
  if ( v2 != nullptr )
    memset_0(v2, 0, size);
  return v3;
}


// ==================== 0x140009500: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  free(a1);
}


// ==================== 0x140009520: RpcKmEgressKeyForDecryption ====================
__int64 RpcKmEgressKeyForDecryption()
{
  dword_14002CC80 = 1;
  return 0;
}


// ==================== 0x140009540: RpcKmSetEncryptionKeys ====================
__int64 __fastcall RpcKmSetEncryptionKeys(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct _EBF_ENCRYPTED_BLOB_HEADER *a4,
        unsigned int a5,
        struct _EBF_ENCRYPTED_BLOB_HEADER *a6,
        unsigned int a7,
        struct _EBF_ENCRYPTED_BLOB_HEADER *a8,
        unsigned int a9,
        int a10,
        unsigned int a11,
        unsigned __int8 *a12,
        unsigned int a13,
        unsigned int a14,
        unsigned __int8 *a15)
{
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-78h]

  EnterCriticalSection(&g_VmspProc);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_SetEncryptionKeysOnce, 1, 0) != 0 )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcKmSetEncryptionKeys",
      L"RpcKmSetEncryptionKeys already called.");
    v17 = 0x80070005;
  }
  else
  {
    v18 = CVmSecurityProcess::SetEncryptionKeys(
            (CVmSecurityProcess *)1,
            a4,
            a3,
            a6,
            a5,
            a8,
            a7,
            a9,
            a10,
            a12,
            a11,
            a13,
            a15,
            a14);
    v17 = v18;
    if ( v18 < 0 )
    {
      LODWORD(v20) = v18;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"RpcKmSetEncryptionKeys",
        L"SetEncryptionKeys failed (0x%08X).",
        v20);
    }
  }
  LeaveCriticalSection(&g_VmspProc);
  return v17;
}


// ==================== 0x140009690: RpcVTpmCreateReport ====================
__int64 __fastcall RpcVTpmCreateReport(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6,
        unsigned int *a7,
        unsigned __int8 **a8)
{
  CVmSecurityProcess *v10; // rcx
  unsigned int VsmReport; // ebx

  if ( a3 == nullptr || a4 == nullptr || a5 == nullptr || a6 == nullptr || a7 == nullptr || a8 == nullptr )
    return 2147942487LL;
  EnterCriticalSection(&g_VmspProc);
  VsmReport = CVmSecurityProcess::CreateVsmReport(v10, a4, a3, a6, a5, a8, a7);
  LeaveCriticalSection(&g_VmspProc);
  return VsmReport;
}


// ==================== 0x140009750: RpcVTpmExecuteCommand ====================
__int64 __fastcall RpcVTpmExecuteCommand(
        __int64 a1,
        void **a2,
        unsigned int a3,
        const void *a4,
        unsigned int a5,
        unsigned int *a6,
        __int64 a7)
{
  size_t v8; // rbx
  void *v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // [rsp+20h] [rbp-48h]
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF

  v8 = a3;
  *a6 = 0;
  EnterCriticalSection(&g_VmspProc);
  if ( a2 != nullptr && *a2 != nullptr )
  {
    if ( (unsigned int)v8 <= 0x1000 )
    {
      memcpy_0(*a2, a4, v8);
      v11 = *a2;
      v15 = a5;
      v12 = VTpmExecuteCommand(4096, v11, &v15, a7);
      v13 = v12;
      if ( v12 >= 0 )
      {
        if ( v15 <= a5 )
        {
          *a6 = v15;
        }
        else
        {
          v13 = 0x8000FFFF;
          VmspLogger::TraceLog(
            (VmspLogger *)&g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"RpcVTpmExecuteCommand",
            L"Invalid response size from VTpmExecuteCommand.");
        }
      }
      else
      {
        v14 = v12;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"RpcVTpmExecuteCommand",
          L"VTpmExecuteCommand failed (0x%08X).",
          v14);
      }
      memset(*a2, 0, 0x1000u);
      LeaveCriticalSection(&g_VmspProc);
      return v13;
    }
    else
    {
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"RpcVTpmExecuteCommand",
        L"VTpmCommandSize exceeding the maximum supported.");
      LeaveCriticalSection(&g_VmspProc);
      return 2147942487LL;
    }
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVTpmExecuteCommand",
      L"VTpmCommand does not exist.");
    LeaveCriticalSection(&g_VmspProc);
    return 2147549183LL;
  }
}


// ==================== 0x140009900: RpcVTpmGetRuntimeSize ====================
__int64 __fastcall RpcVTpmGetRuntimeSize(__int64 a1, __int64 a2, _DWORD *a3)
{
  int RuntimeState; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r9
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  EnterCriticalSection(&g_VmspProc);
  RuntimeState = VTpmGetRuntimeState(0, &v8);
  v5 = RuntimeState;
  if ( RuntimeState < 0 )
  {
    if ( RuntimeState != -2147024774 )
    {
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"RpcVTpmGetRuntimeSize",
        L"VTpmGetRuntimeState received an unexpected error code (0x%08X).",
        RuntimeState);
      goto LABEL_9;
    }
    if ( v8 != 0 )
    {
      v5 = 0;
      *a3 = v8 + 68;
      goto LABEL_9;
    }
    v6 = L"VTpmGetRuntimeState returned zero size.";
  }
  else
  {
    v6 = L"VTpmGetRuntimeState succeeded for NULL buffer.";
  }
  v5 = 0x80070490;
  VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"RpcVTpmGetRuntimeSize", v6);
LABEL_9:
  LeaveCriticalSection(&g_VmspProc);
  return v5;
}


// ==================== 0x1400099f0: RpcVTpmGetRuntimeState ====================
__int64 __fastcall RpcVTpmGetRuntimeState(__int64 a1, __int64 a2, unsigned int a3, unsigned __int8 *a4)
{
  CVmSecurityProcess *v6; // rcx
  unsigned __int8 *ScratchBuffer; // rax
  UCHAR *v8; // rdi
  int RuntimeState; // ebx
  CVmSecurityProcess *v10; // rcx
  int v11; // eax
  unsigned __int8 *v13; // [rsp+20h] [rbp-38h]
  unsigned int v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-20h] BYREF

  v15 = a3;
  v14 = a3;
  EnterCriticalSection(&g_VmspProc);
  ScratchBuffer = CVmSecurityProcess::GetScratchBuffer(v6, (enum ScratchBufferKind::ScratchBufferKindEnum)2, a3);
  v8 = ScratchBuffer;
  if ( ScratchBuffer != nullptr )
  {
    RuntimeState = VTpmGetRuntimeState(ScratchBuffer, &v14);
    if ( RuntimeState >= 0 )
    {
      v11 = CVmSecurityProcess::EncryptTpmState(v10, 0, v8, v14, a4, &v15);
      RuntimeState = v11;
      if ( v11 < 0 )
      {
        LODWORD(v13) = v11;
        VmspLogger::TraceLog(
          (VmspLogger *)&g_Logger,
          (enum _VMSP_TRACE_LEVEL)2,
          L"RpcVTpmGetRuntimeState",
          L"EncryptTpmState failed (0x%08X).",
          v13);
      }
    }
    if ( dword_14002CCB0 != 0 )
      memset((void *)qword_14002CCA8, 0, (unsigned int)dword_14002CCB0);
  }
  else
  {
    RuntimeState = -2147024882;
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVTpmGetRuntimeState",
      L"GetRuntimeStateScratchBuffer failed (0x%08X).",
      -2147024882);
  }
  LeaveCriticalSection(&g_VmspProc);
  return (unsigned int)RuntimeState;
}


// ==================== 0x140009b20: RpcVTpmInitialize ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RpcVTpmInitialize(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int8 *a6)
{
  UCHAR *v8; // rsi
  unsigned __int8 *v9; // r15
  unsigned int v10; // r14d
  void *v11; // rbx
  CVmSecurityProcess *v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  int v15; // eax
  CVmSecurityProcess *v16; // rcx
  const unsigned __int16 *v17; // r9
  int v18; // eax
  const unsigned __int16 *v19; // r9
  size_t v20; // rsi
  unsigned __int8 **v22; // [rsp+20h] [rbp-78h]
  unsigned __int8 **v23; // [rsp+20h] [rbp-78h]
  unsigned int v24; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-64h] BYREF
  unsigned __int8 *v26; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int8 *v27; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int8 *v28; // [rsp+48h] [rbp-50h]
  void *v29; // [rsp+50h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v30; // [rsp+58h] [rbp-40h]

  v8 = a6;
  v28 = a6;
  v9 = nullptr;
  v26 = nullptr;
  v10 = 0;
  v24 = 0;
  v27 = nullptr;
  v25 = 0;
  v11 = nullptr;
  v29 = nullptr;
  EnterCriticalSection(&g_VmspProc);
  v30 = &g_VmspProc;
  if ( a3 != 0 )
  {
    v13 = CVmSecurityProcess::DecryptTpmNvState(v12, a4, a3, &v26, &v24);
    v14 = v13;
    if ( v13 < 0 )
    {
      LODWORD(v22) = v13;
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"RpcVTpmInitialize",
        L"DecryptTpmNvState failed (0x%08X).",
        v22);
LABEL_19:
      v10 = v24;
      goto LABEL_20;
    }
    v9 = v26;
    v10 = v24;
    v8 = v28;
  }
  if ( a5 == 0 )
  {
    v15 = VTpmColdInitWithPersistentState(v9, v10, PersistStateCallback, 0);
    v14 = v15;
    if ( v15 < 0 )
    {
      v17 = L"VTpmColdInitWithPersistentState failed (0x%08X).";
LABEL_15:
      LODWORD(v22) = v15;
      VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"RpcVTpmInitialize", v17, v22);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
  v18 = CVmSecurityProcess::DecryptTpmState(v12, (ScratchBufferKind::ScratchBufferKindEnum)2, v8, a5, &v27, &v25);
  v14 = v18;
  if ( v18 < 0 )
  {
    v19 = L"DecryptTpmRtState failed (0x%08X).";
LABEL_10:
    LODWORD(v23) = v18;
    VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"RpcVTpmInitialize", v19, v23);
    goto LABEL_20;
  }
  try
  {
    v20 = v10;
    v11 = operator new[](v10);
    v29 = v11;
  }
  catch ( ... )
  {
    v25 = 0x8007000E;
    v14 = 0x8007000E;
    v11 = v29;
    goto LABEL_19;
  }
  memcpy_0(v11, v9, v20);
  v18 = PersistStateCallback(nullptr, (const unsigned __int8 *)v11, v10);
  v14 = v18;
  if ( v18 < 0 )
  {
    v19 = L"PersistStateCallback failed (0x%08X).";
    goto LABEL_10;
  }
  v15 = VTpmWarmInit(v11, v10, v27, v25, PersistStateCallback, 0);
  v14 = v15;
  if ( v15 < 0 )
  {
    v17 = L"VTpmWarmInit failed (0x%08X).";
    goto LABEL_15;
  }
LABEL_16:
  if ( a3 == 0 && Handle != nullptr )
    CVmSecurityProcess::CreateEkPub(v16);
LABEL_20:
  if ( dword_14002CC90 != 0 )
    memset((void *)qword_14002CC88, 0, (unsigned int)dword_14002CC90);
  if ( dword_14002CCB0 != 0 )
    memset((void *)qword_14002CCA8, 0, (unsigned int)dword_14002CCB0);
  if ( v11 != nullptr )
    memset(v11, 0, v10);
  LeaveCriticalSection(&g_VmspProc);
  if ( v11 != nullptr )
    operator delete(v11);
  return v14;
}


// ==================== 0x140009dd0: RpcVTpmSetCancelFlag ====================
__int64 __fastcall RpcVTpmSetCancelFlag(__int64 a1, __int64 a2, int a3)
{
  EnterCriticalSection(&g_VmspProc);
  VTpmSetCancelFlag(a3 != 0);
  LeaveCriticalSection(&g_VmspProc);
  return 0;
}


// ==================== 0x140009e30: ?Deserialize@TpmDataObject@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TpmDataObject::Deserialize(tpm12class::TpmDataObject *this)
{
  return 0;
}


// ==================== 0x140009e40: RpcVTpmShutdown ====================
__int64 RpcVTpmShutdown()
{
  unsigned int v0; // ebx

  EnterCriticalSection(&g_VmspProc);
  v0 = VTpmShutdown();
  LeaveCriticalSection(&g_VmspProc);
  return v0;
}


// ==================== 0x140009e90: RpcVmspCloseHandle ====================
__int64 __fastcall RpcVmspCloseHandle(__int64 a1, void ***a2)
{
  CVmSecurityProcess *v4; // rcx

  if ( a2 != nullptr )
  {
    EnterCriticalSection(&g_VmspProc);
    RpcVmspFreeContext(*a2);
    CVmSecurityProcess::ReleaseContextHandle(v4);
    *a2 = nullptr;
    LeaveCriticalSection(&g_VmspProc);
    return 0;
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspCloseHandle",
      L"Received an invalid context handle.");
    return 2147942487LL;
  }
}


// ==================== 0x140009f10: RpcVmspCloseSecureHandle ====================
__int64 __fastcall RpcVmspCloseSecureHandle(__int64 a1, void ***a2)
{
  CVmSecurityProcess *v4; // rcx

  if ( a2 != nullptr )
  {
    EnterCriticalSection(&g_VmspProc);
    RpcVmspFreeContext(*a2);
    CVmSecurityProcess::ReleaseContextHandle(v4);
    *a2 = nullptr;
    LeaveCriticalSection(&g_VmspProc);
    return 0;
  }
  else
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspCloseSecureHandle",
      L"Invalid context handle.");
    return 2147942487LL;
  }
}


// ==================== 0x140009f90: RpcVmspOpenHandle ====================
__int64 __fastcall RpcVmspOpenHandle(__int64 a1, __int64 a2, struct VMSP_CONTEXT **a3)
{
  void **v3; // rdi
  CVmSecurityProcess *v7; // rcx
  int v8; // ebx
  int v9; // eax
  struct VMSP_CONTEXT *v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = nullptr;
  v10 = nullptr;
  if ( a3 == nullptr )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspOpenHandle",
      L"Invalid context handle.");
    return 2147942487LL;
  }
  *a3 = nullptr;
  EnterCriticalSection(&g_VmspProc);
  if ( a2 == qword_14002CC38 )
  {
    v9 = CVmSecurityProcess::AcquireContextHandleEnforceCount(v7, 0);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = RpcVmspCreateContext(&v10, 0);
      if ( v8 >= 0 )
      {
        *a3 = v10;
        SetEvent(hEvent);
        goto LABEL_12;
      }
      v3 = (void **)v10;
    }
    else
    {
      VmspLogger::TraceLog(
        (VmspLogger *)&g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"RpcVmspOpenHandle",
        L"EnforceHandleCount failed (0x%08X).",
        v9);
    }
    if ( v3 != nullptr )
      RpcVmspFreeContext(v3);
    goto LABEL_12;
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::AuthenticateSession",
    L"Session ID mismatch.");
  v8 = -2147024891;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"RpcVmspOpenHandle",
    L"AuthenticateSession failed (0x%08X).",
    -2147024891);
LABEL_12:
  LeaveCriticalSection(&g_VmspProc);
  return (unsigned int)v8;
}


// ==================== 0x14000a0e0: RpcVmspOpenSecureHandle ====================
__int64 __fastcall RpcVmspOpenSecureHandle(__int64 a1, __int64 a2, struct VMSP_CONTEXT **a3)
{
  void **v3; // rbp
  CVmSecurityProcess *v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  const unsigned __int16 *v10; // r9
  struct VMSP_CONTEXT *v11; // [rsp+30h] [rbp-18h] BYREF

  v3 = nullptr;
  v11 = nullptr;
  if ( a3 == nullptr )
  {
    VmspLogger::TraceLog(
      (VmspLogger *)&g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"RpcVmspOpenSecureHandle",
      L"Invalid context handle.");
    return 2147942487LL;
  }
  *a3 = nullptr;
  EnterCriticalSection(&g_VmspProc);
  if ( a2 == qword_14002CC40 )
  {
    v9 = CVmSecurityProcess::AcquireContextHandleEnforceCount(v7, 1);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = RpcVmspCreateContext(&v11, 1);
      v8 = v9;
      if ( v9 >= 0 )
      {
        *a3 = v11;
        goto LABEL_12;
      }
      v3 = (void **)v11;
      v10 = L"RpcVmspCreateContext failed (0x%08X).";
    }
    else
    {
      v10 = L"EnforceHandleCount failed (0x%08X).";
    }
    VmspLogger::TraceLog((VmspLogger *)&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"RpcVmspOpenSecureHandle", v10, v9);
    if ( v3 != nullptr )
      RpcVmspFreeContext(v3);
    goto LABEL_12;
  }
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"CVmSecurityProcess::AuthenticateSecurityCookie",
    L"Security cookie mismatch.");
  v8 = 0x80070005;
  VmspLogger::TraceLog(
    (VmspLogger *)&g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"RpcVmspOpenSecureHandle",
    L"AuthenticateSecurityCookie failed (0x%08X).",
    -2147024891);
LABEL_12:
  LeaveCriticalSection(&g_VmspProc);
  return v8;
}


// ==================== 0x14000a240: VMSP_CONTEXT_HANDLE_rundown ====================
void __fastcall VMSP_CONTEXT_HANDLE_rundown(void **a1)
{
  CVmSecurityProcess *v1; // rcx

  RpcVmspFreeContext(a1);
  CVmSecurityProcess::ReleaseContextHandle(v1);
}


// ==================== 0x14000a260: ?TpmApiAllocImpl@@YAJPEAUHTPMCONTEXT__@@IPEAPEAE@Z ====================
__int64 __fastcall TpmApiAllocImpl(struct HTPMCONTEXT__ *a1, unsigned int a2, unsigned __int8 **a3)
{
  unsigned __int8 *v4; // rax

  v4 = (unsigned __int8 *)malloc(a2);
  *a3 = v4;
  return v4 == nullptr ? 0x8007000E : 0;
}


// ==================== 0x14000a2a0: ?TpmApiCallvTpm@@YAJPEAUHTPMCONTEXT__@@IPEBEPEAIPEAE@Z ====================
__int64 __fastcall TpmApiCallvTpm(
        struct HTPMCONTEXT__ *a1,
        unsigned int a2,
        const unsigned __int8 *a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  return VTpmExecuteCommand(a2, a3, a4, a5);
}


// ==================== 0x14000a2d0: ?TpmApiFreeImpl@@YAXPEAUHTPMCONTEXT__@@PEAE@Z ====================
void __fastcall TpmApiFreeImpl(struct HTPMCONTEXT__ *a1, unsigned __int8 *a2)
{
  free(a2);
}


// ==================== 0x14000a2e8: ?TraceLog@VmspLogger@@QEAAXW4_VMSP_TRACE_LEVEL@@PEBG1ZZ ====================
void VmspLogger::TraceLog(
        REGHANDLE *this,
        enum _VMSP_TRACE_LEVEL a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // eax
  EVENT_DESCRIPTOR v11; // xmm0
  REGHANDLE v12; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD UserData[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  wchar_t Buffer[520]; // [rsp+60h] [rbp-A0h] BYREF
  va_list Args; // [rsp+4E0h] [rbp+3E0h] BYREF

  va_start(Args, a4);
  v16 = 0;
  *(_OWORD *)&UserData[1] = 0;
  v15 = 0;
  memset_0(Buffer, 0, 0x402u);
  EventDescriptor.Id = 0u;
  EventDescriptor.Version = 0u;
  EventDescriptor.Channel = 0u;
  EventDescriptor.Level = 0u;
  EventDescriptor.Opcode = 0u;
  EventDescriptor.Task = 0u;
  if ( *this != 0 )
  {
    v8 = -1;
    UserData[1] = 78;
    UserData[0] = this + 1;
    if ( a3 != nullptr )
    {
      UserData[2] = a3;
      v9 = -1;
      do
        ++v9;
      while ( a3[v9] != 0 );
      *(_QWORD *)&v15 = (unsigned int)(2 * v9 + 2);
    }
    else
    {
      *(_QWORD *)&v15 = 2;
      UserData[2] = &unk_140025A08;
    }
    v10 = vsnwprintf(Buffer, 0x1FFu, a4, Args);
    if ( v10 < 0x200 )
    {
      if ( v10 == 511 )
        Buffer[511] = 0;
      *((_QWORD *)&v15 + 1) = Buffer;
      do
        ++v8;
      while ( Buffer[v8] != 0 );
      v16 = (unsigned int)(2 * v8 + 2);
      if ( a2 != 0 )
      {
        if ( a2 == 1 )
          v11 = (EVENT_DESCRIPTOR)MSWVM_VMSP_DEBUG_WARNING_EVENT;
        else
          v11 = (EVENT_DESCRIPTOR)MSWVM_VMSP_DEBUG_ERROR_EVENT;
      }
      else
      {
        v11 = (EVENT_DESCRIPTOR)MSWVM_VMSP_DEBUG_INFORMATIONAL_EVENT;
      }
      v12 = *this;
      EventDescriptor = v11;
      EventWrite(v12, &EventDescriptor, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
    }
  }
}


// ==================== 0x14000a4ec: ?DeriveSymmetricKey@Utilities@@YAJPEAXPEBEI1IPEAEI@Z ====================
int __fastcall Utilities::DeriveSymmetricKey(
        Utilities *this,
        void *a2,
        const unsigned __int8 *a3,
        __int64 a4,
        const unsigned __int8 *a5,
        __int64 a6,
        unsigned __int8 *a7)
{
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  int result; // eax
  __int64 v11; // [rsp+20h] [rbp-41h]
  _DWORD v12[2]; // [rsp+30h] [rbp-31h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-29h]
  int v14; // [rsp+40h] [rbp-21h] BYREF
  _DWORD v15[2]; // [rsp+48h] [rbp-19h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-11h]
  int v17; // [rsp+58h] [rbp-9h]
  int v18; // [rsp+5Ch] [rbp-5h]
  void *v19; // [rsp+60h] [rbp-1h]
  int v20; // [rsp+68h] [rbp+7h]
  int v21; // [rsp+6Ch] [rbp+Bh]
  __int64 v22; // [rsp+70h] [rbp+Fh]

  v7 = -2147418113;
  v14 = 0;
  v15[1] = 0;
  v12[0] = 0;
  v16 = L"SHA256";
  v20 = (int)a5;
  v13 = v15;
  v17 = (int)a3;
  v19 = a2;
  v22 = a4;
  v15[0] = 14;
  v18 = 13;
  v21 = 14;
  v12[1] = 3;
  v8 = ((__int64 (__fastcall *)(Utilities *, _DWORD *, __int64, _QWORD, int *, _DWORD))BCryptKeyDerivation)(
         this,
         v12,
         a6,
         (unsigned int)a7,
         &v14,
         0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v14 == (_DWORD)a7 )
    {
      v7 = 0;
      v9 = 0;
    }
    else
    {
      v9 = -1073741595;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::DeriveSymmetricKey",
        L"Invalid derived key buffer size.");
    }
  }
  else
  {
    LODWORD(v11) = v8;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::DeriveSymmetricKey",
      L"BCryptKeyDerivation failed (0x%08X).",
      v11);
  }
  result = v9 | 0x10000000;
  if ( v9 >= 0 )
    return v7;
  return result;
}


// ==================== 0x14000a60c: ?ImportOneKeyInBcrypt@Utilities@@YAJPEAXPEBEIAEAPEAX@Z ====================
__int64 __fastcall Utilities::ImportOneKeyInBcrypt(
        Utilities *this,
        UCHAR *a2,
        const unsigned __int8 *cbSecret,
        BCRYPT_KEY_HANDLE *a4)
{
  unsigned int v4; // ebx
  NTSTATUS SymmetricKey; // eax
  PUCHAR pbSecret; // [rsp+20h] [rbp-28h]

  v4 = 0;
  if ( this != nullptr && a2 != nullptr && (unsigned int)((_DWORD)cbSecret - 16) <= 0x10 )
  {
    SymmetricKey = BCryptGenerateSymmetricKey(this, a4, nullptr, 0, a2, (ULONG)cbSecret, 0);
    if ( SymmetricKey < 0 )
    {
      LODWORD(pbSecret) = SymmetricKey | 0x10000000;
      v4 = SymmetricKey | 0x10000000;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::ImportOneKeyInBcrypt",
        L"BCryptGenerateSymmetricKey failed (0x%08X).",
        pbSecret);
    }
    return v4;
  }
  else
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::ImportOneKeyInBcrypt",
      L"Invalid arguments.");
    return 2147942487LL;
  }
}


// ==================== 0x14000a6b0: ?InitBCryptKeyDerivation@Utilities@@YAJPEBE0PEAPEAX1@Z ====================
__int64 __fastcall Utilities::InitBCryptKeyDerivation(
        PUCHAR pbSecret,
        PUCHAR a2,
        BCRYPT_KEY_HANDLE *hKey,
        BCRYPT_KEY_HANDLE *phKey)
{
  int v8; // r15d
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  int v11; // ebx
  NTSTATUS SymmetricKey; // edi
  NTSTATUS pbSecretb; // [rsp+20h] [rbp-98h]
  PUCHAR pbSecreta; // [rsp+20h] [rbp-98h]
  BCRYPT_ALG_HANDLE *p_hAlgorithm; // [rsp+40h] [rbp-78h] BYREF
  BCRYPT_ALG_HANDLE v17; // [rsp+48h] [rbp-70h] BYREF
  char v18; // [rsp+50h] [rbp-68h]
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+58h] [rbp-60h] BYREF

  p_hAlgorithm = &hAlgorithm;
  v18 = 1;
  v8 = 0;
  v17 = nullptr;
  hAlgorithm = nullptr;
  v9 = BCryptOpenAlgorithmProvider(&v17, L"SP800_108_CTR_HMAC", nullptr, 0);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
  }
  else
  {
    pbSecretb = v9;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::GetKdfAlgorithm",
      L"BCryptOpenAlgorithmProvider failed (0x%08X).",
      pbSecretb);
    v11 = v10 | 0x10000000;
  }
  ??1?$out_param_t_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?BCryptCloseAlgorithmProviderNoFlags_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil___details_wil__QEAA_XZ(&p_hAlgorithm);
  if ( v11 >= 0 )
  {
    SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, hKey, nullptr, 0, pbSecret, 0x20u, 0);
    if ( SymmetricKey < 0
      || (v8 = 1, (SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, phKey, nullptr, 0, a2, 0x20u, 0)) < 0) )
    {
      LODWORD(pbSecreta) = SymmetricKey;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::InitBCryptKeyDerivation",
        L"BCryptGenerateSymmetricKey failed (0x%08X).",
        pbSecreta);
      v11 = SymmetricKey | 0x10000000;
      if ( v8 != 0 )
        BCryptDestroyKey(hKey);
    }
  }
  if ( hAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(hAlgorithm, 0);
  return (unsigned int)v11;
}


// ==================== 0x14000a83c: ?Sha256HashData@Utilities@@YAJPEAEIQEAE@Z ====================
__int64 __fastcall Utilities::Sha256HashData(PUCHAR pbInput, ULONG cbInput, PUCHAR pbOutput, unsigned __int8 *const a4)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  BCRYPT_HASH_HANDLE phHash; // [rsp+40h] [rbp-38h] BYREF
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+48h] [rbp-30h] BYREF

  v7 = 0;
  hAlgorithm = nullptr;
  phHash = nullptr;
  v8 = BCryptOpenAlgorithmProvider(&hAlgorithm, L"SHA256", nullptr, 0);
  if ( v8 < 0
    || (v8 = BCryptCreateHash(hAlgorithm, &phHash, nullptr, 0, nullptr, 0, 0)) < 0
    || (v8 = BCryptHashData(phHash, pbInput, cbInput, 0)) < 0
    || (v8 = BCryptFinishHash(phHash, pbOutput, 0x20u, 0)) < 0 )
  {
    v7 = v8 | 0x10000000;
  }
  if ( phHash != nullptr )
    BCryptDestroyHash(phHash);
  if ( hAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(hAlgorithm, 0);
  return v7;
}


// ==================== 0x14000a950: ?GetSeedsFromKdsPayload@Utilities@@YAJPEBEIHPEAE1@Z ====================
__int64 __fastcall Utilities::GetSeedsFromKdsPayload(
        Utilities *this,
        const unsigned __int8 *a2,
        int a3,
        _OWORD *a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v8; // rcx
  const unsigned __int16 *v9; // r9
  char *v10; // rbp
  char *v11; // r14
  _DWORD *v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  _DWORD *v15; // rax
  unsigned __int64 v17; // [rsp+20h] [rbp-38h]
  _DWORD *v18; // [rsp+28h] [rbp-30h]

  v5 = 0;
  if ( (unsigned int)a2 < 8
    || *(_DWORD *)this > (unsigned int)a2
    || (unsigned int)((v8 = *((unsigned int *)this + 1)) - 1) > 1 )
  {
    v9 = L"Invalid arguments.";
LABEL_44:
    v5 = 0x80070057;
    VmspLogger::TraceLog(&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"Utilities::GetSeedsFromKdsPayload", v9);
    return v5;
  }
  if ( (unsigned int)a2 < 0x54 )
  {
    v9 = L"Invalid plaintext payload size.";
    goto LABEL_44;
  }
  v10 = (char *)this + 12;
  if ( *((_DWORD *)this + 3) != 32 )
  {
    v9 = L"Invalid ingress key size.";
    goto LABEL_44;
  }
  v11 = (char *)this + 48;
  if ( *((_DWORD *)this + 12) != 32 )
  {
    v9 = L"Invalid egress key size.";
    goto LABEL_44;
  }
  if ( a3 == 0 )
    goto LABEL_28;
  if ( (unsigned int)a2 <= 0x54uLL || *(unsigned int *)this <= 0x54uLL )
  {
    v5 = 0x83760002;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::GetSeedsFromKdsPayload",
      L"Invalid policies offset.");
    return v5;
  }
  v8 = (unsigned int)a2 - 84LL;
  if ( (unsigned int)a2 == 83 )
  {
LABEL_47:
    gsl::details::terminate((gsl::details *)v8);
    JUMPOUT(0x14000ABEELL);
  }
  v12 = (_DWORD *)((char *)this + 84);
  if ( v8 < 0x14 || this == (Utilities *)-84LL )
  {
    v5 = 0x83760002;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::GetSeedsFromKdsPayload",
      L"Invalid policies format.");
    return v5;
  }
  v13 = (unsigned int)*v12;
  v14 = 0;
  a2 = nullptr;
  if ( *v12 == 0 )
  {
LABEL_28:
    if ( a4 != nullptr )
    {
      if ( v10 != (char *)-4LL )
      {
        *a4 = *(_OWORD *)(v10 + 4);
        a4[1] = *(_OWORD *)(v10 + 20);
        goto LABEL_38;
      }
      *a4 = 0;
      a4[1] = 0;
    }
    *(_DWORD *)_o__errno(v8, a2) = 22;
    invalid_parameter_noinfo();
LABEL_38:
    if ( a5 != nullptr )
    {
      if ( v11 != (char *)-4LL )
      {
        *(_OWORD *)a5 = *(_OWORD *)(v11 + 4);
        *((_OWORD *)a5 + 1) = *(_OWORD *)(v11 + 20);
        return v5;
      }
      *(_OWORD *)a5 = 0;
      *((_OWORD *)a5 + 1) = 0;
    }
    *(_DWORD *)_o__errno(v8, a2) = 22;
    invalid_parameter_noinfo();
    return v5;
  }
  while ( 1 )
  {
    if ( v14 >= v8 )
    {
      v5 = 0x83760002;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::GetSeedsFromKdsPayload",
        L"Invalid policy size.",
        v17);
      return v5;
    }
    v8 -= v14;
    v17 = v8;
    if ( v8 == -1 )
      goto LABEL_47;
    v15 = (_DWORD *)((char *)v12 + v14);
    v18 = v15;
    if ( v8 < 0x10 || v15 == nullptr )
    {
      v5 = 0x83760002;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::GetSeedsFromKdsPayload",
        L"Invalid policy format.",
        v8);
      return v5;
    }
    if ( *v15 == 1 && v15[1] == 6 )
    {
      v8 = (unsigned __int64)(v15 + 3);
      if ( v15 != (_DWORD *)-12LL )
        break;
    }
    ++a2;
    v14 = (unsigned int)(v15[2] + 12);
    if ( (unsigned __int64)a2 >= v13 )
      goto LABEL_28;
    v12 = v18;
    v8 = v17;
  }
  if ( *(_DWORD *)v8 != 0 )
  {
    v10 = (char *)this + 48;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)0,
      L"Utilities::GetSeedsFromKdsPayload",
      L"Using cached data because policies allows offline key material.");
    goto LABEL_28;
  }
  v5 = 0x8007139F;
  VmspLogger::TraceLog(
    &g_Logger,
    (enum _VMSP_TRACE_LEVEL)2,
    L"Utilities::GetSeedsFromKdsPayload",
    L"Policies don't allow offline key material.",
    v17);
  return v5;
}


// ==================== 0x14000abf8: ?GetSkSignedReport@Utilities@@YAJPEAEIPEAPEAEPEAI12@Z ====================
__int64 __fastcall Utilities::GetSkSignedReport(
        UCHAR *this,
        unsigned __int8 *a2,
        _QWORD *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  int SignedReport; // ebx
  void *v9; // rsi
  void *v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-69h]
  __int64 v16; // [rsp+20h] [rbp-69h]
  size_t v17; // [rsp+50h] [rbp-39h] BYREF
  size_t size; // [rsp+58h] [rbp-31h] BYREF
  UCHAR pbOutput[32]; // [rsp+60h] [rbp-29h] BYREF

  size = 0;
  v17 = 0;
  SignedReport = Utilities::Sha256HashData(this, (ULONG)a2, pbOutput, (unsigned __int8 *const)a4);
  if ( SignedReport >= 0 )
  {
    SignedReport = GetSignedReport(32780, 32780, pbOutput, 32, 0, &size, 0, &v17, 1);
    if ( (int)(SignedReport + 0x80000000) < 0 || SignedReport == -805306333 )
    {
      if ( size >= 0xFFFFFFFF || v17 >= 0xFFFFFFFF )
        return (unsigned int)-805305815;
      v9 = MIDL_user_allocate(size);
      if ( v9 != nullptr )
      {
        v10 = MIDL_user_allocate(v17);
        if ( v10 != nullptr )
        {
          v11 = GetSignedReport(32780, 32780, pbOutput, 32, v9, &size, v10, &v17, 1);
          SignedReport = v11;
          if ( v11 >= 0 )
          {
            v12 = size;
            *a3 = v9;
            *(_DWORD *)a4 = v12;
            v13 = v17;
            *(_QWORD *)a5 = v10;
            *(_DWORD *)a6 = v13;
            return (unsigned int)SignedReport;
          }
          LODWORD(v16) = v11;
          VmspLogger::TraceLog(
            &g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"Utilities::GetSkSignedReport",
            L"GetSignedReport (0x%08X).",
            v16);
        }
        else
        {
          SignedReport = -2147024882;
        }
        free(v9);
        if ( v10 != nullptr )
          free(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      LODWORD(v15) = SignedReport;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::GetSkSignedReport",
        L"GetSignedReport[getsize] (0x%08X).",
        v15);
    }
  }
  return (unsigned int)SignedReport;
}


// ==================== 0x14000ade4: ?ObtainEncryptionRootKeys@Utilities@@YAJQEAU_EBF_ENCRYPTED_BLOB_HEADER@@I0I0IHPEAE1@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Utilities::ObtainEncryptionRootKeys(
        Utilities *this,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a2,
        __int64 a3,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a4,
        unsigned __int16 *a5,
        struct _EBF_ENCRYPTED_BLOB_HEADER *const a6,
        unsigned int a7,
        _OWORD *a8,
        unsigned __int8 *a9)
{
  Utilities *v9; // rsi
  unsigned int v10; // r15d
  int v11; // edx
  int SeedsFromKdsPayload; // eax
  unsigned int v13; // r14d
  const unsigned __int16 *v14; // r9
  int v15; // eax
  void *v16; // rbx
  int v18; // eax
  int v19; // ecx
  const unsigned __int16 *v20; // r9
  unsigned int *v21; // [rsp+20h] [rbp-30h]
  std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *v22; // [rsp+20h] [rbp-30h]
  std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *v23; // [rsp+20h] [rbp-30h]
  unsigned int *v24; // [rsp+28h] [rbp-28h]
  std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *v25; // [rsp+30h] [rbp-20h] BYREF
  Utilities *v26; // [rsp+38h] [rbp-18h] BYREF
  void *v27; // [rsp+40h] [rbp-10h] BYREF

  v27 = nullptr;
  v25 = nullptr;
  v9 = nullptr;
  v26 = nullptr;
  v10 = 0;
  if ( this == nullptr
    || a3 == 0
    || a5 == nullptr
    || *(_DWORD *)this > (unsigned int)a2
    || *(_DWORD *)a3 > (unsigned int)a4
    || *(_DWORD *)a5 > (unsigned int)a6
    || *(_DWORD *)this < 0x10u
    || *(_DWORD *)a3 < 0x10u
    || *(_DWORD *)a5 < 0x10u )
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::ObtainEncryptionRootKeys",
      L"Invalid Transport or State Encryption key blob.");
    return 2147942487LL;
  }
  if ( *((_WORD *)this + 2) != 1 || *((_WORD *)this + 3) != 513 )
  {
    v18 = *((unsigned __int16 *)this + 3);
    v19 = *((unsigned __int16 *)this + 2);
    v20 = L"Invalid version or crypto suite of TransferKeyBlob (Version : %d, CryptoSuite : %d).";
    goto LABEL_34;
  }
  v11 = *(unsigned __int16 *)(a3 + 4);
  if ( v11 != 1 || *(_WORD *)(a3 + 6) != 258 )
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::ObtainEncryptionRootKeys",
      L"Invalid version or crypto suite of WrappingKeyBlob (Version : %d, CryptoSuite : %d).",
      *(unsigned __int16 *)(a3 + 4),
      *(unsigned __int16 *)(a3 + 6));
    return 2147942487LL;
  }
  if ( *((_DWORD *)a5 + 1) != ((unsigned __int16)v11 | 0x1010000) )
  {
    v18 = a5[3];
    v19 = a5[2];
    v20 = L"Invalid version or crypto suite of StateEncryptionKeyBlob (Version : %d, CryptoSuite : %d).";
LABEL_34:
    VmspLogger::TraceLog(&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"Utilities::ObtainEncryptionRootKeys", v20, v19, v18);
    return 2147942487LL;
  }
  SeedsFromKdsPayload = Utilities::UnwrapVsmBoundSecret(
                          this,
                          (struct _EBF_ENCRYPTED_BLOB_RSA_OAEP_WITH_SHA256 *const)a3,
                          (struct _EBF_ENCRYPTED_BLOB_AES_256_GCM_WITH_AUTHDATA *const)&v27,
                          (std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)&v25,
                          v21);
  v13 = SeedsFromKdsPayload;
  if ( SeedsFromKdsPayload < 0 )
  {
    v14 = L"UnwrapVsmBoundSecret Failed (0x%08X).";
LABEL_21:
    LODWORD(v22) = SeedsFromKdsPayload;
    VmspLogger::TraceLog(&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"Utilities::ObtainEncryptionRootKeys", v14, v22);
    goto LABEL_22;
  }
  v15 = Utilities::UnwrapEncryptedPayload(
          (Utilities *)a5,
          (struct _EBF_ENCRYPTED_BLOB_AES_256_GCM *const)&v27,
          (const std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(unsigned int)v25,
          (unsigned int)&v26,
          (std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)((char *)&v25 + 4),
          v24);
  v13 = v15;
  if ( v15 < 0 )
  {
    LODWORD(v23) = v15;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::ObtainEncryptionRootKeys",
      L"UnwrapEncryptedPayload Failed (0x%08X).",
      v23);
    v9 = v26;
    v10 = HIDWORD(v25);
    goto LABEL_22;
  }
  v10 = HIDWORD(v25);
  v9 = v26;
  SeedsFromKdsPayload = Utilities::GetSeedsFromKdsPayload(v26, (const unsigned __int8 *)HIDWORD(v25), a7, a8, a9);
  v13 = SeedsFromKdsPayload;
  if ( SeedsFromKdsPayload < 0 )
  {
    v14 = L"GetSeedsFromKdsPayload Failed (0x%08X).";
    goto LABEL_21;
  }
LABEL_22:
  v16 = v27;
  if ( v27 != nullptr && (_DWORD)v25 != 0 )
    memset(v27, 0, (unsigned int)v25);
  if ( v9 != nullptr && v10 != 0 )
    memset(v9, 0, v10);
  if ( v9 != nullptr )
    operator delete(v9);
  if ( v16 != nullptr )
    operator delete(v16);
  return v13;
}


// ==================== 0x14000b084: ?UnwrapEncryptedPayload@Utilities@@YAJQEAU_EBF_ENCRYPTED_BLOB_AES_256_GCM@@AEBV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@IAEAV34@AEAI@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Utilities::UnwrapEncryptedPayload(
        Utilities *this,
        UCHAR **a2,
        const std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *a3,
        void **a4,
        std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *a5)
{
  unsigned int v6; // r13d
  __int64 result; // rax
  ULONG v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *pbOutput; // rbx
  int v13; // r14d
  NTSTATUS v14; // edi
  int v15; // eax
  NTSTATUS v16; // eax
  ULONG v17; // eax
  void *v18; // rax
  void *v19; // rcx
  PUCHAR pbIV; // [rsp+20h] [rbp-138h]
  PUCHAR pbIVa; // [rsp+20h] [rbp-138h]
  BCRYPT_ALG_HANDLE *p_hAlgorithm; // [rsp+50h] [rbp-108h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+58h] [rbp-100h] BYREF
  char v24; // [rsp+60h] [rbp-F8h]
  UCHAR **v25; // [rsp+68h] [rbp-F0h]
  std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *v26; // [rsp+70h] [rbp-E8h]
  ULONG cbInput; // [rsp+78h] [rbp-E0h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+80h] [rbp-D8h] BYREF
  _DWORD pPaddingInfo[2]; // [rsp+90h] [rbp-C8h] BYREF
  UCHAR *v30; // [rsp+98h] [rbp-C0h]
  int v31; // [rsp+A0h] [rbp-B8h]
  int v33; // [rsp+C0h] [rbp-98h]
  BCRYPT_ALG_HANDLE hAlgorithm; // [rsp+F0h] [rbp-68h] BYREF
  void *v35; // [rsp+F8h] [rbp-60h] BYREF
  UCHAR v36[8]; // [rsp+100h] [rbp-58h] BYREF
  int v37; // [rsp+108h] [rbp-50h]

  v6 = (unsigned int)a3;
  v25 = a2;
  v26 = a5;
  hKey = nullptr;
  v35 = nullptr;
  if ( *(_DWORD *)this > 0x1010u )
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::UnwrapEncryptedPayload",
      L"Invalid encrypted header data size.");
    return 2147549183LL;
  }
  if ( (unsigned int)a3 < 0x20 )
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::UnwrapEncryptedPayload",
      L"Invalid decryption key size.");
    return 2147942487LL;
  }
  v9 = *(_DWORD *)this - 48;
  cbInput = v9;
  if ( v9 > 0x1000 )
  {
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::UnwrapEncryptedPayload",
      L"Invalid plaintext payload size.");
    return 2147549183LL;
  }
  try
  {
    pbOutput = operator new[](v9);
    v35 = pbOutput;
    if ( this == (Utilities *)-32LL )
    {
      *(_QWORD *)v36 = 0;
      v37 = 0;
      *(_DWORD *)_o__errno(v11, v10) = 22;
      invalid_parameter_noinfo();
    }
    else
    {
      *(_QWORD *)v36 = *((_QWORD *)this + 4);
      v37 = *((_DWORD *)this + 10);
    }
    hAlgorithm = nullptr;
    p_hAlgorithm = &hAlgorithm;
    v24 = 1;
    v13 = 0;
    phAlgorithm = nullptr;
    v14 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"AES", nullptr, 0);
    if ( v14 < 0 || (v14 = BCryptSetProperty(phAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeGCM", 0x20u, 0)) < 0 )
    {
      v13 = v14 | 0x10000000;
      if ( phAlgorithm != nullptr )
        BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    }
    ??1?$out_param_t_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?BCryptCloseAlgorithmProviderNoFlags_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil___details_wil__QEAA_XZ(&p_hAlgorithm);
    if ( v13 >= 0 )
    {
      v15 = Utilities::ImportOneKeyInBcrypt((Utilities *)hAlgorithm, *v25, (const unsigned __int8 *)v6, &hKey);
      v13 = v15;
      if ( v15 >= 0 )
      {
        memset_0(pPaddingInfo, 0, 0x58u);
        pPaddingInfo[0] = 88;
        pPaddingInfo[1] = 1;
        v30 = v36;
        v31 = 12;
        v33 = 16;
        v16 = BCryptDecrypt(
                hKey,
                (PUCHAR)this + 48,
                cbInput,
                pPaddingInfo,
                v36,
                0xCu,
                (PUCHAR)pbOutput,
                cbInput,
                &cbInput,
                0);
        if ( v16 >= 0 )
        {
          if ( a4 != &v35 )
          {
            v18 = pbOutput;
            pbOutput = nullptr;
            v19 = *a4;
            *a4 = v18;
            if ( v19 != nullptr )
              operator delete(v19);
          }
          v17 = cbInput;
          *(_DWORD *)v26 = cbInput;
        }
        else
        {
          v13 = v16 | 0x10000000;
          LODWORD(pbIVa) = v16 | 0x10000000;
          VmspLogger::TraceLog(
            &g_Logger,
            (enum _VMSP_TRACE_LEVEL)2,
            L"Utilities::UnwrapEncryptedPayload",
            L"BCryptDecrypt failed (0x%08X).",
            pbIVa);
          v17 = cbInput;
        }
        if ( hKey != nullptr )
        {
          BCryptDestroyKey(hKey);
          hKey = nullptr;
          v17 = cbInput;
        }
        if ( pbOutput != nullptr && v17 != 0 )
          memset(pbOutput, 0, v17);
        if ( hAlgorithm != nullptr )
          BCryptCloseAlgorithmProvider(hAlgorithm, 0);
        if ( pbOutput == nullptr )
          goto LABEL_23;
        goto LABEL_22;
      }
      LODWORD(pbIV) = v15;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::UnwrapEncryptedPayload",
        L"ImportOneKeyInBcrypt failed (0x%08X).",
        pbIV);
    }
    else
    {
      LODWORD(pbIV) = v13;
      VmspLogger::TraceLog(
        &g_Logger,
        (enum _VMSP_TRACE_LEVEL)2,
        L"Utilities::UnwrapEncryptedPayload",
        L"GetAesGcmAlgorithm failed (0x%08X).",
        pbIV);
    }
    if ( hAlgorithm != nullptr )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
LABEL_22:
    operator delete(pbOutput);
LABEL_23:
    result = (unsigned int)v13;
  }
  catch ( ... )
  {
    if ( v35 != nullptr )
      operator delete(v35);
    return 2147942414LL;
  }
  return result;
}


// ==================== 0x14000b47c: ?UnwrapVsmBoundSecret@Utilities@@YAJQEAU_EBF_ENCRYPTED_BLOB_RSA_OAEP_WITH_SHA256@@QEAU_EBF_ENCRYPTED_BLOB_AES_256_GCM_WITH_AUTHDATA@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@AEAI@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Utilities::UnwrapVsmBoundSecret(
        Utilities *this,
        __m128i *a2,
        void **a3,
        std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *a4)
{
  void *v6; // rbx
  unsigned int *v7; // rsi
  unsigned int v8; // r13d
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r14d
  int v11; // r14d
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-88h]
  void *v20; // [rsp+40h] [rbp-68h]
  unsigned __int64 v22; // [rsp+50h] [rbp-58h] BYREF
  void *v23; // [rsp+58h] [rbp-50h] BYREF
  unsigned int *v24; // [rsp+60h] [rbp-48h]

  v22 = 32;
  v6 = nullptr;
  v23 = nullptr;
  v7 = nullptr;
  v24 = nullptr;
  v8 = *(_DWORD *)this;
  if ( *(_DWORD *)this < 0x110u )
  {
    v9 = L"Invalid data size of transfer key blob.";
LABEL_3:
    v10 = 0x8000FFFF;
    VmspLogger::TraceLog(&g_Logger, (enum _VMSP_TRACE_LEVEL)2, L"Utilities::UnwrapVsmBoundSecret", v9);
    goto LABEL_19;
  }
  if ( a2->m128i_i32[0] < 0x20u )
  {
    v9 = L"Invalid data size of wrapping key blob.";
    goto LABEL_3;
  }
  if ( a2[2].m128i_i32[3] != 56 )
  {
    v9 = L"Invalid data size of wrapping key authenticated data.";
    goto LABEL_3;
  }
  v11 = a2->m128i_i32[0] - a2[2].m128i_i32[3];
  v12 = (unsigned int)(v11 - 48);
  try
  {
    v7 = (unsigned int *)operator new[]((unsigned int)v12 + v8 + 130);
    v24 = v7;
    v6 = operator new[](v22);
    v20 = v6;
    v23 = v6;
  }
  catch ( ... )
  {
    v10 = 0x8007000E;
    v6 = v23;
    v7 = v24;
    goto LABEL_15;
  }
  *v7 = v12 + v8 + 130;
  v7[1] = 33619969;
  *((_WORD *)v7 + 4) = 514;
  *(__m128i *)((char *)v7 + 10) = *(__m128i *)((char *)a2 + v12 + 48);
  *(__m128i *)((char *)v7 + 26) = *(__m128i *)((char *)a2 + v12 + 64);
  *(__m128i *)((char *)v7 + 42) = *(__m128i *)((char *)a2 + v12 + 80);
  *(_QWORD *)((char *)v7 + 58) = *(__int64 *)((char *)a2[6].m128i_i64 + v12);
  *(unsigned int *)((char *)v7 + 66) = v8;
  *(unsigned int *)((char *)v7 + 70) = v11;
  *(unsigned int *)((char *)v7 + 82) = v8;
  memcpy_0((char *)v7 + 98, (char *)this + 16, v8 - 16);
  v13 = *(unsigned int *)((char *)v7 + 82);
  *(unsigned int *)((char *)v7 + v13 + 82) = v11;
  *(__m128i *)((char *)v7 + v13 + 98) = a2[1];
  *(_QWORD *)((char *)v7 + v13 + 114) = a2[2].m128i_i64[0];
  *(unsigned int *)((char *)v7 + v13 + 122) = a2[2].m128i_u32[2];
  memcpy_0((char *)v7 + v13 + 130, &a2[3], (unsigned int)(v11 - 48));
  v14 = DecryptISKBoundData(v7, *v7, v6, v22, &v22);
  v10 = v14;
  if ( v14 >= 0 )
  {
    if ( a3 != &v23 )
    {
      v6 = nullptr;
      v15 = *a3;
      *a3 = v20;
      if ( v15 != nullptr )
        operator delete(v15);
    }
    *(_DWORD *)a4 = v22;
    v16 = 0;
    v22 = 0;
  }
  else
  {
    LODWORD(v18) = v14;
    VmspLogger::TraceLog(
      &g_Logger,
      (enum _VMSP_TRACE_LEVEL)2,
      L"Utilities::UnwrapVsmBoundSecret",
      L"DecryptISKBoundData failed (0x%08X).",
      v18);
LABEL_15:
    v16 = v22;
  }
  if ( v6 != nullptr && v16 != 0 )
    memset(v6, 0, v16);
LABEL_19:
  if ( v7 != nullptr )
    operator delete(v7);
  if ( v6 != nullptr )
    operator delete(v6);
  return v10;
}


// ==================== 0x14000b6e0: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x14000b80c: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a2);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x14000c528: ?Allocate@TPMW82B_BUFFER@tpm12class@@QEAAJ_K@Z ====================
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


// ==================== 0x14000c5ac: ?Append@TPMW82B_BUFFER@tpm12class@@QEAAJPEBV12@@Z ====================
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


// ==================== 0x14000c660: ?Clear@TPMW82B_BUFFER@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000c6c0: ?Clear@TPMW8L_PCR_SELECTION@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8L_PCR_SELECTION::Clear(tpm12class::TPMW8L_PCR_SELECTION *this, char a2)
{
  int v2; // edi
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 != 0 )
  {
LABEL_7:
    *((_QWORD *)this + 8) = 0;
    *((_DWORD *)this + 14) = 0;
    return (unsigned int)v2;
  }
  v2 = tpm12class::TpmDataObject::Clear(this, 0);
  if ( v2 >= 0 )
  {
    v4 = *((_QWORD *)this + 8);
    if ( v4 != 0 )
    {
      if ( *(_QWORD *)(v4 - 8) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 3);
      else
        operator delete((void *)(v4 - 8));
    }
    goto LABEL_7;
  }
  return (unsigned int)v2;
}


// ==================== 0x14000c730: ?Clear@TPMW8S_CREATION_DATA@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_CREATION_DATA::Clear(tpm12class::TPMW8S_CREATION_DATA *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_BYTE *)this + 200) = 31;
    *((_WORD *)this + 101) = 16;
  }
  return result;
}


// ==================== 0x14000c770: ?Clear@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000c7c0: ?Clear@TPMW8S_PCR_SELECTION@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_PCR_SELECTION::Clear(tpm12class::TPMW8S_PCR_SELECTION *this, char a2)
{
  int v2; // edi
  void *v4; // rcx
  void *v5; // rax
  size_t v6; // r8

  v2 = 0;
  if ( a2 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
  }
  else
  {
    v2 = tpm12class::TpmDataObject::Clear(this, 0);
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  v4 = *((void **)this + 8);
  *((_WORD *)this + 28) = 16;
  *((_BYTE *)this + 58) = 3;
  if ( v4 != nullptr )
  {
    operator delete(v4);
    *((_QWORD *)this + 8) = 0;
  }
  v5 = operator new(*((unsigned __int8 *)this + 58));
  v6 = *((unsigned __int8 *)this + 58);
  *((_QWORD *)this + 8) = v5;
  memset_0(v5, 0, v6);
  return (unsigned int)v2;
}


// ==================== 0x14000c840: ?Clear@TPMW8S_SENSITIVE_CREATE@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_SENSITIVE_CREATE::Clear(tpm12class::TPMW8S_SENSITIVE_CREATE *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 == 0 )
    return tpm12class::TpmDataObject::Clear(this, 0);
  return result;
}


// ==================== 0x14000c860: ?Clear@TPMW8T_KDF_SCHEME@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_KDF_SCHEME::Clear(tpm12class::TPMW8T_KDF_SCHEME *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
    *((_DWORD *)this + 14) = 1048592;
  return result;
}


// ==================== 0x14000c890: ?Clear@TPMW8T_PUBLIC@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_PUBLIC::Clear(tpm12class::TPMW8T_PUBLIC *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_QWORD *)this + 7) = 720897;
    *((_WORD *)this + 136) = 0;
    *((_DWORD *)this + 69) = 0;
    *((_WORD *)this + 208) = 0;
  }
  return result;
}


// ==================== 0x14000c8e0: ?Clear@TPMW8T_SYM_DEF@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000c930: ?Clear@TPMW8T_SYM_DEF_OBJECT@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF_OBJECT::Clear(tpm12class::TPMW8T_SYM_DEF_OBJECT *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_DWORD *)this + 14) = 16;
    *((_WORD *)this + 30) = 16;
  }
  return result;
}


// ==================== 0x14000c970: ?Clear@TPMW8T_TK@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_TK::Clear(tpm12class::TPMW8T_TK *this, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != 0 || (int)(result = tpm12class::TpmDataObject::Clear(this, 0)) >= 0 )
  {
    *((_WORD *)this + 28) = 0x8000;
    *((_DWORD *)this + 15) = 1073741831;
  }
  return result;
}


// ==================== 0x14000c9a4: ?CopyFrom@TPMW82B_BUFFER@tpm12class@@QEAAJPEBE_K@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::CopyFrom(void **this, const unsigned __int8 *a2, unsigned __int64 a3)
{
  int v5; // edi

  v5 = tpm12class::TPMW82B_BUFFER::Resize((tpm12class::TPMW82B_BUFFER *)this, a3);
  if ( v5 >= 0 )
    memcpy_0(*(this + 8), a2, *((unsigned __int16 *)this + 28));
  return (unsigned int)v5;
}


// ==================== 0x14000c9f4: ?Create@TPMW8S_PCR_SELECTION@tpm12class@@SAPEAV12@_K@Z ====================
static tpm12class::TPMW8S_PCR_SELECTION *__fastcall tpm12class::TPMW8S_PCR_SELECTION::Create(unsigned __int64 a1)
{
  __int64 v2; // rax
  bool v3; // cf
  size_t v4; // rax
  unsigned __int64 *v5; // r14
  unsigned __int64 v6; // rdi
  tpm12class::TPMW8S_PCR_SELECTION *i; // rsi
  __int64 v8; // rcx
  _QWORD *j; // rax

  v2 = 72 * a1;
  if ( !is_mul_ok(a1, 0x48u) )
    v2 = -1;
  v3 = __CFADD__(v2, 8);
  v4 = v2 + 8;
  if ( v3 )
    v4 = -1;
  v5 = (unsigned __int64 *)operator new(v4);
  v6 = a1;
  *v5 = a1;
  for ( i = (tpm12class::TPMW8S_PCR_SELECTION *)(v5 + 1); v6 != 0; --v6 )
  {
    tpm12class::TPMW8S_PCR_SELECTION::TPMW8S_PCR_SELECTION(i);
    i = (tpm12class::TPMW8S_PCR_SELECTION *)((char *)i + 72);
  }
  if ( v5 == (unsigned __int64 *)-8LL )
    return (tpm12class::TPMW8S_PCR_SELECTION *)(v5 + 1);
  v8 = 0;
  if ( a1 == 0 )
    return (tpm12class::TPMW8S_PCR_SELECTION *)(v5 + 1);
  for ( j = v5 + 9; *j != 0; j += 9 )
  {
    if ( ++v8 >= a1 )
      return (tpm12class::TPMW8S_PCR_SELECTION *)(v5 + 1);
  }
  if ( *v5 != 0 )
    (*(void (__fastcall **)(unsigned __int64 *, __int64))(v5[1] + 32))(v5 + 1, 3);
  else
    operator delete(v5);
  return nullptr;
}


// ==================== 0x14000cad0: ?Deserialize@TPMW82B_BUFFER@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000cb90: ?Deserialize@TPMW8L_PCR_SELECTION@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8L_PCR_SELECTION::Deserialize(tpm12class::TPMW8L_PCR_SELECTION *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rbp
  int Data; // edi
  tpm12class::TPMW8S_PCR_SELECTION *v5; // rax
  __int64 i; // rsi

  v2 = *((_QWORD *)this + 8);
  if ( v2 != 0 )
  {
    if ( *(_QWORD *)(v2 - 8) != 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, 3);
    else
      operator delete((void *)(v2 - 8));
    *((_QWORD *)this + 8) = 0;
  }
  v3 = (_DWORD *)((char *)this + 56);
  Data = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 14);
  if ( Data >= 0 )
  {
    v5 = tpm12class::TPMW8S_PCR_SELECTION::Create((unsigned int)*v3);
    *((_QWORD *)this + 8) = v5;
    if ( v5 != nullptr )
    {
      for ( i = 0; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
      {
        Data = tpm12class::TpmDataObject::Set((tpm12class::TpmDataObject *)(*((_QWORD *)this + 8) + 72 * i), this);
        if ( Data < 0 )
          break;
      }
    }
    else
    {
      return (unsigned int)-2147024888;
    }
  }
  return (unsigned int)Data;
}


// ==================== 0x14000cc50: ?Deserialize@TPMW8S_CREATION_DATA@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8S_CREATION_DATA::Deserialize(tpm12class::TPMW8S_CREATION_DATA *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 56), this);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 128), this);
    if ( (int)result >= 0 )
    {
      result = tpm12class::TpmDataObject::GetData(this, (unsigned __int8 *)this + 200);
      if ( (int)result >= 0 )
      {
        result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 101);
        if ( (int)result >= 0 )
        {
          result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 208), this);
          if ( (int)result >= 0 )
          {
            result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 280), this);
            if ( (int)result >= 0 )
              return tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 352), this);
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000ccf0: ?Deserialize@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000cd60: ?Deserialize@TPMW8S_PCR_SELECTION@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8S_PCR_SELECTION::Deserialize(tpm12class::TPMW8S_PCR_SELECTION *this)
{
  int result; // eax
  void **v3; // rbx
  void *v4; // rdi
  _BYTE *v5; // rsi
  void *v6; // rax
  size_t v7; // r8

  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( result >= 0 )
  {
    v3 = (void **)((char *)this + 64);
    v4 = *((void **)this + 8);
    v5 = (char *)this + 58;
    if ( v4 != nullptr )
    {
      memset(v4, 0, (unsigned __int8)*v5);
      operator delete(*v3);
      *v3 = nullptr;
    }
    result = tpm12class::TpmDataObject::GetData(this, (unsigned __int8 *)this + 58);
    if ( result >= 0 && *v5 != 0 )
    {
      if ( *v3 != nullptr )
      {
        operator delete(*v3);
        *v3 = nullptr;
        v3 = (void **)((char *)this + 64);
      }
      v6 = operator new((unsigned __int8)*v5);
      v7 = (unsigned __int8)*v5;
      *v3 = v6;
      memset_0(v6, 0, v7);
      return tpm12class::TpmDataObject::GetData(this, (unsigned __int8 *)*v3, (unsigned __int8)*v5);
    }
  }
  return result;
}


// ==================== 0x14000ce20: ?Deserialize@TPMW8S_SENSITIVE_CREATE@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8S_SENSITIVE_CREATE::Deserialize(tpm12class::TPMW8S_SENSITIVE_CREATE *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_SENSITIVE_CREATE *)((char *)this + 64), this);
  if ( (int)result >= 0 )
    return tpm12class::TpmDataObject::Set((tpm12class::TPMW8S_SENSITIVE_CREATE *)((char *)this + 136), this);
  return result;
}


// ==================== 0x14000ce60: ?Deserialize@TPMW8T_ECC_SCHEME@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_ECC_SCHEME::Deserialize(tpm12class::TPMW8T_ECC_SCHEME *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( (int)result >= 0 && *((_WORD *)this + 28) != 16 )
    return tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 29);
  return result;
}


// ==================== 0x14000cea0: ?Deserialize@TPMW8T_PUBLIC@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_PUBLIC::Deserialize(tpm12class::TPMW8T_PUBLIC *this)
{
  __int64 result; // rax
  tpm12class::TpmDataObject *v3; // rcx
  tpm12class::TpmDataObject *v4; // rcx

  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 29);
    if ( (int)result >= 0 )
    {
      result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 15);
      if ( (int)result >= 0 )
      {
        result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 64), this);
        if ( (int)result >= 0 )
        {
          switch ( *((_WORD *)this + 28) )
          {
            case 1:
              result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 136), this);
              if ( (int)result >= 0 )
              {
                result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 208), this);
                if ( (int)result >= 0 )
                {
                  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 136);
                  if ( (int)result >= 0 )
                  {
                    result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 69);
                    goto LABEL_23;
                  }
                }
              }
              break;
            case 8:
              v3 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 632);
LABEL_11:
              result = tpm12class::TpmDataObject::Set(v3, this);
LABEL_23:
              if ( (int)result < 0 )
                return result;
              v4 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 760);
              return tpm12class::TpmDataObject::Set(v4, this);
            case 0x23:
              result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 280), this);
              if ( (int)result >= 0 )
              {
                result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 352), this);
                if ( (int)result >= 0 )
                {
                  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 208);
                  if ( (int)result >= 0 )
                  {
                    result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 424), this);
                    if ( (int)result >= 0 )
                    {
                      result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_PUBLIC *)((char *)this + 488), this);
                      if ( (int)result >= 0 )
                      {
                        v4 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 560);
                        return tpm12class::TpmDataObject::Set(v4, this);
                      }
                    }
                  }
                }
              }
              break;
            case 0x25:
              v3 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 696);
              goto LABEL_11;
            default:
              return 2147942413LL;
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000d030: ?Deserialize@TPMW8T_SYM_DEF@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000d0e0: ?Deserialize@TPMW8T_SYM_DEF_OBJECT@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF_OBJECT::Deserialize(tpm12class::TPMW8T_SYM_DEF_OBJECT *this)
{
  _WORD *v1; // rdi
  __int64 result; // rax

  v1 = (_WORD *)((char *)this + 56);
  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( (int)result >= 0 )
  {
    if ( *v1 == 6 || *v1 == 19 )
    {
      result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 29);
      if ( (int)result >= 0 )
        return tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 30);
    }
    else if ( *v1 == 16 )
    {
      *(_DWORD *)((char *)this + 58) = 0x100000;
    }
  }
  return result;
}


// ==================== 0x14000d160: ?Deserialize@TPMW8T_TK@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_TK::Deserialize(tpm12class::TPMW8T_TK *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 28);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 15);
    if ( (int)result >= 0 )
      return tpm12class::TpmDataObject::Set((tpm12class::TPMW8T_TK *)((char *)this + 64), this);
  }
  return result;
}


// ==================== 0x14000d1a0: ?Resize@TPMW82B_BUFFER@tpm12class@@QEAAJ_K@Z ====================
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


// ==================== 0x14000d250: ?Serialize@TPMW82B_BUFFER@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000d2a0: ?Serialize@TPMW8L_PCR_SELECTION@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8L_PCR_SELECTION::Serialize(tpm12class::TPMW8L_PCR_SELECTION *this)
{
  int result; // eax
  __int64 v3; // rdi

  result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 14));
  if ( result >= 0 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 14) != 0 )
    {
      while ( 1 )
      {
        result = tpm12class::TpmDataObject::Get((tpm12class::TpmDataObject *)(*((_QWORD *)this + 8) + 72 * v3), this);
        if ( result < 0 )
          break;
        v3 = (unsigned int)(v3 + 1);
        if ( (unsigned int)v3 >= *((_DWORD *)this + 14) )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ==================== 0x14000d300: ?Serialize@TPMW8S_CREATION_DATA@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8S_CREATION_DATA::Serialize(tpm12class::TPMW8S_CREATION_DATA *this)
{
  int result; // eax

  result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 56), this);
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 128), this);
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_BYTE *)this + 200));
      if ( result >= 0 )
      {
        result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 101));
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 208), this);
          if ( result >= 0 )
          {
            result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 280), this);
            if ( result >= 0 )
            {
              result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_CREATION_DATA *)((char *)this + 352), this);
              if ( result >= 0 )
                return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000d3b0: ?Serialize@TPMW8S_NV_PUBLIC@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000d420: ?Serialize@TPMW8S_PCR_SELECTION@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8S_PCR_SELECTION::Serialize(tpm12class::TPMW8S_PCR_SELECTION *this)
{
  int result; // eax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::AddData(this, *((_BYTE *)this + 58));
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(
                 this,
                 *((unsigned __int8 **)this + 8),
                 *((unsigned __int8 *)this + 58));
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x14000d480: ?Serialize@TPMW8S_SENSITIVE_CREATE@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8S_SENSITIVE_CREATE::Serialize(tpm12class::TPMW8S_SENSITIVE_CREATE *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_SENSITIVE_CREATE *)((char *)this + 64), this);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8S_SENSITIVE_CREATE *)((char *)this + 136), this);
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ==================== 0x14000d4d0: ?Serialize@TPMW8T_KEYEDHASH_SCHEME@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_KEYEDHASH_SCHEME::Serialize(tpm12class::TPMW8T_KEYEDHASH_SCHEME *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( (int)result >= 0 )
  {
    if ( *((_WORD *)this + 28) == 16 )
      return 0;
    result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 29));
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ==================== 0x14000d510: ?Serialize@TPMW8T_PUBLIC@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8T_PUBLIC::Serialize(tpm12class::TPMW8T_PUBLIC *this)
{
  int result; // eax
  tpm12class::TpmDataObject *v3; // rcx
  tpm12class::TpmDataObject *v4; // rcx

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 29));
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 15));
      if ( result >= 0 )
      {
        result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 64), this);
        if ( result >= 0 )
        {
          switch ( *((_WORD *)this + 28) )
          {
            case 1:
              result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 136), this);
              if ( result >= 0 )
              {
                result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 208), this);
                if ( result >= 0 )
                {
                  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 136));
                  if ( result >= 0 )
                  {
                    result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 69));
                    goto LABEL_23;
                  }
                }
              }
              break;
            case 8:
              v3 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 632);
LABEL_11:
              result = tpm12class::TpmDataObject::Get(v3, this);
LABEL_23:
              if ( result < 0 )
                return result;
              v4 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 760);
              goto LABEL_25;
            case 0x23:
              result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 280), this);
              if ( result >= 0 )
              {
                result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 352), this);
                if ( result >= 0 )
                {
                  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 208));
                  if ( result >= 0 )
                  {
                    result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 424), this);
                    if ( result >= 0 )
                    {
                      result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_PUBLIC *)((char *)this + 488), this);
                      if ( result >= 0 )
                      {
                        v4 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 560);
LABEL_25:
                        result = tpm12class::TpmDataObject::Get(v4, this);
                        if ( result >= 0 )
                          return 0;
                      }
                    }
                  }
                }
              }
              break;
            case 0x25:
              v3 = (tpm12class::TPMW8T_PUBLIC *)((char *)this + 696);
              goto LABEL_11;
            default:
              return -2147024883;
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000d6a0: ?Serialize@TPMW8T_RSA_SCHEME@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_RSA_SCHEME::Serialize(tpm12class::TPMW8T_RSA_SCHEME *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( (int)result >= 0 )
  {
    if ( *((_WORD *)this + 28) == 16 )
      return 0;
    if ( *((_WORD *)this + 28) == 21 )
      return 0;
    result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 29));
    if ( (int)result >= 0 )
      return 0;
  }
  return result;
}


// ==================== 0x14000d6f0: ?Serialize@TPMW8T_SYM_DEF@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000d760: ?Serialize@TPMW8T_SYM_DEF_OBJECT@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF_OBJECT::Serialize(tpm12class::TPMW8T_SYM_DEF_OBJECT *this)
{
  __int64 result; // rax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( (int)result >= 0 )
  {
    if ( *((_WORD *)this + 28) != 6 && *((_WORD *)this + 28) != 19 )
      return 0;
    result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 29));
    if ( (int)result >= 0 )
    {
      result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 30));
      if ( (int)result >= 0 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x14000d7c0: ?Serialize@TPMW8T_TK@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8T_TK::Serialize(tpm12class::TPMW8T_TK *this)
{
  int result; // eax

  result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 28));
  if ( result >= 0 )
  {
    result = tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 15));
    if ( result >= 0 )
    {
      result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8T_TK *)((char *)this + 64), this);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x14000d810: ?Validate@TPMW82B_BUFFER@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW82B_BUFFER::Validate(tpm12class::TPMW82B_BUFFER *this)
{
  if ( *((_WORD *)this + 28) != 0 )
    return *((_QWORD *)this + 8) == 0 ? 0x8007000D : 0;
  else
    return 0;
}


// ==================== 0x14000d840: ?Validate@TPMW8L_PCR_SELECTION@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8L_PCR_SELECTION::Validate(tpm12class::TPMW8L_PCR_SELECTION *this)
{
  if ( *((_DWORD *)this + 14) != 0 )
    return *((_QWORD *)this + 8) == 0 ? 0x8007000D : 0;
  else
    return 0;
}


// ==================== 0x14000d870: ?Validate@TPMW8T_ECC_SCHEME@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_ECC_SCHEME::Validate(tpm12class::TPMW8T_ECC_SCHEME *this)
{
  return 0;
}


// ==================== 0x14000d880: ?Validate@TPMW8S_PCR_SELECTION@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8S_PCR_SELECTION::Validate(tpm12class::TPMW8S_PCR_SELECTION *this)
{
  __int64 v1; // rdx

  if ( *((_WORD *)this + 28) <= 0x29u
    && (v1 = 0x38000047810LL, _bittest64(&v1, (unsigned __int8)*((_WORD *)this + 28)))
    && *((_BYTE *)this + 58) == 3 )
  {
    return *((_QWORD *)this + 8) == 0 ? 0x8007000D : 0;
  }
  else
  {
    return 2147942413LL;
  }
}


// ==================== 0x14000d8c0: ?Validate@TPMW8T_PUBLIC@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_PUBLIC::Validate(tpm12class::TPMW8T_PUBLIC *this)
{
  unsigned int v1; // edx
  __int64 v2; // rcx

  v1 = *((unsigned __int16 *)this + 28);
  if ( v1 <= 0x23 && (v2 = 0x800000102LL, _bittest64(&v2, (unsigned __int8)v1)) )
    return 0;
  else
    return (_WORD)v1 != 37 ? 0x8007000D : 0;
}


// ==================== 0x14000d900: ?Validate@TPMW8T_SYM_DEF@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000d9a0: ?Validate@TPMW8T_SYM_DEF_OBJECT@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_SYM_DEF_OBJECT::Validate(tpm12class::TPMW8T_SYM_DEF_OBJECT *this)
{
  __int64 result; // rax

  if ( *((_WORD *)this + 28) == 16 )
  {
    if ( *((_WORD *)this + 29) == 0 && *((_WORD *)this + 30) == 16 )
      return 0;
  }
  else if ( (*((_WORD *)this + 28) == 6 || *((_WORD *)this + 28) == 19) && *((_WORD *)this + 29) != 0 )
  {
    result = 2147942413LL;
    if ( *((_WORD *)this + 30) != 16 )
      return 0;
    return result;
  }
  return 2147942413LL;
}


// ==================== 0x14000d9f0: ?Validate@TPMW8T_TK@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8T_TK::Validate(tpm12class::TPMW8T_TK *this)
{
  __int16 v1; // dx

  v1 = *((_WORD *)this + 28);
  if ( (unsigned __int16)(v1 + 32735) <= 3u )
    return 0;
  else
    return v1 != -32731 ? 0x8007000D : 0;
}


// ==================== 0x14000dd10: ?Clear@TPMW8_CreatePrimary@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_CreatePrimary::Clear(tpm12class::TPMW8_CreatePrimary *this, char a2)
{
  int v3; // edi
  struct tpm12class::TPMW8S_SENSITIVE_CREATE **v4; // rsi
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  struct tpm12class::TPMW8S_SENSITIVE_CREATE **v6; // r14
  tpm12class::TPMW8_SESSION *v7; // rax
  struct tpm12class::TPMW8_SESSION *v8; // rax
  struct tpm12class::TPMW8S_SENSITIVE_CREATE *v9; // rcx
  tpm12class::TPMW8S_SENSITIVE_CREATE *v10; // rax
  struct tpm12class::TPMW8S_SENSITIVE_CREATE *v11; // rax
  __int64 v12; // rcx
  tpm12class::TPMW8T_PUBLIC *v13; // rax
  tpm12class::TPMW8T_PUBLIC *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax

  v3 = 0;
  if ( a2 != 0 )
  {
    v4 = (struct tpm12class::TPMW8S_SENSITIVE_CREATE **)((char *)this + 280);
    *((_QWORD *)this + 36) = 0;
    *((_QWORD *)this + 35) = 0;
    *((_QWORD *)this + 56) = 0;
    *((_QWORD *)this + 57) = 0;
    *((_QWORD *)this + 67) = 0;
  }
  else
  {
    v3 = tpm12class::TPMW8_COMMAND::Clear(this, 0);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v4 = (struct tpm12class::TPMW8S_SENSITIVE_CREATE **)((char *)this + 280);
  }
  v5 = *((void (__fastcall ****)(_QWORD, __int64))this + 21);
  v6 = v4;
  *((_WORD *)this + 28) = -32766;
  if ( v5 != nullptr )
  {
    (**v5)(v5, 1);
    v6 = (struct tpm12class::TPMW8S_SENSITIVE_CREATE **)((char *)this + 280);
    *((_QWORD *)this + 21) = 0;
  }
  v7 = (tpm12class::TPMW8_SESSION *)operator new(0x318u);
  v8 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v7, nullptr);
  *((_QWORD *)this + 21) = v8;
  if ( v8 == nullptr )
    return (unsigned int)-2147024888;
  v9 = *v4;
  *((_DWORD *)this + 40) = 305;
  *((_DWORD *)this + 50) = 1073741831;
  *((_QWORD *)this + 24) = 0;
  if ( v9 != nullptr )
  {
    (*(void (__fastcall **)(struct tpm12class::TPMW8S_SENSITIVE_CREATE *, __int64))(*(_QWORD *)v9 + 32LL))(v9, 1);
    *v6 = nullptr;
  }
  v10 = (tpm12class::TPMW8S_SENSITIVE_CREATE *)operator new(0xD0u);
  v11 = tpm12class::TPMW8S_SENSITIVE_CREATE::TPMW8S_SENSITIVE_CREATE(v10);
  *v6 = v11;
  if ( v11 == nullptr )
    return (unsigned int)-2147024888;
  v12 = *((_QWORD *)this + 36);
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, 1);
    *((_QWORD *)this + 36) = 0;
  }
  v13 = (tpm12class::TPMW8T_PUBLIC *)operator new(0x340u);
  v14 = tpm12class::TPMW8T_PUBLIC::TPMW8T_PUBLIC(v13);
  *((_QWORD *)this + 36) = v14;
  if ( v14 != nullptr )
  {
    v15 = *((_QWORD *)this + 67);
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 1);
      *((_QWORD *)this + 67) = 0;
    }
    v16 = operator new(0x88u);
    v16[9] = 0;
    v16[10] = 0;
    *((_DWORD *)v16 + 22) = 0;
    v16[12] = 0;
    v16[13] = 0;
    *((_BYTE *)v16 + 112) = 0;
    *((_WORD *)v16 + 60) = 0;
    v16[16] = 0;
    *v16 = &tpm12class::TPMW8T_TK::`vftable';
    v16[8] = &tpm12class::TPMW82B_BUFFER::`vftable';
    *((_WORD *)v16 + 28) = 0x8000;
    *((_DWORD *)v16 + 15) = 1073741831;
    v16[1] = 0;
    v16[2] = 0;
    *((_DWORD *)v16 + 6) = 0;
    v16[4] = 0;
    v16[5] = 0;
    *((_BYTE *)v16 + 48) = 0;
    *((_QWORD *)this + 67) = v16;
  }
  else
  {
    return (unsigned int)-2147024888;
  }
  return (unsigned int)v3;
}


// ==================== 0x14000df20: ?Deserialize@TPMW8_CreatePrimary@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_CreatePrimary::Deserialize(tpm12class::TPMW8_CreatePrimary *this)
{
  __int64 result; // rax
  unsigned __int16 *v3; // rdi
  __int64 v4; // rcx
  tpm12class::TPMW8T_PUBLIC *v5; // rax
  tpm12class::TpmDataObject *v6; // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rcx
  tpm12class::TPMW8S_CREATION_DATA *v9; // rax
  tpm12class::TpmDataObject *v10; // rax

  result = tpm12class::TPMW8_COMMAND::Deserialize(this);
  if ( (int)result < 0 )
    return result;
  *((_BYTE *)this + 48) = 1;
  result = tpm12class::TpmDataObject::GetData(this, (unsigned int *)this + 110);
  if ( (int)result < 0 )
    return result;
  *((_BYTE *)this + 48) = 0;
  result = tpm12class::TPMW8_COMMAND::GetParameterSize(this);
  if ( (int)result < 0 )
    return result;
  v3 = (unsigned __int16 *)((char *)this + 196);
  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 98);
  if ( (int)result < 0 )
    return result;
  v4 = *((_QWORD *)this + 56);
  if ( *v3 != 0 )
  {
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1);
      *((_QWORD *)this + 56) = 0;
    }
    v5 = (tpm12class::TPMW8T_PUBLIC *)operator new(0x340u);
    v6 = tpm12class::TPMW8T_PUBLIC::TPMW8T_PUBLIC(v5);
    *((_QWORD *)this + 56) = v6;
    if ( v6 == nullptr )
      return 2147942408LL;
    result = tpm12class::TpmDataObject::Set(v6, this, *v3);
    if ( (int)result < 0 )
      return result;
  }
  else if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, 1);
    *((_QWORD *)this + 56) = 0;
  }
  v7 = (unsigned __int16 *)((char *)this + 198);
  result = tpm12class::TpmDataObject::GetData(this, (unsigned __int16 *)this + 99);
  if ( (int)result < 0 )
    return result;
  v8 = *((_QWORD *)this + 57);
  if ( *v7 == 0 )
  {
    if ( v8 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1);
      *((_QWORD *)this + 57) = 0;
    }
LABEL_23:
    result = tpm12class::TpmDataObject::Set((tpm12class::TPMW8_CreatePrimary *)((char *)this + 464), this);
    if ( (int)result >= 0 )
    {
      result = tpm12class::TpmDataObject::Set(*((tpm12class::TpmDataObject **)this + 67), this);
      if ( (int)result >= 0 )
        return tpm12class::TpmDataObject::Set((tpm12class::TPMW8_CreatePrimary *)((char *)this + 544), this);
    }
    return result;
  }
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1);
    *((_QWORD *)this + 57) = 0;
  }
  v9 = (tpm12class::TPMW8S_CREATION_DATA *)operator new(0x1A8u);
  v10 = tpm12class::TPMW8S_CREATION_DATA::TPMW8S_CREATION_DATA(v9);
  *((_QWORD *)this + 57) = v10;
  if ( v10 == nullptr )
    return 2147942408LL;
  result = tpm12class::TpmDataObject::Set(v10, this, *v7);
  if ( (int)result >= 0 )
    goto LABEL_23;
  return result;
}


// ==================== 0x14000e100: ?Serialize@TPMW8_CreatePrimary@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_CreatePrimary::Serialize(tpm12class::TPMW8_CreatePrimary *this)
{
  __int64 result; // rax
  unsigned __int8 *v3; // rdx
  unsigned __int16 v4; // r8
  tpm12class::TpmDataObject *v5; // rcx
  unsigned __int8 *v6; // rdx
  unsigned __int16 v7; // r8
  tpm12class::TpmDataObject *v8; // rcx

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::AddHandle(
               this,
               *((_DWORD *)this + 50),
               (tpm12class::TPMW8_CreatePrimary *)((char *)this + 208));
    if ( (int)result >= 0 )
    {
      result = tpm12class::TPMW8_COMMAND::AddSessions(this);
      if ( (int)result >= 0 )
      {
        v5 = *((tpm12class::TpmDataObject **)this + 35);
        if ( v5 != nullptr )
        {
          result = tpm12class::TpmDataObject::Get(v5, v3, v4, (unsigned __int16 *)this + 96);
          if ( (int)result < 0 )
            return result;
          result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 96));
          if ( (int)result < 0 )
            return result;
          result = tpm12class::TpmDataObject::Get(*((tpm12class::TpmDataObject **)this + 35), this);
        }
        else
        {
          result = tpm12class::TpmDataObject::AddData(this, 0);
        }
        if ( (int)result < 0 )
          return result;
        v8 = *((tpm12class::TpmDataObject **)this + 36);
        if ( v8 != nullptr )
        {
          result = tpm12class::TpmDataObject::Get(v8, v6, v7, (unsigned __int16 *)this + 97);
          if ( (int)result < 0 )
            return result;
          result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 97));
          if ( (int)result < 0 )
            return result;
          result = tpm12class::TpmDataObject::Get(*((tpm12class::TpmDataObject **)this + 36), this);
        }
        else
        {
          result = tpm12class::TpmDataObject::AddData(this, 0);
        }
        if ( (int)result >= 0 )
        {
          result = tpm12class::TpmDataObject::Get((tpm12class::TPMW8_CreatePrimary *)((char *)this + 296), this);
          if ( (int)result >= 0 )
            return tpm12class::TpmDataObject::Get((tpm12class::TPMW8_CreatePrimary *)((char *)this + 368), this);
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000e220: ?Validate@TPMW8_CreatePrimary@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_CreatePrimary::Validate(tpm12class::TPMW8_CreatePrimary *this, unsigned __int8 a2)
{
  __int64 result; // rax
  unsigned int v5; // r8d

  result = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  v5 = result;
  if ( (int)result >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 305
        || *((_WORD *)this + 28) != 0x8002
        || *((_DWORD *)this + 50) == 0
        || *((_QWORD *)this + 21) == 0
        || *((_QWORD *)this + 35) == 0
        || *((_QWORD *)this + 36) == 0 )
      {
        return 2147942413LL;
      }
    }
    else
    {
      if ( *((_WORD *)this + 29) != 0x8002 || *((_QWORD *)this + 57) == 0 || *((_QWORD *)this + 56) == 0 )
        return 2147942413LL;
      result = 2147942413LL;
      if ( *((_QWORD *)this + 67) != 0 )
        return v5;
    }
  }
  return result;
}


// ==================== 0x14000e380: ?Clear@TPMW8_FlushContext@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000e3d0: ?Deserialize@TPMW8_FlushContext@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_FlushContext::Deserialize(tpm12class::TPMW8_FlushContext *this)
{
  return tpm12class::TPMW8_COMMAND::Deserialize(this);
}


// ==================== 0x14000e3e0: ?Execute@TPMW8_FlushContext@tpm12class@@QEAAJPEAX@Z ====================
int __fastcall tpm12class::TPMW8_FlushContext::Execute(tpm12class::TPMW8_FlushContext *this, void *a2)
{
  if ( *((_DWORD *)this + 48) == 1073741831 )
    return tpm12class::TPMW8_COMMAND::Set(this, &byte_1400266A0, 0x1000u);
  else
    return tpm12class::TPMW8_COMMAND::Execute(this, a2);
}


// ==================== 0x14000e420: ?Serialize@TPMW8_FlushContext@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14000e460: ?Validate@TPMW8_FlushContext@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_FlushContext::Validate(tpm12class::TPMW8_FlushContext *this, unsigned __int8 a2)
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


// ==================== 0x14000ef68: ?AddHandle@TPMW8_COMMAND@tpm12class@@QEAAJIPEAVTPMW82B_BUFFER@2@@Z ====================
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


// ==================== 0x14000f0b0: ?AddSession@TPMW8_SESSION@tpm12class@@QEAAJPEAVTpmDataObject@2@@Z ====================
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


// ==================== 0x14000f26c: ?AddSessions@TPMW8_COMMAND@tpm12class@@QEAAJXZ ====================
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


// ==================== 0x14000f330: ?Authenticate@TPMW8_SESSION@tpm12class@@QEAAJPEAVTpmDataObject@2@@Z ====================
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


// ==================== 0x14000f62c: ?CalcParamEncryptionKey@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJPEAVTPMW82B_BUFFER@2@000@Z ====================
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


// ==================== 0x14000f7bc: ?CalcSessionKey@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJPEAVTPMW82B_BUFFER@2@0@Z ====================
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


// ==================== 0x14000f950: ?Clear@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14000fa34: ?Clear@TPMW8_SESSION@tpm12class@@IEAAJE@Z ====================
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


// ==================== 0x14000fab8: ?Create@TPMW8_SESSION@tpm12class@@QEAAJPEAX@Z ====================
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


// ==================== 0x14000fe18: ?DecryptFirstRspParameter@TPMW8_COMMAND@tpm12class@@IEAAJPEAVTPMW8_SESSION@2@@Z ====================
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


// ==================== 0x1400101c0: ?Deserialize@TPMW8_COMMAND@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x140010248: ?EncryptFirstParameter@TPMW8_COMMAND@tpm12class@@IEAAJPEAVTPMW8_SESSION@2@@Z ====================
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


// ==================== 0x140010554: ?Execute@TPMW8_COMMAND@tpm12class@@QEAAJPEAX@Z ====================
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


// ==================== 0x140010790: ?Finalize@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x1400109e0: ?Get@TPMW8_COMMAND@tpm12class@@QEAAJPEAEIPEAI@Z ====================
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


// ==================== 0x140010a74: ?GetParameterSize@TPMW8_COMMAND@tpm12class@@QEAAJXZ ====================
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


// ==================== 0x140010b14: ?InitNonceCaller@TPMW8_SESSION@tpm12class@@IEAAJXZ ====================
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


// ==================== 0x140010c3c: ?KDFa@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJGPEAVTPMW82B_BUFFER@2@PEAD00I0@Z ====================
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


// ==================== 0x14001105c: ?Refresh@TPMW8_SESSION@tpm12class@@QEAAJXZ ====================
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


// ==================== 0x140011114: ?Release@TPMW8_SESSION@tpm12class@@QEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_SESSION::Release(tpm12class::TPMW8_SESSION *this)
{
  void *v2; // rdx
  int v3; // eax
  int v4; // edi
  _QWORD v6[24]; // [rsp+20h] [rbp-D8h] BYREF
  int v7; // [rsp+E0h] [rbp-18h]

  if ( *((_DWORD *)this + 4) != 0 && *((_DWORD *)this + 4) != 1073741833 )
  {
    tpm12class::TPMW8_FlushContext::TPMW8_FlushContext((tpm12class::TPMW8_FlushContext *)v6);
    v2 = *((void **)this + 94);
    v7 = *((_DWORD *)this + 4);
    v3 = tpm12class::TPMW8_FlushContext::Execute((tpm12class::TPMW8_FlushContext *)v6, v2);
    v7 = 1073741831;
    v6[0] = &tpm12class::TPMW8_FlushContext::`vftable';
    v4 = v3;
    if ( v3 < 0 )
    {
      tpm12class::TPMW8_COMMAND::~TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v6);
      return (unsigned int)v4;
    }
    *((_QWORD *)this + 94) = 0;
    tpm12class::TPMW8_COMMAND::~TPMW8_COMMAND((tpm12class::TPMW8_COMMAND *)v6);
  }
  v4 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 3) + 24LL))((char *)this + 24, 0);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 12) + 24LL))((char *)this + 96, 0);
    if ( v4 >= 0 )
      *((_DWORD *)this + 4) = 0;
  }
  return (unsigned int)v4;
}


// ==================== 0x1400111dc: ?ResetSession@TPMW8_COMMAND@tpm12class@@AEAAJAEAPEAVTPMW8_SESSION@2@AEBVTPMW8_AUTH_PROVIDER@2@@Z ====================
__int64 __fastcall tpm12class::TPMW8_COMMAND::ResetSession(
        tpm12class::TPMW8_COMMAND *this,
        tpm12class::TPMW8_SESSION **a2,
        const tpm12class::TPMW8_AUTH_PROVIDER *a3)
{
  unsigned int v5; // edi
  tpm12class::TPMW8_AUTH_PROVIDER *v6; // rax
  tpm12class::TPMW8_AUTH_PROVIDER *v7; // rbx
  tpm12class::TPMW8_SESSION *v9; // rax
  tpm12class::TPMW8_SESSION *v10; // rax

  v5 = 0;
  v6 = (tpm12class::TPMW8_AUTH_PROVIDER *)operator new(0x178u);
  v7 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER(v6, a3);
  if ( v7 != nullptr )
  {
    if ( *a2 != nullptr )
    {
      (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1);
      *a2 = nullptr;
    }
    v9 = (tpm12class::TPMW8_SESSION *)operator new(0x318u);
    v10 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v9, v7);
    *a2 = v10;
    if ( v10 == nullptr )
      return (unsigned int)-2147024888;
    return v5;
  }
  else
  {
    return (unsigned int)-2147024888;
  }
}


// ==================== 0x140011270: ?Serialize@TPMW8_COMMAND@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x1400112c8: ?Set@TPMW8_COMMAND@tpm12class@@QEAAJPEBEI@Z ====================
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


// ==================== 0x1400113c8: ?SymSign@TPMW8_AUTH_PROVIDER@tpm12class@@AEAAJEPEAVTPMW82B_BUFFER@2@00E0@Z ====================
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


// ==================== 0x140011720: ?Validate@TPMW8_COMMAND@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x140011760: ?Validate@TPMW8_SESSION@tpm12class@@UEAAJPEAVTpmDataObject@2@@Z ====================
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


// ==================== 0x140011c54: ?AddData@TpmDataObject@tpm12class@@QEAAJE@Z ====================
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


// ==================== 0x140011cb0: ?AddData@TpmDataObject@tpm12class@@QEAAJG@Z ====================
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


// ==================== 0x140011d0c: ?AddData@TpmDataObject@tpm12class@@QEAAJI@Z ====================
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


// ==================== 0x140011d68: ?AddData@TpmDataObject@tpm12class@@QEAAJPEAEI@Z ====================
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


// ==================== 0x140011ddc: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJEPEAPEAEPEAI1@Z ====================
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


// ==================== 0x140011e9c: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJGPEAPEAEPEAI1@Z ====================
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


// ==================== 0x140011f64: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJIPEAPEAEPEAI1@Z ====================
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


// ==================== 0x140012028: ?AddDataToBuffer@TpmDataObject@tpm12class@@AEAAJPEAEIPEAPEAEPEAI2@Z ====================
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


// ==================== 0x140012130: ?Clear@TpmDataObject@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x1400121b0: ?Get@TpmDataObject@tpm12class@@QEAAJPEAEGPEAG@Z ====================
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


// ==================== 0x140012234: ?Get@TpmDataObject@tpm12class@@QEAAJPEAV12@@Z ====================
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


// ==================== 0x1400122ac: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAE@Z ====================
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


// ==================== 0x14001231c: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAEI@Z ====================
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


// ==================== 0x1400123b4: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAG@Z ====================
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


// ==================== 0x140012438: ?GetData@TpmDataObject@tpm12class@@QEAAJPEAI@Z ====================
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


// ==================== 0x1400124dc: ?GetDataBuffer@TpmDataObject@tpm12class@@QEAAJPEAEIPEAI@Z ====================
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


// ==================== 0x140012530: ?GetDigest@TpmDataObject@tpm12class@@QEAAJPEAGPEAEIPEAI@Z ====================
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


// ==================== 0x1400125d8: ?GetHashBuffer@TpmDataObject@tpm12class@@QEAAJPEAEIPEAI@Z ====================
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


// ==================== 0x140012630: ?Set@TpmDataObject@tpm12class@@QEAAJPEAV12@@Z ====================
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


// ==================== 0x1400126a4: ?Set@TpmDataObject@tpm12class@@QEAAJPEAV12@G@Z ====================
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


// ==================== 0x140012724: ?Set@TpmDataObject@tpm12class@@QEAAJPEBEI@Z ====================
int __fastcall tpm12class::TpmDataObject::Set(tpm12class::TpmDataObject *this, const unsigned __int8 *a2, int a3)
{
  int result; // eax
  __int64 v7; // rax
  unsigned int v8; // ebx
  void *v9; // rax

  result = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *, _QWORD))(*(_QWORD *)this + 24LL))(this, 0);
  if ( result >= 0 && a3 != 0 )
  {
    if ( a2 != nullptr )
    {
      v7 = *(_QWORD *)this;
      *((_DWORD *)this + 4) = a3;
      *((_QWORD *)this + 1) = a2;
      result = (*(__int64 (__fastcall **)(tpm12class::TpmDataObject *))(v7 + 8))(this);
      *((_QWORD *)this + 1) = 0;
      *((_DWORD *)this + 4) = 0;
      if ( result >= 0 )
      {
        v8 = *((_DWORD *)this + 6);
        v9 = operator new(v8);
        *((_QWORD *)this + 1) = v9;
        memset_0(v9, 0, v8);
        memcpy_0(*((void **)this + 1), a2, v8);
        return (*(int (__fastcall **)(tpm12class::TpmDataObject *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0);
      }
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}


// ==================== 0x1400127d4: ?SetStore@TpmDataObject@tpm12class@@IEAAXPEAV12@@Z ====================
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


// ==================== 0x140012840: ?UpdateStore@TpmDataObject@tpm12class@@IEAAXPEAV12@@Z ====================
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


// ==================== 0x140012890: ?PlatformHash@@YAJPEAGPEAEI1I1IPEAIK@Z ====================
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


// ==================== 0x140012b20: ?Clear@TPMW8_StartAuthSession@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x140012b80: ?Deserialize@TPMW8_StartAuthSession@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x140012bd0: ?Serialize@TPMW8_StartAuthSession@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x140012c80: ?Validate@TPMW8_StartAuthSession@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x140012ce8: PrepareAesCfb ====================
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


// ==================== 0x140012e50: ?TpmApiPlatformAesCfbDecrypt@@YAJPEAEI0I0I0@Z ====================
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


// ==================== 0x140013010: ?TpmApiPlatformAesCfbEncrypt@@YAJPEAEI0I0I0@Z ====================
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


// ==================== 0x1400131d0: ?TpmApiPlatformGetRandom@@YAJPEAEI@Z ====================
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


// ==================== 0x140013210: ?TpmApiPlatformHash@@YAJPEAGPEAEI1I1IPEAIK@Z ====================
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
              if ( qword_14002CB60 == nullptr
                || (unsigned int)qword_14002CB60(-1, *(unsigned int *)v15, pbHashObject) != 0 )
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


// ==================== 0x140013450: ?TpmApiPlatformW8TbsSubmit@@YAIPEAXQEAEIPEAEPEAI@Z ====================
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


// ==================== 0x140013488: TpmApiCallbackFree ====================
__int64 __fastcall TpmApiCallbackFree(__int64 a1, unsigned int a2, void *a3)
{
  __int64 (__fastcall *v3)(__int64, void *); // r9
  __int64 result; // rax

  v3 = (__int64 (__fastcall *)(__int64, void *))qword_14002CB58;
  if ( qword_14002CB58 != 0 )
  {
    if ( a3 != nullptr )
      memset(a3, 0, a2);
    return v3(a1, a3);
  }
  return result;
}


// ==================== 0x1400134c8: TpmApiCallbackTpmCall ====================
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
  if ( qword_14002CB68 == 0 )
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
  if ( qword_14002CB60 == nullptr )
    return (unsigned int)-2144796406;
  v11 = qword_14002CB60(a1, a2, &v29);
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
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _DWORD *, unsigned __int64))qword_14002CB68)(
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
        || dword_14002CB70 != 1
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


// ==================== 0x140013740: TpmApiGetRandom ====================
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


// ==================== 0x140013820: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140013850: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140013880: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140013900: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x140013994: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  int LastErrorFail; // eax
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
  unsigned int v20[6]; // [rsp+60h] [rbp-18h] BYREF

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
  v10 = wil::details::ResultStatus::FromResult(v20, LastErrorFail);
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


// ==================== 0x140013a18: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  signed int LastError; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  wil::details *v13; // [rsp+30h] [rbp-38h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-20h]
  _DWORD v16[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError == 0 )
  {
    LODWORD(v13) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (__int64)"wil", nullptr, nullptr, a6, v13);
    LOWORD(v9) = 668;
LABEL_4:
    v9 = (unsigned __int16)v9 | 0x80070000;
    goto LABEL_5;
  }
  if ( LastError > 0 )
    goto LABEL_4;
LABEL_5:
  v16[0] = v9;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v9);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, (unsigned int)"wil", v10, v12, a6, v16, nullptr, v14, v15);
  return v9;
}


// ==================== 0x140013ae0: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  unsigned int v18[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, 0x8000FFFF);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x1400141a0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x140014240: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  unsigned int v8; // edi
  DWORD v10; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  char *v13; // r9
  void *v14; // r14
  int ValueInternal; // eax
  unsigned __int64 v16; // r8
  unsigned int v17; // r8d
  const char *v18; // r9
  unsigned int v19; // r8d
  const char *v20; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v21; // rcx
  HANDLE v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  unsigned int v25; // esi
  int v26; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r8d
  const char *v35; // r9
  unsigned int v36; // r8d
  const char *v37; // r9
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v39; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 260, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 120, a1);
  hObject = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    Mutex);
  v7 = hObject;
  if ( hObject == nullptr )
    return (unsigned int)wil::details::GetLastErrorFailHr(v6);
  v10 = WaitForSingleObjectEx(hObject, 0xFFFFFFFF, false);
  if ( v10 == 258 )
  {
    v14 = nullptr;
  }
  else
  {
    if ( (v10 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v11, v12, v13);
    v14 = v7;
  }
  v40 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v11, &v40, (bool *)v13);
  v8 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (__int64)"wil", (const char *)v8);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (__int64)"wil", (const char *)v8);
    if ( v14 != nullptr && !ReleaseMutex(v14) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v17, v18);
    if ( v7 != nullptr && !CloseHandle(v7) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return v8;
  }
  v21 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v40);
  if ( 4 * v40 != 0 )
  {
    *a2 = v21;
    v22 = hObject;
    *(_DWORD *)*a2 = *(_DWORD *)v21 + 1;
    goto LABEL_26;
  }
  *a2 = nullptr;
  v23 = wil::details::ProcessHeapAlloc(8u, 0x78u, v16);
  v24 = v23;
  if ( v23 != nullptr )
  {
    v39 = 0;
    v26 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v39, Name, v23);
    v25 = v26;
    if ( v26 >= 0 )
    {
      v32 = v39.m128i_i64[0];
      v24[1] = v7;
      v22 = nullptr;
      v24[2] = v32;
      v33 = v39.m128i_i64[1];
      v39 = 0u;
      *(_DWORD *)v24 = 1;
      hObject = nullptr;
      v24[3] = v33;
      memset_0((char *)v24 + 34, 0, 0x56u);
      *((_WORD *)v24 + 16) = 88;
      *((_DWORD *)v24 + 9) = 1;
      memset_0(v24 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v24;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v39);
LABEL_26:
      if ( v14 != nullptr && !ReleaseMutex(v14) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v34, v35);
      if ( v22 != nullptr && !CloseHandle(v22) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v36, v37);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (__int64)"wil", (const char *)(unsigned int)v26);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v39);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v24);
  }
  else
  {
    v25 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (__int64)"wil", (const char *)0x8007000ELL);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (__int64)"wil", (const char *)v25);
  if ( v14 != nullptr && !ReleaseMutex(v14) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v28, v29);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
  return v25;
}


// ==================== 0x140014668: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  unsigned int v8; // edi
  DWORD v10; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  char *v13; // r9
  void *v14; // r14
  int ValueInternal; // eax
  unsigned __int64 v16; // r8
  unsigned int v17; // r8d
  const char *v18; // r9
  unsigned int v19; // r8d
  const char *v20; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v21; // rcx
  HANDLE v22; // rbx
  char *v23; // rax
  char *v24; // rdi
  unsigned int v25; // esi
  int v26; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  __int64 v32; // rax
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v38; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 260, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 304, a1);
  hObject = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    Mutex);
  v7 = hObject;
  if ( hObject == nullptr )
    return (unsigned int)wil::details::GetLastErrorFailHr(v6);
  v10 = WaitForSingleObjectEx(hObject, 0xFFFFFFFF, false);
  if ( v10 == 258 )
  {
    v14 = nullptr;
  }
  else
  {
    if ( (v10 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v11, v12, v13);
    v14 = v7;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v11, &v39, (bool *)v13);
  v8 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (__int64)"wil", (const char *)v8);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (__int64)"wil", (const char *)v8);
    if ( v14 != nullptr && !ReleaseMutex(v14) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v17, v18);
    if ( v7 != nullptr && !CloseHandle(v7) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return v8;
  }
  v21 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v39);
  if ( 4 * v39 != 0 )
  {
    *a2 = v21;
    v22 = hObject;
    *(_DWORD *)*a2 = *(_DWORD *)v21 + 1;
    goto LABEL_26;
  }
  *a2 = nullptr;
  v23 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v16);
  v24 = v23;
  if ( v23 != nullptr )
  {
    v38 = 0;
    v26 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v38, Name, v23);
    v25 = v26;
    if ( v26 >= 0 )
    {
      *((_QWORD *)v24 + 2) = v38.m128i_i64[0];
      v32 = v38.m128i_i64[1];
      *((_QWORD *)v24 + 1) = v7;
      v22 = nullptr;
      v38 = 0u;
      *((_QWORD *)v24 + 3) = v32;
      *(_DWORD *)v24 = 1;
      memset_0(v24 + 40, 0, 0x108u);
      *((_QWORD *)v24 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v24 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v24 + 232), 0, 0);
      *((_QWORD *)v24 + 34) = 0;
      *((_QWORD *)v24 + 35) = 0;
      *((_QWORD *)v24 + 36) = 0;
      *((_QWORD *)v24 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v24;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v38);
LABEL_26:
      if ( v14 != nullptr && !ReleaseMutex(v14) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v22 != nullptr && !CloseHandle(v22) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (__int64)"wil", (const char *)(unsigned int)v26);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v38);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v24);
  }
  else
  {
    v25 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (__int64)"wil", (const char *)0x8007000ELL);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (__int64)"wil", (const char *)v25);
  if ( v14 != nullptr && !ReleaseMutex(v14) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v28, v29);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
  return v25;
}


// ==================== 0x140014aa8: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  signed __int64 v5; // r8
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  LONG v8; // edi
  WCHAR v9; // ax
  WCHAR *v10; // rax
  LONG v11; // r8d
  unsigned __int64 v12; // rsi
  LONG v13; // ebx
  wil::details *v14; // rcx
  HANDLE Semaphore; // rbx
  int LastErrorFailHr; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  wil::details *v19; // rcx
  HANDLE v20; // rbx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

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
  StringCchCatW(Name, 260, (char *)L"_p0");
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
    StringCchCatW(Name, 260, (char *)L"h");
    if ( (_DWORD)v12 != 0 )
      v8 = v12;
    v20 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v20 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v20);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v19);
      v17 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v18 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v17 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v18 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v18, (__int64)"wil", (const char *)(unsigned int)LastErrorFailHr);
  return v17;
}


// ==================== 0x140014c74: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
// Hidden C++ exception states: #wind=1
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(wil::details::FeatureStateManager *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rdi
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v5; // [rsp+30h] [rbp+8h] BYREF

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
        v5 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                    *((const char **)this + 1),
                    &v5) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v5;
        }
      }
      v3 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    if ( *((_QWORD *)this + 3) == 0 )
      *((_QWORD *)this + 3) = v3;
    if ( this != (wil::details::FeatureStateManager *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    SetLastError(LastError);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x140014d54: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v2; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 48);
  if ( pv[65] == 0 )
  {
    if ( *(_QWORD *)v2 == 0 )
    {
      LastError = GetLastError();
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v2,
        ThreadpoolTimer);
      SetLastError(LastError);
    }
    v5 = *(struct _TP_TIMER **)v2;
    if ( *(_QWORD *)v2 != 0 )
    {
      pftDueTime = (struct _FILETIME)-3000000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F8u);
      pv[65] = 1;
    }
  }
}


// ==================== 0x140014e04: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x140014e2c: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rdi
  int v7; // r12d
  char v8; // bl
  unsigned __int8 *v9; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // al
  unsigned __int8 **v15; // r8
  rsize_t v16; // r9
  rsize_t v17; // rdx
  unsigned __int64 v18; // r14
  size_t v19; // rdi
  __int64 v20; // rax
  unsigned __int8 *v21; // r8
  int v22; // ecx
  unsigned __int8 *v23; // r8
  int v24; // r14d
  unsigned __int8 *v25; // r8
  bool v26; // zf
  char v28; // al
  unsigned __int8 **v29; // r8
  rsize_t v30; // r9
  __int16 v31; // r9
  unsigned __int8 **p_Source; // r8
  rsize_t v33; // r9
  unsigned __int8 *v34; // [rsp+20h] [rbp-50h]
  __int16 v35; // [rsp+28h] [rbp-48h] BYREF
  char v36; // [rsp+2Ah] [rbp-46h]
  int Source; // [rsp+2Ch] [rbp-44h] BYREF
  unsigned __int16 v38; // [rsp+30h] [rbp-40h]
  void *Destination[2]; // [rsp+38h] [rbp-38h]
  __int16 v40; // [rsp+48h] [rbp-28h] BYREF
  char v41; // [rsp+4Ah] [rbp-26h]
  int v42; // [rsp+4Ch] [rbp-24h]
  unsigned __int16 v43; // [rsp+50h] [rbp-20h]
  __m128i Buf2; // [rsp+58h] [rbp-18h]
  unsigned __int8 *v45; // [rsp+B0h] [rbp+40h] BYREF
  void *Buf1; // [rsp+C8h] [rbp+58h]

  Buf1 = a4;
  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = -1;
  v35 = *((_WORD *)this + 3);
  v8 = 0;
  v36 = *((_BYTE *)this + 8);
  v9 = a3;
  Source = 0;
  v38 = 0;
  *(__m128i *)Destination = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    v13 = (unsigned int)*v6;
    if ( v13 <= v12 || (_DWORD)v13 == (_DWORD)v12 )
      goto LABEL_9;
    *v6 = v12;
    v14 = *((_BYTE *)a2 + 2);
    if ( v14 == 1 )
    {
      v15 = &v45;
      LOWORD(v45) = *(_WORD *)v6;
      v16 = 2;
      v17 = 2;
    }
    else
    {
      if ( v14 != 2 )
      {
LABEL_9:
        v18 = (unsigned int)*v6;
        v19 = Size;
        v20 = *((_QWORD *)this + 2) * (unsigned int)v18;
        Buf2 = 0;
        v42 = 0;
        v43 = 0;
        v34 = &v9[v20];
        v40 = *((_WORD *)this + 3);
        v41 = *((_BYTE *)this + 8);
        while ( v18 != 0 )
        {
          v21 = *((unsigned __int8 **)this + 4);
          v45 = &v9[*((_QWORD *)this + 2) * (v18 >> 1)];
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v40, &v45, v21);
          if ( v19 == v43 )
            v22 = memcmp_0(Buf1, (const void *)Buf2.m128i_i64[1], v19);
          else
            v22 = v19 - v43;
          if ( v22 <= 0 )
          {
            v18 >>= 1;
          }
          else
          {
            v9 = v45;
            v18 += -1LL - (v18 >> 1);
          }
        }
        if ( v9 < v34 )
        {
          v23 = *((unsigned __int8 **)this + 4);
          v45 = v9;
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v35, &v45, v23);
          if ( v19 == v38 )
            v7 = memcmp_0(Buf1, Destination[1], v19);
          else
            v7 = v19 - v38;
          goto LABEL_35;
        }
        return v9;
      }
      v16 = 4;
      v15 = (unsigned __int8 **)((char *)a2 + 4);
      v17 = 4;
    }
    memcpy_s(*((void *const *)a2 + 2), v17, v15, v16);
    goto LABEL_9;
  }
  v24 = 0;
  if ( *v6 == 0 )
    return v9;
  while ( 1 )
  {
    v25 = *((unsigned __int8 **)this + 4);
    v45 = v9;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v35, &v45, v25) )
      break;
    if ( Size == v38 )
      v7 = memcmp_0(Buf1, Destination[1], Size);
    else
      v7 = Size - v38;
    v26 = v7 == 0;
    if ( v7 <= 0 )
      goto LABEL_36;
    v9 = v45;
    if ( (unsigned int)++v24 >= *v6 )
      return v9;
  }
  if ( *v6 != v24 )
  {
    v28 = *((_BYTE *)a2 + 2);
    *v6 = v24;
    if ( v28 == 1 )
    {
      v29 = &v45;
      LOWORD(v45) = v24;
      v30 = 2;
LABEL_34:
      memcpy_s(*((void *const *)a2 + 2), v30, v29, v30);
      goto LABEL_35;
    }
    if ( v28 == 2 )
    {
      v30 = 4;
      v29 = (unsigned __int8 **)v6;
      goto LABEL_34;
    }
  }
LABEL_35:
  v26 = v7 == 0;
LABEL_36:
  if ( !v26 )
    return v9;
  if ( v36 != 0 )
  {
    v31 = Source + a6;
    if ( Source != Source + a6 )
    {
      Source += a6;
      if ( v36 == 1 )
      {
        LOWORD(v45) = v31;
        p_Source = &v45;
        v33 = 2;
LABEL_43:
        memcpy_s(Destination[0], v33, p_Source, v33);
        goto LABEL_45;
      }
      if ( v36 == 2 )
      {
        v33 = 4;
        p_Source = (unsigned __int8 **)&Source;
        goto LABEL_43;
      }
    }
LABEL_45:
    v8 = 1;
    goto LABEL_46;
  }
  if ( *((_BYTE *)this + 56) != 0 )
    goto LABEL_45;
LABEL_46:
  *((_BYTE *)this + 56) = v8;
  return nullptr;
}


// ==================== 0x1400150f0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  char v3; // bp
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v4; // rbx
  wil::details *v7; // rdi
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  *(_BYTE *)a2 = 0;
  v3 = 0;
  v4 = wil::details::g_pThreadFailureCallbacks;
  v7 = (wil::details *)this;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v4 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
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
             v7,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v7 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v3 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v7);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v3 != 0 || (*((_BYTE *)v7 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v7);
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
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v7);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x140015264: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1400152d0: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  result = GetLastError();
  if ( result != 0 )
  {
    if ( result <= 0 )
      return result;
  }
  else
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    LOWORD(result) = 668;
  }
  return (unsigned __int16)result | 0x80070000;
}


// ==================== 0x140015328: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x140015420: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x1400154ec: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+48h] [rbp+20h] BYREF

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
      v13 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v13) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v13 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"wil", (const char *)0x8000FFFFLL);
  return 2147549183LL;
}


// ==================== 0x14001566c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1400156c8: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
// Hidden C++ exception states: #wind=1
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


// ==================== 0x1400157e0: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x1400158a0: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
// Hidden C++ exception states: #wind=1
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
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-58h] BYREF
  int Source; // [rsp+28h] [rbp-50h] BYREF
  __int16 v14; // [rsp+2Ch] [rbp-4Ch]
  __int16 v15; // [rsp+2Eh] [rbp-4Ah]
  int v16; // [rsp+30h] [rbp-48h]

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v15 = 0;
    Source = a2;
    v14 = a3;
    v16 = a4;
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


// ==================== 0x1400159ec: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbp
  __int16 v8; // ax
  char *v9; // rbp
  unsigned __int8 *v10; // rcx
  unsigned __int16 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    v12 = 0;
    memcpy_s(&v12, 2u, v5, 2u);
    *((_DWORD *)this + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4u, v5, 4u);
  }
  v5 = v7;
LABEL_8:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 == 0 )
  {
    v9 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2u, v5, 2u);
    v5 = v9;
  }
  v10 = (unsigned __int8 *)&v5[*((unsigned __int16 *)this + 4)];
  if ( v10 > a3 )
    return 0;
  *((_QWORD *)this + 3) = v5;
  *a2 = v10;
  return 1;
}


// ==================== 0x140015ad8: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x140015be8: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)pv) )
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


// ==================== 0x140015d30: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *this,
        enum wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  enum wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x140015d68: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x140015da0: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  if ( LOBYTE(SRWLock[16].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x140015e40: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x140015fb8: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // rdi
  char v13; // al
  char v14; // al
  size_t v15; // r12
  int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned int v18; // edx
  rsize_t v19; // r9
  unsigned int *p_Source; // r8
  unsigned int v21; // esi
  unsigned int v22; // eax
  bool v23; // zf
  rsize_t v24; // r9
  unsigned int *v25; // r8
  rsize_t v26; // rdx
  unsigned __int8 *v27; // r8
  char v28; // si
  __int64 v29; // rcx
  __int64 v31; // rax
  char v32; // dl
  unsigned __int64 v33; // rdx
  __int64 v34; // rsi
  unsigned __int64 v35; // r9
  unsigned __int8 *v36; // r8
  __int16 v37; // r8
  rsize_t v38; // r9
  rsize_t v39; // rdx
  unsigned int *v40; // r8
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 v42; // [rsp+40h] [rbp-41h] BYREF
  char v43; // [rsp+42h] [rbp-3Fh]
  unsigned int Source; // [rsp+44h] [rbp-3Dh] BYREF
  unsigned __int16 v45; // [rsp+48h] [rbp-39h]
  void *Buf2[2]; // [rsp+50h] [rbp-31h]
  __int16 v47; // [rsp+60h] [rbp-21h] BYREF
  __int16 v48; // [rsp+64h] [rbp-1Dh] BYREF
  __int16 v49; // [rsp+68h] [rbp-19h] BYREF
  char v50; // [rsp+6Ah] [rbp-17h]
  unsigned int v51; // [rsp+6Ch] [rbp-15h]
  __int16 v52; // [rsp+70h] [rbp-11h]
  __int64 v53; // [rsp+78h] [rbp-9h]
  void *v54; // [rsp+80h] [rbp-1h]
  __int16 v55; // [rsp+88h] [rbp+7h] BYREF
  char v56; // [rsp+8Ah] [rbp+9h]
  int v57; // [rsp+8Ch] [rbp+Bh]
  __int16 v58; // [rsp+90h] [rbp+Fh]
  __m128i v59; // [rsp+98h] [rbp+17h]
  __int16 v60; // [rsp+D8h] [rbp+57h] BYREF

  v6 = *((_QWORD *)this + 3);
  if ( v6 == 0 )
    return 0;
  v11 = *((unsigned __int8 **)this + 4);
  v12 = (unsigned __int8 *)(v6 + 10);
  v42 = *((_WORD *)this + 1);
  v13 = *((_BYTE *)this + 4);
  Source = 0;
  v45 = 0;
  LOBYTE(v60) = 0;
  v43 = v13;
  InsertionPointOrIncrement = v12;
  *(__m128i *)Buf2 = 0;
  v14 = wil::details_abi::UsageIndexProperty::Read(
          (wil::details_abi::UsageIndexProperty *)&v42,
          &InsertionPointOrIncrement,
          v11);
  v15 = a5;
  while ( 1 )
  {
    v28 = v14;
    if ( v14 == 0 )
    {
      v12 = InsertionPointOrIncrement;
      goto LABEL_30;
    }
    v16 = Size == v45 ? memcmp_0(Buf1, Buf2[1], Size) : Size - v45;
    if ( v16 < 0 )
      break;
    if ( v16 == 0 )
    {
      InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                    this,
                                    (wil::details_abi::UsageIndexProperty *)&v42,
                                    InsertionPointOrIncrement,
                                    a4,
                                    v15,
                                    a6);
      v12 = InsertionPointOrIncrement;
      if ( InsertionPointOrIncrement != nullptr )
      {
        LOBYTE(v60) = 1;
        goto LABEL_38;
      }
      return 1;
    }
    v12 = InsertionPointOrIncrement;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v17 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v18 = Source;
      if ( Source > v17 && Source != (_DWORD)v17 )
      {
        v18 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        Source = v18;
        if ( v43 == 1 )
        {
          v47 = v17;
          v19 = 2;
          p_Source = (unsigned int *)&v47;
          goto LABEL_15;
        }
        if ( v43 == 2 )
        {
          v19 = 4;
          p_Source = &Source;
LABEL_15:
          memcpy_s(Buf2[0], v19, p_Source, v19);
          v18 = Source;
        }
      }
      v12 += *((_QWORD *)this + 2) * v18;
      goto LABEL_27;
    }
    v55 = *((_WORD *)this + 3);
    v21 = 0;
    v56 = *((_BYTE *)this + 8);
    v22 = Source;
    v57 = 0;
    v58 = 0;
    v59 = 0;
    if ( Source != 0 )
    {
      do
      {
        v23 = wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v55,
                &InsertionPointOrIncrement,
                *((unsigned __int8 **)this + 4)) == 0;
        v22 = Source;
        if ( v23 )
          break;
        ++v21;
      }
      while ( v21 < Source );
      v12 = InsertionPointOrIncrement;
    }
    if ( v22 != v21 )
    {
      Source = v21;
      if ( v43 == 1 )
      {
        v48 = v21;
        v24 = 2;
        v25 = (unsigned int *)&v48;
        v26 = 2;
      }
      else
      {
        if ( v43 != 2 )
          goto LABEL_27;
        v26 = 4;
        v25 = &Source;
        v24 = 4;
      }
      memcpy_s(Buf2[0], v26, v25, v24);
    }
LABEL_27:
    v27 = *((unsigned __int8 **)this + 4);
    InsertionPointOrIncrement = v12;
    v14 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v42,
            &InsertionPointOrIncrement,
            v27);
  }
  InsertionPointOrIncrement = v12;
LABEL_38:
  if ( v28 == 0 )
LABEL_30:
    *((_QWORD *)this + 4) = v12;
  v29 = 0;
  if ( (_BYTE)v60 == 0 )
  {
    Source = 1;
    v45 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v42 != 0 )
      v29 = v42;
    else
      v29 = (unsigned __int16)Size + 2LL;
    if ( v43 == 1 )
    {
      v29 += 2;
    }
    else if ( v43 == 2 )
    {
      v29 += 4;
    }
  }
  v31 = *((unsigned __int16 *)this + 3);
  v32 = *((_BYTE *)this + 8);
  v49 = v31;
  v50 = v32;
  v51 = a6;
  v52 = v15;
  v53 = 0;
  v54 = a4;
  if ( (_WORD)v31 == 0 )
    v31 = (unsigned __int16)v15 + 2LL;
  if ( v32 == 1 )
  {
    v31 += 2;
  }
  else if ( v32 == 2 )
  {
    v31 += 4;
  }
  v33 = *((_QWORD *)this + 5);
  v34 = v31 + v29;
  v35 = *((_QWORD *)this + 4);
  if ( ((v33 - v35) & -(__int64)(v35 < v33)) >= v31 + v29 )
  {
    memmove_s(&v12[v34], v33 - v34 - (_QWORD)v12, v12, v35 - (_QWORD)v12);
    v36 = (unsigned __int8 *)(v34 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v36;
    if ( (_BYTE)v60 == 0 )
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v42,
        &InsertionPointOrIncrement,
        v36);
LABEL_61:
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v49,
        &InsertionPointOrIncrement,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
    if ( v43 == 0 )
      goto LABEL_61;
    v37 = Source + 1;
    if ( Source == Source + 1 )
      goto LABEL_61;
    ++Source;
    if ( v43 == 1 )
    {
      v38 = 2;
      v60 = v37;
      v39 = 2;
      v40 = (unsigned int *)&v60;
    }
    else
    {
      if ( v43 != 2 )
        goto LABEL_61;
      v40 = &Source;
      v38 = 4;
      v39 = 4;
    }
    memcpy_s(Buf2[0], v39, v40, v38);
    goto LABEL_61;
  }
  return 0;
}


// ==================== 0x14001635c: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        int *a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v4; // r12
  unsigned __int64 v5; // r15
  wil::details_abi *v7; // rsi
  unsigned int v8; // edx
  char v9; // cl
  __int64 v10; // rax
  wil::details *WnfStateData; // rbx
  unsigned int v12; // eax
  __int128 v13; // xmm0
  __int64 v14; // rax
  int v15; // ebx
  int v16; // r9d
  char v17; // bl
  int updated; // eax
  int v19; // r9d
  void *v20; // r14
  HANDLE ProcessHeap; // rax
  void *v22; // rbx
  HANDLE v23; // rax
  __int64 *v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-80h] BYREF
  char v32; // [rsp+84h] [rbp-7Ch]
  __int16 v33; // [rsp+86h] [rbp-7Ah]
  char v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __m128i v37; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v39; // [rsp+B8h] [rbp-48h]
  char v40; // [rsp+BAh] [rbp-46h]
  __int64 v41; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v43; // [rsp+D0h] [rbp-30h] BYREF
  char v44; // [rsp+D2h] [rbp-2Eh]
  int v45; // [rsp+D4h] [rbp-2Ch]
  unsigned __int16 v46; // [rsp+D8h] [rbp-28h]
  __m128i v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v50; // [rsp+100h] [rbp+0h] BYREF
  __int64 v51; // [rsp+108h] [rbp+8h] BYREF
  void **v52; // [rsp+118h] [rbp+18h] BYREF
  __int128 v53; // [rsp+120h] [rbp+20h]
  int *v54; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *v55; // [rsp+180h] [rbp+80h]
  _BYTE v56[4096]; // [rsp+190h] [rbp+90h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0;
  v42 = 0;
  v7 = this;
  while ( 1 )
  {
    v8 = *((unsigned __int16 *)a3 + 3);
    v9 = *((_BYTE *)a3 + 8);
    v31 = *a3;
    v32 = *((_BYTE *)a3 + 4);
    v33 = v8;
    v34 = v9;
    if ( (_WORD)v8 != 0 )
    {
      v10 = v8;
      if ( v9 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( v9 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v35 = v10;
    }
    else
    {
      v35 = 0;
    }
    v36 = 0;
    lpMem = nullptr;
    v37 = 0;
    v39 = 0;
    v40 = 0;
    v27 = 0;
    v26 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v7,
                                                   v8,
                                                   (_DWORD)a3,
                                                   (unsigned int)&v27,
                                                   (__int64)v56,
                                                   (__int64)&v26);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v27 = 0;
      v26 = 0;
    }
    else
    {
      v12 = v26;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v31, v56, v12, 0x1000u);
    if ( HIBYTE(v39) != 0 )
      break;
    v41 = 0;
    *(_QWORD *)&v29 = &v41;
    *((_QWORD *)&v29 + 1) = &v42;
    v13 = v29;
    v30.m128i_i64[0] = (__int64)&v31;
    v52 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v55 = (wil::details::in1diag3 *)&v52;
    v14 = *((_QWORD *)a3 + 3);
    v54 = &v31;
    v28[0] = (unsigned __int8 *)(v14 + 10);
    LOWORD(v29) = *((_WORD *)a3 + 1);
    BYTE2(v29) = *((_BYTE *)a3 + 4);
    v43 = *((_WORD *)a3 + 3);
    LOBYTE(v14) = *((_BYTE *)a3 + 8);
    v53 = v13;
    v44 = v14;
    DWORD1(v29) = 0;
    WORD4(v29) = 0;
    v30 = 0;
    v45 = 0;
    v46 = 0;
    v47 = 0;
LABEL_19:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v29,
              v28,
              *((unsigned __int8 **)a3 + 4)) != 0 )
    {
      v15 = 0;
      if ( DWORD1(v29) != 0 )
      {
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v43,
                  v28,
                  *((unsigned __int8 **)a3 + 4)) != 0 )
        {
          v26 = v45;
          v48 = v46;
          v49 = v47.m128i_i64[1];
          v50 = WORD4(v29);
          v51 = v30.m128i_i64[1];
          if ( v55 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v24 = &v48;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v55 + 32LL))(
                 v55,
                 &v51,
                 &v50,
                 &v49) == 0 )
          {
            if ( v55 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v55 + 24LL))(v55);
            v17 = 0;
            goto LABEL_23;
          }
          if ( (unsigned int)++v15 >= DWORD1(v29) )
            goto LABEL_19;
        }
      }
    }
    if ( v55 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v55 + 24LL))(v55);
    v17 = 1;
LABEL_23:
    if ( (_BYTE)v39 == 0 )
      goto LABEL_31;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v36, v37.m128i_i32[0] - (int)v36, v16, (_DWORD)v24, v27, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v36, v37.m128i_i32[0] - v36, v19, v25, 0, 0);
LABEL_31:
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v42 = v41;
      goto LABEL_32;
    }
    ++v5;
    v17 = 0;
LABEL_32:
    v20 = lpMem;
    lpMem = nullptr;
    if ( v20 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
    }
    if ( v17 != 0 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v22 = lpMem;
  lpMem = nullptr;
  if ( v22 != nullptr )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v22);
  }
}


// ==================== 0x14001670c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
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


// ==================== 0x14001689c: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x140016ab8: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x140016ad8: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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
      memcpy_s_0(*((void *const *)this + 8), v21, v23, v26);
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
      memcpy_s_0(v20, v24 - v20, v27, v29);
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


// ==================== 0x140016cec: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x140016e14: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x140016f18: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140017028: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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
    && wil::details::FeatureStateManager::EnsureStateData(this) )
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


// ==================== 0x14001714c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1400171e4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::RawUsageIndex *a2)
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


// ==================== 0x1400172d8: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  signed __int64 v6; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  int ValueFromSemaphore; // eax
  unsigned int LastError; // edi
  unsigned int v17; // r8d
  const char *v18; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  unsigned int v23; // r8d
  const char *v24; // r9
  int v25; // eax
  unsigned int v26; // esi
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  int v35; // [rsp+28h] [rbp-E0h] BYREF
  int v36[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0;
  v4 = 260;
  v5 = Name;
  v6 = a1 - (char *)Name;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v5 + v6);
    if ( v8 == 0 )
      break;
    *v5++ = v8;
    --v4;
  }
  while ( v4 != 0 );
  v9 = v5 - 1;
  if ( v4 != 0 )
    v9 = v5;
  *v9 = 0;
  StringCchCatW(Name, 260, (char *)L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, Name);
  v11 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v12, v13);
    return 0;
  }
  v36[0] = 0;
  v35 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v36);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return LastError;
  }
  StringCchCatW(Name, 260, (char *)L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
    return LastError;
  }
  v25 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v35);
  v26 = v25;
  if ( v25 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v31, v32);
    *a3 = v36[0] | (unsigned __int64)((__int64)v35 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v25);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v27, v28);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v26;
}


// ==================== 0x1400175b0: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x140017624: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
// Hidden C++ exception states: #wind=1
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


// ==================== 0x1400176b0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
        goto LABEL_19;
      ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
      if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
        `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
      g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_19:
        ((void (__fastcall *)(int *))ProcAddress)(&v7);
    }
  }
  else if ( !wil::details::g_processShutdownInProgress
         && (wil::details::g_pfnDllShutdownInProgress == nullptr
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    wil::details_abi::FeatureStateData::RecordUsage(SRWLock);
  }
}


// ==================== 0x1400177f0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x140017830: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_14002C0F8;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_14002C080, v2);
}


// ==================== 0x140017888: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *v8; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = (char *)&v14;
    v9 = 2;
    v14 = *((_WORD *)this + 2);
    v10 = 2;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4;
    v8 = (char *)this + 4;
    v9 = 4;
  }
  memcpy_s(v4, v10, v8, v9);
  v4 = v7;
LABEL_8:
  if ( *(_WORD *)this == 0 )
  {
    if ( v4 + 2 <= a3 )
    {
      v11 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - v4, (char *)this + 8, 2u);
      v4 += 2;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = (unsigned __int16 *)((char *)this + 8);
LABEL_12:
  v12 = *v11;
  if ( &v4[v12] > a3 )
    return 0;
  memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
  *a2 = &v4[*v11];
  return 1;
}


// ==================== 0x140017980: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x14001799c: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1400179d0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        struct wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x140017a00: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x140017a0c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x140017ab0: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  DWORD LastError; // ebp
  unsigned __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rsi
  rsize_t v9; // r14
  void *v10; // r15
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    LastError = GetLastError();
    v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v6 = (char *)wil::details::ProcessHeapAlloc(0, v5);
    v7 = v6;
    if ( v6 == nullptr )
    {
      SetLastError(LastError);
      return 0;
    }
    v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v6, v5, *(const void *const *)this, v9);
    v10 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v10 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v9];
    *((_QWORD *)this + 2) = &v7[v5];
    SetLastError(LastError);
  }
  return 1;
}


// ==================== 0x140017ba0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v4; // rsi
  DWORD LastError; // ebx

  v4 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    SetThreadpoolTimer(v4, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v4, true);
    CloseThreadpoolTimer(v4);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x140017c38: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v4; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v4) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
    SetLastError(LastError);
  }
  *a1 = a2;
}


// ==================== 0x140017cb8: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x140017eac: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x140017f54: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x140018010: TpmApipSelfTest ====================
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


// ==================== 0x140018114: TpmApiCleanupCmdBuf ====================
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


// ==================== 0x140018170: TpmApiCreateCmdBuf ====================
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
  if ( qword_14002CB60 == nullptr )
    goto LABEL_4;
  v4 = qword_14002CB60(a1, 4096, &v10);
  if ( v4 >= 0 )
  {
    if ( qword_14002CB60 == nullptr )
    {
LABEL_4:
      v4 = -2144796406;
      goto LABEL_11;
    }
    v4 = qword_14002CB60(a1, 48, &v9);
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


// ==================== 0x140018278: CmdBufAddUint16 ====================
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


// ==================== 0x1400182d8: CmdBufAddUint32 ====================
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


// ==================== 0x140018360: CmdBufCheckResponse ====================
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


// ==================== 0x1400183f0: CmdBufFinishCommand ====================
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


// ==================== 0x140018448: CmdBufFinishResult ====================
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


// ==================== 0x140018470: CmdBufGetUint16 ====================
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


// ==================== 0x1400184e4: CmdBufGetUint32 ====================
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


// ==================== 0x140018574: CmdBufStartCommand ====================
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


// ==================== 0x1400185d4: CmdBufStartResult ====================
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


// ==================== 0x140018614: `anonymous namespace'::EKTemplateNVRead ====================
__int64 __fastcall `anonymous namespace'::EKTemplateNVRead(void *a1, int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  unsigned __int64 v8; // r8
  unsigned __int8 *v9; // rdx
  size_t v10; // rdx
  const tpm12class::TPMW8_AUTH_PROVIDER *v11; // rax
  tpm12class::TPMW8_COMMAND *v12; // rcx
  _QWORD v14[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int16 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  _BYTE v21[196]; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+13Ch] [rbp+34h]
  __int64 v23; // [rsp+140h] [rbp+38h]
  unsigned __int16 v24; // [rsp+180h] [rbp+78h]
  unsigned __int8 *v25; // [rsp+188h] [rbp+80h]
  _BYTE v26[384]; // [rsp+198h] [rbp+90h] BYREF

  v14[1] = 0;
  v14[2] = 0;
  LODWORD(v15) = 0;
  v16 = 0;
  v17 = 0;
  LOBYTE(v18) = 0;
  v14[0] = &tpm12class::TPMW82B_BUFFER::`vftable';
  LOWORD(v19) = 0;
  v20 = 0;
  tpm12class::TPMW8_NV_ReadPublic::TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v21);
  v22 = a2;
  v7 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)v21, a1);
  if ( v7 >= 0 )
  {
    v8 = v24;
    v9 = v25;
    *(_DWORD *)(a4 + 272) = v22;
    *(_DWORD *)(a4 + 192) = 1073741825;
    v7 = tpm12class::TPMW82B_BUFFER::CopyFrom((void **)(a4 + 280), v9, v8);
    if ( v7 >= 0 )
    {
      v10 = (unsigned __int16)v19;
      *(_WORD *)(a4 + 352) = *(_WORD *)(v23 + 144);
      *(_WORD *)(a4 + 354) = 0;
      v7 = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)v14, v10);
      if ( v7 >= 0 )
      {
        v11 = tpm12class::TPMW8_AUTH_PROVIDER::TPMW8_AUTH_PROVIDER(
                (tpm12class::TPMW8_AUTH_PROVIDER *)v26,
                (const tpm12class::TPMW82B_BUFFER *)v14);
        v7 = tpm12class::TPMW8_COMMAND::ResetSession(v12, (tpm12class::TPMW8_SESSION **)(a4 + 168), v11);
        tpm12class::TPMW8_AUTH_PROVIDER::~TPMW8_AUTH_PROVIDER((tpm12class::TPMW8_AUTH_PROVIDER *)v26);
        if ( v7 >= 0 )
        {
          *(_WORD *)(*(_QWORD *)(a4 + 168) + 762LL) = 11;
          v7 = tpm12class::TPMW8_COMMAND::Execute((tpm12class::TPMW8_COMMAND *)a4, a1);
        }
        (*(void (__fastcall **)(_QWORD *, _QWORD))(v14[0] + 24LL))(v14, 0);
      }
    }
  }
  tpm12class::TPMW8_NV_ReadPublic::~TPMW8_NV_ReadPublic((tpm12class::TPMW8_NV_ReadPublic *)v21);
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)v14);
  return (unsigned int)v7;
}


// ==================== 0x1400187a0: `anonymous namespace'::GetDefaultEkTemplate ====================
__int64 __fastcall `anonymous namespace'::GetDefaultEkTemplate(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 v3[4]; // [rsp+20h] [rbp-20h] BYREF
  int v4; // [rsp+24h] [rbp-1Ch]
  int v5; // [rsp+28h] [rbp-18h]
  int v6; // [rsp+2Ch] [rbp-14h]
  int v7; // [rsp+30h] [rbp-10h]
  int v8; // [rsp+34h] [rbp-Ch]
  int v9; // [rsp+38h] [rbp-8h]
  int v10; // [rsp+3Ch] [rbp-4h]

  *(_DWORD *)(a1 + 60) = 196786;
  *(_DWORD *)v3 = 1737978243;
  v4 = -122452924;
  v5 = -1915973606;
  v6 = 618112326;
  *(_WORD *)(a1 + 58) = 11;
  v7 = 1859605245;
  v8 = 1678463494;
  v9 = 467313138;
  v10 = -1435954125;
  result = tpm12class::TPMW82B_BUFFER::CopyFrom((void **)(a1 + 64), v3, 0x20u);
  if ( (int)result >= 0 )
  {
    *(_WORD *)(a1 + 194) = 128;
    *(_WORD *)(a1 + 272) = 2048;
    result = tpm12class::TPMW82B_BUFFER::Allocate((tpm12class::TPMW82B_BUFFER *)(a1 + 760), 0x100u);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 276) = 0;
      *(_WORD *)(a1 + 56) = 1;
      *(_WORD *)(a1 + 192) = 6;
      *(_WORD *)(a1 + 196) = 67;
      *(_WORD *)(a1 + 264) = 16;
    }
  }
  return result;
}


// ==================== 0x14001887c: ?W8_EKPubGetTemplate@w8_ekpubtemplate@@YAJPEAXPEAVTPMW8T_PUBLIC@tpm12class@@PEAVTPMW82B_BUFFER@3@PEBV43@PEAIW4EkType@1@@Z ====================
__int64 __fastcall w8_ekpubtemplate::W8_EKPubGetTemplate(
        w8_ekpubtemplate *this,
        tpm12class::TpmDataObject *a2,
        tpm12class::TPMW8T_PUBLIC *a3,
        tpm12class::TPMW82B_BUFFER *a4,
        const tpm12class::TPMW82B_BUFFER *a5)
{
  char *v5; // rdi
  int DefaultEkTemplate; // esi
  int v9; // ebp
  __int64 v10; // r8
  _BYTE v12[416]; // [rsp+20h] [rbp-1C8h] BYREF
  unsigned __int16 v13; // [rsp+1C0h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+1C8h] [rbp-20h]

  v5 = (char *)a2 + 760;
  DefaultEkTemplate = 0;
  (*(void (__fastcall **)(char *, _QWORD, tpm12class::TPMW8T_PUBLIC *, tpm12class::TPMW82B_BUFFER *))(*((_QWORD *)a2 + 95) + 24LL))(
    (char *)a2 + 760,
    0,
    a3,
    a4);
  LOBYTE(v9) = 3;
  if ( a5 != nullptr )
  {
    if ( *(_DWORD *)a5 == 0 || (*(_BYTE *)a5 & 3) == 0 )
      goto LABEL_15;
    v9 = *(_DWORD *)a5;
    v5 = (char *)a2 + 760;
    *(_DWORD *)a5 = 0;
  }
  if ( (v9 & 2) != 0 )
  {
    tpm12class::TPMW8_NV_Read::TPMW8_NV_Read((tpm12class::TPMW8_NV_Read *)v12);
    DefaultEkTemplate = `anonymous namespace'::EKTemplateNVRead(this, 29360132, v10, (__int64)v12);
    if ( DefaultEkTemplate >= 0 )
      DefaultEkTemplate = tpm12class::TpmDataObject::Set(a2, v14, v13);
    tpm12class::TPMW8_NV_Read::~TPMW8_NV_Read((tpm12class::TPMW8_NV_Read *)v12);
    if ( DefaultEkTemplate >= 0 )
    {
      if ( a5 != nullptr )
        *(_DWORD *)a5 |= 2u;
      return (unsigned int)DefaultEkTemplate;
    }
  }
  if ( (v9 & 1) == 0 || (DefaultEkTemplate = `anonymous namespace'::GetDefaultEkTemplate((__int64)a2)) < 0 )
  {
LABEL_15:
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)a2 + 8) + 24LL))((char *)a2 + 64, 0);
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0);
    return (unsigned int)DefaultEkTemplate;
  }
  if ( a5 != nullptr )
    *(_DWORD *)a5 |= 1u;
  return (unsigned int)DefaultEkTemplate;
}


// ==================== 0x1400189ac: ?EbfpCreateContext@@YAJPEAPEAXIEPEAEIEE1IE@Z ====================
__int64 __fastcall EbfpCreateContext(
        void **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 *a8)
{
  unsigned int v10; // ebx
  char *v11; // rax
  char *v12; // rdi
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned __int8 v17; // [rsp+20h] [rbp-18h]
  unsigned __int8 v18; // [rsp+20h] [rbp-18h]
  unsigned __int8 v19; // [rsp+28h] [rbp-10h]
  unsigned __int8 v20; // [rsp+28h] [rbp-10h]
  void *v21; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != nullptr )
  {
    *a1 = nullptr;
    if ( a4 != nullptr && a8 != nullptr )
    {
      v11 = (char *)malloc(0x3E0u);
      v21 = v11;
      v12 = v11;
      if ( v11 != nullptr )
      {
        memset_0(v11, 0, 0x3E0u);
        *((_QWORD *)v12 + 1) = &EbfDerivationParams;
        v10 = EbfpOpenAndConfigureProviders(
                (BCRYPT_ALG_HANDLE *)v12 + 3,
                (BCRYPT_ALG_HANDLE *)v12 + 2,
                (BCRYPT_ALG_HANDLE *)v12 + 4,
                v13);
        if ( v10 != 0
          || (v10 = EbfpPopulateTransportKey((struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(v12 + 40), v12, a4, v14, v17, v19)) != 0
          || (v10 = EbfpPopulateTransportKey((struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(v12 + 232), v12, a8, v15, v18, v20)) != 0 )
        {
          EbfCloseHandle(&v21);
        }
        else
        {
          *a1 = v12;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741816;
  }
  return v10;
}


// ==================== 0x140018aac: ?EbfpDecryptDataWithTransportKey@@YAJPEAXPEAU_PSP_SYMMETRIC_TRANSPORT_KEY@@PEAEIPEAPEAEPEAI@Z ====================
__int64 __fastcall EbfpDecryptDataWithTransportKey(
        void *a1,
        struct _PSP_SYMMETRIC_TRANSPORT_KEY *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned __int8 **a5,
        ULONG *pcbResult)
{
  unsigned int v10; // ebx
  unsigned int v11; // eax
  size_t cbOutput; // rbx
  unsigned __int8 *v13; // rax
  int v14; // eax
  void *v15; // rcx
  UCHAR *pbOutput; // [rsp+30h] [rbp-89h]
  _DWORD pPaddingInfo[2]; // [rsp+60h] [rbp-59h] BYREF
  UCHAR *v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+70h] [rbp-49h]
  int v22; // [rsp+90h] [rbp-29h]
  UCHAR pbIV[8]; // [rsp+C0h] [rbp+7h] BYREF
  int v24; // [rsp+C8h] [rbp+Fh]

  memset_0(pPaddingInfo, 0, 0x58u);
  if ( a1 == nullptr )
  {
    v10 = 0xC0000008;
LABEL_15:
    if ( a5 == nullptr )
      return v10;
    goto LABEL_19;
  }
  if ( a2 == nullptr || a3 == nullptr || a4 < 0x31 || a5 == nullptr || pcbResult == nullptr )
    return (unsigned int)-1073741811;
  *a5 = nullptr;
  *pcbResult = 0;
  v11 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 <= a4 && *((_WORD *)a3 + 3) == 257 && *((_WORD *)a3 + 2) == 1 )
  {
    if ( v11 < 0x30 )
    {
      v10 = 0xC0000095;
    }
    else
    {
      cbOutput = v11 - 48;
      v13 = (unsigned __int8 *)malloc(cbOutput);
      *a5 = v13;
      if ( v13 != nullptr )
      {
        *pcbResult = cbOutput;
        v14 = *((_DWORD *)a3 + 10);
        *(_QWORD *)pbIV = *((_QWORD *)a3 + 4);
        v24 = v14;
        memset_0(pPaddingInfo, 0, 0x58u);
        v19 = pbIV;
        pbOutput = *a5;
        v20 = 12;
        v15 = *((void **)a2 + 4);
        pPaddingInfo[0] = 88;
        pPaddingInfo[1] = 1;
        v22 = 16;
        v10 = BCryptDecrypt(v15, a3 + 48, cbOutput, pPaddingInfo, pbIV, 0xCu, pbOutput, cbOutput, pcbResult, 0);
        if ( v10 == 0 )
          return v10;
        goto LABEL_15;
      }
      v10 = 0xC0000017;
    }
  }
  else
  {
    v10 = 0xC000000D;
  }
LABEL_19:
  if ( *a5 != nullptr )
  {
    free(*a5);
    *a5 = nullptr;
    if ( pcbResult != nullptr )
      *pcbResult = 0;
  }
  return v10;
}


// ==================== 0x140018c98: ?EbfpDestroyTransportKey@@YAXPEAU_PSP_SYMMETRIC_TRANSPORT_KEY@@@Z ====================
void __fastcall EbfpDestroyTransportKey(struct _PSP_SYMMETRIC_TRANSPORT_KEY *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 != nullptr )
  {
    v2 = *((void **)a1 + 2);
    if ( v2 != nullptr )
      BCryptDestroyKey(v2);
    v3 = *((void **)a1 + 3);
    if ( v3 != nullptr )
      BCryptDestroyKey(v3);
    memset(a1, 0, 0xC0u);
  }
}


// ==================== 0x140018ce8: ?EbfpEncryptDataWithTransportKey@@YAJPEAXIPEAU_PSP_SYMMETRIC_TRANSPORT_KEY@@PEAEIPEAPEAEPEAI@Z ====================
__int64 __fastcall EbfpEncryptDataWithTransportKey(
        void *a1,
        __int64 a2,
        struct _PSP_SYMMETRIC_TRANSPORT_KEY *a3,
        unsigned __int8 *a4,
        ULONG cbInput,
        unsigned __int8 **a6,
        unsigned int *a7)
{
  NTSTATUS v9; // ecx
  void *v10; // rdi
  int v11; // eax
  void *v12; // rcx
  ULONG v13; // eax
  ULONG pcbResult[4]; // [rsp+50h] [rbp-81h] BYREF
  _DWORD pPaddingInfo[2]; // [rsp+60h] [rbp-71h] BYREF
  UCHAR *v17; // [rsp+68h] [rbp-69h]
  int v18; // [rsp+70h] [rbp-61h]
  int v20; // [rsp+90h] [rbp-41h]
  UCHAR pbBuffer[8]; // [rsp+C0h] [rbp-11h] BYREF
  int v22; // [rsp+C8h] [rbp-9h]

  if ( a1 != nullptr )
  {
    if ( a3 != nullptr && a4 != nullptr && cbInput != 0 && a6 != nullptr && a7 != nullptr )
    {
      *a6 = (unsigned __int8 *)malloc(cbInput + 48);
      *a7 = 0;
      if ( *a6 != nullptr )
      {
        memset_0(*a6, 0, cbInput + 48);
        v10 = *a6;
        *(_DWORD *)v10 = cbInput + 48;
        *((_DWORD *)v10 + 1) = 16842753;
        *(_WORD *)pbBuffer = 1;
        v11 = _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
        if ( v11 <= 0xFFFF )
        {
          *(_WORD *)&pbBuffer[2] = v11;
          v9 = BCryptGenRandom(nullptr, &pbBuffer[4], 8u, 2u);
          if ( v9 >= 0 )
          {
            *((_QWORD *)v10 + 4) = *(_QWORD *)pbBuffer;
            *((_DWORD *)v10 + 10) = v22;
            memset_0(pPaddingInfo, 0, 0x58u);
            pcbResult[0] = 0;
            v17 = pbBuffer;
            v12 = *((void **)a3 + 4);
            v18 = 12;
            pPaddingInfo[0] = 88;
            pPaddingInfo[1] = 1;
            v20 = 16;
            v9 = BCryptEncrypt(v12, a4, cbInput, pPaddingInfo, pbBuffer, 0xCu, (PUCHAR)v10 + 48, cbInput, pcbResult, 0);
            if ( v9 >= 0 )
            {
              v13 = pcbResult[0] + 48;
              *a7 = pcbResult[0] + 48;
              *(_DWORD *)v10 = v13;
            }
          }
        }
        else
        {
          *((_DWORD *)a3 + 46) = 0x10000;
          return (unsigned int)-1073739510;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741816;
  }
  return (unsigned int)v9;
}


// ==================== 0x140018ee0: ?EbfpOpenAndConfigureProviders@@YAJPEAPEAX00K@Z ====================
__int64 __fastcall EbfpOpenAndConfigureProviders(
        BCRYPT_ALG_HANDLE *phAlgorithm,
        BCRYPT_ALG_HANDLE *a2,
        BCRYPT_ALG_HANDLE *a3)
{
  NTSTATUS Property; // ebx
  unsigned int v7; // eax
  bool v8; // zf
  ULONG pcbResult; // [rsp+30h] [rbp-48h] BYREF
  UCHAR pbOutput[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-38h]

  *(_QWORD *)pbOutput = 0;
  v12 = 0;
  pcbResult = 0;
  if ( a2 == nullptr || phAlgorithm == nullptr || a3 == nullptr )
  {
    Property = -1073741811;
    goto LABEL_25;
  }
  *a2 = nullptr;
  *phAlgorithm = nullptr;
  *a3 = nullptr;
  Property = BCryptOpenAlgorithmProvider(a2, L"AES", nullptr, 0);
  if ( Property >= 0 )
  {
    Property = BCryptSetProperty(*a2, L"ChainingMode", (PUCHAR)L"ChainingModeGCM", 0x20u, 0);
    if ( Property >= 0 )
    {
      Property = BCryptGetProperty(*a2, L"AuthTagLength", pbOutput, 0xCu, &pcbResult, 0);
      if ( Property >= 0 )
      {
        if ( pcbResult < 0xC )
          goto LABEL_9;
        v7 = *(_DWORD *)pbOutput;
        if ( *(_DWORD *)pbOutput > 0x10u || v12 > 0x10 )
          goto LABEL_9;
        while ( v7 <= *(_DWORD *)&pbOutput[4] )
        {
          v8 = v7 == 16;
          if ( v7 >= 0x10 )
            goto LABEL_17;
          v7 += v12;
        }
        v8 = v7 == 16;
LABEL_17:
        if ( !v8 )
        {
LABEL_9:
          Property = -1073741822;
          goto LABEL_25;
        }
        Property = BCryptOpenAlgorithmProvider(phAlgorithm, L"SP800_108_CTR_HMAC", nullptr, 0);
        if ( Property < 0 )
        {
          *phAlgorithm = nullptr;
          goto LABEL_25;
        }
        Property = BCryptOpenAlgorithmProvider(a3, L"RSA", nullptr, 0);
        if ( Property < 0 )
        {
          *a3 = nullptr;
          goto LABEL_25;
        }
      }
    }
    if ( Property == 0 )
      return (unsigned int)Property;
    goto LABEL_25;
  }
  *a2 = nullptr;
LABEL_25:
  if ( *a2 != nullptr )
  {
    BCryptCloseAlgorithmProvider(*a2, 0);
    *a2 = nullptr;
  }
  if ( *phAlgorithm != nullptr )
  {
    BCryptCloseAlgorithmProvider(*phAlgorithm, 0);
    *phAlgorithm = nullptr;
  }
  if ( *a3 != nullptr )
  {
    BCryptCloseAlgorithmProvider(*a3, 0);
    *a3 = nullptr;
  }
  return (unsigned int)Property;
}


// ==================== 0x1400190c8: ?EbfpPopulateTransportKey@@YAJPEAU_PSP_SYMMETRIC_TRANSPORT_KEY@@PEAXPEAEIEE@Z ====================
__int64 __fastcall EbfpPopulateTransportKey(struct _PSP_SYMMETRIC_TRANSPORT_KEY *a1, void *a2, unsigned __int8 *a3)
{
  __int64 v3; // r14
  unsigned int v7; // edi
  void *v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int128 v11; // xmm1
  PUCHAR pbInput; // [rsp+30h] [rbp-118h]
  __int64 cbInput; // [rsp+38h] [rbp-110h]
  UCHAR v15[4]; // [rsp+50h] [rbp-F8h] BYREF
  UCHAR v16[4]; // [rsp+54h] [rbp-F4h] BYREF
  UCHAR v17[4]; // [rsp+78h] [rbp-D0h] BYREF
  int v18; // [rsp+7Ch] [rbp-CCh]
  int v19; // [rsp+80h] [rbp-C8h]
  _OWORD v20[8]; // [rsp+84h] [rbp-C4h] BYREF

  v3 = *((_QWORD *)a2 + 1);
  memset_0(v15, 0, 0xC0u);
  if ( a1 != nullptr )
  {
    if ( a3 != nullptr )
    {
      EbfpDestroyTransportKey(a1);
      *(_OWORD *)((char *)a1 + 52) = *(_OWORD *)a3;
      *(_OWORD *)((char *)a1 + 68) = *((_OWORD *)a3 + 1);
      *((_DWORD *)a1 + 1) = 32;
      *((_DWORD *)a1 + 10) = 1296188491;
      *((_DWORD *)a1 + 11) = 1;
      *((_DWORD *)a1 + 12) = 32;
      v7 = BCryptImportKey(
             *((BCRYPT_ALG_HANDLE *)a2 + 3),
             nullptr,
             L"KeyDataBlob",
             (BCRYPT_KEY_HANDLE *)a1 + 2,
             nullptr,
             0,
             (PUCHAR)a1 + 40,
             0x2Cu,
             0);
      if ( v7 == 0 )
      {
        v7 = BCryptKeyDerivation(*((_QWORD *)a1 + 2), *(_QWORD *)(v3 + 8), v20, 32, v16, 0, pbInput, cbInput);
        if ( v7 == 0 )
        {
          v8 = *((void **)a2 + 2);
          *(_DWORD *)v17 = 1296188491;
          v18 = 1;
          v19 = 32;
          v7 = BCryptImportKey(
                 v8,
                 nullptr,
                 L"KeyDataBlob",
                 (BCRYPT_KEY_HANDLE *)a1 + 3,
                 nullptr,
                 0,
                 v17,
                 *(_DWORD *)v16 + 12,
                 0);
          if ( v7 == 0 )
          {
            v9 = v20[0];
            v10 = *((_QWORD *)a1 + 3);
            v11 = v20[1];
            *((_BYTE *)a1 + 180) = 1;
            *(_OWORD *)((char *)a1 + 116) = v9;
            *(_OWORD *)((char *)a1 + 132) = v11;
            *((_QWORD *)a1 + 4) = v10;
            *(_BYTE *)a1 = 1;
            *((_DWORD *)a1 + 1) = 32;
            *((_WORD *)a1 + 4) = 257;
          }
        }
      }
    }
    else
    {
      v7 = 0x80000005;
    }
  }
  else
  {
    v7 = 0xC000000D;
  }
  EbfpDestroyTransportKey((struct _PSP_SYMMETRIC_TRANSPORT_KEY *)v15);
  if ( v7 != 0 && a1 != nullptr )
    EbfpDestroyTransportKey(a1);
  return v7;
}


// ==================== 0x1400192bc: EbfCloseHandle ====================
__int64 __fastcall EbfCloseHandle(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx

  v1 = 0;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( *a1 != 0 )
    {
      v4 = *(void **)(v3 + 16);
      if ( v4 != nullptr )
      {
        BCryptCloseAlgorithmProvider(v4, 0);
        *(_QWORD *)(v3 + 16) = 0;
      }
      v5 = *(void **)(v3 + 24);
      if ( v5 != nullptr )
      {
        BCryptCloseAlgorithmProvider(v5, 0);
        *(_QWORD *)(v3 + 24) = 0;
      }
    }
    EbfpDestroyTransportKey((struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(v3 + 40));
    EbfpDestroyTransportKey((struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(v3 + 232));
    memset_0((void *)v3, 0, 0x3E0u);
    free((void *)v3);
    *a1 = 0;
  }
  else
  {
    return (unsigned int)-1073741816;
  }
  return v1;
}


// ==================== 0x14001936c: PolAddPolicyToPolicySet ====================
__int64 __fastcall PolAddPolicyToPolicySet(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        int a5,
        int a6,
        void *Src,
        size_t Size,
        unsigned __int64 *a9)
{
  unsigned __int64 *v9; // r15
  _QWORD *v10; // rsi
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // edx
  unsigned __int64 v14; // rdi
  size_t v15; // r13
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  size_t v20; // rdx
  unsigned __int64 v21; // rax
  _QWORD *v22; // r14
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rax
  __m128i *v25; // rax
  const void *v26; // rdx
  __int64 v28; // [rsp+50h] [rbp+8h] BYREF
  __m128i *v29; // [rsp+60h] [rbp+18h]

  v29 = a3;
  v9 = a9;
  v10 = nullptr;
  v11 = 0;
  v28 = 0;
  if ( a1 == 0 || Src == nullptr )
  {
    v13 = -1073741811;
    goto LABEL_28;
  }
  if ( a9 != nullptr )
    *a9 = 0;
  v12 = PolpPolicySetFromHandle(a1, &v28);
  v10 = (_QWORD *)v28;
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( (*(_BYTE *)(v28 + 8) & 1) != 0 )
    {
      v13 = -1073741431;
      goto LABEL_28;
    }
    v14 = *(_QWORD *)(v28 + 24);
    v15 = Size;
    v11 = -1;
    v16 = v14 + 7;
    if ( Size < 0xFFFFFFFFFFFFFF98uLL )
      v11 = Size + 104;
    v17 = v11;
    if ( v16 < v14 )
    {
      v18 = -1;
      v13 = -1073741675;
    }
    else
    {
      v18 = v16 & 0xFFFFFFFFFFFFFFF8uLL;
      v13 = 0;
    }
    v19 = v18 - v14;
    if ( v13 >= 0 )
    {
      v20 = *(_QWORD *)(v28 + 32);
      v21 = *(_QWORD *)(v28 + 24);
      if ( v20 != 0 )
        v21 = v18;
      v22 = (_QWORD *)(v28 + 48 + v18);
      if ( (unsigned __int64)v22 < v28 + 48 )
        goto LABEL_26;
      v23 = v11;
      v24 = *(_QWORD *)v28 - (v21 + v20 + 48);
      v11 += v19;
      if ( v20 != 0 )
      {
        if ( v17 + 7 < v17 )
          goto LABEL_26;
        v23 = (v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v11 = v23 + v19;
      }
      if ( v11 > v24 )
      {
        v11 -= v24;
        v13 = -1073741789;
        goto LABEL_28;
      }
      if ( v14 + v11 >= v11 )
      {
        *(_QWORD *)(v28 + 24) = v14 + v11;
        if ( v20 != 0 )
        {
          memmove_0((char *)v22 + v23, v22, v20);
          memset(v22, 0, v23);
        }
        memset_0(v22, 0, 0x70u);
        v25 = v29;
        v26 = Src;
        v22[12] = v15;
        *(__m128i *)(v22 + 1) = *v25;
        memcpy_0(v22 + 13, v26, v15);
        v13 = 0;
        *v22 = v15 + 104;
        goto LABEL_28;
      }
LABEL_26:
      v13 = -1073741675;
    }
  }
LABEL_28:
  if ( v9 != nullptr )
  {
    if ( v13 == -1073741789 )
    {
      *v9 = v11 + *v10;
    }
    else if ( v13 >= 0 )
    {
      *v9 = v11;
    }
  }
  return (unsigned int)v13;
}


// ==================== 0x14001953c: PolGetPolicySetMinSize ====================
__int64 __fastcall PolGetPolicySetMinSize(__int64 a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v4; // r9
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = nullptr;
  if ( a1 == 0 || a2 == nullptr )
    return 3221225485LL;
  result = PolpPolicySetFromHandle(a1, &v7);
  if ( (int)result < 0 )
    return result;
  v4 = v7;
  if ( *v7 < 0x38u )
    return 3221227787LL;
  *a2 = 48;
  v5 = v4[3] + 48LL;
  if ( v4[3] >= 0xFFFFFFFFFFFFFFD0uLL )
    goto LABEL_10;
  *a2 = v5;
  if ( v4[4] == 0 )
    goto LABEL_11;
  result = PolpRoundPtrTo8ByteBoundary(v5, a2);
  if ( (int)result < 0 )
    return result;
  v5 = *a2 + *(_QWORD *)(v6 + 32);
  if ( v5 < *a2 )
  {
LABEL_10:
    *a2 = -1;
    return 3221225621LL;
  }
  else
  {
LABEL_11:
    *a2 = v5 + 7;
    return 0;
  }
}


// ==================== 0x1400195d8: PolHandleFromPolSetPointer ====================
__int64 __fastcall PolHandleFromPolSetPointer(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 **v3; // rdx
  unsigned __int64 v4; // r9
  __int64 v5; // r10
  unsigned __int64 v6; // rax
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rax

  if ( a1 == nullptr || a2 == 0 )
    return 3221225485LL;
  *a1 = 0;
  result = PolpRoundPtrTo8ByteBoundary(a2, a1);
  if ( (int)result >= 0 )
  {
    v6 = v4 + v5;
    if ( v4 + v5 < v4 )
    {
      return 3221225621LL;
    }
    else
    {
      v7 = *v3;
      if ( (unsigned __int64)*v3 >= v6 )
        return 3221225507LL;
      v8 = v6 - (_QWORD)v7;
      if ( v8 < 0x38 )
      {
        return 3221225507LL;
      }
      else
      {
        *v7 = v8;
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x140019640: PolInitializePolicySet ====================
__int64 __fastcall PolInitializePolicySet(
        __int64 *a1,
        void *a2,
        size_t a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v10; // ecx
  _QWORD *v11; // r11
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rax

  if ( a1 != nullptr )
  {
    v11 = a7;
    if ( a2 != nullptr )
    {
      *a1 = 0;
      if ( a7 != nullptr )
        *a7 = 0;
      v12 = PolHandleFromPolSetPointer(a1, (__int64)a2);
      v10 = v12;
      if ( v12 >= 0 )
      {
        v13 = *a1;
        memset_0(a2, 0, a3);
        v14 = *(unsigned int *)(v13 + 8);
        v10 = 0;
        *(_QWORD *)(v13 + 24) = 0;
        *(_QWORD *)(v13 + 32) = 0;
        *(_DWORD *)(v13 + 20) = 0;
        *(_QWORD *)(v13 + 8) = v14 | ((v13 - (_QWORD)a2) << 32);
        *(_QWORD *)v13 = a3 - (v13 - (_QWORD)a2);
        *(_DWORD *)(v13 + 16) = 1;
        *(_DWORD *)(v13 + 40) = 32780;
        return v10;
      }
      if ( v12 != -1073741789 )
        return v10;
    }
    else
    {
      v10 = 0xC0000023;
    }
    if ( v11 != nullptr )
      *v11 = 64;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v10;
}


// ==================== 0x140019710: PolPolicySetFromStream ====================
__int64 __fastcall PolPolicySetFromStream(char **a1, char *a2, __int64 a3, __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  char **v7; // r11
  char *v8; // r12
  __int64 v9; // r15
  unsigned int v10; // edi
  char *v11; // rbx
  signed __int64 v12; // r14
  unsigned __int64 v13; // r15
  char v15; // [rsp+20h] [rbp-38h] BYREF

  v15 = 0;
  v7 = a1;
  if ( a1 == nullptr || a4 == 0 || a5 < 8 )
  {
    v10 = 0xC000000D;
    if ( a1 == nullptr )
    {
LABEL_19:
      if ( a6 != nullptr )
        *a6 = 0;
      return v10;
    }
LABEL_18:
    *v7 = nullptr;
    if ( v10 == -1073741789 )
      return v10;
    goto LABEL_19;
  }
  v8 = &v15;
  v9 = 1;
  if ( a2 != nullptr )
  {
    v9 = a3;
    v8 = a2;
  }
  *a1 = nullptr;
  if ( a6 != nullptr )
  {
    if ( a5 >= 0xFFFFFFFFFFFFFFF8uLL )
    {
      *a6 = -1;
LABEL_14:
      v10 = 0xC0000095;
      goto LABEL_18;
    }
    *a6 = a5 + 8;
  }
  v10 = PolHandleFromPolSetPointer(a1, (__int64)v8);
  if ( (v10 & 0x80000000) != 0 )
    goto LABEL_18;
  v11 = *v7;
  if ( *v7 < v8 )
    goto LABEL_14;
  v12 = v11 - v8;
  v13 = v9 - (v11 - v8);
  *(_QWORD *)v11 = v13;
  if ( v13 < a5 )
  {
    v10 = 0xC0000023;
    goto LABEL_18;
  }
  v10 = 0;
  memcpy_0(v11 + 8, (const void *)(a4 + 8), a5 - 8);
  *((_QWORD *)v11 + 1) = (v12 << 32) | *((unsigned int *)v11 + 2);
  if ( a6 != nullptr )
    *a6 = v12 + a5;
  return v10;
}


// ==================== 0x140019840: PolProtectPolicySet ====================
__int64 __fastcall PolProtectPolicySet(char *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int64 *a6)
{
  unsigned __int64 v7; // r12
  signed int v8; // ebx
  unsigned __int64 *v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int8 *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int8 *v29; // rdx
  __int64 v30; // rdx
  size_t v31; // r8
  unsigned int v33; // [rsp+48h] [rbp-79h] BYREF
  void *Block; // [rsp+50h] [rbp-71h] BYREF
  __int64 v35; // [rsp+58h] [rbp-69h] BYREF
  int v36; // [rsp+60h] [rbp-61h]
  unsigned __int8 *v37; // [rsp+68h] [rbp-59h]
  void *v38; // [rsp+70h] [rbp-51h]
  unsigned int v39[4]; // [rsp+78h] [rbp-49h]
  unsigned __int8 v40[80]; // [rsp+88h] [rbp-39h] BYREF

  v38 = a1;
  memset_0(v40, 0, 0x48u);
  v35 = 0;
  v7 = 0;
  v37 = nullptr;
  Block = nullptr;
  v33 = 0;
  if ( a1 == nullptr || a5 == 0 )
    return (unsigned int)-1073741811;
  v8 = PolpPolicySetFromHandle(a5, &v35);
  if ( v8 < 0 )
    goto LABEL_40;
  v9 = (unsigned __int64 *)v35;
  if ( (*(_BYTE *)(v35 + 8) & 1) != 0 )
  {
    v8 = -1073741431;
    goto LABEL_40;
  }
  if ( *(_QWORD *)v35 < 0x30u )
    goto LABEL_7;
  v10 = *(_QWORD *)(v35 + 24);
  v11 = *(_QWORD *)v35 - 48LL;
  if ( v11 < v10 )
    goto LABEL_7;
  if ( v10 + 7 < v10 )
  {
LABEL_39:
    v8 = -1073741675;
    goto LABEL_40;
  }
  v12 = (v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v11 >= v12 )
  {
    v14 = v11 - v12;
    if ( v14 < *(_QWORD *)(v35 + 32) )
      goto LABEL_7;
    v13 = v14 - *(_QWORD *)(v35 + 32);
  }
  else
  {
    if ( *(_QWORD *)(v35 + 32) != 0 )
      goto LABEL_7;
    v7 = v12 - v11;
    v13 = 0;
  }
  v15 = v35 + 48 + v10;
  if ( v15 < v35 + 48 || v15 + 7 < v15 )
    goto LABEL_39;
  v16 = *(_QWORD *)(v35 + 32);
  v8 = 0;
  v17 = (unsigned __int8 *)((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v16 >= 0x48 )
  {
    v18 = *(_QWORD *)(v35 + 32);
    goto LABEL_23;
  }
  if ( v16 != 0 )
  {
LABEL_7:
    v8 = -1073739509;
    goto LABEL_40;
  }
  if ( v13 < 0x48 )
  {
    v17 = v40;
    v8 = -1073741789;
    v18 = *(_QWORD *)(v35 + 32);
    v19 = 72;
    goto LABEL_24;
  }
  *(_QWORD *)(v35 + 32) = 72;
  v13 -= 72LL;
  v16 = 72;
  v18 = 72;
LABEL_23:
  v19 = 0;
  v37 = v17;
LABEL_24:
  LODWORD(v35) = v8;
  if ( v16 < 0x48 )
    v18 = v19;
  *(_QWORD *)v39 = v18;
  v20 = EbfpEncryptDataWithTransportKey(
          a1,
          v19,
          (struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(a1 + 232),
          v17,
          v18,
          (unsigned __int8 **)&Block,
          &v33);
  v36 = v20;
  v21 = v33;
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
    v20 = v36;
  }
  if ( v20 < 0 )
  {
    v8 = v20;
    goto LABEL_40;
  }
  Block = nullptr;
  if ( v8 == -1073741789 )
  {
    if ( a6 == nullptr )
      return (unsigned int)v8;
    v22 = *v9;
    v23 = -1;
    v24 = *v9 + v21;
    if ( v24 >= *v9 )
      v23 = *v9 + v21;
    v8 = v24 < *v9 ? 0xC0000095 : 0;
    *a6 = v23;
    if ( v24 >= v22 )
    {
      v25 = v23 + v7;
      if ( v23 + v7 >= v23 )
      {
        v8 = v35;
        if ( v13 + v25 >= v25 )
        {
          *a6 = v13 + v25;
          goto LABEL_40;
        }
      }
      goto LABEL_38;
    }
  }
  else
  {
    v26 = v9[4];
    if ( v21 < v26 )
      return (unsigned int)-1073741595;
    if ( v21 - v26 <= v13 )
    {
      v29 = v37;
      v9[4] = v21;
      v9[1] |= 1u;
      v8 = PolpCalculateAuthenticator(v9, v29);
      if ( v8 >= 0 )
      {
        v8 = EbfpEncryptDataWithTransportKey(
               v38,
               v30,
               (struct _PSP_SYMMETRIC_TRANSPORT_KEY *)((char *)v38 + 232),
               v17,
               v39[0],
               (unsigned __int8 **)&Block,
               &v33);
        if ( v8 >= 0 )
        {
          v31 = v9[4];
          if ( v33 == v31 )
          {
            v8 = 0;
            memcpy_0(v17, Block, v31);
            goto LABEL_40;
          }
          v8 = -1073741174;
        }
      }
      v9[1] &= ~1uLL;
      v9[4] = v26;
      goto LABEL_40;
    }
    if ( a6 != nullptr )
    {
      v27 = v21 - v26 - v13;
      *a6 = v27;
      v28 = *v9 + v27;
      if ( v28 < *v9 )
      {
LABEL_38:
        *a6 = -1;
        goto LABEL_39;
      }
      *a6 = v28;
    }
    v8 = -1073741789;
  }
LABEL_40:
  if ( Block != nullptr )
    free(Block);
  return (unsigned int)v8;
}


// ==================== 0x140019b74: PolUnprotectPolicySet ====================
__int64 __fastcall PolUnprotectPolicySet(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int PolicySetMinSize; // ebx
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int8 *v9; // rsi
  size_t Size; // [rsp+30h] [rbp-39h] BYREF
  void *Source2; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  _BYTE Source1[80]; // [rsp+50h] [rbp-19h] BYREF

  LODWORD(Size) = 0;
  memset_0(Source1, 0, 0x48u);
  v14 = 0;
  v13 = 0;
  Source2 = nullptr;
  if ( a1 == nullptr || a4 == 0 )
    return (unsigned int)-1073741811;
  PolicySetMinSize = PolpPolicySetFromHandle(a4, &v13);
  if ( PolicySetMinSize >= 0 )
  {
    v7 = v13;
    if ( (*(_BYTE *)(v13 + 8) & 1) == 0 )
    {
      PolicySetMinSize = -1073740759;
      goto LABEL_19;
    }
    PolicySetMinSize = PolGetPolicySetMinSize(v13, &v14);
    if ( PolicySetMinSize >= 0 )
    {
      if ( v14 <= *(_QWORD *)v7 && *(_QWORD *)(v7 + 32) >= 0x48u )
      {
        v8 = v7 + 48 + *(_QWORD *)(v7 + 24);
        if ( v8 < v7 + 48 || v8 + 7 < v8 )
        {
          PolicySetMinSize = -1073741675;
          goto LABEL_19;
        }
        v9 = (unsigned __int8 *)((v8 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        PolicySetMinSize = EbfpDecryptDataWithTransportKey(
                             a1,
                             (struct _PSP_SYMMETRIC_TRANSPORT_KEY *)(a1 + 40),
                             v9,
                             *(_DWORD *)(v7 + 32),
                             (unsigned __int8 **)&Source2,
                             (ULONG *)&Size);
        if ( PolicySetMinSize < 0 )
          goto LABEL_19;
        if ( (unsigned int)Size >= 0x48 )
        {
          PolicySetMinSize = PolpCalculateAuthenticator(v7, Source1);
          if ( PolicySetMinSize >= 0 )
          {
            if ( RtlCompareMemory(Source1, Source2, 0x48u) == 72 )
            {
              PolicySetMinSize = 0;
              memcpy_0(v9, Source2, (unsigned int)Size);
              *(_QWORD *)(v7 + 32) = (unsigned int)Size;
              *(_QWORD *)(v7 + 8) &= ~1uLL;
            }
            else
            {
              PolicySetMinSize = -1073700862;
            }
          }
          goto LABEL_19;
        }
      }
      PolicySetMinSize = -1073739509;
    }
  }
LABEL_19:
  if ( Source2 != nullptr )
    free(Source2);
  return (unsigned int)PolicySetMinSize;
}


// ==================== 0x140019d34: PolpCalculateAuthenticator ====================
__int64 __fastcall PolpCalculateAuthenticator(unsigned __int64 a1, _DWORD *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbp
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx

  if ( a1 != 0 && a2 != nullptr )
  {
    if ( *(_QWORD *)a1 < 0x38u )
    {
      v9 = 0xC000090B;
      goto LABEL_17;
    }
    v4 = a1 + 8;
    if ( a1 + 8 < a1 || (unsigned __int64)(v5 = *(_QWORD *)(a1 + 24) + 40LL) < 0x28 )
    {
      v9 = 0xC0000095;
      goto LABEL_17;
    }
    memset_0(a2, 0, 0x48u);
    v6 = *(_DWORD *)(a1 + 40);
    *a2 = v6;
    v7 = v6 - 32780;
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        if ( v8 != 1 )
        {
          v9 = 0xC000A100;
LABEL_17:
          memset_0(a2, 0, 0x48u);
          return v9;
        }
        SymCryptSha512(v4, v5, a2 + 2);
      }
      else
      {
        SymCryptSha384(v4, v5, a2 + 2);
      }
    }
    else
    {
      SymCryptSha256(v4, v5, a2 + 2);
    }
    return 0;
  }
  else
  {
    v9 = 0xC000000D;
    if ( a2 != nullptr )
      goto LABEL_17;
  }
  return v9;
}


// ==================== 0x140019e24: PolpPolicySetFromHandle ====================
__int64 __fastcall PolpPolicySetFromHandle(unsigned __int64 *a1, unsigned __int64 **a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r11
  _QWORD *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // rax

  if ( a1 == nullptr || a2 == nullptr )
  {
    result = 3221225485LL;
    if ( a2 == nullptr )
      return result;
    goto LABEL_15;
  }
  v3 = *a1;
  *a2 = a1;
  if ( v3 < 0x38 )
    goto LABEL_7;
  v4 = a1[4];
  v5 = a1 + 6;
  v6 = (unsigned __int64)v5 + a1[3];
  if ( v6 < (unsigned __int64)v5 )
    goto LABEL_13;
  if ( v4 == 0 )
    goto LABEL_10;
  if ( v4 >= 0x48 )
  {
    if ( v6 + 7 >= v6 )
    {
      v8 = (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v6 = v8 + v4;
      if ( v8 + v4 >= v8 )
      {
LABEL_10:
        if ( (unsigned __int64 *)((char *)a1 + v3) >= a1 )
        {
          result = 0;
          if ( v6 <= (unsigned __int64)a1 + v3 )
            return result;
          result = 2147483653LL;
          goto LABEL_15;
        }
      }
    }
LABEL_13:
    result = 3221225621LL;
    goto LABEL_15;
  }
LABEL_7:
  result = 3221227787LL;
LABEL_15:
  *a2 = nullptr;
  return result;
}


// ==================== 0x140019eb0: PolpRoundPtrTo8ByteBoundary ====================
__int64 __fastcall PolpRoundPtrTo8ByteBoundary(unsigned __int64 a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rcx

  result = 0;
  if ( a2 == nullptr )
    return 3221225485LL;
  v4 = a1 + 7;
  if ( v4 < a1 )
  {
    *a2 = -1;
    return 3221225621LL;
  }
  else
  {
    *a2 = v4 & 0xFFFFFFFFFFFFFFF8uLL;
  }
  return result;
}


// ==================== 0x140019ee4: SymCryptSha384 ====================
__int64 __fastcall SymCryptSha384(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v7[4]; // [rsp+20h] [rbp-108h] BYREF
  int v8; // [rsp+24h] [rbp-104h]

  v8 = 0;
  memset_0(v7, 0, 0xDCu);
  SymCryptSha384Init(v7);
  SymCryptSha384Append(v7, a1, a2);
  return SymCryptSha384Result(v7, a3);
}


// ==================== 0x140019f6c: SymCryptSha384Append ====================
__int64 SymCryptSha384Append()
{
  return SymCryptSha512Append();
}


// ==================== 0x140019f84: SymCryptSha384Init ====================
__int64 __fastcall SymCryptSha384Init(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 160) = SymCryptSha384InitialState;
  *(_OWORD *)(a1 + 176) = xmmword_140027C60;
  *(_OWORD *)(a1 + 192) = xmmword_140027C70;
  *(_OWORD *)(a1 + 208) = xmmword_140027C80;
  return 0;
}


// ==================== 0x140019fd0: SymCryptSha384Result ====================
__int64 __fastcall SymCryptSha384Result(__int64 a1, _OWORD *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _OWORD v7[3]; // [rsp+20h] [rbp-50h] BYREF

  SymCryptSha512Result(a1, v7);
  v4 = v7[1];
  *a2 = v7[0];
  v5 = v7[2];
  a2[1] = v4;
  a2[2] = v5;
  SymCryptSha384Init(a1);
  return 0;
}


// ==================== 0x14001a068: SymCryptSha512 ====================
__int64 __fastcall SymCryptSha512(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v7[4]; // [rsp+20h] [rbp-108h] BYREF
  int v8; // [rsp+24h] [rbp-104h]

  v8 = 0;
  memset_0(v7, 0, 0xDCu);
  SymCryptSha512Init(v7);
  SymCryptSha512Append(v7, a1, a2);
  return SymCryptSha512Result(v7, a3);
}


// ==================== 0x14001a0f0: SymCryptSha512Append ====================
__int64 __fastcall SymCryptSha512Append(unsigned int *a1, char *a2, size_t a3)
{
  size_t v3; // rbx
  char *v4; // rbp
  __int64 v6; // rsi
  size_t v7; // r14
  __int64 result; // rax
  size_t v9; // rax
  size_t v10; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0;
  v3 = a3;
  *((_QWORD *)a1 + 2) += a3;
  v4 = a2;
  if ( *((_QWORD *)a1 + 2) < a3 )
    ++*((_QWORD *)a1 + 3);
  v6 = *a1;
  if ( (_DWORD)v6 != 0 )
  {
    v7 = (unsigned int)(128 - v6);
    if ( a3 >= v7 )
    {
      memcpy_0((char *)a1 + v6 + 32, a2, (unsigned int)v7);
      v4 += v7;
      v3 -= v7;
      result = SymCryptSha512AppendBlocks_ull(a1 + 40, a1 + 8, 128, &v10);
      LODWORD(v6) = 0;
    }
  }
  if ( v3 >= 0x80 )
  {
    SymCryptSha512AppendBlocks_ull(a1 + 40, v4, v3, &v10);
    v9 = v3;
    v3 = v10;
    result = v9 - v10;
    v4 += result;
  }
  if ( v3 != 0 )
  {
    result = (__int64)memcpy_0((char *)a1 + (unsigned int)v6 + 32, v4, v3);
    LODWORD(v6) = v3 + v6;
  }
  *a1 = v6;
  return result;
}


// ==================== 0x14001a1d8: SymCryptSha512AppendBlocks_ull ====================
__int64 __fastcall SymCryptSha512AppendBlocks_ull(__int64 *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rbx
  unsigned __int64 *v5; // r15
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // r15
  unsigned __int64 v25; // r8
  __int64 v26; // rbx
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r13
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r15
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // r11
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // r10
  __int64 v48; // rcx
  unsigned __int64 v49; // r12
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r13
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // r11
  unsigned __int64 v59; // r14
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // r8
  unsigned __int64 v62; // r12
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // r8
  unsigned __int64 v66; // r13
  unsigned __int64 v67; // r15
  __int128 *v68; // r10
  unsigned __int64 v69; // r8
  unsigned __int64 v70; // rbx
  unsigned __int64 v71; // rsi
  unsigned __int64 v72; // r10
  unsigned __int64 v73; // r11
  unsigned __int64 v74; // r14
  unsigned __int64 v75; // r11
  unsigned __int64 v76; // r12
  unsigned __int64 v77; // r9
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // r13
  unsigned __int64 v80; // r8
  __int64 v81; // rdi
  unsigned __int64 v82; // rsi
  unsigned __int64 v83; // r10
  __int64 v84; // rsi
  unsigned __int64 v85; // r14
  unsigned __int64 v86; // r11
  __int64 v87; // r14
  unsigned __int64 v88; // r9
  unsigned __int64 v89; // rbx
  __int64 v90; // r9
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // rdi
  __int64 v93; // r8
  unsigned __int64 v94; // r10
  unsigned __int64 v95; // rsi
  __int64 v96; // r10
  unsigned __int64 v97; // r11
  unsigned __int64 v98; // r14
  __int64 v99; // r11
  unsigned __int64 v100; // rbx
  unsigned __int64 v101; // r9
  __int64 v102; // r12
  unsigned __int64 v103; // rdi
  unsigned __int64 v104; // r8
  __int64 v105; // r13
  __int64 v106; // rsi
  __int64 v107; // r14
  __int64 v108; // r9
  __int64 v109; // r8
  bool v110; // zf
  __int128 *v112; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v114; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v115; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v116; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v117; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v118; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v119; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v120; // [rsp+70h] [rbp-90h]
  unsigned __int64 v121; // [rsp+80h] [rbp-80h]
  unsigned __int64 v122; // [rsp+90h] [rbp-70h]
  unsigned __int64 v123; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v124; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v125; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v126; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v127; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v128; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v129; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v130; // [rsp+100h] [rbp+0h]
  unsigned __int64 v131; // [rsp+110h] [rbp+10h]
  __int64 v132; // [rsp+118h] [rbp+18h]
  unsigned __int64 v133; // [rsp+120h] [rbp+20h]
  __int64 v134; // [rsp+128h] [rbp+28h]
  __int64 v135; // [rsp+130h] [rbp+30h]
  __int64 v136; // [rsp+138h] [rbp+38h]
  __int64 v137; // [rsp+140h] [rbp+40h]
  __int64 v138; // [rsp+148h] [rbp+48h]
  __int64 v139; // [rsp+150h] [rbp+50h]
  __int64 v140; // [rsp+158h] [rbp+58h]
  unsigned __int64 v141; // [rsp+160h] [rbp+60h]
  unsigned __int64 v143; // [rsp+170h] [rbp+70h]
  _QWORD v144[16]; // [rsp+180h] [rbp+80h] BYREF

  if ( a3 >= 0x80 )
  {
    v4 = *a1;
    v5 = (unsigned __int64 *)(a2 + 16);
    v6 = a1[1];
    v7 = a1[2];
    v8 = a1[4];
    v9 = a1[5];
    v10 = a1[6];
    v11 = a1[7];
    v12 = a1[3];
    v141 = a3 >> 7;
    v134 = *a1;
    v135 = v6;
    v143 = -128LL * (a3 >> 7) + a3;
    v136 = v7;
    v138 = v8;
    v139 = v9;
    v132 = v10;
    v140 = v11;
    v137 = v12;
    v117 = (unsigned __int64 *)(a2 + 16);
    do
    {
      v130 = _byteswap_uint64(*(v5 - 2));
      v13 = v11
          + v130
          + __ROR8__(v8 ^ __ROR8__(v8, 27) ^ __ROR8__(v8, 4), 14)
          + (v10 ^ v8 & (v10 ^ v9))
          + 0x428A2F98D728AE22LL;
      v14 = v12 + v13;
      v15 = v9 ^ (v12 + v13) & (v9 ^ v8);
      v16 = __ROR8__(v12 + v13, 4);
      v17 = __ROR8__(v4 ^ __ROR8__(v4, 6) ^ __ROR8__(v4, 11), 28) + v13 + (v7 & v6 | v4 & (v7 | v6));
      v118 = _byteswap_uint64(*(v5 - 1));
      v18 = v132 + v118 + __ROR8__(v14 ^ __ROR8__(v14, 27) ^ v16, 14) + v15 + 0x7137449123EF65CDLL;
      v19 = v7 + v18;
      v20 = __ROR8__(v7 + v18, 4);
      v21 = __ROR8__(v17 ^ __ROR8__(v17, 6) ^ __ROR8__(v17, 11), 28) + v18 + (v6 & v4 | v17 & (v6 | v4));
      v122 = _byteswap_uint64(*v5);
      v22 = v9 + v122 + __ROR8__(v19 ^ __ROR8__(v19, 27) ^ v20, 14) + (v8 ^ v19 & (v14 ^ v8)) - 0x4A3F043013B2C4D1LL;
      v23 = v6 + v22;
      v24 = __ROR8__(v21 ^ __ROR8__(v21, 6) ^ __ROR8__(v21, 11), 28) + v22 + (v17 & v4 | v21 & (v17 | v4));
      v123 = _byteswap_uint64(v117[1]);
      v25 = v8
          + __ROR8__((v6 + v22) ^ __ROR8__(v6 + v22, 27) ^ __ROR8__(v6 + v22, 4), 14)
          + (v14 ^ (v6 + v22) & (v19 ^ v14))
          - 0x164A245A7E762444LL
          + v123;
      v26 = v25 + v4;
      v27 = __ROR8__(v24 ^ __ROR8__(v24, 6) ^ __ROR8__(v24, 11), 28) + v25 + (v21 & v17 | v24 & (v21 | v17));
      v124 = _byteswap_uint64(v117[2]);
      v28 = v14
          + __ROR8__(v26 ^ __ROR8__(v26, 27) ^ __ROR8__(v26, 4), 14)
          + (v19 ^ v26 & (v23 ^ v19))
          + 0x3956C25BF348B538LL
          + v124;
      v29 = v28 + v17;
      v30 = __ROR8__(v27 ^ __ROR8__(v27, 6) ^ __ROR8__(v27, 11), 28) + v28 + (v24 & v21 | v27 & (v24 | v21));
      v126 = _byteswap_uint64(v117[3]);
      v31 = v19
          + __ROR8__(v29 ^ __ROR8__(v29, 27) ^ __ROR8__(v29, 4), 14)
          + (v23 ^ v29 & (v26 ^ v23))
          + 0x59F111F1B605D019LL
          + v126;
      v32 = v31 + v21;
      v33 = __ROR8__(v30 ^ __ROR8__(v30, 6) ^ __ROR8__(v30, 11), 28) + v31 + (v27 & v24 | v30 & (v27 | v24));
      v128 = _byteswap_uint64(v117[4]);
      v34 = v23
          + __ROR8__(v32 ^ __ROR8__(v32, 27) ^ __ROR8__(v32, 4), 14)
          + (v26 ^ v32 & (v26 ^ v29))
          - 0x6DC07D5B50E6B065LL
          + v128;
      v35 = v34 + v24;
      v36 = __ROR8__(v33 ^ __ROR8__(v33, 6) ^ __ROR8__(v33, 11), 28) + v34 + (v30 & v27 | v33 & (v30 | v27));
      v133 = _byteswap_uint64(v117[5]);
      v37 = v26
          + __ROR8__(v35 ^ __ROR8__(v35, 27) ^ __ROR8__(v35, 4), 14)
          + (v29 ^ v35 & (v32 ^ v29))
          - 0x54E3A12A25927EE8LL
          + v133;
      v38 = v37 + v27;
      v39 = __ROR8__(v36 ^ __ROR8__(v36, 6) ^ __ROR8__(v36, 11), 28) + v37 + (v33 & v30 | v36 & (v33 | v30));
      v121 = _byteswap_uint64(v117[6]);
      v40 = v29
          + __ROR8__(v38 ^ __ROR8__(v38, 27) ^ __ROR8__(v38, 4), 14)
          + (v32 ^ v38 & (v35 ^ v32))
          - 0x27F855675CFCFDBELL
          + v121;
      v41 = v40 + v30;
      v42 = __ROR8__(v39 ^ __ROR8__(v39, 6) ^ __ROR8__(v39, 11), 28) + v40 + (v36 & v33 | v39 & (v36 | v33));
      v131 = _byteswap_uint64(v117[7]);
      v43 = v32
          + __ROR8__(v41 ^ __ROR8__(v41, 27) ^ __ROR8__(v41, 4), 14)
          + (v35 ^ v41 & (v38 ^ v35))
          + 0x12835B0145706FBELL
          + v131;
      v44 = v43 + v33;
      v45 = __ROR8__(v42 ^ __ROR8__(v42, 6) ^ __ROR8__(v42, 11), 28) + v43 + (v42 & (v39 | v36) | v39 & v36);
      v119 = _byteswap_uint64(v117[8]);
      v46 = v35
          + __ROR8__(v44 ^ __ROR8__(v44, 27) ^ __ROR8__(v44, 4), 14)
          + (v38 ^ v44 & (v41 ^ v38))
          + 0x243185BE4EE4B28CLL
          + v119;
      v47 = v46 + v36;
      v125 = _byteswap_uint64(v117[9]);
      v48 = v38 + __ROR8__(v47 ^ __ROR8__(v47, 27) ^ __ROR8__(v47, 4), 14) + (v41 ^ v47 & (v44 ^ v41));
      v49 = __ROR8__(v45 ^ __ROR8__(v45, 6) ^ __ROR8__(v45, 11), 28) + (v39 & v42 | v45 & (v39 | v42)) + v46;
      v50 = v48 + 0x550C7DC3D5FFB4E2LL + v125;
      v51 = v50 + v39;
      v52 = v41 + __ROR8__(v51 ^ __ROR8__(v51, 27) ^ __ROR8__(v51, 4), 14);
      v53 = __ROR8__(v49 ^ __ROR8__(v49, 6) ^ __ROR8__(v49, 11), 28) + v50 + (v49 & (v45 | v42) | v45 & v42);
      v127 = _byteswap_uint64(v117[10]);
      v54 = v52 + (v44 ^ v51 & (v47 ^ v44)) + 0x72BE5D74F27B896FLL + v127;
      v55 = v54 + v42;
      v56 = __ROR8__(v53 ^ __ROR8__(v53, 6) ^ __ROR8__(v53, 11), 28) + v54 + (v49 & v45 | v53 & (v49 | v45));
      v129 = _byteswap_uint64(v117[11]);
      v57 = v44
          + __ROR8__(v55 ^ __ROR8__(v55, 27) ^ __ROR8__(v55, 4), 14)
          + (v47 ^ v55 & (v51 ^ v47))
          - 0x7F214E01C4E9694FLL
          + v129;
      v58 = v57 + v45;
      v59 = __ROR8__(v56 ^ __ROR8__(v56, 6) ^ __ROR8__(v56, 11), 28) + v57 + (v53 & v49 | v56 & (v53 | v49));
      v60 = _byteswap_uint64(v117[12]);
      v115 = v60;
      v61 = v60
          + v47
          + __ROR8__(v58 ^ __ROR8__(v58, 27) ^ __ROR8__(v58, 4), 14)
          + (v51 ^ v58 & (v51 ^ v55))
          - 0x6423F958DA38EDCBLL;
      v62 = v61 + v49;
      v63 = v51 + __ROR8__(v62 ^ __ROR8__(v62, 27) ^ __ROR8__(v62, 4), 14);
      v64 = __ROR8__(v59 ^ __ROR8__(v59, 6) ^ __ROR8__(v59, 11), 28) + v61 + (v59 & (v56 | v53) | v56 & v53);
      v120 = _byteswap_uint64(v117[13]);
      v65 = v63 + (v55 ^ v62 & (v58 ^ v55)) - 0x3E640E8B3096D96CLL + v120;
      v66 = v65 + v53;
      v67 = v133;
      v68 = (__int128 *)&unk_140027A50;
      v112 = (__int128 *)&unk_140027A50;
      v69 = __ROR8__(v64 ^ __ROR8__(v64, 6) ^ __ROR8__(v64, 11), 28) + (v59 & v56 | v64 & (v59 | v56)) + v65;
      do
      {
        v130 += ((v60 >> 6) ^ __ROR8__(v60 ^ __ROR8__(v60, 42), 19))
              + v131
              + ((v118 >> 7) ^ __ROR8__(v118 ^ __ROR8__(v118, 7), 1));
        v144[0] = v130;
        v70 = v130
            + *((_QWORD *)v68 - 2)
            + (v58 ^ v66 & (v62 ^ v58))
            + __ROR8__(v66 ^ __ROR8__(v66, 4) ^ __ROR8__(v66, 27), 14)
            + v55;
        v71 = v70 + v56;
        v72 = __ROR8__(v69 ^ __ROR8__(v69, 6) ^ __ROR8__(v69, 11), 28) + v70 + (v64 & v59 | v69 & (v64 | v59));
        v118 += ((v122 >> 7) ^ __ROR8__(v122 ^ __ROR8__(v122, 7), 1))
              + v119
              + ((v120 >> 6) ^ __ROR8__(v120 ^ __ROR8__(v120, 42), 19));
        v144[1] = v118;
        v73 = v118
            + *((_QWORD *)v112 - 1)
            + (v62 ^ v71 & (v66 ^ v62))
            + __ROR8__(v71 ^ __ROR8__(v71, 4) ^ __ROR8__(v71, 27), 14)
            + v58;
        v74 = v73 + v59;
        v75 = __ROR8__(v72 ^ __ROR8__(v72, 6) ^ __ROR8__(v72, 11), 28) + (v69 & v64 | v72 & (v69 | v64)) + v73;
        v122 += ((v130 >> 6) ^ __ROR8__(v130 ^ __ROR8__(v130, 42), 19))
              + v125
              + ((v123 >> 7) ^ __ROR8__(v123 ^ __ROR8__(v123, 7), 1));
        v144[2] = v122;
        v76 = v122
            + *(_QWORD *)v112
            + (v66 ^ v74 & (v71 ^ v66))
            + __ROR8__(v74 ^ __ROR8__(v74, 4) ^ __ROR8__(v74, 27), 14)
            + v62;
        v77 = v76 + v64;
        v78 = __ROR8__(v75 ^ __ROR8__(v75, 6) ^ __ROR8__(v75, 11), 28) + v76 + (v69 & v72 | v75 & (v69 | v72));
        v123 += ((v118 >> 6) ^ __ROR8__(v118 ^ __ROR8__(v118, 42), 19))
              + v127
              + ((v124 >> 7) ^ __ROR8__(v124 ^ __ROR8__(v124, 7), 1));
        v144[3] = v123;
        v79 = v123
            + *((_QWORD *)v112 + 1)
            + (v71 ^ v77 & (v74 ^ v71))
            + __ROR8__(v77 ^ __ROR8__(v77, 4) ^ __ROR8__(v77, 27), 14)
            + v66;
        v80 = v79 + v69;
        v81 = __ROR8__(v78 ^ __ROR8__(v78, 6) ^ __ROR8__(v78, 11), 28) + v79 + (v75 & v72 | v78 & (v75 | v72));
        v124 += ((v122 >> 6) ^ __ROR8__(v122 ^ __ROR8__(v122, 42), 19))
              + v129
              + ((v126 >> 7) ^ __ROR8__(v126 ^ __ROR8__(v126, 7), 1));
        v144[4] = v124;
        v82 = v124
            + *((_QWORD *)v112 + 2)
            + (v74 ^ v80 & (v77 ^ v74))
            + __ROR8__(v80 ^ __ROR8__(v80, 4) ^ __ROR8__(v80, 27), 14)
            + v71;
        v83 = v82 + v72;
        v84 = __ROR8__(v81 ^ __ROR8__(v81, 6) ^ __ROR8__(v81, 11), 28) + (v78 & v75 | v81 & (v78 | v75)) + v82;
        v126 += ((v123 >> 6) ^ __ROR8__(v123 ^ __ROR8__(v123, 42), 19))
              + v115
              + ((v128 >> 7) ^ __ROR8__(v128 ^ __ROR8__(v128, 7), 1));
        v144[5] = v126;
        v85 = v126
            + *((_QWORD *)v112 + 3)
            + (v77 ^ v83 & (v80 ^ v77))
            + __ROR8__(v83 ^ __ROR8__(v83, 4) ^ __ROR8__(v83, 27), 14)
            + v74;
        v86 = v85 + v75;
        v87 = __ROR8__(v84 ^ __ROR8__(v84, 6) ^ __ROR8__(v84, 11), 28) + (v81 & v78 | v84 & (v81 | v78)) + v85;
        v128 += ((v124 >> 6) ^ __ROR8__(v124 ^ __ROR8__(v124, 42), 19))
              + v120
              + ((v67 >> 7) ^ __ROR8__(v67 ^ __ROR8__(v67, 7), 1));
        v144[6] = v128;
        v88 = v128
            + *((_QWORD *)v112 + 4)
            + (v80 ^ v86 & (v80 ^ v83))
            + __ROR8__(v86 ^ __ROR8__(v86, 4) ^ __ROR8__(v86, 27), 14)
            + v77;
        v89 = v88 + v78;
        v90 = __ROR8__(v87 ^ __ROR8__(v87, 6) ^ __ROR8__(v87, 11), 28) + (v84 & v81 | v87 & (v84 | v81)) + v88;
        v67 += v130
             + ((v121 >> 7) ^ __ROR8__(v121 ^ __ROR8__(v121, 7), 1))
             + ((v126 >> 6) ^ __ROR8__(v126 ^ __ROR8__(v126, 42), 19));
        v91 = v67
            + *((_QWORD *)v112 + 5)
            + (v83 ^ v89 & (v86 ^ v83))
            + __ROR8__(v89 ^ __ROR8__(v89, 4) ^ __ROR8__(v89, 27), 14)
            + v80;
        v92 = v91 + v81;
        v93 = __ROR8__(v90 ^ __ROR8__(v90, 6) ^ __ROR8__(v90, 11), 28) + (v87 & v84 | v90 & (v87 | v84)) + v91;
        v121 += v118
              + ((v131 >> 7) ^ __ROR8__(v131 ^ __ROR8__(v131, 7), 1))
              + ((v128 >> 6) ^ __ROR8__(v128 ^ __ROR8__(v128, 42), 19));
        v144[8] = v121;
        v94 = v121
            + *((_QWORD *)v112 + 6)
            + (v86 ^ v92 & (v89 ^ v86))
            + __ROR8__(v92 ^ __ROR8__(v92, 4) ^ __ROR8__(v92, 27), 14)
            + v83;
        v95 = v94 + v84;
        v96 = __ROR8__(v93 ^ __ROR8__(v93, 6) ^ __ROR8__(v93, 11), 28) + (v90 & v87 | v93 & (v90 | v87)) + v94;
        v131 += v122
              + ((v119 >> 7) ^ __ROR8__(v119 ^ __ROR8__(v119, 7), 1))
              + ((v67 >> 6) ^ __ROR8__(v67 ^ __ROR8__(v67, 42), 19));
        v144[9] = v131;
        v97 = v131
            + *((_QWORD *)v112 + 7)
            + (v89 ^ v95 & (v92 ^ v89))
            + __ROR8__(v95 ^ __ROR8__(v95, 4) ^ __ROR8__(v95, 27), 14)
            + v86;
        v98 = v97 + v87;
        v99 = __ROR8__(v96 ^ __ROR8__(v96, 6) ^ __ROR8__(v96, 11), 28) + (v93 & v90 | v96 & (v93 | v90)) + v97;
        v119 += v123
              + ((v125 >> 7) ^ __ROR8__(v125 ^ __ROR8__(v125, 7), 1))
              + ((v121 >> 6) ^ __ROR8__(v121 ^ __ROR8__(v121, 42), 19));
        v144[10] = v119;
        v100 = v119
             + *((_QWORD *)v112 + 8)
             + (v92 ^ v98 & (v95 ^ v92))
             + __ROR8__(v98 ^ __ROR8__(v98, 4) ^ __ROR8__(v98, 27), 14)
             + v89;
        v101 = v100 + v90;
        v102 = __ROR8__(v99 ^ __ROR8__(v99, 6) ^ __ROR8__(v99, 11), 28) + v100 + (v93 & v96 | v99 & (v93 | v96));
        v125 += ((v131 >> 6) ^ __ROR8__(v131 ^ __ROR8__(v131, 42), 19))
              + v124
              + ((v127 >> 7) ^ __ROR8__(v127 ^ __ROR8__(v127, 7), 1));
        v144[11] = v125;
        v103 = v125
             + *((_QWORD *)v112 + 9)
             + (v95 ^ v101 & (v98 ^ v95))
             + __ROR8__(v101 ^ __ROR8__(v101, 4) ^ __ROR8__(v101, 27), 14)
             + v92;
        v104 = v103 + v93;
        v105 = __ROR8__(v102 ^ __ROR8__(v102, 6) ^ __ROR8__(v102, 11), 28) + v103 + (v99 & v96 | v102 & (v99 | v96));
        v127 += ((v119 >> 6) ^ __ROR8__(v119 ^ __ROR8__(v119, 42), 19))
              + v126
              + ((v129 >> 7) ^ __ROR8__(v129 ^ __ROR8__(v129, 7), 1));
        v144[12] = v127;
        v106 = v127
             + *((_QWORD *)v112 + 10)
             + (v98 ^ v104 & (v101 ^ v98))
             + __ROR8__(v104 ^ __ROR8__(v104, 4) ^ __ROR8__(v104, 27), 14)
             + v95;
        v55 = v106 + v96;
        v114 = v55;
        v56 = __ROR8__(v105 ^ __ROR8__(v105, 6) ^ __ROR8__(v105, 11), 28) + (v102 & v99 | v105 & (v102 | v99)) + v106;
        v129 += ((v115 >> 7) ^ __ROR8__(v115 ^ __ROR8__(v115, 7), 1))
              + v128
              + (__ROR8__(v125 ^ __ROR8__(v125, 42), 19) ^ (v125 >> 6));
        v144[13] = v129;
        v107 = v129
             + *((_QWORD *)v112 + 11)
             + (v101 ^ v55 & (v104 ^ v101))
             + __ROR8__(v55 ^ __ROR8__(v55, 4) ^ __ROR8__(v55, 27), 14)
             + v98;
        v58 = v107 + v99;
        v59 = __ROR8__(v56 ^ __ROR8__(v56, 6) ^ __ROR8__(v56, 11), 28) + (v105 & v102 | v56 & (v105 | v102)) + v107;
        v60 = v115
            + v67
            + ((v127 >> 6) ^ __ROR8__(v127 ^ __ROR8__(v127, 42), 19))
            + ((v120 >> 7) ^ __ROR8__(v120 ^ __ROR8__(v120, 7), 1));
        v115 = v60;
        v144[14] = v60;
        v108 = v60
             + *((_QWORD *)v112 + 12)
             + (v104 ^ v58 & (v104 ^ v55))
             + __ROR8__(v58 ^ __ROR8__(v58, 4) ^ __ROR8__(v58, 27), 14)
             + v101;
        v62 = v108 + v102;
        v64 = __ROR8__(v59 ^ __ROR8__(v59, 6) ^ __ROR8__(v59, 11), 28) + (v56 & v105 | v59 & (v56 | v105)) + v108;
        v120 += ((v130 >> 7) ^ __ROR8__(v130 ^ __ROR8__(v130, 7), 1))
              + v121
              + ((v129 >> 6) ^ __ROR8__(v129 ^ __ROR8__(v129, 42), 19));
        v144[15] = v120;
        v109 = v120
             + *((_QWORD *)v112 + 13)
             + (v55 ^ v62 & (v58 ^ v55))
             + __ROR8__(v62 ^ __ROR8__(v62, 4) ^ __ROR8__(v62, 27), 14)
             + v104;
        v66 = v109 + v105;
        v68 = v112 + 8;
        v69 = __ROR8__(v64 ^ __ROR8__(v64, 6) ^ __ROR8__(v64, 11), 28) + (v59 & v56 | v64 & (v59 | v56)) + v109;
        v112 = v68;
      }
      while ( (__int64)v68 < (__int64)&SymCryptSha384InitialState );
      v6 = v64 + v135;
      v4 = v69 + v134;
      v10 = v58 + v132;
      v116 = v62;
      v8 = v66 + v138;
      v11 = v114 + v140;
      v9 = v116 + v139;
      v144[7] = v67;
      v5 = v117 + 16;
      v7 = v59 + v136;
      v12 = v56 + v137;
      v110 = v141-- == 1;
      v134 = v4;
      *a1 = v4;
      v135 = v6;
      a1[1] = v6;
      v136 = v7;
      a1[2] = v7;
      v137 = v12;
      a1[3] = v12;
      v138 = v8;
      a1[4] = v8;
      v139 = v9;
      a1[5] = v9;
      v132 = v10;
      a1[6] = v10;
      v140 = v11;
      a1[7] = v11;
      v117 += 16;
    }
    while ( !v110 );
    a3 = v143;
  }
  *a4 = a3;
  SymCryptWipeAsm((__int64)v144, 0x80u);
  return 0;
}


// ==================== 0x14001b6b4: SymCryptSha512Init ====================
__int64 __fastcall SymCryptSha512Init(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 160) = SymCryptSha512InitialState;
  *(_OWORD *)(a1 + 176) = xmmword_140027CA0;
  *(_OWORD *)(a1 + 192) = xmmword_140027CB0;
  *(_OWORD *)(a1 + 208) = xmmword_140027CC0;
  return 0;
}


// ==================== 0x14001b700: SymCryptSha512Result ====================
__int64 __fastcall SymCryptSha512Result(unsigned int *a1, char *a2)
{
  __int64 v3; // rcx
  char *v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  __int64 result; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v11 = 0;
  v3 = *a1;
  v5 = (char *)(a1 + 40);
  *((_BYTE *)a1 + v3 + 32) = 0x80;
  v6 = (unsigned int)(v3 + 1);
  if ( (unsigned int)v6 > 0x70 )
  {
    SymCryptWipeAsm((__int64)a1 + v6 + 32, (unsigned int)(128 - v6));
    SymCryptSha512AppendBlocks_ull((__int64 *)a1 + 20, (__int64)(a1 + 8), 0x80u, &v11);
    v6 = 0;
  }
  SymCryptWipeAsm((__int64)a1 + v6 + 32, (unsigned int)(128 - v6));
  v7 = 8LL * *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 18) = _byteswap_uint64((*((_QWORD *)a1 + 2) >> 61) + 8LL * *((_QWORD *)a1 + 3));
  *((_QWORD *)a1 + 19) = _byteswap_uint64(v7);
  SymCryptSha512AppendBlocks_ull((__int64 *)a1 + 20, (__int64)(a1 + 8), 0x80u, &v11);
  v8 = 8;
  v9 = v5 - a2;
  do
  {
    *(_QWORD *)a2 = _byteswap_uint64(*(_QWORD *)&a2[v9]);
    a2 += 8;
    --v8;
  }
  while ( v8 != 0 );
  result = SymCryptWipeAsm((__int64)a1, 0xE0u);
  *(_OWORD *)v5 = SymCryptSha512InitialState;
  *((_OWORD *)a1 + 11) = xmmword_140027CA0;
  *((_OWORD *)a1 + 12) = xmmword_140027CB0;
  *((_OWORD *)a1 + 13) = xmmword_140027CC0;
  return result;
}


// ==================== 0x14001b844: SymCryptSha256 ====================
__int64 __fastcall SymCryptSha256(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  int v8; // [rsp+24h] [rbp-A4h]

  v8 = 0;
  memset_0(v7, 0, 0x7Cu);
  SymCryptSha256Init(v7);
  SymCryptSha256Append(v7, a1, a2);
  return SymCryptSha256Result(v7, a3);
}


// ==================== 0x14001b8cc: SymCryptSha256Append ====================
__int64 __fastcall SymCryptSha256Append(unsigned int *a1, char *a2, size_t a3)
{
  size_t v3; // rbx
  char *v4; // rbp
  __int64 v5; // rdi
  size_t v7; // r14
  __int64 result; // rax
  size_t v9; // rax
  size_t v10; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0;
  v3 = a3;
  *((_QWORD *)a1 + 2) += a3;
  v4 = a2;
  v5 = *a1;
  if ( (_DWORD)v5 != 0 )
  {
    v7 = (unsigned int)(64 - v5);
    if ( a3 >= v7 )
    {
      memcpy_0((char *)a1 + v5 + 32, a2, (unsigned int)v7);
      v4 += v7;
      v3 -= v7;
      result = SymCryptSha256AppendBlocks_ul1(a1 + 24, a1 + 8, 64, &v10);
      LODWORD(v5) = 0;
    }
  }
  if ( v3 >= 0x40 )
  {
    SymCryptSha256AppendBlocks_ul1(a1 + 24, v4, v3, &v10);
    v9 = v3;
    v3 = v10;
    result = v9 - v10;
    v4 += result;
  }
  if ( v3 != 0 )
  {
    result = (__int64)memcpy_0((char *)a1 + (unsigned int)v5 + 32, v4, v3);
    LODWORD(v5) = v3 + v5;
  }
  *a1 = v5;
  return result;
}


// ==================== 0x14001b9a0: SymCryptSha256AppendBlocks_ul1 ====================
__int64 __fastcall SymCryptSha256AppendBlocks_ul1(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  unsigned __int64 *v4; // rax
  _DWORD *v5; // rdi
  __m128i v6; // xmm4
  unsigned int *v7; // r13
  __m128i v8; // xmm5
  int v9; // esi
  int v10; // ebp
  int v11; // r9d
  int v12; // r11d
  int v13; // ebx
  int v14; // r10d
  int v15; // r8d
  int v16; // r14d
  int v17; // edi
  int v18; // r8d
  int v19; // r15d
  int v20; // r9d
  int v21; // r8d
  int v22; // r12d
  int v23; // r10d
  int v24; // r8d
  int v25; // esi
  int v26; // r11d
  unsigned __int32 v27; // r8d
  unsigned __int32 v28; // ebp
  int v29; // ebx
  int v30; // r8d
  int v31; // r15d
  int v32; // ecx
  int v33; // r9d
  int v34; // r8d
  int v35; // edi
  int v36; // r10d
  int v37; // r8d
  int v38; // esi
  int v39; // ecx
  int v40; // r11d
  unsigned __int32 v41; // r8d
  unsigned __int32 v42; // r14d
  int v43; // ebx
  unsigned __int32 v44; // r8d
  unsigned __int32 v45; // ebp
  int v46; // ecx
  int v47; // r9d
  unsigned __int32 v48; // r8d
  unsigned __int32 v49; // edi
  int v50; // r10d
  unsigned __int32 v51; // r8d
  unsigned __int32 v52; // esi
  int v53; // r11d
  unsigned __int32 v54; // r8d
  unsigned int v55; // r14d
  unsigned int v56; // ebx
  int v57; // r8d
  unsigned __int32 v58; // ebp
  unsigned int v59; // r15d
  unsigned int v60; // r9d
  unsigned __int32 v61; // r8d
  unsigned int v62; // r12d
  unsigned int v63; // r10d
  unsigned __int32 v64; // edx
  unsigned __int32 v65; // r13d
  unsigned int v66; // r8d
  unsigned int v67; // r11d
  unsigned __int32 v68; // edx
  unsigned __int32 v69; // ebx
  int v70; // r8d
  unsigned __int32 v71; // edx
  unsigned __int32 v72; // edi
  int v73; // r9d
  unsigned __int32 v74; // edx
  unsigned __int32 v75; // esi
  int v76; // r10d
  unsigned __int32 v77; // edx
  unsigned __int32 v78; // ebp
  int v79; // r11d
  unsigned __int32 v80; // edx
  unsigned __int32 v81; // ebx
  int v82; // r8d
  unsigned __int32 v83; // edx
  unsigned __int32 v84; // edi
  int v85; // r9d
  unsigned __int32 v86; // edx
  unsigned __int32 v87; // esi
  int v88; // r10d
  unsigned __int32 v89; // edx
  unsigned __int32 v90; // ebp
  int v91; // r11d
  unsigned __int32 v92; // edx
  unsigned __int32 v93; // r8d
  int v94; // ebx
  unsigned __int32 v95; // edx
  unsigned __int32 v96; // edi
  int v97; // r9d
  unsigned __int32 v98; // edx
  unsigned __int32 v99; // esi
  int v100; // r10d
  unsigned __int32 v101; // edx
  unsigned __int32 v102; // ebp
  int v103; // r11d
  unsigned __int32 v104; // r8d
  unsigned __int32 v105; // r8d
  unsigned __int32 v106; // r8d
  unsigned __int32 v107; // r8d
  unsigned __int32 v108; // r8d
  unsigned int v109; // esi
  bool v110; // zf
  __m128i v111; // xmm3
  _DWORD *v113; // [rsp+0h] [rbp-148h]
  unsigned __int32 v114; // [rsp+8h] [rbp-140h]
  unsigned __int32 v115; // [rsp+Ch] [rbp-13Ch]
  unsigned __int32 v116; // [rsp+10h] [rbp-138h]
  unsigned __int32 v117; // [rsp+20h] [rbp-128h]
  unsigned __int32 v118; // [rsp+28h] [rbp-120h]
  unsigned __int32 v119; // [rsp+30h] [rbp-118h]
  unsigned __int32 v120; // [rsp+34h] [rbp-114h]
  unsigned __int32 v121; // [rsp+38h] [rbp-110h]
  unsigned __int32 v122; // [rsp+3Ch] [rbp-10Ch]
  unsigned __int32 v123; // [rsp+40h] [rbp-108h]
  unsigned __int32 v124; // [rsp+50h] [rbp-F8h]
  unsigned __int32 v125; // [rsp+60h] [rbp-E8h]
  unsigned __int32 v126; // [rsp+64h] [rbp-E4h]
  unsigned __int32 v127; // [rsp+68h] [rbp-E0h]
  unsigned __int32 v128; // [rsp+70h] [rbp-D8h]
  unsigned __int32 v129; // [rsp+80h] [rbp-C8h]
  unsigned __int32 v130; // [rsp+90h] [rbp-B8h]
  __int64 v131; // [rsp+A0h] [rbp-A8h]
  unsigned __int64 v132; // [rsp+A8h] [rbp-A0h]
  unsigned __int64 v134; // [rsp+B8h] [rbp-90h]

  v4 = a4;
  v5 = (_DWORD *)a1;
  if ( a3 >= 0x40 )
  {
    v6 = *(__m128i *)a1;
    v7 = (unsigned int *)(a2 + 8);
    v8 = *(__m128i *)(a1 + 16);
    v132 = a3 >> 6;
    v131 = a2 + 8;
    v134 = -64LL * (a3 >> 6) + a3;
    do
    {
      v9 = v5[4];
      v10 = *v5;
      v11 = v5[6];
      v12 = v5[5];
      v13 = v5[1];
      v14 = v5[2];
      v124 = _byteswap_ulong(*(v7 - 2));
      v15 = v124
          + 1116352408
          + (__ROR4__(v9, 11) ^ __ROR4__(v9, 25) ^ __ROR4__(v9, 6))
          + (v11 ^ v9 & (v12 ^ v11))
          + v5[7];
      v16 = v15 + v5[3];
      v17 = v15 + (__ROR4__(*v5, 2) ^ __ROR4__(*v5, 13) ^ __ROR4__(*v5, 22)) + (v13 & v14 | *v5 & (v13 | v14));
      v126 = _byteswap_ulong(*(v7 - 1));
      v18 = v126
          + (__ROR4__(v16, 11) ^ __ROR4__(v16, 25) ^ __ROR4__(v16, 6))
          + (v12 ^ v16 & (v9 ^ v12))
          + v11
          + 1899447441;
      v19 = v18 + v14;
      v20 = v18 + (__ROR4__(v17, 2) ^ __ROR4__(v17, 13) ^ __ROR4__(v17, 22)) + (v10 & v13 | v17 & (v10 | v13));
      v118 = _byteswap_ulong(*v7);
      v21 = v12
          + (v9 ^ (v18 + v14) & (v9 ^ v16))
          - 1245643825
          + (__ROR4__(v18 + v14, 6) ^ __ROR4__(v18 + v14, 11) ^ __ROR4__(v18 + v14, 25))
          + v118;
      v22 = v21 + v13;
      v23 = v21 + (__ROR4__(v20, 2) ^ __ROR4__(v20, 13) ^ __ROR4__(v20, 22)) + (v10 & v17 | v20 & (v10 | v17));
      v115 = _byteswap_ulong(v7[1]);
      v24 = v9
          - 373957723
          + (v16 ^ (v21 + v13) & (v16 ^ v19))
          + (__ROR4__(v21 + v13, 6) ^ __ROR4__(v21 + v13, 11) ^ __ROR4__(v21 + v13, 25))
          + v115;
      v25 = v24 + v10;
      v26 = v24 + (__ROR4__(v23, 2) ^ __ROR4__(v23, 13) ^ __ROR4__(v23, 22)) + (v17 & v20 | v23 & (v17 | v20));
      v116 = _byteswap_ulong(v7[2]);
      v27 = v16
          + (v19 ^ (v24 + v10) & (v19 ^ v22))
          + 961987163
          + (__ROR4__(v24 + v10, 6) ^ __ROR4__(v24 + v10, 11) ^ __ROR4__(v24 + v10, 25))
          + v116;
      v28 = v27 + v17;
      v29 = v27 + (__ROR4__(v26, 2) ^ __ROR4__(v26, 13) ^ __ROR4__(v26, 22)) + (v20 & v23 | v26 & (v20 | v23));
      v114 = _byteswap_ulong(v7[3]);
      v30 = v19
          + 1508970993
          + (v22 ^ (v27 + v17) & (v22 ^ v25))
          + (__ROR4__(v27 + v17, 11) ^ __ROR4__(v27 + v17, 25) ^ __ROR4__(v27 + v17, 6))
          + v114;
      v31 = v30 + v20;
      v32 = (v30 + v20) & (v25 ^ v28);
      v33 = v30 + (__ROR4__(v29, 2) ^ __ROR4__(v29, 13) ^ __ROR4__(v29, 22)) + (v23 & v26 | v29 & (v23 | v26));
      v117 = _byteswap_ulong(v7[4]);
      v34 = v22 + (v25 ^ v32) - 1841331548 + (__ROR4__(v31, 6) ^ __ROR4__(v31, 11) ^ __ROR4__(v31, 25)) + v117;
      v35 = v34 + v23;
      v36 = v34 + (__ROR4__(v33, 2) ^ __ROR4__(v33, 13) ^ __ROR4__(v33, 22)) + (v26 & v29 | v33 & (v26 | v29));
      v120 = _byteswap_ulong(v7[5]);
      v37 = v25
          - 1424204075
          + (v28 ^ v35 & (v28 ^ v31))
          + (__ROR4__(v35, 11) ^ __ROR4__(v35, 25) ^ __ROR4__(v35, 6))
          + v120;
      v38 = v37 + v26;
      v39 = (v37 + v26) & (v31 ^ v35);
      v40 = v37 + (__ROR4__(v36, 2) ^ __ROR4__(v36, 13) ^ __ROR4__(v36, 22)) + (v29 & v33 | v36 & (v29 | v33));
      v130 = _byteswap_ulong(v7[6]);
      v41 = v28 + (v31 ^ v39) - 670586216 + (__ROR4__(v38, 6) ^ __ROR4__(v38, 11) ^ __ROR4__(v38, 25)) + v130;
      v42 = v41 + v29;
      v43 = v41 + (__ROR4__(v40, 2) ^ __ROR4__(v40, 13) ^ __ROR4__(v40, 22)) + (v33 & v36 | v40 & (v33 | v36));
      v119 = _byteswap_ulong(v7[7]);
      v44 = v31
          + (v35 ^ v42 & (v35 ^ v38))
          + 310598401
          + (__ROR4__(v42, 6) ^ __ROR4__(v42, 11) ^ __ROR4__(v42, 25))
          + v119;
      v45 = v33 + v44;
      v46 = (v33 + v44) & (v38 ^ v42);
      v47 = v44 + (__ROR4__(v43, 2) ^ __ROR4__(v43, 13) ^ __ROR4__(v43, 22)) + (v36 & v40 | v43 & (v36 | v40));
      v127 = _byteswap_ulong(v7[8]);
      v48 = v35 + 607225278 + (__ROR4__(v45, 11) ^ __ROR4__(v45, 25) ^ __ROR4__(v45, 6)) + (v38 ^ v46) + v127;
      v49 = v36 + v48;
      v50 = v48 + (__ROR4__(v47, 2) ^ __ROR4__(v47, 13) ^ __ROR4__(v47, 22)) + (v40 & v43 | v47 & (v40 | v43));
      v128 = _byteswap_ulong(v7[9]);
      v51 = v38
          + 1426881987
          + (__ROR4__(v49, 11) ^ __ROR4__(v49, 25) ^ __ROR4__(v49, 6))
          + (v42 ^ v49 & (v45 ^ v42))
          + v128;
      v52 = v40 + v51;
      v53 = v51 + (__ROR4__(v50, 2) ^ __ROR4__(v50, 13) ^ __ROR4__(v50, 22)) + (v47 & v43 | v50 & (v47 | v43));
      v129 = _byteswap_ulong(v7[10]);
      v54 = v42
          + 1925078388
          + (__ROR4__(v52, 11) ^ __ROR4__(v52, 25) ^ __ROR4__(v52, 6))
          + (v45 ^ v52 & (v45 ^ v49))
          + v129;
      v55 = v43 + v54;
      v56 = v54 + (__ROR4__(v53, 2) ^ __ROR4__(v53, 13) ^ __ROR4__(v53, 22)) + (v47 & v50 | v53 & (v47 | v50));
      v121 = _byteswap_ulong(v7[11]);
      v57 = v121
          + (__ROR4__(v55, 11) ^ __ROR4__(v55, 25) ^ __ROR4__(v55, 6))
          + (v49 ^ v55 & (v49 ^ v52))
          + v45
          - 2132889090;
      v58 = _byteswap_ulong(v7[12]);
      v123 = v58;
      v59 = v57 + v47;
      v60 = v57 + (__ROR4__(v56, 2) ^ __ROR4__(v56, 13) ^ __ROR4__(v56, 22)) + (v50 & v53 | v56 & (v50 | v53));
      v61 = v49
          + v58
          + (__ROR4__(v59, 11) ^ __ROR4__(v59, 25) ^ __ROR4__(v59, 6))
          - 1680079193
          + (v52 ^ v59 & (v52 ^ v55));
      v62 = v61 + v50;
      v63 = v61 + (__ROR4__(v60, 2) ^ __ROR4__(v60, 13) ^ __ROR4__(v60, 22)) + (v53 & v56 | v60 & (v53 | v56));
      v125 = _byteswap_ulong(v7[13]);
      v64 = v52
          + (v55 ^ v62 & (v55 ^ v59))
          - 1046744716
          + v125
          + (__ROR4__(v62, 6) ^ __ROR4__(v62, 11) ^ __ROR4__(v62, 25));
      v65 = v130;
      v66 = v64 + v53;
      v122 = v64 + v53;
      v67 = v64 + (__ROR4__(v63, 2) ^ __ROR4__(v63, 13) ^ __ROR4__(v63, 22)) + (v56 & v60 | v63 & (v56 | v60));
      v113 = &unk_140027D48;
      while ( 1 )
      {
        v124 += ((v58 >> 10) ^ __ROR4__(v58, 17) ^ __ROR4__(v58, 19))
              + v119
              + ((v126 >> 3) ^ __ROR4__(v126, 7) ^ __ROR4__(v126, 18));
        v68 = v124
            + v55
            + *(v113 - 2)
            + (v59 ^ v66 & (v62 ^ v59))
            + (__ROR4__(v66, 6) ^ __ROR4__(v66, 11) ^ __ROR4__(v66, 25));
        v69 = v68 + v56;
        v70 = v68 + (__ROR4__(v67, 2) ^ __ROR4__(v67, 13) ^ __ROR4__(v67, 22)) + (v63 & v60 | v67 & (v63 | v60));
        v126 += v127
              + ((v125 >> 10) ^ __ROR4__(v125, 17) ^ __ROR4__(v125, 19))
              + ((v118 >> 3) ^ __ROR4__(v118, 7) ^ __ROR4__(v118, 18));
        v71 = v126
            + v59
            + *(v113 - 1)
            + (v62 ^ v69 & (v122 ^ v62))
            + (__ROR4__(v69, 6) ^ __ROR4__(v69, 11) ^ __ROR4__(v69, 25));
        v72 = v71 + v60;
        v73 = v71 + (__ROR4__(v70, 2) ^ __ROR4__(v70, 13) ^ __ROR4__(v70, 22)) + (v67 & v63 | v70 & (v67 | v63));
        v118 += ((v124 >> 10) ^ __ROR4__(v124, 17) ^ __ROR4__(v124, 19))
              + v128
              + ((v115 >> 3) ^ __ROR4__(v115, 7) ^ __ROR4__(v115, 18));
        v74 = v62
            + *v113
            + (v122 ^ v72 & (v122 ^ v69))
            + (__ROR4__(v72, 6) ^ __ROR4__(v72, 11) ^ __ROR4__(v72, 25))
            + v118;
        v75 = v74 + v63;
        v76 = v74 + (__ROR4__(v73, 2) ^ __ROR4__(v73, 13) ^ __ROR4__(v73, 22)) + (v67 & v70 | v73 & (v67 | v70));
        v115 += ((v126 >> 10) ^ __ROR4__(v126, 17) ^ __ROR4__(v126, 19))
              + v129
              + ((v116 >> 3) ^ __ROR4__(v116, 7) ^ __ROR4__(v116, 18));
        v77 = v122
            + v113[1]
            + (v69 ^ v75 & (v72 ^ v69))
            + (__ROR4__(v75, 6) ^ __ROR4__(v75, 11) ^ __ROR4__(v75, 25))
            + v115;
        v78 = v77 + v67;
        v79 = v77 + (__ROR4__(v76, 2) ^ __ROR4__(v76, 13) ^ __ROR4__(v76, 22)) + (v73 & v70 | v76 & (v73 | v70));
        v116 += ((v114 >> 3) ^ __ROR4__(v114, 7) ^ __ROR4__(v114, 18))
              + v121
              + ((v118 >> 10) ^ __ROR4__(v118, 17) ^ __ROR4__(v118, 19));
        v80 = v69
            + v113[2]
            + (v72 ^ v78 & (v75 ^ v72))
            + (__ROR4__(v78, 6) ^ __ROR4__(v78, 11) ^ __ROR4__(v78, 25))
            + v116;
        v81 = v80 + v70;
        v82 = v80 + (__ROR4__(v79, 2) ^ __ROR4__(v79, 13) ^ __ROR4__(v79, 22)) + (v76 & v73 | v79 & (v76 | v73));
        v114 += ((v115 >> 10) ^ __ROR4__(v115, 17) ^ __ROR4__(v115, 19))
              + v123
              + ((v117 >> 3) ^ __ROR4__(v117, 7) ^ __ROR4__(v117, 18));
        v83 = v72
            + v113[3]
            + (v75 ^ v81 & (v78 ^ v75))
            + (__ROR4__(v81, 6) ^ __ROR4__(v81, 11) ^ __ROR4__(v81, 25))
            + v114;
        v84 = v83 + v73;
        v85 = v83 + (__ROR4__(v82, 2) ^ __ROR4__(v82, 13) ^ __ROR4__(v82, 22)) + (v79 & v76 | v82 & (v79 | v76));
        v117 += ((v116 >> 10) ^ __ROR4__(v116, 17) ^ __ROR4__(v116, 19))
              + v125
              + ((v120 >> 3) ^ __ROR4__(v120, 7) ^ __ROR4__(v120, 18));
        v86 = v75
            + v113[4]
            + (v78 ^ v84 & (v81 ^ v78))
            + (__ROR4__(v84, 6) ^ __ROR4__(v84, 11) ^ __ROR4__(v84, 25))
            + v117;
        v87 = v86 + v76;
        v88 = v86 + (__ROR4__(v85, 2) ^ __ROR4__(v85, 13) ^ __ROR4__(v85, 22)) + (v82 & v79 | v85 & (v82 | v79));
        v120 += ((v114 >> 10) ^ __ROR4__(v114, 17) ^ __ROR4__(v114, 19))
              + v124
              + ((v65 >> 3) ^ __ROR4__(v65, 7) ^ __ROR4__(v65, 18));
        v89 = v78
            + v113[5]
            + (v81 ^ v87 & (v84 ^ v81))
            + (__ROR4__(v87, 6) ^ __ROR4__(v87, 11) ^ __ROR4__(v87, 25))
            + v120;
        v90 = v89 + v79;
        v91 = v89 + (__ROR4__(v88, 2) ^ __ROR4__(v88, 13) ^ __ROR4__(v88, 22)) + (v85 & v82 | v88 & (v85 | v82));
        v65 += v126
             + ((v117 >> 10) ^ __ROR4__(v117, 17) ^ __ROR4__(v117, 19))
             + ((v119 >> 3) ^ __ROR4__(v119, 7) ^ __ROR4__(v119, 18));
        v92 = v65
            + v81
            + v113[6]
            + (v84 ^ v90 & (v87 ^ v84))
            + (__ROR4__(v90, 6) ^ __ROR4__(v90, 11) ^ __ROR4__(v90, 25));
        v93 = v92 + v82;
        v94 = v92 + (__ROR4__(v91, 2) ^ __ROR4__(v91, 13) ^ __ROR4__(v91, 22)) + (v88 & v85 | v91 & (v88 | v85));
        v119 += ((v127 >> 3) ^ __ROR4__(v127, 7) ^ __ROR4__(v127, 18))
              + v118
              + ((v120 >> 10) ^ __ROR4__(v120, 17) ^ __ROR4__(v120, 19));
        v95 = v84
            + v113[7]
            + (v87 ^ v93 & (v90 ^ v87))
            + (__ROR4__(v93, 6) ^ __ROR4__(v93, 11) ^ __ROR4__(v93, 25))
            + v119;
        v96 = v95 + v85;
        v97 = v95 + (__ROR4__(v94, 2) ^ __ROR4__(v94, 13) ^ __ROR4__(v94, 22)) + (v88 & v91 | v94 & (v88 | v91));
        v127 += v115
              + ((v65 >> 10) ^ __ROR4__(v65, 17) ^ __ROR4__(v65, 19))
              + ((v128 >> 3) ^ __ROR4__(v128, 7) ^ __ROR4__(v128, 18));
        v98 = v127
            + v87
            + v113[8]
            + (v90 ^ v96 & (v90 ^ v93))
            + (__ROR4__(v96, 6) ^ __ROR4__(v96, 11) ^ __ROR4__(v96, 25));
        v99 = v98 + v88;
        v100 = v98 + (__ROR4__(v97, 2) ^ __ROR4__(v97, 13) ^ __ROR4__(v97, 22)) + (v94 & v91 | v97 & (v94 | v91));
        v128 += v116
              + ((v129 >> 3) ^ __ROR4__(v129, 7) ^ __ROR4__(v129, 18))
              + ((v119 >> 10) ^ __ROR4__(v119, 17) ^ __ROR4__(v119, 19));
        v101 = v128
             + v90
             + v113[9]
             + (v93 ^ v99 & (v93 ^ v96))
             + (__ROR4__(v99, 6) ^ __ROR4__(v99, 11) ^ __ROR4__(v99, 25));
        v102 = v91 + v101;
        v103 = v101 + (__ROR4__(v100, 2) ^ __ROR4__(v100, 13) ^ __ROR4__(v100, 22)) + (v97 & v94 | v100 & (v97 | v94));
        v129 += v114
              + ((v127 >> 10) ^ __ROR4__(v127, 17) ^ __ROR4__(v127, 19))
              + ((v121 >> 3) ^ __ROR4__(v121, 7) ^ __ROR4__(v121, 18));
        v104 = v129
             + v113[10]
             + (v96 ^ v102 & (v99 ^ v96))
             + (__ROR4__(v102, 6) ^ __ROR4__(v102, 11) ^ __ROR4__(v102, 25))
             + v93;
        v55 = v94 + v104;
        v56 = v104 + (__ROR4__(v103, 2) ^ __ROR4__(v103, 13) ^ __ROR4__(v103, 22)) + (v100 & v97 | v103 & (v100 | v97));
        v121 += v117
              + ((v128 >> 10) ^ __ROR4__(v128, 17) ^ __ROR4__(v128, 19))
              + ((v123 >> 3) ^ __ROR4__(v123, 7) ^ __ROR4__(v123, 18));
        v105 = v121
             + v96
             + v113[11]
             + (v99 ^ v55 & (v102 ^ v99))
             + (__ROR4__(v55, 6) ^ __ROR4__(v55, 11) ^ __ROR4__(v55, 25));
        v59 = v97 + v105;
        v60 = v105 + (__ROR4__(v56, 2) ^ __ROR4__(v56, 13) ^ __ROR4__(v56, 22)) + (v103 & v100 | v56 & (v103 | v100));
        v123 += ((v125 >> 3) ^ __ROR4__(v125, 7) ^ __ROR4__(v125, 18))
              + v120
              + ((v129 >> 10) ^ __ROR4__(v129, 17) ^ __ROR4__(v129, 19));
        v106 = v123
             + v99
             + v113[12]
             + (v102 ^ v59 & (v55 ^ v102))
             + (__ROR4__(v59, 6) ^ __ROR4__(v59, 11) ^ __ROR4__(v59, 25));
        v62 = v100 + v106;
        v63 = v106 + (__ROR4__(v60, 2) ^ __ROR4__(v60, 13) ^ __ROR4__(v60, 22)) + (v56 & v103 | v60 & (v56 | v103));
        v125 += ((v124 >> 3) ^ __ROR4__(v124, 7) ^ __ROR4__(v124, 18))
              + v65
              + ((v121 >> 10) ^ __ROR4__(v121, 17) ^ __ROR4__(v121, 19));
        v107 = v102 + v113[13] + (v55 ^ v62 & (v59 ^ v55)) + (__ROR4__(v62, 6) ^ __ROR4__(v62, 11) ^ __ROR4__(v62, 25));
        v113 += 16;
        v108 = v125 + v107;
        v109 = v103 + v108;
        v122 = v103 + v108;
        v67 = v108 + (__ROR4__(v63, 2) ^ __ROR4__(v63, 13) ^ __ROR4__(v63, 22)) + (v60 & v56 | v63 & (v60 | v56));
        v58 = v123;
        if ( (__int64)v113 >= (__int64)&word_140027E08 )
          break;
        v66 = v109;
      }
      v5 = (_DWORD *)a1;
      v7 = (unsigned int *)(v131 + 64);
      v110 = v132-- == 1;
      v111.m128i_i64[0] = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v67), _mm_cvtsi32_si128(v63)).m128i_u64[0];
      v111.m128i_i64[1] = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v60), _mm_cvtsi32_si128(v56)).m128i_u64[0];
      v6 = _mm_add_epi32(v111, v6);
      *(__m128i *)a1 = v6;
      v131 += 64;
      v111.m128i_i64[0] = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v109), _mm_cvtsi32_si128(v62)).m128i_u64[0];
      v111.m128i_i64[1] = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v59), _mm_cvtsi32_si128(v55)).m128i_u64[0];
      v8 = _mm_add_epi32(v111, v8);
      *(__m128i *)(a1 + 16) = v8;
    }
    while ( !v110 );
    a3 = v134;
    v4 = a4;
  }
  *v4 = a3;
  return 0;
}


// ==================== 0x14001cbc8: SymCryptSha256Init ====================
void __fastcall SymCryptSha256Init(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  *(_OWORD *)(a1 + 96) = xmmword_140027CD0;
  *(_OWORD *)(a1 + 112) = xmmword_140027CE0;
}


// ==================== 0x14001cbf0: SymCryptSha256Result ====================
__int64 __fastcall SymCryptSha256Result(unsigned int *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rcx
  __int64 i; // r8
  __int64 v8; // rax
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v10 = 0;
  v3 = *a1;
  *((_BYTE *)a1 + v3 + 32) = 0x80;
  v5 = (unsigned int)(v3 + 1);
  if ( (unsigned int)v5 > 0x38 )
  {
    SymCryptWipeAsm((__int64)a1 + v5 + 32, (unsigned int)(64 - v5));
    SymCryptSha256AppendBlocks_ul1((__int64)(a1 + 24), (__int64)(a1 + 8), 0x40u, &v10);
    v5 = 0;
  }
  SymCryptWipeAsm((__int64)a1 + v5 + 32, (unsigned int)(64 - v5));
  *((_QWORD *)a1 + 11) = _byteswap_uint64(8LL * *((_QWORD *)a1 + 2));
  SymCryptSha256AppendBlocks_ul1((__int64)(a1 + 24), (__int64)(a1 + 8), 0x40u, &v10);
  v6 = (__int64 *)(a1 + 24);
  for ( i = 4; i != 0; --i )
  {
    v8 = *v6++;
    *a2++ = _byteswap_uint64(__ROL8__(v8, 32));
  }
  result = SymCryptWipeAsm((__int64)a1, 0x80u);
  *((_OWORD *)a1 + 6) = xmmword_140027CD0;
  *((_OWORD *)a1 + 7) = xmmword_140027CE0;
  return result;
}


// ==================== 0x14001ce20: ?Clear@TPMW8_NV_ReadPublic@tpm12class@@MEAAJE@Z ====================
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


// ==================== 0x14001cea0: ?Deserialize@TPMW8_NV_ReadPublic@tpm12class@@MEAAJXZ ====================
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


// ==================== 0x14001cfe0: ?Serialize@TPMW8_NV_ReadPublic@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_NV_ReadPublic::Serialize(tpm12class::TPMW8_NV_ReadPublic *this)
{
  int result; // eax

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
    return tpm12class::TpmDataObject::AddData(this, *((_DWORD *)this + 49));
  return result;
}


// ==================== 0x14001d010: ?Validate@TPMW8_NV_ReadPublic@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_ReadPublic::Validate(tpm12class::TPMW8_NV_ReadPublic *this, char a2)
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


// ==================== 0x14001d210: ?Clear@TPMW8_NV_Read@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_Read::Clear(tpm12class::TPMW8_NV_Read *this, char a2)
{
  unsigned int v3; // edi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  tpm12class::TPMW8_SESSION *v5; // rax
  struct tpm12class::TPMW8_SESSION *v6; // rax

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
    v6 = tpm12class::TPMW8_SESSION::TPMW8_SESSION(v5, nullptr);
    *((_QWORD *)this + 21) = v6;
    if ( v6 != nullptr )
    {
      *((_DWORD *)this + 40) = 334;
      *((_DWORD *)this + 48) = 1073741831;
      *((_DWORD *)this + 68) = 1073741831;
      *((_DWORD *)this + 88) = 0;
    }
    else
    {
      return (unsigned int)-2147024888;
    }
  }
  return v3;
}


// ==================== 0x14001d2d0: ?Deserialize@TPMW8_NV_Read@tpm12class@@MEAAJXZ ====================
__int64 __fastcall tpm12class::TPMW8_NV_Read::Deserialize(tpm12class::TPMW8_NV_Read *this)
{
  __int64 result; // rax

  result = tpm12class::TPMW8_COMMAND::Deserialize(this);
  if ( (int)result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::GetParameterSize(this);
    if ( (int)result >= 0 )
      return tpm12class::TpmDataObject::Set((tpm12class::TPMW8_NV_Read *)((char *)this + 360), this);
  }
  return result;
}


// ==================== 0x14001d310: ?Serialize@TPMW8_NV_Read@tpm12class@@MEAAJXZ ====================
int __fastcall tpm12class::TPMW8_NV_Read::Serialize(tpm12class::TPMW8_NV_Read *this)
{
  int result; // eax

  result = tpm12class::TPMW8_COMMAND::Serialize(this);
  if ( result >= 0 )
  {
    result = tpm12class::TPMW8_COMMAND::AddHandle(
               this,
               *((_DWORD *)this + 48),
               (tpm12class::TPMW8_NV_Read *)((char *)this + 200));
    if ( result >= 0 )
    {
      result = tpm12class::TPMW8_COMMAND::AddHandle(
                 this,
                 *((_DWORD *)this + 68),
                 (tpm12class::TPMW8_NV_Read *)((char *)this + 280));
      if ( result >= 0 )
      {
        result = tpm12class::TPMW8_COMMAND::AddSessions(this);
        if ( result >= 0 )
        {
          result = tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 176));
          if ( result >= 0 )
            return tpm12class::TpmDataObject::AddData(this, *((_WORD *)this + 177));
        }
      }
    }
  }
  return result;
}


// ==================== 0x14001d390: ?Validate@TPMW8_NV_Read@tpm12class@@MEAAJE@Z ====================
__int64 __fastcall tpm12class::TPMW8_NV_Read::Validate(tpm12class::TPMW8_NV_Read *this, char a2)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax

  v4 = tpm12class::TPMW8_COMMAND::Validate(this, a2);
  if ( v4 >= 0 )
  {
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)this + 40) != 334 )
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


// ==================== 0x14001d540: _alloca_probe ====================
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


// ==================== 0x14001d594: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x14001d66e: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x14001d6d3: `CVmSecurityProcess::GetScratchBuffer'::`1'::catch$0 ====================
__int64 `CVmSecurityProcess::GetScratchBuffer'::`1'::catch$0()
{
  return 0;
}


// ==================== 0x14001d6f7: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x14001d760: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x14001d7d3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x14001d82b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x14001d894: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x14001d907: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x14001d97a: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x14001d99e: `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<unsigned char>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<unsigned char>'::`1'::catch$0(
        std::allocator<unsigned char> *a1,
        __int64 a2)
{
  std::allocator<unsigned char>::deallocate(a1, *(unsigned __int8 *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x14001d9c8: `CVmSecurityProcess::CopyPolicySetToStream'::`1'::catch$0 ====================
__int64 __fastcall `CVmSecurityProcess::CopyPolicySetToStream'::`1'::catch$0(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtExceptionMsg(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (unsigned __int16 *)0x8A7,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "Stream resize failed",
                           v3);
  return 0;
}


// ==================== 0x14001da0b: `CVmSecurityProcess::CreateEkPub'::`1'::dtor$0 ====================
void __fastcall `CVmSecurityProcess::CreateEkPub'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  tpm12class::TPMW82B_BUFFER::~TPMW82B_BUFFER((tpm12class::TPMW82B_BUFFER *)(a2 + 688));
}


// ==================== 0x14001da1d: `CVmSecurityProcess::CreateEkPub'::`1'::dtor$1 ====================
void __fastcall `CVmSecurityProcess::CreateEkPub'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_CreatePrimary::~TPMW8_CreatePrimary((tpm12class::TPMW8_CreatePrimary *)(a2 + 64));
}


// ==================== 0x14001da2f: `CVmSecurityProcess::CreateEkPub'::`1'::dtor$2 ====================
void __fastcall `CVmSecurityProcess::CreateEkPub'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  tpm12class::TPMW8_FlushContext::~TPMW8_FlushContext((tpm12class::TPMW8_FlushContext *)(a2 + 768));
}


// ==================== 0x14001da41: `Utilities::UnwrapVsmBoundSecret'::`1'::catch$2 ====================
__int64 __fastcall `Utilities::UnwrapVsmBoundSecret'::`1'::catch$2(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = -2147024882;
  return 0;
}


// ==================== 0x14001da6c: `CVmSecurityProcess::CreateEkPub'::`1'::catch$6 ====================
__int64 __fastcall `CVmSecurityProcess::CreateEkPub'::`1'::catch$6(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = -2147418113;
  return 0;
}


// ==================== 0x14001da97: `CVmSecurityProcess::GetTpmBindingInfoHash'::`1'::dtor$0 ====================
void __fastcall `CVmSecurityProcess::GetTpmBindingInfoHash'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 64));
}


// ==================== 0x14001daa9: `CVmSecurityProcess::GetTpmBindingInfoHash'::`1'::catch$1 ====================
__int64 __fastcall `CVmSecurityProcess::GetTpmBindingInfoHash'::`1'::catch$1(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtExceptionMsg(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (unsigned __int16 *)0x967,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "BindingInfo resize failed",
                           v3);
  return 0;
}


// ==================== 0x14001daec: `CVmSecurityProcess::LoadPolicySetFromStream'::`1'::catch$0 ====================
__int64 __fastcall `CVmSecurityProcess::LoadPolicySetFromStream'::`1'::catch$0(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtExceptionMsg(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (unsigned __int16 *)0x875,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "PolicySet resize failed",
                           v3);
  return 0;
}


// ==================== 0x14001db2f: `CVmSecurityProcess::ResizePolicySet'::`1'::catch$0 ====================
__int64 __fastcall `CVmSecurityProcess::ResizePolicySet'::`1'::catch$0(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtExceptionMsg(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (unsigned __int16 *)0x7D2,
                           (unsigned int)"onecore\\vm\\dv\\tpm\\vsm\\exe\\vmsp.cpp",
                           "PolicySet resize failed.",
                           v3);
  return 0;
}


// ==================== 0x14001db72: `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$0 ====================
__int64 __fastcall `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_96ebe4255802e19874488b3698cc633a> >::~lambda_call<<lambda_96ebe4255802e19874488b3698cc633a> >(a2 + 96);
}


// ==================== 0x14001db84: `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$1 ====================
void __fastcall `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 120));
}


// ==================== 0x14001db96: `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$2 ====================
void __fastcall `CVmSecurityProcess::ValidateSecurityPolicySet'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 152));
}


// ==================== 0x14001dba8: RpcVTpmInitialize$dtor$0 ====================
void __fastcall RpcVTpmInitialize$dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 80));
}


// ==================== 0x14001dbba: RpcVTpmInitialize$dtor$1 ====================
void __fastcall RpcVTpmInitialize$dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x14001dbcc: RpcVTpmInitialize$catch$6 ====================
__int64 __fastcall RpcVTpmInitialize$catch$6(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 52) = -2147024882;
  return 0;
}


// ==================== 0x14001dbf7: `Utilities::ObtainEncryptionRootKeys'::`1'::dtor$0 ====================
void __fastcall `Utilities::ObtainEncryptionRootKeys'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 64));
}


// ==================== 0x14001dc09: `Utilities::ObtainEncryptionRootKeys'::`1'::dtor$1 ====================
void __fastcall `Utilities::ObtainEncryptionRootKeys'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 56));
}


// ==================== 0x14001dc1b: `Utilities::UnwrapEncryptedPayload'::`1'::dtor$0 ====================
void __fastcall `Utilities::UnwrapEncryptedPayload'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 248));
}


// ==================== 0x14001dc2d: `Utilities::UnwrapEncryptedPayload'::`1'::catch$7 ====================
__int64 `Utilities::UnwrapEncryptedPayload'::`1'::catch$7()
{
  return 0;
}


// ==================== 0x14001dc51: `Utilities::UnwrapVsmBoundSecret'::`1'::dtor$0 ====================
void __fastcall `Utilities::UnwrapVsmBoundSecret'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 88));
}


// ==================== 0x14001dc63: `Utilities::UnwrapVsmBoundSecret'::`1'::dtor$1 ====================
void __fastcall `Utilities::UnwrapVsmBoundSecret'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 96));
}


// ==================== 0x14001dcb0: `dynamic atexit destructor for 'g_VmspProc'' ====================
void `dynamic atexit destructor for 'g_VmspProc''()
{
  CVmSecurityProcess::~CVmSecurityProcess((CVmSecurityProcess *)&g_VmspProc);
}


// ==================== 0x14001dcd0: `dynamic atexit destructor for 'g_Logger'' ====================
void `dynamic atexit destructor for 'g_Logger''()
{
  ;
}

