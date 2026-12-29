// Binary: bindfltapi.dll
// Group:  bindfltapi.c
// Functions: 95

// ==================== 0x180001510: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001534: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001544: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001560: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001590: dllmain_crt_dispatch ====================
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

// ==================== 0x1800015e8: dllmain_crt_process_attach ====================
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

// ==================== 0x180001700: dllmain_crt_process_detach ====================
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

// ==================== 0x180001788: dllmain_dispatch ====================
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
      JUMPOUT(0x180001866LL);
  }
  return v7;
}

// ==================== 0x1800018c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180001a50: _Init_thread_abort ====================
__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&_Tss_mutex);
  *a1 = 0;
  LeaveCriticalSection(&_Tss_mutex);
  return Init_thread_notify();
}

// ==================== 0x180001a88: _Init_thread_footer ====================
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

// ==================== 0x180001af0: _Init_thread_header ====================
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

// ==================== 0x180001b58: _Init_thread_notify ====================
void Init_thread_notify()
{
  if ( g_wake_all_condition_variable != nullptr )
  {
    g_wake_all_condition_variable(&stru_180033978);
  }
  else
  {
    SetEvent(_Tss_event);
    ResetEvent(_Tss_event);
  }
}

// ==================== 0x180001ba0: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( g_sleep_condition_variable_cs != nullptr )
  {
    g_sleep_condition_variable_cs(&stru_180033978, &_Tss_mutex, 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(&_Tss_mutex);
    WaitForSingleObjectEx(_Tss_event, 0x64u, false);
    EnterCriticalSection(&_Tss_mutex);
  }
}

// ==================== 0x180001fb8: _onexit ====================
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

// ==================== 0x180002178: capture_previous_context ====================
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

// ==================== 0x180002700: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x1800027b0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x1800027c6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x1800027d2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1800027ea: ___lc_codepage_func ====================
// attributes: thunk
unsigned int __cdecl __lc_codepage_func()
{
  return _o____lc_codepage_func();
}

// ==================== 0x18000283e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x18000286e: _calloc_base ====================
// attributes: thunk
void *__cdecl calloc_base(size_t Count, size_t Size)
{
  return _o__calloc_base(Count, Size);
}

// ==================== 0x180002892: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1800028aa: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x1800028c2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x1800028ce: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1800028da: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x1800028e6: _lock_file ====================
// attributes: thunk
void __cdecl lock_file(FILE *Stream)
{
  _o__lock_file(Stream);
}

// ==================== 0x180002900: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180002930: _wcsdup ====================
// attributes: thunk
wchar_t *__cdecl wcsdup(const wchar_t *String)
{
  return _o__wcsdup(String);
}

// ==================== 0x18000293c: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}

// ==================== 0x180002948: fclose ====================
// attributes: thunk
int __cdecl fclose(FILE *Stream)
{
  return __imp_fclose(Stream);
}

// ==================== 0x180002954: fflush ====================
// attributes: thunk
int __cdecl fflush(FILE *Stream)
{
  return __imp_fflush(Stream);
}

// ==================== 0x180002960: fgetc ====================
// attributes: thunk
int __cdecl fgetc(FILE *Stream)
{
  return _o_fgetc(Stream);
}

// ==================== 0x180002990: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x1800029d8: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}

// ==================== 0x1800029fc: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180002a08: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180002a14: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180002a20: _vsnwprintf ====================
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

// ==================== 0x180002a88: fprintf ====================
int fprintf(FILE *const Stream, const char *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return o___stdio_common_vfprintf_0(*v4, Stream, Format, nullptr, va);
}

// ==================== 0x180002af0: BfConfigureFilter ====================
__int64 __fastcall BfConfigureFilter(_DWORD *lpOutBuffer, DWORD dwInBufferSize)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // ecx
  signed int v6; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp+18h] BYREF

  BytesReturned = 0;
  hObject = (HANDLE)-1LL;
  if ( *lpOutBuffer != 0 || dwInBufferSize < 0x48 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v4 = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
    if ( v4 == 0 )
    {
      v4 = FilterSendMessage(hObject, lpOutBuffer, dwInBufferSize, lpOutBuffer, dwInBufferSize, &BytesReturned);
      if ( v4 == 0 )
      {
        v5 = lpOutBuffer[2];
        if ( v5 < 0 )
        {
          v6 = RtlNtStatusToDosError(v5);
          v4 = v6;
          if ( v6 > 0 )
            v4 = (unsigned __int16)v6 | 0x80070000;
        }
      }
    }
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
  }
  return v4;
}

