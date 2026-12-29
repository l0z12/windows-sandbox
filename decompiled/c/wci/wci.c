// Binary: wci.dll
// Group:  wci.c
// Functions: 63

// ==================== 0x180001010: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001034: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001044: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001060: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001090: dllmain_crt_dispatch ====================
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

// ==================== 0x1800010e8: dllmain_crt_process_attach ====================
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

// ==================== 0x180001200: dllmain_crt_process_detach ====================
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

// ==================== 0x180001288: dllmain_dispatch ====================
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
      JUMPOUT(0x180001366LL);
  }
  return v7;
}

// ==================== 0x1800013c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180001bd8: capture_previous_context ====================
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

// ==================== 0x180001e18: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180001e40: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180001e56: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180001e62: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180001e7a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180001eaa: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180001eb6: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180001ec2: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x180001eda: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180001ee6: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180001ef4: fprintf ====================
int fprintf(FILE *const Stream, const char *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return o___stdio_common_vfprintf_0(*v4, Stream, Format, nullptr, va);
}

// ==================== 0x180001f60: WciConfigureFilter ====================
__int64 __fastcall WciConfigureFilter(_DWORD *lpOutBuffer, DWORD dwInBufferSize)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // ecx
  signed int v6; // eax
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp+10h] BYREF

  BytesReturned = 0;
  hObject = (HANDLE)-1LL;
  if ( dwInBufferSize < 8 )
    return (unsigned int)-2147024809;
  if ( *lpOutBuffer == 0 || *lpOutBuffer == 10 )
  {
    if ( dwInBufferSize < 0xB0 )
      return (unsigned int)-2147024809;
    v4 = FilterConnectCommunicationPort(L"\\WcifsPort", 0, nullptr, 0, nullptr, &hObject);
    if ( v4 == 0 )
    {
      v4 = FilterSendMessage(hObject, lpOutBuffer, dwInBufferSize, lpOutBuffer, dwInBufferSize, &BytesReturned);
      if ( v4 == 0 && (*lpOutBuffer == 0 || *lpOutBuffer == 10) )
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
  }
  else
  {
    v4 = 0x80070057;
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return v4;
}

// ==================== 0x180002070: WciGenerateFilterConfiguration ====================
__int64 __fastcall WciGenerateFilterConfiguration(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int Size,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  void *v8; // rsi
  __int64 v10; // r15
  void **v13; // r14
  HANDLE FileW; // rax
  signed int v16; // eax
  signed int RootToken; // ebx
  unsigned int v18; // ebp
  LPCWSTR *v19; // r15
  HANDLE v20; // rax
  signed int LastError; // eax
  signed int v22; // eax
  _DWORD *v23; // rcx
  __int64 v24; // rbp
  void **v25; // rdi
  _DWORD *v26; // [rsp+50h] [rbp-48h] BYREF
  void *Block; // [rsp+58h] [rbp-40h]
  __int64 v28; // [rsp+60h] [rbp-38h]

  v8 = nullptr;
  Block = nullptr;
  v10 = a1;
  v26 = nullptr;
  v28 = Size;
  v13 = (void **)calloc(8u, Size);
  if ( v13 == nullptr )
    return 2147942414LL;
  FileW = CreateFileW(a3, 0x80u, 1u, nullptr, 3u, 0x2200000u, nullptr);
  if ( FileW != (HANDLE)-1LL )
  {
    RootToken = WcpGetRootToken(FileW);
    if ( RootToken < 0 )
      goto LABEL_24;
    v18 = 0;
    if ( Size != 0 )
    {
      v19 = (LPCWSTR *)(a4 + 24);
      while ( 1 )
      {
        v20 = CreateFileW(*v19, 0x80u, 1u, nullptr, 3u, 0x2200000u, nullptr);
        if ( v20 == (HANDLE)-1LL )
          break;
        RootToken = WcpGetRootToken(v20);
        if ( RootToken < 0 )
          goto LABEL_25;
        ++v18;
        v19 += 4;
        if ( v18 >= Size )
        {
          v10 = a1;
          goto LABEL_13;
        }
      }
      LastError = GetLastError();
      RootToken = LastError;
      if ( LastError > 0 )
        RootToken = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_25;
    }
LABEL_13:
    if ( a2 != 0 )
    {
      if ( a2 == 1 )
      {
        LODWORD(v8) = 10;
        v22 = WcpConstructContainerInfoV2Message((_DWORD)Block, a4, (_DWORD)v13, Size, v10, 1, a7, (__int64)&v26, a6);
        goto LABEL_21;
      }
      if ( (unsigned int)(a2 - 2) >= 2 )
      {
        RootToken = -2147024809;
        goto LABEL_24;
      }
    }
    v22 = WcpConstructContainerInfoMessage((_DWORD)Block, a4, (_DWORD)v13, Size, v10, a2, a7, (__int64)&v26, a6);
LABEL_21:
    RootToken = v22;
    if ( v22 != 0 )
    {
      v8 = v26;
    }
    else
    {
      v23 = v26;
      *v26 = (_DWORD)v8;
      v8 = nullptr;
      *a8 = v23;
    }
    goto LABEL_24;
  }
  v16 = GetLastError();
  RootToken = v16;
  if ( v16 > 0 )
    RootToken = (unsigned __int16)v16 | 0x80070000;
LABEL_24:
  if ( Size != 0 )
  {
LABEL_25:
    v24 = v28;
    v25 = v13;
    do
    {
      if ( *v25 != nullptr )
        free(*v25);
      ++v25;
      --v24;
    }
    while ( v24 != 0 );
  }
  free(v13);
  if ( Block != nullptr )
    free(Block);
  if ( v8 != nullptr )
    free(v8);
  return (unsigned int)RootToken;
}

// ==================== 0x180002340: WciGetUnions ====================
__int64 __fastcall WciGetUnions(int a1, __int64 a2, const WCHAR *a3, DWORD *a4, _DWORD *lpOutBuffer)
{
  unsigned int v5; // ebx
  __int64 FileW; // r14
  _DWORD *v11; // rax
  _DWORD *v12; // rsi
  signed int LastError; // eax
  const char *v14; // rbp
  unsigned int v15; // edi
  int v16; // ecx
  int v17; // ebp
  __int64 v18; // rax
  FILE *v19; // rax
  FILE *v20; // rax
  _DWORD *v21; // rbp
  signed int v22; // eax
  FILE *v23; // rax
  FILE *v24; // rax
  FILE *v25; // rax
  NTSTATUS v26; // ecx
  signed int v27; // eax
  FILE *v28; // rax
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hPort; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0;
  BytesReturned[0] = 0;
  hPort = (HANDLE)-1LL;
  FileW = -1;
  v11 = malloc(0x1Cu);
  v12 = v11;
  if ( v11 == nullptr )
  {
    v5 = 0x8007000E;
    goto LABEL_39;
  }
  *v11 = 12;
  v11[1] = 28;
  v11[2] = 8;
  if ( a3 != nullptr )
  {
    FileW = (__int64)CreateFileW(a3, 0x80000000, 1u, nullptr, 3u, 0x2200000u, nullptr);
    if ( FileW == -1 )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      v14 = "CreateFile() failed, status=0x%08x\n";
      v15 = 2;
      goto LABEL_38;
    }
  }
  v16 = a1 & 5;
  if ( (a1 & 5) != 0 )
  {
    if ( a3 != nullptr )
    {
      if ( (a1 & 4) != 0 )
      {
        v12[3] = 4;
      }
      else if ( (a1 & 1) != 0 )
      {
        v12[3] = 1;
      }
      v15 = 2;
      v18 = FileW;
      v17 = a1 & 2;
      goto LABEL_21;
    }
    v5 = 0x80070057;
    v20 = o___acrt_iob_func_0(2u);
    fprintf(v20, "A VolumePath must be set, status=0x%08x\n", 2147942487LL);
LABEL_39:
    *a4 = 0;
    if ( v12 == nullptr )
      goto LABEL_41;
    goto LABEL_40;
  }
  v15 = v16 + 2;
  v17 = (v16 + 2) & a1;
  if ( v17 == 0 )
  {
    v5 = 0x80070057;
    v19 = o___acrt_iob_func_0(v15);
    fprintf(v19, "Invalid parameters\n");
    goto LABEL_39;
  }
  v12[3] = v15;
  v18 = a2;
LABEL_21:
  *((_QWORD *)v12 + 2) = v18;
  if ( v16 == 0 )
  {
    if ( v17 == 0 )
    {
LABEL_29:
      v5 = 0x80070057;
      v23 = o___acrt_iob_func_0(v15);
      fprintf(v23, "WCIFS_GET_UNIONS_FLAG_SILO must be accompanied with a JobHandle or a VolumePath.s\n");
      goto LABEL_39;
    }
    if ( a2 == 0 )
    {
      if ( a3 == nullptr )
        goto LABEL_29;
      v21 = lpOutBuffer;
      v12[3] = 1;
      *((_QWORD *)v12 + 2) = FileW;
      if ( !DeviceIoControl((HANDLE)FileW, 0x90C23u, v12, 0x1Cu, lpOutBuffer, *a4, BytesReturned, nullptr) )
      {
        v22 = GetLastError();
        v5 = v22;
        if ( v22 > 0 )
          v5 = (unsigned __int16)v22 | 0x80070000;
        v14 = "DeviceIoControl failed, status=0x%08x\n";
        goto LABEL_38;
      }
LABEL_34:
      *a4 = BytesReturned[0];
      v26 = v21[1];
      if ( v26 < 0 )
      {
        v27 = RtlNtStatusToDosError(v26);
        v5 = v27;
        if ( v27 > 0 )
          v5 = (unsigned __int16)v27 | 0x80070000;
        v14 = "Filter returned failure, status=0x%08x\n";
LABEL_38:
        v28 = o___acrt_iob_func_0(v15);
        fprintf(v28, v14, v5);
        if ( v5 != 0 )
          goto LABEL_39;
      }
LABEL_40:
      free(v12);
LABEL_41:
      if ( hPort != (HANDLE)-1LL )
        CloseHandle(hPort);
      if ( FileW != -1 )
        CloseHandle((HANDLE)FileW);
      return v5;
    }
  }
  v5 = FilterConnectCommunicationPort(L"\\WcifsPort", 0, nullptr, 0, nullptr, &hPort);
  if ( v5 != 0 )
  {
    v24 = o___acrt_iob_func_0(v15);
    fprintf(v24, "FilterConnectCommunicationPort failed, status=0x%08x\n", v5);
    goto LABEL_39;
  }
  v21 = lpOutBuffer;
  v5 = FilterSendMessage(hPort, v12, 0x1Cu, lpOutBuffer, *a4, BytesReturned);
  if ( v5 != 0 )
  {
    v25 = o___acrt_iob_func_0(v15);
    fprintf(v25, "FilterSendMessage failed, status=0x%08x\n", v5);
    goto LABEL_39;
  }
  goto LABEL_34;
}

