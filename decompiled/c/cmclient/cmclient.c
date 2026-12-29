// Binary: cmclient.dll
// Group:  cmclient.c
// Functions: 234

// ==================== 0x180001240: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001264: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001274: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001290: initialize_msvcrt_compatibility ====================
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

// ==================== 0x1800012c0: dllmain_crt_dispatch ====================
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

// ==================== 0x180001318: dllmain_crt_process_attach ====================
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

// ==================== 0x180001430: dllmain_crt_process_detach ====================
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

// ==================== 0x1800014b8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001596LL);
  }
  return v7;
}

// ==================== 0x1800015f0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x1800019f8: _onexit ====================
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

// ==================== 0x180001e98: capture_previous_context ====================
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

// ==================== 0x18000211c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180002150: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x18000237c: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180002388: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1800023a0: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1800023ac: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x1800023d0: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x18000240c: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x180002418: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180002424: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180002430: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x18000243c: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180002450: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180002474: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180002498: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1800024a4: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1800024b0: _vsnwprintf ====================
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

// ==================== 0x180002c94: ??$InvokeStubFunction@P6AJPEAXPEAU_GUID@@PEAU__MIDL_CmRpc_0004@@@ZPEAXAEAPEAU1@PEAV?$unique_struct@U__MIDL_CmRpc_0004@@$$A6AXPEAU1@@_E$1?CleanupRpcNetworkInfo@@YAX0@Z$$T$0A@@wil@@@Rpc@Manager@Container@@YAJP6AJPEAXPEAU_GUID@@PEAU__MIDL_CmRpc_0004@@@Z$$QEAPEAXAEAPEAU3@$$QEAPEAV?$unique_struct@U__MIDL_CmRpc_0004@@$$A6AXPEAU1@@_E$1?CleanupRpcNetworkInfo@@YAX0@Z$$T$0A@@wil@@@Z ====================
__int64 __fastcall ??$InvokeStubFunction_P6AJPEAXPEAU_GUID__PEAU__MIDL_CmRpc_0004___ZPEAXAEAPEAU1_PEAV?$unique_struct_U__MIDL_CmRpc_0004__$$A6AXPEAU1___E$1?CleanupRpcNetworkInfo__YAX0_Z$$T$0A__wil___Rpc_Manager_Container__YAJP6AJPEAXPEAU_GUID__PEAU__MIDL_CmRpc_0004___Z$$QEAPEAXAEAPEAU3_$$QEAPEAV?$unique_struct_U__MIDL_CmRpc_0004__$$A6AXPEAU1___E$1?CleanupRpcNetworkInfo__YAX0_Z$$T$0A__wil___Z(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int InformationNetwork; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InformationNetwork = CmsRpcClt_QueryInformationNetwork(*a2, *a3, *a4);
  v5 = InformationNetwork;
  if ( InformationNetwork >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)InformationNetwork,
    v7);
  return v5;
}

// ==================== 0x180003030: ??$InvokeStubFunction@P6AJPEAXPEAU__MIDL_CmRpc_0002@@@ZPEAXPEAV?$unique_struct@U__MIDL_CmRpc_0002@@$$A6AXPEAU1@@_E$1?CleanupRpcContainerStorageInfo@@YAX0@Z$$T$0A@@wil@@@Rpc@Manager@Container@@YAJP6AJPEAXPEAU__MIDL_CmRpc_0002@@@Z$$QEAPEAX$$QEAPEAV?$unique_struct@U__MIDL_CmRpc_0002@@$$A6AXPEAU1@@_E$1?CleanupRpcContainerStorageInfo@@YAX0@Z$$T$0A@@wil@@@Z ====================
__int64 __fastcall ??$InvokeStubFunction_P6AJPEAXPEAU__MIDL_CmRpc_0002___ZPEAXPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Rpc_Manager_Container__YAJP6AJPEAXPEAU__MIDL_CmRpc_0002___Z$$QEAPEAX$$QEAPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Z(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int InformationContainerStorage; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InformationContainerStorage = CmsRpcClt_QueryInformationContainerStorage(*a2, *a3);
  v4 = InformationContainerStorage;
  if ( InformationContainerStorage >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)InformationContainerStorage,
    v6);
  return v4;
}

// ==================== 0x1800049e8: CleanupRpcContainerStorageInfo(__MIDL_CmRpc_0002 *) ====================
void __fastcall CleanupRpcContainerStorageInfo(struct __MIDL_CmRpc_0002 *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *((_DWORD *)a1 + 1) == 1 )
  {
    v2 = *((void **)a1 + 5);
    if ( v2 != nullptr )
      MIDL_user_free(v2);
  }
  v3 = *((void **)a1 + 4);
  if ( v3 != nullptr )
    MIDL_user_free(v3);
}

// ==================== 0x180004a20: CleanupRpcNetworkInfo(__MIDL_CmRpc_0004 *) ====================
void __fastcall CleanupRpcNetworkInfo(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 != nullptr )
    MIDL_user_free(v1);
}

// ==================== 0x18000733c: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x1800073e4: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x1800079c4: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    SetLastError(LastError);
  }
  *a1 = a2;
}

// ==================== 0x180007a70: CmsAddHostNetworkToContainer ====================
__int64 CmsAddHostNetworkToContainer(Container::Manager::Rpc *a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF
  va_list va; // [rsp+48h] [rbp+10h]
  _GUID *v9; // [rsp+50h] [rbp+18h] BYREF
  va_list va1; // [rsp+50h] [rbp+18h]
  va_list va2; // [rsp+58h] [rbp+20h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v7 = va_arg(va1, void *);
  va_copy(va2, va1);
  v9 = va_arg(va2, _GUID *);
  v6 = *((_QWORD *)a1 + 1);
  v1 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,unsigned short const *,unsigned short const *),void *,_GUID * &,unsigned short const * &,unsigned short const * &>(
         a1,
         (int (*)(void *, _GUID *, const unsigned __int16 *, const unsigned __int16 *))&v6,
         (void **)va,
         (_GUID **)va1,
         (const unsigned __int16 **)va2);
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x449,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v1,
    v4);
  return v2;
}

// ==================== 0x180007ae0: CmsCloseActivity ====================
__int64 __fastcall CmsCloseActivity(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v8; // rdi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD **)a1;
  v11 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v12 = &v11;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseActivity,
         (int (*)(void *))&v12,
         a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)v3[3];
    v3[3] = 0;
    if ( v8 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v8);
      operator delete(v8, (const std::nothrow_t *)0x18);
    }
    if ( *v3 != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*v3 + 20LL));
    operator delete(v3, (const std::nothrow_t *)0x20);
    *(_QWORD *)a1 = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v5,
      v9);
    return v6;
  }
}

// ==================== 0x180007ba0: CmsCloseContainer ====================
__int64 __fastcall CmsCloseContainer(__int64 *a1, __int64 a2, void **a3)
{
  __int64 v3; // rbx
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // edi
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v9; // rdi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  v12 = *(_QWORD *)(*a1 + 24);
  v13 = &v12;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseContainer,
         (int (*)(void *))&v13,
         a3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = *(Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> **)(v3 + 40);
    *(_QWORD *)(v3 + 40) = 0;
    v13 = nullptr;
    if ( v9 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v9);
      operator delete(v9, (const std::nothrow_t *)0x18);
    }
    if ( *(_DWORD *)(v3 + 20) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x35,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmClientServerCommon.h",
        v6);
    operator delete((void *)v3, (const std::nothrow_t *)0x30);
    *a1 = 0;
    wistd::unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>::~unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>((wistd::unique_ptr<class Container::Manager::Client::OutOfProcClientContainerHandle, struct wistd::default_delete<class Container::Manager::Client::OutOfProcClientContainerHandle>> *)&v13);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v5,
      v10);
    return v7;
  }
}

// ==================== 0x180007c80: CmsCloseLayer ====================
__int64 __fastcall CmsCloseLayer(__int64 **a1, __int64 a2, void **a3)
{
  __int64 *v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  void *v8; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  v11 = **a1;
  v12 = &v11;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseLayer,
         (int (*)(void *))&v12,
         a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (void *)v3[3];
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    operator delete(v3, (const std::nothrow_t *)0x20);
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x649,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v5,
      v9);
    return v6;
  }
}

// ==================== 0x180007d10: CmsCloseProcess ====================
__int64 __fastcall CmsCloseProcess(__int64 **a1, __int64 a2, void **a3)
{
  __int64 *v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v8; // rdi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  v11 = **a1;
  v12 = &v11;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseProcess,
         (int (*)(void *))&v12,
         a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *)v3[4];
    v3[4] = 0;
    if ( v8 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v8);
      operator delete(v8, (const std::nothrow_t *)0x18);
    }
    operator delete(v3, (const std::nothrow_t *)0x28);
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x386,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v5,
      v9);
    return v6;
  }
}

// ==================== 0x180007dc0: CmsCloseStorage ====================
__int64 __fastcall CmsCloseStorage(__int64 **a1, __int64 a2, void **a3)
{
  __int64 *v3; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  v10 = **a1;
  v11 = &v10;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseStorage,
         (int (*)(void *))&v11,
         a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    operator delete(v3, (const std::nothrow_t *)0x18);
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}

// ==================== 0x180007e50: CmsCreateActivity ====================
__int64 __fastcall CmsCreateActivity(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rax
  Container::Manager::Rpc *v7; // rcx
  _QWORD *v8; // rbx
  int v9; // eax
  unsigned int v10; // r14d
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v11; // rdi
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-50h]
  int v16; // [rsp+20h] [rbp-50h]
  void *v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  _WNF_STATE_NAME *v19; // [rsp+40h] [rbp-30h] BYREF
  _CMS_ACTIVITY_ID v20[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  LODWORD(v17) = a2;
  if ( a1 == 0 )
  {
    v5 = 663;
LABEL_17:
    v14 = 0x80070057;
    goto LABEL_18;
  }
  if ( a2 == 0 || a2 >= 31003 )
  {
    v5 = 664;
    goto LABEL_17;
  }
  if ( a3 == nullptr )
  {
    v5 = 665;
    goto LABEL_17;
  }
  v6 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 == nullptr )
  {
    v14 = 0x8007000E;
    v5 = 674;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)v14,
      v15);
    return v14;
  }
  *v6 = 0;
  v6[1] = 0;
  v6[3] = 0;
  v6[2] = 0;
  v18 = 0;
  v22 = 0;
  v19 = (_WNF_STATE_NAME *)&v18;
  *(_QWORD *)v20 = &v22;
  v21 = *(_QWORD *)(a1 + 24);
  v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_ACTIVITY_ID,_WNF_STATE_NAME *,void * *),void *,enum _CMS_ACTIVITY_ID &,_WNF_STATE_NAME *,void * *>(
         v7,
         (int (*)(void *, _CMS_ACTIVITY_ID, _WNF_STATE_NAME *, void **))&v21,
         &v17,
         v20,
         &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = v18;
    *v8 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
    v8[2] = v22;
    v8[1] = v13;
    *a3 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v9,
      v16);
    v11 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)v8[3];
    v8[3] = 0;
    if ( v11 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v11);
      operator delete(v11, (const std::nothrow_t *)0x18);
    }
    if ( *v8 != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*v8 + 20LL));
    operator delete(v8, (const std::nothrow_t *)0x20);
    return v10;
  }
}

