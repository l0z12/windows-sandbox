// Binary: WindowsSandbox.exe
// Group:  WindowsSandbox.c
// Functions: 103

// ==================== 0x140002810: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140002834: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140002844: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140002860: initialize_msvcrt_compatibility ====================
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

// ==================== 0x140002890: pre_c_initialization ====================
__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_gui_app);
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
  JUMPOUT(0x140002930LL);
}

// ==================== 0x140002940: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x140002960: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140002b00: wWinMainCRTStartup ====================
__int64 wWinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x140002d64: _onexit ====================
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

// ==================== 0x140002f28: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x140002f40: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140002f70: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140003408: capture_previous_context ====================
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

// ==================== 0x1400036a6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x1400036b2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1400036be: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x1400036ca: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x1400036e2: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x1400036ee: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1400036fa: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x14000372a: __stdio_common_vswprintf_s ====================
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

// ==================== 0x14000374e: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x140003766: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x14000378a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1400037a2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x1400037b0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x1400037c8: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x1400037d4: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140003804: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x14000381c: memcpy_s ====================
// attributes: thunk
static errno_t __cdecl memcpy_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  return __imp_memcpy_s(Destination, DestinationSize, Source, SourceSize);
}

// ==================== 0x140003840: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x14000384c: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x140003864: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140003870: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x14000387c: _vsnwprintf ====================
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

// ==================== 0x1400038e4: swprintf_s ====================
int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x140004034: __std_system_error_allocate_message ====================
__int64 __fastcall _std_system_error_allocate_message(DWORD dwMessageId, LPSTR lpBuffer)
{
  DWORD v4; // r9d
  DWORD v5; // eax
  __int64 v6; // rdx
  unsigned __int8 *v7; // r8
  DWORD LCData; // [rsp+60h] [rbp+18h] BYREF

  LCData = 0;
  if ( GetLocaleInfoEx(L"!x-sys-default-locale", 0x20000001u, (LPWSTR)&LCData, 2) != 0 )
  {
    v4 = LCData;
  }
  else
  {
    v4 = 0;
    LCData = 0;
  }
  v5 = FormatMessageA(0x1300u, nullptr, dwMessageId, v4, lpBuffer, 0, nullptr);
  v6 = v5;
  if ( v5 != 0 )
  {
    v7 = (unsigned __int8 *)(v5 + *(_QWORD *)lpBuffer - 1LL);
    do
    {
      if ( byte_14003F1E0[*v7] == 0 )
        break;
      --v7;
      --v6;
    }
    while ( v6 != 0 );
  }
  return v6;
}

// ==================== 0x1400040d8: __std_system_error_deallocate_message ====================
// attributes: thunk
HLOCAL __stdcall _std_system_error_deallocate_message(HLOCAL hMem)
{
  return LocalFree(hMem);
}

// ==================== 0x1400040e8: _Stl_GetTempPath2W ====================
__int64 __fastcall Stl_GetTempPath2W(unsigned int a1, __int64 a2)
{
  HMODULE ModuleHandleW; // rax
  __int64 (__fastcall *ProcAddress)(_QWORD, __int64); // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  ProcAddress = (__int64 (__fastcall *)(_QWORD, __int64))GetProcAddress(ModuleHandleW, "GetTempPath2W");
  if ( ProcAddress == nullptr )
    ProcAddress = (__int64 (__fastcall *)(_QWORD, __int64))GetTempPathW;
  return ProcAddress(a1, a2);
}

// ==================== 0x14000413c: __std_fs_code_page ====================
__int64 _std_fs_code_page()
{
  int v0; // eax
  unsigned int v1; // ecx

  v0 = _o____lc_codepage_func();
  v1 = 0;
  if ( v0 == 65001 )
    return 65001;
  return v1;
}

// ==================== 0x140004160: __std_fs_convert_wide_to_narrow_replace_chars ====================
__int64 __fastcall _std_fs_convert_wide_to_narrow_replace_chars(
        UINT CodePage,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte)
{
  DWORD LastError; // eax
  __int64 v11; // [rsp+40h] [rbp-18h]

  LODWORD(v11) = WideCharToMultiByte(
                   CodePage,
                   0x400u,
                   lpWideCharStr,
                   cchWideChar,
                   lpMultiByteStr,
                   cbMultiByte,
                   nullptr,
                   nullptr);
  if ( (_DWORD)v11 != 0 )
    LastError = 0;
  else
    LastError = GetLastError();
  HIDWORD(v11) = LastError;
  if ( LastError == 1004 )
  {
    LODWORD(v11) = WideCharToMultiByte(
                     CodePage,
                     0,
                     lpWideCharStr,
                     cchWideChar,
                     lpMultiByteStr,
                     cbMultiByte,
                     nullptr,
                     nullptr);
    if ( (_DWORD)v11 != 0 )
      HIDWORD(v11) = 0;
    else
      HIDWORD(v11) = GetLastError();
  }
  return v11;
}

// ==================== 0x140004238: __std_fs_get_current_path ====================
__int64 __fastcall _std_fs_get_current_path(DWORD a1, WCHAR *a2)
{
  DWORD CurrentDirectoryW; // eax
  __int64 v5; // [rsp+40h] [rbp+18h]

  CurrentDirectoryW = GetCurrentDirectoryW(a1, a2);
  if ( CurrentDirectoryW != 0 && CurrentDirectoryW <= a1 )
    return CurrentDirectoryW;
  LODWORD(v5) = CurrentDirectoryW;
  HIDWORD(v5) = GetLastError();
  return v5;
}

// ==================== 0x140004278: __std_fs_get_temp_path ====================
HANDLE __fastcall _std_fs_get_temp_path(LPCWSTR lpFileName)
{
  int TempPath2W; // ebx
  DWORD FileAttributesW; // eax
  int v4; // edi
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TempPath2W = Stl_GetTempPath2W(0x105u, (__int64)lpFileName);
  if ( TempPath2W != 0 )
  {
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
      goto LABEL_11;
    if ( (FileAttributesW & 0x400) == 0 )
      goto LABEL_10;
    hObject = nullptr;
    v4 = _std_fs_open_handle(&hObject, lpFileName, 128, 0x2000000);
    if ( hObject != (HANDLE)-1LL && !CloseHandle(hObject) )
      abort();
    if ( v4 != 0 )
LABEL_11:
      HIDWORD(hObject) = -1;
    else
LABEL_10:
      HIDWORD(hObject) = 0;
    LODWORD(hObject) = TempPath2W;
  }
  else
  {
    LODWORD(hObject) = 0;
    HIDWORD(hObject) = GetLastError();
  }
  return hObject;
}

// ==================== 0x140004328: __std_fs_open_handle ====================
__int64 __fastcall _std_fs_open_handle(_QWORD *a1, const WCHAR *a2, DWORD a3, DWORD dwFlagsAndAttributes)
{
  unsigned int v4; // edi
  HANDLE FileW; // rax

  v4 = 0;
  FileW = CreateFileW(a2, a3, 7u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
  *a1 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  return v4;
}

// ==================== 0x140004388: __std_fs_set_current_path ====================
DWORD __fastcall _std_fs_set_current_path(const WCHAR *a1)
{
  if ( SetCurrentDirectoryW(a1) )
    return 0;
  else
    return GetLastError();
}

// ==================== 0x1400043b0: __std_count_trivial_2 ====================
unsigned __int64 __fastcall _std_count_trivial_2(__m256i *a1, __m256i *a2, __int16 a3)
{
  signed __int64 v3; // r10
  unsigned int v4; // ebx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int128 v8; // xmm2
  __m256i v9; // ymm2
  __m256i *v10; // r8
  __m256i v11; // ymm1
  unsigned __int64 v12; // r10
  __m128i v13; // xmm1
  __m256i *v14; // r8
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  unsigned __int64 i; // r9
  unsigned __int64 v18; // rdx

  v3 = (char *)a2 - (char *)a1;
  v4 = a3;
  v6 = 0;
  v7 = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( v7 != 0 && (_isa_enabled & 0x20) != 0 )
  {
    v8 = (unsigned __int128)_mm_shuffle_epi32(
                              _mm_unpacklo_epi16((__m128i)(unsigned int)a3, (__m128i)(unsigned int)a3),
                              0);
    v9 = (__m256i)_mm256_insertf128_ps((__m256)v8, (__m128)v8, 1);
    v10 = (__m256i *)((char *)a1 + v7);
    do
    {
      v11 = _mm256_cmpeq_epi16(v9, *a1++);
      v6 += __popcnt(_mm256_movemask_epi8(v11));
    }
    while ( a1 != v10 );
    v3 &= 0x1Fu;
  }
  v12 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v12 != 0 && (_isa_enabled & 4) != 0 )
  {
    v13 = _mm_cvtsi32_si128(v4);
    v14 = (__m256i *)((char *)a1 + v12);
    v15 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v13, v13), 0);
    do
    {
      v16 = *(__m128i *)a1->m256i_i8;
      a1 = (__m256i *)((char *)a1 + 16);
      v6 += __popcnt(_mm_movemask_epi8(_mm_cmpeq_epi16(v16, v15)));
    }
    while ( a1 != v14 );
  }
  for ( i = v6 >> 1; a1 != a2; i = v18 )
  {
    v18 = i + 1;
    if ( a1->m256i_i16[0] != (_WORD)v4 )
      v18 = i;
    a1 = (__m256i *)((char *)a1 + 2);
  }
  return i;
}

// ==================== 0x140004540: NdrServerCallAll_0 ====================
// attributes: thunk
void __stdcall NdrServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCallAll(pRpcMsg);
}