// ==================== 0x180002be0: BfGenerateBatchedConfig ====================
__int64 __fastcall BfGenerateBatchedConfig(const void *a1, unsigned int a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // esi
  int v8; // edi
  unsigned int v9; // r14d
  size_t v10; // r13
  _BYTE *v11; // rax
  _BYTE *v12; // r15
  int v13; // eax
  __int64 v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rsi
  __int16 v20; // r13
  unsigned int v21; // ecx
  unsigned __int16 v22; // ax
  __int64 v23; // r13
  unsigned int v24; // r13d
  int v25; // esi
  unsigned int v27; // [rsp+2Ch] [rbp-45h]
  unsigned int v28; // [rsp+2Ch] [rbp-45h]
  __int16 v29; // [rsp+30h] [rbp-41h]
  unsigned int v30; // [rsp+34h] [rbp-3Dh]
  void *v31[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 v32; // [rsp+50h] [rbp-21h]
  void *v33; // [rsp+58h] [rbp-19h]
  unsigned __int16 v34; // [rsp+60h] [rbp-11h]
  void *v35; // [rsp+68h] [rbp-9h]
  void *v36; // [rsp+78h] [rbp+7h]
  unsigned __int16 v37; // [rsp+80h] [rbp+Fh]
  void *v38; // [rsp+88h] [rbp+17h]
  unsigned __int16 v39; // [rsp+90h] [rbp+1Fh]

  v27 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  memset_0(v31, 0, 0x60u);
  v29 = -1;
  v9 = 4;
  v10 = a2;
  v11 = malloc(a2);
  v12 = v11;
  if ( v11 != nullptr )
  {
    memcpy_0(v11, a1, v10);
    if ( a2 != 0 )
    {
      do
      {
        if ( *(_WORD *)&v12[v7] == 10 )
        {
          v27 = v7 + 2;
        }
        else if ( *(_WORD *)&v12[v7] == 13 )
        {
          v12[v7] = 0;
          v13 = BfParseInputMapping((unsigned __int16 *)&v12[v27]);
          v12[v7] = 13;
          if ( v13 == 0 )
            goto LABEL_37;
          if ( v13 == 2 )
          {
            ++v8;
            v9 += 2 * (v32 + v37 + v34 + v39) + 32;
          }
        }
        v7 += 2;
      }
      while ( v7 < a2 );
      if ( v8 != 0 )
      {
        if ( *a4 < v9 )
        {
          v6 = 0x90000005;
          *a4 = v9;
LABEL_38:
          free(v12);
          return v6;
        }
        *a3 = v8;
        LODWORD(v14) = 0;
        v15 = 0;
        v16 = 32 * v8 + 4;
        v17 = 0;
        v30 = 0;
        v28 = 0;
        do
        {
          if ( *(_WORD *)&v12[(unsigned int)v14] == 10 )
          {
            v15 = (unsigned int)(v14 + 2);
            v17 = (unsigned int)(v17 + 1);
            v30 = v14 + 2;
            v28 = v17;
          }
          else if ( *(_WORD *)&v12[(unsigned int)v14] == 13 )
          {
            v12[(unsigned int)v14] = 0;
            v18 = BfParseInputMapping((unsigned __int16 *)&v12[v15]);
            if ( v18 == 0 )
              goto LABEL_37;
            if ( v18 == 2 )
            {
              v19 = 8 * v17;
              v6 = BfpConvertStringToVolumeIndex(v31[0]);
              if ( v6 != 0 )
                goto LABEL_38;
              v20 = v29;
              if ( v29 == -1 )
              {
                v20 = 0;
                v29 = 0;
              }
              v6 = BfpConvertStringToVolumeIndex(v35);
              if ( v6 != 0 )
                goto LABEL_38;
              v21 = v32;
              v22 = v32;
              LOWORD(a3[v19 + 1]) = v20;
              v23 = v37;
              HIWORD(a3[v19 + 1]) = 2 * v22;
              LOWORD(a3[v19 + 3]) = 0;
              a3[v19 + 2] = v16;
              HIWORD(a3[v19 + 3]) = 2 * v23;
              LOWORD(a3[v19 + 5]) = 2 * v34;
              LOWORD(a3[v19 + 7]) = 2 * v39;
              if ( (_WORD)v21 != 0 )
              {
                memcpy_0((char *)a3 + v16, v31[2], 2LL * v21);
                v16 += 2 * v32;
              }
              a3[v19 + 4] = v16;
              if ( (_WORD)v23 != 0 )
              {
                memcpy_0((char *)a3 + v16, v36, 2 * v23);
                v16 += 2 * v23;
              }
              v24 = v34;
              a3[v19 + 6] = v16;
              if ( (_WORD)v24 != 0 )
              {
                memcpy_0((char *)a3 + v16, v33, 2LL * v24);
                v16 += 2 * v24;
              }
              a3[v19 + 8] = v16;
              v25 = v39;
              if ( v39 != 0 )
              {
                memcpy_0((char *)a3 + v16, v38, 2LL * v39);
                v16 += 2 * v25;
              }
              v17 = v28;
            }
            v15 = v30;
          }
          v14 = (unsigned int)(v14 + 2);
        }
        while ( (unsigned int)v14 < a2 );
        if ( v12[v14 - 2] == 10 )
        {
          *a4 = v16;
          goto LABEL_38;
        }
      }
    }
LABEL_37:
    v6 = 0x80070057;
    goto LABEL_38;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x180002f10: BfGenerateMappingConfiguration ====================
__int64 __fastcall BfGenerateMappingConfiguration(
        unsigned int a1,
        int a2,
        int a3,
        void *a4,
        const WCHAR *lpFileName,
        LPCWSTR *a6,
        unsigned int a7,
        __int64 a8,
        __int64 *a9)
{
  void *v10; // r12
  void **v11; // r14
  __int16 v12; // di
  __int64 v14; // r13
  signed int RootToken; // ebx
  __int64 v16; // rdi
  DWORD dwFlagsAndAttributes; // r15d
  HANDLE FileW; // rax
  signed int v19; // eax
  __int64 v20; // rsi
  HANDLE v21; // rax
  signed int LastError; // eax
  void **v23; // rax
  void **v24; // rdi
  HANDLE v27; // rax
  __int64 v28; // rcx
  char v29; // [rsp+68h] [rbp-49h]
  HANDLE v30; // [rsp+70h] [rbp-41h]
  __int64 v31; // [rsp+90h] [rbp-21h] BYREF
  void *v32; // [rsp+98h] [rbp-19h]
  HANDLE v33; // [rsp+A0h] [rbp-11h]
  void *v34; // [rsp+A8h] [rbp-9h]
  HANDLE hObject; // [rsp+B0h] [rbp-1h]

  v10 = nullptr;
  v31 = 0;
  v11 = nullptr;
  v12 = 0;
  v32 = nullptr;
  v29 = 0;
  v33 = (HANDLE)-1LL;
  v14 = -1;
  if ( GetFileAttributesW((LPCWSTR)a4) == -1 )
  {
    RootToken = BfpParsePath(a4);
    if ( RootToken < 0 )
      return (unsigned int)RootToken;
    v16 = -1;
    v29 = 1;
    do
      ++v16;
    while ( *(_WORD *)(2 * v16) != 0 );
    v12 = 2 * v16;
    v34 = nullptr;
  }
  else
  {
    v34 = a4;
  }
  dwFlagsAndAttributes = (a1 >> 7) & 0x200000 | 0x2000000;
  FileW = CreateFileW((LPCWSTR)a4, 0x80u, 1u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
  hObject = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    v20 = a7;
    RootToken = WcpGetRootToken(FileW);
    if ( RootToken >= 0 )
    {
      v21 = CreateFileW(lpFileName, 0x80u, 1u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
      v33 = v21;
      if ( v21 == (HANDLE)-1LL )
      {
        LastError = GetLastError();
LABEL_13:
        RootToken = LastError;
        if ( LastError > 0 )
          RootToken = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_19;
      }
      RootToken = WcpGetRootToken(v21);
      if ( RootToken >= 0 )
      {
        if ( a7 != 0 )
        {
          v23 = (void **)malloc(8LL * a7);
          v11 = v23;
          if ( v23 != nullptr )
          {
            memset_0(v23, 0, 8LL * a7);
            while ( 1 )
            {
              v27 = CreateFileW(*a6, 0x80u, 1u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
              v30 = v27;
              if ( v27 == (HANDLE)-1LL )
                break;
              RootToken = WcpGetRootToken(v27);
              if ( RootToken < 0 )
              {
                v10 = nullptr;
                v14 = (__int64)v30;
                goto LABEL_19;
              }
              CloseHandle(v30);
              LODWORD(v10) = (_DWORD)v10 + 1;
              ++a6;
              if ( (unsigned int)v10 >= a7 )
                goto LABEL_39;
            }
            LastError = GetLastError();
            v10 = nullptr;
            v14 = -1;
            goto LABEL_13;
          }
          RootToken = -2147024882;
        }
        else
        {
LABEL_39:
          RootToken = BfpConstructContainerInfoMessage(
                        0,
                        (int)v32,
                        a2,
                        a3,
                        a1,
                        (__int64)v11,
                        a7,
                        v12,
                        nullptr,
                        a8,
                        (__int64)&v31);
          v14 = -1;
          if ( RootToken != 0 )
          {
            v10 = (void *)v31;
          }
          else
          {
            v28 = v31;
            v10 = nullptr;
            *(_DWORD *)v31 = 0;
            *a9 = v28;
          }
        }
      }
    }
LABEL_19:
    CloseHandle(hObject);
    if ( v33 != (HANDLE)-1LL )
    {
      CloseHandle(v33);
      CloseHandle((HANDLE)v14);
    }
    if ( v11 != nullptr )
    {
      if ( a7 != 0 )
      {
        v24 = v11;
        do
        {
          if ( *v24 != nullptr )
            free(*v24);
          ++v24;
          --v20;
        }
        while ( v20 != 0 );
      }
      free(v11);
    }
    if ( v32 != nullptr )
      free(v32);
    if ( v10 != nullptr )
      free(v10);
    goto LABEL_32;
  }
  v19 = GetLastError();
  RootToken = v19;
  if ( v19 > 0 )
    RootToken = (unsigned __int16)v19 | 0x80070000;
LABEL_32:
  if ( v29 != 0 )
  {
    free(v34);
    free(nullptr);
  }
  return (unsigned int)RootToken;
}

// ==================== 0x180003320: BfGetMappings ====================
__int64 __fastcall BfGetMappings(char a1, __int64 a2, const WCHAR *a3, __int64 a4, DWORD *a5, _DWORD *lpOutBuffer)
{
  unsigned int v6; // ebx
  __int64 FileW; // r15
  _DWORD *v12; // rax
  _DWORD *v13; // rsi
  FILE *v14; // rax
  signed int LastError; // eax
  FILE *v16; // rax
  DWORD *v17; // r14
  _DWORD *v18; // rbp
  signed int v19; // eax
  FILE *v20; // rax
  FILE *v21; // rax
  FILE *v22; // rax
  FILE *v23; // rax
  NTSTATUS v24; // ecx
  signed int v25; // eax
  FILE *v26; // rax
  FILE *v27; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  HANDLE hPort; // [rsp+48h] [rbp-30h] BYREF

  v6 = 0;
  BytesReturned = 0;
  hPort = (HANDLE)-1LL;
  FileW = -1;
  v12 = malloc(0x2Cu);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v6 = 0x8007000E;
    v14 = o___acrt_iob_func_0(2u);
    fprintf(v14, "malloc() failed, status=0x%08x\n", -2147024882);
    goto LABEL_34;
  }
  v12[1] = 44;
  *v12 = 8;
  v12[2] = 32;
  if ( a3 != nullptr )
  {
    FileW = (__int64)CreateFileW(a3, 0x80000000, 1u, nullptr, 3u, 0x2200000u, nullptr);
    if ( FileW == -1 )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      v16 = o___acrt_iob_func_0(2u);
      fprintf(v16, "CreateFile() failed, status=0x%08x\n", v6);
      goto LABEL_33;
    }
  }
  if ( (a1 & 1) != 0 )
  {
    v13[3] = 1;
    *((_QWORD *)v13 + 2) = FileW;
  }
  else if ( (a1 & 2) != 0 )
  {
    v13[3] = 2;
    *((_QWORD *)v13 + 3) = a2;
  }
  else
  {
    if ( (a1 & 4) == 0 )
    {
      v6 = 0x80070057;
      v27 = o___acrt_iob_func_0(2u);
      fprintf(v27, "Invalid flags passed\n");
      goto LABEL_33;
    }
    v13[3] = 4;
    *((_QWORD *)v13 + 4) = a4;
  }
  if ( (a1 & 5) == 0 )
  {
    if ( (a1 & 2) == 0 )
    {
LABEL_23:
      v6 = 0x80070057;
      v21 = o___acrt_iob_func_0(2u);
      fprintf(v21, "Invalid parameters\n");
      goto LABEL_33;
    }
    if ( a2 == 0 )
    {
      if ( a3 != nullptr )
      {
        v17 = a5;
        v18 = lpOutBuffer;
        if ( !DeviceIoControl((HANDLE)FileW, 0x90C1Fu, v13, 0x2Cu, lpOutBuffer, *a5, &BytesReturned, nullptr) )
        {
          v19 = GetLastError();
          v6 = v19;
          if ( v19 > 0 )
            v6 = (unsigned __int16)v19 | 0x80070000;
          v20 = o___acrt_iob_func_0(2u);
          fprintf(v20, "DeviceIoControl() failed, status=0x%08x\n", v6);
          goto LABEL_33;
        }
LABEL_28:
        *v17 = BytesReturned;
        v24 = v18[1];
        if ( v24 < 0 )
        {
          v25 = RtlNtStatusToDosError(v24);
          v6 = v25;
          if ( v25 > 0 )
            v6 = (unsigned __int16)v25 | 0x80070000;
          v26 = o___acrt_iob_func_0(2u);
          fprintf(v26, "Filter returned failure, status=0x%08x\n", v6);
        }
        goto LABEL_33;
      }
      goto LABEL_23;
    }
  }
  v6 = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hPort);
  if ( (v6 & 0x80000000) == 0 )
  {
    v17 = a5;
    v18 = lpOutBuffer;
    v6 = FilterSendMessage(hPort, v13, 0x2Cu, lpOutBuffer, *a5, &BytesReturned);
    if ( (v6 & 0x80000000) == 0 )
      goto LABEL_28;
    v23 = o___acrt_iob_func_0(2u);
    fprintf(v23, "FilterSendMessage() failed, status=0x%08x\n", v6);
  }
  else
  {
    v22 = o___acrt_iob_func_0(2u);
    fprintf(v22, "FilterConnectCommunicationPort() failed, status=0x%08x\n", v6);
  }
LABEL_33:
  free(v13);
LABEL_34:
  if ( hPort != (HANDLE)-1LL )
    CloseHandle(hPort);
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  return v6;
}

// ==================== 0x180003670: BfRemoveMappingEx ====================
// attributes: thunk
__int64 BfRemoveMappingEx()
{
  return BfRemoveMappingInternal();
}

// ==================== 0x180003680: BfSetupFilterBatched ====================
__int64 __fastcall BfSetupFilterBatched(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        _QWORD *a7)
{
  int v7; // r13d
  unsigned int v8; // ebp
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  _QWORD *v13; // r15
  _DWORD *v14; // rbp
  __int64 v15; // rcx
  unsigned __int16 v16; // cx
  __int64 v17; // rbx
  wchar_t *v18; // rax
  _DWORD *v19; // rdi
  _DWORD *v20; // rax
  unsigned int *v21; // rcx
  unsigned int v22; // r15d
  _DWORD *v23; // r14
  signed __int64 v24; // r12
  _WORD *v25; // rdx
  __int64 v26; // rbx
  unsigned __int16 v27; // bx
  NTSTATUS v28; // ecx
  signed int v29; // eax
  DWORD BytesReturned; // [rsp+30h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-50h] BYREF

  hObject = (HANDLE)-1LL;
  v7 = 0;
  v8 = a4;
  v9 = WcpFilterLoadWithPrivilege();
  v10 = v9;
  if ( v9 == -2147024713 || v9 == -2147023840 || v9 == 0 )
  {
    v10 = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
    if ( v10 == 0 )
    {
      v11 = a6;
      v12 = 0;
      if ( a6 != 0 )
      {
        v13 = a7;
        do
        {
          v14 = (_DWORD *)*v13;
          v15 = -1;
          do
            ++v15;
          while ( *((_WORD *)v14 + v15) != 0 );
          v16 = 2 * v15;
          v7 += v16;
          v17 = v16;
          if ( *((_WORD *)v14 + ((unsigned __int64)v16 >> 1) - 1) == 92 )
          {
            v19 = (_DWORD *)*v13;
          }
          else
          {
            v18 = (wchar_t *)malloc(v16 + 4LL);
            v19 = v18;
            if ( v18 == nullptr )
              goto LABEL_34;
            v10 = StringCbPrintfW(v18, v17 + 4, L"%ws\\", v14);
            if ( v10 != 0 )
              goto LABEL_30;
          }
          v10 = BfAttachFilter(v19, 0);
          if ( v19 != v14 )
            free(v19);
          if ( v10 != 0 )
            goto LABEL_31;
          ++v12;
          ++v13;
        }
        while ( v12 < a6 );
        v8 = a4;
      }
      v20 = malloc(v8 + v7 + 8 * a6 + 44);
      v19 = v20;
      if ( v20 != nullptr )
      {
        v20[8] = 0;
        memcpy_0(v20 + 10, a3, v8);
        *((_QWORD *)v19 + 2) = a1;
        *((_QWORD *)v19 + 3) = a2;
        v19[3] = 0;
        v10 = BfParseInputFlags(a5);
        if ( v10 == 0 )
        {
          v21 = (_DWORD *)((char *)v19 + v8 + 40);
          v19[9] = a4;
          *v21 = a6;
          v22 = 8 * a6 + v19[9] + 4;
          if ( a6 != 0 )
          {
            v23 = v21 + 1;
            v24 = (char *)a7 - (char *)v21;
            do
            {
              v25 = *(_WORD **)((char *)v23 + v24 - 4);
              v26 = -1;
              do
                ++v26;
              while ( v25[v26] != 0 );
              v27 = 2 * v26;
              *(_WORD *)v23 = v27;
              v23[1] = v22;
              memcpy_0((char *)v19 + v22 + 40, v25, v27);
              v23 += 2;
              v22 += v27;
              --v11;
            }
            while ( v11 != 0 );
          }
          v19[2] = v22 + 32;
          *v19 = (a5 & 0x20000000 | 0x40000000) >> 28;
          v19[1] = v22 + 40;
          BytesReturned = 0;
          v10 = FilterSendMessage(hObject, v19, v19[1], v19, v19[1], &BytesReturned);
          if ( v10 == 0 )
          {
            v28 = v19[2];
            if ( v28 < 0 )
            {
              v29 = RtlNtStatusToDosError(v28);
              v10 = v29;
              if ( v29 > 0 )
                v10 = (unsigned __int16)v29 | 0x80070000;
            }
          }
        }
LABEL_30:
        free(v19);
      }
      else
      {
LABEL_34:
        v10 = 0x8007000E;
      }
    }
  }
LABEL_31:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return v10;
}

// ==================== 0x180003970: BfSetupFilterEx ====================
// attributes: thunk
__int64 __fastcall BfSetupFilterEx(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  return BfSetupFilterInternal(a1, a5, a6, a7);
}

// ==================== 0x180003980: BfTrackWritesFromSilo ====================
__int64 __fastcall BfTrackWritesFromSilo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int Token; // ebx
  DWORD v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  void *v10; // rcx
  int v11; // eax
  NTSTATUS v12; // ecx
  signed int v13; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-30h] BYREF
  void *Block; // [rsp+50h] [rbp-28h]

  hObject = (HANDLE)-1LL;
  BytesReturned = 0;
  Block = nullptr;
  Token = WcAttachFilterAndGetToken(a1, a1, 288);
  if ( Token >= 0 )
  {
    v7 = *(unsigned __int16 *)Block + 44;
    v8 = malloc(v7);
    v9 = v8;
    if ( v8 != nullptr )
    {
      *v8 = 10;
      v8[1] = v7;
      v10 = v8 + 10;
      v11 = MEMORY[0];
      *((_QWORD *)v9 + 3) = a4;
      v9[2] = v11 + 32;
      *((_QWORD *)v9 + 2) = a3;
      *((_WORD *)v9 + 18) = MEMORY[0];
      v9[8] = 32;
      memcpy_0(v10, (const void *)2, MEMORY[0]);
      Token = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
      if ( Token == 0 )
      {
        Token = FilterSendMessage(hObject, v9, v7, v9, v7, &BytesReturned);
        if ( Token == 0 )
        {
          v12 = v9[2];
          if ( v12 < 0 )
          {
            v13 = RtlNtStatusToDosError(v12);
            Token = v13;
            if ( v13 > 0 )
              Token = (unsigned __int16)v13 | 0x80070000;
          }
        }
      }
      free(v9);
    }
    else
    {
      Token = -2147024882;
    }
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return (unsigned int)Token;
}

// ==================== 0x180003b18: BfpConvertStringToVolumeIndex ====================
__int64 __fastcall BfpConvertStringToVolumeIndex(void *Src, unsigned __int16 a2, _WORD *a3)
{
  unsigned int v4; // ebx
  size_t v6; // rsi
  wchar_t *v7; // rax
  wchar_t *v8; // rdi
  unsigned int v9; // ecx
  wchar_t *EndPtr; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  EndPtr = nullptr;
  v6 = 2LL * a2;
  v7 = (wchar_t *)malloc(v6 + 2);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memcpy_0(v7, Src, v6);
    v8[v6 / 2] = 0;
    v9 = wcstoul(v8, &EndPtr, 0);
    if ( *EndPtr != 0 || v9 > 0xFFFF )
      v4 = 0x80070057;
    else
      *a3 = v9;
    free(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}

// ==================== 0x180003bd0: StringCbPrintfW ====================
HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = -2147024774;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    pszDest[v6] = 0;
    return v5;
  }
  v5 = -2147024809;
  if ( v3 != 0 )
    *pszDest = 0;
  return v5;
}

