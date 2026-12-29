// Binary: computenetwork.dll
// Group:  computenetwork.c
// Functions: 180

// ==================== 0x180001210: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001234: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001244: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001260: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001290: dllmain_crt_dispatch ====================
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

// ==================== 0x1800012e8: dllmain_crt_process_attach ====================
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

// ==================== 0x180001400: dllmain_crt_process_detach ====================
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

// ==================== 0x180001488: dllmain_dispatch ====================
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
      JUMPOUT(0x180001566LL);
  }
  return v7;
}

// ==================== 0x1800015c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x1800019a4: _onexit ====================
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

// ==================== 0x180001b38: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}

// ==================== 0x180001ee8: capture_previous_context ====================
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

// ==================== 0x180002128: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180002180: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180002196: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x1800021a2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1800021ba: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1800021de: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x18000221a: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x180002226: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180002232: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x18000223e: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x18000224a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x18000226e: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180002286: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}

// ==================== 0x180002292: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x18000229e: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1800022ac: _vsnwprintf ====================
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

// ==================== 0x18000232c: ??$InvokeRpcFunction@P6AJPEAPEAX@ZPEAPEAX@RpcHelper@Client@Hns@@YA?A_TP6AJPEAPEAX@Z$$QEAPEAPEAX@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rcx
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rbx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h]

  v4 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(&v9) + 8LL);
  AcquireSRWLockShared(v4);
  v6 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void * *),void * *>(v5, a1, a2);
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  v7 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v6;
}

// ==================== 0x1800023ec: ??$InvokeRpcFunction@P6AJPEAXPEBGPEAPEAG2@ZAEAPEAXAEAPEBGAEAPEAPEAGPEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXPEBGPEAPEAG2@ZAEAPEAXAEAPEBGAEAPEAPEAG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  RTL_SRWLOCK *v9; // r14
  int v10; // ecx
  unsigned int v11; // edi
  volatile signed __int32 *v12; // rbx
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-28h]

  v9 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(&v14) + 8LL);
  AcquireSRWLockShared(v9);
  v11 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned long *,long *,unsigned short * *),void * &,unsigned long *,long *,unsigned short * *>(
          v10,
          a1,
          a2,
          a3,
          a4,
          a5);
  if ( v9 != nullptr )
    ReleaseSRWLockShared(v9);
  v12 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  return v11;
}

// ==================== 0x1800024d0: ??$InvokeRpcFunction@P6AJPEAXPEBGPEAPEAG@ZAEAPEAXAEAPEBGPEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXPEBGPEAPEAG@ZAEAPEAXAEAPEBG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
        int a1,
        int a2,
        int a3,
        __int64 a4)
{
  RTL_SRWLOCK *v8; // r14
  int v9; // ecx
  unsigned int v10; // edi
  volatile signed __int32 *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-28h]

  v8 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(&v13) + 8LL);
  AcquireSRWLockShared(v8);
  v10 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
          v9,
          a1,
          a2,
          a3,
          a4);
  if ( v8 != nullptr )
    ReleaseSRWLockShared(v8);
  v11 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return v10;
}

// ==================== 0x1800025a4: ??$InvokeRpcFunction@P6AJPEAXW4__MIDL_HnsRpc_0001@@W4__MIDL_HnsRpc_0002@@GGPEAPEAX@ZAEAPEAXW41@W42@AEAGAEAGPEAPEAX@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXW4__MIDL_HnsRpc_0001@@W4__MIDL_HnsRpc_0002@@GGPEAPEAX@ZAEAPEAX$$QEAW43@$$QEAW44@AEAG8$$QEAPEAPEAX@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short,unsigned short,void * *),void * &,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short &,unsigned short &,void * *>(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  RTL_SRWLOCK *v10; // rbp
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // edi
  volatile signed __int32 *v14; // rbx
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-18h]

  v10 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(&v16) + 8LL);
  AcquireSRWLockShared(v10);
  v13 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short,unsigned short,void * *),void * &,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short &,unsigned short &,void * *>(
          v12,
          v11,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( v10 != nullptr )
    ReleaseSRWLockShared(v10);
  v14 = v17;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  return v13;
}

// ==================== 0x1800026a0: ??$InvokeRpcFunctionInternal@P6AJPEAPEAX@ZPEAPEAX@RpcClient@Rpc@@AEAA?A_TP6AJPEAPEAX@Z$$QEAPEAPEAX@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void * *),void * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD),
        _QWORD *a3)
{
  return a2(*a3);
}

// ==================== 0x180002704: ??$InvokeRpcFunctionInternal@P6AJPEAXAEBU_GUID@@PEAPEAG@ZAEAPEAXAEBU1@PEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXAEBU_GUID@@PEAPEAG@ZAEAPEAX1$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,unsigned short * *),void * &,_GUID const &,unsigned short * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD),
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  return a2(*a3, a4, *a5);
}

// ==================== 0x180002778: ??$InvokeRpcFunctionInternal@P6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@ZAEAPEAXAEBU1@AEAPEAPEAXPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@ZAEAPEAX1AEAPEAPEAX$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,void * *,unsigned short * *),void * &,_GUID const &,void * * &,unsigned short * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD, _QWORD),
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  return a2(*a3, a4, *a5, *a6);
}

// ==================== 0x1800027fc: ??$InvokeRpcFunctionInternal@P6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@ZAEAPEAXAEBU1@AEAPEBGAEAPEAPEAXPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@ZAEAPEAX1AEAPEBGAEAPEAPEAX$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),void * &,_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD, _QWORD),
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  return a2(*a3, a4, *a5, *a6);
}

// ==================== 0x180002890: ??$InvokeRpcFunctionInternal@P6AJPEAXPEAKPEAPEAU_HNS_PORT_RANGE_ENTRY@@@ZAEAPEAXAEAPEAKPEAPEAU1@@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEAKPEAPEAU_HNS_PORT_RANGE_ENTRY@@@ZAEAPEAXAEAPEAK$$QEAPEAPEAU2@@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned long *,_HNS_PORT_RANGE_ENTRY * *),void * &,unsigned long * &,_HNS_PORT_RANGE_ENTRY * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  return (unsigned int)HnsRpc_EnumerateAllPortRanges(*a3, *a4, *a5);
}

// ==================== 0x180002900: ??$InvokeRpcFunctionInternal@P6AJPEAXPEAPEAG1@ZAEAPEAXAEAPEAPEAGPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEAPEAG1@ZAEAPEAXAEAPEAPEAG$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short * *,unsigned short * *),void * &,unsigned short * * &,unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  return (unsigned int)HnsRpc_QueryFeatures(*a3, *a4, *a5);
}

// ==================== 0x180002970: ??$InvokeRpcFunctionInternal@P6AJPEAXPEAPEAXPEAPEAG@ZAEAPEAXPEAPEAXPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEAPEAXPEAPEAG@ZAEAPEAX$$QEAPEAPEAX$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,void * *,unsigned short * *),void * &,void * *,unsigned short * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  return (unsigned int)HnsRpc_OpenService(*a3, *a4, *a5);
}

// ==================== 0x1800029e0: ??$InvokeRpcFunctionInternal@P6AJPEAXPEAKPEAJPEAPEAG@ZAEAPEAXPEAKPEAJPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEAKPEAJPEAPEAG@ZAEAPEAX$$QEAPEAK$$QEAPEAJ$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned long *,long *,unsigned short * *),void * &,unsigned long *,long *,unsigned short * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD, _QWORD, _QWORD, _QWORD),
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  return a2(*a3, *a4, *a5, *a6);
}

// ==================== 0x180002a64: ??$InvokeRpcFunctionInternal@P6AJPEAXPEBGPEAPEAG@ZAEAPEAXAEAPEBGPEAPEAG@RpcClient@Rpc@@AEAA?A_TP6AJPEAXPEBGPEAPEAG@ZAEAPEAXAEAPEBG$$QEAPEAPEAG@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
        __int64 a1,
        unsigned int (__fastcall *a2)(_QWORD, _QWORD, _QWORD),
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  return a2(*a3, *a4, *a5);
}