// ==================== 0x18000269c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}

// ==================== 0x1800026b0: WcAttachFilter ====================
__int64 __fastcall WcAttachFilter(LPCWSTR lpFileName, unsigned int a2, _DWORD *a3)
{
  int FilterInstanceName; // ebx
  HANDLE FileW; // rax
  __int64 v7; // rcx
  void *v8; // rsi
  signed int LastError; // eax
  _BYTE v11[112]; // [rsp+40h] [rbp-88h] BYREF

  if ( a3 != nullptr )
    *a3 = 0;
  FilterInstanceName = WciGetFilterInstanceName(a2, v11);
  if ( FilterInstanceName >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, nullptr, 3u, 0x2200000u, nullptr);
    v8 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      FilterInstanceName = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      FilterInstanceName = WcpAttachFilterInstance(v7, v11, FileW, a3);
      CloseHandle(v8);
    }
  }
  return (unsigned int)FilterInstanceName;
}

// ==================== 0x1800027a0: WcAttachFilterAndGetRootTokens ====================
__int64 __fastcall WcAttachFilterAndGetRootTokens(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char *a8)
{
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD *i; // rsi
  _BYTE v13[112]; // [rsp+40h] [rbp-98h] BYREF

  result = WciGetFilterInstanceName(a7, v13);
  if ( (int)result >= 0 && (a1 == 0 || (int)(result = WcAttachFilterAndGetToken(v10, a1, 1)) >= 0) )
  {
    if ( a6 != 0 )
    {
      memset_0(a8, 0, 8LL * a6);
      v11 = 0;
      for ( i = (_QWORD *)(a5 + 24); ; i += 4 )
      {
        result = WcAttachFilterAndGetToken(&a8[8 * v11], *i, 2);
        if ( (int)result < 0 )
          break;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= a6 )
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

// ==================== 0x180002894: WcAttachFilterAndGetToken ====================
__int64 __fastcall WcAttachFilterAndGetToken(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  HANDLE FileW; // rax
  __int64 v7; // rcx
  void *v8; // rdi
  signed int LastError; // eax
  int v10; // ebx
  __int64 v11; // rdx
  int RootToken; // eax

  FileW = CreateFileW(a2, 0x80u, 1u, nullptr, 3u, 0x2200000u, nullptr);
  v8 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    v11 = a6;
    if ( a6 == 0 )
    {
      RootToken = WcpGetRootToken(FileW);
      v10 = RootToken;
      if ( RootToken >= 0 )
        goto LABEL_11;
      if ( RootToken != -2147024895 && RootToken != -2147024846 )
        goto LABEL_10;
      v11 = 0;
    }
    v10 = WcpAttachFilterInstance(v7, v11, v8, 0);
    if ( v10 >= 0 )
LABEL_10:
      v10 = WcpGetRootToken(v8);
LABEL_11:
    CloseHandle(v8);
    return (unsigned int)v10;
  }
  LastError = GetLastError();
  v10 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)v10;
}

// ==================== 0x180002980: WcDetachFilter ====================
HRESULT __fastcall WcDetachFilter(LPCWSTR lpszVolumeMountPoint, unsigned int a2)
{
  HRESULT result; // eax
  __int64 v4; // rax
  WCHAR szVolumeName; // [rsp+20h] [rbp-F8h] BYREF
  __int16 v6; // [rsp+22h] [rbp-F6h]
  WCHAR InstanceName[56]; // [rsp+90h] [rbp-88h] BYREF

  result = WciGetFilterInstanceName(a2, InstanceName);
  if ( result >= 0 )
  {
    if ( GetVolumeNameForVolumeMountPointW(lpszVolumeMountPoint, &szVolumeName, 0x32u) )
    {
      v4 = -1;
      do
        ++v4;
      while ( *(&szVolumeName + v4) != 0 );
      if ( v4 == 49 && v6 == 92 )
        v6 = 63;
    }
    return FilterDetach(L"wcifs", &szVolumeName, InstanceName);
  }
  return result;
}

// ==================== 0x180002a50: WciConfigureVolume ====================
__int64 __fastcall WciConfigureVolume(_WORD *Src, char a2, unsigned int a3)
{
  __int64 v5; // rax
  DWORD v7; // esi
  _DWORD *v8; // rax
  __int64 v9; // r8
  _DWORD *v10; // rdi
  int FilterInstanceValue; // ebx
  __int64 v12; // rax
  NTSTATUS v13; // ecx
  signed int v14; // eax
  HANDLE hObject; // [rsp+30h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+88h] [rbp+20h] BYREF

  hObject = (HANDLE)-1LL;
  BytesReturned = 0;
  v5 = -1;
  do
    ++v5;
  while ( Src[v5] != 0 );
  v7 = 2 * v5 + 124;
  v8 = malloc(v7);
  v10 = v8;
  if ( v8 != nullptr )
  {
    *v8 = 6;
    v8[1] = v7;
    v8[3] = v7 - 8;
    v12 = -1;
    do
      ++v12;
    while ( Src[v12] != 0 );
    v10[2] = 120;
    *((_WORD *)v10 + 61) = 2 * v12 - 2;
    FilterInstanceValue = WcGetFilterInstanceValue(a3, v10 + 5, v9, v10 + 30);
    if ( FilterInstanceValue >= 0 )
    {
      if ( (a2 & 1) != 0 )
        v10[4] = 1;
      memcpy_0(v10 + 31, Src, *((unsigned __int16 *)v10 + 61));
      FilterInstanceValue = FilterConnectCommunicationPort(L"\\WcifsPort", 0, nullptr, 0, nullptr, &hObject);
      if ( FilterInstanceValue == 0 )
      {
        FilterInstanceValue = FilterSendMessage(hObject, v10, v7, v10, v7, &BytesReturned);
        if ( FilterInstanceValue == 0 )
        {
          v13 = v10[2];
          if ( v13 < 0 )
          {
            v14 = RtlNtStatusToDosError(v13);
            FilterInstanceValue = v14;
            if ( v14 > 0 )
              FilterInstanceValue = (unsigned __int16)v14 | 0x80070000;
          }
        }
      }
    }
    free(v10);
  }
  else
  {
    FilterInstanceValue = -2147024882;
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return (unsigned int)FilterInstanceValue;
}

// ==================== 0x180002bf0: WciRemoveRoot ====================
__int64 __fastcall WciRemoveRoot(int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _DWORD *v4; // rdi
  int RootTokens; // ebx
  int v8; // eax
  NTSTATUS v9; // ecx
  signed int v10; // eax
  DWORD BytesReturned; // [rsp+50h] [rbp-20h] BYREF
  void *Block; // [rsp+58h] [rbp-18h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-10h] BYREF
  DWORD dwOutBufferSize; // [rsp+A8h] [rbp+38h] BYREF

  Block = nullptr;
  v4 = nullptr;
  dwOutBufferSize = 0;
  SecurityAttributes.lpSecurityDescriptor = (LPVOID)-1LL;
  BytesReturned = 0;
  *(_QWORD *)&SecurityAttributes.nLength = 0;
  RootTokens = WcAttachFilterAndGetRootTokens(a2, a2, (__int64)&Block, a4, 0, 0, a3, nullptr);
  if ( RootTokens >= 0 )
  {
    v8 = WcpConstructRemoveContainerRootMessage(
           (_DWORD)Block,
           a1,
           a3,
           (unsigned int)&dwOutBufferSize,
           (__int64)&SecurityAttributes);
    v4 = *(_DWORD **)&SecurityAttributes.nLength;
    RootTokens = v8;
    if ( v8 == 0 )
    {
      **(_DWORD **)&SecurityAttributes.nLength = 8;
      RootTokens = FilterConnectCommunicationPort(
                     L"\\WcifsPort",
                     0,
                     nullptr,
                     0,
                     nullptr,
                     &SecurityAttributes.lpSecurityDescriptor);
      if ( RootTokens == 0 )
      {
        RootTokens = FilterSendMessage(
                       SecurityAttributes.lpSecurityDescriptor,
                       v4,
                       dwOutBufferSize,
                       v4,
                       dwOutBufferSize,
                       &BytesReturned);
        if ( RootTokens == 0 )
        {
          v9 = v4[2];
          if ( v9 < 0 )
          {
            v10 = RtlNtStatusToDosError(v9);
            RootTokens = v10;
            if ( v10 > 0 )
              RootTokens = (unsigned __int16)v10 | 0x80070000;
          }
        }
      }
    }
  }
  if ( Block != nullptr )
    free(Block);
  if ( v4 != nullptr )
    free(v4);
  if ( SecurityAttributes.lpSecurityDescriptor != (LPVOID)-1LL )
    CloseHandle(SecurityAttributes.lpSecurityDescriptor);
  return (unsigned int)RootTokens;
}

// ==================== 0x180002d60: WciSetupFilter ====================
__int64 __fastcall WciSetupFilter(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int Size, unsigned int a6)
{
  _DWORD *v9; // rdi
  char *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  char *v13; // r14
  int RootTokens; // eax
  void *v16; // r12
  unsigned int v17; // ebx
  unsigned int v18; // r15d
  __int64 v19; // r15
  void **v20; // rsi
  int v21; // esi
  unsigned int v22; // eax
  NTSTATUS v23; // ecx
  signed int v24; // eax
  int hPort; // [rsp+28h] [rbp-58h]
  DWORD dwOutBufferSize; // [rsp+50h] [rbp-30h] BYREF
  DWORD BytesReturned; // [rsp+54h] [rbp-2Ch] BYREF
  LPVOID lpInBuffer; // [rsp+58h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-20h] BYREF
  void *Block; // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h]
  int v33; // [rsp+D8h] [rbp+58h]

  v33 = a4;
  hObject = (HANDLE)-1LL;
  dwOutBufferSize = 0;
  lpInBuffer = nullptr;
  BytesReturned = 0;
  Block = nullptr;
  v9 = nullptr;
  v31 = Size;
  v10 = (char *)calloc(8u, Size);
  v13 = v10;
  if ( v10 == nullptr )
    return 2147942414LL;
  RootTokens = WcAttachFilterAndGetRootTokens(a3, v11, (__int64)&Block, v12, a4, Size, a6, v10);
  v16 = Block;
  v17 = RootTokens;
  if ( RootTokens < 0 )
    goto LABEL_8;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      v18 = Size;
      v21 = 10;
      v22 = WcpConstructContainerInfoV2Message(
              (_DWORD)Block,
              v33,
              (_DWORD)v13,
              Size,
              a1,
              1,
              (__int64)&dwOutBufferSize,
              (__int64)&lpInBuffer,
              a6);
LABEL_23:
      v9 = lpInBuffer;
      v17 = v22;
      if ( v22 == 0 )
      {
        *(_DWORD *)lpInBuffer = v21;
        v17 = FilterConnectCommunicationPort(L"\\WcifsPort", 0, nullptr, 0, nullptr, &hObject);
        if ( v17 == 0 )
        {
          v17 = FilterSendMessage(hObject, v9, dwOutBufferSize, v9, dwOutBufferSize, &BytesReturned);
          if ( v17 == 0 )
          {
            v23 = v9[2];
            if ( v23 < 0 )
            {
              v24 = RtlNtStatusToDosError(v23);
              v17 = v24;
              if ( v24 > 0 )
                v17 = (unsigned __int16)v24 | 0x80070000;
            }
          }
        }
      }
      goto LABEL_9;
    }
    if ( (unsigned int)(a2 - 2) >= 2 )
    {
      v17 = 0x80070057;
LABEL_8:
      v18 = Size;
LABEL_9:
      if ( v18 != 0 )
      {
        v19 = v31;
        v20 = (void **)v13;
        do
        {
          if ( *v20 != nullptr )
            free(*v20);
          ++v20;
          --v19;
        }
        while ( v19 != 0 );
      }
      free(v13);
      if ( v16 != nullptr )
        free(v16);
      if ( v9 != nullptr )
        free(v9);
      if ( hObject != (HANDLE)-1LL )
        CloseHandle(hObject);
      return v17;
    }
  }
  v21 = 0;
  hPort = a2;
  v18 = Size;
  v22 = WcpConstructContainerInfoMessage(
          (_DWORD)Block,
          v33,
          (_DWORD)v13,
          Size,
          a1,
          hPort,
          (__int64)&dwOutBufferSize,
          (__int64)&lpInBuffer,
          a6);
  goto LABEL_23;
}