// ==================== 0x140004550: NdrServerCall2_0 ====================
// attributes: thunk
void __stdcall NdrServerCall2_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCall2(pRpcMsg);
}

// ==================== 0x1400079c8: StringCchCatW(wchar_t *,unsigned __int64,wchar_t const *) ====================
__int64 __fastcall StringCchCatW(wchar_t *a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // r9
  wchar_t *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  wchar_t v12; // r8
  wchar_t *v13; // rax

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
      v11 = (char *)((char *)a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(wchar_t *)((char *)v8 + (_QWORD)v11);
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

// ==================== 0x140007a70: StringCchPrintfW(wchar_t *,unsigned __int64,wchar_t const *,...) ====================
__int64 StringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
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

// ==================== 0x14000815c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  unsigned int v6; // r8d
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

// ==================== 0x14000830c: memcpy_s_0 ====================
static errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v8; // rax
  errno_t v9; // ebx

  if ( SourceSize == 0 )
    return 0;
  if ( Destination != nullptr )
  {
    if ( Source != nullptr && DestinationSize >= SourceSize )
    {
      memcpy_0(Destination, Source, SourceSize);
      return 0;
    }
    memset_0(Destination, 0, DestinationSize);
    if ( Source != nullptr )
    {
      if ( DestinationSize < SourceSize )
      {
        v8 = (errno_t *)_o__errno();
        v9 = 34;
        goto LABEL_5;
      }
      return 22;
    }
  }
  v8 = (errno_t *)_o__errno();
  v9 = 22;
LABEL_5:
  *v8 = v9;
  invalid_parameter_noinfo();
  return v9;
}

// ==================== 0x14000b7f4: ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( v1 != nullptr && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}

// ==================== 0x14000b8c0: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseActivity_Server_Sandbox__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        Sandbox::Server **a1,
        void *a2)
{
  Sandbox::Server *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    Sandbox::Server::CloseActivity(v2, a2);
}

// ==================== 0x14000b8e0: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseContainer@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseContainer_Server_Sandbox__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        Sandbox::Server **a1,
        void *a2)
{
  Sandbox::Server *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    Sandbox::Server::CloseContainer(v2, a2);
}

// ==================== 0x14000b900: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseProcess@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseProcess_Server_Sandbox__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        Sandbox::Server **a1,
        void *a2)
{
  Sandbox::Server *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    Sandbox::Server::CloseProcess(v2, a2);
}

// ==================== 0x14000d7d0: wil_StagingConfig_LogFeatureProcessUsage ====================
void wil_StagingConfig_LogFeatureProcessUsage()
{
  ;
}

// ==================== 0x14000eca8: LoadConfigurationFile(Sandbox::Common::InteractiveDialog &,Sandbox::Server::Config::Recipe &) ====================
__int64 __fastcall LoadConfigurationFile(Sandbox::Common::InteractiveDialog *this, Sandbox::Server::Config::Recipe *a2)
{
  const WCHAR *CommandLineW; // rax
  LPWSTR *v5; // rax
  LPWSTR *v6; // rdi
  signed int LastError; // eax
  signed int ConfigFile; // edi
  const wchar_t **v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rdx
  const wchar_t **v13; // rax
  _QWORD *v14; // rdx
  const wchar_t *v15; // rdx
  unsigned __int64 v16; // r8
  const wchar_t **v17; // rax
  _QWORD *v18; // rdx
  const WCHAR *ExtensionW; // rax
  const wchar_t *v20; // rdx
  unsigned __int64 v21; // r8
  const wchar_t **v22; // rax
  _QWORD *v23; // rdx
  const wchar_t **v24; // rax
  _QWORD *v25; // rdx
  const wchar_t **v26; // rax
  _QWORD *v27; // rdx
  unsigned int v28; // r12d
  const wchar_t **v29; // rax
  _QWORD *v30; // rdx
  void *v31; // rcx
  void *v32; // r15
  const wchar_t *v33; // rdx
  unsigned __int64 v34; // r8
  bool v35; // di
  _QWORD *v36; // rdx
  __int64 v37; // rdx
  void *v38; // rcx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> *v39; // r8
  unsigned int *i; // rsi
  __int64 v41; // rcx
  int ResourceString; // eax
  HLOCAL v43; // rdi
  unsigned __int64 v44; // r8
  HLOCAL v45; // rcx
  void *v46; // rcx
  const wchar_t **v47; // rax
  _QWORD *v48; // rdx
  int v49; // [rsp+20h] [rbp-69h] BYREF
  __int64 v50; // [rsp+28h] [rbp-61h] BYREF
  int pNumArgs; // [rsp+30h] [rbp-59h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-51h] BYREF
  _WORD v53[8]; // [rsp+48h] [rbp-41h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-31h] BYREF
  HLOCAL v55; // [rsp+60h] [rbp-29h] BYREF
  void *v56[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v57; // [rsp+78h] [rbp-11h]
  __int64 v58; // [rsp+80h] [rbp-9h] BYREF
  __int128 v59; // [rsp+88h] [rbp-1h] BYREF
  __m128i v60; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  pNumArgs = 0;
  CommandLineW = GetCommandLineW();
  v5 = CommandLineToArgvW(CommandLineW, &pNumArgs);
  v6 = v5;
  if ( v5 == nullptr )
  {
    LastError = GetLastError();
    ConfigFile = LastError;
    if ( LastError > 0 )
      ConfigFile = (unsigned __int16)LastError | 0x80070000;
    v9 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                             (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                             (const wchar_t *)0x7E1);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v9, ConfigFile);
    v10 = (_QWORD *)(v50 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
    if ( ConfigFile >= 0 )
      return (unsigned int)ConfigFile;
    v11 = 113;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)ConfigFile,
      v49);
    return (unsigned int)ConfigFile;
  }
  if ( pNumArgs >= 2 )
  {
    if ( lstrcmpiW(v5[1], L"--wsb") != 0 )
    {
      ExtensionW = PathFindExtensionW(v6[1]);
      if ( lstrcmpiW(ExtensionW, L".wsb") != 0 )
      {
        v24 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                                  (const wchar_t *)0x7E1);
        ConfigFile = -2147009784;
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v24, -2147009784);
        v25 = (_QWORD *)(v50 - 24);
        if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 8LL))(*v25);
        v11 = 157;
        goto LABEL_8;
      }
      v20 = v6[1];
      v59 = 0;
      v60 = 0;
      v21 = -1;
      do
        ++v21;
      while ( v20[v21] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59,
        v20,
        v21);
      ConfigFile = Sandbox::Server::Config::Recipe::LoadConfigFile(
                     a2,
                     (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59);
      if ( ConfigFile < 0 )
      {
        v22 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                                  (const wchar_t *)0x7E0);
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v22, ConfigFile);
        v23 = (_QWORD *)(v50 - 24);
        if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 8LL))(*v23);
        v11 = 148;
        goto LABEL_8;
      }
    }
    else
    {
      if ( pNumArgs != 3 )
      {
        v13 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                                  (const wchar_t *)0x7E1);
        ConfigFile = -2147024809;
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v13, -2147024809);
        v14 = (_QWORD *)(v50 - 24);
        if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
        v11 = 127;
        goto LABEL_8;
      }
      v15 = v6[2];
      v59 = 0;
      v60 = 0;
      v16 = -1;
      do
        ++v16;
      while ( v15[v16] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59,
        v15,
        v16);
      ConfigFile = Sandbox::Server::Config::Recipe::LoadConfigString(
                     a2,
                     (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v59);
      if ( ConfigFile < 0 )
      {
        v17 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                                  (const wchar_t *)0x7E0);
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v17, ConfigFile);
        v18 = (_QWORD *)(v50 - 24);
        if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
        v11 = 136;
        goto LABEL_8;
      }
    }
  }
  ConfigFile = Sandbox::Server::Config::Recipe::ValidateConfiguration(a2);
  if ( ConfigFile < 0 )
  {
    v26 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                              (const wchar_t *)0x7E0);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v26, ConfigFile);
    v27 = (_QWORD *)(v50 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v27 + 8LL))(*v27);
    v11 = 167;
    goto LABEL_8;
  }
  *(__m128i *)v56 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v57 = -1;
  v28 = Sandbox::Server::Config::Recipe::ValidatePolicy(
          a2,
          (struct utl::vector<Sandbox::Common::SandboxPolicy, class utl::allocator<Sandbox::Common::SandboxPolicy>> *)v56);
  if ( (v28 & 0x80000000) != 0 )
  {
    v29 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                              (const wchar_t *)0x7E1);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v29, v28);
    v30 = (_QWORD *)(v50 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v30 + 8LL))(*v30);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)v28,
      v49);
    v31 = v56[0];
    if ( v56[0] == (void *)-1LL )
      return v28;
    goto LABEL_101;
  }
  v32 = v56[0];
  if ( ((char *)v56[1] - (char *)v56[0]) >> 2 == 0 )
    goto LABEL_105;
  Block[0] = v53;
  Block[1] = v53;
  v53[0] = 0;
  v33 = *(const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                             (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v58,
                             (const wchar_t *)0x7E8);
  if ( v33 != nullptr )
  {
    v34 = -1;
    do
      ++v34;
    while ( v33[v34] != 0 );
  }
  else
  {
    v34 = 0;
  }
  v35 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          v33,
          v34);
  v36 = (_QWORD *)(v58 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v58 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v36 + 8LL))(*v36);
  if ( !v35 )
  {
    v37 = 184;
    goto LABEL_51;
  }
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
          (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
          L"\n",
          1u) )
  {
    v37 = 185;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)0x8007000ELL,
      v49);
    if ( Block[0] != v53 )
      operator delete(Block[0]);
    v38 = v56[0];
    if ( v56[0] != (void *)-1LL )