// ==================== 0x180002ad8: ??$InvokeRpcFunctionInternal@P6AJPEAXW4__MIDL_HnsRpc_0001@@W4__MIDL_HnsRpc_0002@@GGPEAPEAX@ZAEAPEAXW41@W42@AEAGAEAGPEAPEAX@RpcClient@Rpc@@AEAA?A_TP6AJPEAXW4__MIDL_HnsRpc_0001@@W4__MIDL_HnsRpc_0002@@GGPEAPEAX@ZAEAPEAX$$QEAW42@$$QEAW43@AEAG8$$QEAPEAPEAX@Z ====================
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short,unsigned short,void * *),void * &,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short &,unsigned short &,void * *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned __int16 *a6,
        __int16 *a7,
        __int64 *a8)
{
  return (unsigned int)HnsRpc_ReservePortRange(*a3, *a4, *a5, *a6, *a7, *a8);
}

// ==================== 0x180002b74: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEAPEAG@ZAEBU1@PEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXAEBU_GUID@@PEAPEAG@Z1$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
        RTL_SRWLOCK *this,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD),
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // r14
  unsigned int (__fastcall *v6)(_QWORD, __int64, _QWORD); // r15
  RTL_SRWLOCK *v7; // rdi
  bool v8; // dl
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  int v15; // edx
  const char *v17; // r9
  unsigned int v18; // r8d
  int v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+30h] [rbp-48h]
  _QWORD v21[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21[1] = -2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = this;
  v8 = false;
  v20 = 0;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v7, v8);
      v9 = v7 + 1;
      AcquireSRWLockShared(v7 + 1);
      v21[2] = v7 + 1;
      v21[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v7);
      v12 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,unsigned short * *),void * &,_GUID const &,unsigned short * *>(
              v10,
              v6,
              v21,
              v5,
              v4);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      result = v12;
    }
    catch ( ... )
    {
      v14 = wil::ResultFromCaughtException(v11);
      if ( v20 == 0 && v14 + 2147023174 <= 0x1F )
      {
        v15 = -2147483599;
        if ( _bittest(&v15, (unsigned __int8)(v14 + 70)) )
        {
          v20 = 1;
          v7 = this;
          v4 = a4;
          v5 = a3;
          v6 = a2;
          v8 = true;
          continue;
        }
      }
      v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v14, v15);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v18, v17, v19);
    }
    break;
  }
  return result;
}

// ==================== 0x180002c44: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEAPEAG@ZAEBU1@PEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXAEBU_GUID@@PEAPEAG@Z1$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
        unsigned int (__fastcall *a1)(_QWORD, __int64, _QWORD),
        __int64 a2,
        _QWORD *a3)
{
  RTL_SRWLOCK **RpcClient; // rax
  unsigned int v7; // edi
  volatile signed __int32 *v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v11; // [rsp+30h] [rbp-18h]

  RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(&v10);
  v7 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
         *RpcClient,
         a1,
         a2,
         a3);
  v8 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return v7;
}

// ==================== 0x180002cdc: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@ZAEBU1@AEAPEAPEAXPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@Z1AEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
        RTL_SRWLOCK *this,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD, _QWORD),
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v6; // r14
  unsigned int (__fastcall *v7)(_QWORD, __int64, _QWORD, _QWORD); // r15
  RTL_SRWLOCK *v8; // rdi
  bool v9; // dl
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  wil *v12; // rcx
  unsigned int v13; // edi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // edx
  const char *v18; // r9
  unsigned int v19; // r8d
  int v20; // [rsp+20h] [rbp-58h]
  char v21; // [rsp+30h] [rbp-48h]
  _QWORD v22[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v22[1] = -2;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = this;
  v9 = false;
  v21 = 0;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v8, v9);
      v10 = v8 + 1;
      AcquireSRWLockShared(v8 + 1);
      v22[2] = v8 + 1;
      v22[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v8);
      v13 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,void * *,unsigned short * *),void * &,_GUID const &,void * * &,unsigned short * *>(
              v11,
              v7,
              v22,
              v6,
              v5,
              a5);
      if ( v10 != nullptr )
        ReleaseSRWLockShared(v10);
      result = v13;
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v12);
      if ( v21 == 0 && v15 + 2147023174 <= 0x1F )
      {
        v16 = -2147483599;
        if ( _bittest(&v16, (unsigned __int8)(v15 + 70)) )
        {
          v21 = 1;
          v8 = this;
          v5 = a4;
          v6 = a3;
          v7 = a2;
          v9 = true;
          continue;
        }
      }
      v18 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v15, v16);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v19, v18, v20);
    }
    break;
  }
  return result;
}

// ==================== 0x180002dbc: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@ZAEBU1@AEAPEAPEAXPEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXAEBU_GUID@@PEAPEAXPEAPEAG@Z1AEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
        unsigned int (__fastcall *a1)(_QWORD, __int64, _QWORD, _QWORD),
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  RTL_SRWLOCK **RpcClient; // rax
  unsigned int v9; // edi
  volatile signed __int32 *v10; // rbx
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-18h]

  RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(&v12);
  v9 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
         *RpcClient,
         a1,
         a2,
         a3,
         a4);
  v10 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return v9;
}

// ==================== 0x180002e64: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@ZAEBU1@AEAPEBGAEAPEAPEAXPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@Z1AEAPEBGAEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
        RTL_SRWLOCK *this,
        unsigned int (__fastcall *a2)(_QWORD, __int64, _QWORD, _QWORD),
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  _QWORD *v6; // rsi
  __int64 v7; // r14
  unsigned int (__fastcall *v8)(_QWORD, __int64, _QWORD, _QWORD); // r15
  RTL_SRWLOCK *v9; // rbx
  bool v10; // dl
  RTL_SRWLOCK *v11; // rdi
  __int64 v12; // rcx
  wil *v13; // rcx
  unsigned int v14; // ebx
  __int64 result; // rax
  unsigned int v16; // eax
  int v17; // edx
  const char *v19; // r9
  unsigned int v20; // r8d
  int v21; // [rsp+20h] [rbp-68h]
  char v22; // [rsp+40h] [rbp-48h]
  _QWORD v23[8]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v23[1] = -2;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = this;
  v10 = false;
  v22 = 0;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v9, v10);
      v11 = v9 + 1;
      AcquireSRWLockShared(v9 + 1);
      v23[2] = v9 + 1;
      v23[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v9);
      v14 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),void * &,_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
              v12,
              v8,
              v23,
              v7,
              v6,
              a5);
      if ( v11 != nullptr )
        ReleaseSRWLockShared(v11);
      result = v14;
    }
    catch ( ... )
    {
      v16 = wil::ResultFromCaughtException(v13);
      if ( v22 == 0 && v16 + 2147023174 <= 0x1F )
      {
        v17 = -2147483599;
        if ( _bittest(&v17, (unsigned __int8)(v16 + 70)) )
        {
          v22 = 1;
          v9 = this;
          v6 = a4;
          v7 = a3;
          v8 = a2;
          v10 = true;
          continue;
        }
      }
      v19 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v16, v17);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v20, v19, v21);
    }
    break;
  }
  return result;
}

// ==================== 0x180002f50: ??$InvokeRpcFunctionWithBinding@P6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@ZAEBU1@AEAPEBGAEAPEAPEAXPEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXAEBU_GUID@@PEBGPEAPEAXPEAPEAG@Z1AEAPEBGAEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
        unsigned int (__fastcall *a1)(_QWORD, __int64, _QWORD, _QWORD),
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  RTL_SRWLOCK *v9; // rcx
  unsigned int v10; // edi
  volatile signed __int32 *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-18h]

  v9 = *(RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(&v13);
  v10 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
          v9,
          a1,
          a2,
          a3,
          a4,
          a5);
  v11 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return v10;
}

// ==================== 0x180003008: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEAKPEAPEAU_HNS_PORT_RANGE_ENTRY@@@ZAEAPEAKPEAPEAU1@@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEAKPEAPEAU_HNS_PORT_RANGE_ENTRY@@@ZAEAPEAK$$QEAPEAPEAU2@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned long *,_HNS_PORT_RANGE_ENTRY * *),unsigned long * &,_HNS_PORT_RANGE_ENTRY * *>(
        RTL_SRWLOCK *this,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  RTL_SRWLOCK *v6; // rdi
  bool v7; // dl
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  int v15; // edx
  const char *v17; // r9
  unsigned int v18; // r8d
  int v19; // [rsp+20h] [rbp-58h]
  _QWORD v20[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[1] = -2;
  v4 = a4;
  v5 = a3;
  v6 = this;
  v7 = false;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v6, v7);
      v8 = v6 + 1;
      AcquireSRWLockShared(v6 + 1);
      v20[2] = v6 + 1;
      v20[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v6);
      v12 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned long *,_HNS_PORT_RANGE_ENTRY * *),void * &,unsigned long * &,_HNS_PORT_RANGE_ENTRY * *>(
              v10,
              v9,
              v20,
              v5,
              v4);
      if ( v8 != nullptr )
        ReleaseSRWLockShared(v8);
      result = v12;
    }
    catch ( ... )
    {
      v14 = wil::ResultFromCaughtException(v11);
      if ( v14 + 2147023174 <= 0x1F )
      {
        v15 = -2147483599;
        if ( _bittest(&v15, (unsigned __int8)(v14 + 70)) )
        {
          v6 = this;
          v4 = a4;
          v5 = a3;
          v7 = true;
          continue;
        }
      }
      v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v14, v15);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v18, v17, v19);
    }
    break;
  }
  return result;
}