// ==================== 0x180002ff4: WcpConstructContainerInfoMessage ====================
__int64 __fastcall WcpConstructContainerInfoMessage(
        unsigned __int16 *a1,
        __int64 a2,
        __int16 **a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        unsigned int *a7,
        _QWORD *a8,
        unsigned int a9)
{
  __int64 v9; // rbp
  __int16 **v10; // r13
  __int16 v12; // r12
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  unsigned __int16 **v15; // rdx
  __int64 i; // r8
  unsigned __int16 *v17; // rax
  char *v18; // rdi
  __int64 v19; // r8
  __int64 result; // rax
  int v21; // ecx
  __int16 v22; // ax
  unsigned int v23; // r15d
  __int16 *v24; // rbx
  _BYTE *v25; // r14
  __int128 v26; // xmm0
  __int16 v27; // ax
  unsigned __int16 *v28; // rax
  __int64 v30; // [rsp+98h] [rbp+40h]

  v9 = a4;
  v10 = a3;
  v12 = 0;
  v13 = 28 * a4 + 164;
  v14 = v13 + *a1 + 8;
  if ( a4 != 0 )
  {
    v15 = (unsigned __int16 **)a3;
    for ( i = a4; i != 0; --i )
    {
      v17 = *v15++;
      v14 += *v17;
    }
  }
  v18 = (char *)malloc(v14);
  *a8 = v18;
  if ( v18 == nullptr )
    return 2147942414LL;
  *a7 = v14;
  *((_DWORD *)v18 + 1) = v14;
  *((_DWORD *)v18 + 2) = 168;
  result = WcGetFilterInstanceValue(a9, v18 + 20, v19, v18 + 120);
  if ( (int)result >= 0 )
  {
    if ( a9 == 1 )
    {
      v21 = -1879044072;
    }
    else
    {
      if ( a9 != 0 )
        return 2147942487LL;
      v21 = -2147483624;
    }
    *((_DWORD *)v18 + 31) = v21;
    *((_DWORD *)v18 + 3) = v14 - 8;
    *((_DWORD *)v18 + 4) = v9 + 1;
    *((_DWORD *)v18 + 40) = 1;
    v22 = *a1;
    *((_WORD *)v18 + 85) = 0;
    *((_WORD *)v18 + 84) = v22;
    *((_DWORD *)v18 + 41) = v13;
    memcpy_0(&v18[v13 + 8], a1 + 1, *a1);
    v23 = *a1 + v13;
    if ( (unsigned int)(v9 + 1) > 1 )
    {
      v24 = (__int16 *)(v18 + 198);
      v25 = (_BYTE *)(a2 + 16);
      v30 = v9;
      do
      {
        v26 = *((_OWORD *)v25 - 1);
        *(_DWORD *)(v24 - 5) = 0;
        *(__int128 *)(v24 - 13) = v26;
        if ( (unsigned int)(a6 - 2) <= 1 )
          v12 = 2;
        *v24 = v12;
        v27 = v12;
        if ( (*v25 & 2) != 0 )
        {
          v27 = v12 | 1;
          *v24 = v12 | 1;
        }
        if ( (*v25 & 8) != 0 )
        {
          v27 |= 2u;
          *v24 = v27;
        }
        if ( (*v25 & 0x10) != 0 )
          *v24 = v27 | 4;
        *(v24 - 1) = **v10;
        *(_DWORD *)(v24 - 3) = v23;
        memcpy_0(&v18[v23 + 8], *v10 + 1, (unsigned __int16)**v10);
        v28 = (unsigned __int16 *)*v10;
        v25 += 32;
        ++v10;
        v24 += 14;
        v23 += *v28;
        --v30;
      }
      while ( v30 != 0 );
    }
    *(_WORD *)&v18[28 * v9 + 170] &= ~2u;
    *((_QWORD *)v18 + 17) = a5;
    result = 0;
    if ( a6 != 0 )
    {
      if ( a6 == 1 )
      {
        *((_DWORD *)v18 + 32) = 1;
LABEL_28:
        if ( a6 == 3 )
          *((_DWORD *)v18 + 32) = 0;
        return result;
      }
    }
    else
    {
      *((_DWORD *)v18 + 32) = 0;
    }
    if ( a6 == 2 )
    {
      *((_DWORD *)v18 + 32) = 2;
      return result;
    }
    goto LABEL_28;
  }
  return result;
}