// ==================== 0x180003c48: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}

// ==================== 0x18001c1f4: BfParseInputMapping ====================
__int64 __fastcall BfParseInputMapping(unsigned __int16 *a1, __int64 a2)
{
  unsigned int v3; // esi
  char v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE *v8; // rax
  unsigned __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rdi
  std::basic_ostream<unsigned short> *v13; // rax
  std::basic_ostream<unsigned short> *v14; // rax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rdi
  __m128i *v19; // rax
  __m128i *v20; // r10
  __int64 v21; // rax
  __m128i *v22; // rax
  __m128i *v23; // r10
  __int64 v24; // rax
  __m128i *v25; // rax
  __m128i *v26; // r10
  __int64 v27; // rax
  __m128i *v28; // rax
  __m128i *v29; // r10
  __int64 v30; // rax
  __m128i *v31; // rax
  __m128i *v32; // r10
  __int64 v33; // rax
  __m128i *v34; // rax
  __m128i *v35; // rcx
  __int64 v36; // rax
  volatile signed __int32 *v37; // rdi
  _QWORD v38[4]; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v39; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v40[2]; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v41; // [rsp+68h] [rbp-A0h]
  int v42; // [rsp+70h] [rbp-98h]
  char v43; // [rsp+74h] [rbp-94h]
  _QWORD v44[6]; // [rsp+78h] [rbp-90h] BYREF
  char v45; // [rsp+A8h] [rbp-60h]
  __int64 v46; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v47; // [rsp+B8h] [rbp-50h]
  int v48; // [rsp+C0h] [rbp-48h]
  char v49; // [rsp+C4h] [rbp-44h]
  _QWORD v50[6]; // [rsp+C8h] [rbp-40h] BYREF
  char v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  volatile signed __int32 *v53; // [rsp+108h] [rbp+0h]
  int v54; // [rsp+110h] [rbp+8h]
  char v55; // [rsp+114h] [rbp+Ch]

  LOBYTE(v40[0]) = 0;
  memset(v38, 0, sizeof(v38));
  v39 = 0;
  v3 = 1;
  v43 = 1;
  v40[1] = 0;
  v41 = nullptr;
  v42 = 0;
  boost::regex_search<unsigned short,std::allocator<boost::sub_match<unsigned short const *>>,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
    a1,
    (boost::match_results<unsigned short const *, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v38,
    (const boost::basic_regex<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)&unk_180034260,
    (boost::regex_constants::_match_flags)0);
  v5 = v43;
  v6 = v38[1];
  v7 = v38[0];
  if ( v43 == 0 || v38[0] != v38[1] )
  {
    v8 = (_BYTE *)(v38[0] + 88LL);
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v38[1] - v38[0]) >> 3);
    if ( (int)v9 <= 3 )
      v8 = v40;
    if ( *v8 == 0 )
    {
      v51 = 0;
      memset(v50, 0, sizeof(v50));
      v52 = 0;
      v53 = nullptr;
      v54 = 0;
      v55 = 1;
      boost::regex_search<unsigned short,std::allocator<boost::sub_match<unsigned short const *>>,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        a1,
        (boost::match_results<unsigned short const *, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v50,
        (const boost::basic_regex<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)&unk_180034270,
        (boost::regex_constants::_match_flags)1024);
      v45 = 0;
      memset(v44, 0, sizeof(v44));
      v46 = 0;
      v47 = nullptr;
      v48 = 0;
      v49 = 1;
      boost::regex_search<unsigned short,std::allocator<boost::sub_match<unsigned short const *>>,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        a1,
        (boost::match_results<unsigned short const *, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v44,
        (const boost::basic_regex<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)&unk_180034250,
        (boost::regex_constants::_match_flags)1024);
      if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v50[1] - v50[0]) >> 3) <= 2
        && 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v44[1] - v44[0]) >> 3) <= 2 )
      {
        v13 = (std::basic_ostream<unsigned short> *)std::operator<<<unsigned short,std::char_traits<unsigned short>>();
        v14 = (std::basic_ostream<unsigned short> *)std::operator<<<unsigned short,std::char_traits<unsigned short>>(v13);
        std::endl<unsigned short,std::char_traits<unsigned short>>(v14);
        v15 = v47;
        if ( v47 != nullptr && _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        }
        std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v44);
        v16 = v53;
        if ( v53 != nullptr && _InterlockedExchangeAdd(v53 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
          if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
        }
        std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v50);
        v17 = v41;
        if ( v41 != nullptr && _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
          if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
        }
        v3 = 0;
      }
      else
      {
        v10 = v47;
        if ( v47 != nullptr && _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        }
        std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v44);
        v11 = v53;
        if ( v53 != nullptr && _InterlockedExchangeAdd(v53 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
        }
        std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v50);
        v12 = v41;
        if ( v41 != nullptr && _InterlockedExchangeAdd(v41 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
          if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        }
      }
      std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v38);
      return v3;
    }
    if ( v43 == 0 || v38[0] != v38[1] )
    {
      v19 = (__m128i *)(v38[0] + 72LL);
      if ( (int)v9 <= 3 )
        v19 = &v39;
      *(_QWORD *)a2 = v19->m128i_i64[0];
      if ( v5 == 0 || v7 != v6 )
      {
        v20 = (__m128i *)(v7 + 72);
        if ( (int)v9 <= 3 )
          v20 = &v39;
        if ( v20[1].m128i_i8[0] != 0 )
          v21 = (v20->m128i_i64[1] - v20->m128i_i64[0]) >> 1;
        else
          LOWORD(v21) = 0;
        *(_WORD *)(a2 + 8) = v21;
        if ( v5 == 0 || v7 != v6 )
        {
          v22 = (__m128i *)(v7 + 96);
          if ( (int)v9 <= 4 )
            v22 = &v39;
          *(_QWORD *)(a2 + 16) = v22->m128i_i64[0];
          if ( v5 == 0 || v7 != v6 )
          {
            v23 = (__m128i *)(v7 + 96);
            if ( (int)v9 <= 4 )
              v23 = &v39;
            if ( v23[1].m128i_i8[0] != 0 )
              v24 = (v23->m128i_i64[1] - v23->m128i_i64[0]) >> 1;
            else
              LOWORD(v24) = 0;
            *(_WORD *)(a2 + 24) = v24;
            if ( v5 == 0 || v7 != v6 )
            {
              v25 = (__m128i *)(v7 + 120);
              if ( (int)v9 <= 5 )
                v25 = &v39;
              *(_QWORD *)(a2 + 32) = v25->m128i_i64[0];
              if ( v5 == 0 || v7 != v6 )
              {
                v26 = (__m128i *)(v7 + 120);
                if ( (int)v9 <= 5 )
                  v26 = &v39;
                if ( v26[1].m128i_i8[0] != 0 )
                  v27 = (v26->m128i_i64[1] - v26->m128i_i64[0]) >> 1;
                else
                  LOWORD(v27) = 0;
                *(_WORD *)(a2 + 40) = v27;
                if ( v5 == 0 || v7 != v6 )
                {
                  v28 = (__m128i *)(v7 + 144);
                  if ( (int)v9 <= 6 )
                    v28 = &v39;
                  *(_QWORD *)(a2 + 48) = v28->m128i_i64[0];
                  if ( v5 == 0 || v7 != v6 )
                  {
                    v29 = (__m128i *)(v7 + 144);
                    if ( (int)v9 <= 6 )
                      v29 = &v39;
                    if ( v29[1].m128i_i8[0] != 0 )
                      v30 = (v29->m128i_i64[1] - v29->m128i_i64[0]) >> 1;
                    else
                      LOWORD(v30) = 0;
                    *(_WORD *)(a2 + 56) = v30;
                    if ( v5 == 0 || v7 != v6 )
                    {
                      v31 = (__m128i *)(v7 + 168);
                      if ( (int)v9 <= 7 )
                        v31 = &v39;
                      *(_QWORD *)(a2 + 64) = v31->m128i_i64[0];
                      if ( v5 == 0 || v7 != v6 )
                      {
                        v32 = (__m128i *)(v7 + 168);
                        if ( (int)v9 <= 7 )
                          v32 = &v39;
                        if ( v32[1].m128i_i8[0] != 0 )
                          v33 = (v32->m128i_i64[1] - v32->m128i_i64[0]) >> 1;
                        else
                          LOWORD(v33) = 0;
                        *(_WORD *)(a2 + 72) = v33;
                        if ( v5 == 0 || v7 != v6 )
                        {
                          v34 = (__m128i *)(v7 + 192);
                          if ( (int)v9 <= 8 )
                            v34 = &v39;
                          *(_QWORD *)(a2 + 80) = v34->m128i_i64[0];
                          if ( v5 == 0 || v7 != v6 )
                          {
                            if ( (int)v9 <= 8 )
                              v35 = &v39;
                            else
                              v35 = (__m128i *)(v7 + 192);
                            if ( v35[1].m128i_i8[0] != 0 )
                              v36 = (v35->m128i_i64[1] - v35->m128i_i64[0]) >> 1;
                            else
                              LOWORD(v36) = 0;
                            v37 = v41;
                            *(_WORD *)(a2 + 88) = v36;
                            if ( v37 != nullptr && _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
                            {
                              (**(void (__fastcall ***)(volatile signed __int32 *, unsigned __int64, __int64))v37)(
                                v37,
                                v9,
                                v6);
                              if ( _InterlockedExchangeAdd(v37 + 3, 0xFFFFFFFF) == 1 )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 8LL))(v37);
                            }
                            std::vector<boost::sub_match<unsigned short const *>>::~vector<boost::sub_match<unsigned short const *>>((std::vector<struct boost::sub_match<unsigned short const *>, class std::allocator<struct boost::sub_match<unsigned short const *>>> *)v38);
                            return 2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  boost::match_results<unsigned short const *,std::allocator<boost::sub_match<unsigned short const *>>>::raise_logic_error();
}

// ==================== 0x18001d594: ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *a1;
  if ( v1 != nullptr && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}

// ==================== 0x18001d5d8: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( v1 != nullptr && !ReleaseMutex(v1) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}

// ==================== 0x18001ec20: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  _DWORD *v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  WCHAR *v11; // rcx
  __int64 v12; // rdi
  WCHAR v13; // ax
  WCHAR *v14; // rax
  unsigned __int64 v15; // r14
  LONG v16; // esi
  LONG v17; // r8d
  wil::details *v18; // rcx
  HANDLE Semaphore; // rdi
  int LastErrorFailHr; // eax
  unsigned __int64 v21; // rdx
  unsigned int v22; // edi
  __int64 v23; // rdx
  LONG v24; // r8d
  wil::details *v25; // rcx
  HANDLE v26; // rdi
  HANDLE ProcessHeap; // rax
  DWORD dwFlags; // [rsp+28h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+28h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+28h] [rbp-E0h]
  __m128i dwDesiredAccess_8; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v34; // [rsp+50h] [rbp-B8h]
  WCHAR Name[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v33 = -2;
  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v8 = (_DWORD *)v6;
  v34 = v6;
  if ( v6 != 0 )
  {
    dwDesiredAccess_8 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v9 = v6 >> 2;
    v10 = 260;
    v11 = Name;
    v12 = a1 - (_QWORD)Name;
    do
    {
      if ( v10 == -2147483386 )
        break;
      v13 = *(WCHAR *)((char *)v11 + v12);
      if ( v13 == 0 )
        break;
      *v11++ = v13;
      --v10;
    }
    while ( v10 != 0 );
    v14 = v11 - 1;
    if ( v10 != 0 )
      v14 = v11;
    *v14 = 0;
    StringCchCatW(Name, v10, L"_p0");
    v15 = v9 >> 31;
    v16 = v9 & 0x7FFFFFFF;
    v17 = 1;
    if ( v16 != 0 )
      v17 = v16;
    Semaphore = CreateSemaphoreExW(nullptr, v16, v17, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &dwDesiredAccess_8,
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
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&dwDesiredAccess_8);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
        return v22;
      }
    }
    StringCchCatW(Name, v21, L"h");
    v24 = 1;
    if ( (_DWORD)v15 != 0 )
      v24 = v15;
    v26 = CreateSemaphoreExW(nullptr, v15, v24, Name, 0, 0x1F0003u);
    if ( v26 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &dwDesiredAccess_8.m128i_u64[1],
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
    *a2 = 0;
    *((_QWORD *)v8 + 2) = dwDesiredAccess_8.m128i_i64[0];
    dwDesiredAccess_8.m128i_i64[0] = 0;
    *((_QWORD *)v8 + 3) = dwDesiredAccess_8.m128i_i64[1];
    dwDesiredAccess_8.m128i_i64[1] = 0;
    memset_0((char *)v8 + 34, 0, 0x56u);
    *((_WORD *)v8 + 16) = 88;
    v8[9] = 1;
    memset_0(v8 + 10, 0, 0x50u);
    *a3 = v8;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&dwDesiredAccess_8);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}

// ==================== 0x18001fc84: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x18001fd2c: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x180020338: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v4; // rdi
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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

// ==================== 0x1800204d0: CreateBindLink ====================
__int64 __fastcall CreateBindLink(__int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-28h]
  const char *v10; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 == 0 )
  {
    v5 = 12;
LABEL_3:
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\fs\\wci\\dll\\bindflt\\bindlink.cpp",
      (const char *)0x80070057LL,
      v9);
    return v6;
  }
  if ( a2 == 0 )
  {
    v5 = 13;
    goto LABEL_3;
  }
  v8 = a3 & 1 | 2;
  if ( (a3 & 2) == 0 )
    v8 = a3 & 1;
  v6 = BfSetupFilterInternal(v8, a2, a5, a4);
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecore\\base\\fs\\wci\\dll\\bindflt\\bindlink.cpp",
      (const char *)v6,
      (int)"BfSetupFilterEx Failed",
      v10);
    return v6;
  }
  return 0;
}

// ==================== 0x180020580: RemoveBindLink ====================
__int64 __fastcall RemoveBindLink(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-18h]
  const char *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 == 0 )
  {
    v1 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\base\\fs\\wci\\dll\\bindflt\\bindlink.cpp",
      (const char *)0x80070057LL,
      v3);
    return v1;
  }
  v1 = BfRemoveMappingInternal(0, 0, a1);
  if ( (v1 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x23,
      (unsigned int)"onecore\\base\\fs\\wci\\dll\\bindflt\\bindlink.cpp",
      (const char *)v1,
      (int)"BfRemoveMappingEx Failed",
      v4);
    return v1;
  }
  return 0;
}

// ==================== 0x1800205f8: memcpy_s ====================
static errno_t __cdecl memcpy_s(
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

// ==================== 0x180020694: _Mbrtowc ====================
int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  size_t v5; // rdi
  const char *v6; // r11
  wchar_t *lpWideCharStr; // r9
  __int64 v9; // rcx
  int v10; // ebx
  _BYTE *v11; // r11
  int v12; // ebx

  v5 = a3;
  v6 = a2;
  lpWideCharStr = a1;
  if ( a3 == 0 )
    return 0;
  if ( *a2 == 0 )
  {
    *a1 = 0;
    return 0;
  }
  if ( a5->_Isclocale != 0 )
  {
LABEL_29:
    *lpWideCharStr = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a5->_Mbcurmax != 1 )
  {
    v9 = a5->_Mbcurmax - 2;
    if ( a5->_Mbcurmax == 2 )
    {
      if ( ((unsigned __int8)(1 << (*a2 & 7)) & a5->_Isleadbyte[(unsigned __int64)*(unsigned __int8 *)a2 >> 3]) != 0 )
      {
        if ( a3 == 1 )
          return -2;
        v12 = 2;
      }
      else
      {
        v12 = 1;
      }
      if ( MultiByteToWideChar(a5->_Page, 9u, a2, v12, lpWideCharStr, 1) != 0 )
        return v12;
      goto LABEL_28;
    }
    v10 = 2;
    if ( a5->_Mbcurmax == 4 )
    {
      if ( *a2 < 0 )
      {
        if ( (*a2 & 0xE0) == 0xC0 )
        {
          v10 = 1;
          a2 = (const char *)(*a2 & 0x1F);
          goto LABEL_14;
        }
        if ( (*a2 & 0xF0) == 0xE0 )
        {
          a2 = (const char *)(*a2 & 0xF);
LABEL_14:
          a3 = 1;
          v11 = v6 + 1;
          while ( (int)a3 < v5 )
          {
            if ( (*v11 & 0xC0) != 0x80 )
              goto LABEL_28;
            v9 = *v11 & 0x3F;
            a3 = (unsigned int)(a3 + 1);
            a2 = (const char *)(((_DWORD)a2 << 6) | *v11++ & 0x3Fu);
            if ( --v10 == 0 )
            {
              if ( (unsigned int)((_DWORD)a2 - 55296) <= 0x7FF )
                goto LABEL_28;
              *lpWideCharStr = (unsigned __int16)a2;
              return a3;
            }
          }
          return -2;
        }
        goto LABEL_28;
      }
      goto LABEL_29;
    }
  }
  if ( MultiByteToWideChar(a5->_Page, 9u, a2, 1, lpWideCharStr, 1) == 0 )
  {
LABEL_28:
    *(_DWORD *)o__errno_0(v9, a2, a3, lpWideCharStr) = 42;
    return -1;
  }
  return 1;
}

// ==================== 0x180021080: tidy_global ====================
void tidy_global()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  _lock_locales();
  if ( qword_1800341A8 != 0 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1800341A8 + 16LL))(qword_1800341A8);
    if ( v0 != nullptr )
      (**v0)(v0, 1);
  }
  qword_1800341A8 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}