// ==================== 0x1800030cc: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEAPEAG1@ZAEAPEAPEAGPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEAPEAG1@ZAEAPEAPEAG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short * *,unsigned short * *),unsigned short * * &,unsigned short * *>(
        RTL_SRWLOCK *this,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  RTL_SRWLOCK *v6; // rdi
  bool v7; // dl
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  int v15; // edx
  const char *v17; // r9
  unsigned int v18; // r8d
  int v19; // [rsp+20h] [rbp-58h]
  _QWORD v20[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[1] = -2;
  v4 = a4;
  v5 = a3;
  v6 = this;
  v7 = false;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v6, v7);
      v8 = v6 + 1;
      AcquireSRWLockShared(v6 + 1);
      v20[2] = v6 + 1;
      v20[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v6);
      v12 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short * *,unsigned short * *),void * &,unsigned short * * &,unsigned short * *>(
              v10,
              v9,
              v20,
              v5,
              v4);
      if ( v8 != nullptr )
        ReleaseSRWLockShared(v8);
      result = v12;
    }
    catch ( ... )
    {
      v14 = wil::ResultFromCaughtException(v11);
      if ( v14 + 2147023174 <= 0x1F )
      {
        v15 = -2147483599;
        if ( _bittest(&v15, (unsigned __int8)(v14 + 70)) )
        {
          v6 = this;
          v4 = a4;
          v5 = a3;
          v7 = true;
          continue;
        }
      }
      v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v14, v15);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v18, v17, v19);
    }
    break;
  }
  return result;
}

// ==================== 0x180003190: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEAPEAXPEAPEAG@ZPEAPEAXPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEAPEAXPEAPEAG@Z$$QEAPEAPEAX$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,void * *,unsigned short * *),void * *,unsigned short * *>(
        RTL_SRWLOCK *this,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // r14
  RTL_SRWLOCK *v6; // rdi
  bool v7; // dl
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  int v15; // edx
  const char *v17; // r9
  unsigned int v18; // r8d
  int v19; // [rsp+20h] [rbp-58h]
  _QWORD v20[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[1] = -2;
  v4 = a4;
  v5 = a3;
  v6 = this;
  v7 = false;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v6, v7);
      v8 = v6 + 1;
      AcquireSRWLockShared(v6 + 1);
      v20[2] = v6 + 1;
      v20[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v6);
      v12 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,void * *,unsigned short * *),void * &,void * *,unsigned short * *>(
              v10,
              v9,
              v20,
              v5,
              v4);
      if ( v8 != nullptr )
        ReleaseSRWLockShared(v8);
      result = v12;
    }
    catch ( ... )
    {
      v14 = wil::ResultFromCaughtException(v11);
      if ( v14 + 2147023174 <= 0x1F )
      {
        v15 = -2147483599;
        if ( _bittest(&v15, (unsigned __int8)(v14 + 70)) )
        {
          v6 = this;
          v4 = a4;
          v5 = a3;
          v7 = true;
          continue;
        }
      }
      v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v14, v15);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v18, v17, v19);
    }
    break;
  }
  return result;
}

// ==================== 0x180003254: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEBGPEAPEAG2@ZAEAPEBGAEAPEAPEAGPEAPEAG@RpcClient@Rpc@@QEAA?A_TP6AJPEAXPEBGPEAPEAG2@ZAEAPEBGAEAPEAPEAG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
        RTL_SRWLOCK *this,
        unsigned int (__fastcall *a2)(_QWORD, _QWORD, _QWORD, _QWORD),
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  unsigned int (__fastcall *v7)(_QWORD, _QWORD, _QWORD, _QWORD); // r15
  RTL_SRWLOCK *v8; // rdi
  bool v9; // dl
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  wil *v12; // rcx
  unsigned int v13; // edi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // edx
  const char *v18; // r9
  unsigned int v19; // r8d
  int v20; // [rsp+20h] [rbp-58h]
  char v21; // [rsp+30h] [rbp-48h]
  _QWORD v22[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v22[1] = -2;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = this;
  v9 = false;
  v21 = 0;
  while ( 2 )
  {
    try
    {
      Rpc::RpcClient::CreateBindingHandle((Rpc::RpcClient *)v8, v9);
      v10 = v8 + 1;
      AcquireSRWLockShared(v8 + 1);
      v22[2] = v8 + 1;
      v22[0] = Rpc::RpcClient::GetBindingHandle((Rpc::RpcClient *)v8);
      v13 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned long *,long *,unsigned short * *),void * &,unsigned long *,long *,unsigned short * *>(
              v11,
              v7,
              v22,
              v6,
              v5,
              a5);
      if ( v10 != nullptr )
        ReleaseSRWLockShared(v10);
      result = v13;
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v12);
      if ( v21 == 0 && v15 + 2147023174 <= 0x1F )
      {
        v16 = -2147483599;
        if ( _bittest(&v16, (unsigned __int8)(v15 + 70)) )
        {
          v21 = 1;
          v8 = this;
          v5 = a4;
          v6 = a3;
          v7 = a2;
          v9 = true;
          continue;
        }
      }
      v18 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v15, v16);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x7D, v19, v18, v20);
    }
    break;
  }
  return result;
}

// ==================== 0x180003334: ??$InvokeRpcFunctionWithBinding@P6AJPEAXPEBGPEAPEAG2@ZAEAPEBGAEAPEAPEAGPEAPEAG@RpcHelper@Client@Hns@@YA?A_TP6AJPEAXPEBGPEAPEAG2@ZAEAPEBGAEAPEAPEAG$$QEAPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
        unsigned int (__fastcall *a1)(_QWORD, _QWORD, _QWORD, _QWORD),
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  RTL_SRWLOCK **RpcClient; // rax
  unsigned int v9; // edi
  volatile signed __int32 *v10; // rbx
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-18h]

  RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(&v12);
  v9 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
         *RpcClient,
         a1,
         a2,
         a3,
         a4);
  v10 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return v9;
}

// ==================== 0x1800058f0: HcnCloseSdnRoute(void *) ====================
__int64 __fastcall HcnCloseSdnRoute(void *a1)
{
  __int64 result; // rax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  void **v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x57B,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseSdnRoute,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x583, v2, v3);
  }
  return result;
}

// ==================== 0x180005960: HcnCreateSdnRoute(_GUID const &,ushort const *,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnCreateSdnRoute(const _GUID *a1, const unsigned __int16 *a2, void **a3, unsigned __int16 **a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const unsigned __int16 *v15; // [rsp+68h] [rbp+10h] BYREF
  void **v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v13[1] = -2;
  try
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = nullptr;
    if ( a4 != nullptr )
      *a4 = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateSdnRoute,
           (__int64)a1,
           &v15,
           &v16,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = (unsigned __int16 *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x4D8, v6, v7);
  }
  return result;
}

// ==================== 0x180005a30: HcnDeleteSdnRoute(_GUID const &,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnDeleteSdnRoute(const _GUID *a1, unsigned __int16 **a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  unsigned __int16 *v6; // rax
  void *v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 != nullptr )
    *a2 = nullptr;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteSdnRoute,
           (__int64)a1,
           &v11);
    if ( a2 != nullptr )
    {
      v6 = (unsigned __int16 *)v10;
      v7 = nullptr;
      v10 = nullptr;
      *a2 = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x56A, v4, v5);
  }
  return result;
}

// ==================== 0x180005ac0: HcnEnumerateGuestNetworkServices(ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnEnumerateGuestNetworkServices(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 **v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v10[1] = -2;
  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *a2 = nullptr;
    if ( a3 != nullptr )
      *a3 = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateGuestNetworkServices,
           &v12,
           &v13,
           v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x5AD, v5, v6);
  }
  return result;
}