LABEL_80:
      operator delete(v38);
    return 2147942414LL;
  }
  v32 = v56[0];
  for ( i = (unsigned int *)v56[0]; ; ++i )
  {
    if ( i == v56[1] )
    {
      LOBYTE(v49) = 0;
      ConfigFile = Sandbox::Common::InteractiveDialog::PromptYesNo(this, (const wchar_t *)Block[0], (bool *)&v49);
      if ( ConfigFile < 0 )
      {
        v47 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                                  (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)&v50,
                                  (const wchar_t *)0x7E0);
        Sandbox::Common::InteractiveDialog::DisplayErrorHr(this, *v47, ConfigFile);
        v48 = (_QWORD *)(v50 - 24);
        if ( _InterlockedDecrement((volatile signed __int32 *)(v50 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v48 + 8LL))(*v48);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCB,
          (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
          (const char *)(unsigned int)ConfigFile,
          v49);
        if ( Block[0] != v53 )
          operator delete(Block[0]);
        v46 = v56[0];
        if ( v56[0] == (void *)-1LL )
          return (unsigned int)ConfigFile;
        goto LABEL_88;
      }
      if ( (_BYTE)v49 == 0 )
      {
        if ( Block[0] != v53 )
          operator delete(Block[0]);
        if ( v32 == (void *)-1LL )
          return v28;
        v31 = v32;
LABEL_101:
        operator delete(v31);
        return v28;
      }
      if ( Block[0] != v53 )
        operator delete(Block[0]);
LABEL_105:
      if ( v32 != (void *)-1LL )
        operator delete(v32);
      return 0;
    }
    v55 = nullptr;
    v41 = 3LL * *i;
    hMem = nullptr;
    ResourceString = Sandbox::Common::GetResourceString(
                       dword_14003D904[2 * v41],
                       (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem,
                       v39);
    ConfigFile = ResourceString;
    if ( ResourceString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x231,
        (unsigned int)"windows\\containers\\disposablevm\\common\\sclpolicy.cpp",
        (const char *)(unsigned int)ResourceString,
        v49);
      if ( hMem != nullptr )
        LocalFree(hMem);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
        (const char *)(unsigned int)ConfigFile,
        v49);
      if ( Block[0] != v53 )
        operator delete(Block[0]);
      if ( v32 == (void *)-1LL )
        return (unsigned int)ConfigFile;
      v46 = v32;
LABEL_88:
      operator delete(v46);
      return (unsigned int)ConfigFile;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v55,
      (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
    if ( hMem != nullptr )
      LocalFree(hMem);
    if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
            (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
            L"\n - ",
            4u) )
      break;
    v43 = v55;
    if ( v55 != nullptr )
    {
      v44 = -1;
      do
        ++v44;
      while ( *((_WORD *)v55 + v44) != 0 );
    }
    else
    {
      v44 = 0;
    }
    if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
            (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)Block,
            (const wchar_t *)v55,
            v44) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
        (const char *)0x8007000ELL,
        v49);
      if ( v43 != nullptr )
      {
        v45 = v43;
        goto LABEL_75;
      }
      goto LABEL_76;
    }
    if ( v43 != nullptr )
      LocalFree(v43);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF,
    (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
    (const char *)0x8007000ELL,
    v49);
  v45 = v55;
  if ( v55 != nullptr )
LABEL_75:
    LocalFree(v45);
LABEL_76:
  if ( Block[0] != v53 )
    operator delete(Block[0]);
  if ( v32 != (void *)-1LL )
  {
    v38 = v32;
    goto LABEL_80;
  }
  return 2147942414LL;
}

// ==================== 0x140012bd4: RunSandboxAppInstaller(DisposableVmProvider::WindowsSandboxExe const &) ====================
__int64 __fastcall RunSandboxAppInstaller(const DisposableVmProvider::WindowsSandboxExe *a1)
{
  Sandbox::Server::StoreAppInstaller *v2; // rax
  Sandbox::Server::StoreAppInstaller *v3; // rbx
  DWORD CurrentThreadId; // eax
  bool v5; // r8
  Sandbox::Server::StoreAppInstaller *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Sandbox::Server::StoreAppInstaller *)operator new(0x1E8u, (const std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *(_BYTE *)v2 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v3 + 2) = 0;
    *((_QWORD *)v3 + 6) = 0;
    *((_QWORD *)v3 + 7) = 0;
    *((_DWORD *)v3 + 16) = 0;
    *((_QWORD *)v3 + 10) = 0;
    *((_QWORD *)v3 + 11) = 0;
    *((_QWORD *)v3 + 12) = 0;
    *((_DWORD *)v3 + 1) = CurrentThreadId;
    *((_QWORD *)v3 + 9) = DefWindowProcW;
    *((_QWORD *)v3 + 1) = &Sandbox::Server::ProgressWindow::`vftable';
    *((_DWORD *)v3 + 26) = 100;
    *((_BYTE *)v3 + 108) = 0;
    Sandbox::Common::InteractiveDialog::InteractiveDialog((Sandbox::Server::StoreAppInstaller *)((char *)v3 + 112));
    *((_OWORD *)v3 + 8) = 0;
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (Sandbox::Server::StoreAppInstaller *)((char *)v3 + 144),
      "StoreAppInstallation",
      v5);
    *((_QWORD *)v3 + 18) = &DisposableVmProvider::StoreAppInstallation::`vftable';
    *((_DWORD *)v3 + 120) = 0;
    *((_DWORD *)v3 + 121) = 0;
  }
  else
  {
    v3 = nullptr;
  }
  v6 = g_storeAppInstaller;
  g_storeAppInstaller = v3;
  if ( v6 != nullptr )
  {
    Sandbox::Server::StoreAppInstaller::~StoreAppInstaller(v6);
    operator delete(v6);
    v3 = g_storeAppInstaller;
  }
  if ( v3 == nullptr )
  {
    v7 = -2147024882;
    v8 = 64;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return (unsigned int)v7;
  }
  v7 = Sandbox::Server::StoreAppInstaller::Initialize(v3, a1);
  if ( v7 < 0 )
  {
    v8 = 66;
    goto LABEL_8;
  }
  v7 = Sandbox::Server::StoreAppInstaller::Start(g_storeAppInstaller);
  if ( v7 < 0 )
  {
    v8 = 67;
    goto LABEL_8;
  }
  return 0;
}

