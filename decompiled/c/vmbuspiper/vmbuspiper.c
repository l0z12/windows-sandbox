// Binary: vmbuspiper.dll
// Group:  vmbuspiper.c
// Functions: 51

// ==================== 0x180001130: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001154: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001164: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001180: initialize_msvcrt_compatibility ====================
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

// ==================== 0x1800011b0: dllmain_crt_dispatch ====================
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

// ==================== 0x180001208: dllmain_crt_process_attach ====================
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

// ==================== 0x180001320: dllmain_crt_process_detach ====================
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

// ==================== 0x1800013a8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001486LL);
  }
  return v7;
}

// ==================== 0x1800014e0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x1800018d0: _onexit ====================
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

// ==================== 0x180001da8: capture_previous_context ====================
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

// ==================== 0x180001ff4: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180002040: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180002222: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x18000222e: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180002246: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x18000226a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x1800022a6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1800022b2: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x1800022be: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x1800022ca: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1800022d6: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x1800022fa: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180002312: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x18000231e: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180002336: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180002344: _vsnwprintf ====================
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

// ==================== 0x180003ebc: GetInstanceIdFromDevInfo ====================
int __fastcall GetInstanceIdFromDevInfo(__int64 a1, __int64 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  DevObjGetDeviceInstanceId(a1, a2, 0, 0);
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x29D,
           (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
           v2);
}

// ==================== 0x180004830: InternalOnOfferNotification ====================
void __fastcall InternalOnOfferNotification(
        _BYTE *a1,
        unsigned __int8 *a2,
        struct _VMBUS_PIPE_CHANNEL_INFO *a3,
        const _GUID *a4)
{
  _OWORD *v4; // rdx
  __int64 i; // rax
  __int128 v6; // xmm1

  if ( *(_OWORD *)a4 == *(_OWORD *)*((_QWORD *)a1 + 2) )
  {
    v4 = *(_OWORD **)a1;
    for ( i = 4; i != 0; --i )
    {
      *v4 = *(_OWORD *)a3;
      v4[1] = *((_OWORD *)a3 + 1);
      v4[2] = *((_OWORD *)a3 + 2);
      v4[3] = *((_OWORD *)a3 + 3);
      v4[4] = *((_OWORD *)a3 + 4);
      v4[5] = *((_OWORD *)a3 + 5);
      v4[6] = *((_OWORD *)a3 + 6);
      v4 += 8;
      v6 = *((_OWORD *)a3 + 7);
      a3 = (struct _VMBUS_PIPE_CHANNEL_INFO *)((char *)a3 + 128);
      *(v4 - 1) = v6;
    }
    *(_QWORD *)v4 = *(_QWORD *)a3;
    a1[24] = 1;
  }
}

// ==================== 0x1800048b8: IsChannelOffered(ClientChannelParameters *,bool *) ====================
__int64 __fastcall IsChannelOffered(struct ClientChannelParameters *a1, bool *a2)
{
  bool v5; // bl
  const _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = false;
  v6 = *((const _GUID **)a1 + 1);
  v12 = false;
  v7 = VmbusPipeClientEnumeratePipesInternal(
         v6,
         a1,
         (void (*)(void *, unsigned __int8 *, struct _VMBUS_PIPE_CHANNEL_INFO *, const _GUID *))InternalOnOfferNotification,
         &v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v12 )
      v5 = *((_BYTE *)a1 + 24) != 0;
    *a2 = v5;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return v8;
  }
}

// ==================== 0x180004cf0: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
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

// ==================== 0x180005100: OnDeviceNotification ====================
__int64 __fastcall OnDeviceNotification(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == 0 )
  {
    v10 = false;
    v4 = IsChannelOffered((struct ClientChannelParameters *)a2, &v10);
    if ( v4 >= 0 )
    {
      if ( v10 )
        SetEvent(*(HANDLE *)(a2 + 32));
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, v5, v6, (const char *)(unsigned int)v4, v8);
    }
  }
  return 0;
}