// ==================== 0x180007fe0: CmsCreateContainer ====================
__int64 __fastcall CmsCreateContainer(GUID *a1, int a2, __int64 a3, __int16 *a4, unsigned int a5, GUID **a6)
{
  GUID **v6; // r12
  HLOCAL v7; // rdi
  __int64 v10; // rdx
  HLOCAL v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  ULONG v15; // eax
  GUID *v16; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v17; // r8
  GUID *v18; // rsi
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // edi
  __int64 v22; // rdx
  int v23; // eax
  Container::Manager::Rpc *v24; // rcx
  unsigned int v25; // r14d
  _WNF_STATE_NAME *v26; // rdi
  int v27; // eax
  GUID v28; // xmm0
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-89h]
  int v32; // [rsp+20h] [rbp-89h]
  HLOCAL hMem; // [rsp+50h] [rbp-59h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+58h] [rbp-51h] BYREF
  _WNF_STATE_NAME *v35; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int8 *v36; // [rsp+68h] [rbp-41h] BYREF
  _GUID *v37; // [rsp+70h] [rbp-39h] BYREF
  __int64 v38; // [rsp+78h] [rbp-31h] BYREF
  struct _CMS_CONTAINER_PROPERTIES *v39; // [rsp+80h] [rbp-29h] BYREF
  void *v40; // [rsp+88h] [rbp-21h] BYREF
  _CMS_CLIENT_ID v41[2]; // [rsp+90h] [rbp-19h] BYREF
  void *v42; // [rsp+98h] [rbp-11h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v6 = a6;
  v42 = a1;
  v7 = a4;
  LODWORD(v37) = a2;
  *(_QWORD *)v41 = a3;
  if ( a1 == nullptr )
  {
    v10 = 46;
LABEL_44:
    v21 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x80070057LL,
      v31);
    return v21;
  }
  if ( a2 == 0 || a2 >= 33 )
  {
    v10 = 47;
    goto LABEL_44;
  }
  if ( a3 == 0 )
  {
    v10 = 48;
    goto LABEL_44;
  }
  if ( a6 == nullptr )
  {
    v10 = 49;
    goto LABEL_44;
  }
  v11 = nullptr;
  hMem = nullptr;
  if ( a4 != nullptr )
  {
    if ( a4[1] >= 0 )
    {
      v12 = Csl::DuplicateSecurityDescriptor(
              (Csl *)a4,
              (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem,
              (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)a3);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
          (const char *)(unsigned int)v12,
          v31);
        if ( hMem != nullptr )
          LocalFree(hMem);
        return v13;
      }
      v11 = hMem;
      v7 = hMem;
    }
    v15 = RtlLengthSecurityDescriptor(v7);
  }
  else
  {
    v7 = nullptr;
    v15 = 0;
  }
  LODWORD(v36) = v15;
  v16 = (GUID *)operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v18 = v16;
  if ( v16 == nullptr )
  {
    hMem = nullptr;
    v21 = 0x8007000E;
    v22 = 92;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)v21,
      v31);
    wistd::unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>::~unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>((wistd::unique_ptr<class Container::Manager::Client::OutOfProcClientContainerHandle, struct wistd::default_delete<class Container::Manager::Client::OutOfProcClientContainerHandle>> *)&hMem);
    if ( v11 != nullptr )
      LocalFree(v11);
    return v21;
  }
  v16[1].Data1 = 0;
  hMem = v16;
  *v16 = GUID_NULL;
  v16[1].Data2 = 0u;
  v16[1].Data3 = 0u;
  *(_QWORD *)v16[1].Data4 = 0;
  *(_QWORD *)v16[2].Data4 = 0;
  v16[2].Data1 = 0u;
  v16[2].Data2 = 0u;
  v16[2].Data3 = 0u;
  v38 = 0;
  v43 = 0;
  v19 = *(_DWORD *)(a3 + 112);
  if ( v19 == 0 )
  {
LABEL_41:
    v21 = 0x80070057;
    v22 = 149;
    goto LABEL_24;
  }
  v20 = v19 - 1;
  if ( v20 != 0 )
  {
    if ( v20 == 1 )
    {
      v40 = v7;
      v35 = (_WNF_STATE_NAME *)&v38;
      v39 = (struct _CMS_CONTAINER_PROPERTIES *)&v43;
      Binding = **(RPC_BINDING_HANDLE **)(a3 + 120);
      v21 = Container::Manager::Rpc::InvokeStubFunction<long (*)(_GUID *,enum _CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,void *,unsigned char *,unsigned long,unsigned long,_WNF_STATE_NAME *,void * *),_GUID * &,enum _CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,void *,unsigned char *,unsigned long &,unsigned long &,_WNF_STATE_NAME *,void * *>(
              (Container::Manager::Rpc *)Binding,
              (int (*)(_GUID *, _CMS_CLIENT_ID, struct _CMS_CONTAINER_PROPERTIES *, void *, unsigned __int8 *, unsigned int, unsigned int, _WNF_STATE_NAME *, void **))&v42,
              &v37,
              v41,
              (struct _CMS_CONTAINER_PROPERTIES **)&Binding,
              &v40,
              &v36,
              &a5,
              (unsigned int *)&v39,
              &v35);
      if ( (v21 & 0x80000000) != 0 )
      {
        v22 = 141;
        goto LABEL_24;
      }
      goto LABEL_38;
    }
    goto LABEL_41;
  }
  v35 = nullptr;
  v23 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &v35, v17);
  v25 = v23;
  if ( v23 >= 0 )
  {
    v39 = (struct _CMS_CONTAINER_PROPERTIES *)v7;
    v26 = v35;
    Binding = &v38;
    v40 = &v43;
    v27 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES *,unsigned char *,unsigned long,unsigned long,_WNF_STATE_NAME *,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,_CMS_CONTAINER_PROPERTIES * &,unsigned char *,unsigned long &,unsigned long &,_WNF_STATE_NAME *,void * *>(
            v24,
            (int (*)(void *, _GUID *, _CMS_CLIENT_ID, struct _CMS_CONTAINER_PROPERTIES *, unsigned __int8 *, unsigned int, unsigned int, _WNF_STATE_NAME *, void **))&v35,
            &v42,
            &v37,
            v41,
            &v39,
            &v36,
            &a5,
            (unsigned int *)&v40,
            (_WNF_STATE_NAME **)&Binding);
    v25 = v27;
    if ( v27 >= 0 )
    {
      if ( v26 != nullptr )
      {
        Binding = v26;
        RpcBindingFree(&Binding);
      }
LABEL_38:
      v28 = *a1;
      v29 = v38;
      v18[1].Data1 = *(_DWORD *)(a3 + 12);
      *v18 = v28;
      v30 = v43;
      *(_QWORD *)v18[1].Data4 = v29;
      *(_QWORD *)&v18[2].Data1 = v30;
      *v6 = v18;
      hMem = nullptr;
      wistd::unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>::~unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>((wistd::unique_ptr<class Container::Manager::Client::OutOfProcClientContainerHandle, struct wistd::default_delete<class Container::Manager::Client::OutOfProcClientContainerHandle>> *)&hMem);
      if ( v11 != nullptr )
        LocalFree(v11);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v27,
      v32);
    if ( v26 != nullptr )
    {
      Binding = v26;
      goto LABEL_29;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v23,
      v31);
    if ( v35 != nullptr )
    {
      Binding = v35;
LABEL_29:
      RpcBindingFree(&Binding);
    }
  }
  wistd::unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>::~unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>((wistd::unique_ptr<class Container::Manager::Client::OutOfProcClientContainerHandle, struct wistd::default_delete<class Container::Manager::Client::OutOfProcClientContainerHandle>> *)&hMem);
  if ( v11 != nullptr )
    LocalFree(v11);
  return v25;
}

// ==================== 0x1800083d0: CmsCreateProcessInContainer ====================
__int64 __fastcall CmsCreateProcessInContainer(
        __int64 a1,
        void *a2,
        __int64 *a3,
        HANDLE *a4,
        HANDLE *a5,
        HANDLE *a6,
        _QWORD *a7)
{
  _QWORD *v9; // rax
  char *v10; // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // r14d
  HANDLE v16; // rcx
  bool v17; // cc
  int v18; // ecx
  __int64 *v19; // rax
  void **v20; // r8
  int v21; // eax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v22; // rsi
  char *v24; // rcx
  int v25; // [rsp+20h] [rbp-A1h]
  int v26; // [rsp+20h] [rbp-A1h]
  HANDLE v27; // [rsp+50h] [rbp-71h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-69h] BYREF
  HANDLE v29; // [rsp+60h] [rbp-61h] BYREF
  struct _CMS_PROCESS_PROPERTIES *v30; // [rsp+68h] [rbp-59h] BYREF
  __int64 v31; // [rsp+70h] [rbp-51h] BYREF
  __int64 *v32; // [rsp+78h] [rbp-49h] BYREF
  unsigned int *v33; // [rsp+80h] [rbp-41h] BYREF
  void **v34; // [rsp+88h] [rbp-39h] BYREF
  void **p_hObject; // [rsp+90h] [rbp-31h] BYREF
  void **v36; // [rsp+98h] [rbp-29h] BYREF
  _WNF_STATE_NAME *v37; // [rsp+A0h] [rbp-21h] BYREF
  enum _CMS_PROCESS_CREATION_FLAGS v38[2]; // [rsp+A8h] [rbp-19h] BYREF
  void *v39; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-9h] BYREF
  _WNF_STATE_NAME v41; // [rsp+C0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v39 = a2;
  v32 = a3;
  v9 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  v10 = nullptr;
  v11 = v9;
  if ( v9 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x304,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x8007000ELL,
      v25);
    return 2147942414LL;
  }
  *v9 = 0;
  *((_DWORD *)v9 + 2) = 0;
  v9[2] = 0;
  *((_DWORD *)v9 + 6) = 0;
  *((_DWORD *)v9 + 7) = 259;
  v9[4] = 0;
  v12 = 0;
  if ( a4 != nullptr )
  {
    v12 = 1;
    v13 = 3;
  }
  else
  {
    v13 = 2;
  }
  if ( a5 != nullptr )
    v12 = v13;
  LODWORD(v30) = v12;
  if ( a6 != nullptr )
    LODWORD(v30) = v12 | 4;
  v31 = 0;
  v33 = (unsigned int *)&v31;
  v41 = 0;
  v34 = (void **)((char *)&v30 + 4);
  HIDWORD(v30) = 0;
  p_hObject = &hObject;
  hObject = nullptr;
  v36 = &v27;
  v37 = (_WNF_STATE_NAME *)&v29;
  *(_QWORD *)v38 = &v41;
  v40 = *(_QWORD *)(a1 + 8);
  v27 = nullptr;
  v29 = nullptr;
  v14 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PROCESS_PROPERTIES *,enum _CMS_PROCESS_CREATION_FLAGS,_WNF_STATE_NAME *,void * *,void * *,void * *,unsigned long *,void * *),void *,_CMS_PROCESS_PROPERTIES * &,enum _CMS_PROCESS_CREATION_FLAGS &,_WNF_STATE_NAME *,void * *,void * *,void * *,unsigned long *,void * *>(
          (Container::Manager::Rpc *)v13,
          (int (*)(void *, struct _CMS_PROCESS_PROPERTIES *, enum _CMS_PROCESS_CREATION_FLAGS, _WNF_STATE_NAME *, void **, void **, void **, unsigned int *, void **))&v40,
          &v39,
          &v30,
          v38,
          &v37,
          &v36,
          &p_hObject,
          &v34,
          &v33);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x322,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v14,
      v26);
    v16 = hObject;
    v17 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_15:
    if ( v17 )
      CloseHandle(v16);
    if ( (char *)v27 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v27);
    if ( (char *)v29 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(v29);
    v22 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *)v11[4];
    v11[4] = 0;
    if ( v22 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v22);
      operator delete(v22, (const std::nothrow_t *)0x18);
    }
    operator delete(v11, (const std::nothrow_t *)0x28);
    return (unsigned int)v15;
  }
  v18 = HIDWORD(v30);
  *v11 = v31;
  v19 = v32;
  *((_DWORD *)v11 + 2) = v18;
  v11[2] = v19;
  v15 = Container::Manager::Client::Process::RegisterForNotifications(
          (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)v11,
          &v41);
  if ( v15 < 0 )
  {
    v32 = &v31;
    v21 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
            (Container::Manager::Rpc *)CmsRpcClt_CloseProcess,
            (int (*)(void *))&v32,
            v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v21,
        v26);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v15,
      v26);
    v16 = hObject;
    v17 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_15;
  }
  if ( a4 != nullptr )
  {
    *a4 = v29;
    v29 = nullptr;
  }
  if ( a5 != nullptr )
  {
    v24 = nullptr;
    *a5 = v27;
    v27 = nullptr;
  }
  else
  {
    v24 = (char *)v27;
  }
  if ( a6 != nullptr )
  {
    *a6 = hObject;
    hObject = nullptr;
  }
  else
  {
    v10 = (char *)hObject;
  }
  *a7 = v11;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v10);
    v24 = (char *)v27;
  }
  if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v24);
  if ( (char *)v29 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(v29);
  return 0;
}

// ==================== 0x180008720: CmsCreateStorage ====================
__int64 __fastcall CmsCreateStorage(int a1, void *a2, _QWORD *a3)
{
  __int64 v4; // rdx
  char *v5; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v6; // r8
  _QWORD *v7; // rdi
  int v8; // eax
  Container::Manager::Rpc *v9; // rcx
  unsigned int v10; // ebx
  RPC_BINDING_HANDLE v11; // rbx
  int v12; // eax
  unsigned int v13; // esi
  int v15; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+20h] [rbp-60h]
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp-50h] BYREF
  RPC_BINDING_HANDLE v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  _GUID *v21; // [rsp+50h] [rbp-30h] BYREF
  struct _CMS_STORAGE_PROPERTIES *v22; // [rsp+58h] [rbp-28h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(v19) = a1;
  v18 = a2;
  if ( a2 == nullptr )
  {
    v4 = 1313;
LABEL_19:
    v10 = 0x80070057;
    goto LABEL_20;
  }
  if ( a1 == 0 || a1 >= 33 )
  {
    v4 = 1314;
    goto LABEL_19;
  }
  v5 = (char *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 == nullptr )
  {
    v10 = 0x8007000E;
    v4 = 1319;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)v10,
      v15);
    return v10;
  }
  *(_QWORD *)v5 = 0;
  Binding = nullptr;
  *(GUID *)(v5 + 8) = GUID_NULL;
  v8 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, v6);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v8,
      v15);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
LABEL_13:
    operator delete(v7, (const std::nothrow_t *)0x18);
    return v10;
  }
  v11 = Binding;
  v20 = 0;
  v21 = (_GUID *)&v20;
  v22 = (struct _CMS_STORAGE_PROPERTIES *)&v23;
  v23 = 0;
  v12 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_CMS_STORAGE_PROPERTIES *,_GUID *,void * *),void *,enum _CMS_CLIENT_ID &,_CMS_STORAGE_PROPERTIES * &,_GUID *,void * *>(
          v9,
          (int (*)(void *, _CMS_CLIENT_ID, struct _CMS_STORAGE_PROPERTIES *, _GUID *, void **))&Binding,
          &v19,
          (_CMS_CLIENT_ID *)&v18,
          &v22,
          &v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x538,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v12,
      v16);
    if ( v11 != nullptr )
    {
      v18 = v11;
      RpcBindingFree(&v18);
    }
    v10 = v13;
    goto LABEL_13;
  }
  *v7 = v20;
  *(_OWORD *)(v7 + 1) = v23;
  *a3 = v7;
  if ( v11 != nullptr )
  {
    v18 = v11;
    RpcBindingFree(&v18);
  }
  return 0;
}

// ==================== 0x180008900: CmsDeleteStorage ====================
__int64 __fastcall CmsDeleteStorage(__int64 *a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_DeleteStorage,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5A7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180008960: CmsGetContainerFriendlyName ====================
__int64 __fastcall CmsGetContainerFriendlyName(__int64 a1, void *a2, unsigned int a3, int **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // eax
  void *p_Src; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Src; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 == nullptr || a3 != 0 && a2 == nullptr )
  {
    v8 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x80070057LL,
      (int)p_Src);
    return v8;
  }
  Src = nullptr;
  p_Src = &Src;
  v14[0] = *(_QWORD *)(a1 + 24);
  v7 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_GetContainerFriendlyName,
         (int (*)(void *, int *))v14,
         &p_Src,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v7,
      (int)p_Src);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    return v8;
  }
  v9 = Src;
  v10 = -1;
  do
    ++v10;
  while ( *((_WORD *)Src + v10) != 0 );
  v11 = v10 + 1;
  *(_DWORD *)a4 = v11;
  if ( a3 >= v11 )
  {
    memcpy_0(a2, v9, 2LL * v11);
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    return 0;
  }
  else
  {
    if ( v9 != nullptr )
      MIDL_user_free(v9);
    return 2147942522LL;
  }
}