// ==================== 0x140012d40: RunScenario(Sandbox::Server::Config::Recipe,Sandbox::Common::InteractiveDialog,DisposableVmProvider::WindowsSandboxExe const &) ====================
__int64 __fastcall RunScenario(Sandbox::Server::Config::Recipe *this, __int64 a2)
{
  Sandbox::Server::Orchestrator *v4; // rax
  Sandbox::Server::Orchestrator *v5; // rbx
  Sandbox::Server::Orchestrator *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  bool v9; // zf
  int v10; // eax
  Sandbox::Server::Orchestrator *v11; // rcx
  void *v12; // rcx
  int v14; // [rsp+20h] [rbp-2A8h]
  int v15; // [rsp+30h] [rbp-298h] BYREF
  void **v16; // [rsp+38h] [rbp-290h] BYREF
  _BYTE v17[320]; // [rsp+188h] [rbp-140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v4 = (Sandbox::Server::Orchestrator *)operator new(0x628u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr )
    v5 = Sandbox::Server::Orchestrator::Orchestrator(v4);
  else
    v5 = nullptr;
  v6 = g_orchestrator;
  g_orchestrator = v5;
  if ( v6 != nullptr )
  {
    (**(void (__fastcall ***)(Sandbox::Server::Orchestrator *, __int64))v6)(v6, 1);
    v5 = g_orchestrator;
  }
  if ( v5 == nullptr )
  {
    v7 = -2147024882;
    v8 = 245;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)v7,
      v14);
    goto LABEL_13;
  }
  LOBYTE(v14) = *(_BYTE *)a2;
  *(_QWORD *)(a2 + 8) = 0;
  v9 = *((_DWORD *)this + 80) == 0;
  v15 = *(_DWORD *)this;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)&v16,
    (Sandbox::Server::Config::Recipe *)((char *)this + 8),
    !v9);
  v16 = &DisposableVmProvider::SandboxConfiguration::`vftable';
  WindowsSandbox::Config::Configuration::Configuration(
    (WindowsSandbox::Config::Configuration *)v17,
    (Sandbox::Server::Config::Recipe *)((char *)this + 344));
  v7 = Sandbox::Server::Orchestrator::Initialize(v5, (Sandbox::Server::Config::Recipe *)&v15);
  if ( v7 < 0 )
  {
    v8 = 247;
    goto LABEL_8;
  }
  v10 = Sandbox::Server::Orchestrator::Start(g_orchestrator);
  v11 = g_orchestrator;
  v7 = v10;
  g_orchestrator = nullptr;
  if ( v11 != nullptr )
    (**(void (__fastcall ***)(Sandbox::Server::Orchestrator *, __int64))v11)(v11, 1);
LABEL_13:
  Sandbox::Server::Config::Recipe::~Recipe(this);
  v12 = *(void **)(a2 + 8);
  if ( v12 != nullptr )
    LocalFree(v12);
  return (unsigned int)v7;
}

// ==================== 0x140015ee8: wWinMain ====================
int __stdcall wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nShowCmd)
{
  int v4; // ebx
  HRESULT v5; // eax
  Sandbox::Server::Orchestrator *v6; // rax
  Sandbox::Server::Orchestrator *v7; // rdi
  const char *v8; // r9
  HKEY v9; // rdx
  wil::reg *v10; // rcx
  unsigned int v11; // r8d
  int value_dword; // eax
  int v13; // eax
  int ConfigurationFile; // eax
  Sandbox::Common *v15; // rcx
  int LastError; // edi
  wchar_t *v17; // rdx
  unsigned __int64 v18; // r8
  unsigned int v19; // eax
  char *v20; // r9
  const wchar_t **v21; // rax
  _QWORD *v22; // rdx
  unsigned int v23; // eax
  const struct wil::FailureInfo *v25; // rdx
  unsigned int *v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-E0h]
  char *v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-C0h]
  wchar_t v32[4]; // [rsp+50h] [rbp-B8h] BYREF
  void *Block; // [rsp+58h] [rbp-B0h] BYREF
  _WORD *v34; // [rsp+60h] [rbp-A8h]
  _WORD v35[8]; // [rsp+68h] [rbp-A0h] BYREF
  int v36[2]; // [rsp+78h] [rbp-90h] BYREF
  HLOCAL v37; // [rsp+80h] [rbp-88h]
  int v38; // [rsp+88h] [rbp-80h] BYREF
  void **v39; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v40[296]; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v41[42]; // [rsp+308h] [rbp+200h] BYREF
  int v42; // [rsp+458h] [rbp+350h] BYREF
  _QWORD v43[39]; // [rsp+460h] [rbp+358h] BYREF
  int v44; // [rsp+598h] [rbp+490h]
  _BYTE v45[92]; // [rsp+5B0h] [rbp+4A8h] BYREF
  int v46; // [rsp+60Ch] [rbp+504h]
  wchar_t v47[4]; // [rsp+610h] [rbp+508h] BYREF
  __int64 v48; // [rsp+620h] [rbp+518h]
  unsigned __int64 v49; // [rsp+628h] [rbp+520h]
  wil::details::in1diag3 *retaddr; // [rsp+700h] [rbp+5F8h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41,
    "WindowsSandboxExe",
    (bool)lpCmdLine);
  v41[0] = &DisposableVmProvider::WindowsSandboxExe::`vftable';
  DisposableVmProvider::WindowsSandboxExe::StartActivity((DisposableVmProvider::WindowsSandboxExe *)v41);
  v4 = 0;
  if ( wil::details::g_pfnLoggingCallback != 0
    && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != TraceFailureFromProvider<DisposableVmProvider> )
  {
    memset_0(&v38, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)&v38, v25);
  }
  wil::details::g_pfnLoggingCallback = (__int64)TraceFailureFromProvider<DisposableVmProvider>;
  v5 = SetCurrentProcessExplicitAppUserModelID(L"Microsoft.Windows.Containers.Sandbox");
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x160,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)v5,
      (int)v26);
  Sandbox::Common::InteractiveDialog::InteractiveDialog((Sandbox::Common::InteractiveDialog *)&v30);
  v6 = (Sandbox::Server::Orchestrator *)operator new(0x40u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
  {
    *(_OWORD *)v6 = 0;
    *((_QWORD *)v6 + 2) = 0;
    *(_OWORD *)((char *)v6 + 24) = 0;
    *((_QWORD *)v6 + 5) = 0;
    *((_QWORD *)v6 + 6) = 7;
    *((_WORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0;
  }
  else
  {
    v6 = nullptr;
  }
  v7 = g_exitInfo;
  g_exitInfo = v6;
  if ( v7 != nullptr )
  {
    std::wstring::~wstring((Sandbox::Server::Orchestrator *)((char *)v7 + 24));
    operator delete(v7);
    v6 = g_exitInfo;
  }
  if ( v6 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x165,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)0x8007000ELL,
      (int)v26);
LABEL_36:
    if ( hMem != nullptr )
      LocalFree(hMem);
    v4 = -2147024882;
    goto LABEL_67;
  }
  if ( (unsigned int)SetProcessDpiAwarenessContext(-4) == 0 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x168,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      v8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    *(_DWORD *)v32 = 0;
    value_dword = wil::reg::get_value_dword_nothrow<unsigned long,0>(v10, v9, L"DisableStoreApp", v32, v26);
    if ( value_dword >= 0 )
    {
      if ( *(_DWORD *)v32 != 0 )
        goto LABEL_20;
    }
    else
    {
      wil::details::in1diag3::Log_Hr(retaddr, (void *)0x254, v11, (const char *)(unsigned int)value_dword, (int)v26);
    }
    v13 = RunSandboxAppInstaller((const DisposableVmProvider::WindowsSandboxExe *)v41);
    if ( v13 >= 0 )
    {
      wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41,
        0);
      if ( hMem != nullptr )
        LocalFree(hMem);
      goto LABEL_67;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)v13,
      (int)v26);
  }
LABEL_20:
  v42 = 0;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
    "SandboxConfiguration",
    v11);
  v43[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  WindowsSandbox::Config::Configuration::Configuration((WindowsSandbox::Config::Configuration *)v45);
  Sandbox::Server::Config::Recipe::Initialize(
    (Sandbox::Server::Config::Recipe *)&v42,
    (const DisposableVmProvider::WindowsSandboxExe *)v41);
  ConfigurationFile = LoadConfigurationFile(
                        (Sandbox::Common::InteractiveDialog *)&v30,
                        (Sandbox::Server::Config::Recipe *)&v42);
  LastError = ConfigurationFile;
  if ( ConfigurationFile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)ConfigurationFile,
      (int)v26);
LABEL_22:
    Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Config::Recipe *)&v42);
    if ( hMem != nullptr )
      LocalFree(hMem);
LABEL_66:
    v4 = LastError;
LABEL_67:
    v41[0] = &DisposableVmProvider::WindowsSandboxExe::`vftable';
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
    return v4;
  }
  Block = v35;
  LOBYTE(v30) = v46 == 2;
  v34 = v35;
  v35[0] = 0;
  if ( v48 != 0 )
  {
    v17 = v47;
    if ( v49 <= 7 || (v17 = *(wchar_t **)v47, *(_QWORD *)v47 != 0) )
    {
      v18 = -1;
      do
        ++v18;
      while ( v17[v18] != 0 );
    }
    else
    {
      v18 = 0;
    }
    if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
            (utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&Block,
            v17,
            v18) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
        (const char *)0x8007000ELL,
        (int)v26);
      if ( Block != v35 )
        operator delete(Block);
      Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Config::Recipe *)&v42);
      goto LABEL_36;
    }
  }
  v19 = Sandbox::Common::EnableSecurityMitigationPolicies(v15);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x189,
    (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
    (const char *)v19,
    1,
    5);
  if ( !SetProcessShutdownParameters(0x100u, 0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18C,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
                  v20);
LABEL_41:
    if ( Block != v35 )
      operator delete(Block);
    goto LABEL_22;
  }
  v29 = 0;
  v36[0] = Sandbox::Server::Validation::PerformRuntimeValidation(
             (Sandbox::Server::Validation *)&v30,
             (Sandbox::Common::InteractiveDialog *)v41,
             (DisposableVmProvider::WindowsSandboxExe *)&v29,
             (int *)v20);
  LastError = v36[0];
  if ( v36[0] < 0 )
  {
    DisposableVmProvider::WindowsSandboxExe::RuntimeValidationFailed<long &>(
      (DisposableVmProvider::WindowsSandboxExe *)v41,
      v36);
    v21 = (const wchar_t **)ATL::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>::CStringT<wchar_t,ATL::StrTraitATL<wchar_t,ATL::ChTraitsCRT<wchar_t>>>(
                              (ATL::CStringT<wchar_t, class ATL::StrTraitATL<wchar_t, class ATL::ChTraitsCRT<wchar_t>>> *)v36,
                              (const wchar_t *)0x7E1);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr((Sandbox::Common::InteractiveDialog *)&v30, *v21, LastError);
    v22 = (_QWORD *)(*(_QWORD *)v36 - 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v36 - 24LL + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 8LL))(*v22);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)LastError,
      v27);
    goto LABEL_41;
  }
  if ( v29 < 0 )
  {
    if ( Block != v35 )
      operator delete(Block);
    Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Config::Recipe *)&v42);
    if ( hMem != nullptr )
      LocalFree(hMem);
    v4 = v29;
    goto LABEL_67;
  }
  LOBYTE(v36[0]) = v30;
  v37 = hMem;
  v38 = v42;
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)&v39,
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
    v44 != 0);
  v39 = &DisposableVmProvider::SandboxConfiguration::`vftable';
  WindowsSandbox::Config::Configuration::Configuration(
    (WindowsSandbox::Config::Configuration *)v40,
    (struct WindowsSandbox::Config::Configuration *)v45);
  LastError = RunScenario((Sandbox::Server::Config::Recipe *)&v38);
  if ( Block != v34 )
  {
    v23 = WriteExitInfo(
            (const utl::basic_string<wchar_t, struct utl::char_traits<wchar_t>, class utl::allocator<wchar_t>> *)&Block,
            g_exitInfo);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1AC,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)v23,
      (int)"Failed to write Sandbox exit information file.",
      v28);
  }
  if ( LastError < 0
    && LastError != -1070137081
    && LastError != -2147024546
    && LastError != -2147023781
    && LastError != -2147017889
    && LastError != -1070137078
    && LastError != -2147021878
    && LastError != -2147024528 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\main.cpp",
      (const char *)(unsigned int)LastError,
      v27);
    if ( Block != v35 )
      operator delete(Block);
    Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Config::Recipe *)&v42);
    goto LABEL_66;
  }
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41,
    LastError);
  if ( Block != v35 )
    operator delete(Block);
  Sandbox::Server::Config::Recipe::~Recipe((Sandbox::Server::Config::Recipe *)&v42);
  v41[0] = &DisposableVmProvider::WindowsSandboxExe::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v41);
  return 0;
}