// ==================== 0x180022a10: mtx_do_lock ====================
__int64 __fastcall mtx_do_lock(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // edi
  int v4; // ecx

  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId;
  if ( (*(_DWORD *)a1 & 0xFFFFFEFF) == 1 )
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      *(_DWORD *)(a1 + 24) = v3;
    }
    ++*(_DWORD *)(a1 + 28);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v4 = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = v4 + 1;
    if ( v4 + 1 <= 1 )
    {
      *(_DWORD *)(a1 + 24) = v3;
    }
    else if ( (*(_DWORD *)a1 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 28) = v4;
      return 3;
    }
  }
  return 0;
}

// ==================== 0x180022aa0: _Towlower ====================
wchar_t __cdecl Towlower(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x100u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 65) <= 0x19u )
    {
      a1 += 32;
    }
  }
  return a1;
}

// ==================== 0x180022b1c: _Getcvt ====================
_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  __int64 v2; // rcx
  __int16 *v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Isleadbyte[4] = 0;
  *(_QWORD *)&retstr->_Isleadbyte[20] = 0;
  *(_DWORD *)&retstr->_Isleadbyte[28] = 0;
  retstr->_Page = __lc_codepage_func();
  retstr->_Mbcurmax = o____mb_cur_max_func_0();
  v2 = *(_QWORD *)(o____lc_locale_name_func_0() + 16);
  retstr->_Isclocale = v2 == 0;
  if ( v2 != 0 )
  {
    v3 = (__int16 *)o___pctype_func_0();
    v4 = 0;
    v5 = 0;
    do
    {
      if ( *v3 < 0 )
        retstr->_Isleadbyte[v5 >> 3] |= 1 << (v4 & 7);
      ++v4;
      ++v5;
      ++v3;
    }
    while ( v4 < 256 );
  }
  return retstr;
}