// ==================== 0x180008a80: CmsGetContainerId ====================
__m128i *__fastcall CmsGetContainerId(__m128i *a1, __m128i *a2)
{
  *a1 = *a2;
  return a1;
}

// ==================== 0x180008aa0: CmsGetContainerSecurityInformation ====================
__int64 __fastcall CmsGetContainerSecurityInformation(
        Container::Manager::Rpc *a1,
        int a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  size_t v10; // rcx
  void *v11; // rbx
  int v12; // [rsp+20h] [rbp-30h]
  void *Src; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 **p_Size; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  size_t Size; // [rsp+70h] [rbp+20h] BYREF
  void *v19; // [rsp+78h] [rbp+28h] BYREF

  LODWORD(v19) = a2;
  LODWORD(Size) = 0;
  Src = nullptr;
  p_Size = (unsigned __int8 **)&Size;
  *(_QWORD *)v15 = &Src;
  v16 = *((_QWORD *)a1 + 3);
  v7 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned char * *,unsigned long *),void *,unsigned long &,unsigned char * *,unsigned long *>(
         a1,
         (int (*)(void *, unsigned int, unsigned __int8 **, unsigned int *))&v16,
         &v19,
         v15,
         &p_Size);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (unsigned int)Size;
    *a5 = Size;
    if ( a4 >= (unsigned int)v10 )
    {
      v11 = Src;
      memcpy_0(a3, Src, v10);
      if ( v11 != nullptr )
        MIDL_user_free(v11);
      return 0;
    }
    else
    {
      if ( Src != nullptr )
        MIDL_user_free(Src);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v7,
      v12);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    return v8;
  }
}

// ==================== 0x180008b80: CmsGetContainerTelemetryId ====================
__int64 __fastcall CmsGetContainerTelemetryId(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        enum _CMS_CONTAINER_TELEMETRY_ID **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_TELEMETRY_ID *),void *,enum _CMS_CONTAINER_TELEMETRY_ID * &>(
         a1,
         (int (*)(void *, enum _CMS_CONTAINER_TELEMETRY_ID *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x202,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180008be0: CmsGetContainerType ====================
__int64 __fastcall CmsGetContainerType(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}

// ==================== 0x180008bf0: CmsGetNetworkId ====================
__int64 __fastcall CmsGetNetworkId(int a1, _DWORD *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x431,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
  else
  {
    *a2 = -1064519752;
    a2[1] = 1083087676;
    a2[2] = 375271566;
    a2[3] = 1152691875;
    return 0;
  }
}

// ==================== 0x180008c50: CmsGetProcessExitCode ====================
__int64 __fastcall CmsGetProcessExitCode(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 28);
  return *(unsigned int *)(a1 + 24);
}

// ==================== 0x180008c60: CmsGetProcessId ====================
__int64 __fastcall CmsGetProcessId(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}

// ==================== 0x180008c70: CmsGetStorageId ====================
__int64 __fastcall CmsGetStorageId(__int64 a1, __m128i *a2)
{
  *a2 = *(__m128i *)(a1 + 8);
  return 0;
}

// ==================== 0x180008c90: CmsHasContainerStarted ====================
__int64 __fastcall CmsHasContainerStarted(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 24);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_HasContainerStarted,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1ED,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180008cf0: CmsInitiateShutdownContainer ====================
__int64 __fastcall CmsInitiateShutdownContainer(
        Container::Manager::Rpc *a1,
        int a2,
        __int64 a3,
        enum _CMS_ACTIVITY_ID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v10) = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_ACTIVITY_ID),void *,enum _CMS_ACTIVITY_ID &>(
         a1,
         (int (*)(void *, enum _CMS_ACTIVITY_ID))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25E,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180008d50: CmsIsContainerMemoryHostingProcessTrimEligible ====================
__int64 __fastcall CmsIsContainerMemoryHostingProcessTrimEligible(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 24);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_IsContainerMemoryHostingProcessTrimEligible,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x273,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180008db0: CmsMapFileToContainer ====================
__int64 __fastcall CmsMapFileToContainer(Container::Manager::Rpc *a1, struct _CMS_MAPPED_FILE_PROPERTIES *a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  struct _CMS_MAPPED_FILE_PROPERTIES *v9; // [rsp+38h] [rbp+10h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = *((_QWORD *)a1 + 1);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FILE_PROPERTIES *,unsigned short const *),void *,_CMS_MAPPED_FILE_PROPERTIES * &,unsigned short const * &>(
         a1,
         (int (*)(void *, struct _CMS_MAPPED_FILE_PROPERTIES *, const unsigned __int16 *))&v8,
         &v10,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E4,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180008e10: CmsMapFolderToContainer ====================
__int64 __fastcall CmsMapFolderToContainer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+3Ch] [rbp-Ch]

  v6 = 0;
  v7 = 0;
  v5[0] = a2;
  v5[2] = a4 & 1;
  v5[1] = a3;
  return CmsMapFolderToContainerEx(a1, v5);
}

// ==================== 0x180008e50: CmsMapFolderToContainerEx ====================
__int64 __fastcall CmsMapFolderToContainerEx(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        struct _CMS_MAPPED_FOLDER_PROPERTIES **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 1);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_MAPPED_FOLDER_PROPERTIES *),void *,_CMS_MAPPED_FOLDER_PROPERTIES * &>(
         a1,
         (int (*)(void *, struct _CMS_MAPPED_FOLDER_PROPERTIES *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180008eb0: CmsMapNamedPipeToContainer ====================
__int64 __fastcall CmsMapNamedPipeToContainer(__int64 a1, void *a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = *(_QWORD *)(a1 + 8);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_MapNamedPipeToContainer,
         (int (*)(void *, void *, const unsigned __int16 *))&v8,
         &v9,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C4,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180008f20: CmsMapStorageToContainer ====================
__int64 __fastcall CmsMapStorageToContainer(__int64 a1, void **a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v8 = *a2;
  v9 = *(_QWORD *)(a1 + 8);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_MapStorageToContainer,
         (int (*)(void *, void *, const unsigned __int16 *))&v9,
         &v8,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E3,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180008f90: CmsMapVirtualDiskToContainer ====================
__int64 __fastcall CmsMapVirtualDiskToContainer(__int64 a1, void *a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = *(_QWORD *)(a1 + 8);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_MapVirtualDiskToContainer,
         (int (*)(void *, void *, const unsigned __int16 *))&v8,
         &v9,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4EC,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180009000: CmsOpenContainer ====================
__int64 __fastcall CmsOpenContainer(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h]
  void *v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[0] = a1;
  LOBYTE(v8[1]) = 1;
  v9 = 0;
  v4 = OpenContainer(v8, (void **)&v9, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x122,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180009070: CmsOpenContainerByMemoryHostingProcess ====================
__int64 __fastcall CmsOpenContainerByMemoryHostingProcess(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h]
  void *v8[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[0] = a1;
  LOBYTE(v8[1]) = 1;
  v9 = 0;
  v4 = OpenContainer((void **)&v9, v8, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800090e0: CmsOpenContainerStorage ====================
__int64 __fastcall CmsOpenContainerStorage(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  Container::Manager::Rpc *v5; // rcx
  char *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  _GUID *v11; // [rsp+28h] [rbp-38h] BYREF
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (char *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 != nullptr )
  {
    *(_QWORD *)v4 = 0;
    *(GUID *)(v4 + 8) = GUID_NULL;
    v10 = 0;
    v11 = (_GUID *)&v10;
    v12 = &v14;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = 0;
    v7 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,void * *),void *,_GUID *,void * *>(
           v5,
           (int (*)(void *, _GUID *, void **))&v13,
           &v12,
           &v11);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *(_QWORD *)v6 = v10;
      *(_OWORD *)(v6 + 8) = v14;
      *a2 = v6;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v7,
        v10);
      operator delete(v6, (const std::nothrow_t *)0x18);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x8007000ELL,
      v10);
    return 2147942414LL;
  }
}

// ==================== 0x1800091f0: CmsOpenLayer ====================
__int64 __fastcall CmsOpenLayer(__m128i *a1, int a2, _QWORD *a3)
{
  char *v5; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v6; // r8
  _QWORD *v7; // r14
  int v8; // eax
  Container::Manager::Rpc *v9; // rcx
  unsigned int v10; // ebx
  void *v11; // rcx
  RPC_BINDING_HANDLE v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  void *v15; // rcx
  void *v16; // rdi
  void **v17; // r15
  void *v18; // r12
  DWORD LastError; // esi
  void *v20; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-40h]
  int v24; // [rsp+20h] [rbp-40h]
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp-30h] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h] BYREF
  void **v27; // [rsp+40h] [rbp-20h] BYREF
  RPC_BINDING_HANDLE v28; // [rsp+48h] [rbp-18h] BYREF
  char v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  void *v31; // [rsp+A0h] [rbp+40h] BYREF
  _GUID *v32; // [rsp+A8h] [rbp+48h] BYREF
  void *v33; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(v32) = a2;
  v31 = a1;
  if ( a2 == 0 || a2 >= 33 )
  {
    v10 = 0x80070057;
    v22 = 1562;
    goto LABEL_31;
  }
  v5 = (char *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 == nullptr )
  {
    v10 = 0x8007000E;
    v22 = 1567;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)v10,
      v23);
    return v10;
  }
  *(_QWORD *)v5 = 0;
  Binding = nullptr;
  *(GUID *)(v5 + 8) = GUID_NULL;
  *((_QWORD *)v5 + 3) = 0;
  v8 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, v6);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x623,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v8,
      v23);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    v11 = (void *)v7[3];
    if ( v11 != nullptr )
      MIDL_user_free(v11);
LABEL_17:
    operator delete(v7, (const std::nothrow_t *)0x20);
    return v10;
  }
  v12 = Binding;
  v27 = &v33;
  v26 = 0;
  v28 = &v26;
  v33 = nullptr;
  v13 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,void * *,unsigned short * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,void * *,unsigned short * *>(
          v9,
          (int (*)(void *, _GUID *, _CMS_CLIENT_ID, void **, unsigned __int16 **))&Binding,
          &v31,
          &v32,
          (_CMS_CLIENT_ID *)&v28,
          &v27);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x630,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v13,
      v24);
    if ( v33 != nullptr )
      MIDL_user_free(v33);
    if ( v12 != nullptr )
    {
      v28 = v12;
      RpcBindingFree(&v28);
    }
    v15 = (void *)v7[3];
    if ( v15 != nullptr )
      MIDL_user_free(v15);
    v10 = v14;
    goto LABEL_17;
  }
  v16 = v33;
  v17 = (void **)(v7 + 3);
  v33 = nullptr;
  *v7 = v26;
  *(__m128i *)(v7 + 1) = *a1;
  if ( v7 + 3 == (_QWORD *)&v29 )
  {
    if ( v16 != nullptr )
      MIDL_user_free(v16);
  }
  else
  {
    v18 = *v17;
    if ( *v17 != nullptr )
    {
      LastError = GetLastError();
      MIDL_user_free(v18);
      SetLastError(LastError);
    }
    *v17 = v16;
  }
  v20 = v33;
  *a3 = v7;
  if ( v20 != nullptr )
    MIDL_user_free(v20);
  if ( v12 != nullptr )
  {
    v28 = v12;
    RpcBindingFree(&v28);
  }
  return 0;
}

// ==================== 0x180009450: CmsOpenProcessInContainer ====================
__int64 __fastcall CmsOpenProcessInContainer(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  Container::Manager::Rpc *v9; // rcx
  _QWORD *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v13; // rsi
  int v14; // esi
  void **v15; // r8
  int v16; // eax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v17; // rdi
  int v19; // [rsp+20h] [rbp-50h]
  int v20; // [rsp+20h] [rbp-50h]
  void *v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-30h] BYREF
  _WNF_STATE_NAME *v24; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v25[2]; // [rsp+50h] [rbp-20h] BYREF
  _WNF_STATE_NAME v26; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  LODWORD(v21) = a2;
  v8 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 != nullptr )
  {
    *v8 = 0;
    *((_DWORD *)v8 + 2) = 0;
    v8[2] = 0;
    *((_DWORD *)v8 + 6) = 0;
    v8[4] = 0;
    *((_DWORD *)v8 + 7) = 259;
    v22 = 0;
    v26 = 0;
    v24 = (_WNF_STATE_NAME *)&v22;
    *(_QWORD *)v25 = &v26;
    v23 = *(__int64 **)(a1 + 8);
    v11 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,_WNF_STATE_NAME *,void * *),void *,unsigned long &,_WNF_STATE_NAME *,void * *>(
            v9,
            (int (*)(void *, unsigned int, _WNF_STATE_NAME *, void **))&v23,
            &v21,
            v25,
            &v24);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x364,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v11,
        v20);
      v13 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *)v10[4];
      v10[4] = 0;
      if ( v13 != nullptr )
      {
        Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v13);
        operator delete(v13, (const std::nothrow_t *)0x18);
      }
LABEL_11:
      operator delete(v10, (const std::nothrow_t *)0x28);
      return v12;
    }
    *v10 = v22;
    *((_DWORD *)v10 + 2) = a2;
    v10[2] = a3;
    v14 = Container::Manager::Client::Process::RegisterForNotifications(
            (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)v10,
            &v26);
    if ( v14 < 0 )
    {
      v23 = &v22;
      v16 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
              (Container::Manager::Rpc *)CmsRpcClt_CloseProcess,
              (int (*)(void *))&v23,
              v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x36E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
          (const char *)(unsigned int)v16,
          v20);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x370,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v14,
        v20);
      v17 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *)v10[4];
      v10[4] = 0;
      if ( v17 != nullptr )
      {
        Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v17);
        operator delete(v17, (const std::nothrow_t *)0x18);
      }
      v12 = v14;
      goto LABEL_11;
    }
    *a4 = v10;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x8007000ELL,
      v19);
    return 2147942414LL;
  }
}