// ==================== 0x180005e98: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x180005f40: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x1800062e4: VmbusPipeClientEnumeratePipesInternal(_GUID const *,void *,void (*)(void *,uchar *,_VMBUS_PIPE_CHANNEL_INFO *,_GUID const *),bool *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbusPipeClientEnumeratePipesInternal(
        const _GUID *a1,
        void *a2,
        void (__fastcall *a3)(void *, BYTE *, BYTE *, __int128 *),
        bool *a4)
{
  unsigned int v7; // edi
  __int64 DeviceInfoList; // rbx
  const char *v9; // r9
  const char *v10; // r9
  __int64 v11; // rdx
  bool v12; // si
  unsigned int v13; // r15d
  int InstanceIdFromDevInfo; // eax
  HKEY v15; // rax
  HKEY v16; // rdi
  unsigned int v17; // eax
  DWORD v18; // eax
  unsigned int v20; // esi
  int LastError; // eax
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-D8h]
  _QWORD v25[6]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+70h] [rbp-90h] BYREF
  DWORD Type; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v28[4]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v29; // [rsp+88h] [rbp-78h]
  __int128 v30; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v31[12]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  HKEY v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+F0h] [rbp-10h] BYREF
  BYTE v35[524]; // [rsp+F4h] [rbp-Ch] BYREF
  BYTE Data[112]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  v7 = 0;
  *a4 = false;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v32 = DeviceInfoList;
  if ( (unsigned __int64)(DeviceInfoList - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x9A,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                           v9);
  if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0, 18, 0, 0) == 0 )
  {
    v11 = 161;
LABEL_23:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                  v10);
    goto LABEL_26;
  }
  v12 = false;
  v13 = 0;
  *(_OWORD *)v28 = 0;
  v29 = 0;
  v28[0] = 32;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0, a1, 0) == 0 )
  {
LABEL_15:
    v18 = GetLastError();
    if ( v18 == 259 )
    {
      *a4 = v12;
      DevObjDestroyDeviceInfoList(DeviceInfoList);
      return 0;
    }
    if ( v18 != 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0xB6,
                    (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                    (const char *)v18,
                    (unsigned int)v28);
LABEL_26:
      v7 = LastError;
    }
LABEL_29:
    DevObjDestroyDeviceInfoList(DeviceInfoList);
    return v7;
  }
  v12 = true;
  while ( 1 )
  {
    memset_0(v35, 0, sizeof(v35));
    v34 = 8;
    memset(v31, 0, sizeof(v31));
    v31[0] = 48;
    lpcbData = v31;
    if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, v28, &v34, 528) == 0 )
    {
      v11 = 201;
      goto LABEL_23;
    }
    v30 = 0;
    qmemcpy(v25, v31, sizeof(v25));
    InstanceIdFromDevInfo = GetInstanceIdFromDevInfo(DeviceInfoList, (__int64)v25);
    v7 = InstanceIdFromDevInfo;
    if ( InstanceIdFromDevInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
        (const char *)(unsigned int)InstanceIdFromDevInfo,
        0);
      goto LABEL_29;
    }
    LODWORD(lpcbData) = 1;
    v15 = (HKEY)DevObjOpenDevRegKey(DeviceInfoList, v31, 1, 0, 1, lpcbData);
    v16 = v15;
    if ( v15 == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
    {
      v11 = 220;
      goto LABEL_23;
    }
    v33 = v15;
    Type = 3;
    cbData = 112;
    v17 = RegQueryValueExW(v15, L"UserDefined", nullptr, &Type, Data, &cbData);
    if ( v17 != 0 )
      break;
    if ( a3 != nullptr )
      a3(a2, Data, v35, &v30);
    if ( v16 != nullptr )
      RegCloseKey(v16);
    ++v13;
    *(_OWORD *)v28 = 0;
    v29 = 0;
    v28[0] = 32;
    v7 = 0;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0, a1, v13) == 0 )
      goto LABEL_15;
  }
  v20 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0xE9,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
          (const char *)v17,
          lpData);
  if ( v16 != nullptr )
    RegCloseKey(v16);
  DevObjDestroyDeviceInfoList(DeviceInfoList);
  return v20;
}