// ==================== 0x180005b80: HcnEnumerateSdnRoutes(ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnEnumerateSdnRoutes(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 **v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v10[1] = -2;
  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *a2 = nullptr;
    if ( a3 != nullptr )
      *a3 = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateSdnRoutes,
           &v12,
           &v13,
           v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x4B1, v5, v6);
  }
  return result;
}

// ==================== 0x180005c40: HcnModifySdnRoute(void *,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnModifySdnRoute(void *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v10[1] = -2;
  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x513,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( a3 != nullptr )
      *a3 = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifySdnRoute,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x520, v5, v6);
  }
  return result;
}

// ==================== 0x180005d00: HcnOpenGuestNetworkService(_GUID const &,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnOpenGuestNetworkService(const _GUID *a1, void **a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void **v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a2;
  v10[1] = -2;
  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *a2 = nullptr;
    if ( a3 != nullptr )
      *a3 = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenGuestNetworkService,
           (__int64)a1,
           &v12,
           v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x5F8, v5, v6);
  }
  return result;
}

// ==================== 0x180005dc0: HcnOpenSdnRoute(_GUID const &,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnOpenSdnRoute(const _GUID *a1, void **a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void **v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a2;
  v10[1] = -2;
  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *a2 = nullptr;
    if ( a3 != nullptr )
      *a3 = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenSdnRoute,
           (__int64)a1,
           &v12,
           v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x4FC, v5, v6);
  }
  return result;
}

// ==================== 0x180005e80: HcnQueryGuestNetworkServiceProperties(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnQueryGuestNetworkServiceProperties(
        void *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v15; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 **v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v13[1] = -2;
  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x637,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( a4 != nullptr )
      *a4 = nullptr;
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryGuestNetworkServiceProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = (unsigned __int16 *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x646, v6, v7);
  }
  return result;
}

// ==================== 0x180005f80: HcnQueryMetrics(ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnQueryMetrics(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 **v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v10[1] = -2;
  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *a2 = nullptr;
    if ( a3 != nullptr )
      *a3 = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_QueryMetrics,
           &v12,
           &v13,
           v10);
    if ( a3 != nullptr )
    {
      v7 = (unsigned __int16 *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x821, v5, v6);
  }
  return result;
}

// ==================== 0x180006040: HcnQuerySdnRouteProperties(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnQuerySdnRouteProperties(
        void *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v15; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 **v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v13[1] = -2;
  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x53B,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( a4 != nullptr )
      *a4 = nullptr;
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QuerySdnRouteProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = (unsigned __int16 *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x54A, v6, v7);
  }
  return result;
}

// ==================== 0x180006140: HcnRegisterNetworkCallback(void *,void (*)(ulong,void *,long,ushort const *),void *,void * *) ====================
__int64 __fastcall HcnRegisterNetworkCallback(
        void *a1,
        void (*a2)(unsigned int, void *, int, const unsigned __int16 *),
        void *a3,
        void **a4)
{
  unsigned int v4; // r8d
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7C4,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7C5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    if ( a4 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7C6,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        -2);
    *a4 = Hns::Client::Notifications::NotificationCallbacks::RegisterCallback(
            (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA58,
            a1,
            a3,
            a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x7CB, v4, v5);
  }
  return result;
}

// ==================== 0x1800061f0: HcnUnregisterNetworkCallback(void *) ====================
__int64 __fastcall HcnUnregisterNetworkCallback(void *a1)
{
  unsigned int v1; // r8d
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7DC,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        -2);
    v5 = nullptr;
    Hns::Client::Notifications::NotificationCallbacks::UnregisterCallback(
      (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA58,
      a1,
      &v5);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x7E3, v1, v2);
  }
  return result;
}

// ==================== 0x1800067c4: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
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
  int LastErrorFailHr; // eax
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

// ==================== 0x1800079a4: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x180007a4c: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x1800080ec: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x1800082a0: HcnCloseEndpoint ====================
HRESULT __stdcall HcnCloseEndpoint(HCN_ENDPOINT Endpoint)
{
  HRESULT result; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_ENDPOINT v5; // [rsp+40h] [rbp+8h] BYREF
  HCN_ENDPOINT *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = Endpoint;
  try
  {
    if ( Endpoint == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x37D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseEndpoint,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x385, v2, v3);
  }
  return result;
}

// ==================== 0x180008310: HcnCloseGuestNetworkService ====================
__int64 __fastcall HcnCloseGuestNetworkService(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  try
  {
    if ( a1 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x677,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseGuestNetworkService,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x67F, v2, v3);
  }
  return result;
}

// ==================== 0x180008380: HcnCloseLoadBalancer ====================
HRESULT __stdcall HcnCloseLoadBalancer(HCN_LOADBALANCER LoadBalancer)
{
  HRESULT result; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_LOADBALANCER v5; // [rsp+40h] [rbp+8h] BYREF
  HCN_LOADBALANCER *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = LoadBalancer;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x47F,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseLoadBalancer,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x487, v2, v3);
  }
  return result;
}

// ==================== 0x1800083f0: HcnCloseNamespace ====================
HRESULT __stdcall HcnCloseNamespace(HCN_NAMESPACE Namespace)
{
  HRESULT result; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_NAMESPACE v5; // [rsp+40h] [rbp+8h] BYREF
  HCN_NAMESPACE *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = Namespace;
  try
  {
    if ( Namespace == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x222,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseNamespace,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x22A, v2, v3);
  }
  return result;
}

// ==================== 0x180008460: HcnCloseNetwork ====================
HRESULT __stdcall HcnCloseNetwork(HCN_NETWORK Network)
{
  HRESULT result; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_NETWORK v5; // [rsp+40h] [rbp+8h] BYREF
  HCN_NETWORK *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = Network;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    v6 = &v5;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
               (__int64)HnsRpc_CloseNetwork,
               (__int64)&v6);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x128, v2, v3);
  }
  return result;
}

// ==================== 0x1800084d0: HcnCreateEndpoint ====================
// Hidden C++ exception states: #wind=3
HRESULT __stdcall HcnCreateEndpoint(
        HCN_NETWORK Network,
        const GUID *const Id,
        PCWSTR Settings,
        PHCN_ENDPOINT Endpoint,
        PWSTR *ErrorRecord)
{
  PWSTR *v6; // rdi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  HRESULT v9; // esi
  unsigned int v10; // r8d
  const char *v11; // r9
  volatile signed __int32 *v12; // rbx
  WCHAR *v13; // rax
  void *v14; // rcx
  HRESULT result; // eax
  int v16; // [rsp+20h] [rbp-68h]
  void *v17[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-28h] BYREF
  volatile signed __int32 *v19; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HCN_NETWORK v21; // [rsp+90h] [rbp+8h] BYREF
  PCWSTR v22; // [rsp+A0h] [rbp+18h] BYREF
  PHCN_ENDPOINT v23; // [rsp+A8h] [rbp+20h] BYREF

  v23 = Endpoint;
  v22 = Settings;
  v21 = Network;
  v17[2] = (void *)-2LL;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x26F,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v16);
    if ( Endpoint == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v16);
    *Endpoint = nullptr;
    v6 = ErrorRecord;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v17[0] = nullptr;
    v17[1] = v17;
    v7 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(v18) + 8LL);
    AcquireSRWLockShared(v7);
    v17[3] = v7;
    v9 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),void * &,_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           v8,
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateEndpoint,
           &v21,
           (__int64)Id,
           &v22,
           &v23);
    if ( v7 != nullptr )
      ReleaseSRWLockShared(v7);
    v12 = v19;
    if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    if ( v6 != nullptr )
    {
      v13 = (WCHAR *)v17[0];
      v14 = nullptr;
      v17[0] = nullptr;
      *v6 = v13;
    }
    else
    {
      v14 = v17[0];
    }
    if ( v14 != nullptr )
      MIDL_user_free(v14);
    result = v9;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x27F, v10, v11);
  }
  return result;
}

// ==================== 0x180008670: HcnCreateGuestNetworkService ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnCreateGuestNetworkService(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v13[1] = -2;
  try
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = 0;
    if ( a4 != nullptr )
      *a4 = 0;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateGuestNetworkService,
           a1,
           &v15,
           &v16,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x5D4, v6, v7);
  }
  return result;
}