// ==================== 0x180009640: CmsOpenStorage ====================
__int64 __fastcall CmsOpenStorage(__m128i *a1, int a2, _QWORD *a3)
{
  char *v5; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v6; // r8
  _QWORD *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  RPC_BINDING_HANDLE v10; // rbx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-20h]
  int v16; // [rsp+20h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  _CMS_CLIENT_ID v18[2]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void *v20; // [rsp+70h] [rbp+30h] BYREF
  _GUID *v21; // [rsp+78h] [rbp+38h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+88h] [rbp+48h] BYREF

  LODWORD(v21) = a2;
  v20 = a1;
  if ( a2 == 0 || a2 >= 33 )
  {
    v9 = 0x80070057;
    v14 = 1358;
    goto LABEL_17;
  }
  v5 = (char *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 == nullptr )
  {
    v9 = 0x8007000E;
    v14 = 1363;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)v9,
      v15);
    return v9;
  }
  *(_QWORD *)v5 = 0;
  Binding = nullptr;
  *(GUID *)(v5 + 8) = GUID_NULL;
  v8 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x557,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v8,
      v15);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
LABEL_11:
    operator delete(v7, (const std::nothrow_t *)0x18);
    return v9;
  }
  v10 = Binding;
  v17 = 0;
  *(_QWORD *)v18 = &v17;
  v11 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,void * *>(
          (Container::Manager::Rpc *)CmsRpcClt_OpenStorage,
          (int (*)(void *, _GUID *, _CMS_CLIENT_ID, void **))&Binding,
          &v20,
          &v21,
          v18);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x562,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v11,
      v16);
    if ( v10 != nullptr )
    {
      Binding = v10;
      RpcBindingFree(&Binding);
    }
    v9 = v12;
    goto LABEL_11;
  }
  *v7 = v17;
  *(__m128i *)(v7 + 1) = *a1;
  *a3 = v7;
  if ( v10 != nullptr )
  {
    Binding = v10;
    RpcBindingFree(&Binding);
  }
  return 0;
}

// ==================== 0x1800097f0: CmsQueryContainerMemoryInfo ====================
__int64 __fastcall CmsQueryContainerMemoryInfo(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        struct _CMS_CONTAINER_MEMORY_INFO **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_CONTAINER_MEMORY_INFO *),void *,_CMS_CONTAINER_MEMORY_INFO * &>(
         a1,
         (int (*)(void *, struct _CMS_CONTAINER_MEMORY_INFO *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x288,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180009850: CmsQueryInformationNetwork ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsQueryInformationNetwork(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rcx
  unsigned int v10; // r9d
  unsigned __int64 v11; // r8
  void *v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  _QWORD *v16; // rbx
  void **p_Src; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *Src; // [rsp+50h] [rbp+20h] BYREF
  __int64 v21; // [rsp+58h] [rbp+28h] BYREF

  v21 = a2;
  Src = nullptr;
  p_Src = &Src;
  v18 = *(_QWORD *)(a1 + 24);
  v6 = ??$InvokeStubFunction_P6AJPEAXPEAU_GUID__PEAU__MIDL_CmRpc_0004___ZPEAXAEAPEAU1_PEAV?$unique_struct_U__MIDL_CmRpc_0004__$$A6AXPEAU1___E$1?CleanupRpcNetworkInfo__YAX0_Z$$T$0A__wil___Rpc_Manager_Container__YAJP6AJPEAXPEAU_GUID__PEAU__MIDL_CmRpc_0004___Z$$QEAPEAXAEAPEAU3_$$QEAPEAV?$unique_struct_U__MIDL_CmRpc_0004__$$A6AXPEAU1___E$1?CleanupRpcNetworkInfo__YAX0_Z$$T$0A__wil___Z(
         a1,
         &v18,
         &v21,
         &p_Src);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x474,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v6,
      (int)p_Src);
    CleanupRpcNetworkInfo(&Src);
    return v7;
  }
  v9 = 8;
  v10 = 0;
  v11 = 0;
  v12 = Src;
  if ( Src != nullptr )
  {
    v13 = -1;
    do
      ++v13;
    while ( *((_WORD *)Src + v13) != 0 );
    v10 = 2 * v13 + 2;
    v9 = (unsigned int)(2 * v13 + 10);
    v11 = 8;
  }
  v14 = *a4;
  *a4 = v9;
  if ( v14 < (unsigned int)v9 )
  {
    CleanupRpcNetworkInfo(&Src);
    return 2147942522LL;
  }
  v15 = (unsigned int)v9;
  if ( a3 == nullptr && (_DWORD)v9 != 0 )
    goto LABEL_16;
  if ( v12 != nullptr )
  {
    v9 = v10;
    if ( v15 >= v11 && v15 - v11 >= v10 )
    {
      v16 = &a3[v11 / 8];
      memcpy_0(&a3[v11 / 8], v12, v10);
      *a3 = v16;
      goto LABEL_15;
    }
LABEL_16:
    gsl::details::terminate((gsl::details *)v9);
    JUMPOUT(0x18000996DLL);
  }
LABEL_15:
  CleanupRpcNetworkInfo(&Src);
  return 0;
}

// ==================== 0x180009980: CmsQueryInformationStorage ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsQueryInformationStorage(__int64 *a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD *v12; // [rsp+20h] [rbp-79h] BYREF
  __int64 v13; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v14[10]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v15[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a3 != nullptr && (*a3 == 0 || a2 != 0) )
  {
    memset_0(v15, 0, 0x48u);
    v12 = v15;
    v13 = *a1;
    v7 = ??$InvokeStubFunction_P6AJPEAXPEAU__MIDL_CmRpc_0002___ZPEAXPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Rpc_Manager_Container__YAJP6AJPEAXPEAU__MIDL_CmRpc_0002___Z$$QEAPEAX$$QEAPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Z(
           v6,
           &v13,
           &v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v7,
        (int)v12);
      CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)v15);
      return v8;
    }
    qmemcpy(v14, v15, 72);
    v10 = Container::Manager::Client::ConvertToContainerStorageInfo((__int64)v14, a2, a3);
    v11 = v10;
    if ( v10 >= 0 )
    {
      CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)v15);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x683,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v10,
      (int)v12);
    CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)v15);
  }
  else
  {
    v11 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x673,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x80070057LL,
      (int)v12);
  }
  return v11;
}

// ==================== 0x180009ae0: CmsRegisterForContainerNotifications ====================
__int64 __fastcall CmsRegisterForContainerNotifications(
        const _WNF_STATE_NAME *a1,
        void (*a2)(struct _CMS_ACTIVITY_NOTIFICATION *, void *),
        void *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v9; // rax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r15
  DWORD LastError; // edi
  int v16; // eax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v17; // rbx
  int v18; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _WNF_STATE_NAME v20; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 == nullptr )
  {
    v6 = 352;
LABEL_3:
    v7 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v7,
      v18);
    return (unsigned int)v7;
  }
  if ( a2 == nullptr )
  {
    v6 = 353;
    goto LABEL_3;
  }
  if ( *(_QWORD *)&a1[5] == 0 )
  {
    v9 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)operator new(
                                                                                         0x18u,
                                                                                         (const std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 == nullptr )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
        (const char *)0x8007000ELL,
        v18);
      goto LABEL_22;
    }
    *((_QWORD *)v9 + 1) = 0;
    *((_QWORD *)v9 + 2) = 0;
    *(_QWORD *)v9 = 0;
    v11 = Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(v9, a1 + 4, a2, a3);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 363;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
        (const char *)(unsigned int)v11,
        v18);
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v10);
      operator delete(v10, (const std::nothrow_t *)0x18);
LABEL_22:
      v6 = 366;
      goto LABEL_4;
    }
    v13 = *(_QWORD *)v10;
    v14 = *((_QWORD *)v10 + 1);
    if ( v14 != 0 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfStateChangeNotification(v14);
      SetLastError(LastError);
    }
    *((_QWORD *)v10 + 1) = 0;
    v18 = (int)v10;
    v16 = RtlSubscribeWnfStateChangeNotification(
            (char *)v10 + 8,
            v13,
            0,
            Csl::OutOfProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::OnWnfStateChange);
    if ( v16 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x202,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
              (const char *)(unsigned int)v16,
              (int)v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 368;
        goto LABEL_11;
      }
    }
    v17 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)a1[5];
    a1[5] = (const _WNF_STATE_NAME)v10;
    if ( v17 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v17);
      operator delete(v17, (const std::nothrow_t *)0x18);
    }
  }
  v20 = a1[3];
  v7 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_EnableContainerNotifications,
         (int (*)(void *))&v20,
         (void **)a3);
  if ( v7 < 0 )
  {
    v6 = 371;
    goto LABEL_4;
  }
  return 0;
}

// ==================== 0x180009cf0: CmsRemoveHostNetworkFromContainer ====================
__int64 __fastcall CmsRemoveHostNetworkFromContainer(Container::Manager::Rpc *a1, void *a2, __int64 a3, _GUID **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 1);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *),void *,_GUID * &>(
         a1,
         (int (*)(void *, _GUID *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45C,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180009d50: CmsResizeStorage ====================
__int64 __fastcall CmsResizeStorage(Container::Manager::Rpc *a1, void *a2, __int64 a3, unsigned __int64 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)a1;
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned __int64),void *,unsigned __int64 &>(
         a1,
         (int (*)(void *, unsigned __int64))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x662,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180009db0: CmsSetupViewOfMappedStorage ====================
__int64 __fastcall CmsSetupViewOfMappedStorage(__int64 a1, void **a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_SetupViewOfMappedStorage,
         (int (*)(void *, int *))&v10,
         &v9,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x60D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180009e10: CmsStartActivityAsync ====================
__int64 __fastcall CmsStartActivityAsync(
        const _WNF_STATE_NAME *a1,
        void (*a2)(struct _CMS_ACTIVITY_NOTIFICATION *, void *),
        void *a3)
{
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v6; // rax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v7; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rbx
  DWORD LastError; // edi
  int v15; // eax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v16; // rbx
  __int64 v17; // rdx
  int v19; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _WNF_STATE_NAME v21; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)&a1[3] == 0 )
  {
    v6 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)operator new(
                                                                                         0x18u,
                                                                                         (const std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 == nullptr )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
        (const char *)0x8007000ELL,
        v19);
      goto LABEL_16;
    }
    *((_QWORD *)v6 + 1) = 0;
    *((_QWORD *)v6 + 2) = 0;
    *(_QWORD *)v6 = 0;
    v8 = Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(v6, a1 + 2, a2, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 504;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
        (const char *)(unsigned int)v8,
        v19);
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v7);
      operator delete(v7, (const std::nothrow_t *)0x18);
LABEL_16:
      v17 = 744;
      goto LABEL_17;
    }
    v11 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 8LL);
    *(_QWORD *)(v11 + 96) = 0;
    *(_QWORD *)(v11 + 88) = Container::Manager::Common::CoalesceActivityNotificationQueue;
    v12 = *((_QWORD *)v7 + 1);
    v13 = *(_QWORD *)v7;
    if ( v12 != 0 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfStateChangeNotification(v12);
      SetLastError(LastError);
    }
    *((_QWORD *)v7 + 1) = 0;
    v19 = (int)v7;
    v15 = RtlSubscribeWnfStateChangeNotification(
            (char *)v7 + 8,
            v13,
            0,
            Csl::OutOfProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::OnWnfStateChange);
    if ( v15 < 0 )
    {
      v8 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x202,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
             (const char *)(unsigned int)v15,
             (int)v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 515;
        goto LABEL_5;
      }
    }
    v16 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *)a1[3];
    a1[3] = (const _WNF_STATE_NAME)v7;
    if ( v16 != nullptr )
    {
      Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(v16);
      operator delete(v16, (const std::nothrow_t *)0x18);
    }
  }
  v21 = a1[1];
  v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_StartActivityAsync,
         (int (*)(void *))&v21,
         (void **)a3);
  if ( v9 < 0 )
  {
    v17 = 748;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v9,
      v19);
    return (unsigned int)v9;
  }
  return 0;
}