// ==================== 0x18000669c: VmbusPipeClientWaitChannelInternal(_GUID const *,_GUID const *,uint,_VMBUS_PIPE_CHANNEL_INFO *) ====================
// Hidden C++ exception states: #wind=2
int __fastcall VmbusPipeClientWaitChannelInternal(
        __m128i *a1,
        const _GUID *a2,
        DWORD a3,
        struct _VMBUS_PIPE_CHANNEL_INFO *a4)
{
  char *EventW; // rbx
  const char *v10; // r9
  int v11; // edi
  int v12; // eax
  int LastError; // eax
  int v14; // eax
  DWORD v15; // eax
  const char *v16; // r9
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  char *v18; // [rsp+28h] [rbp-D8h]
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+51h] [rbp-AFh]
  __int16 v23; // [rsp+55h] [rbp-ABh]
  char v24; // [rsp+57h] [rbp-A9h]
  char *v25; // [rsp+58h] [rbp-A8h]
  _QWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v28; // [rsp+80h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( a4 == nullptr )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x210,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0x57,
             v17);
  EventW = (char *)CreateEventW(nullptr, true, false, nullptr);
  v26[1] = EventW;
  if ( ((unsigned __int64)(EventW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v20[0] = a4;
    v20[1] = a1;
    v20[2] = a2;
    v25 = EventW;
    memset_0(v27, 0, 0x1A0u);
    v27[0] = 416;
    v27[2] = 0;
    v28 = *a1;
    v26[0] = 0;
    v12 = CM_Register_Notification(v27, v20, OnDeviceNotification, v26);
    if ( v12 != 0 )
    {
      LODWORD(v18) = v12;
      LastError = wil::details::in1diag3::Return_Win32Msg(
                    retaddr,
                    (void *)0x229,
                    (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                    (const char *)0x1F,
                    (unsigned int)"%d",
                    v18);
    }
    else
    {
      v19 = false;
      v14 = IsChannelOffered((struct ClientChannelParameters *)v20, &v19);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22D,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
          (const char *)(unsigned int)v14,
          v17);
        goto LABEL_10;
      }
      if ( v19 || (v15 = WaitForSingleObject(EventW, a3)) == 0 )
      {
        if ( v26[0] != 0 )
          CM_Unregister_Notification();
        v11 = 0;
        goto LABEL_21;
      }
      if ( v15 == 258 )
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x236,
                      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                      (const char *)0x5B4,
                      v17);
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x23C,
                      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                      v16);
    }
    v11 = LastError;
LABEL_10:
    if ( v26[0] != 0 )
      CM_Unregister_Notification();
    goto LABEL_21;
  }
  v11 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)0x214,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
          v10);
  if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_21:
    CloseHandle(EventW);
  return v11;
}