// ==================== 0x180022bbc: _Wcrtomb ====================
// local variable allocation has failed, the output may be wrong!
int __cdecl Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  bool v4; // zf
  int result; // eax
  WCHAR WideCharStr; // [rsp+40h] [rbp-58h] BYREF
  WINBOOL UsedDefaultChar; // [rsp+48h] [rbp-50h] BYREF
  __int128 v8; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]

  v4 = a4->_Isclocale == 0;
  WideCharStr = a2;
  if ( !v4 )
  {
    if ( a2 <= 0xFFu )
    {
      *lpMultiByteStr = a2;
      return 1;
    }
    goto LABEL_6;
  }
  UsedDefaultChar = 0;
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  result = WideCharToMultiByte(a4->_Page, 0, &WideCharStr, 1, lpMultiByteStr, a4->_Mbcurmax, nullptr, &UsedDefaultChar);
  if ( result == 0 || UsedDefaultChar != 0 )
  {
LABEL_6:
    *(_DWORD *)o__errno_0(lpMultiByteStr, a2, a3, a4) = 42;
    return -1;
  }
  return result;
}

// ==================== 0x180022c88: _Towupper ====================
wchar_t __cdecl Towupper(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x200u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    {
      a1 -= 32;
    }
  }
  return a1;
}

// ==================== 0x180022d08: __crtLCMapStringW ====================
int __fastcall _crtLCMapStringW(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int a4,
        LPWSTR lpDestStr,
        int cchDest)
{
  int v6; // ebx
  int v10; // eax
  bool v11; // sf
  bool v12; // of

  v6 = a4;
  if ( a4 > 0 )
  {
    v10 = wcsnlen(lpSrcStr, a4);
    v12 = __OFSUB__(v10, v6);
    v11 = v10 - v6 < 0;
    v6 = v10 + 1;
    if ( v11 == v12 )
      v6 = v10;
  }
  return LCMapStringEx(lpLocaleName, dwMapFlags, lpSrcStr, v6, lpDestStr, cchDest, nullptr, nullptr, 0);
}

// ==================== 0x180022db0: BfAttachFilter ====================
__int64 __fastcall BfAttachFilter(const WCHAR *a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  struct _UNICODE_STRING NtPathName; // [rsp+60h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF
  void *FileHandle; // [rsp+D0h] [rbp+77h] BYREF

  FileHandle = (void *)-1LL;
  NtPathName = 0;
  if ( RtlDosPathNameToNtPathName_U(a1, &NtPathName, nullptr, nullptr) != 0 )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = &NtPathName;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    IoStatusBlock = 0;
    v4 = NtCreateFile(
           &FileHandle,
           0x120089u,
           &ObjectAttributes,
           &IoStatusBlock,
           nullptr,
           0x80u,
           1u,
           1u,
           0x204000u,
           nullptr,
           0);
    if ( FileHandle == (void *)-1LL )
      v7 = FilterHResultFromNtStatus(v4);
    else
      v7 = WcpAttachFilterInstance(v6, v5, FileHandle, a2);
    v3 = v7;
  }
  else
  {
    v3 = 0x80070003;
  }
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( NtPathName.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  return v3;
}

// ==================== 0x180022ee4: NtFilterInstanceCreate ====================
__int64 NtFilterInstanceCreate(__int64 a1, _WORD *a2, ...)
{
  void **v2; // rsi
  _DWORD *v4; // rdi
  int v5; // ebx
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  _DWORD *Heap; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // eax
  int AllocationSize; // [rsp+20h] [rbp-D8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-D0h]
  int v16; // [rsp+60h] [rbp-98h]
  void *FileHandle; // [rsp+68h] [rbp-90h] BYREF
  PVOID P; // [rsp+70h] [rbp-88h]
  struct _UNICODE_STRING v19; // [rsp+78h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-70h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  __int64 v22; // [rsp+110h] [rbp+18h] BYREF
  va_list va; // [rsp+110h] [rbp+18h]
  void **v24; // [rsp+118h] [rbp+20h]
  va_list va1; // [rsp+120h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, void **);
  v2 = v24;
  v4 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v19 = 0;
  if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v19, nullptr, nullptr) == 0 )
  {
    v5 = -2147024893;
LABEL_3:
    v16 = v5;
    goto LABEL_12;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v19;
  IoStatusBlock = 0;
  v6 = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 3u, 1u, 0, nullptr, 0);
  if ( FileHandle == (void *)-1LL )
  {
    v7 = FilterHResultFromNtStatus(v6);
  }
  else
  {
    v8 = -1;
    do
      ++v8;
    while ( a2[v8] != 0 );
    LOWORD(v22) = 2 * v8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(unsigned __int16)(2 * v8) + 34);
    v4 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      v5 = -2147024882;
      goto LABEL_3;
    }
    Heap[1] = 8;
    v10 = Heap + 2;
    *Heap = 1;
    Heap[2] = 786446;
    wmemcpy((wchar_t *)((char *)Heap + *((unsigned __int16 *)Heap + 5) + 8), L"bindflt", 7);
    v11 = (unsigned __int16)(*((_WORD *)Heap + 5) + 14);
    *((_WORD *)Heap + 7) = v11;
    v12 = (unsigned __int16)v22;
    *((_WORD *)v10 + 2) = v22;
    memcpy_0((char *)v10 + v11, a2, v12);
    v10[2] = 0;
    v7 = NtFilterpDeviceIoControl(FileHandle, 0x8400Cu, AllocationSize, FileAttributes, (__int64)va);
  }
  v16 = v7;
  v5 = v7;
LABEL_12:
  if ( v4 != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v5 = v16;
  }
  if ( v5 < 0 && FileHandle != (void *)-1LL )
  {
    NtClose(FileHandle);
    FileHandle = (void *)-1LL;
  }
  if ( v19.Buffer != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19.Buffer);
    v5 = v16;
  }
  *v2 = FileHandle;
  return (unsigned int)v5;
}