// ==================== 0x1400165bc: wil_QueryFeatureState ====================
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

// ==================== 0x140016730: wil_StagingConfig_LogStagedFeatureUsage ====================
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

// ==================== 0x1400167d4: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x140016abc: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x140016b64: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x140017770: ??$_Invoke@V?$tuple@P8Orchestrator@Server@Sandbox@@EAAXX_EPEAV123@@std@@$0A@$00@thread@std@@CAIPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ??$_Invoke_V?$tuple_P8Orchestrator_Server_Sandbox__EAAXX_EPEAV123__std__$0A_$00_thread_std__CAIPEAX_Z(
        int *Block)
{
  (*((void (__fastcall **)(_QWORD))Block + 1))(*(_QWORD *)Block + Block[4]);
  _Cnd_do_broadcast_at_thread_exit();
  operator delete(Block);
  return 0;
}

// ==================== 0x1400178f4: ??1?$unique_ptr@V?$tuple@P8Orchestrator@Server@Sandbox@@EAAXX_EPEAV123@@std@@U?$default_delete@V?$tuple@P8Orchestrator@Server@Sandbox@@EAAXX_EPEAV123@@std@@@2@@std@@QEAA@XZ ====================
void __fastcall ??1?$unique_ptr_V?$tuple_P8Orchestrator_Server_Sandbox__EAAXX_EPEAV123__std__U?$default_delete_V?$tuple_P8Orchestrator_Server_Sandbox__EAAXX_EPEAV123__std___2__std__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 != nullptr )
    operator delete(v1);
}

// ==================== 0x14001c5e0: WSB_REMOTESESSION_rundown ====================
void __fastcall WSB_REMOTESESSION_rundown(__int64 a1)
{
  int v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = WsbRpcSrv_WsbRemoteClientClose(&v4);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\rpcserver.cpp",
      (const char *)(unsigned int)v1,
      v2);
}

// ==================== 0x14001c620: WsbRpcSrv_WsbRemoteClientClose ====================
__int64 __fastcall WsbRpcSrv_WsbRemoteClientClose(void **a1)
{
  void *v3; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( v3 != nullptr )
      operator delete(v3);
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\rpcserver.cpp",
      (const char *)0x80070057LL,
      v4);
    return 2147942487LL;
  }
}

// ==================== 0x14001c680: WsbRpcSrv_WsbRemoteClientInitialize ====================
__int64 __fastcall WsbRpcSrv_WsbRemoteClientInitialize(__int64 a1, __m128i *a2, __m128i **a3)
{
  _QWORD *v5; // rdx
  __m128i *v6; // rax
  enum Sandbox::Server::State v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *((_QWORD **)g_orchestrator + 191);
  if ( *v5 == a2->m128i_i64[0] && v5[1] == a2->m128i_i64[1] )
  {
    v8[0] = 3;
    Sandbox::Server::Orchestrator::AddOrchestratorMessage((RTL_SRWLOCK *)g_orchestrator, v8, 0, 0);
    v6 = (__m128i *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
    if ( v6 != nullptr )
    {
      *v6 = *a2;
      *a3 = v6;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\rpcserver.cpp",
        (const char *)0x8007000ELL,
        v8[0]);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B5,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x80070006LL,
      v8[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\rpcserver.cpp",
      (const char *)0x80070006LL,
      v8[0]);
    return 2147942406LL;
  }
}

// ==================== 0x14001c760: WsbRpcSrv_WsbRemoteSessionConnected ====================
__int64 __fastcall WsbRpcSrv_WsbRemoteSessionConnected(_QWORD *a1)
{
  _QWORD *v1; // r8
  int v3; // [rsp+20h] [rbp-8h]
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  enum Sandbox::Server::State v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD **)g_orchestrator + 191);
  if ( *v1 == *a1 && v1[1] == a1[1] )
  {
    v6 = 4;
    Sandbox::Server::Orchestrator::AddOrchestratorMessage(g_orchestrator, &v6, 0, 0);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D7,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\orchestrator.cpp",
      (const char *)0x80070006LL,
      v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\rpcserver.cpp",
      (const char *)0x80070006LL,
      v4);
    return 2147942406LL;
  }
}

// ==================== 0x14001cbe4: ?BuildThreadAttributeList@Server@Sandbox@@YAJQEAU_SECURITY_CAPABILITIES@@QEAKPEBU_WIN32K_SYSCALL_FILTER@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@P6AXPEAU1@@_E$1?DeleteAndFreeProcThreadAttributeList@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
__int64 __fastcall Sandbox::Server::BuildThreadAttributeList(PVOID lpValue, PVOID a2, PVOID a3, char *a4)
{
  struct _PROC_THREAD_ATTRIBUTE_LIST *v8; // rbx
  DWORD v9; // ebp
  const char *v10; // r9
  struct _PROC_THREAD_ATTRIBUTE_LIST *v11; // rdx
  unsigned int LastError; // edi
  size_t v13; // rdi
  struct _PROC_THREAD_ATTRIBUTE_LIST *v14; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v15; // rsi
  const char *v16; // r9
  struct _PROC_THREAD_ATTRIBUTE_LIST *v17; // rdx
  const char *v18; // r9
  __int64 v19; // rdx
  struct _PROC_THREAD_ATTRIBUTE_LIST *v20; // rdx
  Sandbox::Server *v21; // rsi
  DWORD v22; // edi
  struct _PROC_THREAD_ATTRIBUTE_LIST *v23; // rdx
  int cbSize; // [rsp+20h] [rbp-58h]
  char v26; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  size_t Size; // [rsp+80h] [rbp+8h] BYREF

  Size = 0;
  v8 = nullptr;
  v9 = (a3 != nullptr) + (a2 != nullptr) + (lpValue != nullptr);
  if ( InitializeProcThreadAttributeList(nullptr, v9, 0, &Size) || GetLastError() == 122 )
  {
    v13 = Size;
    v14 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)operator new[](Size, (const std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 == nullptr )
    {
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)0x8007000ELL,
        cbSize);
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C4,
        (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
        (const char *)LastError,
        cbSize);
      return LastError;
    }
    memset_0(v14, 0, v13);
    if ( InitializeProcThreadAttributeList(v15, v9, 0, &Size) )
    {
      v8 = v15;
      goto LABEL_10;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x196,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
                  v16);
    Sandbox::Server::DeleteAndFreeProcThreadAttributeList(v15, v17);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x185,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
                  v10);
  }
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_29;
LABEL_10:
  if ( lpValue != nullptr && !UpdateProcThreadAttribute(v8, 0, 0x20009u, lpValue, 0x18u, nullptr, nullptr) )
  {
    v19 = 462;
    goto LABEL_13;
  }
  if ( a2 != nullptr && !UpdateProcThreadAttribute(v8, 0, 0x2000Eu, a2, 4u, nullptr, nullptr) )
  {
    v19 = 473;
    goto LABEL_13;
  }
  if ( a3 != nullptr && !UpdateProcThreadAttribute(v8, 0, 0x20010u, a3, 8u, nullptr, nullptr) )
  {
    v19 = 484;
LABEL_13:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v19,
                  (unsigned int)"windows\\containers\\disposablevm\\exe\\secureprocess.cpp",
                  v18);
    if ( v8 != nullptr )
      Sandbox::Server::DeleteAndFreeProcThreadAttributeList(v8, v20);
    return LastError;
  }
  if ( a4 == &v26 )
  {
    if ( v8 != nullptr )
      Sandbox::Server::DeleteAndFreeProcThreadAttributeList(v8, v11);
  }
  else
  {
    v21 = *(Sandbox::Server **)a4;
    if ( *(_QWORD *)a4 != 0 )
    {
      v22 = GetLastError();
      Sandbox::Server::DeleteAndFreeProcThreadAttributeList(v21, v23);
      SetLastError(v22);
    }
    *(_QWORD *)a4 = v8;
  }
  return 0;
}

// ==================== 0x14001de64: ??$?0P8StoreAppInstaller@Server@Sandbox@@EAAJX_EPEAV012@$0A@@thread@std@@QEAA@$$QEAP8StoreAppInstaller@Server@Sandbox@@EAAJX_E$$QEAPEAV234@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ??$?0P8StoreAppInstaller_Server_Sandbox__EAAJX_EPEAV012_$0A__thread_std__QEAA_$$QEAP8StoreAppInstaller_Server_Sandbox__EAAJX_E$$QEAPEAV234__Z(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rax

  v6 = operator new(0x10u);
  *v6 = *a3;
  v6[1] = *a2;
  v7 = _o__beginthreadex(
         0,
         0,
         ??$_Invoke_V?$tuple_P8StoreAppInstaller_Server_Sandbox__EAAXX_EPEAV123__std__$0A_$00_thread_std__CAIPEAX_Z,
         v6,
         0,
         a1 + 8);
  *(_QWORD *)a1 = v7;
  if ( v7 == 0 )
  {
    *(_DWORD *)(a1 + 8) = 0;
    std::_Throw_Cpp_error(6);
    __debugbreak();
  }
  return a1;
}

// ==================== 0x14001e2d0: ??$_Invoke@V?$tuple@P8StoreAppInstaller@Server@Sandbox@@EAAXX_EPEAV123@@std@@$0A@$00@thread@std@@CAIPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ??$_Invoke_V?$tuple_P8StoreAppInstaller_Server_Sandbox__EAAXX_EPEAV123__std__$0A_$00_thread_std__CAIPEAX_Z(
        void (__fastcall **Block)(_QWORD))
{
  Block[1](*Block);
  _Cnd_do_broadcast_at_thread_exit();
  operator delete(Block);
  return 0;
}