// ==================== 0x180006b9c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x180006d50: VmbusPipeClientEnumeratePipes ====================
__int64 __fastcall VmbusPipeClientEnumeratePipes(
        const _GUID *a1,
        void *a2,
        void (__fastcall *a3)(void *, BYTE *, BYTE *, __int128 *))
{
  int v3; // eax
  DWORD v4; // ecx
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = false;
  v3 = VmbusPipeClientEnumeratePipesInternal(a1, a2, a3, &v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( (v3 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v3;
  }
  else
  {
    if ( v6 )
      return 1;
    v4 = 2;
  }
  SetLastError(v4);
  return 0;
}

// ==================== 0x180006db0: VmbusPipeClientOpenChannel ====================
__int64 __fastcall VmbusPipeClientOpenChannel(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  v3[0] = 0x1000000001LL;
  return VmbusPipeClientOpenChannelEx(a1, a2, v3);
}

// ==================== 0x180006de0: VmbusPipeClientOpenChannelEx ====================
__int64 __fastcall VmbusPipeClientOpenChannelEx(_WORD *a1, int a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  char *FileW; // rbx
  int LastErrorMsg; // esi
  DWORD v9; // ecx
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-258h]
  WCHAR FileName[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v3 = 0;
  if ( *a3 != 1 || a3[1] < 0x10u || a1 == nullptr || *a1 == 0 )
  {
    v5 = 335;
    goto LABEL_12;
  }
  dwCreationDisposition = a3[2];
  if ( (int)StringCchPrintfW(FileName, 260, L"%s\\incoming_size=%#x,outgoing_size=%#x", a1) < 0 )
  {
    v5 = 346;
LABEL_12:
    LastErrorMsg = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)v5,
                     (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                     (const char *)0x57,
                     dwCreationDisposition);
    goto LABEL_13;
  }
  FileW = (char *)CreateFileW(FileName, 0x1F01FFu, 0, nullptr, 4u, a2 | 0x100000u, nullptr);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return (__int64)FileW;
  LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                   retaddr,
                   (void *)0x167,
                   (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                   "%ls",
                   (const char *)FileName);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
LABEL_13:
  if ( LastErrorMsg >= 0 )
    return v3;
  v9 = (unsigned __int16)LastErrorMsg;
  if ( (LastErrorMsg & 0x1FFF0000) != 0x70000 )
    v9 = LastErrorMsg;
  SetLastError(v9);
  return -1;
}

// ==================== 0x180006f60: VmbusPipeClientWaitChannel ====================
__int64 __fastcall VmbusPipeClientWaitChannel(
        __m128i *a1,
        const _GUID *a2,
        DWORD a3,
        struct _VMBUS_PIPE_CHANNEL_INFO *a4)
{
  int v4; // eax
  DWORD v5; // ecx

  v4 = VmbusPipeClientWaitChannelInternal(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 1;
  if ( (v4 & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)v4;
  SetLastError(v5);
  return 0;
}

// ==================== 0x180006fa0: memcpy_s ====================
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

// ==================== 0x18000703c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}

// ==================== 0x180007164: VmbusPipeOfferChannelInternal(_GUID *,void *,_VMBUS_CREATE_PIPE_INPUT_PARAMETERS *,uint,void * *) ====================
__int64 __fastcall VmbusPipeOfferChannelInternal(
        _GUID *rguid,
        void *a2,
        struct _VMBUS_CREATE_PIPE_INPUT_PARAMETERS *a3,
        unsigned int a4,
        void **a5)
{
  WCHAR *v9; // rdx
  __int64 v10; // rdx
  signed __int64 v11; // r8
  WCHAR *v12; // rcx
  __int64 v13; // r9
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rcx
  void *v17; // rdx
  unsigned int v18; // r8d
  const char *v19; // r9
  NTSTATUS v20; // eax
  void *v21; // rdx
  unsigned int v22; // r8d
  int LastError; // eax
  unsigned int v24; // ebx
  const char *v26; // r9
  int ShareAccess; // [rsp+20h] [rbp-E0h]
  int ShareAccessa; // [rsp+20h] [rbp-E0h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  void *FileHandle; // [rsp+70h] [rbp-90h] BYREF
  DWORD BytesReturned; // [rsp+78h] [rbp-88h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  OLECHAR SourceString[56]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  if ( a2 != nullptr )
  {
    v9 = L"pipe";
  }
  else
  {
    v10 = 54;
    v11 = (char *)L"\\??\\VMBus\\pipe\\" - (char *)SourceString;
    v12 = SourceString;
    v13 = 0;
    do
    {
      if ( v10 == -2147483592 )
        break;
      v14 = *(WCHAR *)((char *)v12 + v11);
      if ( v14 == 0 )
        break;
      *v12 = v14;
      ++v13;
      ++v12;
      --v10;
    }
    while ( v10 != 0 );
    v15 = v12 - 1;
    if ( v10 != 0 )
      v15 = v12;
    v16 = v13 - 1;
    if ( v10 != 0 )
      v16 = v13;
    *v15 = 0;
    if ( v10 == 0 )
      wil::details::in1diag3::_FailFast_Hr(retaddr, nullptr, v11, (const char *)0x8007007ALL, ShareAccess);
    if ( StringFromGUID2(rguid, &SourceString[v16], 2 * (54 - v16)) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, v17, v18, v19);
    v9 = SourceString;
  }
  RtlInitUnicodeString(&DestinationString, v9);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  FileHandle = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  v20 = NtOpenFile(&FileHandle, 0x1F01FFu, &ObjectAttributes, &IoStatusBlock, 3u, ~(a4 >> 25) & 0x20 | 0x40);
  if ( v20 >= 0 )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileHandle, 0x3EC03Cu, a3, 0x120u, nullptr, 0, &BytesReturned, nullptr) )
    {
      *a5 = FileHandle;
      return 0;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x79,
                  (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                  v26);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  v21,
                  v22,
                  (const char *)(unsigned int)v20,
                  ShareAccessa);
  }
  v24 = LastError;
  if ( (char *)FileHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(FileHandle);
  return v24;
}

// ==================== 0x1800073ac: VmbusPipeServerOfferChannelExInternal(_VMBUS_PIPE_SERVER_OFFER_EX const *,uint,uint,void * *) ====================
int __fastcall VmbusPipeServerOfferChannelExInternal(
        const struct _VMBUS_PIPE_SERVER_OFFER_EX *a1,
        unsigned int a2,
        int a3,
        void **a4)
{
  __int16 v8; // di
  const char *v9; // r11
  _BYTE *v10; // r9
  __int64 v11; // rcx
  _WORD *v12; // rdx
  __int16 v13; // r8
  unsigned __int64 v14; // r10
  signed __int64 v15; // r9
  __int16 v16; // ax
  _WORD *v17; // rax
  __m128i v19; // xmm0
  char v20; // al
  char *v21; // rdx
  __m128i v22; // xmm1
  __int64 v23; // rdx
  char v24; // al
  __int128 v25; // xmm0
  char v26; // al
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  int v33; // eax
  int v34; // ebx
  unsigned int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  HANDLE hObject; // [rsp+30h] [rbp-D0h] BYREF
  _GUID rguid; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v40; // [rsp+52h] [rbp-AEh]
  char v41; // [rsp+53h] [rbp-ADh]
  __m128i v42; // [rsp+54h] [rbp-ACh]
  __m128i v43; // [rsp+64h] [rbp-9Ch]
  int v44; // [rsp+74h] [rbp-8Ch]
  __int16 v45; // [rsp+78h] [rbp-88h]
  __int16 v46; // [rsp+7Ah] [rbp-86h]
  __int128 v47; // [rsp+7Ch] [rbp-84h]
  __int128 v48; // [rsp+8Ch] [rbp-74h]
  __int128 v49; // [rsp+9Ch] [rbp-64h]
  __int128 v50; // [rsp+ACh] [rbp-54h]
  __int128 v51; // [rsp+BCh] [rbp-44h]
  __int128 v52; // [rsp+CCh] [rbp-34h]
  __int128 v53; // [rsp+DCh] [rbp-24h]
  __int16 v54; // [rsp+ECh] [rbp-14h]
  _BYTE v55[130]; // [rsp+EEh] [rbp-12h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  if ( a4 == nullptr
    || a1 == nullptr
    || *(_DWORD *)a1 == 0
    || *((_DWORD *)a1 + 1) < 0xC0u
    || ((v8 = *((_WORD *)a1 + 33)) & 0xEEE) != 0 )
  {
    v23 = 198;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v23,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
             (const char *)0x57,
             v35);
  }
  memset_0(v39, 0, 0x120u);
  v9 = *((const char **)a1 + 23);
  v10 = &unk_180009ABC;
  v11 = 64;
  v12 = v55;
  if ( v9 != nullptr )
    v10 = *((_BYTE **)a1 + 23);
  v13 = 0;
  v14 = *((_QWORD *)a1 + 23) != 0 ? 0 : 0xFFFFFFFFFFFFFFC0uLL;
  v15 = v10 - v55;
  do
  {
    if ( v11 + v14 == 0 )
      break;
    v16 = *(_WORD *)((char *)v12 + v15);
    if ( v16 == 0 )
      break;
    *v12 = v16;
    ++v13;
    ++v12;
    --v11;
  }
  while ( v11 != 0 );
  v17 = v12 - 1;
  if ( v11 != 0 )
    v17 = v12;
  *v17 = 0;
  if ( v11 == 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xD3,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
             (const char *)0x57,
             (unsigned int)"%ls",
             v9);
  v19 = *(__m128i *)((char *)a1 + 28);
  v54 = v13;
  v20 = v39[0];
  v21 = nullptr;
  v22 = *(__m128i *)((char *)a1 + 44);
  if ( (v8 & 1) != 0 )
    v20 = 1;
  v42 = v19;
  v39[0] = v20;
  rguid = 0;
  v43 = v22;
  if ( (v8 & 0x100) == 0 )
  {
    if ( (v8 & 0x2000) != 0 )
    {
      v21 = *((char **)a1 + 1);
      if ( (unsigned __int64)(v21 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v23 = 233;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v23,
                 (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                 (const char *)0x57,
                 v35);
      }
    }
    else
    {
      if ( *((_QWORD *)a1 + 1) == 0 && *((_QWORD *)a1 + 2) == _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] )
      {
        v23 = 242;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v23,
                 (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                 (const char *)0x57,
                 v35);
      }
      rguid = *(_GUID *)((char *)a1 + 8);
    }
  }
  if ( (v8 & 0x10) != 0 || a3 != 8 )
  {
    v24 = v41;
    v39[1] = 1;
    if ( (v8 & 0x4000) != 0 )
      v24 = 1;
    v41 = v24;
  }
  v25 = *(_OWORD *)((char *)a1 + 68);
  v26 = v40;
  v27 = *(_OWORD *)((char *)a1 + 84);
  if ( (v8 & 0x1000) != 0 )
    v26 = 1;
  v44 = a3;
  v40 = v26;
  v45 = *((_WORD *)a1 + 32);
  v47 = v25;
  v28 = *(_OWORD *)((char *)a1 + 100);
  v48 = v27;
  v29 = *(_OWORD *)((char *)a1 + 116);
  v49 = v28;
  v30 = *(_OWORD *)((char *)a1 + 132);
  v50 = v29;
  v31 = *(_OWORD *)((char *)a1 + 148);
  v51 = v30;
  v32 = *(_OWORD *)((char *)a1 + 164);
  v52 = v31;
  v53 = v32;
  if ( v8 < 0 )
    v46 |= 1u;
  hObject = nullptr;
  v33 = VmbusPipeOfferChannelInternal(&rguid, v21, (struct _VMBUS_CREATE_PIPE_INPUT_PARAMETERS *)v39, a2, &hObject);
  v34 = v33;
  if ( v33 >= 0 )
  {
    *a4 = hObject;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
      (const char *)(unsigned int)v33,
      v36);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v34;
  }
}