// ==================== 0x180008740: HcnCreateLoadBalancer ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnCreateLoadBalancer(
        const GUID *const Id,
        PCWSTR Settings,
        PHCN_LOADBALANCER LoadBalancer,
        PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PCWSTR v15; // [rsp+68h] [rbp+10h] BYREF
  PHCN_LOADBALANCER v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = LoadBalancer;
  v15 = Settings;
  v13[1] = -2;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *LoadBalancer = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateLoadBalancer,
           (__int64)Id,
           &v15,
           &v16,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x3D7, v6, v7);
  }
  return result;
}

// ==================== 0x180008810: HcnCreateNamespace ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnCreateNamespace(
        const GUID *const Id,
        PCWSTR Settings,
        PHCN_NAMESPACE Namespace,
        PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PCWSTR v15; // [rsp+68h] [rbp+10h] BYREF
  PHCN_NAMESPACE v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = Namespace;
  v15 = Settings;
  v13[1] = -2;
  try
  {
    if ( Namespace == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Namespace = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateNamespace,
           (__int64)Id,
           &v15,
           &v16,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x17A, v6, v7);
  }
  return result;
}

// ==================== 0x1800088e0: HcnCreateNetwork ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnCreateNetwork(const GUID *const Id, PCWSTR Settings, PHCN_NETWORK Network, PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PCWSTR v15; // [rsp+68h] [rbp+10h] BYREF
  PHCN_NETWORK v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = Network;
  v15 = Settings;
  v13[1] = -2;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Network = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short const *,void * *,unsigned short * *),_GUID const &,unsigned short const * &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_CreateNetwork,
           (__int64)Id,
           &v15,
           &v16,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x78, v6, v7);
  }
  return result;
}

// ==================== 0x1800089b0: HcnDeleteEndpoint ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnDeleteEndpoint(const GUID *const Id, PWSTR *ErrorRecord)
{
  HRESULT v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  WCHAR *v6; // rax
  void *v7; // rcx
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( ErrorRecord != nullptr )
    *ErrorRecord = nullptr;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteEndpoint,
           (__int64)Id,
           &v11);
    if ( ErrorRecord != nullptr )
    {
      v6 = (WCHAR *)v10;
      v7 = nullptr;
      v10 = nullptr;
      *ErrorRecord = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x36B, v4, v5);
  }
  return result;
}

// ==================== 0x180008a40: HcnDeleteGuestNetworkService ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnDeleteGuestNetworkService(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  void *v6; // rax
  void *v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 != nullptr )
    *a2 = 0;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteGuestNetworkService,
           a1,
           &v11);
    if ( a2 != nullptr )
    {
      v6 = v10;
      v7 = nullptr;
      v10 = nullptr;
      *a2 = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x666, v4, v5);
  }
  return result;
}

// ==================== 0x180008ad0: HcnDeleteLoadBalancer ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnDeleteLoadBalancer(const GUID *const Id, PWSTR *ErrorRecord)
{
  HRESULT v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  WCHAR *v6; // rax
  void *v7; // rcx
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( ErrorRecord != nullptr )
    *ErrorRecord = nullptr;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteLoadBalancer,
           (__int64)Id,
           &v11);
    if ( ErrorRecord != nullptr )
    {
      v6 = (WCHAR *)v10;
      v7 = nullptr;
      v10 = nullptr;
      *ErrorRecord = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x46D, v4, v5);
  }
  return result;
}

// ==================== 0x180008b60: HcnDeleteNamespace ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnDeleteNamespace(const GUID *const Id, PWSTR *ErrorRecord)
{
  HRESULT v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  WCHAR *v6; // rax
  void *v7; // rcx
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( ErrorRecord != nullptr )
    *ErrorRecord = nullptr;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteNamespace,
           (__int64)Id,
           &v11);
    if ( ErrorRecord != nullptr )
    {
      v6 = (WCHAR *)v10;
      v7 = nullptr;
      v10 = nullptr;
      *ErrorRecord = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x210, v4, v5);
  }
  return result;
}

// ==================== 0x180008bf0: HcnDeleteNetwork ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnDeleteNetwork(const GUID *const Id, PWSTR *ErrorRecord)
{
  HRESULT v3; // edi
  unsigned int v4; // r8d
  const char *v5; // r9
  WCHAR *v6; // rax
  void *v7; // rcx
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void **v11; // [rsp+50h] [rbp+18h] BYREF

  if ( ErrorRecord != nullptr )
    *ErrorRecord = nullptr;
  v10 = nullptr;
  v11 = &v10;
  try
  {
    v3 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,unsigned short * *),_GUID const &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD))HnsRpc_DeleteNetwork,
           (__int64)Id,
           &v11);
    if ( ErrorRecord != nullptr )
    {
      v6 = (WCHAR *)v10;
      v7 = nullptr;
      v10 = nullptr;
      *ErrorRecord = v6;
    }
    else
    {
      v7 = v10;
    }
    if ( v7 != nullptr )
      MIDL_user_free(v7);
    result = v3;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x10E, v4, v5);
  }
  return result;
}

// ==================== 0x180008c80: HcnEnumerateEndpoints ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnEnumerateEndpoints(PCWSTR Query, PWSTR *Endpoints, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR v12; // [rsp+40h] [rbp+8h] BYREF
  PWSTR *v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Endpoints;
  v12 = Query;
  v10[1] = -2;
  try
  {
    if ( Endpoints == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Endpoints = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateEndpoints,
           &v12,
           &v13,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x254, v5, v6);
  }
  return result;
}

// ==================== 0x180008d40: HcnEnumerateGuestNetworkPortReservations ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnEnumerateGuestNetworkPortReservations(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  RTL_SRWLOCK **RpcClient; // rax
  __int64 v4; // rdx
  int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  volatile signed __int32 *v8; // rbx
  _BYTE v9[8]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = a1;
  if ( a1 != nullptr )
  {
    if ( a2 != nullptr )
    {
      *a1 = 0;
      *a2 = 0;
      v13 = a2;
      try
      {
        RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(v9);
        v5 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned long *,_HNS_PORT_RANGE_ENTRY * *),unsigned long * &,_HNS_PORT_RANGE_ENTRY * *>(
               *RpcClient,
               v4,
               &v12,
               &v13);
        v8 = v10;
        if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
        if ( v5 >= 0 )
        {
          result = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x721,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
            (const char *)(unsigned int)v5,
            -2);
          result = (unsigned int)v5;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x725, v6, v7);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x715,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x714,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
      (const char *)0x80070057LL,
      -2);
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180008e60: HcnEnumerateLoadBalancers ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnEnumerateLoadBalancers(PCWSTR Query, PWSTR *LoadBalancer, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR v12; // [rsp+40h] [rbp+8h] BYREF
  PWSTR *v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = LoadBalancer;
  v12 = Query;
  v10[1] = -2;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *LoadBalancer = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateLoadBalancers,
           &v12,
           &v13,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x3AF, v5, v6);
  }
  return result;
}

// ==================== 0x180008f20: HcnEnumerateNamespaces ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnEnumerateNamespaces(PCWSTR Query, PWSTR *Namespaces, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR v12; // [rsp+40h] [rbp+8h] BYREF
  PWSTR *v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Namespaces;
  v12 = Query;
  v10[1] = -2;
  try
  {
    if ( Namespaces == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Namespaces = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateNamespaces,
           &v12,
           &v13,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x152, v5, v6);
  }
  return result;
}

// ==================== 0x180008fe0: HcnEnumerateNetworks ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnEnumerateNetworks(PCWSTR Query, PWSTR *Networks, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR v12; // [rsp+40h] [rbp+8h] BYREF
  PWSTR *v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Networks;
  v12 = Query;
  v10[1] = -2;
  try
  {
    if ( Networks == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Networks = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))HnsRpc_EnumerateNetworks,
           &v12,
           &v13,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x50, v5, v6);
  }
  return result;
}

// ==================== 0x1800090a0: HcnFreeGuestNetworkPortReservations ====================
void __fastcall HcnFreeGuestNetworkPortReservations(void *a1)
{
  if ( a1 != nullptr )
    MIDL_user_free(a1);
}