// ==================== 0x1800231c0: NtFilterLoad ====================
__int64 __fastcall NtFilterLoad(__int64 a1)
{
  wchar_t *v1; // rbx
  unsigned int v2; // eax
  int v3; // eax
  wchar_t *Heap; // rax
  int v6; // [rsp+20h] [rbp-A8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-A0h]
  wchar_t *P; // [rsp+60h] [rbp-68h]
  struct _UNICODE_STRING v9; // [rsp+68h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-40h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+8h] BYREF
  void *FileHandle; // [rsp+D8h] [rbp+10h] BYREF

  v12 = a1;
  FileHandle = (void *)-1LL;
  v1 = nullptr;
  P = nullptr;
  v9 = 0;
  if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v9, nullptr, nullptr) == 0 )
  {
    LODWORD(v12) = -2147024893;
    goto LABEL_9;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v9;
  IoStatusBlock = 0;
  v2 = NtCreateFile(&FileHandle, 0x120116u, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 2u, 1u, 0, nullptr, 0);
  if ( FileHandle == (void *)-1LL )
  {
    v3 = FilterHResultFromNtStatus(v2);
  }
  else
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10u);
    v1 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      LODWORD(v12) = -2147024882;
      goto LABEL_9;
    }
    *Heap = 14;
    wmemcpy(Heap + 1, L"bindflt", 7);
    v3 = NtFilterpDeviceIoControl(FileHandle, 0x88004u, v6, FileAttributes, (__int64)&v12);
  }
  LODWORD(v12) = v3;
LABEL_9:
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( v1 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v9.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9.Buffer);
  return (unsigned int)v12;
}

// ==================== 0x1800233f0: NtFilterpCommonAttach ====================
__int64 __fastcall NtFilterpCommonAttach(__int64 a1, _WORD *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  wchar_t *v7; // rbx
  unsigned int v8; // eax
  __int64 v10; // rax
  wchar_t *Heap; // rax
  unsigned int v12; // eax
  __int64 v13; // [rsp+0h] [rbp-D8h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-B8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-78h]
  __int64 *v17; // [rsp+68h] [rbp-70h]
  struct _UNICODE_STRING v18; // [rsp+70h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-58h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-48h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+18h] BYREF
  void *FileHandle; // [rsp+F8h] [rbp+20h] BYREF

  LODWORD(v21) = a3;
  v17 = &v13;
  v7 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v18 = 0;
  if ( a2 != nullptr )
  {
    if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v18, nullptr, nullptr) != 0 )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &v18;
      IoStatusBlock = 0;
      v8 = NtCreateFile(
             &FileHandle,
             0x12019Fu,
             &ObjectAttributes,
             &IoStatusBlock,
             nullptr,
             0x80u,
             3u,
             1u,
             0,
             nullptr,
             0);
      if ( FileHandle == (void *)-1LL )
      {
        LODWORD(v21) = FilterHResultFromNtStatus(v8);
        local_unwind_0(v17, &loc_180023545);
        return (unsigned int)v21;
      }
      v10 = -1;
      do
        ++v10;
      while ( a2[v10] != 0 );
      LOWORD(v21) = 2 * v10;
      a6 = (unsigned __int16)(2 * v10) + 34;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a6);
      v7 = Heap;
      P = Heap;
      if ( Heap != nullptr )
      {
        *(_DWORD *)Heap = 1310734;
        wmemcpy(Heap + 10, L"bindflt", 7);
        v12 = (unsigned __int16)v21;
        v7[2] = v21;
        v7[3] = 34;
        memcpy_0(v7 + 17, a2, v12);
        *((_QWORD *)v7 + 1) = 1;
        *((_DWORD *)v7 + 4) = 0;
        LODWORD(v21) = NtFilterpDeviceIoControl(
                         FileHandle,
                         0x88010u,
                         (int)AllocationSize,
                         FileAttributes,
                         (__int64)&v21);
      }
      else
      {
        LODWORD(v21) = -2147024882;
      }
    }
    else
    {
      LODWORD(v21) = -2147024893;
    }
  }
  else
  {
    LODWORD(v21) = -2147024809;
  }
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( v7 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v18.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18.Buffer);
  return (unsigned int)v21;
}

// ==================== 0x1800236d0: WcpAttachFilterInstance ====================
__int64 __fastcall WcpAttachFilterInstance(__int64 a1, __int64 a2, void *a3, int *a4)
{
  ULONG v5; // r14d
  int v7; // r15d
  _WORD *Heap; // rdi
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  _WORD *v16; // r8
  unsigned __int64 v17; // rcx
  __int16 v18; // ax
  _WORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // r9
  unsigned int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-60h]
  unsigned int v31; // [rsp+28h] [rbp-58h]
  ULONG ObjectInformationLength; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v33; // [rsp+48h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-30h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  __int64 FileInformation; // [rsp+68h] [rbp-18h] BYREF

  FileInformation = 0;
  v5 = 2048;
  Handle = nullptr;
  v7 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800u);
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x810u);
  ObjectInformationLength = 0;
  v11 = v10;
  v12 = NtQueryObject(a3, ObjectNameInformation, v10, 0x810u, &ObjectInformationLength);
  if ( ObjectInformationLength != 0 )
  {
    if ( ObjectInformationLength <= 0x810 )
      goto LABEL_21;
    v5 = ObjectInformationLength - 14;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( Heap == nullptr )
    {
      v9 = 0x8007000E;
      goto LABEL_47;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
    if ( v11 == nullptr )
    {
      v9 = 0x8007000E;
      goto LABEL_46;
    }
    v33 = 0;
    v12 = NtQueryObject(a3, ObjectNameInformation, v11, ObjectInformationLength, &v33);
    if ( v33 != 0 && v12 == 0 )
    {
LABEL_21:
      v13 = *(unsigned __int16 *)v11;
      v14 = (unsigned __int64)v5 >> 1;
      if ( v14 != 0 )
      {
        v15 = v11[1] - (_QWORD)Heap;
        v16 = Heap;
        v17 = ((unsigned __int64)*(unsigned __int16 *)v11 >> 1) - v14;
        do
        {
          if ( v17 + v14 == 0 )
            break;
          v18 = *(_WORD *)((char *)v16 + v15);
          if ( v18 == 0 )
            break;
          *v16++ = v18;
          --v14;
        }
        while ( v14 != 0 );
        v19 = v16 - 1;
        if ( v14 != 0 )
          v19 = v16;
        *v19 = 0;
      }
      IoStatusBlock = 0;
      v12 = NtQueryInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FileNameInformation);
      if ( v12 == 0 || v12 == -2147483643 )
      {
        if ( (_DWORD)FileInformation != 0 && WORD2(FileInformation) == 92 && v13 > (unsigned int)FileInformation )
          Heap[(unsigned __int64)(v13 - (unsigned int)FileInformation) >> 1] = 0;
        v9 = NtFilterInstanceCreate(v20, Heap, v21, &Handle);
        if ( v9 == 0 )
        {
          v25 = NtClose(Handle);
          if ( v25 != 0 )
            FilterHResultFromNtStatus(v25);
          v26 = 0;
          goto LABEL_44;
        }
        while ( 1 )
        {
          v27 = NtFilterpCommonAttach(v22, Heap, v23, v24, (__int64)ReturnLength, v31);
          v9 = v27;
          if ( v27 == -2145452014 )
          {
            v9 = 0;
            goto LABEL_43;
          }
          if ( v27 != -2145452013 )
            break;
          v28 = WcpFilterLoadWithPrivilege();
          if ( v28 < 0 && v28 != -2147024713 && v28 != -2147023840 )
            goto LABEL_43;
LABEL_38:
          if ( ++v7 >= 20 )
            goto LABEL_43;
        }
        if ( v27 == -2145452024 )
        {
          Handle = (HANDLE)-1000000LL;
          NtDelayExecution(0, (LARGE_INTEGER *)&Handle);
          goto LABEL_38;
        }
        if ( v27 == 0 )
        {
          v26 = 1;
          goto LABEL_44;
        }
LABEL_43:
        v26 = 0;
LABEL_44:
        if ( a4 != nullptr )
          *a4 = v26;
LABEL_46:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_47:
        if ( v11 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        return v9;
      }
    }
  }
  v9 = FilterHResultFromNtStatus(v12);
  goto LABEL_46;
}

// ==================== 0x180023a54: WcpFilterLoadWithPrivilege ====================
__int64 __fastcall WcpFilterLoadWithPrivilege(__int64 a1)
{
  int v1; // edi
  int v2; // esi
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 ThreadInformation; // [rsp+40h] [rbp+8h] BYREF
  void *TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(ThreadInformation) = HIDWORD(a1);
  TokenHandle = (void *)-1LL;
  v1 = 0;
  LODWORD(ThreadInformation) = 0;
  v2 = 0;
  v3 = NtFilterLoad(a1);
  v5 = v3;
  if ( v3 < 0 && (v3 == -2147023582 || v3 == (unsigned int)FilterHResultFromNtStatus(3221225569LL)) )
  {
    v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
    if ( v6 == 0 )
    {
LABEL_10:
      v9 = WcpSetPrivilege(TokenHandle, v7, 1, &ThreadInformation);
      if ( v9 != 0 )
        v11 = FilterHResultFromNtStatus(v9);
      else
        v11 = NtFilterLoad(v10);
      v5 = v11;
      if ( v2 != 0 )
        goto LABEL_17;
      v1 = ThreadInformation;
      goto LABEL_15;
    }
    if ( v6 == -1073741700 )
    {
      v6 = RtlImpersonateSelf(SecurityImpersonation);
      if ( v6 >= 0 )
      {
        v2 = 1;
        v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
        if ( v8 != 0 )
        {
          v5 = FilterHResultFromNtStatus(v8);
          goto LABEL_17;
        }
        goto LABEL_10;
      }
    }
    v5 = FilterHResultFromNtStatus((unsigned int)v6);
  }
LABEL_15:
  if ( v1 != 0 && (unsigned int)WcpSetPrivilege(TokenHandle, v4, 0, 0) != 0 )
    goto LABEL_21;
LABEL_17:
  if ( TokenHandle != (void *)-1LL )
    NtClose(TokenHandle);
  if ( v2 != 0 )
  {
    ThreadInformation = 0;
    if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u) != 0 )
LABEL_21:
      __fastfail(7u);
  }
  return v5;
}

// ==================== 0x180023bc0: BfRemoveMapping ====================
__int64 __fastcall BfRemoveMapping(__int64 a1, __int64 a2)
{
  return BfRemoveMappingInternal(a1, 0, a2);
}