// ==================== 0x180003260: WcpConstructContainerInfoV2Message ====================
__int64 __fastcall WcpConstructContainerInfoV2Message(
        unsigned __int16 *a1,
        __int64 a2,
        __int16 **a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        unsigned int *a7,
        _QWORD *a8,
        unsigned int a9)
{
  __int64 v9; // rsi
  __int16 **v10; // r12
  unsigned int v13; // ebp
  unsigned int v14; // ebx
  unsigned __int16 **v15; // rdx
  __int64 i; // r8
  unsigned __int16 *v17; // rax
  char *v18; // rdi
  __int64 v19; // r8
  __int64 result; // rax
  int v21; // ecx
  __int16 v22; // r10
  int v23; // r11d
  unsigned int v24; // ebp
  _BYTE *v25; // r14
  __int64 v26; // r15
  __int16 *v27; // rbx
  __int128 v28; // xmm0
  __int16 v29; // ax
  unsigned __int16 *v30; // rax

  v9 = a4;
  v10 = a3;
  if ( a6 != 1 )
    return 2147942487LL;
  v13 = 28 * a4 + 164;
  v14 = v13 + *a1 + 8;
  if ( a4 != 0 )
  {
    v15 = (unsigned __int16 **)a3;
    for ( i = a4; i != 0; --i )
    {
      v17 = *v15++;
      v14 += *v17;
    }
  }
  v18 = (char *)malloc(v14);
  *a8 = v18;
  if ( v18 == nullptr )
    return 2147942414LL;
  *a7 = v14;
  *((_DWORD *)v18 + 1) = v14;
  *((_DWORD *)v18 + 2) = 1;
  result = WcGetFilterInstanceValue(a9, v18 + 20, v19, v18 + 120);
  if ( (int)result >= 0 )
  {
    if ( a9 == 1 )
    {
      v21 = -1879044072;
      goto LABEL_12;
    }
    if ( a9 == 0 )
    {
      v21 = -2147483624;
LABEL_12:
      *((_DWORD *)v18 + 31) = v21;
      result = WcGetFilterInstanceReparseTag(a9, 1, v18 + 128);
      if ( (int)result >= 0 )
      {
        *((_DWORD *)v18 + 33) = v23;
        *((_DWORD *)v18 + 3) = v14 - 8;
        *((_DWORD *)v18 + 4) = v9 + 1;
        *((_DWORD *)v18 + 40) = v23;
        *((_WORD *)v18 + 84) = *a1;
        *((_DWORD *)v18 + 41) = v13;
        *((_WORD *)v18 + 85) = v22;
        memcpy_0(&v18[v13 + 8], a1 + 1, *a1);
        v24 = *a1 + v13;
        if ( (unsigned int)(v9 + 1) > 1 )
        {
          v25 = (_BYTE *)(a2 + 16);
          v26 = v9;
          v27 = (__int16 *)(v18 + 198);
          do
          {
            v28 = *((_OWORD *)v25 - 1);
            *(_DWORD *)(v27 - 5) = 0;
            v29 = 0;
            *v27 = 0;
            *(__int128 *)(v27 - 13) = v28;
            if ( (*v25 & 2) != 0 )
            {
              *v27 = 1;
              v29 = 1;
            }
            if ( (*v25 & 8) != 0 )
            {
              v29 |= 2u;
              *v27 = v29;
            }
            if ( (*v25 & 0x10) != 0 )
              *v27 = v29 | 4;
            *(v27 - 1) = **v10;
            *(_DWORD *)(v27 - 3) = v24;
            memcpy_0(&v18[v24 + 8], *v10 + 1, (unsigned __int16)**v10);
            v30 = (unsigned __int16 *)*v10;
            v25 += 32;
            ++v10;
            v27 += 14;
            v24 += *v30;
            --v26;
          }
          while ( v26 != 0 );
        }
        *(_WORD *)&v18[28 * v9 + 170] &= ~2u;
        *((_QWORD *)v18 + 17) = a5;
        return 0;
      }
      return result;
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x1800034a8: WcpConstructRemoveContainerRootMessage ====================
__int64 __fastcall WcpConstructRemoveContainerRootMessage(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        _QWORD *a5)
{
  int v6; // r15d
  unsigned int v10; // ebp
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // rbx
  int FilterInstanceValue; // edi
  int v15; // ecx
  __int16 v16; // ax

  v6 = *a1 + 160;
  v10 = *a1 + 168;
  v11 = (char *)malloc(v10);
  v13 = v11;
  if ( v11 != nullptr )
  {
    *((_DWORD *)v11 + 1) = v10;
    *((_DWORD *)v11 + 2) = 160;
    FilterInstanceValue = WcGetFilterInstanceValue(a3, v11 + 20, v12, v11 + 120);
    if ( FilterInstanceValue >= 0 )
    {
      if ( a3 == 1 )
      {
        v15 = -1879044072;
LABEL_8:
        *((_DWORD *)v13 + 31) = v15;
        *((_DWORD *)v13 + 3) = v6;
        *(_OWORD *)(v13 + 136) = 0;
        *((_DWORD *)v13 + 38) = 1;
        v16 = *a1;
        *((_WORD *)v13 + 81) = 0;
        *((_WORD *)v13 + 80) = v16;
        *((_DWORD *)v13 + 39) = 160;
        memcpy_0(v13 + 168, a1 + 1, *a1);
        FilterInstanceValue = 0;
        *((_QWORD *)v13 + 16) = a2;
        *a4 = v10;
        *a5 = v13;
        return (unsigned int)FilterInstanceValue;
      }
      if ( a3 == 0 )
      {
        v15 = -2147483624;
        goto LABEL_8;
      }
      FilterInstanceValue = -2147024809;
    }
    free(v13);
    return (unsigned int)FilterInstanceValue;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x1800035d4: WcpGetRootToken ====================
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

// ==================== 0x180003778: WcGetFilterInstanceReparseTag ====================
__int64 __fastcall WcGetFilterInstanceReparseTag(unsigned int a1, int a2, _DWORD *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 == 0 )
  {
    if ( a1 == 1 )
    {
      *a3 = -1879044072;
      return v3;
    }
    if ( a1 == 0 )
    {
      *a3 = -2147483624;
      return v3;
    }
    return (unsigned int)-2147024809;
  }
  if ( a2 == 1 )
  {
    if ( a1 == 1 )
    {
      *a3 = -1610608601;
      return v3;
    }
    if ( a1 == 0 )
    {
      *a3 = -1610612697;
      return v3;
    }
    return (unsigned int)-2147024809;
  }
  if ( a2 != 2 || a1 > 1 )
    return (unsigned int)-2147024809;
  *a3 = -1610612705;
  return v3;
}

// ==================== 0x1800037e0: WcGetFilterInstanceValue ====================
__int64 __fastcall WcGetFilterInstanceValue(int a1, void *a2, __int64 a3, __int16 *a4)
{
  unsigned int v4; // ebx
  const wchar_t *v6; // rdx
  __int16 v7; // ax

  v4 = 0;
  if ( a1 == 1 )
  {
    v6 = L"(*";
    v7 = 40;
  }
  else
  {
    if ( a1 != 0 )
      return (unsigned int)-2147024809;
    v6 = (const wchar_t *)&unk_180007010;
    v7 = 28;
  }
  *a4 = v7;
  if ( a2 != nullptr )
  {
    if ( *v6 <= 0x64u )
      memcpy_0(a2, *((const void **)v6 + 1), *v6);
    else
      return 122;
  }
  return v4;
}

// ==================== 0x180003848: WcGrantFullAccessToAdmin ====================
__int64 __fastcall WcGrantFullAccessToAdmin(
        LPWSTR pObjectName,
        PACL *ppDacl,
        PSECURITY_DESCRIPTOR *ppSecurityDescriptor)
{
  signed int NamedSecurityInfoW; // eax
  unsigned int v7; // ebx
  bool v8; // cc
  struct _ACL *v9; // r8
  PSID psidOwner; // [rsp+60h] [rbp-29h] BYREF
  PACL NewAcl; // [rsp+68h] [rbp-21h] BYREF
  PSID ppsidOwner; // [rsp+70h] [rbp-19h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+78h] [rbp-11h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+A8h] [rbp+1Fh] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *ppSecurityDescriptor = nullptr;
  *ppDacl = nullptr;
  memset(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  psidOwner = nullptr;
  NewAcl = nullptr;
  ppsidOwner = nullptr;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &psidOwner) )
  {
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           pObjectName,
                           SE_FILE_OBJECT,
                           5u,
                           &ppsidOwner,
                           nullptr,
                           ppDacl,
                           nullptr,
                           ppSecurityDescriptor);
    v7 = NamedSecurityInfoW;
    v8 = NamedSecurityInfoW <= 0;
    if ( NamedSecurityInfoW == 0 )
    {
      NamedSecurityInfoW = SetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 1u, psidOwner, nullptr, nullptr, nullptr);
      v7 = NamedSecurityInfoW;
      v8 = NamedSecurityInfoW <= 0;
      if ( NamedSecurityInfoW == 0 )
      {
        v9 = *ppDacl;
        pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)psidOwner;
        pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
        *(_QWORD *)&pListOfExplicitEntries.grfAccessMode = 2;
        pListOfExplicitEntries.Trustee.pMultipleTrustee = nullptr;
        *(_QWORD *)&pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = 0;
        pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_GROUP;
        NamedSecurityInfoW = SetEntriesInAclW(1u, &pListOfExplicitEntries, v9, &NewAcl);
        v7 = NamedSecurityInfoW;
        v8 = NamedSecurityInfoW <= 0;
        if ( NamedSecurityInfoW == 0 )
        {
          NamedSecurityInfoW = SetNamedSecurityInfoW(pObjectName, SE_FILE_OBJECT, 4u, nullptr, nullptr, NewAcl, nullptr);
          v7 = NamedSecurityInfoW;
          v8 = NamedSecurityInfoW <= 0;
          if ( NamedSecurityInfoW == 0 )
          {
            NamedSecurityInfoW = SetNamedSecurityInfoW(
                                   pObjectName,
                                   SE_FILE_OBJECT,
                                   1u,
                                   ppsidOwner,
                                   nullptr,
                                   nullptr,
                                   nullptr);
            v7 = NamedSecurityInfoW;
            v8 = NamedSecurityInfoW <= 0;
            if ( NamedSecurityInfoW == 0 )
            {
              v7 = 0;
              goto LABEL_11;
            }
          }
        }
      }
    }
  }
  else
  {
    NamedSecurityInfoW = GetLastError();
    v7 = NamedSecurityInfoW;
    v8 = NamedSecurityInfoW <= 0;
  }
  if ( !v8 )
    v7 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
LABEL_11:
  if ( psidOwner != nullptr )
    FreeSid(psidOwner);
  if ( NewAcl != nullptr )
    LocalFree(NewAcl);
  return v7;
}