// ==================== 0x1800090c0: HcnModifyEndpoint ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnModifyEndpoint(HCN_ENDPOINT Endpoint, PCWSTR Settings, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_ENDPOINT v12; // [rsp+40h] [rbp+8h] BYREF
  PCWSTR v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Settings;
  v12 = Endpoint;
  v10[1] = -2;
  try
  {
    if ( Endpoint == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x2BC,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifyEndpoint,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x2C9, v5, v6);
  }
  return result;
}

// ==================== 0x180009180: HcnModifyGuestNetworkService ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnModifyGuestNetworkService(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  void *v7; // rax
  void *v8; // rcx
  __int64 result; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v10[1] = -2;
  try
  {
    if ( a1 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x60F,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( a3 != nullptr )
      *a3 = 0;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifyGuestNetworkService,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( a3 != nullptr )
    {
      v7 = v14;
      v8 = nullptr;
      v14 = nullptr;
      *a3 = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x61C, v5, v6);
  }
  return result;
}

// ==================== 0x180009240: HcnModifyLoadBalancer ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnModifyLoadBalancer(HCN_LOADBALANCER LoadBalancer, PCWSTR Settings, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_LOADBALANCER v12; // [rsp+40h] [rbp+8h] BYREF
  PCWSTR v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Settings;
  v12 = LoadBalancer;
  v10[1] = -2;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x414,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifyLoadBalancer,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x421, v5, v6);
  }
  return result;
}

// ==================== 0x180009300: HcnModifyNamespace ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnModifyNamespace(HCN_NAMESPACE Namespace, PCWSTR Settings, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_NAMESPACE v12; // [rsp+40h] [rbp+8h] BYREF
  PCWSTR v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Settings;
  v12 = Namespace;
  v10[1] = -2;
  try
  {
    if ( Namespace == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1B7,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifyNamespace,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x1C4, v5, v6);
  }
  return result;
}

// ==================== 0x1800093c0: HcnModifyNetwork ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnModifyNetwork(HCN_NETWORK Network, PCWSTR Settings, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HCN_NETWORK v12; // [rsp+40h] [rbp+8h] BYREF
  PCWSTR v13; // [rsp+48h] [rbp+10h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = Settings;
  v12 = Network;
  v10[1] = -2;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xB5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v10[0]);
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v14 = nullptr;
    v10[0] = &v14;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
           (int)HnsRpc_ModifyNetwork,
           (int)&v12,
           (int)&v13,
           (__int64)v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v14;
      v8 = nullptr;
      v14 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v14;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xC2, v5, v6);
  }
  return result;
}

// ==================== 0x180009480: HcnOpenEndpoint ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnOpenEndpoint(const GUID *const Id, PHCN_ENDPOINT Endpoint, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PHCN_ENDPOINT v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = Endpoint;
  v10[1] = -2;
  try
  {
    if ( Endpoint == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Endpoint = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenEndpoint,
           (__int64)Id,
           &v12,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x2A4, v5, v6);
  }
  return result;
}

// ==================== 0x180009540: HcnOpenLoadBalancer ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnOpenLoadBalancer(const GUID *const Id, PHCN_LOADBALANCER LoadBalancer, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PHCN_LOADBALANCER v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = LoadBalancer;
  v10[1] = -2;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *LoadBalancer = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenLoadBalancer,
           (__int64)Id,
           &v12,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x3FC, v5, v6);
  }
  return result;
}

// ==================== 0x180009600: HcnOpenNamespace ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnOpenNamespace(const GUID *const Id, PHCN_NAMESPACE Namespace, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PHCN_NAMESPACE v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = Namespace;
  v10[1] = -2;
  try
  {
    if ( Namespace == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Namespace = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenNamespace,
           (__int64)Id,
           &v12,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x19F, v5, v6);
  }
  return result;
}

// ==================== 0x1800096c0: HcnOpenNetwork ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnOpenNetwork(const GUID *const Id, PHCN_NETWORK Network, PWSTR *ErrorRecord)
{
  HRESULT v4; // edi
  unsigned int v5; // r8d
  const char *v6; // r9
  WCHAR *v7; // rax
  void *v8; // rcx
  HRESULT result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PHCN_NETWORK v12; // [rsp+48h] [rbp+10h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = Network;
  v10[1] = -2;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v10[0]);
    *Network = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v13 = nullptr;
    v10[0] = &v13;
    v4 = Hns::Client::RpcHelper::InvokeRpcFunctionWithBinding<long (*)(void *,_GUID const &,void * *,unsigned short * *),_GUID const &,void * * &,unsigned short * *>(
           (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))HnsRpc_OpenNetwork,
           (__int64)Id,
           &v12,
           v10);
    if ( ErrorRecord != nullptr )
    {
      v7 = (WCHAR *)v13;
      v8 = nullptr;
      v13 = nullptr;
      *ErrorRecord = v7;
    }
    else
    {
      v8 = v13;
    }
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    result = v4;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x9D, v5, v6);
  }
  return result;
}

// ==================== 0x180009780: HcnQueryEndpointAddresses ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnQueryEndpointAddresses(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v13[1] = -2;
  try
  {
    if ( a1 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x33B,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = 0;
    if ( a4 != nullptr )
      *a4 = 0;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryEndpointAddresses,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x34A, v6, v7);
  }
  return result;
}

// ==================== 0x180009880: HcnQueryEndpointProperties ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnQueryEndpointProperties(
        HCN_ENDPOINT Endpoint,
        PCWSTR Query,
        PWSTR *Properties,
        PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HCN_ENDPOINT v15; // [rsp+60h] [rbp+8h] BYREF
  PCWSTR v16; // [rsp+68h] [rbp+10h] BYREF
  PWSTR *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = Properties;
  v16 = Query;
  v15 = Endpoint;
  v13[1] = -2;
  try
  {
    if ( Endpoint == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( Properties == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Properties = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryEndpointProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x2F4, v6, v7);
  }
  return result;
}

// ==================== 0x180009980: HcnQueryEndpointStats ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HcnQueryEndpointStats(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rax
  void *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v13[1] = -2;
  try
  {
    if ( a1 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x310,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *a3 = 0;
    if ( a4 != nullptr )
      *a4 = 0;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryEndpointStats,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( a4 != nullptr )
    {
      v8 = v12;
      v9 = nullptr;
      v12 = nullptr;
      *a4 = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x31F, v6, v7);
  }
  return result;
}

// ==================== 0x180009a80: HcnQueryFeatures ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HcnQueryFeatures(_QWORD *a1, _QWORD *a2)
{
  RTL_SRWLOCK **RpcClient; // rax
  __int64 v4; // rdx
  unsigned int v5; // esi
  unsigned int v6; // r8d
  const char *v7; // r9
  volatile signed __int32 *v8; // rbx
  void *v9; // rax
  void *v10; // rcx
  __int64 result; // rax
  _BYTE v12[8]; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _QWORD *v15; // [rsp+60h] [rbp+8h] BYREF
  void *v16; // [rsp+70h] [rbp+18h] BYREF
  void **v17; // [rsp+78h] [rbp+20h] BYREF

  v15 = a1;
  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        -2);
    *a1 = 0;
    if ( a2 != nullptr )
      *a2 = 0;
    v16 = nullptr;
    v17 = &v16;
    RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(v12);
    v5 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short * *,unsigned short * *),unsigned short * * &,unsigned short * *>(
           *RpcClient,
           v4,
           &v15,
           &v17);
    v8 = v13;
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    if ( a2 != nullptr )
    {
      v9 = v16;
      v10 = nullptr;
      v16 = nullptr;
      *a2 = v9;
    }
    else
    {
      v10 = v16;
    }
    if ( v10 != nullptr )
      MIDL_user_free(v10);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x844, v6, v7);
  }
  return result;
}

// ==================== 0x180009b80: HcnQueryLoadBalancerProperties ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnQueryLoadBalancerProperties(
        HCN_LOADBALANCER LoadBalancer,
        PCWSTR Query,
        PWSTR *Properties,
        PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HCN_LOADBALANCER v15; // [rsp+60h] [rbp+8h] BYREF
  PCWSTR v16; // [rsp+68h] [rbp+10h] BYREF
  PWSTR *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = Properties;
  v16 = Query;
  v15 = LoadBalancer;
  v13[1] = -2;
  try
  {
    if ( LoadBalancer == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x43D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    if ( Properties == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Properties = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryLoadBalancerProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x44C, v6, v7);
  }
  return result;
}