// ==================== 0x14001e4cc: ??1?$unique_ptr@V?$tuple@P8StoreAppInstaller@Server@Sandbox@@EAAXX_EPEAV123@@std@@U?$default_delete@V?$tuple@P8StoreAppInstaller@Server@Sandbox@@EAAXX_EPEAV123@@std@@@2@@std@@QEAA@XZ ====================
void __fastcall ??1?$unique_ptr_V?$tuple_P8StoreAppInstaller_Server_Sandbox__EAAXX_EPEAV123__std__U?$default_delete_V?$tuple_P8StoreAppInstaller_Server_Sandbox__EAAXX_EPEAV123__std___2__std__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 != nullptr )
    operator delete(v1);
}

// ==================== 0x140020f40: GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)> ====================
PVOID GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_140050588 != 0 )
    return DecodePointer((PVOID)qword_140050578);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_140050590) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_140050580) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_140050578) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_140050570) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_140050588 = 1;
    return DecodePointer((PVOID)qword_140050578);
  }
  return nullptr;
}

// ==================== 0x140021014: GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)> ====================
PVOID GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_140050588 != 0 )
    return DecodePointer((PVOID)qword_140050590);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_140050590) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_140050580) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_140050578) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_140050570) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_140050588 = 1;
    return DecodePointer((PVOID)qword_140050590);
  }
  return nullptr;
}

// ==================== 0x1400210e8: GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)> ====================
PVOID GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_140050588 != 0 )
    return DecodePointer((PVOID)qword_140050570);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_140050590) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_140050580) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_140050578) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_140050570) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_140050588 = 1;
    return DecodePointer((PVOID)qword_140050570);
  }
  return nullptr;
}

// ==================== 0x1400211bc: GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)> ====================
PVOID GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_140050588 != 0 )
    return DecodePointer((PVOID)qword_140050580);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_140050590) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_140050580) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_140050578) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_140050570) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_140050588 = 1;
    return DecodePointer((PVOID)qword_140050580);
  }
  return nullptr;
}

// ==================== 0x140021290: GetProcAddressSingle ====================
char __fastcall GetProcAddressSingle(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress != nullptr )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}

// ==================== 0x1400212cc: __AllocStdCallThunk_cmn(void) ====================
PSLIST_ENTRY __fastcall __AllocStdCallThunk_cmn()
{
  union _SLIST_HEADER *v0; // rcx
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *v2; // rbx
  PSLIST_ENTRY v3; // rdi
  struct _SLIST_ENTRY *v4; // rdi

  v0 = __AtlThunkPool;
  if ( __AtlThunkPool == nullptr )
  {
    if ( (unsigned int)_InitializeThunkPool() == 0 )
      return nullptr;
    v0 = __AtlThunkPool;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result != nullptr )
  {
    *result = 0;
    LODWORD(result[1].Next) = 0;
    WORD2(result[1].Next) = 0;
    return result;
  }
  v2 = (struct _SLIST_ENTRY *)VirtualAlloc(nullptr, 0x1000u, 0x1000u, 0x40u);
  if ( v2 == nullptr )
    return nullptr;
  v3 = InterlockedPopEntrySList(__AtlThunkPool);
  if ( v3 != nullptr )
  {
    VirtualFree(v2, 0, 0x8000u);
    return v3;
  }
  else
  {
    v4 = v2 + 254;
    do
    {
      InterlockedPushEntrySList(__AtlThunkPool, v2);
      v2 += 2;
    }
    while ( v2 < v4 );
    return v2;
  }
}

// ==================== 0x1400213b4: __InitializeThunkPool ====================
signed __int64 _InitializeThunkPool()
{
  _PEB *v0; // rbx
  union _SLIST_HEADER *AltThunkSListPtr; // rax
  HANDLE ProcessHeap; // rax
  signed __int64 result; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  v0 = NtCurrentPeb();
  AltThunkSListPtr = (union _SLIST_HEADER *)v0->AltThunkSListPtr;
  if ( AltThunkSListPtr == nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (signed __int64)HeapAlloc(ProcessHeap, 8u, 0x10u);
    v4 = (void *)result;
    if ( result == 0 )
      return result;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v0->AltThunkSListPtr, result, 0) != 0 )
    {
      v5 = GetProcessHeap();
      HeapFree(v5, 0, v4);
    }
    AltThunkSListPtr = (union _SLIST_HEADER *)v0->AltThunkSListPtr;
  }
  __AtlThunkPool = AltThunkSListPtr;
  return 1;
}

// ==================== 0x140021448: AtlThunk_AllocateData ====================
AtlThunkData_t *__stdcall AtlThunk_AllocateData()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (*ProcAddress)(void); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10u);
  if ( v1 == nullptr )
    return nullptr;
  ProcAddress = (__int64 (*)(void))GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)>();
  *(_DWORD *)v1 = ProcAddress == nullptr;
  if ( ProcAddress != nullptr )
    v4 = (PSLIST_ENTRY)ProcAddress();
  else
    v4 = __AllocStdCallThunk_cmn();
  v1[1] = v4;
  if ( v4 == nullptr )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return nullptr;
  }
  return (AtlThunkData_t *)v1;
}

// ==================== 0x1400214dc: AtlThunk_DataToCode ====================
WNDPROC __stdcall AtlThunk_DataToCode(AtlThunkData_t *a1)
{
  LRESULT (__stdcall *v1)(HWND, UINT, WPARAM, LPARAM); // rbx
  WNDPROC result; // rax
  __int64 (__fastcall *ProcAddress)(_QWORD); // rax

  v1 = nullptr;
  if ( a1 == nullptr )
    return nullptr;
  result = *((WNDPROC *)a1 + 1);
  if ( result == nullptr )
    return nullptr;
  if ( *(_DWORD *)a1 == 0 )
  {
    ProcAddress = (__int64 (__fastcall *)(_QWORD))GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)>();
    if ( ProcAddress != nullptr )
      return (WNDPROC)ProcAddress(*((_QWORD *)a1 + 1));
    return v1;
  }
  return result;
}

// ==================== 0x14002152c: AtlThunk_FreeData ====================
void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  struct _SLIST_ENTRY *v1; // rdx
  void (__fastcall *ProcAddress)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( Thunk != nullptr )
  {
    v1 = *((struct _SLIST_ENTRY **)Thunk + 1);
    if ( v1 != nullptr )
    {
      if ( *(_DWORD *)Thunk != 0 )
      {
        InterlockedPushEntrySList(__AtlThunkPool, v1);
      }
      else
      {
        ProcAddress = (void (__fastcall *)(_QWORD))GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)>();
        if ( ProcAddress != nullptr )
          ProcAddress(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}

// ==================== 0x14002159c: AtlThunk_InitData ====================
void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v3; // rbx
  HANDLE CurrentProcess; // rax
  void (__fastcall *ProcAddress)(_QWORD, void *, size_t); // rax

  if ( Thunk != nullptr )
  {
    v3 = *((char **)Thunk + 1);
    if ( v3 != nullptr )
    {
      if ( *(_DWORD *)Thunk != 0 )
      {
        *(_WORD *)v3 = -18104;
        *(_QWORD *)(v3 + 2) = FirstParameter;
        *((_WORD *)v3 + 5) = -18360;
        *(_QWORD *)(v3 + 12) = Proc;
        *((_WORD *)v3 + 10) = -7937;
        CurrentProcess = GetCurrentProcess();
        FlushInstructionCache(CurrentProcess, v3, 0x16u);
      }
      else
      {
        ProcAddress = (void (__fastcall *)(_QWORD, void *, size_t))GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)>();
        if ( ProcAddress != nullptr )
          ProcAddress(*((_QWORD *)Thunk + 1), Proc, FirstParameter);
      }
    }
  }
}