// ==================== 0x180003a90: WcRemoveReparseData ====================
__int64 __fastcall WcRemoveReparseData(__int64 a1, int a2)
{
  __int64 v2; // rdx

  if ( a2 == 1 )
  {
    v2 = 2415923224LL;
    return WcpRemoveReparseData(a1, v2);
  }
  if ( a2 == 0 )
  {
    v2 = 2147483672LL;
    return WcpRemoveReparseData(a1, v2);
  }
  return 2147942487LL;
}

// ==================== 0x180003ac0: WcRemoveTombstoneReparseData ====================
__int64 __fastcall WcRemoveTombstoneReparseData(__int64 a1)
{
  return WcpRemoveReparseData(a1, 2684354591LL);
}

// ==================== 0x180003ad0: WcSetReparsePointDataEx ====================
__int64 __fastcall WcSetReparsePointDataEx(__int64 a1, void *a2, __int64 a3, int a4, unsigned int a5)
{
  int v7; // r14d
  int v8; // r12d
  int FilterInstanceReparseTag; // ebx
  WCHAR *v10; // rsi
  HANDLE FileW; // rdi
  signed int LastError; // eax
  bool v13; // cc
  DWORD FileAttributesW; // eax
  signed int v15; // eax
  bool v16; // cc
  int v18; // [rsp+44h] [rbp-4Dh] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-49h] BYREF
  PACL ppDacl; // [rsp+50h] [rbp-41h] BYREF
  PSID ppsidGroup; // [rsp+58h] [rbp-39h] BYREF
  PSID ppsidOwner; // [rsp+60h] [rbp-31h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-29h] BYREF
  void *Block; // [rsp+70h] [rbp-21h] BYREF
  _QWORD FileInformation[4]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v26; // [rsp+98h] [rbp+7h]

  v18 = 0;
  v26 = 0;
  lpFileName = nullptr;
  v7 = 0;
  ppsidOwner = nullptr;
  v8 = 0;
  ppsidGroup = nullptr;
  ppDacl = nullptr;
  hMem = nullptr;
  Block = nullptr;
  memset(FileInformation, 0, sizeof(FileInformation));
  if ( a2 == nullptr && a4 != 2 )
    return (unsigned int)-2147024809;
  FilterInstanceReparseTag = WcpConstructLongPath(a1, &Block, &lpFileName);
  if ( FilterInstanceReparseTag >= 0 )
  {
    v10 = (WCHAR *)lpFileName;
    FileW = CreateFileW(lpFileName, 0x100u, 1u, nullptr, 3u, 0x2200000u, nullptr);
    if ( FileW != (HANDLE)-1LL )
      goto LABEL_17;
    LastError = GetLastError();
    FilterInstanceReparseTag = LastError;
    if ( LastError != 5 )
    {
LABEL_7:
      v13 = LastError <= 0;
      goto LABEL_8;
    }
    LastError = GetNamedSecurityInfoW(v10, SE_FILE_OBJECT, 7u, &ppsidOwner, &ppsidGroup, &ppDacl, nullptr, &hMem);
    FilterInstanceReparseTag = LastError;
    v13 = LastError <= 0;
    if ( LastError != 0 )
    {
LABEL_8:
      if ( !v13 )
        FilterInstanceReparseTag = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_30;
    }
    FilterInstanceReparseTag = WcpTakeOwnership(v10);
    if ( FilterInstanceReparseTag >= 0 )
    {
      v7 = 1;
      FileAttributesW = GetFileAttributesW(v10);
      if ( FileAttributesW == -1
        || (FileAttributesW & 1) != 0 && (v8 = 1, !SetFileAttributesW(v10, FileAttributesW & 0xFFFFFFFE))
        || (FileW = CreateFileW(v10, 0x100u, 1u, nullptr, 3u, 0x2200000u, nullptr)) == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        FilterInstanceReparseTag = LastError;
        goto LABEL_7;
      }
LABEL_17:
      if ( !GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u) )
        goto LABEL_18;
      FilterInstanceReparseTag = WcGetFilterInstanceReparseTag(a5, a4, &v18);
      if ( FilterInstanceReparseTag >= 0 )
      {
        FilterInstanceReparseTag = WcpWriteReparsePoint(FileW, a2);
        if ( FilterInstanceReparseTag >= 0 )
        {
          if ( v7 != 0 )
          {
            v15 = SetNamedSecurityInfoW(v10, SE_FILE_OBJECT, 7u, ppsidOwner, ppsidGroup, ppDacl, nullptr);
            FilterInstanceReparseTag = v15;
            v16 = v15 <= 0;
            if ( v15 != 0 )
            {
LABEL_19:
              if ( !v16 )
                FilterInstanceReparseTag = (unsigned __int16)v15 | 0x80070000;
              goto LABEL_29;
            }
          }
          if ( v8 != 0 )
            LODWORD(v26) = v26 | 1;
          if ( !SetFileInformationByHandle(FileW, FileBasicInfo, FileInformation, 0x28u) )
          {
LABEL_18:
            v15 = GetLastError();
            FilterInstanceReparseTag = v15;
            v16 = v15 <= 0;
            goto LABEL_19;
          }
          FilterInstanceReparseTag = 0;
        }
      }
LABEL_29:
      CloseHandle(FileW);
    }
  }