// ==================== 0x180009c80: HcnQueryNamespaceProperties ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnQueryNamespaceProperties(
        HCN_NAMESPACE Namespace,
        PCWSTR Query,
        PWSTR *Properties,
        PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HCN_NAMESPACE v15; // [rsp+60h] [rbp+8h] BYREF
  PCWSTR v16; // [rsp+68h] [rbp+10h] BYREF
  PWSTR *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = Properties;
  v16 = Query;
  v15 = Namespace;
  v13[1] = -2;
  try
  {
    if ( Namespace == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1E0,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( Properties == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Properties = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryNamespaceProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x1EF, v6, v7);
  }
  return result;
}

// ==================== 0x180009d80: HcnQueryNetworkProperties ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcnQueryNetworkProperties(HCN_NETWORK Network, PCWSTR Query, PWSTR *Properties, PWSTR *ErrorRecord)
{
  HRESULT v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  WCHAR *v8; // rax
  void *v9; // rcx
  HRESULT result; // eax
  int v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HCN_NETWORK v15; // [rsp+60h] [rbp+8h] BYREF
  PCWSTR v16; // [rsp+68h] [rbp+10h] BYREF
  PWSTR *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = Properties;
  v16 = Query;
  v15 = Network;
  v13[1] = -2;
  try
  {
    if ( Network == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v11);
    if ( Properties == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v11);
    *Properties = nullptr;
    if ( ErrorRecord != nullptr )
      *ErrorRecord = nullptr;
    v12 = nullptr;
    v13[0] = &v12;
    v5 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
           (int)HnsRpc_QueryNetworkProperties,
           (int)&v15,
           (int)&v16,
           (__int64)&v17,
           (__int64)v13);
    if ( ErrorRecord != nullptr )
    {
      v8 = (WCHAR *)v12;
      v9 = nullptr;
      v12 = nullptr;
      *ErrorRecord = v8;
    }
    else
    {
      v9 = v12;
    }
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    result = v5;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xED, v6, v7);
  }
  return result;
}

// ==================== 0x180009e80: HcnRegisterGuestNetworkServiceCallback ====================
__int64 __fastcall HcnRegisterGuestNetworkServiceCallback(
        void *a1,
        void (*a2)(unsigned int, void *, int, const unsigned __int16 *),
        void *a3,
        _QWORD *a4)
{
  unsigned int v4; // r8d
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x78E,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x78F,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        -2);
    if ( a4 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x790,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        -2);
    *a4 = Hns::Client::Notifications::NotificationCallbacks::RegisterCallback(
            (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA88,
            a1,
            a3,
            a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x795, v4, v5);
  }
  return result;
}

// ==================== 0x180009f30: HcnRegisterServiceCallback ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HcnRegisterServiceCallback(
        HCN_NOTIFICATION_CALLBACK Callback,
        void *Context,
        HCN_CALLBACK *CallbackHandle)
{
  RTL_SRWLOCK **RpcClient; // rax
  __int64 v7; // rdx
  int v8; // esi
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // r8d
  const char *v11; // r9
  HRESULT result; // eax
  int v13[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v18; // [rsp+70h] [rbp+8h] BYREF
  void *v19; // [rsp+88h] [rbp+20h] BYREF

  v14[1] = -2;
  try
  {
    if ( Callback == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x749,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v13[0]);
    if ( CallbackHandle == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x74A,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        v13[0]);
    v18 = nullptr;
    v19 = nullptr;
    *(_QWORD *)v13 = &v19;
    v14[0] = &v18;
    RpcClient = (RTL_SRWLOCK **)Hns::Client::RpcHelper::GetRpcClient(v15);
    v8 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,void * *,unsigned short * *),void * *,unsigned short * *>(
           *RpcClient,
           v7,
           v14,
           v13);
    v9 = v16;
    if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x752,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)(unsigned int)v8,
        v13[0]);
    *CallbackHandle = Hns::Client::Notifications::NotificationCallbacks::RegisterCallback(
                        (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA28,
                        v18,
                        Context,
                        Callback);
    if ( v19 != nullptr )
      MIDL_user_free(v19);
    result = 0;
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x757, v10, v11);
    return (int)v18;
  }
  return result;
}

// ==================== 0x18000a0a0: HcnReleaseGuestNetworkServicePortReservationHandle ====================
__int64 __fastcall HcnReleaseGuestNetworkServicePortReservationHandle(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  unsigned int v3; // r8d
  const char *v4; // r9
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  if ( a1 != 0 )
  {
    v8 = &v7;
    try
    {
      v2 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
             (__int64)HnsRpc_ReleasePortRange,
             (__int64)&v8);
      v5 = v2;
      if ( v2 >= 0 )
      {
        result = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x707,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
          (const char *)(unsigned int)v2,
          -2);
        result = v5;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x70B, v3, v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x701,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
      (const char *)0x80070057LL,
      -2);
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x18000a130: HcnReserveGuestNetworkServicePort ====================
__int64 __fastcall HcnReserveGuestNetworkServicePort(__int64 a1, int a2, int a3, __int16 a4, _QWORD *a5)
{
  __int64 result; // rax
  unsigned int v6; // r8d
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+44h] [rbp-14h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int16 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v13 = a1;
  v11 = -2;
  try
  {
    if ( a1 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x69C,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v8);
    if ( a5 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v8);
    *a5 = 0;
    v9 = a3;
    v10 = a2;
    result = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short,unsigned short,void * *),void * &,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short &,unsigned short &,void * *>(
               (__int64)retaddr,
               (int)&v13,
               (int)&v10,
               (__int64)&v9,
               (__int64)&v14,
               (__int64)&v14,
               (__int64)&a5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x6AA, v6, v7);
  }
  return result;
}

// ==================== 0x18000a1f0: HcnReserveGuestNetworkServicePortRange ====================
__int64 __fastcall HcnReserveGuestNetworkServicePortRange(__int64 a1, unsigned __int16 a2, int *a3, _QWORD *a4)
{
  bool v5; // zf
  wil::details::in1diag3 *v6; // rcx
  __int64 result; // rax
  unsigned __int16 v8; // bx
  unsigned int v9; // r8d
  const char *v10; // r9
  unsigned int v11; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+44h] [rbp-34h] BYREF
  int v16; // [rsp+48h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v20; // [rsp+98h] [rbp+20h] BYREF

  v20 = a4;
  v19 = a1;
  v17 = -2;
  v5 = a1 == 0;
  v6 = retaddr;
  if ( v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6BF,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
      (const char *)0x80070057LL,
      v12);
    return 2147942487LL;
  }
  else if ( a3 != nullptr )
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x10,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\Common.h",
        (const char *)0x80004003LL,
        v12);
    *a4 = 0;
    if ( a2 <= 0xEA47u )
    {
      if ( a2 != 0 )
      {
        v8 = a2 / 3u;
        if ( a2 / 3u == 0 )
          v8 = 1;
        HIWORD(v14) = -4536;
        LOWORD(v14) = -4536 - a2;
        try
        {
          while ( 1 )
          {
            v15 = 1;
            v16 = 3;
            LODWORD(result) = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short,unsigned short,void * *),void * &,enum __MIDL_HnsRpc_0001,enum __MIDL_HnsRpc_0002,unsigned short &,unsigned short &,void * *>(
                                (__int64)v6,
                                (int)&v19,
                                (int)&v16,
                                (__int64)&v15,
                                (__int64)&v14,
                                (__int64)&v14 + 2,
                                (__int64)&v20);
            v11 = result;
            if ( (int)result >= 0 )
              break;
            if ( (unsigned __int16)v14 < (unsigned int)v8 + 1025 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6E8,
                (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
                (const char *)(unsigned int)result,
                v13);
              result = v11;
              goto LABEL_21;
            }
            LOWORD(v14) = v14 - v8;
            HIWORD(v14) -= v8;
          }
          *a3 = v14;
          result = (unsigned int)result;
        }
        catch ( ... )
        {
          result = (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x6F9, v9, v10);
        }
LABEL_21:
        ;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6CF,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
          (const char *)0x80070057LL,
          v12);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6CB,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070057LL,
        v12);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C0,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
      (const char *)0x80070057LL,
      v12);
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x18000a3f0: HcnUnregisterGuestNetworkServiceCallback ====================
__int64 __fastcall HcnUnregisterGuestNetworkServiceCallback(void *a1)
{
  unsigned int v1; // r8d
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    if ( a1 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7A6,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        -2);
    v5 = nullptr;
    Hns::Client::Notifications::NotificationCallbacks::UnregisterCallback(
      (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA88,
      a1,
      &v5);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x7AD, v1, v2);
  }
  return result;
}