// ==================== 0x140028158: ?CreateProcessAsync@Container@Server@Sandbox@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$unique_ptr@VProcessFuture@Server@Sandbox@@U?$default_delete@VProcessFuture@Server@Sandbox@@@wistd@@@wistd@@PEAPEAX33@Z ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Sandbox::Server::Container::CreateProcessAsync(
        _GUID *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        void ***a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  const wchar_t *v11; // rsi
  const wchar_t *v12; // r14
  _QWORD *v13; // rcx
  int v14; // eax
  HANDLE v15; // rbx
  wil::details *v16; // rcx
  HANDLE Event; // rdi
  int LastErrorFailHr; // eax
  int v19; // eax
  void **v20; // rax
  const char *v21; // r9
  void **v22; // r14
  Sandbox::Server *v23; // r15
  struct _TP_WAIT *ThreadpoolWait; // rdi
  const char *v25; // r9
  int v26; // edi
  unsigned int v27; // r8d
  const char *v28; // r9
  Sandbox::Server *v29; // r13
  DWORD LastError; // esi
  void *v31; // rdx
  bool v32; // r8
  unsigned int v33; // r8d
  const char *v34; // r9
  void **v35; // rbx
  int v36; // edx
  HANDLE v37; // rax
  HANDLE v38; // rax
  void *v39; // rdx
  bool v40; // r8
  const char *v41; // r9
  __int64 result; // rax
  int v43; // [rsp+20h] [rbp-248h]
  HANDLE v44; // [rsp+40h] [rbp-228h] BYREF
  Sandbox::Server *v45; // [rsp+48h] [rbp-220h]
  HANDLE hObject; // [rsp+50h] [rbp-218h] BYREF
  HANDLE v47; // [rsp+58h] [rbp-210h]
  HANDLE v48; // [rsp+60h] [rbp-208h] BYREF
  char v49; // [rsp+68h] [rbp-200h] BYREF
  char v50; // [rsp+70h] [rbp-1F8h] BYREF
  void **v51; // [rsp+78h] [rbp-1F0h]
  void ***v52; // [rsp+80h] [rbp-1E8h]
  _GUID v53; // [rsp+90h] [rbp-1D8h] BYREF
  _QWORD v54[3]; // [rsp+A0h] [rbp-1C8h] BYREF
  BOOL v55; // [rsp+B8h] [rbp-1B0h]
  int v56; // [rsp+BCh] [rbp-1ACh]
  char v57; // [rsp+C0h] [rbp-1A8h] BYREF
  _QWORD v58[42]; // [rsp+D0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v7 = a4;
  v8 = a3;
  v52 = a5;
  v11 = (const wchar_t *)a4;
  if ( a4[3] > 7u )
    v11 = (const wchar_t *)*a4;
  v12 = (const wchar_t *)a3;
  if ( a3[3] > 7u )
    v12 = (const wchar_t *)*a3;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v58,
    "CreateProcessInContainer",
    (bool)a3);
  v58[0] = &DisposableVmProvider::CreateProcessInContainer::`vftable';
  v53 = *a1;
  try
  {
    DisposableVmProvider::CreateProcessInContainer::StartActivity(
      (DisposableVmProvider::CreateProcessInContainer *)v58,
      &v53,
      v12,
      v11);
    v13 = v7;
    if ( v7[3] > 7u )
      v13 = (_QWORD *)*v7;
    v14 = _o__wcsnicmp(v13, L"NT AUTHORITY\\SYSTEM", 19);
    v54[1] = 0;
    v56 = 0;
    if ( v7[3] > 7u )
      v7 = (_QWORD *)*v7;
    v54[2] = v7;
    v55 = v14 != 0;
    if ( v8[3] > 7u )
      v8 = (_QWORD *)*v8;
    v54[0] = v8;
    v15 = nullptr;
    hObject = nullptr;
    Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
    if ( Event != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &hObject,
        Event);
      LastErrorFailHr = 0;
      v15 = hObject;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v16);
    }
    if ( LastErrorFailHr < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x431,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v43);
    v45 = nullptr;
    v47 = nullptr;
    v44 = nullptr;
    v48 = nullptr;
    v19 = CmsCreateProcessInContainer(*a2, v54, v15, &v48);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43E,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v19,
        (int)&v44);
    v20 = (void **)operator new(0x58u, (const std::nothrow_t *)&std::nothrow);
    v22 = v20;
    if ( v20 != nullptr )
      memset_0(v20, 0, 0x58u);
    else
      v22 = nullptr;
    v51 = v22;
    if ( v22 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x441,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        v21);
    hObject = nullptr;
    v23 = v45;
    v45 = nullptr;
    ThreadpoolWait = CreateThreadpoolWait(
                       (PTP_WAIT_CALLBACK)Sandbox::Server::ProcessFuture::OnProcessExit,
                       v22,
                       nullptr);
    if ( ThreadpoolWait != nullptr )
    {
      if ( v22 != (void **)&v49 )
      {
        v29 = (Sandbox::Server *)*v22;
        if ( *v22 != nullptr )
        {
          LastError = GetLastError();
          Sandbox::Server::CloseProcess(v29, v31, v32);
          SetLastError(LastError);
        }
        *v22 = v23;
      }
      if ( v22 + 1 != (void **)&v50 )
      {
        ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
          v22 + 1,
          v15);
        v15 = nullptr;
      }
      if ( v22 + 2 == (void **)&v57 )
      {
        SetThreadpoolWait(ThreadpoolWait, nullptr, nullptr);
        WaitForThreadpoolWaitCallbacks(ThreadpoolWait, true);
        CloseThreadpoolWait(ThreadpoolWait);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(v22 + 2),
          ThreadpoolWait);
      }
      if ( v15 != nullptr && !CloseHandle(v15) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
      v26 = 0;
    }
    else
    {
      v26 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x47,
              (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
              v25);
      if ( v15 != nullptr && !CloseHandle(v15) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v27, v28);
    }
    if ( v26 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x444,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v26,
        (int)&v44);
    v51 = nullptr;
    v35 = *v52;
    *v52 = v22;
    if ( v35 != nullptr )
    {
      Sandbox::Server::ProcessFuture::~ProcessFuture(v35);
      operator delete(v35);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
    {
      if ( a7 != nullptr )
      {
        v37 = v44;
        v44 = nullptr;
        *a7 = v37;
      }
    }
    else
    {
      v48 = nullptr;
      v38 = v44;
      v44 = nullptr;
      if ( a7 != nullptr )
        *a7 = v38;
      v47 = nullptr;
    }
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v58,
      v36);
    if ( v45 != nullptr )
      Sandbox::Server::CloseProcess(v45, v39, v40);
    if ( (char *)v47 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v47);
    if ( (char *)v44 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v44);
    if ( (char *)v48 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v48);
    v58[0] = &DisposableVmProvider::CreateProcessInContainer::`vftable';
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v58);
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v58);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x464,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                           v41);
  }
  return result;
}

// ==================== 0x140028690: ?CreateProcessSync@Container@Server@Sandbox@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1PEAK@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Sandbox::Server::Container::CreateProcessSync(
        _GUID *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  int ProcessAsync; // eax
  const unsigned int *v6; // rdx
  int v7; // eax
  const char *v9; // r9
  __int64 *v10; // rdx
  __int64 v11[8]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-18h] BYREF
  void *Block; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Block = nullptr;
  ProcessAsync = Sandbox::Server::Container::CreateProcessAsync(a1, a2, a3, a4, (void ***)&Block, v11[5], nullptr);
  if ( ProcessAsync < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EE,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)ProcessAsync,
        v11[4]);
    }
    catch ( ... )
    {
      v10 = v11;
      *((_DWORD *)v10 + 16) = wil::details::in1diag3::Return_CaughtException(
                                (wil::details::in1diag3 *)v10[11],
                                (void *)0x3F7,
                                (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                                v9);
      return v12;
    }
  }
  v12 = 0;
  v7 = Sandbox::Server::ProcessFuture::WaitForExit((HANDLE *)Block, v6, &v12);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F1,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v7,
      v11[4]);
  if ( a5 != nullptr )
    *a5 = v12;
  if ( Block != nullptr )
  {
    Sandbox::Server::ProcessFuture::~ProcessFuture((void **)Block);
    operator delete(Block);
  }
  return 0;
}