// ==================== 0x180023bd0: BfRemoveMappingInternal ====================
__int64 __fastcall BfRemoveMappingInternal(__int64 a1, __int64 a2, const WCHAR *a3)
{
  void *v3; // r12
  unsigned __int16 v4; // si
  WCHAR *v5; // r15
  __int64 v6; // rcx
  int Token; // ebx
  __int64 v8; // rsi
  unsigned __int16 *v9; // r14
  int v10; // ebx
  DWORD v11; // r13d
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  NTSTATUS v14; // ecx
  signed int v15; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-28h] BYREF
  void *v19; // [rsp+50h] [rbp-20h]
  WCHAR *v20; // [rsp+58h] [rbp-18h]
  void *Block; // [rsp+60h] [rbp-10h]
  char v24; // [rsp+C8h] [rbp+58h]

  hObject = (HANDLE)-1LL;
  BytesReturned = 0;
  Block = nullptr;
  v3 = nullptr;
  v20 = nullptr;
  v4 = 0;
  v19 = nullptr;
  v5 = (WCHAR *)a3;
  v24 = 0;
  if ( GetFileAttributesW(a3) == -1 )
  {
    Token = BfpParsePath(v5);
    if ( Token < 0 )
      goto LABEL_19;
    v3 = v19;
    v8 = -1;
    v24 = 1;
    do
      ++v8;
    while ( *((_WORD *)v19 + v8) != 0 );
    v5 = v20;
    v4 = 2 * v8;
  }
  v9 = (unsigned __int16 *)Block;
  Token = WcAttachFilterAndGetToken(v6, v5, 288);
  if ( Token >= 0 )
  {
    v10 = *(unsigned __int16 *)Block + 40 + v4;
    v11 = v10 + 12;
    v12 = malloc((unsigned int)(v10 + 12));
    if ( v12 != nullptr )
    {
      *v12 = 2;
      v12[1] = v11;
      *((_QWORD *)v12 + 2) = a1;
      v12[2] = v10;
      *((_QWORD *)v12 + 3) = a2;
      *((_WORD *)v12 + 16) = 0;
      v12[9] = 0;
      *((_WORD *)v12 + 22) = *v9;
      v12[10] = 40;
      memcpy_0(v12 + 12, v9 + 1, *v9);
      if ( v4 != 0 )
      {
        *((_WORD *)v12 + 16) = v4;
        v13 = (unsigned int)*v9 + 40 + 8LL;
        v12[9] = *v9 + 40;
        memcpy_0((char *)v12 + v13, v3, v4);
      }
      Token = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
      if ( Token == 0 )
      {
        Token = FilterSendMessage(hObject, v12, v11, v12, v11, &BytesReturned);
        if ( Token == 0 )
        {
          v14 = v12[2];
          if ( v14 < 0 )
          {
            v15 = RtlNtStatusToDosError(v14);
            Token = v15;
            if ( v15 > 0 )
              Token = (unsigned __int16)v15 | 0x80070000;
          }
        }
      }
      free(v12);
    }
    else
    {
      Token = -2147024882;
    }
  }
  if ( v24 != 0 )
  {
    free(v5);
    free(v3);
  }
LABEL_19:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return (unsigned int)Token;
}

// ==================== 0x180023e40: BfSetupFilter ====================
__int64 __fastcall BfSetupFilter(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  return BfSetupFilterInternal(a2, a4, a5, a6);
}

// ==================== 0x180023e7c: BfSetupFilterInternal ====================
__int64 __fastcall BfSetupFilterInternal(
        int a1,
        int a2,
        int a3,
        const WCHAR *a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int a7)
{
  int v7; // r13d
  NTSTATUS *v8; // r15
  void *v9; // r14
  void **v10; // rdi
  __int16 v11; // si
  void *v12; // r12
  __int64 v13; // rcx
  int Token; // ebx
  __int64 v15; // rsi
  void *v16; // r13
  __int64 v17; // r14
  void **v18; // rax
  int v20; // eax
  NTSTATUS v21; // ecx
  signed int v22; // eax
  void **v23; // rsi
  int lpSecurityAttributes; // [rsp+28h] [rbp-71h]
  char v26; // [rsp+68h] [rbp-31h]
  DWORD dwOutBufferSize; // [rsp+6Ch] [rbp-2Dh] BYREF
  void *Block; // [rsp+70h] [rbp-29h] BYREF
  int v29[2]; // [rsp+78h] [rbp-21h]
  LPVOID lpInBuffer; // [rsp+80h] [rbp-19h] BYREF
  void *Src; // [rsp+88h] [rbp-11h]
  void *v32; // [rsp+90h] [rbp-9h]
  DWORD BytesReturned; // [rsp+98h] [rbp-1h] BYREF
  HANDLE hObject; // [rsp+A0h] [rbp+7h] BYREF

  hObject = (HANDLE)-1LL;
  v7 = a1;
  dwOutBufferSize = 0;
  lpInBuffer = nullptr;
  v8 = nullptr;
  BytesReturned = 0;
  Block = nullptr;
  v9 = nullptr;
  *(_QWORD *)v29 = 0;
  v10 = nullptr;
  v26 = 0;
  v11 = 0;
  v32 = nullptr;
  v12 = (void *)a4;
  Src = nullptr;
  if ( GetFileAttributesW(a4) == -1 )
  {
    Token = BfpParsePath(v12);
    if ( Token < 0 )
    {
      v12 = v32;
      goto LABEL_40;
    }
    v15 = -1;
    v26 = 1;
    do
      ++v15;
    while ( *((_WORD *)Src + v15) != 0 );
    v12 = v32;
    v11 = 2 * v15;
  }
  if ( v12 == nullptr || (Token = WcAttachFilterAndGetToken(&Block, v12, 288)) >= 0 )
  {
    if ( a5 != 0 )
    {
      Token = WcAttachFilterAndGetToken(v13, a5, 64);
      if ( Token < 0 )
        goto LABEL_12;
    }
    v17 = a7;
    if ( a7 != 0 )
    {
      v18 = (void **)malloc(8LL * a7);
      v10 = v18;
      if ( v18 == nullptr )
      {
        Token = -2147024882;
LABEL_12:
        v16 = Block;
LABEL_33:
        v9 = *(void **)v29;
        goto LABEL_34;
      }
      memset_0(v18, 0, 8LL * a7);
      while ( 1 )
      {
        Token = WcAttachFilterAndGetToken(&v10[(unsigned int)v8], *a6, 384);
        if ( Token < 0 )
          break;
        LODWORD(v8) = (_DWORD)v8 + 1;
        ++a6;
        if ( (unsigned int)v8 >= a7 )
        {
          v7 = a1;
          goto LABEL_20;
        }
      }
      v16 = Block;
    }
    else
    {
LABEL_20:
      lpSecurityAttributes = v7;
      v16 = Block;
      v20 = BfpConstructContainerInfoMessage(
              (int)Block,
              v29[0],
              a2,
              a3,
              lpSecurityAttributes,
              (__int64)v10,
              a7,
              v11,
              Src,
              (__int64)&dwOutBufferSize,
              (__int64)&lpInBuffer);
      v8 = (NTSTATUS *)lpInBuffer;
      Token = v20;
      if ( v20 == 0 )
      {
        *(_DWORD *)lpInBuffer = 0;
        Token = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
        if ( Token == 0 )
        {
          Token = FilterSendMessage(hObject, v8, dwOutBufferSize, v8, dwOutBufferSize, &BytesReturned);
          if ( Token == 0 )
          {
            v21 = v8[2];
            if ( v21 < 0 )
            {
              v22 = RtlNtStatusToDosError(v21);
              Token = v22;
              if ( v22 > 0 )
                Token = (unsigned __int16)v22 | 0x80070000;
            }
          }
        }
      }
      if ( v10 == nullptr )
        goto LABEL_33;
      if ( a7 == 0 )
        goto LABEL_32;
    }
    v23 = v10;
    do
    {
      if ( *v23 != nullptr )
        free(*v23);
      ++v23;
      --v17;
    }
    while ( v17 != 0 );
LABEL_32:
    free(v10);
    v8 = (NTSTATUS *)lpInBuffer;
    goto LABEL_33;
  }
  v16 = Block;
LABEL_34:
  if ( v16 != nullptr )
    free(v16);
  if ( v9 != nullptr )
    free(v9);
  if ( v8 != nullptr )
    free(v8);
LABEL_40:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( v26 != 0 )
  {
    free(v12);
    free(Src);
  }
  return (unsigned int)Token;
}