// ==================== 0x18000a460: HcnUnregisterServiceCallback ====================
HRESULT __stdcall HcnUnregisterServiceCallback(HCN_CALLBACK CallbackHandle)
{
  int v1; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  void **v7; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    if ( CallbackHandle == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x769,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80004003LL,
        -2);
    v6 = nullptr;
    Hns::Client::Notifications::NotificationCallbacks::UnregisterCallback(
      (Hns::Client::Notifications::NotificationCallbacks *)&unk_18001BA28,
      CallbackHandle,
      &v6);
    if ( v6 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x76E,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)0x80070006LL,
        -2);
    v7 = &v6;
    v1 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(
           (__int64)HnsRpc_CloseService,
           (__int64)&v7);
    if ( v1 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x772,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\hnsclient.cpp",
        (const char *)(unsigned int)v1,
        -2);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x776, v2, v3);
  }
  return result;
}

// ==================== 0x18000a520: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}

// ==================== 0x18000a560: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}

// ==================== 0x18000a59c: memcpy_s ====================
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

// ==================== 0x18000cc10: HnsRpc_CloseEndpoint ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseEndpoint(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x17u, nullptr, a1);
}

// ==================== 0x18000cc40: HnsRpc_CloseGuestNetworkService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseGuestNetworkService(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x34u, nullptr, a1);
}

// ==================== 0x18000cc70: HnsRpc_CloseLoadBalancer ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseLoadBalancer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Eu, nullptr, a1);
}

// ==================== 0x18000cca0: HnsRpc_CloseNamespace ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseNamespace(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x10u, nullptr, a1);
}

// ==================== 0x18000ccd0: HnsRpc_CloseNetwork ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseNetwork(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, nullptr, a1);
}

// ==================== 0x18000cd00: HnsRpc_CloseSdnRoute ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseSdnRoute(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x25u, nullptr, a1);
}

// ==================== 0x18000cd30: HnsRpc_CloseService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CloseService(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Au, nullptr, a1);
}

// ==================== 0x18000cd60: HnsRpc_CreateEndpoint ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000cdb0: HnsRpc_CreateGuestNetworkService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateGuestNetworkService(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Cu, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000ce00: HnsRpc_CreateLoadBalancer ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateLoadBalancer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x19u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000ce50: HnsRpc_CreateNamespace ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateNamespace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xBu, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000cea0: HnsRpc_CreateNetwork ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateNetwork(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000cef0: HnsRpc_CreateSdnRoute ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_CreateSdnRoute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x20u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18000cf40: HnsRpc_DeleteEndpoint ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x16u, nullptr, a1, a2, a3);
}

// ==================== 0x18000cf80: HnsRpc_DeleteGuestNetworkService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteGuestNetworkService(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x30u, nullptr, a1, a2, a3);
}

// ==================== 0x18000cfc0: HnsRpc_DeleteLoadBalancer ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteLoadBalancer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Du, nullptr, a1, a2, a3);
}

// ==================== 0x18000d000: HnsRpc_DeleteNamespace ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteNamespace(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, nullptr, a1, a2, a3);
}

// ==================== 0x18000d040: HnsRpc_DeleteNetwork ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteNetwork(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d080: HnsRpc_DeleteSdnRoute ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_DeleteSdnRoute(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x24u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d0b8: HnsRpc_EnumerateAllPortRanges ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateAllPortRanges(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x37u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d0f0: HnsRpc_EnumerateEndpoints ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x11u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d130: HnsRpc_EnumerateGuestNetworkServices ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateGuestNetworkServices(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Bu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d170: HnsRpc_EnumerateLoadBalancers ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateLoadBalancers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x18u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d1b0: HnsRpc_EnumerateNamespaces ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateNamespaces(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d1f0: HnsRpc_EnumerateNetworks ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateNetworks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d230: HnsRpc_EnumerateSdnRoutes ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_EnumerateSdnRoutes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Fu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d270: HnsRpc_ModifyEndpoint ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifyEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d2b0: HnsRpc_ModifyGuestNetworkService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifyGuestNetworkService(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Eu, nullptr, a1, a2, a3);
}

// ==================== 0x18000d2f0: HnsRpc_ModifyLoadBalancer ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifyLoadBalancer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Bu, nullptr, a1, a2, a3);
}

// ==================== 0x18000d330: HnsRpc_ModifyNamespace ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifyNamespace(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xDu, nullptr, a1, a2, a3);
}

// ==================== 0x18000d370: HnsRpc_ModifyNetwork ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifyNetwork(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d3b0: HnsRpc_ModifySdnRoute ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ModifySdnRoute(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x22u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d3f0: HnsRpc_OpenEndpoint ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x13u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d430: HnsRpc_OpenGuestNetworkService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenGuestNetworkService(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Du, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d470: HnsRpc_OpenLoadBalancer ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenLoadBalancer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Au, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d4b0: HnsRpc_OpenNamespace ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenNamespace(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d4f0: HnsRpc_OpenNetwork ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenNetwork(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d530: HnsRpc_OpenSdnRoute ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenSdnRoute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x21u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d56c: HnsRpc_OpenService ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_OpenService(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x26u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d5b0: HnsRpc_QueryEndpointAddresses ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryEndpointAddresses(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x39u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d5f0: HnsRpc_QueryEndpointProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryEndpointProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d630: HnsRpc_QueryEndpointStats ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryEndpointStats(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x38u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d66c: HnsRpc_QueryFeatures ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryFeatures(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Bu, nullptr, a1, a2, a3);
}

// ==================== 0x18000d6b0: HnsRpc_QueryGuestNetworkServiceNotification ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryGuestNetworkServiceNotification(
        void *a1,
        unsigned int *a2,
        int *a3,
        unsigned __int16 **a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x33u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d6f0: HnsRpc_QueryGuestNetworkServiceProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryGuestNetworkServiceProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Fu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d730: HnsRpc_QueryLoadBalancerProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryLoadBalancerProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Cu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d770: HnsRpc_QueryMetrics ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryMetrics(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Au, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d7b0: HnsRpc_QueryNamespaceProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryNamespaceProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xEu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d7f0: HnsRpc_QueryNetworkNotification ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryNetworkNotification(
        void *a1,
        unsigned int *a2,
        int *a3,
        unsigned __int16 **a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d830: HnsRpc_QueryNetworkProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryNetworkProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d870: HnsRpc_QuerySdnRouteProperties ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QuerySdnRouteProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x23u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d8b0: HnsRpc_QueryServiceNotification ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_QueryServiceNotification(
        void *a1,
        unsigned int *a2,
        int *a3,
        unsigned __int16 **a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x29u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x18000d8f0: HnsRpc_RegisterGuestNetworkServiceNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_RegisterGuestNetworkServiceNotifications(void *a1, void **a2, void **a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x31u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d930: HnsRpc_RegisterNetworkNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_RegisterNetworkNotifications(void *a1, void **a2, void **a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d970: HnsRpc_RegisterServiceNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_RegisterServiceNotifications(void *a1, void **a2, void **a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x27u, nullptr, a1, a2, a3);
}

// ==================== 0x18000d9b0: HnsRpc_ReleasePortRange ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ReleasePortRange(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x36u, nullptr, a1);
}

// ==================== 0x18000d9d4: HnsRpc_ReservePortRange ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_ReservePortRange(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  int v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]

  v10 = a5;
  v9 = a4;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x35u, nullptr, a1, a2, a3, v9, v10, a6);
}

// ==================== 0x18000da30: HnsRpc_UnregisterGuestNetworkServiceNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_UnregisterGuestNetworkServiceNotifications(void *a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x32u, nullptr, a1);
}

// ==================== 0x18000da60: HnsRpc_UnregisterNetworkNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_UnregisterNetworkNotifications(void *a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, nullptr, a1);
}

// ==================== 0x18000da90: HnsRpc_UnregisterServiceNotifications ====================
CLIENT_CALL_RETURN __fastcall HnsRpc_UnregisterServiceNotifications(void *a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x28u, nullptr, a1);
}

// ==================== 0x18000dbd0: _alloca_probe ====================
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

// ==================== 0x18000dc24: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x18000dc90: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