// ==================== 0x18000a010: CmsTerminateContainer ====================
__int64 __fastcall CmsTerminateContainer(Container::Manager::Rpc *a1, int a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  LODWORD(v9) = a2;
  v8 = *((_QWORD *)a1 + 3);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON,enum _CMS_TERMINATE_FLAGS),void *,enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON &,enum _CMS_TERMINATE_FLAGS &>(
         a1,
         (int (*)(void *, enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON, enum _CMS_TERMINATE_FLAGS))&v8,
         &v9,
         (enum _CMS_CLIENT_REQUESTED_TERMINATE_REASON *)&v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18A,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000a070: CmsTerminateProcess ====================
__int64 __fastcall CmsTerminateProcess(__int64 a1, void **a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_TerminateProcess,
         (int (*)(void *, int *))&v10,
         &v9,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A1,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a0d0: CmsUnmapFileFromContainer ====================
__int64 __fastcall CmsUnmapFileFromContainer(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_UnmapFileFromContainer,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a130: CmsUnmapFolderFromContainer ====================
__int64 __fastcall CmsUnmapFolderFromContainer(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_UnmapFolderFromContainer,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40A,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a190: CmsUnmapNamedPipeFromContainer ====================
__int64 __fastcall CmsUnmapNamedPipeFromContainer(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_UnmapNamedPipeFromContainer,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a1f0: CmsUnmapStorageFromContainer ====================
__int64 __fastcall CmsUnmapStorageFromContainer(__int64 a1, void **a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_UnmapStorageFromContainer,
         (int (*)(void *, int *))&v10,
         &v9,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a250: CmsUnmapVirtualDiskFromContainer ====================
__int64 __fastcall CmsUnmapVirtualDiskFromContainer(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_UnmapVirtualDiskFromContainer,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4FF,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a2b0: CmsUpdateContainerGpuConfiguration ====================
__int64 __fastcall CmsUpdateContainerGpuConfiguration(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        struct _CMS_GPU_CONFIGURATION **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 1);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_GPU_CONFIGURATION *),void *,_CMS_GPU_CONFIGURATION * &>(
         a1,
         (int (*)(void *, struct _CMS_GPU_CONFIGURATION *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x513,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000a304: OpenContainer ====================
__int64 __fastcall OpenContainer(void **a1, void **a2, int a3, _CMS_CLIENT_ID a4, _QWORD *a5)
{
  _DWORD *v7; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v8; // r8
  _DWORD *v9; // rdi
  int v10; // eax
  Container::Manager::Rpc *v11; // rcx
  unsigned int v12; // ebx
  RPC_BINDING_HANDLE v13; // rbx
  int v14; // eax
  unsigned int v15; // esi
  RPC_BINDING_HANDLE *v16; // rcx
  __int128 v17; // xmm0
  int v18; // eax
  __int64 v19; // rcx
  int v21; // [rsp+20h] [rbp-81h]
  int v22; // [rsp+20h] [rbp-81h]
  int v23; // [rsp+20h] [rbp-81h]
  RPC_BINDING_HANDLE Binding; // [rsp+50h] [rbp-51h] BYREF
  int v25; // [rsp+58h] [rbp-49h] BYREF
  _CMS_CLIENT_ID v26; // [rsp+60h] [rbp-41h] BYREF
  _GUID *v27; // [rsp+68h] [rbp-39h] BYREF
  RPC_BINDING_HANDLE v28; // [rsp+70h] [rbp-31h] BYREF
  RPC_BINDING_HANDLE v29; // [rsp+78h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-21h] BYREF
  _DWORD *v31; // [rsp+88h] [rbp-19h] BYREF
  _WNF_STATE_NAME *v32; // [rsp+90h] [rbp-11h] BYREF
  _WNF_STATE_NAME *v33; // [rsp+98h] [rbp-9h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v35; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  LODWORD(v27) = a3;
  v26 = a4;
  v7 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 == nullptr )
  {
    v12 = 0x8007000E;
    v31 = nullptr;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)0x8007000ELL,
      v21);
    goto LABEL_22;
  }
  v7[4] = 0;
  v31 = v7;
  *(GUID *)v7 = GUID_NULL;
  v7[5] = 0;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 5) = 0;
  *((_QWORD *)v7 + 4) = 0;
  Binding = nullptr;
  v10 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, v8);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
      (const char *)(unsigned int)v10,
      v21);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    goto LABEL_22;
  }
  v35 = 0;
  v30 = 0;
  v34 = 0;
  v25 = 0;
  if ( *((_BYTE *)a1 + 8) != 0 )
  {
    v13 = Binding;
    v32 = (_WNF_STATE_NAME *)&v30;
    v33 = (_WNF_STATE_NAME *)&v25;
    v28 = &v34;
    v14 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,unsigned long,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,unsigned long &,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,void * *>(
            v11,
            (int (*)(void *, _GUID *, _CMS_CLIENT_ID, unsigned int, _WNF_STATE_NAME *, _CMS_CONTAINER_TYPE *, void **))&Binding,
            a1,
            &v27,
            &v26,
            (unsigned int *)&v28,
            &v33,
            (_CMS_CONTAINER_TYPE **)&v32);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v14,
        v22);
      if ( v13 == nullptr )
      {
LABEL_10:
        v12 = v15;
        goto LABEL_22;
      }
      v28 = v13;
      v16 = &v28;
LABEL_9:
      RpcBindingFree(v16);
      goto LABEL_10;
    }
    v17 = *(_OWORD *)*a1;
    v35 = v17;
  }
  else
  {
    v28 = &v30;
    v33 = (_WNF_STATE_NAME *)&v35;
    v32 = (_WNF_STATE_NAME *)&v25;
    v29 = &v34;
    if ( *((_BYTE *)a2 + 8) == 0 )
      __int2c();
    v13 = Binding;
    v18 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,enum _CMS_CLIENT_ID,unsigned long,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,_GUID *,void * *),void *,void * &,enum _CMS_CLIENT_ID &,unsigned long &,_WNF_STATE_NAME *,enum _CMS_CONTAINER_TYPE *,_GUID *,void * *>(
            v11,
            (int (*)(void *, void *, _CMS_CLIENT_ID, unsigned int, _WNF_STATE_NAME *, enum _CMS_CONTAINER_TYPE *, _GUID *, void **))&Binding,
            a2,
            (void **)&v27,
            &v26,
            (unsigned int *)&v29,
            &v32,
            (enum _CMS_CONTAINER_TYPE **)&v33,
            (_GUID **)&v28);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\api.cpp",
        (const char *)(unsigned int)v18,
        v23);
      if ( v13 == nullptr )
        goto LABEL_10;
      v29 = v13;
      v16 = &v29;
      goto LABEL_9;
    }
    v17 = v35;
  }
  v19 = v30;
  v9[4] = v25;
  v31 = nullptr;
  *(__int128 *)v9 = v17;
  *((_QWORD *)v9 + 4) = v34;
  *((_QWORD *)v9 + 3) = v19;
  *a5 = v9;
  if ( v13 != nullptr )
  {
    v29 = v13;
    RpcBindingFree(&v29);
  }
  v12 = 0;
LABEL_22:
  wistd::unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>::~unique_ptr<Container::Manager::Client::OutOfProcClientContainerHandle,wistd::default_delete<Container::Manager::Client::OutOfProcClientContainerHandle>>((wistd::unique_ptr<class Container::Manager::Client::OutOfProcClientContainerHandle, struct wistd::default_delete<class Container::Manager::Client::OutOfProcClientContainerHandle>> *)&v31);
  return v12;
}

// ==================== 0x18000a5c8: memcpy_s ====================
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

// ==================== 0x18000a7d0: ActivityNotificationCallback ====================
void __fastcall ActivityNotificationCallback(_DWORD *a1, __int64 a2)
{
  int v2; // eax
  void *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 == 0 )
  {
    v2 = a1[1];
    v3 = *(void **)(a2 + 8);
    *(_DWORD *)a2 = v2;
    if ( !SetEvent(v3) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D3,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
  }
}

// ==================== 0x18000b460: CmsDiagCollectContainerMemoryState ====================
__int64 __fastcall CmsDiagCollectContainerMemoryState(Container::Manager::Rpc *a1, void *a2, __int64 a3, void **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *),void *,void * &>(
         a1,
         (int (*)(void *, void *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x62,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000b4c0: CmsDiagEnumerateContainers ====================
__int64 __fastcall CmsDiagEnumerateContainers(
        void *a1,
        unsigned int *a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  void *v13; // rdi
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  void *p_Src; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v17; // [rsp+68h] [rbp+38h] BYREF
  void *Src; // [rsp+70h] [rbp+40h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+48h] BYREF

  if ( a2 == nullptr || *a2 != 0 && a1 == nullptr )
  {
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
      (const char *)0x80070057LL,
      (int)v14);
    return v6;
  }
  Binding = nullptr;
  v5 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
      (const char *)(unsigned int)v5,
      (int)v14);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
  v7 = Binding;
  v17 = 0;
  Src = nullptr;
  v14 = &v17;
  p_Src = &Src;
  v8 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_EnumerateContainers,
         (int (*)(void *, void *, const unsigned __int16 *))&Binding,
         &p_Src,
         &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v17;
    v12 = *a2;
    *a2 = v17;
    if ( v12 < v11 )
    {
      if ( Src != nullptr )
        MIDL_user_free(Src);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 2147942522LL;
    }
    else
    {
      v13 = Src;
      memcpy_0(a1, Src, 16LL * v11);
      if ( v13 != nullptr )
        MIDL_user_free(v13);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
      (const char *)(unsigned int)v8,
      (int)v14);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    if ( v7 != nullptr )
    {
      Binding = v7;
      RpcBindingFree(&Binding);
    }
    return v9;
  }
}

// ==================== 0x18000b680: CmsDiagGetContainerActivityInfos ====================
__int64 __fastcall CmsDiagGetContainerActivityInfos(Container::Manager::Rpc *a1, void *a2, unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 v8; // rcx
  unsigned int v9; // eax
  void *v10; // rbx
  struct _CMS_ACTIVITY_INFO **v11; // [rsp+20h] [rbp-20h] BYREF
  void *p_Src; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v15; // [rsp+70h] [rbp+30h] BYREF
  void *Src; // [rsp+78h] [rbp+38h] BYREF

  if ( a3 != nullptr && (*a3 == 0 || a2 != nullptr) )
  {
    v15 = 0;
    Src = nullptr;
    v11 = (struct _CMS_ACTIVITY_INFO **)&v15;
    p_Src = &Src;
    v13 = *((_QWORD *)a1 + 3);
    v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_ACTIVITY_INFO * *,unsigned long *),void *,_CMS_ACTIVITY_INFO * *,unsigned long *>(
           a1,
           (int (*)(void *, struct _CMS_ACTIVITY_INFO **, unsigned int *))&v13,
           &p_Src,
           &v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v8 = v15;
      v9 = *a3;
      *a3 = v15;
      if ( v9 < (unsigned int)v8 )
      {
        if ( Src != nullptr )
          MIDL_user_free(Src);
        return 2147942522LL;
      }
      else
      {
        v10 = Src;
        memcpy_0(a2, Src, 12 * v8);
        if ( v10 != nullptr )
          MIDL_user_free(v10);
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
        (const char *)(unsigned int)v5,
        (int)v11);
      if ( Src != nullptr )
        MIDL_user_free(Src);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\diagapi.cpp",
      (const char *)0x80070057LL,
      (int)v11);
    return 2147942487LL;
  }
}

// ==================== 0x18000b790: <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(_RTL_RUN_ONCE *,void *,void * *) ====================
__int64 __fastcall <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  byte_18001EA70 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
  return 1;
}

// ==================== 0x18000bcd0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  Microsoft::WRL::Details::ModuleBase *v0; // rdx
  bool v1; // r9

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001EA70 = 1;
  return !Microsoft::WRL::Details::TerminateMap(
            (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
            v0,
            nullptr,
            v1);
}

// ==================== 0x18000bd20: DllGetClassObject ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  const _GUID **v6; // rbx
  unsigned __int64 v7; // rdx
  const _GUID *v8; // r9
  _QWORD *v9; // rax
  IUnknown **v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001EA70 = 1;
  *ppv = nullptr;
  v6 = (const _GUID **)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                          + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                      + 8);
  v7 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                         + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  if ( (unsigned __int64)v6 >= v7 )
    return -2147221231;
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 != nullptr )
    {
      v9 = *(_QWORD **)v8->Data4;
      if ( *v9 == *(_QWORD *)&rclsid->Data1 && v9[1] == *(_QWORD *)rclsid->Data4 )
        break;
    }
    if ( (unsigned __int64)++v6 >= v7 )
      return -2147221231;
  }
  v12 = 1;
  return Microsoft::WRL::Details::GetCacheEntry(
           (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
           (Microsoft::WRL::Details::ModuleBase *)&v12,
           &riid->Data1,
           v8,
           ppv,
           v11);
}

// ==================== 0x18000be10: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( fdwReason == 1 && !DisableThreadLibraryCalls(hinstDLL) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, v3, v4, v5);
  return true;
}

// ==================== 0x18000c510: CmsInternalContainerSimulateUnresponsive ====================
__int64 __fastcall CmsInternalContainerSimulateUnresponsive(Container::Manager::Rpc *a1, int a2, __int64 a3, int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v10) = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int),void *,int &>(
         a1,
         (int (*)(void *, int))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x123,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c570: CmsInternalCopyContainerTrace ====================
__int64 __fastcall CmsInternalCopyContainerTrace(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 8);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CopyContainerTrace,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x277,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c5d0: CmsInternalCopyLayerTrace ====================
__int64 __fastcall CmsInternalCopyLayerTrace(
        void **a1,
        void *a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v4; // eax
  Container::Manager::Rpc *v5; // rcx
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-10h] BYREF
  RPC_BINDING_HANDLE v12; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  Binding = nullptr;
  v12 = a2;
  v4 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, a3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,unsigned short const *),void *,_GUID &,unsigned short const * &>(
           v5,
           (int (*)(void *, _GUID *__struct_ptr, const unsigned __int16 *))&Binding,
           a1,
           (_GUID *)&v12);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        v12 = v8;
        RpcBindingFree(&v12);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        (int)Binding);
      if ( v8 != nullptr )
      {
        v12 = v8;
        RpcBindingFree(&v12);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x286,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      (int)Binding);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000c6d0: CmsInternalCrashContainer ====================