// ==================== 0x1800241dc: BfpConstructContainerInfoMessage ====================
__int64 __fastcall BfpConstructContainerInfoMessage(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 **a6,
        unsigned int a7,
        unsigned __int16 a8,
        void *Src,
        unsigned int *a10,
        char **a11)
{
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  unsigned int v13; // esi
  unsigned __int16 v14; // r13
  unsigned __int16 **v15; // r15
  unsigned __int16 **v16; // rdx
  __int64 i; // rdi
  unsigned __int16 *v18; // rax
  char *v19; // rax
  char *v20; // rbp
  char *v21; // rdi
  unsigned int v22; // r14d
  size_t v23; // r8
  unsigned int v24; // r14d
  size_t v25; // r8
  unsigned int v26; // r14d
  char *v27; // r12
  __int64 v28; // rdi
  __int64 v29; // r12
  unsigned int v30; // ecx
  unsigned __int16 *v31; // rax
  int v32; // edi

  v11 = 0;
  v12 = a7;
  v13 = *a1 + 72 + *a2;
  v14 = a8;
  if ( Src != nullptr )
    v13 += a8;
  v15 = a6;
  if ( a7 != 0 )
  {
    v16 = a6;
    for ( i = a7; i != 0; --i )
    {
      v18 = *v16++;
      v13 += *v18 + 8;
    }
  }
  v19 = (char *)malloc(v13);
  v20 = v19;
  if ( v19 != nullptr )
  {
    v21 = v19 + 8;
    *((_DWORD *)v19 + 1) = v13;
    v22 = 8 * a7 + 64;
    *((_DWORD *)v19 + 12) = v22;
    *((_DWORD *)v19 + 2) = v13 - 8;
    v23 = *a1;
    *((_WORD *)v19 + 26) = *a1;
    memcpy_0(&v19[v22 + 8], a1 + 1, v23);
    v24 = *a1 + v22;
    *((_DWORD *)v21 + 12) = v24;
    v25 = *a2;
    *((_WORD *)v21 + 26) = *a2;
    memcpy_0(&v20[v24 + 8], a2 + 1, v25);
    v26 = *a2 + v24;
    if ( a7 != 0 )
    {
      v27 = v21;
      v28 = a7;
      v29 = v27 - (char *)a6;
      do
      {
        *(_DWORD *)((char *)v15 + v29 + 56) = v26;
        v30 = **v15;
        *(_WORD *)((char *)v15 + v29 + 60) = v30;
        memcpy_0(&v20[v26 + 8], *v15 + 1, v30);
        v31 = *v15++;
        v26 += *v31;
        --v28;
      }
      while ( v28 != 0 );
      v12 = a7;
      v21 = v20 + 8;
    }
    if ( Src != nullptr )
    {
      memcpy_0(&v20[v26 + 8], Src, a8);
    }
    else
    {
      v26 = 0;
      v14 = 0;
    }
    *((_WORD *)v21 + 16) = v14;
    *((_DWORD *)v21 + 9) = v26;
    *((_QWORD *)v21 + 2) = a3;
    *((_QWORD *)v21 + 3) = a4;
    *((_DWORD *)v21 + 1) = v12;
    *((_DWORD *)v21 + 2) = 0;
    v32 = BfParseInputFlags(a5);
    if ( v32 < 0 )
    {
      free(v20);
      return (unsigned int)v32;
    }
    else
    {
      *a10 = v13;
      *a11 = v20;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}

// ==================== 0x180024400: BfpParsePath ====================
__int64 __fastcall BfpParsePath(_WORD *Src, void **a2, char **a3)
{
  unsigned int v6; // edi
  __int64 v7; // r9
  __int16 v8; // r13
  __int64 v9; // rbx
  unsigned __int64 i; // rax
  __int64 v11; // r12
  char *v12; // rax
  char *v13; // rbp
  size_t v14; // r12
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // ax
  __int64 v17; // rbx
  char *v18; // rax
  char *v19; // rbp
  size_t v20; // rbx

  v6 = 0;
  v7 = -1;
  do
    ++v7;
  while ( Src[v7] != 0 );
  v8 = Src[(unsigned __int16)v7 - 1];
  v9 = (unsigned __int16)((v8 == 92) + 1);
  for ( i = (unsigned __int16)v7 - v9; Src[i] != 92; i = (unsigned __int16)v7 - (unsigned __int64)(unsigned __int16)v9 )
    LOWORD(v9) = v9 + 1;
  v11 = (unsigned __int16)(v7 - v9 + 1);
  v12 = (char *)malloc(2 * v11 + 2);
  *a2 = v12;
  v13 = v12;
  if ( v12 == nullptr )
    goto LABEL_10;
  v14 = 2 * v11;
  memcpy_0(v12, Src, v14);
  v15 = v9 - 1;
  *(_WORD *)&v13[v14] = 0;
  v16 = v15 - 1;
  if ( v8 != 92 )
    v16 = v15;
  v17 = v16;
  v18 = (char *)malloc(2LL * v16 + 2);
  *a3 = v18;
  v19 = v18;
  if ( v18 != nullptr )
  {
    v20 = 2 * v17;
    memcpy_0(v18, &Src[v14 / 2], v20);
    *(_WORD *)&v19[v20] = 0;
  }
  else
  {
LABEL_10:
    v6 = 0x8007000E;
    if ( *a2 != nullptr )
      free(*a2);
    if ( *a3 != nullptr )
      free(*a2);
  }
  return v6;
}

// ==================== 0x180024558: WcAttachFilterAndGetToken ====================
__int64 __fastcall WcAttachFilterAndGetToken(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, char a5)
{
  HANDLE FileW; // rax
  void *v6; // rdi
  signed int LastError; // eax
  unsigned int v8; // ebx
  int RootToken; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx

  FileW = CreateFileW(a2, 0x80u, 1u, nullptr, 3u, a5 != 0 ? 0x2000000 : 35651584, nullptr);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    RootToken = WcpGetRootToken(FileW);
    v8 = RootToken;
    if ( RootToken < 0
      && (RootToken != -2147024895 && RootToken != -2147024846
       || ((v8 = WcpAttachFilterInstance(v11, v10, v6, nullptr)) & 0x80000000) == 0) )
    {
      v8 = WcpGetRootToken(v6);
    }
    CloseHandle(v6);
  }
  return v8;
}

// ==================== 0x180024640: WcpGetRootToken ====================
__int64 __fastcall WcpGetRootToken(HANDLE hDevice, int a2, _QWORD *a3)
{
  _WORD *lpOutBuffer; // rdi
  unsigned int v7; // ebx
  signed int LastError; // eax
  DWORD nOutBufferSize; // ebx
  _WORD *v10; // rbx
  DWORD BytesReturned[10]; // [rsp+40h] [rbp-28h] BYREF
  int InBuffer; // [rsp+88h] [rbp+20h] BYREF

  BytesReturned[0] = 0;
  lpOutBuffer = malloc(4u);
  if ( lpOutBuffer == nullptr )
    return (unsigned int)-2147024882;
  InBuffer = a2;
  if ( DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, 4u, BytesReturned, nullptr) )
    goto LABEL_10;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError != 234 )
    goto LABEL_8;
  nOutBufferSize = (unsigned __int16)*lpOutBuffer + 2;
  free(lpOutBuffer);
  lpOutBuffer = malloc(nOutBufferSize);
  if ( lpOutBuffer != nullptr )
  {
    InBuffer = a2;
    if ( !DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, BytesReturned, nullptr) )
    {
      LastError = GetLastError();
      v7 = LastError;
LABEL_8:
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_13;
    }
LABEL_10:
    v10 = malloc((unsigned __int16)*lpOutBuffer + 2LL);
    if ( v10 != nullptr )
    {
      *v10 = *lpOutBuffer;
      memcpy_0(v10 + 1, lpOutBuffer + 1, (unsigned __int16)*lpOutBuffer);
      *a3 = v10;
      v7 = 0;
    }
    else
    {
      v7 = 0x8007000E;
    }
LABEL_13:
    free(lpOutBuffer);
    return v7;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x1800247e4: BfParseInputFlags ====================
__int64 __fastcall BfParseInputFlags(__int16 a1, int *a2)
{
  unsigned int v3; // r9d
  int v5; // r11d
  int v6; // r8d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx

  v3 = 0;
  v5 = a1 & 1;
  v6 = v5 | 2;
  if ( (a1 & 2) == 0 )
    v6 = a1 & 1;
  v7 = v6 | 4;
  if ( (a1 & 4) == 0 )
    v7 = v6;
  v8 = v7 | 8;
  if ( (a1 & 8) == 0 )
    v8 = v7;
  v9 = v8 | 0x20;
  if ( (a1 & 0x20) == 0 )
    v9 = v8;
  if ( (a1 & 0x10) != 0 )
  {
    if ( v5 == 0 )
      return (unsigned int)-2147024809;
    v9 |= 0x10u;
  }
  v10 = v9 | 0x40;
  if ( (a1 & 0x40) == 0 )
    v10 = v9;
  v11 = v10 | 0x80;
  if ( (a1 & 0x80u) == 0 )
    v11 = v10;
  v12 = v11 | 0x100;
  if ( (a1 & 0x100) == 0 )
    v12 = v11;
  v13 = v12 | 0x200;
  if ( (a1 & 0x200) == 0 )
    v13 = v12;
  *a2 = v13;
  return v3;
}

// ==================== 0x180024898: NtFilterpDeviceIoControl ====================
__int64 __fastcall NtFilterpDeviceIoControl(
        HANDLE Handle,
        ULONG FsControlCode,
        void *a3,
        ULONG a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  NTSTATUS Status; // edx
  struct _IO_STATUS_BLOCK v12; // [rsp+50h] [rbp-18h] BYREF

  v12 = 0;
  v8 = 0;
  if ( (FsControlCode & 0xFFFF0000) == 0x90000 )
    v9 = NtFsControlFile(Handle, nullptr, nullptr, nullptr, &v12, FsControlCode, a3, a4, nullptr, 0);
  else
    v9 = NtDeviceIoControlFile(Handle, nullptr, nullptr, nullptr, &v12, FsControlCode, a3, a4, nullptr, 0);
  Status = v9;
  if ( v9 == 259 )
  {
    Status = NtWaitForSingleObject(Handle, 0, nullptr);
    if ( Status >= 0 )
      Status = v12.Status;
  }
  *a7 = v12.Information;
  if ( Status != 0 )
    return (unsigned int)FilterHResultFromNtStatus((unsigned int)Status);
  return v8;
}

// ==================== 0x180024954: WcpSetPrivilege ====================
NTSTATUS __fastcall WcpSetPrivilege(void *a1, __int64 a2, int a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  ULONG v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  struct _TOKEN_PRIVILEGES v9; // [rsp+40h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES v10; // [rsp+50h] [rbp-28h] BYREF

  v9.PrivilegeCount = 1;
  v8 = 10;
  v9.Privileges[0].Luid = (LUID)10LL;
  v7 = 16;
  v9.Privileges[0].Attributes = a3 != 0 ? 2 : 0;
  v10 = 0;
  result = NtAdjustPrivilegesToken(a1, 0, &v9, 0x10u, &v10, &v7);
  if ( result >= 0 )
  {
    if ( a4 != nullptr && a3 != 0 && v10.PrivilegeCount != 0 )
      *a4 = 1;
    if ( result == 262 )
      return -1073281772;
  }
  return result;
}

// ==================== 0x180024a20: FilterHResultFromNtStatus ====================
__int64 __fastcall FilterHResultFromNtStatus(NTSTATUS a1)
{
  unsigned int v1; // ecx
  signed int v2; // eax

  if ( ((a1 >> 16) & 0xFFF) != 0 )
  {
    if ( ((a1 >> 16) & 0xFFF) == 0x1C )
    {
      if ( a1 == -2145648639 )
        return (unsigned int)-2147024774;
      else
        return a1 & 0x8000FFFF | 0x1F0000;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else if ( a1 == 258 )
  {
    return (unsigned int)-2147024638;
  }
  else
  {
    v2 = RtlNtStatusToDosError(a1);
    v1 = v2;
    if ( v2 > 0 )
      return (unsigned __int16)v2 | 0x80070000;
  }
  return v1;
}

// ==================== 0x180024b30: _alloca_probe ====================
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

// ==================== 0x180024b84: _local_unwind_0 ====================
// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}

// ==================== 0x180024b90: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180024b9c: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180024ba8: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180024c10: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