LABEL_30:
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( Block != nullptr )
    free(Block);
  return (unsigned int)FilterInstanceReparseTag;
}

// ==================== 0x180003e00: WciGetFilterInstanceName ====================
__int64 __fastcall WciGetFilterInstanceName(int a1, void *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  result = WcGetFilterInstanceValue(a1, a2, a3, (__int16 *)&v5);
  if ( (int)result >= 0 )
    *((_WORD *)a2 + ((unsigned __int64)v5 >> 1)) = 0;
  return result;
}

// ==================== 0x180003e50: WciReadReparsePointData ====================
__int64 __fastcall WciReadReparsePointData(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __m128i *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 v8; // si
  unsigned __int16 v9; // si
  char *v10; // rdx
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  Block = nullptr;
  v5 = nullptr;
  if ( a3 != nullptr && (*a3 == 0 || a2 != 0) )
  {
    v6 = WcpReadReparsePoint(a1, &Block);
    v5 = (__m128i *)Block;
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( *((_WORD *)Block + 2) < 0x1Au
        || *((_DWORD *)Block + 2) > 1u
        || ((v8 = *((_WORD *)Block + 16)) & 1) != 0
        || v8 >= 0xFFE6u
        || (unsigned __int16)(v8 + 26) > *((_WORD *)Block + 2) )
      {
        v7 = 0x80070570;
      }
      else
      {
        v9 = v8 + 22;
        if ( v9 < 0x16u )
        {
          v7 = 0x8007006F;
        }
        else if ( *a3 >= v9 )
        {
          v10 = (char *)Block + 34;
          *(_DWORD *)a2 = *((_DWORD *)Block + 3);
          *(__m128i *)(a2 + 4) = v5[1];
          *(_WORD *)(a2 + 20) = (unsigned __int16)v5[2].m128i_i16[0] >> 1;
          memcpy_0((void *)(a2 + 22), v10, v5[2].m128i_u16[0]);
          *a3 = v9;
          v7 = 0;
        }
        else
        {
          v7 = 0x8007007A;
          *a3 = v9;
        }
      }
    }
  }
  else
  {
    v7 = 0x80070057;
  }
  if ( v5 != nullptr )
    free(v5);
  return v7;
}

// ==================== 0x180003f70: WciSetReparsePointData ====================
__int64 __fastcall WciSetReparsePointData(int a1, int a2, int a3)
{
  return WciSetReparsePointDataEx(a1, a2, a3, 0, 0);
}