__int64 __fastcall CmsInternalCrashContainer(__int64 a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CrashContainer,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000c730: CmsInternalEnableOrDisableDevelopmentMode ====================
__int64 __fastcall CmsInternalEnableOrDisableDevelopmentMode(
        void **a1,
        unsigned int a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v4; // eax
  Container::Manager::Rpc *v5; // rcx
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-10h] BYREF
  _GUID var8; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  Binding = nullptr;
  var8.Data1 = a2;
  v4 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,int),void *,_GUID &,int &>(
           v5,
           (int (*)(void *, _GUID *__struct_ptr, int))&Binding,
           a1,
           &var8);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        (int)Binding);
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      (int)Binding);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000c830: CmsInternalGetContainerDebugFlags ====================
__int64 __fastcall CmsInternalGetContainerDebugFlags(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        enum _CMS_CONTAINER_DEBUG_FLAGS **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_DEBUG_FLAGS *),void *,enum _CMS_CONTAINER_DEBUG_FLAGS * &>(
         a1,
         (int (*)(void *, enum _CMS_CONTAINER_DEBUG_FLAGS *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c890: CmsInternalGetContainerResponsiveness ====================
__int64 __fastcall CmsInternalGetContainerResponsiveness(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 24);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_GetContainerResponsiveness,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x138,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c8f0: CmsInternalGetContainerState ====================
__int64 __fastcall CmsInternalGetContainerState(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        enum _CMS_CONTAINER_STATE **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_STATE *),void *,enum _CMS_CONTAINER_STATE * &>(
         a1,
         (int (*)(void *, enum _CMS_CONTAINER_STATE *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA3,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000c950: CmsInternalGetDebugLayerPath ====================
__int64 __fastcall CmsInternalGetDebugLayerPath(
        void **a1,
        void *a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v6; // eax
  Container::Manager::Rpc *v7; // rcx
  unsigned int v8; // ebx
  RPC_BINDING_HANDLE v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v13; // edx
  unsigned int v14; // eax
  void *v15; // rdi
  int v16; // [rsp+20h] [rbp-40h]
  int v17; // [rsp+20h] [rbp-40h]
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp-30h] BYREF
  _GUID v19; // [rsp+38h] [rbp-28h] BYREF
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 **Data4; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( a3 == nullptr || *(_DWORD *)a3 != 0 && a2 == nullptr )
  {
    v8 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)0x80070057LL,
      v16);
    return v8;
  }
  Binding = nullptr;
  v6 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v6,
      v16);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v8;
  }
  v9 = Binding;
  *(_DWORD *)v19.Data4 = 0;
  Src = nullptr;
  Data4 = (unsigned __int16 **)v19.Data4;
  *(_QWORD *)&v19.Data1 = &Src;
  v10 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID,unsigned short * *,unsigned long *),void *,_GUID &,unsigned short * *,unsigned long *>(
          v7,
          (int (*)(void *, _GUID *__struct_ptr, unsigned __int16 **, unsigned int *))&Binding,
          a1,
          &v19,
          &Data4);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = *(_DWORD *)v19.Data4;
    v14 = *(_DWORD *)a3;
    *(_DWORD *)a3 = *(_DWORD *)v19.Data4;
    if ( v14 < v13 )
    {
      if ( Src != nullptr )
        MIDL_user_free(Src);
      if ( v9 != nullptr )
      {
        *(_QWORD *)&v19.Data1 = v9;
        RpcBindingFree((RPC_BINDING_HANDLE *)&v19);
      }
      return 2147942522LL;
    }
    else
    {
      v15 = Src;
      memcpy_0(a2, Src, 2LL * v13);
      if ( v15 != nullptr )
        MIDL_user_free(v15);
      if ( v9 != nullptr )
      {
        *(_QWORD *)&v19.Data1 = v9;
        RpcBindingFree((RPC_BINDING_HANDLE *)&v19);
      }
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v10,
      v17);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    if ( v9 != nullptr )
    {
      *(_QWORD *)&v19.Data1 = v9;
      RpcBindingFree((RPC_BINDING_HANDLE *)&v19);
    }
    return v11;
  }
}

// ==================== 0x18000cb10: CmsInternalGetGlobalDebugFlags ====================
__int64 __fastcall CmsInternalGetGlobalDebugFlags(
        void *a1,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  Container::Manager::Rpc *v4; // rcx
  enum _CMS_GLOBAL_DEBUG_FLAGS **v5; // r9
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v13; // [rsp+30h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp+18h] BYREF

  v13 = a1;
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_GLOBAL_DEBUG_FLAGS *),void *,enum _CMS_GLOBAL_DEBUG_FLAGS * &>(
           v4,
           (int (*)(void *, enum _CMS_GLOBAL_DEBUG_FLAGS *))&Binding,
           &v13,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        savedregs);
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      savedregs);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000cc00: CmsInternalGetManualHostStateFlags ====================
__int64 __fastcall CmsInternalGetManualHostStateFlags(
        void *a1,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  Container::Manager::Rpc *v4; // rcx
  enum _CMS_MANUAL_HOST_STATE_FLAGS **v5; // r9
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v13; // [rsp+30h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp+18h] BYREF

  v13 = a1;
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_MANUAL_HOST_STATE_FLAGS *),void *,enum _CMS_MANUAL_HOST_STATE_FLAGS * &>(
           v4,
           (int (*)(void *, enum _CMS_MANUAL_HOST_STATE_FLAGS *))&Binding,
           &v13,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        savedregs);
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      savedregs);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000ccf0: CmsInternalGetSiloObjectRootPath ====================
__int64 __fastcall CmsInternalGetSiloObjectRootPath(__int64 a1, void *a2, unsigned int *a3, int **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v13[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Src; // [rsp+60h] [rbp+18h] BYREF
  void *p_Src; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 == nullptr || *a3 != 0 && a2 == nullptr )
  {
    v7 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)0x80070057LL,
      v13[0]);
    return v7;
  }
  Src = nullptr;
  p_Src = &Src;
  *(_QWORD *)v13 = *(_QWORD *)(a1 + 24);
  v6 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_GetSiloObjectRootPath,
         (int (*)(void *, int *))v13,
         &p_Src,
         a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v6,
      v13[0]);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    return v7;
  }
  v8 = Src;
  v9 = -1;
  do
    ++v9;
  while ( *((_WORD *)Src + v9) != 0 );
  v10 = *a3;
  v11 = v9 + 1;
  *a3 = v11;
  if ( v10 < v11 )
  {
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    return 2147942522LL;
  }
  else
  {
    memcpy_0(a2, v8, 2LL * v11);
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    return 0;
  }
}

// ==================== 0x18000ce00: CmsInternalIsManualHotPatchModeEnabled ====================
__int64 __fastcall CmsInternalIsManualHotPatchModeEnabled(
        void *a1,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  int **v4; // r9
  unsigned int v5; // ebx
  RPC_BINDING_HANDLE v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v12; // [rsp+30h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp+18h] BYREF

  v12 = a1;
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v7 = Binding;
    v8 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
           (Container::Manager::Rpc *)CmsRpcClt_IsManualHotPatchModeEnabled,
           (int (*)(void *, int *))&Binding,
           &v12,
           v4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v8,
        savedregs);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      savedregs);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v5;
  }
}

// ==================== 0x18000cf00: CmsInternalOpenContainerMemoryHostingProcess ====================
__int64 __fastcall CmsInternalOpenContainerMemoryHostingProcess(Container::Manager::Rpc *a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  LODWORD(v9) = a2;
  v8 = *((_QWORD *)a1 + 3);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,void * *),void *,unsigned long &,void * * &>(
         a1,
         (int (*)(void *, unsigned int, void **))&v8,
         &v9,
         (unsigned int *)&v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BA,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000cf60: CmsInternalPerformLargificationContainer ====================
__int64 __fastcall CmsInternalPerformLargificationContainer(__int64 a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(a1 + 24);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_PerformLargificationContainer,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000cfc0: CmsInternalQueryInformationStorage ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CmsInternalQueryInformationStorage(__int64 *a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  const char *v10; // r9
  unsigned int v11; // edx
  unsigned int v12; // ecx
  int v13; // eax
  void *v14; // rdx
  unsigned int v15; // r8d
  __int128 *v16; // [rsp+20h] [rbp-79h] BYREF
  __int64 v17; // [rsp+28h] [rbp-71h] BYREF
  __int128 v18; // [rsp+30h] [rbp-69h] BYREF
  __int128 v19; // [rsp+40h] [rbp-59h]
  __int128 v20; // [rsp+50h] [rbp-49h]
  __int128 v21; // [rsp+60h] [rbp-39h]
  __int64 v22; // [rsp+70h] [rbp-29h]
  __int128 v23; // [rsp+80h] [rbp-19h] BYREF
  __int128 v24; // [rsp+90h] [rbp-9h]
  __int128 v25; // [rsp+A0h] [rbp+7h]
  __int128 v26; // [rsp+B0h] [rbp+17h]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a3 != nullptr && (*a3 == 0 || a2 != nullptr) )
  {
    memset_0(&v23, 0, 0x48u);
    v16 = &v23;
    v17 = *a1;
    v7 = ??$InvokeStubFunction_P6AJPEAXPEAU__MIDL_CmRpc_0002___ZPEAXPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Rpc_Manager_Container__YAJP6AJPEAXPEAU__MIDL_CmRpc_0002___Z$$QEAPEAX$$QEAPEAV?$unique_struct_U__MIDL_CmRpc_0002__$$A6AXPEAU1___E$1?CleanupRpcContainerStorageInfo__YAX0_Z$$T$0A__wil___Z(
           v6,
           &v17,
           &v16);
    v8 = v7;
    if ( v7 >= 0 )
    {
      LODWORD(v16) = 0;
      v18 = v23;
      v19 = v24;
      v20 = v25;
      v21 = v26;
      v22 = v27;
      if ( (unsigned int)Container::Manager::Client::ConvertToContainerStorageInfo(
                           (__int64)&v18,
                           0,
                           (unsigned int *)&v16) != -2147024774 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1DF,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
          v10);
      v11 = (_DWORD)v16 + 8;
      v12 = *a3;
      *a3 = (_DWORD)v16 + 8;
      if ( v12 >= v11 )
      {
        v18 = v23;
        v19 = v24;
        v20 = v25;
        v21 = v26;
        v22 = v27;
        v13 = Container::Manager::Client::ConvertToContainerStorageInfo(
                (__int64)&v18,
                (__int64)(a2 + 2),
                (unsigned int *)&v16);
        if ( v13 < 0 )
          wil::details::in1diag3::_FailFast_Hr(retaddr, v14, v15, (const char *)(unsigned int)v13, (int)v16);
        *a2 = v23;
        CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)&v23);
        return 0;
      }
      else
      {
        CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)&v23);
        return 2147942522LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v7,
        (int)v16);
      CleanupRpcContainerStorageInfo((struct __MIDL_CmRpc_0002 *)&v23);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)0x80070057LL,
      (int)v16);
    return 2147942487LL;
  }
}

// ==================== 0x18000d190: CmsInternalSetContainerDebugFlags ====================
__int64 __fastcall CmsInternalSetContainerDebugFlags(
        Container::Manager::Rpc *a1,
        int a2,
        __int64 a3,
        _CMS_CONTAINER_DEBUG_FLAGS *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v10) = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_DEBUG_FLAGS),void *,enum _CMS_CONTAINER_DEBUG_FLAGS &>(
         a1,
         (int (*)(void *, _CMS_CONTAINER_DEBUG_FLAGS))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x61,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000d1f0: CmsInternalSetContainerDebugPausePolicy ====================
__int64 __fastcall CmsInternalSetContainerDebugPausePolicy(
        Container::Manager::Rpc *a1,
        void *a2,
        __int64 a3,
        struct _CMS_PAUSE_POLICY **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMS_PAUSE_POLICY *),void *,_CMS_PAUSE_POLICY * &>(
         a1,
         (int (*)(void *, struct _CMS_PAUSE_POLICY *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15F,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000d250: CmsInternalSetContainerManualStateFlags ====================
__int64 __fastcall CmsInternalSetContainerManualStateFlags(
        Container::Manager::Rpc *a1,
        int a2,
        __int64 a3,
        enum _CMS_CONTAINER_MANUAL_STATE_FLAGS *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v10) = a2;
  if ( a1 == nullptr )
  {
    v4 = -2147024809;
    v5 = 132;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v4,
      v7);
    return (unsigned int)v4;
  }
  v9 = *((_QWORD *)a1 + 3);
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS),void *,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS &>(
         a1,
         (int (*)(void *, enum _CMS_CONTAINER_MANUAL_STATE_FLAGS))&v9,
         &v10,
         a4);
  if ( v4 < 0 )
  {
    v5 = 142;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x18000d2c0: CmsInternalSetCustomHeartbeatSettings ====================
__int64 __fastcall CmsInternalSetCustomHeartbeatSettings(
        int a1,
        unsigned int a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  Container::Manager::Rpc *v4; // rcx
  unsigned int v5; // ebx
  RPC_BINDING_HANDLE v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-10h]
  int v11; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v13; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+30h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+68h] [rbp+38h] BYREF

  v15 = (unsigned int)a3;
  v14 = a2;
  LODWORD(v13) = a1;
  if ( a1 == 0 || a2 == 0 || (_DWORD)a3 == 0 )
  {
    v5 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)0x80070057LL,
      v10);
    return v5;
  }
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      v10);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v5;
  }
  v6 = Binding;
  v7 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned long,unsigned long),void *,unsigned long &,unsigned long &,unsigned long &>(
         v4,
         (int (*)(void *, unsigned int, unsigned int, unsigned int))&Binding,
         &v13,
         &v14,
         &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v6 != nullptr )
    {
      Binding = v6;
      RpcBindingFree(&Binding);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v7,
      v11);
    if ( v6 != nullptr )
    {
      Binding = v6;
      RpcBindingFree(&Binding);
    }
    return v8;
  }
}

// ==================== 0x18000d400: CmsInternalSetDebugConfiguration ====================
__int64 __fastcall CmsInternalSetDebugConfiguration(__int64 a1, void *a2, __int64 a3, int **a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v9 = **(_QWORD **)(a1 + 8);
      v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
             (Container::Manager::Rpc *)CmsRpcClt_SetDebugConfigurationForStorage,
             (int (*)(void *, int *))&v9,
             &v10,
             a4);
      if ( v4 < 0 )
      {
        v5 = 565;
        goto LABEL_8;
      }
      return 0;
    }
    if ( *(_DWORD *)a1 == 2 )
    {
      v9 = **(_QWORD **)(a1 + 8);
      v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
             (Container::Manager::Rpc *)CmsRpcClt_SetDebugConfigurationForLayer,
             (int (*)(void *, int *))&v9,
             &v10,
             a4);
      if ( v4 < 0 )
      {
        v5 = 577;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
          (const char *)(unsigned int)v4,
          v7);
        return (unsigned int)v4;
      }
      return 0;
    }
  }
  return 2147942450LL;
}