// ==================== 0x180007700: VmbusPipeServerConnectPipe ====================
__int64 __fastcall VmbusPipeServerConnectPipe(void *a1, struct _OVERLAPPED *a2)
{
  DWORD LastError; // eax
  DWORD v3; // ecx
  int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-38h]
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0;
  if ( !DeviceIoControl(a1, 0x3EC058u, nullptr, 0, nullptr, 0, &v7, a2) )
  {
    LastError = GetLastError();
    v3 = 535;
    if ( LastError == 535 )
    {
LABEL_7:
      SetLastError(v3);
      return 0;
    }
    if ( LastError != 0 )
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x154,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
             (const char *)LastError,
             v6);
      if ( v4 < 0 )
      {
        v3 = (unsigned __int16)v4;
        if ( (v4 & 0x1FFF0000) != 0x70000 )
          v3 = v4;
        goto LABEL_7;
      }
    }
  }
  return 1;
}

// ==================== 0x1800077d0: VmbusPipeServerOfferChannel ====================
__int64 __fastcall VmbusPipeServerOfferChannel(__int64 a1, unsigned int a2, int a3)
{
  int v6; // eax
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  int v9; // eax
  __m128i v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  DWORD v18; // ecx
  void *v20; // [rsp+20h] [rbp-99h] BYREF
  _DWORD v21[2]; // [rsp+30h] [rbp-89h] BYREF
  __m128i v22; // [rsp+38h] [rbp-81h]
  int v23; // [rsp+48h] [rbp-71h]
  __m128i v24; // [rsp+4Ch] [rbp-6Dh]
  __m128i v25; // [rsp+5Ch] [rbp-5Dh]
  int v26; // [rsp+6Ch] [rbp-4Dh]
  __int16 v27; // [rsp+70h] [rbp-49h]
  __int16 v28; // [rsp+72h] [rbp-47h]
  __int128 v29; // [rsp+74h] [rbp-45h]
  __int128 v30; // [rsp+84h] [rbp-35h]
  __int128 v31; // [rsp+94h] [rbp-25h]
  __int128 v32; // [rsp+A4h] [rbp-15h]
  __int128 v33; // [rsp+B4h] [rbp-5h]
  __int128 v34; // [rsp+C4h] [rbp+Bh]
  __int128 v35; // [rsp+D4h] [rbp+1Bh]
  const wchar_t *v36; // [rsp+E8h] [rbp+2Fh]

  memset_0(v21, 0, 0xC0u);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(__m128i *)a1;
  v20 = nullptr;
  v8 = *(__m128i *)(a1 + 36);
  v23 = v6;
  v9 = *(_DWORD *)(a1 + 52);
  v22 = v7;
  v26 = v9;
  v10 = *(__m128i *)(a1 + 20);
  v27 = *(_WORD *)(a1 + 56);
  LOWORD(v9) = *(_WORD *)(a1 + 58);
  v24 = v10;
  v28 = v9;
  v11 = *(_OWORD *)(a1 + 60);
  v21[0] = 1;
  v25 = v8;
  v21[1] = 192;
  v12 = *(_OWORD *)(a1 + 76);
  v36 = L"VMBusUserPipe";
  v29 = v11;
  v13 = *(_OWORD *)(a1 + 92);
  v30 = v12;
  v14 = *(_OWORD *)(a1 + 108);
  v31 = v13;
  v15 = *(_OWORD *)(a1 + 124);
  v32 = v14;
  v16 = *(_OWORD *)(a1 + 140);
  v33 = v15;
  v17 = *(_OWORD *)(a1 + 156);
  v34 = v16;
  v35 = v17;
  v18 = VmbusPipeServerOfferChannelExInternal((const struct _VMBUS_PIPE_SERVER_OFFER_EX *)v21, a2, a3, &v20);
  if ( (v18 & 0x1FFF0000) == 0x70000 )
    v18 = (unsigned __int16)v18;
  if ( v18 == 0 )
    return (__int64)v20;
  SetLastError(v18);
  return -1;
}

// ==================== 0x180007910: VmbusPipeServerOfferChannelEx ====================
int __fastcall VmbusPipeServerOfferChannelEx(
        const struct _VMBUS_PIPE_SERVER_OFFER_EX *a1,
        unsigned int a2,
        int a3,
        void **a4)
{
  int result; // eax

  result = VmbusPipeServerOfferChannelExInternal(a1, a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}

// ==================== 0x180007a50: _alloca_probe ====================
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

// ==================== 0x180007aa4: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180007b10: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