// ==================== 0x180003f90: WciSetReparsePointDataEx ====================
__int64 __fastcall WciSetReparsePointDataEx(__int64 a1, __int64 a2, unsigned __int16 a3, int a4, unsigned int a5)
{
  char v5; // bp
  __int64 v8; // rbx
  unsigned __int16 v9; // bx
  char *v10; // rax
  _WORD *v11; // rsi
  unsigned int v12; // ebx
  void *v13; // rcx
  unsigned __int16 v14; // ax

  v5 = a4;
  if ( a2 == 0 )
    return (unsigned int)-2147024809;
  if ( a3 < 0x16u )
    return (unsigned int)-2147024809;
  v8 = *(unsigned __int16 *)(a2 + 20);
  if ( 2 * v8 + 22 > (unsigned __int64)a3 || (a4 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 2 * (v8 + 13);
    v10 = (char *)malloc(v9);
    v11 = v10;
    if ( v10 != nullptr )
    {
      *(_DWORD *)v10 = 1;
      v13 = v10 + 26;
      *((_DWORD *)v10 + 1) = *(_DWORD *)a2;
      *(__m128i *)(v10 + 8) = *(__m128i *)(a2 + 4);
      v14 = 2 * *(_WORD *)(a2 + 20);
      v11[12] = v14;
      memcpy_0(v13, (const void *)(a2 + 22), v14);
      v12 = WcSetReparsePointDataEx(a1, v11, v9, v5 & 1, a5);
      free(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v12;
}

// ==================== 0x1800040a0: WciSetTombstone ====================
__int64 __fastcall WciSetTombstone(__int64 a1)
{
  return WcSetReparsePointDataEx(a1, nullptr, 0, 2, 0);
}

// ==================== 0x1800040c4: WcpConstructLongPath ====================
__int64 __fastcall WcpConstructLongPath(const wchar_t *a1, const wchar_t **a2, const wchar_t **a3)
{
  unsigned __int64 v3; // rbx
  const wchar_t *v7; // rax

  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  *a2 = nullptr;
  if ( v3 < 0xF8 || wcsncmp(a1, L"\\\\?\\", 4u) == 0 )
  {
    *a3 = a1;
  }
  else
  {
    v7 = (const wchar_t *)calloc(v3 + 5, 2u);
    *a2 = v7;
    if ( v7 == nullptr )
      return 2147942414LL;
    if ( (unsigned int)_o_wcsncpy_s(v7, v3 + 5, L"\\\\?\\", 4) != 0
      || (unsigned int)_o_wcsncat_s(*a2, v3 + 5, a1, v3) != 0 )
    {
      return 2147500037LL;
    }
    *a3 = *a2;
  }
  return 0;
}

// ==================== 0x1800041c0: WcpReadReparsePoint ====================
__int64 __fastcall WcpReadReparsePoint(const wchar_t *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  _DWORD *v6; // rsi
  HANDLE FileW; // rax
  signed int LastError; // eax
  LPCWSTR lpFileName; // [rsp+68h] [rbp+10h] BYREF
  void *Block; // [rsp+70h] [rbp+18h] BYREF

  lpFileName = nullptr;
  v2 = -1;
  Block = nullptr;
  if ( a2 == nullptr )
    return (unsigned int)-2147024809;
  v6 = malloc(0x4000u);
  if ( v6 == nullptr )
    return (unsigned int)-2147024882;
  v5 = WcpConstructLongPath(a1, (const wchar_t **)&Block, &lpFileName);
  if ( v5 < 0 )
  {
LABEL_9:
    free(v6);
    if ( v2 == -1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  FileW = CreateFileW(lpFileName, 0x80u, 3u, nullptr, 3u, 0x2200000u, nullptr);
  v2 = (__int64)FileW;
  if ( FileW == (HANDLE)-1LL || !DeviceIoControl(FileW, 0x900A8u, nullptr, 0, v6, 0x4000u, nullptr, nullptr) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  if ( *v6 == -1610612705 )
  {
    v5 = -2147023878;
    goto LABEL_9;
  }
  if ( *v6 != -2147483624 && *v6 != -1879044072 && *v6 != -1610612697 && *v6 != -1610608601 )
  {
    v5 = -2147024735;
    goto LABEL_9;
  }
  *a2 = v6;
  v5 = 0;
LABEL_10:
  CloseHandle((HANDLE)v2);
LABEL_11:
  if ( Block != nullptr )
    free(Block);
  return (unsigned int)v5;
}

// ==================== 0x180004354: WcpRemoveReparseData ====================
__int64 __fastcall WcpRemoveReparseData(const wchar_t *a1, int a2)
{
  int v3; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi
  signed int LastError; // eax
  signed int v7; // eax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-9h] BYREF
  void *Block; // [rsp+48h] [rbp-1h] BYREF
  _QWORD FileInformation[4]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v12; // [rsp+70h] [rbp+27h]
  int InBuffer; // [rsp+78h] [rbp+2Fh] BYREF
  __int16 v14; // [rsp+7Ch] [rbp+33h]

  lpFileName = nullptr;
  v12 = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  Block = nullptr;
  v3 = WcpConstructLongPath(a1, (const wchar_t **)&Block, &lpFileName);
  if ( v3 >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x100u, 1u, nullptr, 3u, 0x2200000u, nullptr);
    v5 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
        && (InBuffer = a2, v14 = 0, DeviceIoControl(v5, 0x900ACu, &InBuffer, 8u, nullptr, 0, nullptr, nullptr))
        && (LODWORD(v12) = v12 & 0xFFFFFBFF, SetFileInformationByHandle(v5, FileBasicInfo, FileInformation, 0x28u)) )
      {
        v3 = 0;
      }
      else
      {
        v7 = GetLastError();
        v3 = v7;
        if ( v7 > 0 )
          v3 = (unsigned __int16)v7 | 0x80070000;
      }
      CloseHandle(v5);
    }
  }
  if ( Block != nullptr )
    free(Block);
  return (unsigned int)v3;
}

// ==================== 0x180004500: WcpTakeOwnership ====================
__int64 __fastcall WcpTakeOwnership(LPWSTR pObjectName)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  int v4; // ebx
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-10h] BYREF
  PACL ppDacl; // [rsp+28h] [rbp-8h] BYREF
  int v9; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  void *TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  ppDacl = nullptr;
  v9 = 0;
  v10 = 0;
  TokenHandle = nullptr;
  hMem = nullptr;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
  {
    v5 = WcpSetPrivilege(TokenHandle, 9, 1, &v9);
    if ( v5 < 0 || (v5 = WcpSetPrivilege(TokenHandle, 18, 1, &v10)) < 0 )
    {
      v4 = v5 | 0x10000000;
    }
    else
    {
      v4 = WcGrantFullAccessToAdmin(pObjectName, &ppDacl, &hMem);
      if ( v4 >= 0 )
        v4 = 0;
    }
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  return (unsigned int)v4;
}

// ==================== 0x180004600: WcpWriteReparsePoint ====================
__int64 __fastcall WcpWriteReparsePoint(HANDLE hDevice, void *Src, unsigned __int16 a3, int a4)
{
  size_t v4; // rsi
  DWORD v8; // ebx
  unsigned int v9; // ebx
  bool v10; // zf
  _WORD *v11; // rdi
  signed int LastError; // eax

  v4 = a3;
  v8 = a3 + 8;
  if ( v8 <= 0x4000
    && (Src == nullptr ? (v10 = a3 == 0) : (v10 = a3 == (unsigned __int16)(*((_WORD *)Src + 12) + 26)), v10) )
  {
    v11 = malloc(v8);
    if ( v11 != nullptr )
    {
      *(_QWORD *)v11 = 0;
      v11[2] = v4;
      *(_DWORD *)v11 = a4;
      memcpy_0(v11 + 4, Src, v4);
      if ( DeviceIoControl(hDevice, 0x900A4u, v11, v8, nullptr, 0, nullptr, nullptr) )
      {
        v9 = 0;
      }
      else
      {
        LastError = GetLastError();
        v9 = LastError;
        if ( LastError > 0 )
          v9 = (unsigned __int16)LastError | 0x80070000;
      }
      free(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v9;
}

// ==================== 0x180004720: NtFilterInstanceCreate ====================
__int64 __fastcall NtFilterInstanceCreate(__int64 a1, _WORD *a2, _WORD *a3, void **a4)
{
  _DWORD *v7; // rdi
  int v8; // ebx
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  _DWORD *Heap; // rax
  _WORD *v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // eax
  int AllocationSize; // [rsp+20h] [rbp-E8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+60h] [rbp-A8h]
  void *FileHandle; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v26; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+78h] [rbp-90h]
  unsigned int v28; // [rsp+80h] [rbp-88h]
  struct _UNICODE_STRING v29; // [rsp+88h] [rbp-80h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+110h] [rbp+8h] BYREF
  void **v33; // [rsp+128h] [rbp+20h]

  v33 = a4;
  v32 = a1;
  v7 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v29 = 0;
  if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v29, nullptr, nullptr) == 0 )
  {
    v8 = -2147024893;
LABEL_3:
    v24 = v8;
    goto LABEL_20;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v29;
  IoStatusBlock = 0;
  v9 = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 3u, 1u, 0, nullptr, 0);
  if ( FileHandle == (void *)-1LL )
  {
    v10 = FilterHResultFromNtStatus(v9);
  }
  else
  {
    v11 = -1;
    do
      ++v11;
    while ( a2[v11] != 0 );
    v12 = 2 * v11;
    v26 = v12;
    if ( a3 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( a3[v13] != 0 );
      v14 = 2 * v13;
    }
    else
    {
      v14 = 0;
    }
    LOWORD(v32) = v14;
    v28 = v14 + 30 + v12;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    v7 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      v8 = -2147024882;
      goto LABEL_3;
    }
    Heap[1] = 8;
    v16 = Heap + 2;
    *Heap = 1;
    Heap[2] = 786442;
    wmemcpy((wchar_t *)((char *)Heap + *((unsigned __int16 *)Heap + 5) + 8), L"wcifs", 5);
    v17 = (unsigned __int16)(*((_WORD *)Heap + 5) + 10);
    *((_WORD *)Heap + 7) = v17;
    v18 = v26;
    v16[2] = v26;
    memcpy_0((char *)v16 + v17, a2, v18);
    if ( a3 != nullptr )
    {
      v19 = (unsigned __int16)(v16[2] + v16[3]);
      v16[5] = v19;
      v20 = (unsigned __int16)v32;
      v16[4] = v32;
      memcpy_0((char *)v16 + v19, a3, v20);
    }
    else
    {
      *((_DWORD *)v16 + 2) = 0;
    }
    v10 = NtFilterpDeviceIoControl(FileHandle, 0x8400Cu, AllocationSize, FileAttributes, (__int64)&v32);
  }
  v24 = v10;
  v8 = v10;
LABEL_20:
  if ( v7 != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v8 = v24;
  }
  if ( v8 < 0 && FileHandle != (void *)-1LL )
  {
    NtClose(FileHandle);
    FileHandle = (void *)-1LL;
  }
  if ( v29.Buffer != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29.Buffer);
    v8 = v24;
  }
  *a4 = FileHandle;
  return (unsigned int)v8;
}

// ==================== 0x180004a50: NtFilterLoad ====================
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
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xCu);
    v1 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      LODWORD(v12) = -2147024882;
      goto LABEL_9;
    }
    *Heap = 10;
    wmemcpy(Heap + 1, L"wcifs", 5);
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