// ==================== 0x18000d4b0: CmsInternalSetGlobalDebugFlags ====================
__int64 __fastcall CmsInternalSetGlobalDebugFlags(
        int a1,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  Container::Manager::Rpc *v4; // rcx
  _CMS_GLOBAL_DEBUG_FLAGS *v5; // r9
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v13; // [rsp+30h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp+18h] BYREF

  LODWORD(v13) = a1;
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_GLOBAL_DEBUG_FLAGS),void *,enum _CMS_GLOBAL_DEBUG_FLAGS &>(
           v4,
           (int (*)(void *, _CMS_GLOBAL_DEBUG_FLAGS))&Binding,
           &v13,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        savedregs);
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      savedregs);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000d5a0: CmsInternalSetManualHostStateFlags ====================
__int64 __fastcall CmsInternalSetManualHostStateFlags(
        int a1,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v3; // eax
  Container::Manager::Rpc *v4; // rcx
  _CMS_MANUAL_HOST_STATE_FLAGS *v5; // r9
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v13; // [rsp+30h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+38h] [rbp+18h] BYREF

  LODWORD(v13) = a1;
  Binding = nullptr;
  v3 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v3;
  if ( v3 >= 0 )
  {
    v8 = Binding;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_MANUAL_HOST_STATE_FLAGS),void *,enum _CMS_MANUAL_HOST_STATE_FLAGS &>(
           v4,
           (int (*)(void *, _CMS_MANUAL_HOST_STATE_FLAGS))&Binding,
           &v13,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
        (const char *)(unsigned int)v9,
        savedregs);
      if ( v8 != nullptr )
      {
        Binding = v8;
        RpcBindingFree(&Binding);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\internalapi.cpp",
      (const char *)(unsigned int)v3,
      savedregs);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
}

// ==================== 0x18000d690: CmsDeletePersistedStorage ====================
// Alternative name is 'CmsClosePersistedStorage'
// Alternative name is 'CmsCreatePersistedStorage'
// Alternative name is 'CmsDeletePersistedStorage'
// Alternative name is 'CmsGetContainerOwner'
// Alternative name is 'CmsGetPersistedStorageId'
// Alternative name is 'CmsOpenPersistedStorage'
// Alternative name is 'CmsServicingEnumeratePersistedStorages'
// Alternative name is 'CmsServicingQueryInformationPersistedStorage'
__int64 CmsDeletePersistedStorage()
{
  return 2147942450LL;
}

// ==================== 0x18000d8a0: CmsServicingActivateTransaction ====================
__int64 __fastcall CmsServicingActivateTransaction(__int64 a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_ActivateTransaction,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000d8f0: CmsServicingAdjustLayer ====================
__int64 __fastcall CmsServicingAdjustLayer(__int64 *a1, void *a2, __int64 a3, int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *a1;
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,int *),void *,int * &>(
         (Container::Manager::Rpc *)CmsRpcClt_AdjustLayer,
         (int (*)(void *, int *))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA3,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000d950: CmsServicingAdjustMappedStorage ====================
__int64 __fastcall CmsServicingAdjustMappedStorage(__int64 a1, void **a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v8 = *a2;
  v9 = *(_QWORD *)(a1 + 8);
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_AdjustMappedStorage,
         (int (*)(void *, void *, const unsigned __int16 *))&v9,
         &v8,
         &v10);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000d9c0: CmsServicingCloseLayer ====================
__int64 __fastcall CmsServicingCloseLayer(__int64 **a1, __int64 a2, void **a3)
{
  __int64 *v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  void *v8; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a1;
  v11 = **a1;
  v12 = &v11;
  v5 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CloseLayer,
         (int (*)(void *))&v12,
         a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (void *)v3[3];
    if ( v8 != nullptr )
      MIDL_user_free(v8);
    operator delete(v3, (const std::nothrow_t *)0x20);
    *a1 = nullptr;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v5,
      v9);
    return v6;
  }
}

// ==================== 0x18000da50: CmsServicingCloseTransaction ====================
__int64 __fastcall CmsServicingCloseTransaction(Container::Manager::Rpc *a1, __int64 a2, void ***a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Rpc *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void * *),void * * &>(a1, (int (*)(void **))&v9, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)a1 = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v4,
      v7);
    return v5;
  }
}

// ==================== 0x18000dab0: CmsServicingCommitTransaction ====================
__int64 __fastcall CmsServicingCommitTransaction(__int64 a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_CommitTransaction,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000db00: CmsServicingCreateLayer ====================
__int64 __fastcall CmsServicingCreateLayer(int a1, void *a2, _QWORD *a3)
{
  char *v4; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v5; // r8
  _QWORD *v6; // r14
  int v7; // eax
  Container::Manager::Rpc *v8; // rcx
  unsigned int v9; // ebx
  void *v10; // rcx
  RPC_BINDING_HANDLE v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rcx
  void *v15; // rdi
  void **v16; // r15
  void *v17; // r12
  DWORD LastError; // esi
  void *v19; // rcx
  int v21; // [rsp+20h] [rbp-59h]
  int v22; // [rsp+20h] [rbp-59h]
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp-39h] BYREF
  void *v24; // [rsp+48h] [rbp-31h] BYREF
  RPC_BINDING_HANDLE v25; // [rsp+50h] [rbp-29h] BYREF
  void *v26; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 **v28; // [rsp+68h] [rbp-11h] BYREF
  _GUID *v29; // [rsp+70h] [rbp-9h] BYREF
  struct _CMS_LAYER_PROPERTIES *v30; // [rsp+78h] [rbp-1h] BYREF
  char v31; // [rsp+80h] [rbp+7h] BYREF
  __int128 v32; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  LODWORD(v26) = a1;
  v25 = a2;
  v4 = (char *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 == nullptr )
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)0x8007000ELL,
      v21);
    return v9;
  }
  *(_QWORD *)v4 = 0;
  Binding = nullptr;
  *(GUID *)(v4 + 8) = GUID_NULL;
  *((_QWORD *)v4 + 3) = 0;
  v7 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, v5);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v7,
      v21);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    v10 = (void *)v6[3];
    if ( v10 != nullptr )
      MIDL_user_free(v10);
LABEL_15:
    operator delete(v6, (const std::nothrow_t *)0x20);
    return v9;
  }
  v11 = Binding;
  v28 = (unsigned __int16 **)&v27;
  v27 = 0;
  v29 = (_GUID *)&v24;
  v24 = nullptr;
  v30 = (struct _CMS_LAYER_PROPERTIES *)&v32;
  v32 = 0;
  v12 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_CMS_LAYER_PROPERTIES *,_GUID *,unsigned short * *,void * *),void *,enum _CMS_CLIENT_ID &,_CMS_LAYER_PROPERTIES * &,_GUID *,unsigned short * *,void * *>(
          v8,
          (int (*)(void *, enum _CMS_CLIENT_ID, struct _CMS_LAYER_PROPERTIES *, _GUID *, unsigned __int16 **, void **))&Binding,
          &v26,
          (enum _CMS_CLIENT_ID *)&v25,
          &v30,
          &v29,
          &v28);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v12,
      v22);
    if ( v24 != nullptr )
      MIDL_user_free(v24);
    if ( v11 != nullptr )
    {
      v25 = v11;
      RpcBindingFree(&v25);
    }
    v14 = (void *)v6[3];
    if ( v14 != nullptr )
      MIDL_user_free(v14);
    v9 = v13;
    goto LABEL_15;
  }
  v15 = v24;
  v16 = (void **)(v6 + 3);
  v24 = nullptr;
  *v6 = v27;
  *(_OWORD *)(v6 + 1) = v32;
  if ( v6 + 3 == (_QWORD *)&v31 )
  {
    if ( v15 != nullptr )
      MIDL_user_free(v15);
  }
  else
  {
    v17 = *v16;
    if ( *v16 != nullptr )
    {
      LastError = GetLastError();
      MIDL_user_free(v17);
      SetLastError(LastError);
    }
    *v16 = v15;
  }
  v19 = v24;
  *a3 = v6;
  if ( v19 != nullptr )
    MIDL_user_free(v19);
  if ( v11 != nullptr )
  {
    v25 = v11;
    RpcBindingFree(&v25);
  }
  return 0;
}

// ==================== 0x18000dd70: CmsServicingCreateStorageTransacted ====================
__int64 __fastcall CmsServicingCreateStorageTransacted(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  char *v6; // rax
  Container::Manager::Rpc *v7; // rcx
  char *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int v12; // [rsp+20h] [rbp-29h]
  int v13; // [rsp+20h] [rbp-29h]
  void *v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  _GUID *v16; // [rsp+40h] [rbp-9h] BYREF
  _GUID *v17; // [rsp+48h] [rbp-1h] BYREF
  _CMS_CLIENT_ID v18[2]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v19; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  LODWORD(v14) = a2;
  *(_QWORD *)v18 = a3;
  v6 = (char *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 != nullptr )
  {
    *(_QWORD *)v6 = 0;
    v19 = a1;
    *(GUID *)(v6 + 8) = GUID_NULL;
    v15 = 0;
    v16 = (_GUID *)&v15;
    v17 = (_GUID *)&v20;
    v20 = 0;
    v9 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMS_CLIENT_ID,_GUID *,_GUID *,void * *),void * &,enum _CMS_CLIENT_ID &,_GUID * &,_GUID *,void * *>(
           v7,
           (int (*)(void *, _CMS_CLIENT_ID, _GUID *, _GUID *, void **))&v19,
           &v14,
           v18,
           &v17,
           &v16);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *(_QWORD *)v8 = v15;
      *(_OWORD *)(v8 + 8) = v20;
      *a4 = v8;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
        (const char *)(unsigned int)v9,
        v13);
      operator delete(v8, (const std::nothrow_t *)0x18);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)0x8007000ELL,
      v12);
    return 2147942414LL;
  }
}

// ==================== 0x18000de90: CmsServicingDeleteLayer ====================
__int64 __fastcall CmsServicingDeleteLayer(__int64 *a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_DeleteLayer,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x175,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000def0: CmsServicingEnumerateStorages ====================
__int64 __fastcall CmsServicingEnumerateStorages(
        void *a1,
        unsigned int *a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  RPC_BINDING_HANDLE v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  void *v13; // rdi
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  void *p_Src; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v17; // [rsp+68h] [rbp+38h] BYREF
  void *Src; // [rsp+70h] [rbp+40h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+48h] BYREF

  if ( a2 == nullptr || *a2 != 0 && a1 == nullptr )
  {
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)0x80070057LL,
      (int)v14);
    return v6;
  }
  Binding = nullptr;
  v5 = Container::Manager::Rpc::ConnectToServer(&unk_180016C30, &Binding, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v5,
      (int)v14);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v6;
  }
  v7 = Binding;
  v17 = 0;
  Src = nullptr;
  v14 = &v17;
  p_Src = &Src;
  v8 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void *,unsigned short const *),void *,void *,unsigned short const * &>(
         (Container::Manager::Rpc *)CmsRpcClt_EnumerateContainerStoragesForServicing,
         (int (*)(void *, void *, const unsigned __int16 *))&Binding,
         &p_Src,
         &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v17;
    v12 = *a2;
    *a2 = v17;
    if ( v12 < v11 )
    {
      if ( Src != nullptr )
        MIDL_user_free(Src);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 2147942522LL;
    }
    else
    {
      v13 = Src;
      memcpy_0(a1, Src, 16LL * v11);
      if ( v13 != nullptr )
        MIDL_user_free(v13);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v8,
      (int)v14);
    if ( Src != nullptr )
      MIDL_user_free(Src);
    if ( v7 != nullptr )
    {
      Binding = v7;
      RpcBindingFree(&Binding);
    }
    return v9;
  }
}

// ==================== 0x18000e0b0: CmsServicingGetLayerId ====================
__m128i *__fastcall CmsServicingGetLayerId(__m128i *a1, __int64 a2)
{
  *a1 = *(__m128i *)(a2 + 8);
  return a1;
}

// ==================== 0x18000e0d0: CmsServicingGetLayerPath ====================
__int64 __fastcall CmsServicingGetLayerPath(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}

// ==================== 0x18000e0e0: CmsServicingOpenTransaction ====================
__int64 __fastcall CmsServicingOpenTransaction(
        void *a1,
        int a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  RPC_BINDING_HANDLE v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // [rsp+20h] [rbp-20h]
  int v11; // [rsp+20h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  _CMS_CLIENT_ID v13[2]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v15; // [rsp+60h] [rbp+20h] BYREF
  _GUID *v16; // [rsp+68h] [rbp+28h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(v16) = a2;
  v15 = a1;
  Binding = nullptr;
  v4 = Container::Manager::Rpc::ConnectToServer(&unk_180015C50, &Binding, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = Binding;
    v12 = 0;
    *(_QWORD *)v13 = &v12;
    v8 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_GUID *,enum _CMS_CLIENT_ID,void * *),void *,_GUID * &,enum _CMS_CLIENT_ID &,void * *>(
           (Container::Manager::Rpc *)CmsRpcClt_OpenTransaction,
           (int (*)(void *, _GUID *, _CMS_CLIENT_ID, void **))&Binding,
           &v15,
           &v16,
           v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *(_QWORD *)a3 = v12;
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
        (const char *)(unsigned int)v8,
        v11);
      if ( v7 != nullptr )
      {
        Binding = v7;
        RpcBindingFree(&Binding);
      }
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
      (const char *)(unsigned int)v4,
      v10);
    if ( Binding != nullptr )
      RpcBindingFree(&Binding);
    return v5;
  }
}