// ==================== 0x140029518: ?NotifyRestoreComplete@Container@Server@Sandbox@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Sandbox::Server::Container::NotifyRestoreComplete(_GUID *a1, _QWORD *a2)
{
  int ProcessSync; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-68h]
  char *v8; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  LODWORD(v8) = 0;
  memset(v10, 0, sizeof(v10));
  try
  {
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v10,
      L"NT AUTHORITY\\SYSTEM",
      0x13u);
    memset(v9, 0, sizeof(v9));
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v9,
      L"wcsetupagent.exe NotifyRestoreComplete",
      0x26u);
    ProcessSync = Sandbox::Server::Container::CreateProcessSync(a1, a2, v9, v10, (unsigned int *)&v8);
    if ( ProcessSync < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x559,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)ProcessSync,
        v7);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v9);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v10);
    v5 = (const char *)(unsigned int)v8;
    if ( (int)v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x55B,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v8,
        v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x55F,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x14002a134: ?SpecializeBaseContainer@Container@Server@Sandbox@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1@Z ====================
// Hidden C++ exception states: #wind=13
__int64 __fastcall Sandbox::Server::Container::SpecializeBaseContainer(
        _GUID *a1,
        _QWORD *a2,
        _QWORD *a3,
        const wchar_t *a4)
{
  _QWORD *v8; // rdx
  int v9; // eax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rax
  int v12; // eax
  unsigned int v13; // r8d
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rax
  unsigned __int64 v16; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v17; // rax
  int v18; // eax
  unsigned int v19; // r8d
  _QWORD *v20; // rax
  int v21; // eax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v22; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v23; // rax
  unsigned __int64 v24; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v25; // rax
  int v26; // eax
  unsigned int v27; // r8d
  _QWORD *v28; // rax
  int v29; // eax
  const char *v30; // r9
  void ***i; // rbx
  void **v32; // rdi
  unsigned __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // r8d
  __int64 result; // rax
  unsigned int v37; // [rsp+20h] [rbp-1B8h]
  unsigned int v38; // [rsp+20h] [rbp-1B8h]
  int v39; // [rsp+20h] [rbp-1B8h]
  unsigned int v40; // [rsp+20h] [rbp-1B8h]
  int v41; // [rsp+20h] [rbp-1B8h]
  unsigned int v42; // [rsp+20h] [rbp-1B8h]
  char *v43; // [rsp+30h] [rbp-1A8h] BYREF
  __int128 v44; // [rsp+38h] [rbp-1A0h] BYREF
  __m128i v45; // [rsp+48h] [rbp-190h]
  __int128 v46; // [rsp+58h] [rbp-180h] BYREF
  __m128i v47; // [rsp+68h] [rbp-170h]
  __int128 v48; // [rsp+78h] [rbp-160h] BYREF
  __m128i v49; // [rsp+88h] [rbp-150h]
  __int128 v50; // [rsp+98h] [rbp-140h] BYREF
  __m128i v51; // [rsp+A8h] [rbp-130h]
  __int128 v52; // [rsp+B8h] [rbp-120h] BYREF
  __m128i v53; // [rsp+C8h] [rbp-110h]
  __int128 v54; // [rsp+D8h] [rbp-100h] BYREF
  __m128i v55; // [rsp+E8h] [rbp-F0h]
  __int128 v56; // [rsp+F8h] [rbp-E0h] BYREF
  __m128i v57; // [rsp+108h] [rbp-D0h]
  _QWORD v58[4]; // [rsp+118h] [rbp-C0h] BYREF
  _BYTE v59[32]; // [rsp+138h] [rbp-A0h] BYREF
  _BYTE v60[32]; // [rsp+158h] [rbp-80h] BYREF
  _BYTE v61[32]; // [rsp+178h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  LODWORD(v43) = 0;
  v8 = a3;
  if ( a3[3] > 7u )
    v8 = (_QWORD *)*a3;
  v9 = _o__wcsicmp(L"WDAGUtilityAccount", v8);
  try
  {
    if ( v9 != 0 )
    {
      v50 = 0;
      v51 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v22 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)std::operator+<wchar_t>(v60, L"net user /add ", a3);
      v23 = std::wstring::append(v22, L" ", 1u);
      v46 = 0;
      v47 = 0;
      v46 = *(_OWORD *)v23;
      v47 = *((__m128i *)v23 + 1);
      *((_QWORD *)v23 + 2) = 0;
      *((_QWORD *)v23 + 3) = 7;
      *(_WORD *)v23 = 0;
      v24 = *((_QWORD *)a4 + 2);
      if ( *((_QWORD *)a4 + 3) > 7u )
        a4 = *(const wchar_t **)a4;
      v25 = std::wstring::append(
              (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v46,
              a4,
              v24);
      v44 = 0;
      v45 = 0;
      v44 = *(_OWORD *)v25;
      v45 = *((__m128i *)v25 + 1);
      *((_QWORD *)v25 + 2) = 0;
      *((_QWORD *)v25 + 3) = 7;
      *(_WORD *)v25 = 0;
      v26 = Sandbox::Server::Container::CreateProcessSync(a1, a2, &v44, &v50, (unsigned int *)&v43);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x528,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v26,
          v40);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v44);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v46);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v60);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
      if ( (_DWORD)v43 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x52A, v27, (const char *)(unsigned int)v43, v40);
    }
    else
    {
      memset(v58, 0, sizeof(v58));
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v10 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)std::operator+<wchar_t>(v61, L"net user ", a3);
      v11 = std::wstring::append(v10, L" /active:yes", 0xCu);
      v52 = 0;
      v53 = 0;
      v52 = *(_OWORD *)v11;
      v53 = *((__m128i *)v11 + 1);
      *((_QWORD *)v11 + 2) = 0;
      *((_QWORD *)v11 + 3) = 7;
      *(_WORD *)v11 = 0;
      v12 = Sandbox::Server::Container::CreateProcessSync(a1, a2, &v52, v58, (unsigned int *)&v43);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x50F,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v12,
          v37);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v52);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v61);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58);
      if ( (_DWORD)v43 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x511, v13, (const char *)(unsigned int)v43, v37);
      v48 = 0;
      v49 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v48,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v14 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)std::operator+<wchar_t>(v59, L"net user ", a3);
      v15 = std::wstring::append(v14, L" ", 1u);
      v56 = 0;
      v57 = 0;
      v56 = *(_OWORD *)v15;
      v57 = *((__m128i *)v15 + 1);
      *((_QWORD *)v15 + 2) = 0;
      *((_QWORD *)v15 + 3) = 7;
      *(_WORD *)v15 = 0;
      v16 = *((_QWORD *)a4 + 2);
      if ( *((_QWORD *)a4 + 3) > 7u )
        a4 = *(const wchar_t **)a4;
      v17 = std::wstring::append(
              (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56,
              a4,
              v16);
      v54 = 0;
      v55 = 0;
      v54 = *(_OWORD *)v17;
      v55 = *((__m128i *)v17 + 1);
      *((_QWORD *)v17 + 2) = 0;
      *((_QWORD *)v17 + 3) = 7;
      *(_WORD *)v17 = 0;
      v18 = Sandbox::Server::Container::CreateProcessSync(a1, a2, &v54, &v48, (unsigned int *)&v43);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x516,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v18,
          v38);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v54);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v56);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v59);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v48);
      if ( (_DWORD)v43 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x518, v19, (const char *)(unsigned int)v43, v38);
      v48 = 0;
      v49 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v48,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v20 = (_QWORD *)std::operator+<wchar_t>(v59, L"wcsetupagent.exe AddUserToUsersGroup ", a3);
      v21 = Sandbox::Server::Container::CreateProcessSync(a1, a2, v20, &v48, (unsigned int *)&v43);
      if ( v21 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x51F,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v21,
          v39);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v59);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v48);
      if ( (int)v43 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x521,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v43,
          v39);
    }
    v50 = 0;
    v51 = 0;
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50,
      L"NT AUTHORITY\\SYSTEM",
      0x13u);
    v28 = (_QWORD *)std::operator+<wchar_t>(v60, L"wcsetupagent.exe AddUserToAdminGroup ", a3);
    v29 = Sandbox::Server::Container::CreateProcessSync(a1, a2, v28, &v50, (unsigned int *)&v43);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x530,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v29,
        v41);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v60);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
    v30 = (const char *)(unsigned int)v43;
    if ( (int)v43 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x532,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v43,
        v41);
    for ( i = (void ***)&g_initialSpecializationSteps;
          i != &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
          ++i )
    {
      v32 = *i;
      v44 = 0;
      v45 = 0u;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v44,
        L"NT AUTHORITY\\SYSTEM",
        0x13u);
      v46 = 0;
      v47 = 0u;
      v33 = -1;
      do
        ++v33;
      while ( *((_WORD *)v32 + v33) != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v46,
        (const wchar_t *const)v32,
        v33);
      v34 = Sandbox::Server::Container::CreateProcessSync(a1, a2, &v46, &v44, (unsigned int *)&v43);
      if ( v34 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x537,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v34,
          v42);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v46);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v44);
      v30 = (const char *)(unsigned int)v43;
      if ( (_DWORD)v43 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x538, v35, (const char *)(unsigned int)v43, v42);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53D,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
                           v30);
  }
  return result;
}

// ==================== 0x14002b164: ?StartContainer@Container@Server@Sandbox@@AEAAJAEAVContainerConfiguration@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseContainer@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseActivity@Server@Sandbox@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@6@@Z ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Sandbox::Server::Container::StartContainer(
        __int64 a1,
        __int64 a2,
        Sandbox::Server **a3,
        Sandbox::Server **a4)
{
  int Container; // eax
  int v8; // eax
  int v9; // eax
  int started; // eax
  void *v11; // rdx
  const char *v12; // r9
  const char *v13; // r9
  Sandbox::Server *v14; // r14
  Sandbox::Server *v15; // rdi
  DWORD LastError; // ebx
  void *v17; // rdx
  Sandbox::Server *v18; // rsi
  Sandbox::Server *v19; // rdi
  DWORD v20; // ebx
  void *v21; // rdx
  Sandbox::Server *v22; // rcx
  Sandbox::Server *v24; // [rsp+30h] [rbp-38h] BYREF
  Sandbox::Server *v25; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int CompareAddress; // [rsp+70h] [rbp+8h] BYREF

  v24 = nullptr;
  v25 = nullptr;
  Container = CmsCreateContainer(a1, 5, a2);
  if ( Container < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x159,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)Container,
      983295);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v8 = CmsRegisterForContainerNotifications(v25, Sandbox::Server::Container::StaticContainerCallback, a1);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x165,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v8,
      983295);
  v24 = nullptr;
  v9 = CmsCreateActivity(v25, 5000, &v24);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)v9,
      983295);
  started = CmsStartActivityAsync(v24, Sandbox::Server::Container::StaticActivityCallback, a1);
  if ( started < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      (const char *)(unsigned int)started,
      983295);
  while ( _InterlockedExchange((volatile __int32 *)(a1 + 76), 0) == 0 )
  {
    CompareAddress = 0;
    if ( !WaitOnAddress((volatile void *)(a1 + 76), &CompareAddress, 4u, 0xFFFFFFFF) )
    {
      if ( GetLastError() != 1460 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBF6,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v12);
      break;
    }
  }
  v13 = (const char *)*(unsigned int *)(a1 + 72);
  if ( (int)v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x170,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\container.cpp",
      v13,
      983295);
  if ( a1 != -64 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 64));
  if ( a3 != &v25 )
  {
    v14 = v25;
    v15 = *a3;
    if ( *a3 != nullptr )
    {
      LastError = GetLastError();
      Sandbox::Server::CloseContainer(v15, v17);
      SetLastError(LastError);
    }
    *a3 = v14;
    v25 = nullptr;
  }
  if ( a4 == &v24 )
  {
    v22 = v24;
  }
  else
  {
    v18 = v24;
    v19 = *a4;
    if ( *a4 != nullptr )
    {
      v20 = GetLastError();
      Sandbox::Server::CloseActivity(v19, v21);
      SetLastError(v20);
    }
    *a4 = v18;
    v22 = nullptr;
    v24 = nullptr;
  }
  if ( v22 != nullptr )
    Sandbox::Server::CloseActivity(v22, v11);
  if ( v25 != nullptr )
    Sandbox::Server::CloseContainer(v25, v11);
  return 0;
}

// ==================== 0x14003718c: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x1400371e8: HviIsHypervisorMicrosoftCompatible ====================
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

// ==================== 0x140037240: HviIsHypervisorVendorMicrosoft ====================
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

// ==================== 0x140037c90: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}

// ==================== 0x140037cd0: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}

// ==================== 0x140037df0: _alloca_probe ====================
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

// ==================== 0x140037e44: __C_specific_handler_noexcept_0 ====================
// attributes: thunk
__int64 _C_specific_handler_noexcept_0()
{
  return __C_specific_handler_noexcept();
}

// ==================== 0x140037e50: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x140037e5c: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x140037e68: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x140037ed0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