// ==================== 0x180004c78: NtFilterpCommonAttach ====================
__int64 __fastcall NtFilterpCommonAttach(__int64 a1, _WORD *a2, int a3, _WORD *a4, void *FileHandle, wchar_t a6)
{
  wchar_t *v8; // rbx
  unsigned int v9; // eax
  __int64 v11; // rdx
  wchar_t v12; // dx
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  wchar_t *Heap; // rax
  unsigned int v16; // eax
  __int16 v17; // r14
  unsigned int v18; // eax
  wchar_t v19; // r14
  __int64 v20; // [rsp+0h] [rbp-E8h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-C8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-C0h]
  PVOID P; // [rsp+60h] [rbp-88h]
  __int64 *v24; // [rsp+68h] [rbp-80h]
  struct _UNICODE_STRING v25; // [rsp+70h] [rbp-78h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-58h] BYREF
  __int64 v28; // [rsp+100h] [rbp+18h] BYREF

  LODWORD(v28) = a3;
  v24 = &v20;
  v8 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v25 = 0;
  if ( a2 != nullptr )
  {
    if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v25, nullptr, nullptr) != 0 )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &v25;
      IoStatusBlock = 0;
      v9 = NtCreateFile(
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
        LODWORD(v28) = FilterHResultFromNtStatus(v9);
        local_unwind_0(v24, &loc_180004DE0);
        return (unsigned int)v28;
      }
      v11 = -1;
      do
        ++v11;
      while ( a2[v11] != 0 );
      v12 = 2 * v11;
      a6 = v12;
      if ( a4 != nullptr )
      {
        v13 = -1;
        do
          ++v13;
        while ( a4[v13] != 0 );
        v14 = 2 * v13;
      }
      else
      {
        v14 = 0;
      }
      LOWORD(v28) = v14;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + 30 + (unsigned int)v12);
      v8 = Heap;
      P = Heap;
      if ( Heap != nullptr )
      {
        *(_DWORD *)Heap = 1310730;
        wmemcpy(Heap + 10, L"wcifs", 5);
        v16 = a6;
        v8[2] = a6;
        v8[3] = 30;
        v17 = v16;
        memcpy_0(v8 + 15, a2, v16);
        *((_DWORD *)v8 + 2) = 1;
        v18 = (unsigned __int16)v28;
        v8[6] = v28;
        if ( a4 != nullptr )
        {
          v19 = v17 + 30;
          v8[7] = v19;
          memcpy_0((char *)v8 + v19, a4, v18);
        }
        else
        {
          v8[7] = 0;
        }
        *((_DWORD *)v8 + 4) = 0;
        LODWORD(v28) = NtFilterpDeviceIoControl(
                         FileHandle,
                         0x88010u,
                         (int)AllocationSize,
                         FileAttributes,
                         (__int64)&v28);
      }
      else
      {
        LODWORD(v28) = -2147024882;
      }
    }
    else
    {
      LODWORD(v28) = -2147024893;
    }
  }
  else
  {
    LODWORD(v28) = -2147024809;
  }
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( v8 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v25.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25.Buffer);
  return (unsigned int)v28;
}

// ==================== 0x180004fc8: WcpAttachFilterInstance ====================
__int64 __fastcall WcpAttachFilterInstance(__int64 a1, LARGE_INTEGER a2, void *a3, int *a4)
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
  _WORD *QuadPart; // r14
  __int64 v22; // rcx
  int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // eax
  int v27; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-60h]
  wchar_t v30; // [rsp+28h] [rbp-58h]
  ULONG ObjectInformationLength; // [rsp+44h] [rbp-3Ch] BYREF
  ULONG v32; // [rsp+48h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-20h] BYREF
  __int64 FileInformation; // [rsp+70h] [rbp-10h] BYREF

  Interval = a2;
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
      goto LABEL_12;
    v5 = ObjectInformationLength - 14;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( Heap == nullptr )
    {
      v9 = 0x8007000E;
      goto LABEL_46;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
    if ( v11 == nullptr )
    {
      v9 = 0x8007000E;
      goto LABEL_45;
    }
    v32 = 0;
    v12 = NtQueryObject(a3, ObjectNameInformation, v11, ObjectInformationLength, &v32);
    if ( v32 != 0 && v12 == 0 )
    {
LABEL_12:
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
        QuadPart = (_WORD *)Interval.QuadPart;
        v9 = NtFilterInstanceCreate(v20, Heap, (LARGE_INTEGER)Interval.QuadPart, &Handle);
        if ( v9 != 0 )
        {
          while ( 1 )
          {
            v25 = NtFilterpCommonAttach(v22, Heap, v23, QuadPart, ReturnLength, v30);
            v9 = v25;
            switch ( v25 )
            {
              case 0u:
                v27 = 1;
                goto LABEL_43;
              case 0x801F0008:
                Interval.QuadPart = -1000000;
                NtDelayExecution(0, &Interval);
                break;
              case 0x801F0012:
                v9 = 0;
                goto LABEL_42;
              case 0x801F0013:
                v26 = WcpFilterLoadWithPrivilege();
                if ( v26 < 0 && v26 != -2147024713 && v26 != -2147023840 )
                  goto LABEL_42;
                break;
              default:
                goto LABEL_42;
            }
            if ( ++v7 >= 20 )
              goto LABEL_42;
          }
        }
        v24 = NtClose(Handle);
        if ( v24 != 0 )
          FilterHResultFromNtStatus(v24);
LABEL_42:
        v27 = 0;
LABEL_43:
        if ( a4 != nullptr )
          *a4 = v27;
        goto LABEL_45;
      }
    }
  }
  v9 = FilterHResultFromNtStatus(v12);
LABEL_45:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_46:
  if ( v11 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v9;
}

// ==================== 0x180005354: WcpFilterLoadWithPrivilege ====================
__int64 __fastcall WcpFilterLoadWithPrivilege(__int64 a1)
{
  int v1; // edi
  int v2; // esi
  int v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 ThreadInformation; // [rsp+40h] [rbp+8h] BYREF
  void *TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(ThreadInformation) = HIDWORD(a1);
  TokenHandle = (void *)-1LL;
  v1 = 0;
  LODWORD(ThreadInformation) = 0;
  v2 = 0;
  v3 = NtFilterLoad(a1);
  v4 = v3;
  if ( v3 < 0 && (v3 == -2147023582 || v3 == (unsigned int)FilterHResultFromNtStatus(3221225569LL)) )
  {
    v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
    if ( v5 == 0 )
    {
LABEL_10:
      v7 = WcpSetPrivilege(TokenHandle, 10, 1, &ThreadInformation);
      if ( v7 != 0 )
        v9 = FilterHResultFromNtStatus(v7);
      else
        v9 = NtFilterLoad(v8);
      v4 = v9;
      if ( v2 != 0 )
        goto LABEL_17;
      v1 = ThreadInformation;
      goto LABEL_15;
    }
    if ( v5 == -1073741700 )
    {
      v5 = RtlImpersonateSelf(SecurityImpersonation);
      if ( v5 >= 0 )
      {
        v2 = 1;
        v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
        if ( v6 != 0 )
        {
          v4 = FilterHResultFromNtStatus(v6);
          goto LABEL_17;
        }
        goto LABEL_10;
      }
    }
    v4 = FilterHResultFromNtStatus((unsigned int)v5);
  }
LABEL_15:
  if ( v1 != 0 && (unsigned int)WcpSetPrivilege(TokenHandle, 10, 0, 0) != 0 )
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
  return v4;
}

// ==================== 0x1800054c8: WcpSetPrivilege ====================
NTSTATUS __fastcall WcpSetPrivilege(void *a1, int a2, int a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  ULONG v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  struct _TOKEN_PRIVILEGES v9; // [rsp+40h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES v10; // [rsp+50h] [rbp-28h] BYREF

  v8 = a2;
  v9.PrivilegeCount = 1;
  v9.Privileges[0].Luid = (LUID)a2;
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

// ==================== 0x180005594: NtFilterpDeviceIoControl ====================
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

// ==================== 0x180005650: FilterHResultFromNtStatus ====================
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

// ==================== 0x180005749: _local_unwind_0 ====================
// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}

// ==================== 0x180005755: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x1800057c0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