// ==================== 0x18000e200: CmsServicingPersistLayer ====================
__int64 __fastcall CmsServicingPersistLayer(__int64 *a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_PersistLayer,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000e260: CmsServicingSetupViewOfLayer ====================
__int64 __fastcall CmsServicingSetupViewOfLayer(Container::Manager::Rpc *a1, void *a2, __int64 a3, void ***a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = *(_QWORD *)a1;
  v4 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,void * *),void *,void * * &>(
         a1,
         (int (*)(void *, void **))&v9,
         &v10,
         a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x90,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18000e2c0: CmsServicingWaitForPlatformReady ====================
__int64 __fastcall CmsServicingWaitForPlatformReady(__int64 *a1, __int64 a2, void **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *a1;
  v3 = Container::Manager::Rpc::InvokeStubFunction<long (*)(void *),void * &>(
         (Container::Manager::Rpc *)CmsRpcClt_WaitForPlatformReady,
         (int (*)(void *))&v8,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19E,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\servicingapi.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x18000e4a0: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x18000e4d0: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x18000e500: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x18000e580: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180011404: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x1800114ac: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x1800116d0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}

// ==================== 0x180011710: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}

// ==================== 0x180011750: CmsRpcClt_ActivateTransaction ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_ActivateTransaction(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Cu, nullptr, a1);
}

// ==================== 0x180011774: CmsRpcClt_AddHostNetworkToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_AddHostNetworkToContainer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Bu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x1800117b0: CmsRpcClt_AdjustLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_AdjustLayer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x36u, nullptr, a1, a2);
}

// ==================== 0x1800117f0: CmsRpcClt_AdjustMappedStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_AdjustMappedStorage(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x46u, nullptr, a1, a2, a3);
}

// ==================== 0x180011830: CmsRpcClt_CloseActivity ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseActivity(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x19u, nullptr, a1);
}

// ==================== 0x180011860: CmsRpcClt_CloseContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseContainer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, nullptr, a1);
}

// ==================== 0x180011890: CmsRpcClt_CloseLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseLayer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x39u, nullptr, a1);
}

// ==================== 0x1800118c0: CmsRpcClt_CloseProcess ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseProcess(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x29u, nullptr, a1);
}

// ==================== 0x1800118f0: CmsRpcClt_CloseStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseStorage(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Du, nullptr, a1);
}

// ==================== 0x180011914: CmsRpcClt_CloseTransaction ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CloseTransaction(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Bu, nullptr, a1);
}

// ==================== 0x180011938: CmsRpcClt_CollectContainerMemoryState ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CollectContainerMemoryState(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, nullptr, a1, a2);
}

// ==================== 0x180011970: CmsRpcClt_CommitTransaction ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CommitTransaction(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Du, nullptr, a1);
}

// ==================== 0x180011994: CmsRpcClt_ContainerSimulateUnresponsive ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_ContainerSimulateUnresponsive(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, nullptr, a1, a2);
}

// ==================== 0x1800119d0: CmsRpcClt_CopyContainerTrace ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CopyContainerTrace(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x48u, nullptr, a1, a2);
}

// ==================== 0x180011a04: CmsRpcClt_CopyLayerTrace ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CopyLayerTrace(__int64 a1, __m128i *a2, __int64 a3)
{
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x49u, nullptr, a1, &v4, a3);
}

// ==================== 0x180011a50: CmsRpcClt_CrashContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CrashContainer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x13u, nullptr, a1);
}

// ==================== 0x180011a74: CmsRpcClt_CreateActivity ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateActivity(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x18u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x180011ab0: CmsRpcClt_CreateContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateContainer(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, nullptr, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// ==================== 0x180011b24: CmsRpcClt_CreateContainerWithContainerStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateContainerWithContainerStorage(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, nullptr, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// ==================== 0x180011b9c: CmsRpcClt_CreateLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateLayer(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x34u, nullptr, a1, a2, a3, a4, a5, a6);
}

// ==================== 0x180011bf0: CmsRpcClt_CreateProcessInContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateProcessInContainer(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x27u, nullptr, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// ==================== 0x180011c68: CmsRpcClt_CreateStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateStorage(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Bu, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x180011cb0: CmsRpcClt_CreateStorageTransacted ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_CreateStorageTransacted(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x44u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x180011d00: CmsRpcClt_DeleteLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_DeleteLayer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x45u, nullptr, a1);
}

// ==================== 0x180011d30: CmsRpcClt_DeleteStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_DeleteStorage(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Eu, nullptr, a1);
}

// ==================== 0x180011d60: CmsRpcClt_EnableContainerNotifications ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_EnableContainerNotifications(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, nullptr, a1);
}

// ==================== 0x180011d84: CmsRpcClt_GetContainerActivityInfos ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerActivityInfos(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x31u, nullptr, a1, a2, a3);
}

// ==================== 0x180011dbc: CmsRpcClt_GetContainerDebugFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerDebugFlags(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, nullptr, a1, a2);
}

// ==================== 0x180011df0: CmsRpcClt_GetContainerFriendlyName ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerFriendlyName(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, nullptr, a1, a2);
}

// ==================== 0x180011e30: CmsRpcClt_GetContainerResponsiveness ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerResponsiveness(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xBu, nullptr, a1, a2);
}

// ==================== 0x180011e64: CmsRpcClt_GetContainerSecurityInformation ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerSecurityInformation(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x10u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x180011ea0: CmsRpcClt_GetContainerState ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerState(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xDu, nullptr, a1, a2);
}

// ==================== 0x180011ed4: CmsRpcClt_GetContainerTelemetryId ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetContainerTelemetryId(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, nullptr, a1, a2);
}

// ==================== 0x180011f10: CmsRpcClt_GetSiloObjectRootPath ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetSiloObjectRootPath(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x32u, nullptr, a1, a2);
}

// ==================== 0x180011f50: CmsRpcClt_HasContainerStarted ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_HasContainerStarted(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xEu, nullptr, a1, a2);
}

// ==================== 0x180011f84: CmsRpcClt_InitiateShutdownContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_InitiateShutdownContainer(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x11u, nullptr, a1, a2);
}

// ==================== 0x180011fc0: CmsRpcClt_IsContainerMemoryHostingProcessTrimEligible ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_IsContainerMemoryHostingProcessTrimEligible(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x16u, nullptr, a1, a2);
}

// ==================== 0x180011ff4: CmsRpcClt_MapFileToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_MapFileToContainer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x24u, nullptr, a1, a2, a3);
}

// ==================== 0x18001202c: CmsRpcClt_MapFolderToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_MapFolderToContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x22u, nullptr, a1, a2);
}

// ==================== 0x180012060: CmsRpcClt_MapNamedPipeToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_MapNamedPipeToContainer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Eu, nullptr, a1, a2, a3);
}

// ==================== 0x1800120a0: CmsRpcClt_MapStorageToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_MapStorageToContainer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Eu, nullptr, a1, a2, a3);
}

// ==================== 0x1800120e0: CmsRpcClt_MapVirtualDiskToContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_MapVirtualDiskToContainer(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x20u, nullptr, a1, a2, a3);
}

// ==================== 0x180012118: CmsRpcClt_OpenContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenContainer(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, nullptr, a1, a2, a3, a4, a5, a6, a7);
}

// ==================== 0x180012178: CmsRpcClt_OpenContainerByMemoryHostingProcess ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenContainerByMemoryHostingProcess(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, nullptr, a1, a2, a3, a4, a5, a6, a7, a8);
}

// ==================== 0x1800121e4: CmsRpcClt_OpenContainerMemoryHostingProcess ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenContainerMemoryHostingProcess(__int64 a1, int a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, nullptr, a1, a2, a3);
}

// ==================== 0x18001221c: CmsRpcClt_OpenContainerStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenContainerStorage(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x30u, nullptr, a1, a2, a3);
}

// ==================== 0x180012254: CmsRpcClt_OpenLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenLayer(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x38u, nullptr, a1, a2, a3, a4, a5);
}

// ==================== 0x18001229c: CmsRpcClt_OpenProcessInContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenProcessInContainer(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x28u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x1800122e0: CmsRpcClt_OpenStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenStorage(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Cu, nullptr, a1, a2, a3, a4);
}

// ==================== 0x180012320: CmsRpcClt_OpenTransaction ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_OpenTransaction(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Au, nullptr, a1, a2, a3, a4);
}

// ==================== 0x180012360: CmsRpcClt_PerformLargificationContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_PerformLargificationContainer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, nullptr, a1);
}

// ==================== 0x180012390: CmsRpcClt_PersistLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_PersistLayer(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x37u, nullptr, a1);
}

// ==================== 0x1800123b4: CmsRpcClt_QueryContainerMemoryInfo ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_QueryContainerMemoryInfo(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x17u, nullptr, a1, a2);
}

// ==================== 0x1800123e8: CmsRpcClt_QueryInformationContainerStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_QueryInformationContainerStorage(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Fu, nullptr, a1, a2);
}

// ==================== 0x18001241c: CmsRpcClt_QueryInformationNetwork ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_QueryInformationNetwork(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Du, nullptr, a1, a2, a3);
}

// ==================== 0x180012454: CmsRpcClt_RemoveHostNetworkFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_RemoveHostNetworkFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Cu, nullptr, a1, a2);
}

// ==================== 0x180012488: CmsRpcClt_ResizeContainerStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_ResizeContainerStorage(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x41u, nullptr, a1, a2);
}

// ==================== 0x1800124bc: CmsRpcClt_SetContainerDebugFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetContainerDebugFlags(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, nullptr, a1, a2);
}

// ==================== 0x1800124f0: CmsRpcClt_SetContainerDebugPausePolicy ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetContainerDebugPausePolicy(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x33u, nullptr, a1, a2);
}

// ==================== 0x180012524: CmsRpcClt_SetContainerManualStateFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetContainerManualStateFlags(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, nullptr, a1, a2);
}

// ==================== 0x180012560: CmsRpcClt_SetDebugConfigurationForLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetDebugConfigurationForLayer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x43u, nullptr, a1, a2);
}

// ==================== 0x1800125a0: CmsRpcClt_SetDebugConfigurationForStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetDebugConfigurationForStorage(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x42u, nullptr, a1, a2);
}

// ==================== 0x1800125d4: CmsRpcClt_SetupViewOfLayer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetupViewOfLayer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x35u, nullptr, a1, a2);
}

// ==================== 0x180012610: CmsRpcClt_SetupViewOfMappedStorage ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetupViewOfMappedStorage(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x40u, nullptr, a1, a2);
}

// ==================== 0x180012650: CmsRpcClt_StartActivityAsync ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_StartActivityAsync(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Au, nullptr, a1);
}

// ==================== 0x180012674: CmsRpcClt_TerminateContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_TerminateContainer(__int64 a1, int a2, int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, nullptr, a1, a2, a3);
}

// ==================== 0x1800126b0: CmsRpcClt_TerminateProcess ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_TerminateProcess(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x2Au, nullptr, a1, a2);
}

// ==================== 0x1800126f0: CmsRpcClt_UnmapFileFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UnmapFileFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x25u, nullptr, a1, a2);
}

// ==================== 0x180012730: CmsRpcClt_UnmapFolderFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UnmapFolderFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x23u, nullptr, a1, a2);
}

// ==================== 0x180012770: CmsRpcClt_UnmapNamedPipeFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UnmapNamedPipeFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Fu, nullptr, a1, a2);
}

// ==================== 0x1800127b0: CmsRpcClt_UnmapStorageFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UnmapStorageFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x3Fu, nullptr, a1, a2);
}

// ==================== 0x1800127f0: CmsRpcClt_UnmapVirtualDiskFromContainer ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UnmapVirtualDiskFromContainer(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x21u, nullptr, a1, a2);
}

// ==================== 0x180012824: CmsRpcClt_UpdateContainerGpuConfiguration ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_UpdateContainerGpuConfiguration(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x26u, nullptr, a1, a2);
}

// ==================== 0x180012860: CmsRpcClt_WaitForPlatformReady ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_WaitForPlatformReady(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x47u, nullptr, a1);
}

// ==================== 0x180012884: CmsRpcClt_EnableOrDisableDevelopmentMode ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_EnableOrDisableDevelopmentMode(__int64 a1, __m128i *a2, int a3)
{
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a2;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 8u, nullptr, a1, &v5, a3);
}

// ==================== 0x1800128d0: CmsRpcClt_EnumerateContainerStoragesForServicing ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_EnumerateContainerStoragesForServicing(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 7u, nullptr, a1, a2, a3);
}

// ==================== 0x180012910: CmsRpcClt_EnumerateContainers ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_EnumerateContainers(__int64 a1, __int64 a2, __int64 a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 0, nullptr, a1, a2, a3);
}

// ==================== 0x180012948: CmsRpcClt_GetDebugLayerPath ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetDebugLayerPath(__int64 a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a2;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 1u, nullptr, a1, &v5, a3, a4);
}

// ==================== 0x180012994: CmsRpcClt_GetGlobalDebugFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetGlobalDebugFlags(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 3u, nullptr, a1, a2);
}

// ==================== 0x1800129c8: CmsRpcClt_GetManualHostStateFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_GetManualHostStateFlags(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 5u, nullptr, a1, a2);
}

// ==================== 0x180012a00: CmsRpcClt_IsManualHotPatchModeEnabled ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_IsManualHotPatchModeEnabled(__int64 a1, __int64 a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 9u, nullptr, a1, a2);
}

// ==================== 0x180012a34: CmsRpcClt_SetCustomHeartbeatSettings ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetCustomHeartbeatSettings(__int64 a1, int a2, int a3, int a4)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 6u, nullptr, a1, a2, a3, a4);
}

// ==================== 0x180012a70: CmsRpcClt_SetGlobalDebugFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetGlobalDebugFlags(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 2u, nullptr, a1, a2);
}

// ==================== 0x180012aa4: CmsRpcClt_SetManualHostStateFlags ====================
CLIENT_CALL_RETURN __fastcall CmsRpcClt_SetManualHostStateFlags(__int64 a1, int a2)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180016C90, 4u, nullptr, a1, a2);
}

// ==================== 0x180012bf0: _alloca_probe ====================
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

// ==================== 0x180012c44: __C_specific_handler_noexcept_0 ====================
// attributes: thunk
__int64 _C_specific_handler_noexcept_0()
{
  return __C_specific_handler_noexcept();
}

// ==================== 0x180012c50: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180012c5c: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180012c68: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180012cd0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

