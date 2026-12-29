// Binary: wcimage.dll
// Group:  wcimage.c
// Functions: 272

// ==================== 0x1800011c0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x1800011e4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x1800011f4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001210: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001240: dllmain_crt_dispatch ====================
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

// ==================== 0x180001298: dllmain_crt_process_attach ====================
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

// ==================== 0x1800013b0: dllmain_crt_process_detach ====================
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

// ==================== 0x180001438: dllmain_dispatch ====================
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
      JUMPOUT(0x180001516LL);
  }
  return v7;
}

// ==================== 0x180001570: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x1800016f8: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}

// ==================== 0x180001714: __report_securityfailure ====================
void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&GS_ContextRecord);
  GS_ContextRecord.Rip = retaddr;
  GS_ContextRecord.Rsp = (DWORD64)&v2;
  qword_180023150 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_180023144 = 1;
  dword_180023158 = 1;
  unk_180023160 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}

// ==================== 0x1800017b8: capture_current_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rdi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
  if ( result != nullptr )
    return (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                         0,
                                         ImageBase,
                                         Rip,
                                         result,
                                         ContextRecord,
                                         &HandlerData,
                                         &EstablisherFrame,
                                         nullptr);
  return result;
}

// ==================== 0x18000183c: capture_previous_context ====================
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

// ==================== 0x18000210c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180002130: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180002146: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180002152: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x18000215e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x18000216a: _aligned_free ====================
// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}

// ==================== 0x18000219a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x1800021a6: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x1800021b2: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1800021ca: _wcsicmp ====================
// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

// ==================== 0x1800021d6: _wcsnicmp ====================
// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}

// ==================== 0x1800021e2: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x1800021fa: wcscat_s ====================
// attributes: thunk
errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscat_s(Destination, SizeInWords, Source);
}

// ==================== 0x180002212: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x18000221e: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x18000222a: RtlAllocateHeap_0 ====================
// attributes: thunk
PVOID __stdcall RtlAllocateHeap_0(PVOID HeapHandle, ULONG Flags, SIZE_T Size)
{
  return RtlAllocateHeap(HeapHandle, Flags, Size);
}

// ==================== 0x180002236: RtlFreeHeap_0 ====================
// attributes: thunk
BOOLEAN __stdcall RtlFreeHeap_0(HANDLE HeapHandle, ULONG Flags, PVOID P)
{
  return RtlFreeHeap(HeapHandle, Flags, P);
}

// ==================== 0x180002242: RtlNtStatusToDosError_0 ====================
// attributes: thunk
ULONG __stdcall RtlNtStatusToDosError_0(NTSTATUS Status)
{
  return RtlNtStatusToDosError(Status);
}

// ==================== 0x180002394: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  REGHANDLE v3; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      ProviderId = *((GUID *)off_180023008 - 1);
      if ( RegHandle != 0 )
        __fastfail(5u);
      xmmword_180023028 = 0;
      if ( EventRegister(&ProviderId, tlgEnableCallback, &dword_180023000, &RegHandle) == 0 )
        EventSetInformation(
          RegHandle,
          2,
          off_180023008,
          *(unsigned __int16 *)off_180023008,
          *(_QWORD *)&ProviderId.Data1,
          *(_QWORD *)ProviderId.Data4);
    }
  }
  else
  {
    v3 = RegHandle;
    RegHandle = 0;
    dword_180023000 = 0;
    EventUnregister(v3);
  }
  return true;
}

// ==================== 0x180002480: DriverStoreEnumObjectsCallback ====================
__int64 DriverStoreEnumObjectsCallback()
{
  return 1;
}

// ==================== 0x180002490: StringCchCatExW ====================
HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  size_t v9; // r11
  STRSAFE_LPWSTR v10; // rax
  HRESULT v11; // edx
  size_t v12; // r9
  size_t v13; // r10
  wchar_t *v14; // r8
  size_t v15; // rdx
  char *v16; // rdi
  wchar_t *v17; // rcx
  __int64 v18; // r9
  wchar_t v19; // ax
  wchar_t *v20; // rax
  __int64 v21; // rcx

  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v9 = cchDest;
  v10 = pszDest;
  do
  {
    if ( *v10 == 0 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 != 0 );
  v11 = v9 == 0 ? 0x80070057 : 0;
  v12 = (cchDest - v9) & -(__int64)(v9 != 0);
  if ( v9 == 0 )
    return v11;
  v13 = cchDest - v12;
  v14 = &pszDest[v12];
  v11 = 0;
  if ( v13 > 1 )
  {
    v15 = v13;
    v16 = (char *)((char *)pszSrc - (char *)v14);
    v17 = &pszDest[v12];
    v18 = 0;
    do
    {
      if ( 2147483646 - v13 + v15 == 0 )
        break;
      v19 = *(wchar_t *)((char *)v17 + (_QWORD)v16);
      if ( v19 == 0 )
        break;
      *v17 = v19;
      ++v18;
      ++v17;
      --v15;
    }
    while ( v15 != 0 );
    v20 = v17 - 1;
    if ( v15 != 0 )
      v20 = v17;
    v21 = v18 - 1;
    if ( v15 != 0 )
      v21 = v18;
    *v20 = 0;
    v14 += v21;
    v11 = v15 != 0 ? 0 : 0x8007007A;
    v13 -= v21;
    goto LABEL_19;
  }
  if ( *pszSrc != 0 )
  {
    if ( pszDest != nullptr )
    {
      v11 = -2147024774;
      goto LABEL_19;
    }
    return -2147024809;
  }
LABEL_19:
  if ( ppszDestEnd != nullptr )
    *ppszDestEnd = v14;
  if ( pcchRemaining != nullptr )
    *pcchRemaining = v13;
  return v11;
}

// ==================== 0x1800025c8: StringCchCopyNExW ====================
HRESULT __stdcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  HRESULT v8; // r8d
  size_t v9; // r9
  size_t v10; // rcx
  signed __int64 v11; // rbx
  STRSAFE_LPWSTR v12; // r8
  __int64 v13; // rdi
  wchar_t v14; // ax
  STRSAFE_LPWSTR v15; // rax
  __int64 v16; // rax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
    if ( cchDest != 0 )
      goto LABEL_19;
  }
  else
  {
    if ( cchToCopy >= 0x7FFFFFFF )
    {
      v8 = -2147024809;
LABEL_19:
      *pszDest = 0;
      return v8;
    }
    v9 = cchToCopy - cchDest;
    v10 = cchDest;
    v11 = (char *)pszSrc - (char *)pszDest;
    v12 = pszDest;
    v13 = 0;
    do
    {
      if ( v9 + v10 == 0 )
        break;
      v14 = *(STRSAFE_LPWSTR)((char *)v12 + v11);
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
    *v15 = 0;
    v16 = v13 - 1;
    if ( v10 != 0 )
      v16 = v13;
    v8 = v10 == 0 ? 0x8007007A : 0;
    if ( v10 != 0 || v8 == -2147024774 )
    {
      if ( ppszDestEnd != nullptr )
        *ppszDestEnd = &pszDest[v16];
      if ( pcchRemaining != nullptr )
        *pcchRemaining = cchDest - v16;
    }
  }
  return v8;
}

// ==================== 0x1800026ac: StringCchCopyW ====================
HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r10
  wchar_t v5; // ax
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest != 0 )
      *pszDest = 0;
  }
  else
  {
    v3 = 2147483646 - cchDest;
    v4 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( v3 + cchDest == 0 )
        break;
      v5 = *(STRSAFE_LPWSTR)((char *)pszDest + v4);
      if ( v5 == 0 )
        break;
      *pszDest++ = v5;
      --cchDest;
    }
    while ( cchDest != 0 );
    v6 = pszDest - 1;
    if ( cchDest != 0 )
      v6 = pszDest;
    *v6 = 0;
    return cchDest == 0 ? 0x8007007A : 0;
  }
  return result;
}

// ==================== 0x180002720: WcRegCloneKey ====================
__int64 __fastcall WcRegCloneKey(__int64 a1, __int64 a2)
{
  signed int v2; // ebx
  LSTATUS v3; // eax
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+88h] [rbp+28h] BYREF

  lpSubKey = nullptr;
  v5 = 0;
  v6 = 0;
  phkResult = nullptr;
  v2 = WcpRegLoadHiveIfNeeded(a1, a2, &v6, &v5, &lpSubKey);
  if ( v2 >= 0 )
  {
    v3 = RegOpenKeyW(HKEY_LOCAL_MACHINE, lpSubKey, &phkResult);
    v2 = v3;
    if ( v3 != 0 )
    {
      if ( v3 > 0 )
        v2 = (unsigned __int16)v3 | 0x80070000;
    }
    else
    {
      v7[0] = phkResult;
      v7[2] = v5;
      v7[1] = v6;
      v2 = WcpProcessKey(0, v7);
    }
  }
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
  return (unsigned int)v2;
}

// ==================== 0x1800027dc: WcRegCreateContext ====================
__int64 __fastcall WcRegCreateContext(STRSAFE_PCNZWCH pszSrc, size_t cchToCopy, _QWORD *a3)
{
  size_t v4; // rbx
  _WORD *Heap; // rax
  _QWORD *v7; // rsi
  HRESULT v8; // ebx
  _WORD *v9; // rdi
  _QWORD *v10; // rdx
  __int64 i; // rcx
  signed int v12; // eax
  DWORD pcchRemaining; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+30h] [rbp-38h]
  STRSAFE_LPWSTR pszDest[2]; // [rsp+40h] [rbp-28h] BYREF
  size_t cchDest; // [rsp+88h] [rbp+20h] BYREF

  v4 = (unsigned int)cchToCopy;
  pszDest[0] = nullptr;
  cchDest = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x240u);
  v7 = Heap;
  if ( Heap != nullptr )
  {
    v9 = Heap + 28;
    v8 = StringCchCopyNExW(Heap + 28, 0x104u, pszSrc, v4, pszDest, &cchDest, v15);
    if ( v8 < 0 )
      goto LABEL_19;
    v8 = StringCchCatExW(pszDest[0], cchDest, L"\\Windows\\System32\\config\\", pszDest, &cchDest, pcchRemaining);
    if ( v8 < 0 )
      goto LABEL_19;
    v10 = v7 + 6;
    if ( v9 != nullptr )
    {
      for ( i = 260; i != 0; --i )
      {
        if ( *v9 == 0 )
          break;
        ++v9;
      }
      v8 = i == 0 ? 0x80070057 : 0;
      if ( v7 != (_QWORD *)-48LL )
      {
        if ( i != 0 )
          *v10 = 260 - i;
        else
          *v10 = 0;
      }
      v12 = i == 0 ? 0x80070057 : 0;
      if ( i != 0 )
        goto LABEL_14;
    }
    else
    {
      v12 = -2147024809;
      v8 = -2147024809;
    }
    if ( v7 != (_QWORD *)-48LL )
    {
      *v10 = 0;
      goto LABEL_19;
    }
LABEL_14:
    v8 = v12;
    if ( v12 >= 0 )
    {
      *a3 = v7;
      return (unsigned int)v8;
    }
LABEL_19:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    return (unsigned int)v8;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x18000294c: WcRegSaveContext ====================
signed int __fastcall WcRegSaveContext(__int64 *a1, __int64 a2)
{
  signed int result; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  _OWORD *v7; // rdx
  __int64 v8; // r8
  struct _OSVERSIONINFOW *p_VersionInformation; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  DWORD dwPlatformId; // eax
  __int64 v19; // rcx
  _OWORD *v20; // rdx
  __int64 v21; // r8
  struct _OSVERSIONINFOW *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  DWORD v31; // eax
  __int64 v32; // rcx
  _OWORD *v33; // rdx
  __int64 v34; // r8
  struct _OSVERSIONINFOW *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  DWORD v44; // eax
  __int64 v45; // rcx
  _OWORD *v46; // rdx
  __int64 v47; // r8
  struct _OSVERSIONINFOW *v48; // rax
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  DWORD v57; // eax
  __int64 v58; // rcx
  _OWORD *v59; // rdx
  struct _OSVERSIONINFOW *v60; // rax
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  DWORD v69; // eax
  _BYTE v70[288]; // [rsp+30h] [rbp-D0h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v72[528]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    result = WciPathCchCombine(v72, 260, a2, L"Windows\\System32\\config");
    if ( result >= 0 )
    {
      v5 = *a1;
      v6 = 2;
      if ( *a1 == 0 )
        goto LABEL_9;
      v7 = v70;
      v8 = 2;
      p_VersionInformation = &VersionInformation;
      do
      {
        v10 = *(_OWORD *)&p_VersionInformation->dwPlatformId;
        *v7 = *(_OWORD *)&p_VersionInformation->dwOSVersionInfoSize;
        v11 = *(_OWORD *)&p_VersionInformation->szCSDVersion[6];
        v7[1] = v10;
        v12 = *(_OWORD *)&p_VersionInformation->szCSDVersion[14];
        v7[2] = v11;
        v13 = *(_OWORD *)&p_VersionInformation->szCSDVersion[22];
        v7[3] = v12;
        v14 = *(_OWORD *)&p_VersionInformation->szCSDVersion[30];
        v7[4] = v13;
        v15 = *(_OWORD *)&p_VersionInformation->szCSDVersion[38];
        v7[5] = v14;
        v16 = *(_OWORD *)&p_VersionInformation->szCSDVersion[46];
        p_VersionInformation = (struct _OSVERSIONINFOW *)((char *)p_VersionInformation + 128);
        v7[6] = v15;
        v7 += 8;
        *(v7 - 1) = v16;
        --v8;
      }
      while ( v8 != 0 );
      v17 = *(_OWORD *)&p_VersionInformation->dwOSVersionInfoSize;
      dwPlatformId = p_VersionInformation->dwPlatformId;
      *v7 = v17;
      *((_DWORD *)v7 + 4) = dwPlatformId;
      result = WcpRegSaveHive(v5, v72, L"SYSTEM", v70);
      if ( result >= 0 )
      {
LABEL_9:
        v19 = a1[1];
        if ( v19 == 0 )
          goto LABEL_27;
        v20 = v70;
        v21 = 2;
        v22 = &VersionInformation;
        do
        {
          v23 = *(_OWORD *)&v22->dwPlatformId;
          *v20 = *(_OWORD *)&v22->dwOSVersionInfoSize;
          v24 = *(_OWORD *)&v22->szCSDVersion[6];
          v20[1] = v23;
          v25 = *(_OWORD *)&v22->szCSDVersion[14];
          v20[2] = v24;
          v26 = *(_OWORD *)&v22->szCSDVersion[22];
          v20[3] = v25;
          v27 = *(_OWORD *)&v22->szCSDVersion[30];
          v20[4] = v26;
          v28 = *(_OWORD *)&v22->szCSDVersion[38];
          v20[5] = v27;
          v29 = *(_OWORD *)&v22->szCSDVersion[46];
          v22 = (struct _OSVERSIONINFOW *)((char *)v22 + 128);
          v20[6] = v28;
          v20 += 8;
          *(v20 - 1) = v29;
          --v21;
        }
        while ( v21 != 0 );
        v30 = *(_OWORD *)&v22->dwOSVersionInfoSize;
        v31 = v22->dwPlatformId;
        *v20 = v30;
        *((_DWORD *)v20 + 4) = v31;
        result = WcpRegSaveHive(v19, v72, L"SOFTWARE", v70);
        if ( result >= 0 )
        {
LABEL_27:
          v32 = a1[2];
          if ( v32 == 0 )
            goto LABEL_28;
          v33 = v70;
          v34 = 2;
          v35 = &VersionInformation;
          do
          {
            v36 = *(_OWORD *)&v35->dwPlatformId;
            *v33 = *(_OWORD *)&v35->dwOSVersionInfoSize;
            v37 = *(_OWORD *)&v35->szCSDVersion[6];
            v33[1] = v36;
            v38 = *(_OWORD *)&v35->szCSDVersion[14];
            v33[2] = v37;
            v39 = *(_OWORD *)&v35->szCSDVersion[22];
            v33[3] = v38;
            v40 = *(_OWORD *)&v35->szCSDVersion[30];
            v33[4] = v39;
            v41 = *(_OWORD *)&v35->szCSDVersion[38];
            v33[5] = v40;
            v42 = *(_OWORD *)&v35->szCSDVersion[46];
            v35 = (struct _OSVERSIONINFOW *)((char *)v35 + 128);
            v33[6] = v41;
            v33 += 8;
            *(v33 - 1) = v42;
            --v34;
          }
          while ( v34 != 0 );
          v43 = *(_OWORD *)&v35->dwOSVersionInfoSize;
          v44 = v35->dwPlatformId;
          *v33 = v43;
          *((_DWORD *)v33 + 4) = v44;
          result = WcpRegSaveHive(v32, v72, L"SECURITY", v70);
          if ( result >= 0 )
          {
LABEL_28:
            v45 = a1[3];
            if ( v45 == 0 )
              goto LABEL_21;
            v46 = v70;
            v47 = 2;
            v48 = &VersionInformation;
            do
            {
              v49 = *(_OWORD *)&v48->dwPlatformId;
              *v46 = *(_OWORD *)&v48->dwOSVersionInfoSize;
              v50 = *(_OWORD *)&v48->szCSDVersion[6];
              v46[1] = v49;
              v51 = *(_OWORD *)&v48->szCSDVersion[14];
              v46[2] = v50;
              v52 = *(_OWORD *)&v48->szCSDVersion[22];
              v46[3] = v51;
              v53 = *(_OWORD *)&v48->szCSDVersion[30];
              v46[4] = v52;
              v54 = *(_OWORD *)&v48->szCSDVersion[38];
              v46[5] = v53;
              v55 = *(_OWORD *)&v48->szCSDVersion[46];
              v48 = (struct _OSVERSIONINFOW *)((char *)v48 + 128);
              v46[6] = v54;
              v46 += 8;
              *(v46 - 1) = v55;
              --v47;
            }
            while ( v47 != 0 );
            v56 = *(_OWORD *)&v48->dwOSVersionInfoSize;
            v57 = v48->dwPlatformId;
            *v46 = v56;
            *((_DWORD *)v46 + 4) = v57;
            result = WcpRegSaveHive(v45, v72, L"SAM", v70);
            if ( result >= 0 )
            {
LABEL_21:
              v58 = a1[4];
              if ( v58 != 0 )
              {
                v59 = v70;
                v60 = &VersionInformation;
                do
                {
                  v61 = *(_OWORD *)&v60->dwPlatformId;
                  *v59 = *(_OWORD *)&v60->dwOSVersionInfoSize;
                  v62 = *(_OWORD *)&v60->szCSDVersion[6];
                  v59[1] = v61;
                  v63 = *(_OWORD *)&v60->szCSDVersion[14];
                  v59[2] = v62;
                  v64 = *(_OWORD *)&v60->szCSDVersion[22];
                  v59[3] = v63;
                  v65 = *(_OWORD *)&v60->szCSDVersion[30];
                  v59[4] = v64;
                  v66 = *(_OWORD *)&v60->szCSDVersion[38];
                  v59[5] = v65;
                  v67 = *(_OWORD *)&v60->szCSDVersion[46];
                  v60 = (struct _OSVERSIONINFOW *)((char *)v60 + 128);
                  v59[6] = v66;
                  v59 += 8;
                  *(v59 - 1) = v67;
                  --v6;
                }
                while ( v6 != 0 );
                v68 = *(_OWORD *)&v60->dwOSVersionInfoSize;
                v69 = v60->dwPlatformId;
                *v59 = v68;
                *((_DWORD *)v59 + 4) = v69;
                return WcpRegSaveHive(v58, v72, L"DRIVERS", v70);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

// ==================== 0x180002cd8: WcpDuplicateKey ====================
__int64 __fastcall WcpDuplicateKey(HKEY hKey, __int64 a2)
{
  DWORD v2; // esi
  WCHAR *v5; // r15
  BYTE *v6; // r14
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  PVOID Heap; // rax
  void *v10; // r12
  LSTATUS KeySecurity; // eax
  bool v12; // cc
  int v13; // ebx
  __int64 v14; // rsi
  SIZE_T Size; // [rsp+68h] [rbp-9h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-1h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp+3h] BYREF
  DWORD Type; // [rsp+78h] [rbp+7h] BYREF
  struct _FILETIME v20; // [rsp+80h] [rbp+Fh] BYREF
  struct _FILETIME v21; // [rsp+88h] [rbp+17h]
  DWORD cbMaxValueNameLen; // [rsp+E8h] [rbp+77h] BYREF
  SIZE_T v23; // [rsp+F0h] [rbp+7Fh] BYREF

  v2 = 0;
  cbMaxValueNameLen = 0;
  cchValueName = 0;
  Type = 0;
  v5 = nullptr;
  v6 = nullptr;
  LODWORD(v23) = 0;
  Size = 0;
  cValues = 0;
  v20 = 0;
  v7 = RegQueryInfoKeyW(
         hKey,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         &cValues,
         &cbMaxValueNameLen,
         (LPDWORD)&v23,
         (LPDWORD)&Size,
         &v20);
  v8 = v7;
  if ( v7 != 0 )
  {
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
    return v8;
  }
  ++cbMaxValueNameLen;
  LODWORD(v23) = v23 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v10 = Heap;
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  KeySecurity = RegGetKeySecurity(hKey, 4u, Heap, (LPDWORD)&Size);
  v8 = KeySecurity;
  v12 = KeySecurity <= 0;
  if ( KeySecurity != 0
    || (KeySecurity = ORSetKeySecurity(a2, 4, v10), v8 = KeySecurity, v12 = KeySecurity <= 0, KeySecurity != 0) )
  {
LABEL_7:
    if ( !v12 )
    {
      v13 = (unsigned __int16)KeySecurity;
LABEL_25:
      v8 = v13 | 0x80070000;
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  v5 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * cbMaxValueNameLen);
  if ( v5 == nullptr || (v6 = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v23)) == nullptr )
  {
    v8 = 0x8007000E;
    goto LABEL_26;
  }
  v13 = 0;
  if ( cValues != 0 )
  {
    do
    {
      cchValueName = cbMaxValueNameLen;
      HIDWORD(Size) = v23;
      KeySecurity = RegEnumValueW(hKey, v2, v5, &cchValueName, nullptr, &Type, v6, (LPDWORD)&Size + 1);
      v8 = KeySecurity;
      v12 = KeySecurity <= 0;
      if ( KeySecurity != 0 )
        goto LABEL_7;
      KeySecurity = ORSetValueInternal(a2, v5, Type, v6, HIDWORD(Size));
      v8 = KeySecurity;
      v12 = KeySecurity <= 0;
      if ( KeySecurity != 0 )
        goto LABEL_7;
      ++v2;
      v13 = 0;
    }
    while ( v2 < cValues );
  }
  v21 = v20;
  if ( *(_WORD *)(a2 + 28) != 29806 || *(_DWORD *)(v14 = *(_QWORD *)(a2 + 16)) != -1092567328 )
  {
    v13 = 6;
    goto LABEL_25;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 136));
  if ( *(_WORD *)(a2 + 30) != 0 )
  {
    v13 = 1018;
  }
  else
  {
    *(struct _FILETIME *)(*(_QWORD *)(a2 + 40) + 4LL) = v21;
    ++*(_QWORD *)(a2 + 168);
    *(_DWORD *)(v14 + 180) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 136));
  if ( v13 != 0 )
    goto LABEL_25;
  v8 = 0;
LABEL_26:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v5 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( v6 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v8;
}

// ==================== 0x180002fe8: WcpProcessKey ====================
__int64 __fastcall WcpProcessKey(int a1, __int64 a2)
{
  DWORD v3; // r13d
  __int64 v4; // r15
  _QWORD *v5; // r14
  _QWORD *v6; // r12
  const wchar_t *v7; // rbx
  __int64 result; // rax
  wchar_t *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  signed int v12; // ebx
  unsigned __int64 v13; // rsi
  signed __int64 v14; // rbx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  LSTATUS v18; // eax
  int v19; // esi
  int v20; // eax
  HRESULT v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  LPCWCH lpString2; // [rsp+60h] [rbp-A8h]
  STRSAFE_LPWSTR pszDest; // [rsp+68h] [rbp-A0h]
  WCHAR SubKey[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Name[256]; // [rsp+288h] [rbp+180h] BYREF

  LODWORD(v25) = 256;
  phkResult = nullptr;
  v24 = 0;
  v3 = 0;
  v4 = 0;
  v5 = nullptr;
  v6 = nullptr;
  if ( a1 != 0 )
  {
    if ( a1 != 1 )
      goto LABEL_44;
    v7 = *(const wchar_t **)(a2 + 8);
    v6 = (_QWORD *)a2;
  }
  else
  {
    v7 = *(const wchar_t **)(a2 + 16);
    v5 = (_QWORD *)a2;
  }
  if ( (unsigned int)WciStringEndsInWildcard(v7, 0) != 0 )
  {
    v9 = wcsrchr(v7, 0x5Cu);
    v11 = 0;
    if ( v9 != nullptr )
    {
      v13 = v9 - v7;
      lpString2 = v9 + 1;
      if ( v13 <= 0x7FFFFFFE )
      {
        v10 = 260;
        v14 = (char *)v7 - (char *)SubKey;
        v15 = SubKey;
        do
        {
          if ( v13 + v10 - 260 == 0 )
            break;
          v16 = *(WCHAR *)((char *)v15 + v14);
          if ( v16 == 0 )
            break;
          *v15++ = v16;
          --v10;
        }
        while ( v10 != 0 );
        v17 = v15 - 1;
        if ( v10 != 0 )
          v17 = v15;
        *v17 = 0;
        v12 = v10 == 0 ? 0x8007007A : 0;
        if ( v10 != 0 )
        {
          if ( a1 != 0 )
          {
            if ( a1 != 1 )
              goto LABEL_44;
            v18 = OROpenKey(*v6, SubKey, &v24);
            v4 = v24;
          }
          else
          {
            v18 = RegOpenKeyW((HKEY)*v5, SubKey, &phkResult);
          }
          v11 = 0;
          v12 = v18;
          if ( v18 > 0 )
            v12 = (unsigned __int16)v18 | 0x80070000;
          if ( v12 >= 0 )
          {
            SubKey[v13] = 92;
            pszDest = &SubKey[v13 + 1];
            while ( 1 )
            {
              LODWORD(v24) = 0;
              v19 = 0;
              v20 = a1 != 0
                  ? OREnumKey(v4, v3, (unsigned int)Name, (unsigned int)&v25, 0, 0, 0)
                  : RegEnumKeyW(phkResult, v3, Name, 0x100u);
              v11 = 0;
              v12 = v20;
              if ( v20 != 0 )
                break;
              if ( (unsigned int)WciMatchTrailingWildcard(Name, lpString2) != 1 )
                goto LABEL_42;
              v21 = StringCchCopyW(pszDest, 260 - (pszDest - SubKey), Name);
              v11 = 0;
              v12 = v21;
              if ( v21 < 0 )
                goto LABEL_49;
              if ( a1 != 0 )
              {
                v22 = WcpRegDeleteTree(*v6, SubKey, &v24);
                v11 = 0;
                v12 = v22;
                if ( v22 < 0 )
                  goto LABEL_49;
                v19 = v24;
              }
              else
              {
                v12 = WcpRegDeleteTree(v5[1], SubKey, 0);
                if ( v12 < 0 )
                  goto LABEL_49;
                v23 = WcpRegCopyTree(*v5, v5[1], SubKey);
                v11 = 0;
                v12 = v23;
                if ( v23 < 0 )
                  goto LABEL_49;
              }
              if ( v19 == 0 )
LABEL_42:
                ++v3;
              LODWORD(v25) = 256;
            }
            if ( v20 == 259 )
            {
              v12 = 0;
            }
            else if ( v20 > 0 )
            {
              v12 = (unsigned __int16)v20 | 0x80070000;
            }
          }
        }
        goto LABEL_49;
      }
      SubKey[0] = 0;
    }
    v12 = -2147024809;
LABEL_49:
    if ( phkResult != nullptr )
      RegCloseKey(phkResult);
    if ( v4 != 0 )
      ORCloseKey(v4, v10, v11);
    return (unsigned int)v12;
  }
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
      return WcpRegDeleteTree(*v6, v7, 0);
LABEL_44:
    __fastfail(5u);
  }
  result = WcpRegDeleteTree(v5[1], v7, 0);
  if ( (int)result >= 0 )
    return WcpRegCopyTree(*v5, v5[1], v7);
  return result;
}

// ==================== 0x180003378: WcpRegCopyTree ====================
__int64 __fastcall WcpRegCopyTree(HKEY a1, __int64 a2, const WCHAR *a3)
{
  LSTATUS v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  DWORD v12; // esi
  DWORD i; // edx
  LSTATUS v14; // eax
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[256]; // [rsp+260h] [rbp+160h] BYREF

  LODWORD(v16) = 0;
  phkResult = nullptr;
  v18 = 0;
  v6 = RegOpenKeyW(a1, a3, &phkResult);
  v7 = v6;
  if ( v6 != 0 )
  {
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    goto LABEL_21;
  }
  v8 = ORCreateKey(a2, (int)a3, 0, 0, nullptr, (__int64)&v18, (__int64)&v16);
  v7 = v8;
  if ( v8 != 0 )
  {
    if ( v8 <= 0 )
      goto LABEL_19;
    v11 = (unsigned __int16)v8;
    goto LABEL_7;
  }
  if ( (_DWORD)v16 == 2 )
  {
    v7 = -2147024713;
  }
  else
  {
    v12 = 0;
    for ( i = 0; ; i = v12 )
    {
      v14 = RegEnumKeyW(phkResult, i, Name, 0x100u);
      v7 = v14;
      if ( v14 != 0 )
        break;
      v7 = WciPathCchCombine(SubKey, 256, a3, Name);
      if ( v7 < 0 )
        goto LABEL_19;
      v7 = WcpRegCopyTree(a1, a2, SubKey);
      if ( v7 < 0 )
        goto LABEL_19;
      ++v12;
    }
    if ( v14 == 259 )
    {
      v7 = WcpDuplicateKey(phkResult, v18);
    }
    else if ( v14 > 0 )
    {
      v11 = (unsigned __int16)v14;
LABEL_7:
      v7 = v11 | 0x80070000;
    }
  }
LABEL_19:
  if ( v18 != 0 )
    ORCloseKey(v18, v9, v10);
LABEL_21:
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
  return (unsigned int)v7;
}

// ==================== 0x180003524: WcpRegDeleteTree ====================
__int64 __fastcall WcpRegDeleteTree(__int64 a1, __int64 a2, _DWORD *a3)
{
  signed int v4; // ebx
  signed int i; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // cc
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[512]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = 256;
  v4 = 0;
  v11 = 0;
  v12[0] = 0;
  i = OROpenKey(a1, a2, &v11);
  if ( i == 2 )
  {
    if ( a3 != nullptr )
      *a3 = 0;
    goto LABEL_17;
  }
  v8 = i <= 0;
  if ( i != 0 )
    goto LABEL_5;
  for ( i = OREnumKey(v11, 0, (unsigned int)v13, (unsigned int)&v10, 0, 0, 0);
        i == 0;
        i = OREnumKey(v11, 0, (unsigned int)v13, (unsigned int)&v10, 0, 0, 0) )
  {
    v4 = WcpRegDeleteTree(v11, v13, v12);
    if ( v4 < 0 )
      goto LABEL_17;
    v10 = 256;
  }
  if ( i != 259 )
  {
    v8 = i <= 0;
    goto LABEL_5;
  }
  i = ORDeleteKey(v11, 0);
  v8 = i <= 0;
  if ( i != 0 )
  {
LABEL_5:
    if ( v8 )
      v4 = i;
    else
      v4 = (unsigned __int16)i | 0x80070000;
    goto LABEL_17;
  }
  if ( a3 != nullptr )
    *a3 = 1;
LABEL_17:
  if ( v11 != 0 )
    ORCloseKey(v11, v6, v7);
  return (unsigned int)v4;
}

// ==================== 0x18000366c: WcpRegLoadHiveIfNeeded ====================
__int64 __fastcall WcpRegLoadHiveIfNeeded(_QWORD *a1, wchar_t *a2, _QWORD *a3, wchar_t **a4, wchar_t **a5)
{
  wchar_t *v8; // rbx
  unsigned int v9; // ebx
  wchar_t *v10; // r14
  _QWORD *v11; // rsi
  __int64 v12; // rax
  signed int LastError; // eax
  __int64 v14; // r10
  __int64 v15; // r9
  _WORD *v16; // rdx
  char *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  signed __int64 v21; // r14
  char *v22; // rax
  wchar_t *Context[5]; // [rsp+30h] [rbp-28h] BYREF

  Context[0] = nullptr;
  v8 = wcstok_s(a2, L"\\", Context);
  if ( a5 != nullptr )
    *a5 = Context[0];
  if ( (unsigned __int8)WcpStringsAreEqualNoCase(v8, L"HKLM") == 0
    && (unsigned __int8)WcpStringsAreEqualNoCase(v8, L"HKEY_LOCAL_MACHINE") == 0 )
  {
    return (unsigned int)-2147467263;
  }
  v10 = wcstok_s(nullptr, L"\\", Context);
  if ( (unsigned __int8)WcpStringsAreEqualNoCase(v10, L"SOFTWARE") != 0 )
  {
    v11 = a1 + 1;
  }
  else if ( (unsigned __int8)WcpStringsAreEqualNoCase(v10, L"SYSTEM") != 0 )
  {
    v11 = a1;
  }
  else if ( (unsigned __int8)WcpStringsAreEqualNoCase(v10, L"SECURITY") != 0 )
  {
    v11 = a1 + 2;
  }
  else if ( (unsigned __int8)WcpStringsAreEqualNoCase(v10, L"SAM") != 0 )
  {
    v11 = a1 + 3;
  }
  else
  {
    if ( (unsigned __int8)WcpStringsAreEqualNoCase(v10, L"DRIVERS") == 0 )
      return (unsigned int)-2147024809;
    if ( a1[5] == 0 )
    {
      v12 = DriverStoreOpenW(0, 0, 0, 0);
      a1[5] = v12;
      if ( v12 == 0 || (unsigned int)DriverStoreEnumObjectsW(v12, 3, 0, DriverStoreEnumObjectsCallback, 0) != 1 )
      {
        LastError = GetLastError();
        v9 = LastError;
        if ( LastError <= 0 )
          return v9;
        return (unsigned __int16)LastError | 0x80070000;
      }
    }
    v11 = a1 + 4;
  }
  if ( *v11 != 0 )
  {
    if ( a3 != nullptr )
      *a3 = *v11;
    if ( a4 != nullptr )
      *a4 = Context[0];
    return 0;
  }
  *((_WORD *)a1 + a1[6] + 28) = 0;
  v14 = a1[6];
  v15 = 260 - v14;
  v16 = (_WORD *)a1 + v14 + 28;
  if ( (unsigned __int64)(260 - v14 - 1) > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v17 = (char *)(260 - v14);
  do
  {
    if ( *v16 == 0 )
      break;
    ++v16;
    --v17;
  }
  while ( v17 != nullptr );
  v9 = v17 == nullptr ? 0x80070057 : 0;
  if ( v17 != nullptr )
    v18 = v15 - (_QWORD)v17;
  else
    v18 = 0;
  if ( v17 != nullptr )
  {
    v17 = (char *)a1 + 2 * v14 + 2 * v18 + 56;
    v19 = v15 - v18;
    if ( v15 != v18 )
    {
      v18 -= v15;
      v20 = v19 + v18 + 2147483646;
      v21 = (char *)v10 - v17;
      do
      {
        if ( v20 == 0 )
          break;
        v18 = *(unsigned __int16 *)&v17[v21];
        if ( (_WORD)v18 == 0 )
          break;
        *(_WORD *)v17 = v18;
        --v20;
        v17 += 2;
        --v19;
      }
      while ( v19 != 0 );
    }
    v22 = v17 - 2;
    if ( v19 != 0 )
      v22 = v17;
    v9 = v19 == 0 ? 0x8007007A : 0;
    *(_WORD *)v22 = 0;
  }
  if ( (v9 & 0x80000000) == 0 )
  {
    LastError = OROpenHiveInternal(v17, a1 + 7, v18, v11);
    if ( LastError != 0 )
    {
      if ( LastError <= 0 )
        return (unsigned int)LastError;
      return (unsigned __int16)LastError | 0x80070000;
    }
    if ( a3 != nullptr )
      *a3 = *v11;
    if ( a4 != nullptr )
      *a4 = Context[0];
  }
  return v9;
}

// ==================== 0x18000396c: WcpRegSaveHive ====================
__int64 __fastcall WcpRegSaveHive(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  signed int LastError; // eax
  WCHAR FileName[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = WciPathCchCombine(FileName, 260, a2, a3);
  if ( v6 >= 0 )
  {
    if ( DeleteFileW(FileName) )
    {
      LastError = ORSaveHiveEx(a1, (unsigned int)FileName, *(_DWORD *)(a4 + 4), *(_DWORD *)(a4 + 8), 0);
      if ( LastError == 0 )
        return (unsigned int)v6;
      if ( LastError <= 0 )
        return (unsigned int)LastError;
      return (unsigned __int16)LastError | 0x80070000;
    }
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v6;
}

// ==================== 0x180003a24: WcpStringsAreEqualNoCase ====================
bool __fastcall WcpStringsAreEqualNoCase(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, true) == 2;
}

// ==================== 0x180003a5c: StringCchCopyExW ====================
HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  STRSAFE_LPWSTR v7; // rbx
  signed __int64 v8; // r8
  size_t v9; // r11
  __int64 v10; // rcx
  wchar_t v11; // ax
  STRSAFE_LPWSTR v12; // rax
  __int64 v13; // rax
  size_t v14; // rdx
  HRESULT v15; // ecx

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v15 = -2147024809;
    if ( cchDest != 0 )
      *pszDest = 0;
  }
  else
  {
    v7 = pszDest;
    v8 = (char *)pszSrc - (char *)pszDest;
    v9 = cchDest;
    v10 = 0;
    do
    {
      if ( 2147483646 - cchDest + v9 == 0 )
        break;
      v11 = *(STRSAFE_LPWSTR)((char *)v7 + v8);
      if ( v11 == 0 )
        break;
      *v7 = v11;
      ++v10;
      ++v7;
      --v9;
    }
    while ( v9 != 0 );
    v12 = v7 - 1;
    if ( v9 != 0 )
      v12 = v7;
    *v12 = 0;
    v13 = v10 - 1;
    if ( v9 != 0 )
      v13 = v10;
    v14 = cchDest - v13;
    v15 = v9 == 0 ? 0x8007007A : 0;
    if ( ppszDestEnd != nullptr )
      *ppszDestEnd = &pszDest[v13];
    if ( pcchRemaining != nullptr )
      *pcchRemaining = v14;
  }
  return v15;
}

// ==================== 0x180003b20: WcConvertToReparsePoint ====================
__int64 __fastcall WcConvertToReparsePoint(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  __int64 v9; // rdx
  char *Heap; // rbx
  __int64 v11; // r8
  int v12; // edi
  __int128 v13; // xmm0
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = a4;
  v7 = 2 * a4 + 22;
  if ( v7 > 0xFFFF )
    return 2147942934LL;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( Heap == nullptr )
    return 2147942414LL;
  v14 = 0;
  v12 = WciEnablePrivileges(&v14, v9, v11);
  if ( v12 >= 0 )
  {
    v13 = WcHostLayerDescriptor;
    *(_DWORD *)Heap = 0;
    *((_WORD *)Heap + 10) = v4;
    *(__int128 *)(Heap + 4) = v13;
    memcpy_0(Heap + 22, a3, 2 * v4);
    v12 = WciSetReparsePointData(a1, Heap, (unsigned __int16)v7);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  WciRevertPrivileges(v14);
  return (unsigned int)v12;
}

// ==================== 0x180003c20: WcCreateContainerImageFromWim ====================
__int64 __fastcall WcCreateContainerImageFromWim(__int64 a1, __int64 a2, __int64 a3)
{
  return WcCreateContainerImageFromWimEx(a1, a2, a3);
}

// ==================== 0x180003c50: WcCreateContainerImageFromWimEx ====================
__int64 __fastcall WcCreateContainerImageFromWimEx(
        _WORD *a1,
        unsigned int a2,
        const wchar_t *a3,
        unsigned __int8 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  char v11; // si
  char v12; // al
  int v13; // ebx
  wchar_t *v14; // rcx
  signed int LastError; // eax
  DWORD dwFlags; // [rsp+28h] [rbp-D8h]
  DWORD dwFlagsa; // [rsp+28h] [rbp-D8h]
  size_t cchDest; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v21[8]; // [rsp+40h] [rbp-C0h] BYREF
  size_t *p_cchDest; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  STRSAFE_LPWSTR *p_ppszDestEnd; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  wchar_t pszDest[264]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 1;
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v12 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v12 = 0;
    if ( v12 != 0 )
    {
      cchDest = 0x1000000;
      p_cchDest = &cchDest;
      v23 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001E970, 0, 0, 3, v21);
    }
  }
  ppszDestEnd = nullptr;
  cchDest = 260;
  if ( a1 != nullptr && *a1 != 0 && a3 != nullptr && *a3 != 0 )
  {
    v13 = StringCchCopyExW(pszDest, 0x104u, a3, &ppszDestEnd, &cchDest, dwFlags);
    if ( v13 >= 0 )
    {
      v14 = ppszDestEnd;
      if ( *(ppszDestEnd - 1) == 92 )
        v14 = ppszDestEnd - 1;
      v13 = StringCchCopyExW(v14, cchDest, L"\\Files", &ppszDestEnd, &cchDest, dwFlagsa);
      if ( v13 >= 0 )
      {
        if ( CreateDirectoryW(pszDest, nullptr) )
        {
          v13 = WcExpandContainerWim((__int64)a1, a2, (__int64)pszDest);
          if ( v13 >= 0 )
            v13 = WcProcessContainerLayer(pszDest, a4, a6, a7, a5);
        }
        else
        {
          LastError = GetLastError();
          v13 = LastError;
          if ( LastError > 0 )
            v13 = (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
  }
  else
  {
    v13 = -2147024809;
  }
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v11 = 0;
    if ( v11 != 0 )
    {
      v25 = 4;
      p_cchDest = &cchDest;
      cchDest = 0x1000000;
      p_ppszDestEnd = &ppszDestEnd;
      v23 = 8;
      LODWORD(ppszDestEnd) = v13;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001E6B9, 0, 0, 4, v21);
    }
  }
  return (unsigned int)v13;
}

// ==================== 0x180003ef0: WcExpandContainerWim ====================
__int64 __fastcall WcExpandContainerWim(__int64 a1, unsigned int a2, __int64 a3)
{
  signed int v3; // ebx
  __int64 v6; // rax
  char v7; // di
  __int64 v8; // r15
  signed int v9; // eax
  signed int v10; // eax
  __int64 v11; // rax
  __int64 v12; // r14
  signed int LastError; // eax
  int v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v19[4]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v21; // [rsp+70h] [rbp-9h]
  int v22; // [rsp+78h] [rbp-1h]
  int v23; // [rsp+7Ch] [rbp+3h]
  __int64 *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]

  v19[0] = 0;
  v3 = 0;
  v6 = WIMCreateFile(a1, 0x80000000LL, 3, 0x20000000, 0, v19);
  v7 = 1;
  v8 = v6;
  if ( v6 != 0 )
  {
    if ( (unsigned int)WIMSetTemporaryPath(v6, a3) != 0 && (v11 = WIMLoadImage(v8, a2), v12 = v11, v11 != 0) )
    {
      if ( (unsigned int)WIMApplyImage(v11, a3, 32772) == 0 )
      {
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        if ( v3 < 0 )
        {
          if ( v3 == -2147024890 )
          {
            if ( (unsigned int)dword_180023000 > 2
              && (qword_180023010 & 0x400000000000LL) != 0
              && (qword_180023018 & 0x400000000000LL) == qword_180023018 )
            {
              v23 = 0;
              v26 = 0;
              v21 = &v17;
              v24 = &v18;
              v22 = 4;
              v25 = 8;
              tlgWriteTransfer_EventWriteTransfer(
                &dword_180023000,
                &unk_18001E57C,
                0,
                0,
                4,
                v20,
                -2147024890,
                0x1000000);
            }
            v3 = 1;
          }
        }
        else if ( (unsigned int)dword_180023000 > 2
               && (qword_180023010 & 0x400000000000LL) != 0
               && (qword_180023018 & 0x400000000000LL) == qword_180023018 )
        {
          v23 = 0;
          v26 = 0;
          v21 = &v17;
          v24 = &v18;
          v22 = 4;
          v25 = 8;
          tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001EAF1, 0, 0, 4, v20, v3, 0x1000000);
        }
      }
      if ( (unsigned int)WIMCloseHandle(v12) == 0 )
        __int2c();
    }
    else
    {
      v10 = GetLastError();
      v3 = v10;
      if ( v10 > 0 )
        v3 = (unsigned __int16)v10 | 0x80070000;
    }
    if ( (unsigned int)WIMCloseHandle(v8) == 0 )
      __int2c();
  }
  else
  {
    v9 = GetLastError();
    v3 = v9;
    if ( v9 > 0 )
      v3 = (unsigned __int16)v9 | 0x80070000;
  }
  if ( v3 < 0 && (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v7 = 0;
    if ( v7 != 0 )
    {
      v23 = 0;
      v26 = 0;
      v21 = &v17;
      v24 = &v18;
      v22 = 4;
      v25 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001E5C7, 0, 0, 4, v20, v3, 0x1000000);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x180004230: WcProcessContainerLayer ====================
__int64 __fastcall WcProcessContainerLayer(_WORD *a1, unsigned __int8 a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // r13d
  __int64 v9; // r8
  char v10; // r15
  char v11; // al
  __int64 v12; // rdi
  struct HOST_DEFINITION_ITERATOR *v13; // rsi
  __int64 result; // rax
  int v15; // r8d
  int ExecutionContext; // eax
  HRESULT v17; // ebx
  int HostDefinitionIterator; // eax
  __int64 v19; // r8
  DWORD dwFlags; // [rsp+30h] [rbp-D8h]
  unsigned int v21; // [rsp+48h] [rbp-C0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct HOST_DEFINITION_ITERATOR *v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[32]; // [rsp+78h] [rbp-90h] BYREF
  STRSAFE_LPWSTR *v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  unsigned int *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  wchar_t pszDest[264]; // [rsp+B8h] [rbp-50h] BYREF

  v5 = a2;
  v9 = 0x400000000000LL;
  v10 = 1;
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v11 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v11 = 0;
    if ( v11 != 0 )
    {
      ppszDestEnd[1] = (STRSAFE_LPWSTR)0x1000000;
      v26 = &ppszDestEnd[1];
      v27 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001EAB3, 0, 0, 3, v25);
    }
  }
  v24 = 0;
  v12 = 0;
  ppszDestEnd[1] = nullptr;
  v13 = nullptr;
  v23 = nullptr;
  pszDest[0] = 0;
  v21 = 0;
  if ( a1 == nullptr || *a1 == 0 )
  {
    v17 = -2147024809;
LABEL_19:
    if ( v13 != nullptr )
      WcDestroyHostDefinitionIterator(v13);
    goto LABEL_21;
  }
  result = WciEnablePrivileges(&v21, 0, v9);
  if ( (int)result < 0 )
    return result;
  ExecutionContext = WciCreateExecutionContext((_DWORD)a1, v5, v15, a3, a4, a5, (__int64)&v24);
  v12 = v24;
  v17 = ExecutionContext;
  if ( ExecutionContext >= 0 )
  {
    v17 = StringCchCopyExW(pszDest, 0x104u, (STRSAFE_LPCWSTR)(v24 + 548), &ppszDestEnd[1], nullptr, dwFlags);
    if ( v17 >= 0 )
    {
      v17 = StringCchCopyW(ppszDestEnd[1], 260 - (ppszDestEnd[1] - pszDest), L"\\ContainerImage.def");
      if ( v17 >= 0 )
      {
        HostDefinitionIterator = WcCreateHostDefinitionIterator(pszDest);
        v13 = v23;
        v17 = HostDefinitionIterator;
        if ( HostDefinitionIterator >= 0 )
        {
          v17 = WciProcessFileSystemSection(v23, v12);
          if ( v17 >= 0 )
          {
            WcWaitForFsWorkCompletion(v12 + 1072);
            v17 = WciProcessRegistrySection(v13);
            if ( v17 >= 0 && (*(_BYTE *)v12 & 2) != 0 )
            {
              v19 = *(unsigned int *)(v12 + 1068);
              *(__int128 *)&ppszDestEnd[1] = WcHostLayerDescriptor;
              v17 = WciInitializePortableBaseLayerDirectories(v12 + 548, &ppszDestEnd[1], v19);
            }
          }
        }
        goto LABEL_19;
      }
    }
  }
LABEL_21:
  if ( v12 != 0 )
    WciDestroyExecutionContext(v12);
  if ( pszDest[0] != 0 )
    DeleteFileW(pszDest);
  WciRevertPrivileges(v21);
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v10 = 0;
    if ( v10 != 0 )
    {
      v29 = 4;
      v26 = &ppszDestEnd[1];
      ppszDestEnd[1] = (STRSAFE_LPWSTR)0x1000000;
      v28 = &v21;
      v27 = 8;
      v21 = v17;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001E6FC, 0, 0, 4, v25);
    }
  }
  return (unsigned int)v17;
}

// ==================== 0x180004554: WciCreateExecutionContext ====================
__int64 __fastcall WciCreateExecutionContext(
        __int64 a1,
        char a2,
        __int64 a3,
        int a4,
        char *a5,
        void *a6,
        RTL_SRWLOCK **a7)
{
  RTL_SRWLOCK *Heap; // rax
  RTL_SRWLOCK *v11; // rdi
  char v13; // si
  __int64 v14; // rax
  _WORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r14
  __int16 v19; // ax
  _WORD *v20; // rax
  unsigned int v21; // ebx
  __int64 v22; // rax
  RTL_SRWLOCK *v23; // rcx
  __int16 v24; // ax
  RTL_SRWLOCK *v25; // rax
  UINT SystemDirectoryW; // eax
  signed int LastError; // eax
  void *v28; // rdx
  signed int v29; // eax
  int v30; // eax
  __int64 v31; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C8h] BYREF
  char v33[32]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-98h]
  __int64 *v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+88h] [rbp-80h] BYREF

  Heap = (RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x480u);
  v11 = Heap;
  if ( Heap == nullptr )
    return 2147942414LL;
  v13 = 1;
  LODWORD(Heap->Ptr) = ((__int64)Heap->Ptr & 0xFFFFFFFD ^ (2 * (a2 & 1))) & 0xFFFFFFFB;
  InitializeSRWLock(Heap + 1);
  v11[2].Ptr = a6;
  v14 = -1;
  do
    ++v14;
  while ( *(_WORD *)(a1 + 2 * v14) != 0 );
  LODWORD(v11[68].Ptr) = v14;
  if ( (_DWORD)v14 == 0 )
    __int2c();
  v15 = (_WORD *)&v11[68].Ptr + 2;
  v16 = 260;
  v17 = 260;
  v18 = a1 - ((_QWORD)v11 + 548);
  do
  {
    if ( v17 == -2147483386 )
      break;
    v19 = *(_WORD *)((char *)v15 + v18);
    if ( v19 == 0 )
      break;
    *v15++ = v19;
    --v17;
  }
  while ( v17 != 0 );
  v20 = v15 - 1;
  if ( v17 != 0 )
    v20 = v15;
  *v20 = 0;
  v21 = v17 == 0 ? 0x8007007A : 0;
  if ( v17 == 0 )
    goto LABEL_25;
  v22 = (unsigned int)(LODWORD(v11[68].Ptr) - 1);
  if ( *((_WORD *)&v11[68].Ptr + v22 + 2) == 92 )
  {
    *((_WORD *)&v11[68].Ptr + v22 + 2) = 0;
    --LODWORD(v11[68].Ptr);
  }
  if ( a5 != nullptr && *(_WORD *)a5 != 0 )
  {
    v23 = v11 + 3;
    do
    {
      if ( v16 == -2147483386 )
        break;
      v24 = *(_WORD *)((char *)&v23->Ptr + a5 - (char *)&v11[3]);
      if ( v24 == 0 )
        break;
      LOWORD(v23->Ptr) = v24;
      v23 = (RTL_SRWLOCK *)((char *)v23 + 2);
      --v16;
    }
    while ( v16 != 0 );
    v25 = (RTL_SRWLOCK *)((char *)v23 - 2);
    if ( v16 != 0 )
      v25 = v23;
    LOWORD(v25->Ptr) = 0;
    v21 = v16 == 0 ? 0x8007007A : 0;
    if ( v16 == 0 )
      goto LABEL_25;
  }
  else
  {
    SystemDirectoryW = GetSystemDirectoryW((LPWSTR)&v11[3], 0x104u);
    if ( SystemDirectoryW == 0 )
    {
      LastError = GetLastError();
      v21 = LastError;
      if ( LastError > 0 )
        v21 = (unsigned __int16)LastError | 0x80070000;
      if ( (unsigned int)dword_180023000 <= 2 )
        goto LABEL_25;
      if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        v13 = 0;
      if ( v13 == 0 )
        goto LABEL_25;
      LODWORD(v31) = v21;
      v28 = &unk_18001E8C6;
      goto LABEL_36;
    }
    if ( SystemDirectoryW <= 2 )
      __int2c();
    WORD2(v11[3].Ptr) = 0;
  }
  HIDWORD(v11[133].Ptr) = a4;
  if ( asc_1800230E8[0] == 63 )
  {
    memset_0(Buffer, 0, 0x208u);
    if ( GetSystemWindowsDirectoryW(Buffer, 0x104u) != 0 )
    {
      asc_1800230E8[0] = Buffer[0];
    }
    else
    {
      v29 = GetLastError();
      v21 = v29;
      if ( v29 > 0 )
        v21 = (unsigned __int16)v29 | 0x80070000;
      if ( (v21 & 0x80000000) != 0 )
        goto LABEL_25;
    }
  }
  v30 = WcInitializeFsWorkDispatcher(&v11[134]);
  v21 = v30;
  if ( v30 >= 0 )
  {
    LODWORD(v11->Ptr) |= 1u;
    *a7 = v11;
    return v21;
  }
  if ( (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v13 = 0;
    if ( v13 != 0 )
    {
      LODWORD(v31) = v30;
      v28 = &unk_18001EBDE;
LABEL_36:
      v37 = 8;
      v34 = &v31;
      v36 = &v32;
      v32 = 0x1000000;
      v35 = 4;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v28, 0, 0, 4, v33);
    }
  }
LABEL_25:
  WciDestroyExecutionContext(v11);
  return v21;
}

// ==================== 0x1800048fc: WciDestroyExecutionContext ====================
BOOLEAN __fastcall WciDestroyExecutionContext(_BYTE *a1)
{
  _BYTE *v1; // rbx
  _QWORD *v3; // rax
  __int64 i; // rcx
  _QWORD **v5; // rbx
  _QWORD *v6; // r8
  _QWORD *v7; // rax

  v1 = a1 + 1072;
  if ( (*a1 & 1) != 0 )
    WcWaitForFsWorkerThreads(a1 + 1072);
  if ( (*a1 & 1) != 0 )
  {
    v3 = v1;
    for ( i = 3; i != 0; --i )
    {
      if ( *v3 != 0 )
        __int2c();
      ++v3;
    }
    v5 = (_QWORD **)(v1 + 48);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
        __fastfail(3u);
      *v5 = v7;
      v7[1] = v5;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}

// ==================== 0x1800049b0: WciProcessFileSystemSection ====================
__int64 __fastcall WciProcessFileSystemSection(struct HOST_DEFINITION_ITERATOR *a1, _BYTE *a2)
{
  bool v2; // zf
  const unsigned __int16 *v4; // rdx
  int v6; // eax
  char v7; // si
  int v8; // r15d
  int NextFileSystemItem; // ebx
  unsigned int v10; // r14d
  int i; // eax
  LPCWCH v12; // r14
  __int64 v13; // rdx
  char v14; // al
  unsigned __int64 v15; // r8
  signed __int64 v16; // r9
  WCHAR *v17; // rcx
  __int64 j; // rdx
  WCHAR v19; // ax
  WCHAR *v20; // rax
  __int64 v21; // r12
  int v22; // r9d
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  LPCWCH v26; // r14
  char v27; // al
  unsigned __int64 v28; // r8
  signed __int64 v29; // r9
  WCHAR *v30; // rcx
  __int64 k; // rdx
  WCHAR v32; // ax
  WCHAR *v33; // rax
  char v34; // al
  void *v35; // rdx
  char v36; // al
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al
  __int64 v41; // r9
  char v42; // al
  int v43; // eax
  char v44; // al
  char v45; // al
  char v46; // al
  int v47; // eax
  char v48; // al
  char v49; // al
  char v50; // al
  char v51; // al
  LPCWCH v52; // r14
  __int64 v53; // r15
  _QWORD *v54; // rdi
  _QWORD *v55; // rcx
  _QWORD *v56; // rax
  int cchCount1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  int cchCount2[4]; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH lpString2[2]; // [rsp+68h] [rbp-98h]
  __int128 v63; // [rsp+78h] [rbp-88h]
  _BYTE v64[32]; // [rsp+90h] [rbp-70h] BYREF
  void *p_cchCount1; // [rsp+B0h] [rbp-50h]
  __int64 v66; // [rsp+B8h] [rbp-48h]
  void *v67; // [rsp+C0h] [rbp-40h]
  __int64 v68; // [rsp+C8h] [rbp-38h]
  LPCWCH v69; // [rsp+D0h] [rbp-30h]
  int v70; // [rsp+D8h] [rbp-28h]
  int v71; // [rsp+DCh] [rbp-24h]
  WCHAR String1[264]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = (*a2 & 4) == 0;
  P = nullptr;
  v4 = L"fs.template";
  v59 = 0;
  if ( v2 )
    v4 = L"fs";
  *(_OWORD *)cchCount2 = 0;
  *(_OWORD *)lpString2 = 0;
  v63 = 0;
  v6 = WcpMoveForwardToElementName(a1, v4);
  v7 = 1;
  v8 = 2;
  if ( v6 < 0 )
  {
    NextFileSystemItem = 0;
    if ( v6 != -2147024637 )
      NextFileSystemItem = v6;
    if ( NextFileSystemItem < 0 )
      goto LABEL_172;
    goto LABEL_183;
  }
  *((_WORD *)a1 + 16) = 0;
  NextFileSystemItem = WcpMoveForwardToElementName(a1, L"link");
  if ( NextFileSystemItem >= 0 )
  {
    *((_BYTE *)a1 + 33) = 1;
    String1[0] = 0;
    v10 = 0;
    cchCount1 = 0;
    for ( i = WcGetNextFileSystemItem(a1, cchCount2); ; i = WcGetNextFileSystemItem(a1, cchCount2) )
    {
      NextFileSystemItem = i;
      if ( i == -2147024637 )
      {
        if ( P != nullptr )
        {
          WcQueueFsWork(a2 + 1072, P);
          P = nullptr;
        }
        WcWaitForFsWorkCompletion(a2 + 1072);
        *((_WORD *)a1 + 16) = 0;
        NextFileSystemItem = WcpMoveForwardToElementName(a1, L"reparse");
        if ( NextFileSystemItem < 0 )
        {
          if ( (unsigned int)dword_180023000 <= 2 )
            goto LABEL_183;
          if ( (qword_180023010 & 0x400000000000LL) == 0
            || (v50 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
          {
            v50 = 0;
          }
          if ( v50 != 0 )
          {
            v35 = &unk_18001E85D;
            goto LABEL_171;
          }
        }
        else
        {
          *((_BYTE *)a1 + 32) = 1;
          while ( 1 )
          {
            NextFileSystemItem = WcGetNextFileSystemItem(a1, cchCount2);
            if ( NextFileSystemItem == -2147024637 )
              break;
            if ( NextFileSystemItem < 0 )
            {
              if ( (unsigned int)dword_180023000 <= 2 )
                goto LABEL_183;
              if ( (qword_180023010 & 0x400000000000LL) == 0
                || (v40 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
              {
                v40 = 0;
              }
              if ( v40 != 0 )
              {
                v35 = &unk_18001EC3D;
                goto LABEL_171;
              }
              goto LABEL_172;
            }
            if ( LOBYTE(cchCount2[3]) == 0 || BYTE2(cchCount2[3]) == 0 )
            {
              NextFileSystemItem = WcpCreateWorkItem((__int64)a2, cchCount2[0] == 2, 0, (__int64)&P);
              if ( NextFileSystemItem < 0 )
              {
                if ( (unsigned int)dword_180023000 <= 2 )
                  goto LABEL_183;
                if ( (qword_180023010 & 0x400000000000LL) == 0
                  || (v39 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                {
                  v39 = 0;
                }
                if ( v39 != 0 )
                {
                  v35 = &unk_18001E663;
                  goto LABEL_171;
                }
                goto LABEL_172;
              }
              WcQueueFsWork(a2 + 1072, P);
              P = nullptr;
            }
          }
          *((_WORD *)a1 + 16) = 0;
          NextFileSystemItem = WcpMoveForwardToElementName(a1, L"tombstone");
          if ( NextFileSystemItem < 0 )
            goto LABEL_172;
          *((_BYTE *)a1 + 32) = 1;
          while ( 1 )
          {
            NextFileSystemItem = WcGetNextFileSystemItem(a1, cchCount2);
            if ( NextFileSystemItem == -2147024637 )
              break;
            if ( NextFileSystemItem >= 0 )
            {
              LOBYTE(v41) = cchCount2[0] == 2;
              NextFileSystemItem = WcpCreateFileTombstone(a2, lpString2[0], (unsigned int)cchCount2[1], v41);
              if ( NextFileSystemItem >= 0 )
                continue;
            }
            goto LABEL_172;
          }
          WcWaitForFsWorkerThreads(a2 + 1072);
          *((_WORD *)a1 + 16) = 0;
          NextFileSystemItem = WcpMoveForwardToElementName(a1, L"delete");
          if ( NextFileSystemItem >= 0 )
          {
            while ( 1 )
            {
              NextFileSystemItem = WcGetNextFileSystemItem(a1, cchCount2);
              if ( NextFileSystemItem == -2147024637 )
              {
                *((_WORD *)a1 + 16) = 0;
                NextFileSystemItem = WcpMoveForwardToElementName(a1, L"mirror");
                if ( NextFileSystemItem >= 0 )
                {
                  while ( 1 )
                  {
                    NextFileSystemItem = WcGetNextFileSystemItem(a1, cchCount2);
                    if ( NextFileSystemItem == -2147024637 )
                    {
                      NextFileSystemItem = 0;
                      if ( P != nullptr )
                      {
                        WcQueueFsWork(a2 + 1072, P);
                        P = nullptr;
                      }
                      WcWaitForFsWorkCompletion(a2 + 1072);
                      goto LABEL_183;
                    }
                    if ( NextFileSystemItem < 0 )
                      break;
                    v47 = WcpMirrorFsItems(a2, cchCount2);
                    NextFileSystemItem = v47;
                    if ( v47 < 0 && (unsigned int)(v47 + 2147024894) > 1 )
                    {
                      if ( (unsigned int)dword_180023000 <= 2 )
                        goto LABEL_183;
                      if ( (qword_180023010 & 0x400000000000LL) == 0
                        || (v48 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                      {
                        v48 = 0;
                      }
                      if ( v48 != 0 )
                      {
                        v35 = &unk_18001E91B;
                        goto LABEL_171;
                      }
                      goto LABEL_172;
                    }
                  }
                  if ( (unsigned int)dword_180023000 <= 2 )
                    goto LABEL_183;
                  if ( (qword_180023010 & 0x400000000000LL) == 0
                    || (v49 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                  {
                    v49 = 0;
                  }
                  if ( v49 != 0 )
                  {
                    v35 = &unk_18001E7AC;
                    goto LABEL_171;
                  }
                }
                else
                {
                  if ( (unsigned int)dword_180023000 <= 2 )
                    goto LABEL_183;
                  if ( (qword_180023010 & 0x400000000000LL) == 0
                    || (v44 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                  {
                    v44 = 0;
                  }
                  if ( v44 != 0 )
                  {
                    v35 = &unk_18001E451;
                    goto LABEL_171;
                  }
                }
                goto LABEL_172;
              }
              if ( NextFileSystemItem < 0 )
                break;
              v43 = WcpDeleteFsItems(a2, cchCount2);
              NextFileSystemItem = v43;
              if ( v43 < 0 && (unsigned int)(v43 + 2147024894) > 1 )
              {
                if ( (unsigned int)dword_180023000 <= 2 )
                  goto LABEL_183;
                if ( (qword_180023010 & 0x400000000000LL) == 0
                  || (v45 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                {
                  v45 = 0;
                }
                if ( v45 != 0 )
                {
                  v35 = &unk_18001E808;
                  goto LABEL_171;
                }
                goto LABEL_172;
              }
            }
            if ( (unsigned int)dword_180023000 <= 2 )
              goto LABEL_183;
            if ( (qword_180023010 & 0x400000000000LL) == 0
              || (v46 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
            {
              v46 = 0;
            }
            if ( v46 != 0 )
            {
              v35 = &unk_18001EB35;
              goto LABEL_171;
            }
          }
          else
          {
            if ( (unsigned int)dword_180023000 <= 2 )
              goto LABEL_183;
            if ( (qword_180023010 & 0x400000000000LL) == 0
              || (v42 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
            {
              v42 = 0;
            }
            if ( v42 != 0 )
            {
              v35 = &unk_18001E4BC;
              goto LABEL_171;
            }
          }
        }
        goto LABEL_172;
      }
      if ( i < 0 )
      {
        if ( (unsigned int)dword_180023000 <= 2 )
          goto LABEL_183;
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v38 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v38 = 0;
        }
        if ( v38 != 0 )
        {
          v35 = &unk_18001EA01;
          goto LABEL_171;
        }
        goto LABEL_172;
      }
      if ( cchCount2[0] == 1 )
      {
        if ( v10 == 0 )
        {
          v12 = lpString2[0];
          NextFileSystemItem = WcpCreateWorkItem((__int64)a2, 0, SBYTE1(cchCount2[3]), (__int64)&P);
          if ( NextFileSystemItem < 0 )
          {
            if ( (unsigned int)dword_180023000 <= 2 )
              goto LABEL_183;
            if ( (qword_180023010 & 0x400000000000LL) == 0
              || (v34 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
            {
              v34 = 0;
            }
            if ( v34 != 0 )
            {
              v35 = &unk_18001E526;
              goto LABEL_171;
            }
            goto LABEL_172;
          }
          LODWORD(v13) = cchCount2[1];
          if ( v12[cchCount2[1]] == 92 )
          {
LABEL_17:
            v14 = 1;
          }
          else
          {
            while ( (_DWORD)v13 != 0 )
            {
              v13 = (unsigned int)(v13 - 1);
              if ( lpString2[0][v13] == 92 )
                goto LABEL_17;
            }
            LODWORD(v13) = -1;
            v14 = 0;
          }
          v15 = v14 != 0 ? (unsigned int)v13 : 0;
          if ( v15 <= 0x7FFFFFFE )
          {
            v16 = (char *)lpString2[0] - (char *)String1;
            v17 = String1;
            for ( j = 260; j != 0; --j )
            {
              if ( v15 + j - 260 == 0 )
                break;
              v19 = *(WCHAR *)((char *)v17 + v16);
              if ( v19 == 0 )
                break;
              *v17++ = v19;
            }
            v20 = v17 - 1;
            if ( j != 0 )
              v20 = v17;
            *v20 = 0;
            if ( j != 0 )
            {
              v10 = v15;
              cchCount1 = v15;
              continue;
            }
          }
          String1[0] = 0;
          WcQueueFsWork(a2 + 1072, P);
          P = nullptr;
          goto LABEL_35;
        }
        v21 = (unsigned int)cchCount2[1];
        v22 = v10;
        if ( cchCount2[1] < v10 )
          v22 = cchCount2[1];
        if ( CompareStringOrdinal(String1, cchCount1, lpString2[0], v22, true) == 2 )
        {
          NextFileSystemItem = WcpCreateWorkItem((__int64)a2, 0, SBYTE1(cchCount2[3]), (__int64)&v59);
          if ( NextFileSystemItem < 0 )
          {
            if ( (unsigned int)dword_180023000 <= 2 )
              goto LABEL_183;
            if ( (qword_180023010 & 0x400000000000LL) == 0
              || (v36 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
            {
              v36 = 0;
            }
            if ( v36 != 0 )
            {
              v35 = &unk_18001EA5D;
              goto LABEL_171;
            }
            goto LABEL_172;
          }
          v23 = (char *)P + 16;
          v24 = (_QWORD *)(v59 + 16);
          v25 = *((_QWORD *)P + 2);
          if ( *(PVOID *)(v25 + 8) != (char *)P + 16 )
LABEL_189:
            __fastfail(3u);
          *v24 = v25;
          v24[1] = v23;
          *(_QWORD *)(v25 + 8) = v24;
          *v23 = v24;
          v59 = 0;
LABEL_35:
          v10 = cchCount1;
          continue;
        }
        WcQueueFsWork(a2 + 1072, P);
        v26 = lpString2[0];
        P = nullptr;
        String1[0] = 0;
        cchCount1 = 0;
        NextFileSystemItem = WcpCreateWorkItem((__int64)a2, 0, SBYTE1(cchCount2[3]), (__int64)&P);
        if ( NextFileSystemItem < 0 )
        {
          if ( (unsigned int)dword_180023000 <= 2 )
            goto LABEL_183;
          if ( (qword_180023010 & 0x400000000000LL) == 0
            || (v37 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
          {
            v37 = 0;
          }
          if ( v37 != 0 )
          {
            v35 = &unk_18001E9AB;
            goto LABEL_171;
          }
          goto LABEL_172;
        }
        if ( v26[v21] == 92 )
        {
LABEL_40:
          v27 = 1;
        }
        else
        {
          while ( (_DWORD)v21 != 0 )
          {
            v21 = (unsigned int)(v21 - 1);
            if ( lpString2[0][v21] == 92 )
              goto LABEL_40;
          }
          LODWORD(v21) = -1;
          v27 = 0;
        }
        v28 = v27 != 0 ? (unsigned int)v21 : 0;
        if ( v28 > 0x7FFFFFFE )
          goto LABEL_51;
        v29 = (char *)lpString2[0] - (char *)String1;
        v30 = String1;
        for ( k = 260; k != 0; --k )
        {
          if ( v28 + k - 260 == 0 )
            break;
          v32 = *(WCHAR *)((char *)v30 + v29);
          if ( v32 == 0 )
            break;
          *v30++ = v32;
        }
        v33 = v30 - 1;
        if ( k != 0 )
          v33 = v30;
        *v33 = 0;
        if ( k != 0 )
        {
          v10 = v28;
          cchCount1 = v28;
        }
        else
        {
LABEL_51:
          String1[0] = 0;
          WcQueueFsWork(a2 + 1072, P);
          P = nullptr;
          v10 = 0;
        }
      }
      else if ( cchCount2[0] != 2 || BYTE1(cchCount2[3]) == 0 || BYTE2(cchCount2[3]) == 0 )
      {
        NextFileSystemItem = -2147024883;
        goto LABEL_172;
      }
    }
  }
  if ( (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v51 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v51 = 0;
    if ( v51 != 0 )
    {
      v35 = &unk_18001E742;
LABEL_171:
      p_cchCount1 = &cchCount1;
      v67 = &v59;
      cchCount1 = NextFileSystemItem;
      v66 = 4;
      v59 = 0x1000000;
      v68 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v35, 0, 0, 4, v64);
    }
LABEL_172:
    if ( (unsigned int)dword_180023000 > 2 )
    {
      if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        v7 = 0;
      if ( v7 != 0 )
      {
        v52 = lpString2[0];
        p_cchCount1 = &v59;
        v67 = &cchCount1;
        v59 = 0x1000000;
        v66 = 8;
        cchCount1 = NextFileSystemItem;
        v68 = 4;
        if ( lpString2[0] != nullptr )
        {
          v53 = -1;
          do
            ++v53;
          while ( lpString2[0][v53] != 0 );
          v8 = 2 * v53 + 2;
        }
        else
        {
          v52 = (LPCWCH)&unk_18001DA20;
        }
        v69 = v52;
        v70 = v8;
        v71 = 0;
        tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001EB91, 0, 0, 5, v64);
      }
    }
  }
LABEL_183:
  if ( P != nullptr )
  {
    v54 = (char *)P + 16;
    while ( (_QWORD *)*v54 != v54 )
    {
      v55 = (_QWORD *)v54[1];
      if ( (_QWORD *)*v55 != v54 )
        goto LABEL_189;
      v56 = (_QWORD *)v55[1];
      if ( (_QWORD *)*v56 != v55 )
        goto LABEL_189;
      v54[1] = v56;
      *v56 = v54;
      WcDestroyDeferredFsItem(v55 - 2);
    }
    WcDestroyDeferredFsItem(P);
  }
  return (unsigned int)NextFileSystemItem;
}

// ==================== 0x1800055b0: WciProcessRegistrySection ====================
__int64 __fastcall WciProcessRegistrySection(struct HOST_DEFINITION_ITERATOR *a1, __int64 a2, int a3)
{
  wchar_t *v5; // rsi
  bool v6; // zf
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // rdi
  wchar_t *v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // r12
  int v14; // r13d
  int NextRegistryItem; // ebx
  size_t v16; // rdx
  int v17; // eax
  int NextRegistryOperation; // eax
  bool v19; // sf
  int v20; // ecx
  wchar_t *v21; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v36; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  struct HOST_DEFINITION_ITERATOR *v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v41[3]; // [rsp+70h] [rbp-90h] BYREF
  char v42; // [rsp+7Ch] [rbp-84h]
  wchar_t *v43; // [rsp+80h] [rbp-80h]
  wchar_t *Str; // [rsp+88h] [rbp-78h]
  char v45; // [rsp+98h] [rbp-68h] BYREF
  char v46[32]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 *v47; // [rsp+2C0h] [rbp+1C0h]
  __int64 v48; // [rsp+2C8h] [rbp+1C8h]
  int *v49; // [rsp+2D0h] [rbp+1D0h]
  __int64 v50; // [rsp+2D8h] [rbp+1D8h]
  wchar_t *v51; // [rsp+2E0h] [rbp+1E0h]
  int v52; // [rsp+2E8h] [rbp+1E8h]
  int v53; // [rsp+2ECh] [rbp+1ECh]
  wchar_t *v54; // [rsp+2F0h] [rbp+1F0h]
  int v55; // [rsp+2F8h] [rbp+1F8h]
  int v56; // [rsp+2FCh] [rbp+1FCh]

  v35 = a3;
  v38 = a1;
  v5 = nullptr;
  v41[1] = 0;
  v34 = 0;
  memset_0(v41, 0, 0x22Cu);
  v6 = (*(_BYTE *)a2 & 4) == 0;
  v7 = L"registry.template";
  P = nullptr;
  if ( v6 )
    v7 = L"registry";
  v8 = nullptr;
  v9 = nullptr;
  v10 = WcpMoveForwardToElementName(a1, v7);
  v12 = 0;
  v13 = 1;
  v14 = 2;
  if ( v10 >= 0 )
  {
    v16 = *(unsigned int *)(a2 + 544);
    v39 = a2 + 548;
    v17 = WcRegCreateContext((STRSAFE_PCNZWCH)(a2 + 548), v16, &P);
    v12 = 0;
    NextRegistryItem = v17;
    if ( v17 < 0 )
    {
      v8 = (__int64 *)P;
      goto LABEL_44;
    }
    NextRegistryOperation = WcGetNextRegistryOperation(a1, &v34, 0);
    v8 = (__int64 *)P;
LABEL_38:
    NextRegistryItem = NextRegistryOperation;
    if ( NextRegistryOperation == -2147024637 )
    {
      NextRegistryItem = WcRegSaveContext(v8, v39);
      v12 = 0;
      goto LABEL_40;
    }
    v12 = 0;
    v19 = NextRegistryOperation < 0;
LABEL_23:
    if ( v19 )
    {
LABEL_44:
      if ( (unsigned int)dword_180023000 > 2 )
      {
        v11 = 0x400000000000LL;
        if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
          v13 = 0;
        if ( v13 != 0 )
        {
          v39 = 0x1000000;
          v47 = &v39;
          v49 = &v35;
          v25 = -1;
          v48 = 8;
          v35 = NextRegistryItem;
          v50 = 4;
          if ( v9 != nullptr )
          {
            v26 = -1;
            do
              ++v26;
            while ( v9[v26] != 0 );
            v27 = 2 * v26 + 2;
          }
          else
          {
            v9 = (wchar_t *)&unk_18001DA20;
            v27 = 2;
          }
          v51 = v9;
          v52 = v27;
          v53 = 0;
          if ( v5 != nullptr )
          {
            do
              ++v25;
            while ( v5[v25] != 0 );
            v14 = 2 * v25 + 2;
          }
          else
          {
            v5 = (wchar_t *)&unk_18001DA20;
          }
          v56 = 0;
          v54 = v5;
          v55 = v14;
          tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001E60A, 0, 0, 6, v46);
        }
      }
      goto LABEL_59;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        NextRegistryItem = WcGetNextRegistryItem(v38, v41, 0);
        if ( NextRegistryItem == -2147024637 )
        {
          NextRegistryOperation = WcGetNextRegistryOperation(v38, &v34, v24);
          goto LABEL_38;
        }
        v12 = 0;
        if ( NextRegistryItem < 0 )
          goto LABEL_44;
        v20 = v41[0];
        if ( v41[0] == 1 )
        {
          v9 = v43;
          v5 = nullptr;
        }
        else
        {
          if ( v41[0] != 2 )
            __int2c();
          if ( v42 != 0 )
          {
            v5 = Str;
            v9 = (wchar_t *)&v45;
          }
          else
          {
            v9 = Str;
            v21 = wcsrchr(Str, 0x5Cu);
            v12 = 0;
            v5 = v21;
            if ( v21 == nullptr )
            {
              NextRegistryItem = -2147024883;
              goto LABEL_44;
            }
            *v21 = 0;
            v5 = v21 + 1;
            v20 = v41[0];
          }
        }
        if ( v34 == 1 )
          break;
        if ( v34 == 2 && v20 == 1 )
        {
          v22 = WcRegCloneKey((__int64)v8, (__int64)v9);
          v12 = 0;
          NextRegistryItem = v22;
          v19 = v22 < 0;
          goto LABEL_23;
        }
      }
      v36 = 0u;
      if ( v20 == 1 )
        break;
      NextRegistryItem = WcpRegLoadHiveIfNeeded(v8, v5, &v36, (wchar_t **)&v36 + 1, nullptr);
      if ( NextRegistryItem >= 0 )
      {
        v23 = ORDeleteValue(v36, *((_QWORD *)&v36 + 1));
        if ( (v23 & 0xFFFFFFFD) == 0 )
          goto LABEL_33;
        if ( v23 <= 0 )
          goto LABEL_31;
        NextRegistryItem = (unsigned __int16)v23 | 0x80070000;
      }
LABEL_33:
      v12 = 0;
      if ( NextRegistryItem < 0 && (v35 == 0 || NextRegistryItem != -2147024894) )
        goto LABEL_44;
    }
    v40 = 0;
    NextRegistryItem = WcpRegLoadHiveIfNeeded(v8, v9, &v36, (wchar_t **)&v36 + 1, nullptr);
    if ( NextRegistryItem < 0 )
      goto LABEL_33;
    v40 = v36;
    v23 = WcpProcessKey(1, (__int64)&v40);
LABEL_31:
    NextRegistryItem = v23;
    goto LABEL_33;
  }
  NextRegistryItem = 0;
  if ( v10 != -2147024637 )
    NextRegistryItem = v10;
LABEL_40:
  if ( NextRegistryItem < 0 )
    goto LABEL_44;
LABEL_59:
  if ( v8 != nullptr )
  {
    if ( *v8 != 0 )
      ORCloseHive(*v8, v11, v12);
    v28 = v8[1];
    if ( v28 != 0 )
      ORCloseHive(v28, v11, v12);
    v29 = v8[2];
    if ( v29 != 0 )
      ORCloseHive(v29, v11, v12);
    v30 = v8[3];
    if ( v30 != 0 )
      ORCloseHive(v30, v11, v12);
    v31 = v8[4];
    if ( v31 != 0 )
      ORCloseHive(v31, v11, v12);
    v32 = v8[5];
    if ( v32 != 0 )
      DriverStoreClose(v32, v11, v12);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return (unsigned int)NextRegistryItem;
}

// ==================== 0x180005a18: WcpCreateFileTombstone ====================
__int64 __fastcall WcpCreateFileTombstone(__int64 a1, const wchar_t *a2, int a3, char a4)
{
  int v4; // eax
  wchar_t *v7; // rsi
  __int64 v8; // rax
  size_t v9; // r14
  wchar_t *Heap; // rdi
  int v11; // ebx
  wchar_t *v12; // rax
  int v13; // eax
  HANDLE FileW; // rax
  signed int LastError; // eax
  signed int v16; // eax
  DWORD pcchRemaining; // [rsp+28h] [rbp-38h]
  DWORD pcchRemaininga; // [rsp+28h] [rbp-38h]
  DWORD hTemplateFile; // [rsp+30h] [rbp-30h]
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-20h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-10h] BYREF
  size_t cchDest; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_DWORD *)(a1 + 544) + 2;
  pszDest = nullptr;
  cchDest = 0;
  pDacl = nullptr;
  hMem = nullptr;
  v7 = nullptr;
  if ( a4 != 0 )
    __int2c();
  v8 = (unsigned int)(a3 + v4);
  v9 = (unsigned int)v8;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8);
  if ( Heap != nullptr )
  {
    v11 = StringCchCopyNExW(
            Heap,
            v9,
            (STRSAFE_PCNZWCH)(a1 + 548),
            *(unsigned int *)(a1 + 544),
            &pszDest,
            &cchDest,
            hTemplateFile);
    if ( v11 >= 0 )
    {
      v11 = StringCchCopyExW(pszDest, cchDest, L"\\", &pszDest, &cchDest, pcchRemaining);
      if ( v11 >= 0 )
      {
        v11 = StringCchCopyExW(pszDest, cchDest, a2, &pszDest, &cchDest, pcchRemaininga);
        if ( v11 >= 0 )
        {
          v12 = wcsrchr(Heap, 0x5Cu);
          v7 = v12;
          if ( v12 != nullptr )
          {
            *v12 = 0;
            v13 = WcGrantFullAccessToAdmin(Heap, &pDacl, &hMem);
            *v7 = 92;
            v11 = v13;
            if ( v13 >= 0 )
            {
              FileW = CreateFileW(Heap, 0x40000000u, 3u, nullptr, 1u, 0x80u, nullptr);
              if ( FileW == (HANDLE)-1LL )
              {
                LastError = GetLastError();
                v11 = LastError;
                if ( LastError > 0 )
                  v11 = (unsigned __int16)LastError | 0x80070000;
              }
              else
              {
                if ( !CloseHandle(FileW) )
                  __int2c();
                v11 = WcSetReparsePointDataEx(Heap, 0, 0, 2, 0);
              }
            }
          }
          else
          {
            v11 = -2147024883;
          }
        }
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( hMem != nullptr )
  {
    if ( pDacl == nullptr )
      __int2c();
    *v7 = 0;
    v16 = SetNamedSecurityInfoW(Heap, SE_FILE_OBJECT, 4u, nullptr, nullptr, pDacl, nullptr);
    if ( v16 != 0 && v11 >= 0 )
    {
      if ( v16 > 0 )
        v11 = (unsigned __int16)v16 | 0x80070000;
      else
        v11 = v16;
    }
    LocalFree(hMem);
  }
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v11;
}

// ==================== 0x180005c94: WcpCreateWorkItem ====================
__int64 __fastcall WcpCreateWorkItem(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        unsigned __int8 a6,
        _QWORD *a7)
{
  PVOID v7; // rdi
  HRESULT DeferredFsItem; // ebx
  size_t v13; // rdx
  _DWORD *v14; // rcx
  int pcchRemaining; // [rsp+20h] [rbp-E0h]
  DWORD v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+38h] [rbp-C8h]
  wchar_t *v19; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  size_t v21; // [rsp+78h] [rbp-88h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+80h] [rbp-80h] BYREF
  wchar_t pszDest[264]; // [rsp+90h] [rbp-70h] BYREF

  ppszDestEnd = nullptr;
  v7 = nullptr;
  v21 = 0;
  P = nullptr;
  DeferredFsItem = StringCchCopyExW(pszDest, 0x104u, L"\\\\?\\", &ppszDestEnd, &v21, v17);
  if ( DeferredFsItem < 0 )
    return (unsigned int)DeferredFsItem;
  DeferredFsItem = WcpTranslateRelativePathToHostPath(a1, a2, ppszDestEnd, v21);
  if ( DeferredFsItem < 0 )
    return (unsigned int)DeferredFsItem;
  v13 = -1;
  do
    ++v13;
  while ( pszDest[v13] != 0 );
  if ( v13 - 1 > 0xFFFE )
  {
    DeferredFsItem = -2147024883;
  }
  else
  {
    DeferredFsItem = WcCreateDeferredFsItem(
                       pszDest,
                       v13,
                       pcchRemaining,
                       a3,
                       a4,
                       v18,
                       a6,
                       (*a1 & 2) != 0,
                       (*a1 & 4) != 0,
                       v19,
                       (__int64)a1,
                       (__int64)&P);
    if ( DeferredFsItem >= 0 )
    {
      v14 = P;
      *((_DWORD *)P + 8) = 128;
      if ( a5 != 0 )
        v14[8] = 144;
      *((_QWORD *)v14 + 3) = v14 + 4;
      *((_QWORD *)v14 + 2) = v14 + 4;
      *a7 = v14;
      return (unsigned int)DeferredFsItem;
    }
    v7 = P;
  }
  if ( v7 != nullptr )
    WcDestroyDeferredFsItem(v7);
  return (unsigned int)DeferredFsItem;
}

// ==================== 0x180005e20: WcpDeleteFsItems ====================
__int64 __fastcall WcpDeleteFsItems(__int64 a1, __int64 a2)
{
  wchar_t *Heap; // rsi
  int v5; // ebx
  wchar_t *v6; // rcx
  size_t v7; // rdx
  wchar_t *v8; // rdi
  wchar_t *v9; // rax
  HANDLE FirstFile; // r15
  signed int LastError; // eax
  int v12; // eax
  DWORD dwAdditionalFlags; // [rsp+28h] [rbp-D8h]
  DWORD dwAdditionalFlagsa; // [rsp+28h] [rbp-D8h]
  DWORD v16; // [rsp+30h] [rbp-D0h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-C0h] BYREF
  size_t cchDest; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF

  ppszDestEnd = nullptr;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  cchDest = 0;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  if ( Heap != nullptr )
  {
    if ( a1 != -548
      && *(_WORD *)(a1 + 548) == asc_18001DA28[0]
      && *(_WORD *)(a1 + 550) == asc_18001DA28[1]
      && *(_WORD *)(a1 + 552) == asc_18001DA28[2]
      && *(_WORD *)(a1 + 554) == asc_18001DA28[3] )
    {
      v6 = Heap;
      v7 = 0x8000;
      ppszDestEnd = Heap;
      cchDest = 0x8000;
    }
    else
    {
      v5 = StringCchCopyExW(Heap, 0x8000u, L"\\\\?\\", &ppszDestEnd, &cchDest, dwAdditionalFlags);
      if ( v5 < 0 )
        goto LABEL_37;
      v6 = ppszDestEnd;
      v7 = cchDest;
    }
    v5 = StringCchCopyNExW(
           v6,
           v7,
           (STRSAFE_PCNZWCH)(a1 + 548),
           *(unsigned int *)(a1 + 544),
           &ppszDestEnd,
           &cchDest,
           v16);
    if ( v5 < 0 )
      goto LABEL_37;
    v8 = ppszDestEnd;
    if ( ppszDestEnd > Heap && *(ppszDestEnd - 1) != 92 )
    {
      v5 = StringCchCopyExW(ppszDestEnd, cchDest, L"\\", &ppszDestEnd, &cchDest, dwAdditionalFlagsa);
      if ( v5 < 0 )
        goto LABEL_37;
      v8 = ppszDestEnd;
    }
    v5 = StringCchCopyW(v8, cchDest, *(STRSAFE_LPCWSTR *)(a2 + 16));
    if ( v5 < 0 )
      goto LABEL_37;
    v9 = wcsrchr(v8, 0x5Cu);
    if ( v9 != nullptr )
      v8 = v9 + 1;
    if ( *v8 == 0 )
    {
      v5 = -2147024809;
      goto LABEL_37;
    }
    FirstFile = FindFirstFileExW(Heap, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
    if ( FirstFile == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_37:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v5;
    }
    while ( 1 )
    {
      if ( (unsigned int)WciMatchTrailingWildcard(FindFileData.cFileName, *(LPCWCH *)(a2 + 40)) == 0 )
      {
        v5 = StringCchCopyW(v8, 0x8000 - (v8 - Heap), FindFileData.cFileName);
        if ( v5 < 0 )
          goto LABEL_36;
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( *(_DWORD *)a2 == 2
            && *(_DWORD *)FindFileData.cFileName != 46
            && (*(_DWORD *)FindFileData.cFileName != 3014702 || FindFileData.cFileName[2] != 0) )
          {
            v12 = WciDeleteFolder(Heap);
            goto LABEL_34;
          }
        }
        else if ( *(_DWORD *)a2 == 1 )
        {
          v12 = WcpRemoveFile(Heap);
LABEL_34:
          v5 = v12;
          if ( v12 < 0 )
            goto LABEL_36;
        }
      }
      if ( !FindNextFileW(FirstFile, &FindFileData) )
      {
LABEL_36:
        FindClose(FirstFile);
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x180006140: WcpMirrorFsItems ====================
__int64 __fastcall WcpMirrorFsItems(__int64 a1, __int64 a2)
{
  PVOID ProcessHeap; // rcx
  wchar_t *Heap; // r12
  int LastError; // ebx
  wchar_t *v7; // rsi
  wchar_t *v8; // r14
  wchar_t *v9; // rax
  wchar_t *v10; // rcx
  size_t v11; // rdx
  wchar_t *v12; // rdi
  wchar_t v13; // r11
  wchar_t *v14; // rax
  HANDLE FirstFile; // r13
  int v16; // r9d
  __int16 v17; // r11
  int v18; // eax
  DWORD dwAdditionalFlags; // [rsp+28h] [rbp-D8h]
  DWORD dwAdditionalFlagsa; // [rsp+28h] [rbp-D8h]
  DWORD dwAdditionalFlagsb; // [rsp+28h] [rbp-D8h]
  DWORD v23; // [rsp+30h] [rbp-D0h]
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h] BYREF
  size_t cchDest; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp-A8h] BYREF
  size_t pcchRemaining; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v29; // [rsp+68h] [rbp-98h]
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-90h] BYREF

  v26 = a2;
  v29 = (_DWORD *)a1;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  ppszDestEnd = nullptr;
  pcchRemaining = 0;
  pszDest = nullptr;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  cchDest = 0;
  Heap = (wchar_t *)RtlAllocateHeap(ProcessHeap, 0, 0x10000u);
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v7 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  if ( v7 == nullptr )
  {
    LastError = -2147024882;
    goto LABEL_45;
  }
  LastError = StringCchCopyExW(Heap, 0x8000u, L"\\\\?\\", &ppszDestEnd, &pcchRemaining, dwAdditionalFlags);
  if ( LastError < 0 )
    goto LABEL_45;
  v8 = ppszDestEnd;
  LastError = WcpTranslateRelativePathToHostPath(a1, *(_QWORD *)(a2 + 16), ppszDestEnd, pcchRemaining);
  if ( LastError < 0 )
    goto LABEL_45;
  v9 = wcsrchr(v8, 0x5Cu);
  if ( v9 != nullptr )
    v8 = v9 + 1;
  if ( *v8 == 0 )
  {
    LastError = -2147024809;
    goto LABEL_45;
  }
  ppszDestEnd = (STRSAFE_LPWSTR)(0x8000 - (v8 - Heap));
  if ( a1 != -548
    && *(_WORD *)(a1 + 548) == asc_18001DA28[0]
    && *(_WORD *)(a1 + 550) == asc_18001DA28[1]
    && *(_WORD *)(a1 + 552) == asc_18001DA28[2]
    && *(_WORD *)(a1 + 554) == asc_18001DA28[3] )
  {
    v10 = v7;
    v11 = 0x8000;
    pszDest = v7;
    cchDest = 0x8000;
  }
  else
  {
    LastError = StringCchCopyExW(v7, 0x8000u, L"\\\\?\\", &pszDest, &cchDest, dwAdditionalFlagsa);
    if ( LastError < 0 )
      goto LABEL_45;
    v10 = pszDest;
    v11 = cchDest;
  }
  LastError = StringCchCopyNExW(
                v10,
                v11,
                (STRSAFE_PCNZWCH)(a1 + 548),
                *(unsigned int *)(a1 + 544),
                &pszDest,
                &cchDest,
                v23);
  if ( LastError >= 0 )
  {
    v12 = pszDest;
    if ( pszDest > v7 && *(pszDest - 1) != 92 )
    {
      LastError = StringCchCopyExW(pszDest, cchDest, L"\\", &pszDest, &cchDest, dwAdditionalFlagsb);
      if ( LastError < 0 )
        goto LABEL_45;
      v12 = pszDest;
    }
    LastError = StringCchCopyW(v12, cchDest, *(STRSAFE_LPCWSTR *)(v26 + 16));
    if ( LastError >= 0 )
    {
      v14 = wcsrchr(v12, v13);
      if ( v14 != nullptr )
      {
        v12 = v14 + 1;
        if ( v14 + 1 >= v7 + 0x8000 )
        {
          LastError = -2147024774;
          goto LABEL_45;
        }
      }
      *v12 = 0;
      FirstFile = FindFirstFileExW(Heap, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
      if ( FirstFile == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_45;
      }
      while ( 1 )
      {
        if ( (unsigned int)WciMatchTrailingWildcard(FindFileData.cFileName, *(LPCWCH *)(v26 + 40)) == 0 )
        {
          LastError = StringCchCopyW(v8, (size_t)ppszDestEnd, FindFileData.cFileName);
          if ( LastError < 0 || (LastError = StringCchCopyW(v12, 0x8000 - (v12 - v7), FindFileData.cFileName)) < 0 )
          {
LABEL_44:
            FindClose(FirstFile);
            break;
          }
          if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
          {
            if ( *(_DWORD *)v26 == 2
              && *(_DWORD *)FindFileData.cFileName != 46
              && (*(_DWORD *)FindFileData.cFileName != 3014702 || FindFileData.cFileName[2] != v17) )
            {
              v18 = WciMirrorFolder(
                      (int)v7,
                      (int)Heap,
                      *(unsigned __int8 *)(v26 + 14),
                      0,
                      (*v29 & 2) != 0,
                      (*v29 & 4) != 0,
                      v29[267]);
              goto LABEL_42;
            }
          }
          else if ( *(_DWORD *)v26 == 1 )
          {
            v18 = WciMirrorFile((_DWORD)v7, (_DWORD)Heap, (*v29 & 2) != 0, v16, v29[267]);
LABEL_42:
            LastError = v18;
            if ( v18 < 0 )
              goto LABEL_44;
          }
        }
        if ( !FindNextFileW(FirstFile, &FindFileData) )
          goto LABEL_44;
      }
    }
  }
LABEL_45:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v7 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)LastError;
}

// ==================== 0x1800065f0: WcpProcessDeferredFsItem ====================
__int64 __fastcall WcpProcessDeferredFsItem(char *P)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax

  v2 = P + 16;
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = (_QWORD *)v2[1];
    if ( (_QWORD *)*v3 != v2 || (_QWORD *)*(v4 = (_QWORD *)v3[1]) != v3 )
      __fastfail(3u);
    v2[1] = v4;
    *v4 = v2;
    WcpProcessSingleFsItem(v3 - 2);
  }
  WcpProcessSingleFsItem(P);
  return 0;
}

// ==================== 0x180006650: WcpProcessSingleFsItem ====================
__int64 __fastcall WcpProcessSingleFsItem(_QWORD *P)
{
  __int64 v1; // r14
  bool v2; // zf
  __int64 v4; // rcx
  size_t v5; // rdi
  wchar_t *Heap; // r15
  int v7; // edi
  wchar_t *v8; // rcx
  STRSAFE_LPWSTR v9; // rcx
  size_t v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  wchar_t v14; // ax
  STRSAFE_LPWSTR v15; // rax
  signed int v16; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  signed int LastError; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  DWORD v24; // [rsp+28h] [rbp-28h]
  DWORD v25; // [rsp+28h] [rbp-28h]
  int v26; // [rsp+28h] [rbp-28h]
  DWORD v27; // [rsp+30h] [rbp-20h]
  __m128i v28; // [rsp+40h] [rbp-10h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+80h] [rbp+30h] BYREF
  size_t cchDest; // [rsp+88h] [rbp+38h] BYREF

  v1 = P[6];
  v2 = (P[4] & 0x400) == 0;
  ppszDestEnd = nullptr;
  cchDest = 0;
  if ( !v2 )
    __int2c();
  v4 = (unsigned int)(*(_DWORD *)(v1 + 544) + *((_DWORD *)P + 21) + 6);
  v5 = (unsigned int)v4;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v4);
  if ( Heap == nullptr )
  {
    v7 = -2147024882;
    goto LABEL_41;
  }
  if ( v1 != -548
    && *(_WORD *)(v1 + 548) == asc_18001DA28[0]
    && *(_WORD *)(v1 + 550) == asc_18001DA28[1]
    && *(_WORD *)(v1 + 552) == asc_18001DA28[2]
    && *(_WORD *)(v1 + 554) == asc_18001DA28[3] )
  {
    v8 = Heap;
    cchDest = v5;
    ppszDestEnd = Heap;
  }
  else
  {
    v7 = StringCchCopyExW(Heap, v5, L"\\\\?\\", &ppszDestEnd, &cchDest, v24);
    if ( v7 < 0 )
      goto LABEL_40;
    v8 = ppszDestEnd;
    v5 = cchDest;
  }
  v7 = StringCchCopyNExW(v8, v5, (STRSAFE_PCNZWCH)(v1 + 548), *(unsigned int *)(v1 + 544), &ppszDestEnd, &cchDest, v27);
  if ( v7 >= 0 )
  {
    v9 = ppszDestEnd;
    if ( ppszDestEnd > Heap && *(ppszDestEnd - 1) != 92 )
    {
      v7 = StringCchCopyExW(ppszDestEnd, cchDest, L"\\", &ppszDestEnd, &cchDest, v25);
      if ( v7 < 0 )
        goto LABEL_40;
      v9 = ppszDestEnd;
    }
    v10 = cchDest;
    v11 = *((unsigned int *)P + 21);
    if ( cchDest - 1 > 0x7FFFFFFE )
    {
      v7 = -2147024809;
      v16 = -2147024809;
      if ( cchDest != 0 )
        goto LABEL_34;
    }
    else
    {
      if ( v11 > 0x7FFFFFFE )
      {
        v7 = -2147024809;
LABEL_34:
        *v9 = 0;
        goto LABEL_40;
      }
      if ( cchDest != 0 )
      {
        v12 = v11 - cchDest;
        v13 = P[13] - (_QWORD)v9;
        do
        {
          if ( v12 + v10 == 0 )
            break;
          v14 = *(STRSAFE_LPWSTR)((char *)v9 + v13);
          if ( v14 == 0 )
            break;
          *v9++ = v14;
          --v10;
        }
        while ( v10 != 0 );
      }
      v15 = v9 - 1;
      if ( v10 != 0 )
        v15 = v9;
      *v15 = 0;
      v16 = v10 == 0 ? 0x8007007A : 0;
    }
    v7 = v16;
    if ( v16 >= 0 )
    {
      if ( (*((_BYTE *)P + 36) & 1) != 0 )
      {
        v17 = (const WCHAR *)P[12];
        if ( (*((_BYTE *)P + 36) & 2) == 0 )
        {
          if ( !CreateHardLinkW(Heap, v17, nullptr) )
          {
            LastError = GetLastError();
            v7 = LastError;
            if ( LastError > 0 )
              v7 = (unsigned __int16)LastError | 0x80070000;
          }
          goto LABEL_40;
        }
        v18 = *(unsigned int *)(v1 + 1068);
        v28 = (__m128i)WcHostLayerDescriptor;
        v19 = WciCreateLinkPlaceholderReparsePoint(Heap, v17, v18, &v28);
      }
      else
      {
        v21 = *((unsigned __int16 *)P + 42);
        v22 = P[13];
        v26 = *(_DWORD *)(v1 + 1068);
        v28 = (__m128i)WcHostLayerDescriptor;
        v19 = WciCreateOrSetDirectoryReparsePoint(Heap, v22, v21, 0, &v28, v26);
      }
      v7 = v19;
    }
  }
LABEL_40:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_41:
  if ( *(_QWORD *)(v1 + 16) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 8));
    (*(void (__fastcall **)(_QWORD, _QWORD))(v1 + 16))(P[13], (unsigned int)v7);
    ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 8));
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v7;
}

// ==================== 0x180006964: WcpTranslateRelativePathToHostPath ====================
int __fastcall WcpTranslateRelativePathToHostPath(__int64 a1, const wchar_t *a2, wchar_t *a3, size_t a4)
{
  int result; // eax
  size_t v7; // rdx
  wchar_t *v8; // rcx
  DWORD v9; // [rsp+28h] [rbp-18h]
  DWORD v10; // [rsp+28h] [rbp-18h]
  STRSAFE_LPWSTR ppszDestEnd[2]; // [rsp+30h] [rbp-10h] BYREF
  size_t cchDest; // [rsp+50h] [rbp+10h] BYREF

  ppszDestEnd[0] = nullptr;
  cchDest = 0;
  result = StringCchCopyExW(a3, a4, (STRSAFE_LPCWSTR)(a1 + 24), ppszDestEnd, &cchDest, v9);
  if ( result >= 0 )
  {
    v7 = cchDest;
    if ( a4 - cchDest <= 1 )
      __int2c();
    v8 = ppszDestEnd[0];
    if ( *(ppszDestEnd[0] - 1) != 92 )
    {
      result = StringCchCopyExW(ppszDestEnd[0], cchDest, L"\\", ppszDestEnd, &cchDest, v10);
      if ( result < 0 )
        return result;
      v8 = ppszDestEnd[0];
      v7 = cchDest;
    }
    return StringCchCopyExW(v8, v7, a2, ppszDestEnd, &cchDest, v10);
  }
  return result;
}

// ==================== 0x180006a14: WciCreateLinkPlaceholderReparsePoint ====================
__int64 __fastcall WciCreateLinkPlaceholderReparsePoint(__int64 a1, __int64 a2, unsigned int a3, __m128i *a4)
{
  char *Heap; // r15
  HRESULT FilterInstanceName; // ebx
  _WORD *v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  unsigned int v14; // r14d
  unsigned __int16 v15; // ax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __m128i *v21; // rax
  _WORD *v22; // rcx
  char *v23; // rdx
  signed __int64 v24; // rdx
  __int16 v25; // ax
  _WORD *v26; // rax
  __int64 v27; // rcx
  void **v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+6Ch] [rbp-94h]
  __m128i *v32; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v33; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-80h] BYREF
  void *Block; // [rsp+88h] [rbp-78h]
  void *v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  char v39[112]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR szVolumeMountPoint[4]; // [rsp+120h] [rbp+20h] BYREF
  char v41[520]; // [rsp+128h] [rbp+28h] BYREF
  WCHAR v42[4]; // [rsp+330h] [rbp+230h] BYREF
  char v43[520]; // [rsp+338h] [rbp+238h] BYREF

  v29 = a1;
  v32 = a4;
  v33 = nullptr;
  v37 = 0;
  v30 = 0;
  v31 = 0;
  Block = nullptr;
  v36 = nullptr;
  Heap = nullptr;
  wcscpy(szVolumeMountPoint, L"?:\\");
  memset_0(v41, 0, 0x200u);
  wcscpy(v42, L"?:\\");
  memset_0(v43, 0, 0x200u);
  hObject = (HANDLE)-1LL;
  AcquireSRWLockExclusive(&SRWLock);
  FilterInstanceName = WciPathSkipRoot(a2, &v33);
  if ( FilterInstanceName >= 0 )
  {
    v8 = v33;
    v9 = ((__int64)v33 - a2) >> 1;
    v10 = 0x8000 - v9;
    if ( v33 != nullptr && v10 <= 0x7FFFFFFF )
    {
      v11 = 0x8000 - v9;
      if ( v10 != 0 )
      {
        do
        {
          if ( *v8 == 0 )
            break;
          ++v8;
          --v11;
        }
        while ( v11 != 0 );
      }
      FilterInstanceName = v11 == 0 ? 0x80070057 : 0;
      if ( v11 != 0 )
        v12 = v10 - v11;
      else
        v12 = 0;
      if ( v11 != 0 )
      {
        v13 = 8179;
        if ( v12 > 0x1FF3 )
        {
          FilterInstanceName = -2147417803;
          goto LABEL_18;
        }
        v14 = 2 * (unsigned __int16)v12;
        if ( v14 > 0xFFFF )
          goto LABEL_53;
        FilterInstanceName = WciPathSkipRoot(v29, &v37);
        if ( FilterInstanceName < 0 )
          goto LABEL_18;
        v15 = v14 + 26;
        if ( (unsigned __int16)(v14 + 26) < (unsigned __int16)v14 )
        {
LABEL_53:
          FilterInstanceName = -2147024362;
        }
        else
        {
          v38 = v15;
          Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15 + 2LL);
          if ( Heap != nullptr )
          {
            FilterInstanceName = WciGetFilterInstanceName(a3, v39);
            if ( FilterInstanceName >= 0 )
            {
              v17 = (unsigned int)WciHasVolumeNamePrefix(a2) != 0
                  ? WciPathGetVolumeName(a2, szVolumeMountPoint)
                  : WciPathGetDriveLetter(a2, szVolumeMountPoint);
              FilterInstanceName = v17;
              if ( v17 >= 0 )
              {
                FilterInstanceName = WcAttachFilterAndGetToken(v18, szVolumeMountPoint);
                if ( FilterInstanceName >= 0 )
                {
                  v19 = (unsigned int)WciHasVolumeNamePrefix(v29) != 0
                      ? WciPathGetVolumeName(v29, v42)
                      : WciPathGetDriveLetter(v29, v42);
                  FilterInstanceName = v19;
                  if ( v19 >= 0 )
                  {
                    v28 = &v36;
                    FilterInstanceName = WcAttachFilterAndGetToken(v20, v42);
                    if ( FilterInstanceName >= 0 )
                    {
                      FilterInstanceName = FilterConnectCommunicationPort(
                                             L"\\WcifsPort",
                                             1u,
                                             nullptr,
                                             0,
                                             nullptr,
                                             &hObject);
                      if ( FilterInstanceName >= 0 )
                      {
                        v21 = v32;
                        v22 = Heap + 26;
                        v23 = (char *)v33;
                        *((_DWORD *)Heap + 1) = 0;
                        v24 = v23 - (Heap + 26);
                        *((_WORD *)Heap + 12) = v14;
                        *(__m128i *)(Heap + 8) = *v21;
                        *(_DWORD *)Heap = 1;
                        do
                        {
                          if ( v12 + v13 - 8179 == 0 )
                            break;
                          v25 = *(_WORD *)((char *)v22 + v24);
                          if ( v25 == 0 )
                            break;
                          *v22++ = v25;
                          --v13;
                        }
                        while ( v13 != 0 );
                        v26 = v22 - 1;
                        if ( v13 != 0 )
                          v26 = v22;
                        *v26 = 0;
                        FilterInstanceName = v13 == 0 ? 0x8007007A : 0;
                        if ( v13 != 0 )
                        {
                          LODWORD(v29) = 0;
                          LODWORD(v32) = 0;
                          FilterInstanceName = WcGetFilterInstanceReparseTag(a3, 1, &v29);
                          if ( FilterInstanceName >= 0 )
                          {
                            FilterInstanceName = WcGetFilterInstanceReparseTag(v27, 1, &v32);
                            if ( FilterInstanceName >= 0 )
                            {
                              LODWORD(v28) = (_DWORD)v32;
                              FilterInstanceName = WcpCopyAsPlacholder(
                                                     hObject,
                                                     Block,
                                                     (unsigned int)v29,
                                                     v33,
                                                     v36,
                                                     a3,
                                                     v28,
                                                     v37,
                                                     Heap,
                                                     (_WORD)v38);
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
          else
          {
            FilterInstanceName = -2147024882;
          }
        }
      }
    }
    else
    {
      FilterInstanceName = -2147024809;
    }
  }
LABEL_18:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( v30 != 0 )
    WcDetachFilter(szVolumeMountPoint);
  if ( v31 != 0 )
    WcDetachFilter(v42);
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( Block != nullptr )
    free(Block);
  if ( v36 != nullptr )
    free(v36);
  return (unsigned int)FilterInstanceName;
}

// ==================== 0x180006eb0: WciCreateOrSetDirectoryReparsePoint ====================
__int64 __fastcall WciCreateOrSetDirectoryReparsePoint(
        const WCHAR *a1,
        const void *a2,
        __int16 a3,
        int a4,
        __m128i *a5,
        int a6)
{
  signed int LastError; // eax
  unsigned int v11; // ebx
  unsigned __int16 v12; // bx
  char *Heap; // rax
  void *v14; // rdi

  if ( CreateDirectoryW(a1, nullptr) || GetLastError() == 183 )
  {
    v12 = 2 * a3;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v12 + 26));
    v14 = Heap;
    if ( Heap != nullptr )
    {
      *(_DWORD *)Heap = 1;
      *((_DWORD *)Heap + 1) = a4;
      *((_WORD *)Heap + 12) = v12;
      *(__m128i *)(Heap + 8) = *a5;
      memcpy_0(Heap + 26, a2, v12);
      v11 = WcSetReparsePointDataEx(a1, v14, (unsigned __int16)(v12 + 26), 0, a6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v11;
}

// ==================== 0x180006fdc: WciInitializePortableBaseLayerDirectories ====================
__int64 __fastcall WciInitializePortableBaseLayerDirectories(__int64 a1, __m128i *a2, int a3)
{
  __int64 v6; // rdx
  PVOID Heap; // rdi
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __m128i v11; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0;
  v12 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  if ( Heap != nullptr )
  {
    v8 = WciEnsureLongPath(Heap, v6, a1, &v10, &v12);
    if ( v8 >= 0 )
    {
      v11 = *a2;
      v8 = WcpInitializePortableBaseLayerDirectories((_DWORD)Heap, v10, v12, v10, v12, (__int64)&v11, a3);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

// ==================== 0x1800070cc: WcpInitializePortableBaseLayerDirectories ====================
__int64 __fastcall WcpInitializePortableBaseLayerDirectories(
        const WCHAR *a1,
        wchar_t *a2,
        size_t a3,
        const void *a4,
        __int64 a5,
        __m128i *a6,
        int a7)
{
  size_t v7; // rsi
  wchar_t *v8; // rdi
  int v10; // ebx
  HANDLE FirstFile; // r14
  signed int LastError; // eax
  signed int v13; // eax
  DWORD dwFlags; // [rsp+28h] [rbp-D8h]
  DWORD dwFlagsa; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h] BYREF
  size_t cchDest; // [rsp+48h] [rbp-B8h] BYREF
  __m128i *v19; // [rsp+50h] [rbp-B0h]
  const void *v20; // [rsp+58h] [rbp-A8h]
  DWORD v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-90h] BYREF

  v7 = a3;
  v8 = a2;
  pszDest = a2;
  cchDest = a3;
  v19 = a6;
  v20 = a4;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  if ( v7 <= 1 )
    __int2c();
  if ( *(v8 - 1) != 92 )
  {
    v10 = StringCchCopyExW(v8, v7, L"\\", &pszDest, &cchDest, dwFlags);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v8 = pszDest;
    v7 = cchDest;
  }
  v10 = StringCchCopyW(v8, v7, L"*");
  if ( v10 >= 0 )
  {
    FirstFile = FindFirstFileExW(a1, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
    if ( FirstFile == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      while ( 1 )
      {
        if ( (FindFileData.cFileName[0] != 46
           || FindFileData.cFileName[1] != 0 && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2] != 0))
          && _o__wcsicmp(FindFileData.cFileName, L"$Recycle.Bin") != 0
          && _o__wcsicmp(FindFileData.cFileName, L"EFI") != 0
          && (FindFileData.dwFileAttributes & 0x410) == 0x10 )
        {
          pszDest = v8;
          cchDest = v7;
          v10 = StringCchCopyExW(v8, v7, FindFileData.cFileName, &pszDest, &cchDest, dwFlagsa);
          if ( v10 < 0 )
            break;
          *(__m128i *)v21 = *v19;
          v10 = WciCreateOrSetDirectoryReparsePoint(
                  a1,
                  v20,
                  ((char *)pszDest - (_BYTE *)v20) >> 1,
                  4,
                  (__m128i *)v21,
                  a7);
          if ( v10 < 0 )
            break;
          *(__m128i *)v21 = *v19;
          v10 = WcpInitializePortableBaseLayerDirectories(
                  (_DWORD)a1,
                  (_DWORD)pszDest,
                  cchDest,
                  (_DWORD)v20,
                  a5,
                  (__int64)v21,
                  a7);
          if ( v10 < 0 )
            break;
        }
        if ( !FindNextFileW(FirstFile, &FindFileData) )
        {
          if ( GetLastError() != 18 )
          {
            v13 = GetLastError();
            v10 = v13;
            if ( v13 > 0 )
              v10 = (unsigned __int16)v13 | 0x80070000;
          }
          break;
        }
      }
      FindClose(FirstFile);
    }
  }
  return (unsigned int)v10;
}

// ==================== 0x1800073b0: WcCreateContainerImageFromPortableBaseLayer ====================
__int64 __fastcall WcCreateContainerImageFromPortableBaseLayer(const WCHAR *a1, _WORD *a2, _WORD *a3, __int64 a4)
{
  __int64 v8; // rdx
  char v9; // di
  char v10; // al
  __int64 result; // rax
  signed int v12; // ebx
  signed int LastError; // eax
  char v14; // al
  void *v15; // rdx
  char v16; // al
  char v17; // al
  char v18; // al
  signed int v19; // eax
  char v20; // al
  signed int v21; // eax
  char v22; // al
  signed int v23; // eax
  char v24; // al
  PCREATE_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v29; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  struct _CREATE_VIRTUAL_DISK_PARAMETERS v31; // [rsp+80h] [rbp-80h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v33[32]; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v34; // [rsp+180h] [rbp+80h]
  __int64 v35; // [rsp+188h] [rbp+88h]
  __int64 *v36; // [rsp+190h] [rbp+90h]
  __int64 v37; // [rsp+198h] [rbp+98h]
  WCHAR FileName[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v39[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  wchar_t pszDest[264]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _BYTE v41[528]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR pszFile[264]; // [rsp+9E0h] [rbp+8E0h] BYREF

  v29 = (HANDLE)-1LL;
  hObject = nullptr;
  v28 = 0;
  v8 = 0x400000000000LL;
  v9 = 1;
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v10 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v10 = 0;
    if ( v10 != 0 )
    {
      v26 = 0x1000000;
      v34 = &v26;
      v35 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001EDB8, 0, 0, 3, v33);
    }
  }
  if ( a1 != nullptr && *a1 != 0 && a2 != nullptr && *a2 != 0 && a3 != nullptr && *a3 != 0 )
  {
    result = WciEnablePrivileges(&v28, v8, a3);
    if ( (int)result < 0 )
      return result;
    LODWORD(Parameters) = 260;
    v12 = WcMountVirtualDisk(0, (int)a1, 0, 0, 0, pszDest, (size_t)Parameters, (__int64)&v29);
    if ( v12 >= 0 )
    {
      v12 = WciPathCchCombine(pszFile, 260, pszDest, L"ContainerImage.def");
      if ( v12 >= 0 )
      {
        v12 = WciPathCchCombine(v41, 260, a2, L"SystemTemplateBase.vhdx");
        if ( v12 >= 0 )
        {
          v12 = WciPathCchCombine(FileName, 260, a2, L"SystemTemplate.vhdx");
          if ( v12 >= 0 )
          {
            v12 = WcpPostProcessLayer(pszDest, pszFile);
            if ( v12 >= 0 )
            {
              if ( DeleteFileW(FileName) )
                goto LABEL_30;
              LastError = GetLastError();
              v12 = LastError;
              if ( LastError > 0 )
                v12 = (unsigned __int16)LastError | 0x80070000;
              if ( v12 == -2147024894 )
              {
LABEL_30:
                memset_0(&v31, 0, sizeof(v31));
                v31.Version = CREATE_VIRTUAL_DISK_VERSION_2;
                v31.Version1.SourcePath = (PCWSTR)v41;
                v31.Version1.BlockSizeInBytes = 0x100000;
                v31.Version2.OpenFlags = OPEN_VIRTUAL_DISK_FLAG_CACHED_IO;
                memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
                v12 = CreateVirtualDisk(
                        &VirtualStorageType,
                        FileName,
                        VIRTUAL_DISK_ACCESS_NONE,
                        nullptr,
                        CREATE_VIRTUAL_DISK_FLAG_NONE,
                        0,
                        &v31,
                        nullptr,
                        &hObject);
                if ( v12 >= 0 )
                {
                  CloseHandle(hObject);
                  v12 = HcsGrantVmGroupAccess(FileName);
                  if ( v12 >= 0 )
                  {
                    v12 = HcsGrantVmGroupAccess(v41);
                    if ( v12 >= 0 )
                    {
                      CloseHandle(v29);
                      v29 = (HANDLE)-1LL;
                      v12 = WciPathCchCombine(v39, 260, a3, a4);
                      if ( v12 < 0 || CreateHardLinkW(v39, a1, nullptr) )
                        goto LABEL_81;
                      if ( GetLastError() == 183 )
                      {
                        if ( DeleteFileW(v39) )
                        {
                          if ( CreateHardLinkW(v39, a1, nullptr) )
                            goto LABEL_81;
                          v21 = GetLastError();
                          v12 = v21;
                          if ( v21 > 0 )
                            v12 = (unsigned __int16)v21 | 0x80070000;
                          if ( (unsigned int)dword_180023000 <= 2 )
                            goto LABEL_81;
                          if ( (qword_180023010 & 0x400000000000LL) == 0
                            || (v22 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                          {
                            v22 = 0;
                          }
                          if ( v22 == 0 )
                            goto LABEL_81;
                          v15 = &unk_18001EC99;
                        }
                        else
                        {
                          v19 = GetLastError();
                          v12 = v19;
                          if ( v19 > 0 )
                            v12 = (unsigned __int16)v19 | 0x80070000;
                          if ( (unsigned int)dword_180023000 <= 2 )
                            goto LABEL_81;
                          if ( (qword_180023010 & 0x400000000000LL) == 0
                            || (v20 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                          {
                            v20 = 0;
                          }
                          if ( v20 == 0 )
                            goto LABEL_81;
                          v15 = &unk_18001EE69;
                        }
                      }
                      else
                      {
                        v23 = GetLastError();
                        v12 = v23;
                        if ( v23 > 0 )
                          v12 = (unsigned __int16)v23 | 0x80070000;
                        if ( (unsigned int)dword_180023000 <= 2 )
                          goto LABEL_81;
                        if ( (qword_180023010 & 0x400000000000LL) == 0
                          || (v24 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                        {
                          v24 = 0;
                        }
                        if ( v24 == 0 )
                          goto LABEL_81;
                        v15 = &unk_18001EE08;
                      }
                    }
                    else
                    {
                      if ( (unsigned int)dword_180023000 <= 2 )
                        goto LABEL_81;
                      if ( (qword_180023010 & 0x400000000000LL) == 0
                        || (v18 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                      {
                        v18 = 0;
                      }
                      if ( v18 == 0 )
                        goto LABEL_81;
                      v15 = &unk_18001F040;
                    }
                  }
                  else
                  {
                    if ( (unsigned int)dword_180023000 <= 2 )
                      goto LABEL_81;
                    if ( (qword_180023010 & 0x400000000000LL) == 0
                      || (v17 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                    {
                      v17 = 0;
                    }
                    if ( v17 == 0 )
                      goto LABEL_81;
                    v15 = &unk_18001EF77;
                  }
                }
                else
                {
                  if ( (unsigned int)dword_180023000 <= 2 )
                    goto LABEL_81;
                  if ( (qword_180023010 & 0x400000000000LL) == 0
                    || (v16 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                  {
                    v16 = 0;
                  }
                  if ( v16 == 0 )
                    goto LABEL_81;
                  v15 = &unk_18001ED50;
                }
              }
              else
              {
                if ( (unsigned int)dword_180023000 <= 2 )
                  goto LABEL_81;
                if ( (qword_180023010 & 0x400000000000LL) == 0
                  || (v14 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
                {
                  v14 = 0;
                }
                if ( v14 == 0 )
                  goto LABEL_81;
                v15 = &unk_18001F0B5;
              }
              v35 = 4;
              v34 = &v26;
              v27 = 0x1000000;
              v36 = &v27;
              v37 = 8;
              LODWORD(v26) = v12;
              tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v15, 0, 0, 4, v33);
            }
          }
        }
      }
    }
  }
  else
  {
    v12 = -2147024809;
  }
LABEL_81:
  WciRevertPrivileges(v28);
  if ( v29 != (HANDLE)-1LL )
    CloseHandle(v29);
  if ( (unsigned int)dword_180023000 > 4 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v9 = 0;
    if ( v9 != 0 )
    {
      v27 = 0x1000000;
      v34 = &v27;
      v35 = 8;
      v36 = &v26;
      LODWORD(v26) = v12;
      v37 = 4;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F112, 0, 0, 4, v33);
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x180007af0: WcpPostProcessLayer ====================
__int64 __fastcall WcpPostProcessLayer(STRSAFE_LPCWSTR pszSrc, LPCWSTR pszFile)
{
  int v3; // edi
  __int64 v4; // r8
  char v5; // bl
  int ExecutionContext; // eax
  _BYTE *v7; // rsi
  int HostDefinitionIterator; // eax
  struct HOST_DEFINITION_ITERATOR *v9; // r14
  void *v10; // rdx
  DWORD v12; // [rsp+30h] [rbp-D8h]
  DWORD v13; // [rsp+30h] [rbp-D8h]
  size_t cchDest; // [rsp+48h] [rbp-C0h] BYREF
  struct HOST_DEFINITION_ITERATOR *v15; // [rsp+50h] [rbp-B8h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[32]; // [rsp+68h] [rbp-A0h] BYREF
  size_t *p_cchDest; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  struct HOST_DEFINITION_ITERATOR **v21; // [rsp+98h] [rbp-70h]
  __int64 v22; // [rsp+A0h] [rbp-68h]
  wchar_t pszDest[264]; // [rsp+A8h] [rbp-60h] BYREF

  v15 = nullptr;
  v17 = 0;
  ppszDestEnd = nullptr;
  cchDest = 0;
  v3 = StringCchCopyExW(pszDest, 0x104u, pszSrc, &ppszDestEnd, &cchDest, v12);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v3 = StringCchCopyExW(ppszDestEnd, cchDest, L"Files", &ppszDestEnd, &cchDest, v13);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v5 = 1;
  ExecutionContext = WciCreateExecutionContext((__int64)pszDest, 1, v4, 1, nullptr, nullptr, (RTL_SRWLOCK **)&v17);
  v7 = (_BYTE *)v17;
  v3 = ExecutionContext;
  if ( ExecutionContext >= 0 )
  {
    HostDefinitionIterator = WcCreateHostDefinitionIterator(pszFile);
    v9 = v15;
    v3 = HostDefinitionIterator;
    if ( HostDefinitionIterator >= 0 )
    {
      v3 = WciProcessFileSystemSection(v15, v7);
      if ( v3 >= 0 )
      {
        WcWaitForFsWorkCompletion(v7 + 1072);
        v3 = WciProcessRegistrySection(v9, (__int64)v7, 1);
        if ( v3 >= 0 || (unsigned int)dword_180023000 <= 2 )
          goto LABEL_32;
        if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
          v5 = 0;
        if ( v5 == 0 )
          goto LABEL_32;
        v10 = &unk_18001ECFA;
      }
      else
      {
        if ( (unsigned int)dword_180023000 <= 2 )
          goto LABEL_32;
        if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
          v5 = 0;
        if ( v5 == 0 )
          goto LABEL_32;
        v10 = &unk_18001EFE8;
      }
    }
    else
    {
      if ( (unsigned int)dword_180023000 <= 2 )
        goto LABEL_32;
      if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        v5 = 0;
      if ( v5 == 0 )
        goto LABEL_32;
      v10 = &unk_18001EF1C;
    }
    v21 = &v15;
    p_cchDest = &cchDest;
    LODWORD(cchDest) = v3;
    v20 = 4;
    v15 = (struct HOST_DEFINITION_ITERATOR *)0x1000000;
    v22 = 8;
    tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v10, 0, 0, 4, v18);
LABEL_32:
    if ( v9 != nullptr )
      WcDestroyHostDefinitionIterator(v9);
    goto LABEL_34;
  }
  if ( (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v5 = 0;
    if ( v5 != 0 )
    {
      LODWORD(cchDest) = ExecutionContext;
      p_cchDest = &cchDest;
      v21 = &v15;
      v15 = (struct HOST_DEFINITION_ITERATOR *)0x1000000;
      v20 = 4;
      v22 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001EEC6, 0, 0, 4, v18);
    }
  }
LABEL_34:
  if ( v7 != nullptr )
    WciDestroyExecutionContext(v7);
  return (unsigned int)v3;
}

// ==================== 0x180007e30: WcCompressFile ====================
__int64 __fastcall WcCompressFile(const WCHAR *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rax
  void *v3; // rdi
  signed int LastError; // eax
  signed int v5; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _DWORD InBuffer[5]; // [rsp+48h] [rbp-40h] BYREF
  __m128i v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+6Ch] [rbp-1Ch]
  int v11; // [rsp+74h] [rbp-14h]

  BytesReturned = 0;
  v1 = 0;
  FileW = CreateFileW(a1, 3u, 7u, nullptr, 3u, 0x2000080u, nullptr);
  v3 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    InBuffer[4] = 0;
    InBuffer[0] = 1;
    InBuffer[2] = 1;
    InBuffer[1] = 2;
    v9 = 0;
    InBuffer[3] = 3;
    if ( !DeviceIoControl(FileW, 0x9030Cu, InBuffer, 0x30u, nullptr, 0, &BytesReturned, nullptr) )
    {
      v5 = GetLastError();
      v1 = v5;
      if ( v5 > 0 )
        v1 = (unsigned __int16)v5 | 0x80070000;
      if ( v1 == -2147024552 || v1 == -2147024579 || v1 == -2147024895 )
        v1 = 0;
    }
    CloseHandle(v3);
  }
  return v1;
}

// ==================== 0x180007f90: WcCompressFileAsync ====================
__int64 __fastcall WcCompressFileAsync(__int64 a1)
{
  PVOID Heap; // rax
  void *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _WORD *v6; // rcx
  __int64 v7; // rbx
  __int16 v8; // ax
  _WORD *v9; // rax
  signed int LastError; // eax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  v3 = Heap;
  if ( Heap != nullptr )
  {
    v5 = 0x8000;
    v6 = Heap;
    v7 = a1 - (_QWORD)Heap;
    do
    {
      if ( v5 == -2147450878 )
        break;
      v8 = *(_WORD *)((char *)v6 + v7);
      if ( v8 == 0 )
        break;
      *v6++ = v8;
      --v5;
    }
    while ( v5 != 0 );
    v9 = v6 - 1;
    if ( v5 != 0 )
      v9 = v6;
    *v9 = 0;
    v4 = v5 == 0 ? 0x8007007A : 0;
    if ( v5 != 0 )
    {
      _InterlockedIncrement(&dword_180023728);
      if ( QueueUserWorkItem(WcpCompressFileWorker, v3, 0) )
        return 0;
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      _InterlockedDecrement(&dword_180023728);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}

// ==================== 0x1800080b0: WcEnsurePathExists ====================
signed int __fastcall WcEnsurePathExists(const WCHAR *a1)
{
  signed int result; // eax
  PVOID Heap; // rax
  __int64 v4; // rdx
  void *v5; // rsi
  signed int v6; // ebx
  __int16 *v7; // rdi
  __int16 v8; // ax
  signed int LastError; // eax
  __int16 *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = nullptr;
  if ( CreateDirectoryW(a1, nullptr) )
    return 0;
  result = GetLastError();
  if ( result == 183 )
    return 0;
  if ( result == 3 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
    v5 = Heap;
    if ( Heap == nullptr )
      return -2147024882;
    v6 = WciEnsureLongPath(Heap, v4, a1, 0, 0);
    if ( v6 < 0 || (v6 = WciPathSkipRoot(v5, &v10)) < 0 || (v7 = v10, v8 = *v10, *v10 == 0) )
    {
LABEL_21:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      return v6;
    }
    while ( 1 )
    {
      if ( v8 == 92 )
      {
        *v7 = 0;
        if ( !CreateDirectoryW((LPCWSTR)v5, nullptr) )
        {
          LastError = GetLastError();
          if ( LastError != 183 )
          {
            if ( LastError > 0 )
              v6 = (unsigned __int16)LastError | 0x80070000;
            else
              v6 = LastError;
            goto LABEL_21;
          }
        }
LABEL_16:
        *v7++ = 92;
        v8 = *v7;
        if ( *v7 == 0 )
          goto LABEL_21;
      }
      else
      {
        v8 = *++v7;
        if ( *v7 == 0 )
          goto LABEL_16;
      }
    }
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

// ==================== 0x180008230: WcWaitForPendingFileCompressionOperations ====================
__int64 __fastcall WcWaitForPendingFileCompressionOperations(unsigned int a1)
{
  ULONGLONG v1; // rbx

  if ( a1 == -1 )
    v1 = -1;
  else
    v1 = GetTickCount64() + a1;
  while ( dword_180023728 != 0 )
  {
    Sleep(0);
    if ( GetTickCount64() >= v1 )
      return dword_180023728 != 0 ? 0x800705B4 : 0;
  }
  return 0;
}

// ==================== 0x1800082a8: WciDeleteFolder ====================
__int64 __fastcall WciDeleteFolder(__int64 a1)
{
  __int64 v2; // rdx
  WCHAR *Heap; // rsi
  int v4; // ebx
  wchar_t *v5; // rdi
  HANDLE FirstFile; // r14
  signed int LastError; // eax
  int v8; // eax
  signed int v9; // eax
  int i; // ebx
  signed int v11; // eax
  size_t cchDest; // [rsp+38h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF

  pszDest = nullptr;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  cchDest = 0;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v4 = WciEnsureLongPath(Heap, v2, a1, &pszDest, &cchDest);
  if ( v4 < 0 )
    goto LABEL_27;
  v5 = pszDest;
  v4 = StringCchCopyW(pszDest, cchDest, L"*.*");
  if ( v4 < 0 )
    goto LABEL_27;
  FirstFile = FindFirstFileExW(Heap, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
  if ( FirstFile == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_27;
  }
  do
  {
    v4 = StringCchCopyW(v5, cchDest, FindFileData.cFileName);
    if ( v4 < 0 )
    {
LABEL_26:
      FindClose(FirstFile);
      goto LABEL_27;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      if ( *(_DWORD *)FindFileData.cFileName == 46
        || *(_DWORD *)FindFileData.cFileName == 3014702 && FindFileData.cFileName[2] == 0 )
      {
        continue;
      }
      v8 = WciDeleteFolder(Heap);
    }
    else
    {
      v8 = WcpRemoveFile(Heap);
    }
    v4 = v8;
    if ( v8 < 0 )
      goto LABEL_26;
  }
  while ( FindNextFileW(FirstFile, &FindFileData) );
  FindClose(FirstFile);
  *(v5 - 1) = 0;
  if ( !RemoveDirectoryW(Heap) )
  {
    v9 = GetLastError();
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
    if ( v4 == -2147024751 )
    {
      for ( i = 100; i > 0; --i )
      {
        Sleep(0xAu);
        SetLastError(0);
        if ( RemoveDirectoryW(Heap) )
          break;
      }
      v11 = GetLastError();
      v4 = v11;
      if ( v11 > 0 )
        v4 = (unsigned __int16)v11 | 0x80070000;
    }
  }
LABEL_27:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v4;
}

// ==================== 0x180008544: WciEnablePrivileges ====================
__int64 __fastcall WciEnablePrivileges(_DWORD *a1)
{
  signed int v1; // ebx
  char v3; // si
  int v4; // eax
  signed int v5; // eax
  unsigned __int8 OldValue[4]; // [rsp+38h] [rbp-9h] BYREF
  signed int v8; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v9; // [rsp+40h] [rbp-1h] BYREF
  char v10[32]; // [rsp+48h] [rbp+7h] BYREF
  signed int *v11; // [rsp+68h] [rbp+27h]
  int v12; // [rsp+70h] [rbp+2Fh]
  int v13; // [rsp+74h] [rbp+33h]
  __int64 *v14; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+84h] [rbp+43h]

  v1 = 0;
  *a1 = 0;
  OldValue[0] = 0;
  v3 = 1;
  v4 = RtlAdjustPrivilege(8u, 1u, 0, OldValue);
  if ( v4 < 0 )
    goto LABEL_8;
  if ( OldValue[0] == 0 )
    *a1 |= 1u;
  v4 = RtlAdjustPrivilege(0x11u, 1u, 0, OldValue);
  if ( v4 < 0 )
    goto LABEL_8;
  if ( OldValue[0] == 0 )
    *a1 |= 2u;
  v4 = RtlAdjustPrivilege(0x12u, 1u, 0, OldValue);
  if ( v4 >= 0 )
  {
    if ( OldValue[0] == 0 )
      *a1 |= 4u;
  }
  else
  {
LABEL_8:
    v5 = RtlNtStatusToDosError(v4);
    v1 = v5;
    if ( v5 > 0 )
      v1 = (unsigned __int16)v5 | 0x80070000;
    if ( v1 < 0 && (unsigned int)dword_180023000 > 2 )
    {
      if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        v3 = 0;
      if ( v3 != 0 )
      {
        v13 = 0;
        v16 = 0;
        v11 = &v8;
        v8 = v1;
        v14 = &v9;
        v12 = 4;
        v9 = 0x1000000;
        v15 = 8;
        tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F16A, 0, 0, 4, v10);
      }
    }
  }
  return (unsigned int)v1;
}

// ==================== 0x1800086dc: WciEnsureLongPath ====================
__int64 __fastcall WciEnsureLongPath(wchar_t *a1, __int64 a2, __int64 a3, wchar_t **a4, size_t *a5)
{
  HRESULT v7; // r9d
  DWORD v9; // [rsp+28h] [rbp-8h]
  DWORD v10; // [rsp+28h] [rbp-8h]
  size_t cchDest; // [rsp+50h] [rbp+20h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp+28h] BYREF

  ppszDestEnd = a1;
  cchDest = 0x8000;
  if ( a3 != 0 && *(_WORD *)a3 != 0 )
  {
    if ( *(_WORD *)a3 != asc_18001DA28[0]
      || *(_WORD *)(a3 + 2) != asc_18001DA28[1]
      || *(_WORD *)(a3 + 4) != asc_18001DA28[2]
      || *(_WORD *)(a3 + 6) != asc_18001DA28[3] )
    {
      v7 = StringCchCopyExW(a1, 0x8000u, L"\\\\?\\", &ppszDestEnd, &cchDest, v9);
      if ( v7 < 0 )
      {
LABEL_12:
        a1 = ppszDestEnd;
        goto LABEL_14;
      }
      a1 = ppszDestEnd;
    }
    v7 = StringCchCopyExW(a1, cchDest, (STRSAFE_LPCWSTR)a3, &ppszDestEnd, &cchDest, v9);
    if ( v7 >= 0 )
    {
      a1 = ppszDestEnd;
      if ( *(ppszDestEnd - 1) == 92 )
        goto LABEL_14;
      v7 = StringCchCopyExW(ppszDestEnd, cchDest, L"\\", &ppszDestEnd, &cchDest, v10);
    }
    goto LABEL_12;
  }
  v7 = -2147024809;
LABEL_14:
  if ( a4 != nullptr )
    *a4 = a1;
  if ( a5 != nullptr )
    *a5 = cchDest;
  return (unsigned int)v7;
}

// ==================== 0x1800087f8: WciHasVolumeNamePrefix ====================
__int64 __fastcall WciHasVolumeNamePrefix(__int64 a1)
{
  unsigned int v1; // ebx
  _WORD *v2; // rax
  __int64 i; // rdx

  v1 = 0;
  if ( a1 == 0
    || *(_WORD *)a1 != asc_18001DA28[0]
    || *(_WORD *)(a1 + 2) != asc_18001DA28[1]
    || *(_WORD *)(a1 + 4) != asc_18001DA28[2]
    || *(_WORD *)(a1 + 6) != asc_18001DA28[3] )
  {
    return 0;
  }
  v2 = (_WORD *)a1;
  for ( i = 0x8000; i != 0; --i )
  {
    if ( *v2 == 0 )
      break;
    ++v2;
  }
  if ( i == 0
    || ((0x8000 - i) & (unsigned __int64)-(__int64)(i != 0)) < 0x31
    || *(_WORD *)(a1 + 94) != 125
    || *(_WORD *)(a1 + 96) != 92 )
  {
    return 0;
  }
  LOBYTE(v1) = CompareStringOrdinal((LPCWCH)(a1 + 8), 7, L"Volume{", 7, true) == 2;
  return v1;
}

// ==================== 0x1800088cc: WciMatchTrailingWildcard ====================
__int64 __fastcall WciMatchTrailingWildcard(LPCWCH lpString1, LPCWCH lpString2)
{
  unsigned int v2; // ebx
  LPCWCH v5; // rax
  __int64 i; // rdx
  unsigned __int64 v7; // rsi
  int v8; // edx
  unsigned __int64 cchCount2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  cchCount2 = 0;
  if ( lpString1 != nullptr )
  {
    v5 = lpString1;
    for ( i = 0x7FFFFFFF; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v7 = (0x7FFFFFFF - i) & -(__int64)(i != 0);
    if ( i != 0 && v7 != 0 && lpString2 != nullptr && *lpString2 != 0 )
    {
      if ( (unsigned int)WciStringEndsInWildcard(lpString2, &cchCount2) != 1 )
      {
        v8 = -1;
        goto LABEL_11;
      }
      v8 = cchCount2;
      if ( v7 >= cchCount2 )
      {
LABEL_11:
        LOBYTE(v2) = CompareStringOrdinal(lpString1, v8, lpString2, v8, true) == 2;
        return v2;
      }
    }
  }
  return 0;
}

// ==================== 0x180008998: WciMirrorFile ====================
signed int __fastcall WciMirrorFile(const WCHAR *a1, const WCHAR *a2, int a3, __int64 a4, unsigned int a5)
{
  signed int result; // eax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 != 0 )
  {
    v6 = (__m128i)WcHostLayerDescriptor;
    result = WciCreateLinkPlaceholderReparsePoint((__int64)a1, (__int64)a2, a5, &v6);
    if ( result < 0 )
      return result;
  }
  else if ( !CreateHardLinkW(a1, a2, nullptr) )
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  return 0;
}

// ==================== 0x1800089fc: WciMirrorFolder ====================
__int64 __fastcall WciMirrorFolder(__int64 a1, const wchar_t *a2, int a3, int a4, int a5, DWORD a6, int a7)
{
  PVOID ProcessHeap; // rcx
  wchar_t *Heap; // r15
  int v12; // ebx
  __int64 v13; // rdx
  wchar_t *v14; // rdi
  wchar_t *v15; // rax
  wchar_t *v16; // rsi
  __int64 v17; // rdx
  HANDLE FirstFile; // r14
  signed int LastError; // eax
  int v20; // r11d
  __int64 v21; // r9
  DWORD dwFlags; // [rsp+30h] [rbp-D8h]
  DWORD dwFlagsa; // [rsp+30h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+48h] [rbp-C0h] BYREF
  size_t cchDest; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  size_t v28; // [rsp+60h] [rbp-A8h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+68h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+78h] [rbp-90h] BYREF

  LODWORD(v27) = a3;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  pszDest = nullptr;
  v28 = 0;
  ppszDestEnd = nullptr;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  cchDest = 0;
  Heap = (wchar_t *)RtlAllocateHeap(ProcessHeap, 0, 0x10000u);
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v14 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
  if ( v14 == nullptr )
  {
    v12 = -2147024882;
    goto LABEL_32;
  }
  v12 = WciEnsureLongPath(v14, v13, a1, &ppszDestEnd, &cchDest);
  if ( v12 >= 0 )
  {
    if ( a4 == 0 )
      goto LABEL_12;
    v15 = wcsrchr(a2, 0x5Cu);
    if ( v15 == nullptr )
    {
      v12 = -2147024809;
      goto LABEL_32;
    }
    v12 = StringCchCopyExW(ppszDestEnd, cchDest, v15 + 1, &ppszDestEnd, &cchDest, dwFlags);
    if ( v12 >= 0 )
    {
      v16 = ppszDestEnd;
      if ( *(ppszDestEnd - 1) == 92 )
      {
LABEL_13:
        v12 = WcEnsurePathExists(v14);
        if ( v12 >= 0 )
        {
          v12 = WciEnsureLongPath(Heap, v17, (__int64)a2, &pszDest, &v28);
          if ( v12 >= 0 )
          {
            v12 = StringCchCopyW(pszDest, v28, L"*.*");
            if ( v12 >= 0 )
            {
              FirstFile = FindFirstFileExW(Heap, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, nullptr, 2u);
              if ( FirstFile == (HANDLE)-1LL )
              {
                LastError = GetLastError();
                v12 = LastError;
                if ( LastError > 0 )
                  v12 = (unsigned __int16)LastError | 0x80070000;
              }
              else
              {
                do
                {
                  v12 = StringCchCopyW(pszDest, v28, FindFileData.cFileName);
                  if ( v12 < 0 )
                    break;
                  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
                  {
                    if ( (_DWORD)v27 != v20
                      && *(_DWORD *)FindFileData.cFileName != 46
                      && (*(_DWORD *)FindFileData.cFileName != 3014702 || FindFileData.cFileName[2] != (_WORD)v20) )
                    {
                      v12 = WciMirrorFolder((int)v14, (int)Heap, 1, 1, a5, a6, a7);
                      if ( v12 < 0 )
                        break;
                    }
                  }
                  else
                  {
                    v12 = StringCchCopyW(v16, cchDest, FindFileData.cFileName);
                    if ( v12 < 0 )
                      break;
                    v12 = WciMirrorFile(v14, Heap, a5, v21, a7);
                    if ( v12 < 0 )
                      break;
                    *v16 = 0;
                  }
                }
                while ( FindNextFileW(FirstFile, &FindFileData) );
                FindClose(FirstFile);
              }
            }
          }
        }
        goto LABEL_32;
      }
      v12 = StringCchCopyExW(ppszDestEnd, cchDest, L"\\", &ppszDestEnd, &cchDest, dwFlagsa);
      if ( v12 >= 0 )
      {
LABEL_12:
        v16 = ppszDestEnd;
        goto LABEL_13;
      }
    }
  }
LABEL_32:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v14 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return (unsigned int)v12;
}

// ==================== 0x180008d98: WciPathCchCombine ====================
HRESULT __fastcall WciPathCchCombine(wchar_t *a1, size_t a2, const wchar_t *a3, const wchar_t *a4)
{
  HRESULT result; // eax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = a1;
  if ( a1 != nullptr )
  {
    if ( a3 != a1 )
    {
      result = StringCchCopyExW(a1, a2, a3, &ppszDestEnd, nullptr, v11);
      if ( result < 0 )
        return result;
      v8 = ppszDestEnd;
      goto LABEL_13;
    }
    if ( a3 != nullptr )
    {
      result = 0;
      v9 = 0x7FFFFFFF;
      while ( *a3 != 0 )
      {
        ++a3;
        if ( --v9 == 0 )
        {
          result = -2147024809;
          v10 = 0;
          goto LABEL_11;
        }
      }
      v10 = 0x7FFFFFFF - v9;
LABEL_11:
      if ( result < 0 )
        return result;
      v8 = &a1[v10];
      ppszDestEnd = v8;
LABEL_13:
      if ( a4 == nullptr || *a4 == 0 )
      {
LABEL_23:
        if ( v8 > a1 && *(v8 - 1) == 92 )
          *(v8 - 1) = 0;
        return result;
      }
      if ( v8 > a1 && *(v8 - 1) != 92 )
      {
        result = StringCchCopyExW(v8, a2 - (v8 - a1), L"\\", &ppszDestEnd, nullptr, v11);
        if ( result < 0 )
          return result;
        v8 = ppszDestEnd;
      }
      if ( *a4 == 92 )
        ++a4;
      result = StringCchCopyExW(v8, a2 - (v8 - a1), a4, &ppszDestEnd, nullptr, v11);
      if ( result >= 0 )
      {
        v8 = ppszDestEnd;
        goto LABEL_23;
      }
      return result;
    }
  }
  return -2147024809;
}

// ==================== 0x180008ed4: WciPathGetDriveLetter ====================
__int64 __fastcall WciPathGetDriveLetter(__int16 *a1, _WORD *a2)
{
  __int16 v2; // r8
  bool v3; // zf

  *a2 = 0;
  if ( a1 == nullptr )
    return 2147942487LL;
  v2 = *a1;
  if ( *a1 == 0 )
    return 2147942487LL;
  if ( v2 == asc_18001DA28[0] && a1[1] == asc_18001DA28[1] && a1[2] == asc_18001DA28[2] && a1[3] == asc_18001DA28[3] )
  {
    v2 = a1[4];
    if ( v2 == 0 )
      return 2147942487LL;
    v3 = a1[5] == 58;
  }
  else
  {
    v3 = a1[1] == 58;
  }
  if ( v3 )
  {
    *a2 = v2;
    return 0;
  }
  return 2147942487LL;
}

// ==================== 0x180008f4c: WciPathGetVolumeName ====================
__int64 __fastcall WciPathGetVolumeName(char *a1, char *a2)
{
  char *v2; // rbx
  __int64 v4; // rcx
  signed __int64 v5; // rdi
  __int16 v6; // ax
  char *v7; // rax

  v2 = a2;
  if ( a1 == nullptr )
    return 2147942487LL;
  if ( *(_WORD *)a1 == 0 )
    return 2147942487LL;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)WciHasVolumeNamePrefix((__int64)a1) == 0 )
    return 2147942487LL;
  v4 = 260;
  v5 = a1 - v2;
  do
  {
    if ( v4 == 211 )
      break;
    v6 = *(_WORD *)&v2[v5];
    if ( v6 == 0 )
      break;
    *(_WORD *)v2 = v6;
    v2 += 2;
    --v4;
  }
  while ( v4 != 0 );
  v7 = v2 - 2;
  if ( v4 != 0 )
    v7 = v2;
  *(_WORD *)v7 = 0;
  return v4 == 0 ? 0x8007007A : 0;
}

// ==================== 0x180008fdc: WciPathSkipRoot ====================
__int64 __fastcall WciPathSkipRoot(_WORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax

  v2 = 0;
  *a2 = 0;
  if ( a1 == nullptr || *a1 == 0 )
    return (unsigned int)-2147024809;
  if ( *a1 != asc_18001DA28[0] || a1[1] != asc_18001DA28[1] || a1[2] != asc_18001DA28[2] || a1[3] != asc_18001DA28[3] )
  {
    if ( a1[1] == 58 && a1[2] == 92 )
    {
      *a2 = a1 + 3;
      return v2;
    }
    return (unsigned int)-2147024809;
  }
  if ( a1[4] == 0 || a1[5] != 58 || a1[6] != 92 )
  {
    if ( (unsigned int)WciHasVolumeNamePrefix((__int64)a1) != 0 )
    {
      v5 = 49;
      goto LABEL_13;
    }
    return (unsigned int)-2147024809;
  }
  v5 = 7;
LABEL_13:
  *a2 = &a1[v5];
  return v2;
}

// ==================== 0x180009098: WciRevertPrivileges ====================
void __fastcall WciRevertPrivileges(char a1)
{
  unsigned __int8 OldValue; // [rsp+30h] [rbp+8h] BYREF

  OldValue = 0;
  if ( (a1 & 1) != 0 )
  {
    if ( RtlAdjustPrivilege(8u, 0, 0, &OldValue) < 0 )
      __int2c();
    if ( OldValue == 0 )
      __int2c();
  }
  if ( (a1 & 2) != 0 )
  {
    if ( RtlAdjustPrivilege(0x11u, 0, 0, &OldValue) < 0 )
      __int2c();
    if ( OldValue == 0 )
      __int2c();
  }
  if ( (a1 & 4) != 0 )
  {
    if ( RtlAdjustPrivilege(0x12u, 0, 0, &OldValue) < 0 )
      __int2c();
    if ( OldValue == 0 )
      __int2c();
  }
}

// ==================== 0x18000913c: WciStringEndsInWildcard ====================
__int64 __fastcall WciStringEndsInWildcard(_WORD *a1, __int64 *a2)
{
  unsigned int v3; // r9d
  _WORD *v4; // rax
  __int64 i; // r8
  __int64 v6; // rcx

  v3 = 0;
  if ( a1 == nullptr )
    goto LABEL_8;
  v4 = a1;
  for ( i = 0x7FFFFFFF; i != 0; --i )
  {
    if ( *v4 == 0 )
      break;
    ++v4;
  }
  v6 = (0x7FFFFFFF - i) & -(__int64)(i != 0);
  if ( i != 0 )
  {
    if ( v6 != 0 )
      LOBYTE(v3) = a1[--v6] == 42;
  }
  else
  {
LABEL_8:
    v6 = 0;
  }
  if ( a2 != nullptr )
    *a2 = v6;
  return v3;
}

// ==================== 0x1800091b0: _WcpCompressFileWorker ====================
__int64 __fastcall WcpCompressFileWorker(WCHAR *Parameter)
{
  WcCompressFile(Parameter);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Parameter);
  _InterlockedDecrement(&dword_180023728);
  return 0;
}

// ==================== 0x180009200: WcDismountVirtualDisk ====================
__int64 __fastcall WcDismountVirtualDisk(PCWSTR Path)
{
  char v1; // di
  signed int v2; // eax
  signed int v3; // ebx
  signed int v6; // [rsp+38h] [rbp-59h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-51h] BYREF
  __int64 v8; // [rsp+48h] [rbp-49h] BYREF
  struct _OPEN_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+50h] [rbp-41h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp+7h] BYREF
  signed int *v12; // [rsp+B8h] [rbp+27h]
  int v13; // [rsp+C0h] [rbp+2Fh]
  int v14; // [rsp+C4h] [rbp+33h]
  __int64 *v15; // [rsp+C8h] [rbp+37h]
  int v16; // [rsp+D0h] [rbp+3Fh]
  int v17; // [rsp+D4h] [rbp+43h]

  hObject = nullptr;
  v1 = 1;
  memset(&Parameters.Version3.ReadOnly, 0, 36);
  Parameters.Version = OPEN_VIRTUAL_DISK_VERSION_1;
  Parameters.Version1.RWDepth = 1;
  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  v2 = OpenVirtualDisk(
         &VirtualStorageType,
         Path,
         VIRTUAL_DISK_ACCESS_DETACH,
         OPEN_VIRTUAL_DISK_FLAG_NONE,
         &Parameters,
         &hObject);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = WcDismountVirtualDiskFromHandle(hObject);
  }
  else if ( (unsigned int)dword_180023000 > 2
         && (qword_180023010 & 0x400000000000LL) != 0
         && (qword_180023018 & 0x400000000000LL) == qword_180023018 )
  {
    v14 = 0;
    v17 = 0;
    v12 = &v6;
    v6 = v3;
    v15 = &v8;
    v13 = 4;
    v8 = 0x1000000;
    v16 = 8;
    tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F44F, 0, 0, 4, v11);
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( v3 < 0 && (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v1 = 0;
    if ( v1 != 0 )
    {
      v14 = 0;
      v17 = 0;
      v12 = &v6;
      v6 = v3;
      v15 = &v8;
      v13 = 4;
      v8 = 0x1000000;
      v16 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F538, 0, 0, 4, v11);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x180009420: WcDismountVirtualDiskFromHandle ====================
__int64 __fastcall WcDismountVirtualDiskFromHandle(void *a1)
{
  signed int v1; // eax
  signed int v2; // ebx
  signed int v5; // [rsp+30h] [rbp-68h] BYREF
  __int64 v6; // [rsp+38h] [rbp-60h] BYREF
  char v7[32]; // [rsp+40h] [rbp-58h] BYREF
  signed int *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v1 = DetachVirtualDisk(a1, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( v2 < 0
    && (unsigned int)dword_180023000 > 2
    && (qword_180023010 & 0x400000000000LL) != 0
    && (qword_180023018 & 0x400000000000LL) == qword_180023018 )
  {
    v10 = 0;
    v13 = 0;
    v8 = &v5;
    v9 = 4;
    v11 = &v6;
    v5 = v2;
    v6 = 0x1000000;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F1AE, 0, 0, 4, v7);
  }
  return (unsigned int)v2;
}

// ==================== 0x180009530: WcMountVirtualDisk ====================
__int64 __fastcall WcMountVirtualDisk(
        _WORD *a1,
        const WCHAR *a2,
        char a3,
        char a4,
        void *a5,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        _QWORD *a8)
{
  WCHAR *v10; // r14
  WCHAR *v11; // rsi
  char v12; // di
  OPEN_VIRTUAL_DISK_FLAG i; // r14d
  signed int LayerVhdMountPath; // ebx
  char v15; // al
  void *v16; // rdx
  PSECURITY_DESCRIPTOR *v17; // rax
  ATTACH_VIRTUAL_DISK_FLAG v18; // r8d
  signed int v19; // eax
  char v20; // al
  void *v21; // rdx
  char v22; // al
  char v23; // al
  char v24; // al
  WCHAR *Heap; // rax
  WCHAR *v26; // r8
  __int64 v27; // rcx
  WCHAR *v28; // rdx
  WCHAR *v29; // rax
  char v30; // al
  char v31; // al
  wchar_t *v32; // rax
  __int64 v33; // rdx
  signed int LastError; // eax
  const WCHAR *v37; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v38; // [rsp+40h] [rbp-C8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h]
  __int64 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h]
  HANDLE VirtualDiskHandle; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  struct _ATTACH_VIRTUAL_DISK_PARAMETERS v45[3]; // [rsp+78h] [rbp-90h] BYREF
  int v46; // [rsp+90h] [rbp-78h]
  struct _OPEN_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+98h] [rbp-70h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v49[32]; // [rsp+E8h] [rbp-20h] BYREF
  const WCHAR **v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // [rsp+118h] [rbp+10h]
  __int64 v53; // [rsp+120h] [rbp+18h]

  v37 = a2;
  SecurityDescriptor = a5;
  LOBYTE(v40) = a4;
  v10 = nullptr;
  v11 = nullptr;
  v46 = 0;
  v12 = 1;
  v45[0] = (struct _ATTACH_VIRTUAL_DISK_PARAMETERS)a8;
  LODWORD(v42) = 0;
  pv = nullptr;
  v38 = nullptr;
  v41 = 0;
  VirtualDiskHandle = (HANDLE)-1LL;
  memset(&Parameters, 0, sizeof(Parameters));
  memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
  *(_OWORD *)&v45[1].Version = 0;
  if ( a8 != nullptr )
  {
    *a8 = -1;
LABEL_3:
    if ( pszDest != nullptr && (_DWORD)cchDest != 0 )
      *pszDest = 0;
    Parameters.Version = OPEN_VIRTUAL_DISK_VERSION_1;
    Parameters.Version1.RWDepth = 1;
    for ( i = 520; ; i = OPEN_VIRTUAL_DISK_FLAG_NONE )
    {
      LayerVhdMountPath = OpenVirtualDisk(
                            &VirtualStorageType,
                            a2,
                            (VIRTUAL_DISK_ACCESS_MASK)(a3 != 0 ? VIRTUAL_DISK_ACCESS_READ : VIRTUAL_DISK_ACCESS_ALL),
                            i,
                            &Parameters,
                            &VirtualDiskHandle);
      if ( LayerVhdMountPath > 0 )
        LayerVhdMountPath = (unsigned __int16)LayerVhdMountPath | 0x80070000;
      if ( a3 == 0 || LayerVhdMountPath != -2147024809 )
        break;
      if ( i == OPEN_VIRTUAL_DISK_FLAG_NONE )
        goto LABEL_48;
      a2 = v37;
    }
    v10 = nullptr;
    if ( LayerVhdMountPath < 0 )
    {
LABEL_48:
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v22 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v22 = 0;
        }
        if ( v22 != 0 )
        {
          LODWORD(v37) = LayerVhdMountPath;
          v51 = 4;
          v50 = &v37;
          SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
          p_SecurityDescriptor = &SecurityDescriptor;
          v53 = 8;
          tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F392, 0, 0, 4, v49);
        }
        v11 = (WCHAR *)v41;
        v10 = (WCHAR *)v41;
        goto LABEL_39;
      }
      v11 = nullptr;
      goto LABEL_97;
    }
    v18 = ((a3 != 0) + 32) | 4;
    if ( (_BYTE)v40 == 0 )
      v18 = (a3 != 0) + 32;
    if ( a1 == nullptr || *a1 != 0 )
      v18 |= 2u;
    v45[1].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
    v19 = AttachVirtualDisk(VirtualDiskHandle, SecurityDescriptor, v18, 0, &v45[1], nullptr);
    LayerVhdMountPath = v19;
    if ( v19 > 0 )
      LayerVhdMountPath = (unsigned __int16)v19 | 0x80070000;
    if ( LayerVhdMountPath < 0 )
    {
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v20 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v20 = 0;
        }
        if ( v20 == 0 )
          goto LABEL_38;
        v21 = &unk_18001F4EB;
        goto LABEL_37;
      }
LABEL_95:
      v11 = nullptr;
      goto LABEL_97;
    }
    LODWORD(v42) = 1;
    LODWORD(v11) = 1;
    if ( (a1 == nullptr || *a1 == 0) && (pszDest == nullptr || (_DWORD)cchDest == 0) )
      goto LABEL_38;
    LayerVhdMountPath = HcsGetLayerVhdMountPath(VirtualDiskHandle, (PWSTR *)&pv);
    if ( LayerVhdMountPath < 0 )
    {
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v23 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v23 = 0;
        }
        if ( v23 != 0 )
        {
          v21 = &unk_18001F254;
LABEL_37:
          v53 = 8;
          v50 = &v37;
          SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
          p_SecurityDescriptor = &SecurityDescriptor;
          v51 = 4;
          LODWORD(v37) = LayerVhdMountPath;
          tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v21, 0, 0, 4, v49);
        }
LABEL_38:
        v11 = nullptr;
        goto LABEL_39;
      }
      goto LABEL_95;
    }
    if ( pv == nullptr )
    {
      LayerVhdMountPath = -2147418113;
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v24 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v24 = 0;
        }
        if ( v24 != 0 )
        {
          LODWORD(v37) = -2147418113;
          v50 = &v37;
          v51 = 4;
          p_SecurityDescriptor = &SecurityDescriptor;
          SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
          v53 = 8;
          tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F2A7, 0, 0, 4, v49);
          goto LABEL_38;
        }
      }
      goto LABEL_115;
    }
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208u);
    v11 = Heap;
    if ( Heap == nullptr )
      goto LABEL_74;
    v26 = (WCHAR *)pv;
    v27 = 260;
    v28 = Heap;
    do
    {
      if ( v27 == -2147483386 )
        break;
      if ( *v26 == 0 )
        break;
      *v28++ = *v26++;
      --v27;
    }
    while ( v27 != 0 );
    v29 = v28 - 1;
    if ( v27 != 0 )
      v29 = v28;
    *v29 = 0;
    LayerVhdMountPath = v27 == 0 ? 0x8007007A : 0;
    if ( v27 == 0 )
    {
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v30 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v30 = 0;
        }
        if ( v30 == 0 )
          goto LABEL_39;
        LODWORD(v37) = v27 == 0 ? 0x8007007A : 0;
        v50 = &v37;
        v16 = &unk_18001F349;
        v17 = &SecurityDescriptor;
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
        goto LABEL_20;
      }
LABEL_97:
      v10 = v38;
      goto LABEL_39;
    }
    LayerVhdMountPath = PathCchAddBackslash(v11, 0x104u);
    if ( LayerVhdMountPath >= 0 )
    {
      if ( pszDest != nullptr && (_DWORD)cchDest != 0 )
      {
        LayerVhdMountPath = StringCchCopyW(pszDest, (unsigned int)cchDest, v11);
        if ( LayerVhdMountPath < 0 )
          goto LABEL_39;
      }
      if ( a1 == nullptr || *a1 == 0 )
        goto LABEL_39;
      v32 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000u);
      v10 = v32;
      if ( v32 == nullptr )
      {
LABEL_74:
        LayerVhdMountPath = -2147024882;
        goto LABEL_39;
      }
      LayerVhdMountPath = WciEnsureLongPath(v32, v33, (__int64)a1, nullptr, nullptr);
      if ( LayerVhdMountPath < 0 || SetVolumeMountPointW(v10, v11) )
        goto LABEL_39;
      LastError = GetLastError();
      LayerVhdMountPath = LastError;
      if ( LastError > 0 )
        LayerVhdMountPath = (unsigned __int16)LastError | 0x80070000;
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
          goto LABEL_39;
        v16 = &unk_18001F2FA;
        v50 = &v37;
        v17 = &SecurityDescriptor;
        LODWORD(v37) = LayerVhdMountPath;
        v51 = 4;
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
        v53 = 8;
LABEL_21:
        p_SecurityDescriptor = v17;
        tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v16, 0, 0, 4, v49);
      }
LABEL_39:
      if ( pv != nullptr )
        CoTaskMemFree(pv);
      if ( v11 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      if ( v10 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( LayerVhdMountPath >= 0 )
      {
        if ( *(_QWORD *)v45 != 0 )
        {
          **(_QWORD **)v45 = VirtualDiskHandle;
          return (unsigned int)LayerVhdMountPath;
        }
        goto LABEL_124;
      }
      LODWORD(v11) = v42;
      goto LABEL_115;
    }
    if ( (unsigned int)dword_180023000 <= 2 )
      goto LABEL_97;
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v31 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v31 = 0;
    if ( v31 == 0 )
      goto LABEL_39;
    LODWORD(v37) = LayerVhdMountPath;
    v50 = &v37;
    v16 = &unk_18001F5B1;
    v17 = &SecurityDescriptor;
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
LABEL_20:
    v51 = 4;
    v53 = 8;
    goto LABEL_21;
  }
  if ( a4 != 0 )
    goto LABEL_3;
  LayerVhdMountPath = -2147024809;
  if ( (unsigned int)dword_180023000 <= 2 )
    goto LABEL_121;
  if ( (qword_180023010 & 0x400000000000LL) == 0 || (v15 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
    v15 = 0;
  if ( v15 != 0 )
  {
    LODWORD(v37) = -2147024809;
    v50 = &v37;
    v16 = &unk_18001F208;
    v17 = (PSECURITY_DESCRIPTOR *)&v41;
    v41 = 0x1000000;
    goto LABEL_20;
  }
LABEL_115:
  if ( (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      v12 = 0;
    if ( v12 != 0 )
    {
      LODWORD(v37) = LayerVhdMountPath;
      v50 = &v37;
      v51 = 4;
      p_SecurityDescriptor = &SecurityDescriptor;
      SecurityDescriptor = (PSECURITY_DESCRIPTOR)0x1000000;
      v53 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, &unk_18001F576, 0, 0, 4, v49);
    }
  }
LABEL_121:
  if ( VirtualDiskHandle != (HANDLE)-1LL )
  {
    if ( (_DWORD)v11 != 0 )
      DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
LABEL_124:
    CloseHandle(VirtualDiskHandle);
  }
  return (unsigned int)LayerVhdMountPath;
}

// ==================== 0x180009e50: WcSetVirtualDiskAttributes ====================
__int64 __fastcall WcSetVirtualDiskAttributes(void *a1, __int64 a2, __int64 a3, char a4)
{
  signed int VirtualDiskPhysicalPath; // eax
  signed int v8; // edi
  char v9; // al
  void *v10; // rdx
  HANDLE FileW; // rax
  void *v12; // rsi
  signed int LastError; // eax
  char v14; // al
  BOOL v15; // ebx
  signed int v16; // eax
  char v17; // al
  signed int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+50h] [rbp-B0h] BYREF
  int InBuffer; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+5Ch] [rbp-A4h]
  __int16 v24; // [rsp+5Dh] [rbp-A3h]
  char v25; // [rsp+5Fh] [rbp-A1h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __m128i v28; // [rsp+70h] [rbp-90h]
  char v29[32]; // [rsp+80h] [rbp-80h] BYREF
  signed int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  WCHAR DiskPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  DiskPathSizeInBytes = 520;
  v24 = 0;
  v25 = 0;
  v28 = 0;
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(a1, &DiskPathSizeInBytes, DiskPath);
  v8 = VirtualDiskPhysicalPath;
  if ( VirtualDiskPhysicalPath > 0 )
    v8 = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
  if ( v8 >= 0 )
  {
    FileW = CreateFileW(DiskPath, 0xC0000000, 3u, nullptr, 3u, 0x20000080u, nullptr);
    v12 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( (unsigned int)dword_180023000 > 2 )
      {
        if ( (qword_180023010 & 0x400000000000LL) == 0
          || (v14 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
        {
          v14 = 0;
        }
        if ( v14 != 0 )
        {
          v10 = &unk_18001F49D;
          goto LABEL_28;
        }
      }
    }
    else
    {
      v23 = a4;
      v26 = a2;
      v27 = a3;
      InBuffer = 40;
      v15 = DeviceIoControl(FileW, 0x7C0F4u, &InBuffer, 0x28u, nullptr, 0, nullptr, nullptr);
      CloseHandle(v12);
      if ( !v15 )
      {
        v16 = GetLastError();
        v8 = v16;
        if ( v16 > 0 )
          v8 = (unsigned __int16)v16 | 0x80070000;
        if ( (unsigned int)dword_180023000 > 2 )
        {
          if ( (qword_180023010 & 0x400000000000LL) == 0
            || (v17 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
          {
            v17 = 0;
          }
          if ( v17 != 0 )
          {
            v10 = &unk_18001F3DD;
            goto LABEL_28;
          }
        }
      }
    }
  }
  else if ( (unsigned int)dword_180023000 > 2 )
  {
    if ( (qword_180023010 & 0x400000000000LL) == 0 || (v9 = 1, (qword_180023018 & 0x400000000000LL) != qword_180023018) )
      v9 = 0;
    if ( v9 != 0 )
    {
      v10 = &unk_18001F600;
LABEL_28:
      v32 = &v20;
      v30 = &v19;
      v19 = v8;
      v31 = 4;
      v20 = 0x1000000;
      v33 = 8;
      tlgWriteTransfer_EventWriteTransfer(&dword_180023000, v10, 0, 0, 4, v29);
    }
  }
  return (unsigned int)v8;
}

// ==================== 0x18000a0f0: WcpMoveForwardToElementName(HOST_DEFINITION_ITERATOR *,ushort const *) ====================
__int64 __fastcall WcpMoveForwardToElementName(struct HOST_DEFINITION_ITERATOR *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp+18h] BYREF

  lpString1 = nullptr;
  v5 = 0;
  v3 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 56LL))(v3, &v5);
    if ( (int)result < 0 )
      break;
    if ( v5 == 1 )
    {
      result = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, &lpString1, 0);
      if ( (int)result < 0 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, a2, -1, false) == 2 )
        return 0;
    }
    while ( 1 )
    {
      result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 48LL))(v3, &v5);
      if ( (int)result >= 0 )
        break;
      if ( (_DWORD)result != -2147483638 )
        return result;
    }
    if ( (_DWORD)result == 1 )
      return 2147942659LL;
  }
  return result;
}

// ==================== 0x18000a1b0: WcCreateHostDefinitionIterator ====================
__int64 __fastcall WcCreateHostDefinitionIterator(LPCWSTR pszFile, IStream ***a2)
{
  IStream **Heap; // rax
  IStream **v5; // rdi
  HRESULT XmlReader; // ebx
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const void *v10; // rdx
  HRESULT v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  Heap = (IStream **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x680u);
  v5 = Heap;
  if ( Heap != nullptr )
  {
    XmlReader = SHCreateStreamOnFileW(pszFile, 0, Heap);
    if ( XmlReader >= 0 )
    {
      XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)v5 + 1, nullptr);
      if ( XmlReader >= 0 )
      {
        XmlReader = (*(__int64 (__fastcall **)(IStream *, IStream *))(*(_QWORD *)v5[1] + 24LL))(v5[1], *v5);
        if ( XmlReader >= 0 )
        {
          *a2 = v5;
          return (unsigned int)XmlReader;
        }
        if ( (unsigned int)dword_180023000 <= 2
          || (qword_180023010 & 0x400000000000LL) == 0
          || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        {
          goto LABEL_19;
        }
        v10 = &unk_18001F65E;
      }
      else
      {
        if ( (unsigned int)dword_180023000 <= 2
          || (qword_180023010 & 0x400000000000LL) == 0
          || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
        {
          goto LABEL_19;
        }
        v10 = &unk_18001F712;
      }
    }
    else
    {
      if ( (unsigned int)dword_180023000 <= 2
        || (qword_180023010 & 0x400000000000LL) == 0
        || (qword_180023018 & 0x400000000000LL) != qword_180023018 )
      {
        goto LABEL_19;
      }
      v10 = &unk_18001F6B6;
    }
    v13 = 0x1000000;
    v12 = XmlReader;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v7,
      v10,
      v8,
      v9,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v13);
LABEL_19:
    WcDestroyHostDefinitionIterator(v5);
    return (unsigned int)XmlReader;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x18000a35c: WcDestroyHostDefinitionIterator ====================
BOOLEAN __fastcall WcDestroyHostDefinitionIterator(_QWORD *a1)
{
  __int64 v2; // rcx
  void *v3; // r8
  void *v4; // r8
  void *v5; // r8

  v2 = a1[1];
  if ( v2 != 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) != 0 )
    __int2c();
  if ( *a1 != 0 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1) != 0 )
    __int2c();
  v3 = (void *)a1[140];
  if ( v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  v4 = (void *)a1[141];
  if ( v4 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v5 = (void *)a1[142];
  if ( v5 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}

// ==================== 0x18000a438: WcGetNextFileSystemItem ====================
__int64 __fastcall WcGetNextFileSystemItem(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char v3; // r14
  int v6; // eax
  signed int v7; // ecx
  int v8; // r15d
  char *v9; // r12
  char *v10; // r13
  _DWORD *v11; // rdx
  _DWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  char *v15; // r9
  _WORD *v16; // rcx
  __int16 v17; // ax
  _WORD *v18; // rax
  _WORD *v19; // rcx
  __int16 v20; // ax
  _WORD *v21; // rax
  _WORD *v22; // rcx
  __int16 v23; // ax
  _WORD *v24; // rax
  char *v25; // rcx
  __int16 v26; // ax
  char *v27; // rax
  int v28; // edx
  bool v29; // zf
  void *v30; // rax
  void *v31; // r8
  void *v32; // rdx
  LPCWCH v34; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  int cchCount1; // [rsp+80h] [rbp+40h] BYREF
  int v37; // [rsp+90h] [rbp+50h] BYREF
  LPCWCH v38; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v34 = nullptr;
  lpString1 = nullptr;
  v37 = 0;
  v38 = nullptr;
  cchCount1 = 0;
  do
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 48LL))(v2, &v37);
      v7 = v6;
      if ( v6 >= 0 )
        break;
      if ( v6 != -2147483638 )
        return (unsigned int)v7;
    }
    if ( v6 == 1 )
      return (unsigned int)-2147024637;
  }
  while ( v37 != 1 );
  v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, &lpString1, 0);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( CompareStringOrdinal(lpString1, -1, L"dir", -1, false) == 2 )
  {
    v8 = 2;
  }
  else
  {
    if ( CompareStringOrdinal(lpString1, -1, L"file", -1, false) != 2 )
      return (unsigned int)-2147024637;
    v8 = 1;
  }
  *(_QWORD *)(a1 + 16) = 0;
  v9 = (char *)(a1 + 34);
  *(_DWORD *)(a1 + 28) = 0;
  v10 = (char *)(a1 + 1144);
  *(_WORD *)(a1 + 34) = 0;
  *(_WORD *)(a1 + 1144) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v11 = (_DWORD *)(a1 + 28);
  v12 = (_DWORD *)(a1 + 28);
  if ( v7 != 1 )
  {
    while ( 1 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, &v34, 0);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( CompareStringOrdinal(v34, -1, L"path", -1, false) == 2 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &v38, &cchCount1);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v13 = (unsigned int)cchCount1;
        if ( cchCount1 == 0 )
          return (unsigned int)-2147024883;
        if ( (unsigned int)cchCount1 > 0x7FFFFFFEuLL )
        {
          *(_WORD *)v10 = 0;
          return (unsigned int)-2147024809;
        }
        v14 = 260;
        v15 = (char *)((char *)v38 - v10);
        v16 = (_WORD *)(a1 + 1144);
        do
        {
          if ( v14 + v13 - 260 == 0 )
            break;
          v17 = *(_WORD *)((char *)v16 + (_QWORD)v15);
          if ( v17 == 0 )
            break;
          *v16++ = v17;
          --v14;
        }
        while ( v14 != 0 );
        v18 = v16 - 1;
        if ( v14 != 0 )
          v18 = v16;
        *v18 = 0;
        v7 = v14 == 0 ? 0x8007007A : 0;
        if ( v14 == 0 )
          return (unsigned int)v7;
        *(_DWORD *)(a1 + 16) = v13;
      }
      else if ( CompareStringOrdinal(v34, -1, L"target", -1, false) == 2 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &v38, &cchCount1);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v13 = (unsigned int)cchCount1;
        if ( cchCount1 == 0 )
          return (unsigned int)-2147024883;
        if ( (unsigned int)cchCount1 > 0x7FFFFFFEuLL )
          goto LABEL_83;
        v14 = 260;
        v15 = (char *)((char *)v38 - v9);
        v19 = (_WORD *)(a1 + 34);
        do
        {
          if ( v14 + v13 - 260 == 0 )
            break;
          v20 = *(_WORD *)&v15[(_QWORD)v19];
          if ( v20 == 0 )
            break;
          *v19++ = v20;
          --v14;
        }
        while ( v14 != 0 );
        v21 = v19 - 1;
        if ( v14 != 0 )
          v21 = v19;
        *v21 = 0;
        v7 = v14 == 0 ? 0x8007007A : 0;
        if ( v14 == 0 )
          return (unsigned int)v7;
        *(_DWORD *)(a1 + 20) = v13;
      }
      else if ( CompareStringOrdinal(v34, -1, L"pattern", -1, false) == 2 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &v38, &cchCount1);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v13 = (unsigned int)cchCount1;
        if ( cchCount1 == 0 )
          return (unsigned int)-2147024883;
        if ( (unsigned int)cchCount1 > 0x7FFFFFFEuLL )
        {
LABEL_83:
          *(_WORD *)v9 = 0;
          return (unsigned int)-2147024809;
        }
        v14 = 260;
        v15 = (char *)((char *)v38 - v9);
        v22 = (_WORD *)(a1 + 34);
        do
        {
          if ( v14 + v13 - 260 == 0 )
            break;
          v23 = *(_WORD *)&v15[(_QWORD)v22];
          if ( v23 == 0 )
            break;
          *v22++ = v23;
          --v14;
        }
        while ( v14 != 0 );
        v24 = v22 - 1;
        if ( v14 != 0 )
          v24 = v22;
        *v24 = 0;
        v7 = v14 == 0 ? 0x8007007A : 0;
        if ( v14 == 0 )
          return (unsigned int)v7;
        *(_DWORD *)(a1 + 28) = v13;
      }
      else if ( CompareStringOrdinal(v34, -1, L"excludepattern", -1, false) == 2 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &v38, &cchCount1);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v13 = (unsigned int)cchCount1;
        if ( cchCount1 == 0 )
          return (unsigned int)-2147024883;
        v25 = (char *)(a1 + 554);
        if ( (unsigned int)cchCount1 > 0x7FFFFFFEuLL )
        {
          *(_WORD *)v25 = 0;
          return (unsigned int)-2147024809;
        }
        v14 = 260;
        v15 = (char *)((char *)v38 - v25);
        do
        {
          if ( v14 + v13 - 260 == 0 )
            break;
          v26 = *(_WORD *)&v25[(_QWORD)v15];
          if ( v26 == 0 )
            break;
          *(_WORD *)v25 = v26;
          v25 += 2;
          --v14;
        }
        while ( v14 != 0 );
        v27 = v25 - 2;
        if ( v14 != 0 )
          v27 = v25;
        *(_WORD *)v27 = 0;
        v7 = v14 == 0 ? 0x8007007A : 0;
        if ( v14 == 0 )
          return (unsigned int)v7;
        *(_DWORD *)(a1 + 24) = v13;
      }
      else if ( CompareStringOrdinal(v34, -1, L"recursive", -1, false) == 2 )
      {
        v3 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &v38, &cchCount1);
        if ( v7 < 0 )
          return (unsigned int)v7;
        if ( cchCount1 == 0 )
          return (unsigned int)-2147024883;
        if ( CompareStringOrdinal(v38, cchCount1, L"true", 4, true) == 2 )
        {
          v3 = 1;
        }
        else if ( CompareStringOrdinal(v38, cchCount1, L"false", 5, true) != 2 )
        {
          return (unsigned int)-2147024883;
        }
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v2 + 72LL))(v2, v14, v13, v15);
      if ( v7 == 1 )
      {
        v12 = (_DWORD *)(a1 + 28);
        v11 = (_DWORD *)(a1 + 28);
        break;
      }
    }
  }
  v7 = 0;
  if ( *(_WORD *)v10 == 0 || v8 != 2 && (*(_DWORD *)(a1 + 20) != 0 || *v11 != 0) )
    return (unsigned int)-2147024883;
  v28 = *(_DWORD *)(a1 + 20);
  if ( v28 != 0 && *v12 != 0 )
    return (unsigned int)-2147024883;
  if ( v8 != 2 )
  {
    v29 = v3 == 0;
    goto LABEL_79;
  }
  if ( v3 == 0 )
  {
    v29 = *(_BYTE *)(a1 + 33) == 0;
LABEL_79:
    if ( !v29 )
      return (unsigned int)-2147024883;
  }
  *(_DWORD *)a2 = v8;
  v30 = &unk_18001DA20;
  if ( v28 != 0 )
  {
    v31 = (void *)(a1 + 34);
  }
  else
  {
    v31 = &unk_18001DA20;
    v28 = 0;
  }
  *(_DWORD *)(a2 + 8) = v28;
  v32 = (void *)(a1 + 34);
  *(_QWORD *)(a2 + 24) = v31;
  if ( *(_DWORD *)(a1 + 28) == 0 )
    v32 = &unk_18001DA20;
  *(_QWORD *)(a2 + 32) = v32;
  if ( *(_DWORD *)(a1 + 24) != 0 )
    v30 = (void *)(a1 + 554);
  *(_QWORD *)(a2 + 40) = v30;
  *(_BYTE *)(a2 + 12) = *(_BYTE *)(a1 + 32);
  *(_BYTE *)(a2 + 13) = *(_BYTE *)(a1 + 33);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 16) = a1 + 1144;
  *(_BYTE *)(a2 + 14) = v3;
  return (unsigned int)v7;
}

// ==================== 0x18000aaa4: WcGetNextRegistryItem ====================
__int64 __fastcall WcGetNextRegistryItem(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  char v5; // r14
  int v6; // eax
  signed int v7; // ebx
  _WORD *v8; // rax
  _WORD *v9; // rax
  void *v10; // rcx
  int v11; // eax
  __int64 v12; // r13
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // rdx
  signed __int64 v16; // r10
  __int16 v17; // ax
  char *v18; // rax
  unsigned int v19; // eax
  PVOID v20; // rax
  unsigned int v21; // r8d
  _WORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  LPCWCH v25; // r8
  __int64 v26; // r9
  _WORD *v27; // rax
  unsigned int v28; // eax
  PVOID Heap; // rax
  unsigned int v30; // r8d
  __int64 v31; // rcx
  __int64 v32; // r9
  LPCWCH v33; // r8
  __int64 v34; // r9
  _WORD *v35; // rax
  unsigned int v36; // ebx
  LPCWCH *v37; // rsi
  int v38; // esi
  _WORD *v39; // rcx
  __int16 v40; // ax
  _WORD *v41; // rax
  LPCWCH v43; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  LPCWCH v45[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v46; // [rsp+90h] [rbp+40h] BYREF
  int v47; // [rsp+A0h] [rbp+50h] BYREF
  int v48; // [rsp+A8h] [rbp+58h]

  v2 = *(_QWORD *)(a1 + 8);
  v45[0] = nullptr;
  lpString1 = nullptr;
  v47 = 0;
  v5 = 1;
  v43 = nullptr;
  v46 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 48LL))(v2, &v47);
      v7 = v6;
      if ( v6 >= 0 )
        break;
      if ( v6 != -2147483638 )
        return (unsigned int)v7;
    }
    if ( v6 == 1 )
      return (unsigned int)-2147024637;
    if ( v47 == 1 )
      break;
    if ( v47 == 15 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, &lpString1, 0);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( CompareStringOrdinal(lpString1, -1, L"key", -1, false) == 2 )
        *(_BYTE *)(a1 + 1112) = 0;
    }
  }
  v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, &lpString1, 0);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( CompareStringOrdinal(lpString1, -1, L"key", -1, false) == 2 )
  {
    v48 = 1;
    *(_BYTE *)(a1 + 1112) = 1;
  }
  else
  {
    if ( CompareStringOrdinal(lpString1, -1, L"value", -1, false) != 2 )
      return (unsigned int)-2147024637;
    v48 = 2;
  }
  v8 = *(_WORD **)(a1 + 1120);
  *(_DWORD *)(a1 + 1100) = 0;
  if ( v8 != nullptr )
    *v8 = 0;
  v9 = *(_WORD **)(a1 + 1128);
  *(_DWORD *)(a1 + 1084) = 0;
  if ( v9 != nullptr )
    *v9 = 0;
  v10 = *(void **)(a1 + 1136);
  *(_DWORD *)(a1 + 1092) = 0;
  if ( v10 != nullptr )
    memset_0(v10, 0, *(unsigned int *)(a1 + 1088));
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v12 = 260;
  while ( 1 )
  {
    v7 = v11;
    if ( v11 == 1 )
    {
      v7 = 0;
      v38 = v48;
      if ( v48 == 1 )
      {
        if ( *(_DWORD *)(a1 + 1104) != 0 )
        {
          memset_0((void *)(a2 + 4), 0, 0x22Cu);
          *(_DWORD *)a2 = 1;
          *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 1104);
          *(_QWORD *)(a2 + 16) = a1 + 1144;
          return (unsigned int)v7;
        }
        return (unsigned int)-2147024883;
      }
      if ( v48 != 2 )
        __int2c();
      memset_0((void *)(a2 + 4), 0, 0x22Cu);
      *(_DWORD *)a2 = v38;
      if ( *(_BYTE *)(a1 + 1112) != 0 )
      {
        if ( *(_WORD *)(a1 + 1144) == 0 )
          __int2c();
        v39 = (_WORD *)(a2 + 40);
        do
        {
          if ( v12 == -2147483386 )
            break;
          v40 = *(_WORD *)((char *)v39 + a1 - (a2 + 40) + 1144);
          if ( v40 == 0 )
            break;
          *v39++ = v40;
          --v12;
        }
        while ( v12 != 0 );
        v41 = v39 - 1;
        if ( v12 != 0 )
          v41 = v39;
        *v41 = 0;
        v7 = v12 == 0 ? 0x8007007A : 0;
        if ( v12 == 0 )
          return (unsigned int)v7;
      }
      else
      {
        v5 = 0;
      }
      *(_BYTE *)(a2 + 12) = v5;
      *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 1100);
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 1120);
      return (unsigned int)v7;
    }
    if ( v11 < 0 )
      return (unsigned int)v7;
    v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v2 + 112LL))(v2, v45, 0);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( CompareStringOrdinal(v45[0], -1, L"path", -1, false) == 2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, unsigned int *))(*(_QWORD *)v2 + 128LL))(v2, &v43, &v46);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v13 = v46;
      if ( v46 == 0 )
        return (unsigned int)-2147024883;
      v14 = (char *)(a1 + 1144);
      if ( v46 > 0x7FFFFFFEuLL )
      {
        *(_WORD *)v14 = 0;
        return (unsigned int)-2147024809;
      }
      v15 = 260;
      v16 = (char *)v43 - v14;
      do
      {
        if ( v15 + v13 - 260 == 0 )
          break;
        v17 = *(_WORD *)&v14[v16];
        if ( v17 == 0 )
          break;
        *(_WORD *)v14 = v17;
        v14 += 2;
        --v15;
      }
      while ( v15 != 0 );
      v18 = v14 - 2;
      if ( v15 != 0 )
        v18 = v14;
      *(_WORD *)v18 = 0;
      v7 = v15 == 0 ? 0x8007007A : 0;
      if ( v15 == 0 )
        return (unsigned int)v7;
      *(_DWORD *)(a1 + 1104) = v13;
      goto LABEL_87;
    }
    if ( CompareStringOrdinal(v45[0], -1, L"name", -1, false) == 2 )
      break;
    if ( CompareStringOrdinal(v45[0], -1, L"value", -1, false) == 2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, unsigned int *))(*(_QWORD *)v2 + 128LL))(v2, &v43, &v46);
      if ( v7 >= 0 )
      {
        while ( 1 )
        {
          v28 = *(_DWORD *)(a1 + 1080);
          if ( v28 != 0 )
          {
            v30 = v46;
          }
          else
          {
            if ( *(_QWORD *)(a1 + 1128) != 0 )
              __int2c();
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v46 + 1));
            *(_QWORD *)(a1 + 1128) = Heap;
            if ( Heap == nullptr )
              return (unsigned int)-2147024882;
            v30 = v46;
            v28 = v46 + 1;
            *(_DWORD *)(a1 + 1080) = v46 + 1;
          }
          v22 = *(_WORD **)(a1 + 1128);
          if ( v30 < v28 )
            break;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 1128));
          *(_QWORD *)(a1 + 1080) = 0;
          *(_QWORD *)(a1 + 1128) = 0;
        }
        v31 = v28;
        v32 = v30;
        if ( (unsigned __int64)v28 - 1 > 0x7FFFFFFE )
        {
          v7 = -2147024809;
          if ( v28 != 0 )
            goto LABEL_96;
        }
        else
        {
          if ( v30 > 0x7FFFFFFEuLL )
            goto LABEL_95;
          v33 = v43;
          v34 = v32 - v28;
          do
          {
            if ( v34 + v31 == 0 )
              break;
            if ( *v33 == 0 )
              break;
            *v22++ = *v33++;
            --v31;
          }
          while ( v31 != 0 );
          v35 = v22 - 1;
          if ( v31 != 0 )
            v35 = v22;
          *v35 = 0;
          v7 = v31 == 0 ? 0x8007007A : 0;
          v30 = v46;
        }
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a1 + 1084) = v30;
          goto LABEL_87;
        }
      }
      return (unsigned int)v7;
    }
    if ( CompareStringOrdinal(v45[0], -1, L"type", -1, false) == 2 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, unsigned int *))(*(_QWORD *)v2 + 128LL))(v2, &v43, &v46);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( v46 == 0 )
        return (unsigned int)-2147024883;
      v36 = 0;
      v37 = (LPCWCH *)&off_18001D010;
      do
      {
        if ( CompareStringOrdinal(v43, -1, *v37, -1, false) == 2 )
          break;
        ++v36;
        v37 += 2;
      }
      while ( v36 < 6 );
    }
LABEL_87:
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, unsigned int *))(*(_QWORD *)v2 + 128LL))(v2, &v43, &v46);
  if ( v7 < 0 )
    return (unsigned int)v7;
  while ( 1 )
  {
    v19 = *(_DWORD *)(a1 + 1096);
    if ( v19 != 0 )
    {
      v21 = v46;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 1120) != 0 )
        __int2c();
      v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v46 + 1));
      *(_QWORD *)(a1 + 1120) = v20;
      if ( v20 == nullptr )
        return (unsigned int)-2147024882;
      v21 = v46;
      v19 = v46 + 1;
      *(_DWORD *)(a1 + 1096) = v46 + 1;
    }
    v22 = *(_WORD **)(a1 + 1120);
    if ( v21 < v19 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 1120));
    *(_QWORD *)(a1 + 1096) = 0;
    *(_QWORD *)(a1 + 1120) = 0;
  }
  v23 = v19;
  v24 = v21;
  if ( (unsigned __int64)v19 - 1 > 0x7FFFFFFE )
  {
    v7 = -2147024809;
    if ( v19 != 0 )
      goto LABEL_96;
    goto LABEL_57;
  }
  if ( v21 <= 0x7FFFFFFEuLL )
  {
    v25 = v43;
    v26 = v24 - v19;
    do
    {
      if ( v26 + v23 == 0 )
        break;
      if ( *v25 == 0 )
        break;
      *v22++ = *v25++;
      --v23;
    }
    while ( v23 != 0 );
    v27 = v22 - 1;
    if ( v23 != 0 )
      v27 = v22;
    *v27 = 0;
    v7 = v23 == 0 ? 0x8007007A : 0;
    v21 = v46;
LABEL_57:
    if ( v7 < 0 )
      return (unsigned int)v7;
    *(_DWORD *)(a1 + 1100) = v21;
    goto LABEL_87;
  }
LABEL_95:
  v7 = -2147024809;
LABEL_96:
  *v22 = 0;
  return (unsigned int)v7;
}

// ==================== 0x18000b224: WcGetNextRegistryOperation ====================
__int64 __fastcall WcGetNextRegistryOperation(__int64 a1, int *a2)
{
  int *v2; // rbx
  int v4; // edi
  __int64 v5; // rsi
  int v6; // ecx
  int v7; // eax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp+18h] BYREF

  lpString1 = nullptr;
  v2 = (int *)(a1 + 1116);
  v9 = 0;
  *(_DWORD *)(a1 + 1116) = 0;
  v4 = 2;
  v5 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 1112) = 0;
  while ( 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v9);
    if ( v6 < 0 )
      break;
    if ( v9 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, &lpString1, 0);
      if ( v6 < 0 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, L"delete", -1, false) == 2 )
      {
        v4 = 1;
LABEL_14:
        *v2 = v4;
        v6 = 0;
        *a2 = *v2;
        return (unsigned int)v6;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"clone", -1, false) == 2 )
        goto LABEL_14;
    }
    while ( 1 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v9);
      v6 = v7;
      if ( v7 >= 0 )
        break;
      if ( v7 != -2147483638 )
        return (unsigned int)v6;
    }
    if ( v7 == 1 )
      return (unsigned int)-2147024637;
  }
  return (unsigned int)v6;
}

// ==================== 0x18000b34c: WcCreateDeferredFsItem ====================
__int64 __fastcall WcCreateDeferredFsItem(
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        int a8,
        unsigned __int8 a9,
        char a10,
        char a11,
        STRSAFE_LPWSTR ppszDestEnd,
        __int64 a13,
        char **a14)
{
  size_t v14; // rsi
  unsigned __int64 v16; // rbp
  char *Heap; // rax
  char *v18; // rbx
  HRESULT v19; // edi
  char *v20; // r15
  size_t v21; // rcx
  STRSAFE_LPWSTR v22; // r8
  unsigned __int64 v23; // r14
  __int64 v24; // r9
  STRSAFE_LPWSTR v25; // rdx
  wchar_t v26; // ax
  STRSAFE_LPWSTR v27; // rax
  signed int v28; // eax
  char v30; // al
  unsigned __int8 v31; // dl
  int v32; // ecx
  unsigned __int8 v33; // al
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rsi
  DWORD v37; // [rsp+30h] [rbp-38h]
  size_t pcchRemaining; // [rsp+80h] [rbp+18h] BYREF

  v14 = (unsigned int)cchToCopy;
  ppszDestEnd = nullptr;
  pcchRemaining = 0;
  if ( (_DWORD)cchToCopy == 0 )
    __int2c();
  v16 = a7;
  Heap = (char *)RtlAllocateHeap(
                   NtCurrentPeb()->ProcessHeap,
                   8u,
                   2 * ((unsigned int)cchToCopy + (unsigned __int64)(a7 + 1)) + 122);
  v18 = Heap;
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v20 = Heap + 120;
  *((_DWORD *)Heap + 8) = 0;
  v19 = StringCchCopyNExW((STRSAFE_LPWSTR)Heap + 60, v14 + v16 + 2, pszSrc, v14, &ppszDestEnd, &pcchRemaining, v37);
  if ( v19 < 0 )
    goto LABEL_20;
  *((_QWORD *)v18 + 12) = v20;
  if ( (_DWORD)v16 != 0 )
  {
    if ( pcchRemaining == 0 )
      __int2c();
    v21 = pcchRemaining - 1;
    v22 = ppszDestEnd + 1;
    if ( pcchRemaining - 2 > 0x7FFFFFFE )
    {
      v19 = -2147024809;
      v28 = -2147024809;
      if ( pcchRemaining != 1 )
        goto LABEL_23;
    }
    else
    {
      if ( v16 > 0x7FFFFFFE )
      {
        v19 = -2147024809;
LABEL_23:
        *v22 = 0;
        goto LABEL_20;
      }
      v23 = v16 - v21;
      v24 = a6 - (_QWORD)v22;
      v25 = ppszDestEnd + 1;
      do
      {
        if ( v23 + v21 == 0 )
          break;
        v26 = *(STRSAFE_LPWSTR)((char *)v25 + v24);
        if ( v26 == 0 )
          break;
        *v25++ = v26;
        --v21;
      }
      while ( v21 != 0 );
      v27 = v25 - 1;
      if ( v21 != 0 )
        v27 = v25;
      *v27 = 0;
      v28 = v21 == 0 ? 0x8007007A : 0;
    }
    v19 = v28;
    if ( v28 < 0 )
    {
LABEL_20:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return (unsigned int)v19;
    }
  }
  else
  {
    v22 = nullptr;
    LODWORD(v16) = 0;
  }
  v30 = a10;
  *((_DWORD *)v18 + 22) = v16;
  *((_QWORD *)v18 + 14) = v22;
  v31 = 2 * v30;
  v32 = *((_DWORD *)v18 + 9) ^ (a9 ^ (unsigned __int8)*((_DWORD *)v18 + 9)) & 1;
  v33 = 4 * a11;
  v34 = ((unsigned __int8)(v18[36] ^ (a9 ^ *((_DWORD *)v18 + 9)) & 1) ^ v31) & 2;
  *((_DWORD *)v18 + 20) = v14;
  *((_DWORD *)v18 + 9) = v32 ^ v34 ^ ((unsigned __int8)(v32 ^ v34) ^ v33) & 4;
  *((_QWORD *)v18 + 5) = WcpProcessDeferredFsItem;
  *((_QWORD *)v18 + 6) = a13;
  if ( (unsigned int)v14 < 7 )
    __int2c();
  v35 = *((_QWORD *)v18 + 12) + 14LL;
  *((_DWORD *)v18 + 21) = v14 - 7;
  *((_QWORD *)v18 + 13) = v35;
  if ( (_DWORD)v14 != 7 )
  {
    v36 = (unsigned int)(v14 - 8);
    if ( *(_WORD *)(v35 + 2 * v36) == 92 )
      *((_DWORD *)v18 + 21) = v36;
  }
  *a14 = v18;
  return (unsigned int)v19;
}

// ==================== 0x18000b598: WcDestroyDeferredFsItem ====================
char __fastcall WcDestroyDeferredFsItem(_QWORD *P)
{
  void *v2; // rcx
  int v3; // eax

  v2 = (void *)P[9];
  if ( v2 != nullptr )
  {
    if ( v2 == (void *)-1LL )
      __int2c();
    if ( NtClose(v2) < 0 )
      __int2c();
  }
  LOBYTE(v3) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v3 == 0 )
    __int2c();
  return v3;
}

// ==================== 0x18000b5f8: WcInitializeFsWorkDispatcher ====================
__int64 __fastcall WcInitializeFsWorkDispatcher(char *lpParameter)
{
  unsigned int v1; // edi
  __int16 v3; // ax
  int v4; // ebp
  HANDLE Thread; // rax
  signed int LastError; // eax
  struct _SYSTEM_INFO SystemInfo; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  memset_0(lpParameter, 0, 0x50u);
  GetSystemInfo(&SystemInfo);
  *((_QWORD *)lpParameter + 7) = lpParameter + 48;
  *((_QWORD *)lpParameter + 6) = lpParameter + 48;
  InitializeSRWLock((PSRWLOCK)lpParameter + 8);
  InitializeConditionVariable((PCONDITION_VARIABLE)lpParameter + 9);
  v3 = LOWORD(SystemInfo.dwNumberOfProcessors) - 1;
  if ( (unsigned __int16)(LOWORD(SystemInfo.dwNumberOfProcessors) - 1) >= 3u )
    v3 = 3;
  *((_WORD *)lpParameter + 18) = v3;
  v4 = 0;
  if ( v3 == 0 )
    *((_WORD *)lpParameter + 18) = 1;
  while ( 1 )
  {
    Thread = CreateThread(nullptr, 0, WcpFsWorkerThread, lpParameter, 0, (LPDWORD)&lpParameter[4 * v4 + 24]);
    *(_QWORD *)&lpParameter[8 * v4] = Thread;
    if ( Thread == nullptr )
      break;
    if ( ++v4 >= (unsigned int)*((unsigned __int16 *)lpParameter + 18) )
      return v1;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  else
    return (unsigned int)LastError;
}

// ==================== 0x18000b71c: WcQueueFsWork ====================
void __fastcall WcQueueFsWork(__int64 a1, _QWORD *a2)
{
  char v2; // of
  int v5; // et0
  _QWORD *v6; // rcx

  v2 = 0;
  if ( a2[5] == 0 )
    __int2c();
  v5 = _InterlockedAdd((volatile signed __int32 *)(a1 + 44), 1u);
  if ( (v5 < 0) ^ v2 | (v5 == 0) )
    __int2c();
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v6 = *(_QWORD **)(a1 + 56);
  if ( *v6 != a1 + 48 )
    __fastfail(3u);
  a2[1] = v6;
  *a2 = a1 + 48;
  *v6 = a2;
  *(_QWORD *)(a1 + 56) = a2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 64));
  WakeConditionVariable((PCONDITION_VARIABLE)(a1 + 72));
}

// ==================== 0x18000b7ac: WcWaitForFsWorkCompletion ====================
void __fastcall WcWaitForFsWorkCompletion(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // r14
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  volatile signed __int32 *v8; // rsi
  signed __int32 v9; // eax

  v1 = nullptr;
  if ( *(int *)(a1 + 40) >= 0 )
  {
    v3 = (_QWORD *)(a1 + 48);
    while ( 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
      v4 = (_QWORD *)*v3;
      v5 = nullptr;
      if ( (_QWORD *)*v3 != v3 )
      {
        while ( 1 )
        {
          v5 = v4;
          v6 = (_QWORD *)*v4;
          if ( *((_DWORD *)v4 + 14) == 0 )
            break;
          v4 = (_QWORD *)*v4;
          if ( v6 == v3 )
            goto LABEL_10;
        }
        if ( (_QWORD *)v6[1] != v4 || (_QWORD *)*(v7 = (_QWORD *)v4[1]) != v4 )
          __fastfail(3u);
        *v7 = v6;
        v1 = v4;
        v6[1] = v7;
      }
LABEL_10:
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 64));
      if ( v5 == nullptr )
        break;
      if ( v1 != nullptr )
      {
        v8 = (volatile signed __int32 *)v1[8];
        v9 = ((__int64 (__fastcall *)(_QWORD *))v1[5])(v1);
        v1 = nullptr;
        if ( v9 < 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v9, 0) == 0 )
            WakeAllConditionVariable((PCONDITION_VARIABLE)(a1 + 72));
        }
        else if ( v8 != nullptr && _InterlockedDecrement(v8) < 0 )
        {
          __int2c();
        }
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 44)) < 0 )
          __int2c();
      }
      if ( *(int *)(a1 + 40) < 0 )
        return;
    }
    if ( v1 != nullptr )
      __int2c();
  }
}

// ==================== 0x18000b8d8: WcWaitForFsWorkerThreads ====================
__int64 __fastcall WcWaitForFsWorkerThreads(__int64 a1)
{
  unsigned int i; // ebx
  void *v3; // rcx
  __int64 result; // rax

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  *(_BYTE *)(a1 + 38) = 1;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 64));
  WakeAllConditionVariable((PCONDITION_VARIABLE)(a1 + 72));
  for ( i = 0; i < *(unsigned __int16 *)(a1 + 36); ++i )
  {
    v3 = *(void **)(a1 + 8LL * i);
    if ( v3 != nullptr )
    {
      if ( WaitForSingleObjectEx(v3, 0xFFFFFFFF, false) != 0 )
        __int2c();
      *(_QWORD *)(a1 + 8LL * i) = 0;
    }
  }
  result = *(unsigned int *)(a1 + 44);
  if ( (_DWORD)result != 0 )
  {
    result = *(unsigned int *)(a1 + 40);
    if ( (int)result >= 0 )
      __int2c();
  }
  return result;
}

// ==================== 0x18000b990: WcpFsWorkerThread ====================
__int64 __fastcall WcpFsWorkerThread(char *Parameter)
{
  _QWORD *v2; // r14
  _QWORD *v3; // r15
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  volatile signed __int32 *v7; // rdi
  signed __int32 v8; // eax
  unsigned __int8 v10; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int8 OldValue; // [rsp+60h] [rbp+40h] BYREF
  unsigned __int8 v12; // [rsp+68h] [rbp+48h] BYREF

  OldValue = 0;
  v12 = 0;
  v10 = 0;
  if ( RtlImpersonateSelf(SecurityImpersonation) < 0
    || RtlAdjustPrivilege(0x11u, 1u, 1u, &OldValue) < 0
    || RtlAdjustPrivilege(0x12u, 1u, 1u, &v12) < 0 )
  {
    __fastfail(7u);
  }
  if ( RtlAdjustPrivilege(7u, 1u, 1u, &v10) < 0 )
    v10 = 1;
  v2 = nullptr;
  AcquireSRWLockExclusive((PSRWLOCK)Parameter + 8);
  if ( *((int *)Parameter + 10) >= 0 )
  {
    v3 = Parameter + 48;
    do
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
      {
        if ( Parameter[38] != 0 )
          break;
        if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)Parameter + 9, (PSRWLOCK)Parameter + 8, 0xFFFFFFFF, 0) )
          __int2c();
      }
      else
      {
        while ( 1 )
        {
          v5 = (_QWORD *)*v4;
          if ( *((_DWORD *)v4 + 14) == 0 )
            break;
          v4 = (_QWORD *)*v4;
          if ( v5 == v3 )
            goto LABEL_18;
        }
        if ( (_QWORD *)v5[1] != v4 || (_QWORD *)*(v6 = (_QWORD *)v4[1]) != v4 )
          __fastfail(3u);
        *v6 = v5;
        v2 = v4;
        v5[1] = v6;
LABEL_18:
        ReleaseSRWLockExclusive((PSRWLOCK)Parameter + 8);
        if ( v2 != nullptr )
        {
          v7 = (volatile signed __int32 *)v2[8];
          v8 = ((__int64 (__fastcall *)(_QWORD *))v2[5])(v2);
          v2 = nullptr;
          if ( v8 < 0 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)Parameter + 10, v8, 0) == 0 )
              WakeAllConditionVariable((PCONDITION_VARIABLE)Parameter + 9);
          }
          else if ( v7 != nullptr && _InterlockedDecrement(v7) < 0 )
          {
            __int2c();
          }
          if ( _InterlockedDecrement((volatile signed __int32 *)Parameter + 11) < 0 )
            __int2c();
        }
        AcquireSRWLockExclusive((PSRWLOCK)Parameter + 8);
      }
    }
    while ( *((int *)Parameter + 10) >= 0 );
  }
  ReleaseSRWLockExclusive((PSRWLOCK)Parameter + 8);
  if ( OldValue == 0 && RtlAdjustPrivilege(0x11u, 0, 1u, &OldValue) < 0 )
    __int2c();
  if ( v12 == 0 && RtlAdjustPrivilege(0x12u, 0, 1u, &v12) < 0 )
    __int2c();
  if ( v10 == 0 && RtlAdjustPrivilege(7u, 0, 1u, &v10) < 0 )
    __int2c();
  RevertToSelf();
  return 0;
}

// ==================== 0x18000bc00: WcGetFilterInstanceReparseTag ====================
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

// ==================== 0x18000bc68: WcGetFilterInstanceValue ====================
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
    v6 = (const wchar_t *)&unk_18001D070;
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

// ==================== 0x18000bcd0: WcGrantFullAccessToAdmin ====================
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

// ==================== 0x18000bf0c: WcSetReparsePointDataEx ====================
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

// ==================== 0x18000c23c: WciGetFilterInstanceName ====================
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

// ==================== 0x18000c284: WciSetReparsePointData ====================
__int64 __fastcall WciSetReparsePointData(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v5; // rbx
  unsigned __int16 v6; // bx
  char *v7; // rax
  _WORD *v8; // rsi
  unsigned int v9; // ebx
  void *v10; // rcx
  unsigned __int16 v11; // ax

  if ( a2 != 0 && a3 >= 0x16u && (v5 = *(unsigned __int16 *)(a2 + 20), 2 * v5 + 22 <= (unsigned __int64)a3) )
  {
    v6 = 2 * (v5 + 13);
    v7 = (char *)malloc(v6);
    v8 = v7;
    if ( v7 != nullptr )
    {
      *(_DWORD *)v7 = 1;
      v10 = v7 + 26;
      *((_DWORD *)v7 + 1) = *(_DWORD *)a2;
      *(__m128i *)(v7 + 8) = *(__m128i *)(a2 + 4);
      v11 = 2 * *(_WORD *)(a2 + 20);
      v8[12] = v11;
      memcpy_0(v10, (const void *)(a2 + 22), v11);
      v9 = WcSetReparsePointDataEx(a1, v8, v6, 0, 0);
      free(v8);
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

// ==================== 0x18000c374: WcpConstructLongPath ====================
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

// ==================== 0x18000c470: WcpCopyAsPlacholder ====================
__int64 __fastcall WcpCopyAsPlacholder(
        void *a1,
        unsigned __int16 *a2,
        int a3,
        _WORD *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        _WORD *Src,
        void *a9,
        unsigned __int16 a10)
{
  __int64 v11; // rsi
  __int64 v12; // rbp
  unsigned __int16 v14; // bp
  unsigned __int16 v15; // si
  DWORD dwOutBufferSize; // r14d
  char *v17; // rax
  char *v18; // rdi
  int FilterInstanceValue; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  __int64 v24; // r8
  NTSTATUS v25; // ecx
  signed int v26; // eax
  DWORD BytesReturned[18]; // [rsp+30h] [rbp-48h] BYREF

  v11 = -1;
  BytesReturned[0] = 0;
  v12 = -1;
  do
    ++v12;
  while ( a4[v12] != 0 );
  v14 = 2 * v12;
  do
    ++v11;
  while ( Src[v11] != 0 );
  v15 = 2 * v11;
  dwOutBufferSize = v14 + a10 + *a5 + *a2 + v15 + 172;
  v17 = (char *)malloc(dwOutBufferSize);
  v18 = v17;
  if ( v17 != nullptr )
  {
    *((_DWORD *)v17 + 1) = dwOutBufferSize;
    *(_DWORD *)v17 = 2;
    *((_DWORD *)v17 + 32) = 164;
    *((_DWORD *)v17 + 3) = dwOutBufferSize - 8;
    *((_WORD *)v17 + 66) = *a2;
    memcpy_0(v17 + 172, a2 + 1, *a2);
    v20 = *a2 + 164;
    *((_DWORD *)v18 + 35) = v20;
    *((_WORD *)v18 + 72) = *a5;
    memcpy_0(&v18[v20 + 8], a5 + 1, *a5);
    v21 = *a5 + v20;
    *((_DWORD *)v18 + 37) = v21;
    *((_WORD *)v18 + 76) = v14;
    memcpy_0(&v18[v21 + 8], a4, v14);
    v22 = v14 + v21;
    *((_DWORD *)v18 + 39) = v22;
    *((_WORD *)v18 + 80) = v15;
    memcpy_0(&v18[v22 + 8], Src, v15);
    v23 = v15 + v22;
    *((_DWORD *)v18 + 41) = v23;
    *((_DWORD *)v18 + 42) = a10;
    memcpy_0(&v18[v23 + 8], a9, a10);
    *((_DWORD *)v18 + 2) = 168;
    *((_DWORD *)v18 + 4) = 0;
    FilterInstanceValue = WcGetFilterInstanceValue(a6, v18 + 20, v24, (__int16 *)v18 + 60);
    if ( FilterInstanceValue >= 0 )
    {
      *((_DWORD *)v18 + 31) = a3;
      *((_DWORD *)v18 + 34) = a7;
      FilterInstanceValue = FilterSendMessage(a1, v18, dwOutBufferSize, v18, dwOutBufferSize, BytesReturned);
      if ( FilterInstanceValue >= 0 )
      {
        v25 = *((_DWORD *)v18 + 2);
        if ( v25 >= 0 )
        {
          FilterInstanceValue = 0;
        }
        else
        {
          v26 = RtlNtStatusToDosError(v25);
          FilterInstanceValue = v26;
          if ( v26 > 0 )
            FilterInstanceValue = (unsigned __int16)v26 | 0x80070000;
        }
      }
    }
    free(v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FilterInstanceValue;
}

// ==================== 0x18000c6e4: WcpRemoveFile ====================
__int64 __fastcall WcpRemoveFile(const wchar_t *a1)
{
  DWORD v1; // r14d
  char v2; // r15
  int v3; // r12d
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int LastError; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  signed int v10; // edi
  DWORD FileAttributesW; // eax
  DWORD v12; // eax
  void *Block; // [rsp+38h] [rbp-31h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  LPCWSTR lpFileName; // [rsp+D0h] [rbp+67h] BYREF
  void *FileHandle; // [rsp+D8h] [rbp+6Fh] BYREF
  int FileInformation; // [rsp+E0h] [rbp+77h] BYREF

  FileInformation = 0;
  lpFileName = nullptr;
  *(_QWORD *)&UnicodeString.Length = 0;
  v1 = 0;
  FileHandle = nullptr;
  v2 = 0;
  Block = nullptr;
  v3 = 0;
  UnicodeString.Buffer = nullptr;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  v4 = WcpConstructLongPath(a1, (const wchar_t **)&Block, &lpFileName);
  if ( v4 >= 0 )
  {
    v5 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &UnicodeString, 0, 0);
    if ( v5 >= 0 )
    {
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.ObjectName = &UnicodeString;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 64;
      while ( 1 )
      {
        v8 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204020u);
        if ( v8 < 0 )
        {
          v10 = RtlNtStatusToDosError(v8);
        }
        else
        {
          FileInformation = 1;
          v9 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 4u, (FILE_INFORMATION_CLASS)64);
          if ( v9 >= 0 )
            break;
          v10 = RtlNtStatusToDosError(v9);
          if ( NtClose(FileHandle) < 0 )
            __int2c();
          FileHandle = nullptr;
        }
        if ( v10 == 0 )
          break;
        if ( FileHandle != nullptr )
          __int2c();
        if ( v10 == 32 || v10 == 145 )
        {
          if ( v3 == 25 )
          {
LABEL_30:
            if ( v10 <= 0 )
            {
              v4 = v10;
              break;
            }
LABEL_32:
            v7 = (unsigned __int16)v10;
            goto LABEL_33;
          }
          Sleep(v1);
          v12 = v1 + 5;
          ++v3;
          if ( v1 >= 0x32 )
            v12 = v1;
          v1 = v12;
        }
        else
        {
          if ( v10 != 5 )
            goto LABEL_30;
          if ( v2 != 0 )
            goto LABEL_32;
          v4 = WcpTakeOwnership((LPWSTR)lpFileName);
          if ( v4 < 0 )
            break;
          FileAttributesW = GetFileAttributesW(lpFileName);
          if ( FileAttributesW == -1
            || (FileAttributesW & 1) != 0 && !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
          {
            LastError = GetLastError();
            goto LABEL_4;
          }
          v2 = 1;
        }
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v5);
LABEL_4:
      v4 = LastError;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError;
LABEL_33:
        v4 = v7 | 0x80070000;
      }
    }
  }
  if ( FileHandle != nullptr && NtClose(FileHandle) < 0 )
    __int2c();
  if ( Block != nullptr )
    free(Block);
  if ( UnicodeString.Buffer != nullptr )
    RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v4;
}

// ==================== 0x18000c994: WcpTakeOwnership ====================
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

// ==================== 0x18000ca94: WcpWriteReparsePoint ====================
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

// ==================== 0x18000cbb4: WcAttachFilterAndGetToken ====================
__int64 __fastcall WcAttachFilterAndGetToken(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HANDLE FileW; // rax
  __int64 v9; // rcx
  void *v10; // rdi
  signed int LastError; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int RootToken; // eax

  FileW = CreateFileW(a2, 0x80u, 1u, nullptr, 3u, 0x2200000u, nullptr);
  v10 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    v13 = a6;
    if ( a6 == 0 )
    {
      RootToken = WcpGetRootToken(FileW);
      v12 = RootToken;
      if ( RootToken >= 0 )
        goto LABEL_11;
      if ( RootToken != -2147024895 && RootToken != -2147024846 )
        goto LABEL_10;
      v13 = 0;
    }
    v12 = WcpAttachFilterInstance(v9, v13, v10, a8);
    if ( v12 >= 0 )
LABEL_10:
      v12 = WcpGetRootToken(v10);
LABEL_11:
    CloseHandle(v10);
    return (unsigned int)v12;
  }
  LastError = GetLastError();
  v12 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)v12;
}

// ==================== 0x18000cc90: WcDetachFilter ====================
HRESULT __fastcall WcDetachFilter(LPCWSTR lpszVolumeMountPoint, int a2, __int64 a3)
{
  HRESULT result; // eax
  __int64 v5; // rax
  WCHAR szVolumeName; // [rsp+20h] [rbp-F8h] BYREF
  __int16 v7; // [rsp+22h] [rbp-F6h]
  WCHAR InstanceName[56]; // [rsp+90h] [rbp-88h] BYREF

  result = WciGetFilterInstanceName(a2, InstanceName, a3);
  if ( result >= 0 )
  {
    if ( GetVolumeNameForVolumeMountPointW(lpszVolumeMountPoint, &szVolumeName, 0x32u) )
    {
      v5 = -1;
      do
        ++v5;
      while ( *(&szVolumeName + v5) != 0 );
      if ( v5 == 49 && v7 == 92 )
        v7 = 63;
    }
    return FilterDetach(L"wcifs", &szVolumeName, InstanceName);
  }
  return result;
}

// ==================== 0x18000cd58: WcpGetRootToken ====================
__int64 __fastcall WcpGetRootToken(HANDLE hDevice, int a2, _QWORD *a3)
{
  _WORD *lpOutBuffer; // rdi
  unsigned int v6; // ebx
  signed int LastError; // eax
  DWORD nOutBufferSize; // ebx
  _WORD *v9; // rbx
  int InBuffer; // [rsp+68h] [rbp+10h] BYREF
  DWORD BytesReturned; // [rsp+78h] [rbp+20h] BYREF

  InBuffer = a2;
  BytesReturned = 0;
  lpOutBuffer = malloc(4u);
  if ( lpOutBuffer == nullptr )
    return (unsigned int)-2147024882;
  InBuffer = 2;
  if ( DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, 4u, &BytesReturned, nullptr) )
    goto LABEL_10;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError != 234 )
    goto LABEL_8;
  nOutBufferSize = (unsigned __int16)*lpOutBuffer + 2;
  free(lpOutBuffer);
  lpOutBuffer = malloc(nOutBufferSize);
  if ( lpOutBuffer != nullptr )
  {
    InBuffer = 2;
    if ( !DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, &BytesReturned, nullptr) )
    {
      LastError = GetLastError();
      v6 = LastError;
LABEL_8:
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_13;
    }
LABEL_10:
    v9 = malloc((unsigned __int16)*lpOutBuffer + 2LL);
    if ( v9 != nullptr )
    {
      *v9 = *lpOutBuffer;
      memcpy_0(v9 + 1, lpOutBuffer + 1, (unsigned __int16)*lpOutBuffer);
      *a3 = v9;
      v6 = 0;
    }
    else
    {
      v6 = 0x8007000E;
    }
LABEL_13:
    free(lpOutBuffer);
    return v6;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x18000cef0: WcpSetPrivilege ====================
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

// ==================== 0x18000cfbc: NtFilterInstanceCreate ====================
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

// ==================== 0x18000d2ec: NtFilterLoad ====================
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

// ==================== 0x18000d514: NtFilterpCommonAttach ====================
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
        local_unwind_0(v24, &loc_18000D67C);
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

// ==================== 0x18000d864: WcpAttachFilterInstance ====================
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

// ==================== 0x18000dbf0: WcpFilterLoadWithPrivilege ====================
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
  if ( v1 != 0 && WcpSetPrivilege(TokenHandle, 10, 0, nullptr) != 0 )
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

// ==================== 0x18000dd64: NtFilterpDeviceIoControl ====================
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

// ==================== 0x18000de20: FilterHResultFromNtStatus ====================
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

// ==================== 0x18000de94: ORCloseHive ====================
__int64 __fastcall ORCloseHive(__int64 a1)
{
  void *v2; // rcx

  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v2 = *(void **)(a1 + 16)) == -1092567328 )
    return ORCloseHiveInternal(v2);
  else
    return 6;
}

// ==================== 0x18000decc: ORCloseHiveInternal ====================
__int64 __fastcall ORCloseHiveInternal(char *Block)
{
  char *v2; // rdi
  char *v3; // rcx
  char *v4; // rdx
  char **v5; // rax
  void *v6; // rcx

  if ( Block != nullptr )
  {
    ORFreeSecurityCellList();
    ORFreeTree(*((_QWORD *)Block + 7));
    v2 = *((char **)Block + 12);
    while ( v2 != Block + 96 )
    {
      v3 = *(char **)v2;
      v4 = v2;
      v2 = v3;
      if ( *((char **)v3 + 1) != v4 || *(v5 = *((char ***)v4 + 1)) != v4 )
        __fastfail(3u);
      *v5 = v3;
      *((_QWORD *)v3 + 1) = v5;
      ORFreeNode(Block);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 136));
    if ( *((_QWORD *)Block + 16) != 0 )
      ORCloseFile();
    ORFreeOrNop(Block, Block + 40);
    v6 = *((void **)Block + 2);
    if ( v6 != nullptr )
      aligned_free(v6);
    aligned_free(Block);
  }
  return 0;
}

// ==================== 0x18000df90: OROpenHiveFromMemoryInternal ====================
__int64 __fastcall OROpenHiveFromMemoryInternal(void *Block, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  char *v7; // rdi
  __int64 v8; // rax
  void *Blocka; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0;
  Blocka = nullptr;
  v6 = ORCreateHiveHandle(Block, a2, a3, &Blocka);
  if ( v6 != 0 )
  {
    if ( Block != nullptr )
      aligned_free(Block);
    v7 = (char *)Blocka;
  }
  else
  {
    v7 = (char *)Blocka;
    v6 = ValidateHive(Blocka);
    if ( v6 == 0 )
    {
      v6 = ORCreateTree(v7);
      if ( v6 == 0 )
      {
        v8 = *((_QWORD *)v7 + 7);
        v7 = nullptr;
        *a4 = v8;
      }
    }
  }
  ORCloseHiveInternal(v7);
  return v6;
}

// ==================== 0x18000e020: OROpenHiveInternal ====================
__int64 __fastcall OROpenHiveInternal(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE v4; // r14
  HANDLE v5; // rsi
  char v6; // r15
  unsigned int LastError; // edi
  unsigned int v10; // eax
  void *v11; // rax
  HMODULE ModuleHandleW; // rax
  union _LARGE_INTEGER FileSize; // [rsp+70h] [rbp+40h] BYREF
  DWORD NumberOfBytesRead; // [rsp+80h] [rbp+50h] BYREF
  HANDLE hFile; // [rsp+88h] [rbp+58h] BYREF

  v4 = nullptr;
  v5 = nullptr;
  NumberOfBytesRead = 0;
  v6 = 0;
  FileSize.QuadPart = 0;
  *a4 = 0;
  hFile = nullptr;
  if ( a2 == 0 )
  {
    LastError = 87;
    goto LABEL_23;
  }
  LastError = ORStart();
  if ( LastError == 0 )
  {
    v10 = ORCreateFile(a2, 1, 3, 1, &hFile);
    v4 = hFile;
    LastError = v10;
    if ( v10 == 0 )
    {
      v6 = 1;
      if ( !GetFileSizeEx(hFile, &FileSize) )
        LastError = GetLastError();
      if ( LastError == 0 )
      {
        if ( FileSize.LowPart <= 0x1000 || FileSize.HighPart != 0 )
        {
          LastError = 1009;
          goto LABEL_23;
        }
        v11 = o__aligned_malloc_0(FileSize.LowPart, 0x10u);
        hFile = v11;
        v5 = v11;
        if ( v11 == nullptr )
        {
          LastError = 8;
          goto LABEL_23;
        }
        LastError = 0;
        if ( !ReadFile(v4, v11, FileSize.LowPart, &NumberOfBytesRead, nullptr) )
          LastError = GetLastError();
        if ( LastError == 0 )
        {
          LastError = ValidateHiveAndRecoverFromLog(&hFile, &FileSize, a2, v4);
          if ( LastError == 0 )
          {
            ORCloseFile(v4);
            v4 = nullptr;
            v6 = 0;
            ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
            if ( ModuleHandleW != nullptr )
            {
              ORValidRelativeSecurityDescriptor = (__int64)GetProcAddress(
                                                             ModuleHandleW,
                                                             "RtlValidRelativeSecurityDescriptor");
              if ( ORValidRelativeSecurityDescriptor != 0 )
              {
                v5 = nullptr;
                LastError = OROpenHiveFromMemoryInternal(hFile, FileSize.QuadPart, a2, a4);
                if ( LastError == 0 )
                  *(_QWORD *)(*(_QWORD *)(*a4 + 16LL) + 128LL) = 0;
                goto LABEL_23;
              }
            }
            LastError = GetLastError();
          }
          v5 = hFile;
        }
      }
    }
  }
LABEL_23:
  if ( v5 != nullptr )
    aligned_free(v5);
  if ( v6 != 0 )
    ORCloseFile(v4);
  return LastError;
}

// ==================== 0x18000e218: ORSaveHiveEx ====================
__int64 __fastcall ORSaveHiveEx(int a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v6; // rdi
  DWORD v7; // ebx
  DWORD v8; // eax
  DWORD LastError; // esi
  DWORD v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  v15 = 0;
  v13 = 0;
  v12 = 0;
  v6 = -1;
  hFile = (HANDLE)-1LL;
  v7 = ORValidateSaveHiveParameters(a1, a3, a4, a5, (__int64)&v15, (__int64)&v13, (__int64)&v12);
  if ( v7 == 0 )
  {
    v8 = ORCreateFile(a2, 2, 1, 0, &hFile);
    v6 = (__int64)hFile;
    v7 = v8;
    if ( v8 == 0 )
    {
      v7 = ORSaveHiveInternal(v15, hFile, v13, v12);
      if ( v7 == 0 )
      {
        LastError = 0;
        if ( !FlushFileBuffers((HANDLE)v6) )
          LastError = GetLastError();
        v7 = LastError != 0 ? LastError : 0;
      }
    }
  }
  v10 = ORCloseFile(v6);
  if ( v7 == 0 && v10 != 0 )
    return v10;
  return v7;
}

// ==================== 0x18000e314: ORSaveHiveInternal ====================
__int64 __fastcall ORSaveHiveInternal(__int64 a1, __int64 a2, int a3, int a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbp
  unsigned int v9; // ebx

  v4 = (struct _RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) = a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) = a4;
  v9 = ORSerializeHive(a1);
  if ( v9 == 0 )
  {
    v9 = ORWriteToTempFile(a1, a2);
    if ( v9 == 0 )
      ORFreeBinMap(a1);
  }
  LeaveCriticalSection(v4);
  return v9;
}

// ==================== 0x18000e3b8: ORValidateSaveHiveParameters ====================
__int64 __fastcall ORValidateSaveHiveParameters(__int64 a1, int a2, int a3, int a4, _QWORD *a5, int *a6, int *a7)
{
  int v7; // r10d
  int v8; // r11d
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  _DWORD *v14; // rax

  v7 = 0;
  v8 = 0;
  if ( (a4 & 0xFFFFFFFE) == 0 )
  {
    if ( *(_WORD *)(a1 + 28) != 29806 )
      return 6;
    v11 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)v11 != -1092567328 )
      return 6;
    if ( a2 != 0 )
    {
      if ( a4 == 0 )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( (*(_BYTE *)(v12 + 144) & 2) != 0 && *(_DWORD *)(v12 + 20) == 1 && *(_DWORD *)(v12 + 24) == 6 )
          goto LABEL_21;
      }
      if ( (a4 & 1) == 0 )
      {
        v13 = 0;
        v14 = &unk_18001DF64;
        while ( *(v14 - 1) != a2 || *v14 != a3 )
        {
          ++v13;
          v14 += 4;
          if ( v13 >= 8 )
            goto LABEL_18;
        }
        v7 = *((_DWORD *)&SupportedVersions + 4 * v13 + 2);
        v8 = *((_DWORD *)&SupportedVersions + 4 * v13 + 3);
LABEL_18:
        if ( v13 == 8 )
          return 87;
LABEL_22:
        v10 = 0;
        *a5 = v11;
        *a6 = v7;
        *a7 = v8;
        return v10;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 16) + 144LL) & 2) != 0 )
      {
LABEL_21:
        v7 = 1;
        v8 = 6;
        goto LABEL_22;
      }
    }
  }
  return 87;
}

// ==================== 0x18000e4a8: ORAllocNode ====================
_WORD *__fastcall ORAllocNode(__int64 a1, __int64 a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rbx
  __int16 v6; // cx

  v4 = o__aligned_malloc_0(0xB0u, 0x10u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4, 0, 0xB0u);
    v5[14] = 29806;
    *((_QWORD *)v5 + 2) = a1;
    *((_QWORD *)v5 + 9) = a2;
    if ( a2 != 0 )
    {
      v6 = *(_WORD *)(a2 + 32) + 1;
    }
    else
    {
      *((_DWORD *)v5 + 6) = 1;
      v6 = 1;
    }
    v5[16] = v6;
    *((_QWORD *)v5 + 10) = 0;
    *((_QWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 17) = v5 + 64;
    *((_QWORD *)v5 + 16) = v5 + 64;
  }
  return v5;
}

// ==================== 0x18000e540: ORCloseKey ====================
__int64 __fastcall ORCloseKey(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx

  v1 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v3 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    if ( a1 == *(_QWORD *)(v3 + 56) )
    {
      return 87;
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 136));
      ORDereferenceTreeNode(a1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 136));
    }
  }
  else
  {
    return 6;
  }
  return v1;
}

// ==================== 0x18000e5c8: ORCreateKey ====================
__int64 __fastcall ORCreateKey(
        __int64 a1,
        _WORD *a2,
        void *a3,
        int a4,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 *v7; // r12
  __int64 v10; // r13
  int v11; // r14d
  int v12; // r15d
  DWORD LastError; // ebx
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int16 v18; // bx
  _WORD *v19; // rax
  __int16 v20; // cx
  unsigned __int64 v21; // rcx
  _WORD *v22; // rsi
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r15
  unsigned __int16 v26; // di
  int v27; // eax
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  __int16 v30; // bx
  __int64 v31; // r12
  _WORD *v32; // rsi
  PSECURITY_DESCRIPTOR v33; // rbx
  ULONG AutoInheritFlags; // eax
  __int64 v35; // rax
  _WORD *v36; // r12
  __int64 v37; // r15
  void *v38; // rax
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // rbx
  char *v41; // rax
  __int128 v42; // xmm1
  unsigned __int64 v43; // r8
  __int128 v44; // xmm0
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 *v47; // rax
  void *v48; // rcx
  __int64 v50; // [rsp+50h] [rbp-A1h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-99h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-91h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+68h] [rbp-89h] BYREF
  void *Block; // [rsp+70h] [rbp-81h]
  PSECURITY_DESCRIPTOR CreatorDescriptor; // [rsp+78h] [rbp-79h]
  __int128 v56; // [rsp+80h] [rbp-71h] BYREF
  __int128 v57; // [rsp+90h] [rbp-61h]
  __int128 v58; // [rsp+A0h] [rbp-51h]
  __int128 v59; // [rsp+B0h] [rbp-41h]
  __int64 v60; // [rsp+C0h] [rbp-31h]
  int v61; // [rsp+C8h] [rbp-29h]
  __int64 v62; // [rsp+D0h] [rbp-21h] BYREF
  __int128 v63; // [rsp+D8h] [rbp-19h] BYREF
  __int128 v64; // [rsp+E8h] [rbp-9h] BYREF
  unsigned __int64 v65; // [rsp+140h] [rbp+4Fh] BYREF
  void *Src; // [rsp+150h] [rbp+5Fh]

  Src = a3;
  v7 = a6;
  v50 = 0;
  v62 = 0;
  LODWORD(v65) = 0;
  *a6 = 0;
  v10 = 0;
  v11 = 0;
  Block = nullptr;
  v52 = 0;
  v64 = 0;
  SystemTimeAsFileTime = 0;
  v63 = 0;
  CreatorDescriptor = nullptr;
  NewDescriptor = nullptr;
  if ( *(_WORD *)(a1 + 28) != 29806 || *(_DWORD *)(v10 = *(_QWORD *)(a1 + 16)) != -1092567328 )
  {
    LastError = 6;
    goto LABEL_102;
  }
  if ( a2 == nullptr )
    goto LABEL_6;
  if ( *a2 == 0 )
    goto LABEL_6;
  v12 = a4 & 2;
  if ( a4 != v12 )
    goto LABEL_6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
  v11 = 1;
  LastError = ORInitUnicodeStringEx(&v63, a2);
  if ( LastError != 0 )
    goto LABEL_102;
  v14 = v63;
  if ( (_WORD)v63 != 0 )
  {
    do
    {
      if ( *(_WORD *)(*((_QWORD *)&v63 + 1) + 2 * ((unsigned __int64)v14 >> 1) - 2) != 92 )
        break;
      v14 -= 2;
    }
    while ( v14 != 0 );
    LOWORD(v63) = v14;
  }
  if ( *(_WORD *)(a1 + 30) != 0 )
  {
    LastError = 1018;
    goto LABEL_102;
  }
  if ( v14 == 0 )
    goto LABEL_6;
  LastError = ORParseSubKey(&v63, a1, &v65, &v50);
  if ( LastError != 0 )
    goto LABEL_102;
  v15 = v50;
  if ( (_DWORD)v65 == 2 )
  {
    if ( (v12 == 0 || (*(_BYTE *)(*(_QWORD *)(v50 + 40) + 2LL) & 0x10) != 0) && v50 != *(_QWORD *)(v10 + 56) )
    {
      v16 = *(_DWORD *)(v50 + 24);
      if ( v16 == -1 )
      {
        LastError = 1450;
        goto LABEL_102;
      }
      *(_DWORD *)(v50 + 24) = v16 + 1;
      if ( a7 != nullptr )
        *a7 = 2;
      *v7 = v15;
LABEL_25:
      LastError = 0;
      goto LABEL_102;
    }
    goto LABEL_6;
  }
  v17 = *(_QWORD *)(v50 + 40);
  v18 = 16;
  if ( (*(_BYTE *)(v17 + 2) & 0x10) != 0 || (*(_BYTE *)(v17 + 13) & 3) == 1 )
  {
    LastError = 5;
    goto LABEL_102;
  }
  if ( *(_WORD *)(v50 + 32) == 510 )
    goto LABEL_6;
  v19 = a2;
  do
    v20 = *++v19;
  while ( *v19 != 0 );
  while ( v19 > a2 )
  {
    v20 = *--v19;
    if ( *v19 != 92 )
      goto LABEL_36;
  }
  if ( v20 != 92 )
  {
LABEL_36:
    v21 = 0;
    do
    {
      if ( v19 == a2 )
        break;
      --v19;
      v21 += 2LL;
    }
    while ( *v19 != 92 );
    v52 = v21;
  }
  v22 = v19 + 1;
  if ( *v19 != 92 )
    v22 = v19;
  v23 = v52 + 2;
  if ( v22 != a2 )
    v23 = v52;
  if ( v23 > 0x200 )
  {
LABEL_6:
    LastError = 87;
    goto LABEL_102;
  }
  memset_0(&v56, 0, 0x50u);
  LOWORD(v56) = 27502;
  if ( v12 == 0 )
    v18 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v24 = *(_QWORD *)(v10 + 16);
  LOWORD(v25) = 0;
  DWORD1(v59) &= 0xFFFF0000;
  *(struct _FILETIME *)((char *)&v56 + 4) = SystemTimeAsFileTime;
  LODWORD(v57) = -1;
  HIDWORD(v57) = -1;
  LODWORD(v58) = -1;
  HIDWORD(v58) = -1;
  LODWORD(v59) = -1;
  v26 = v23;
  v27 = *(_DWORD *)(v24 + 24) + (*(_DWORD *)(v24 + 20) << 12);
  v28 = (unsigned __int64)(unsigned __int16)v23 >> 1;
  BYTE12(v56) = 0;
  *(_QWORD *)((char *)&v57 + 4) = 0;
  *(_QWORD *)((char *)&v58 + 4) = 0xFFFFFFFF00000000uLL;
  HIWORD(v61) = 0;
  *((_QWORD *)&v59 + 1) = 0;
  LODWORD(v60) = 0;
  v52 = v24;
  *((_QWORD *)&v64 + 1) = v22;
  LOWORD(v64) = v23;
  WORD1(v64) = v23;
  if ( v27 != 4097 )
  {
    v29 = 0;
    if ( v28 != 0 )
    {
      while ( LOBYTE(v22[v29]) == v22[v29] )
      {
        if ( ++v29 == v28 )
          goto LABEL_51;
      }
    }
    else
    {
LABEL_51:
      v26 = (unsigned __int16)v23 >> 1;
    }
  }
  LOWORD(v61) = v26;
  v65 = v26;
  if ( v26 >= v23 )
    v30 = v18 & 0xFFDF;
  else
    v30 = v18 | 0x20;
  v31 = v50;
  WORD1(v56) = v30;
  v32 = ORAllocNode(v10, v50);
  if ( v32 == nullptr )
  {
    LastError = 8;
    goto LABEL_102;
  }
  v33 = pSecurityDescriptor;
  if ( pSecurityDescriptor == nullptr )
    goto LABEL_61;
  if ( IsValidSecurityDescriptor(pSecurityDescriptor) )
  {
    LastError = ORMakeSDRelative(v33);
    if ( LastError != 0 )
      goto LABEL_97;
LABEL_61:
    LastError = 0;
    AutoInheritFlags = 4216;
    if ( (CreatorDescriptor == nullptr || (*((_BYTE *)CreatorDescriptor + 2) & 4) == 0)
      && (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 22LL) & 0x400) != 0 )
    {
      AutoInheritFlags = 4217;
    }
    if ( (CreatorDescriptor == nullptr || (*((_BYTE *)CreatorDescriptor + 2) & 0x10) == 0)
      && (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 22LL) & 0x800) != 0 )
    {
      AutoInheritFlags |= 2u;
    }
    if ( !CreatePrivateObjectSecurityWithMultipleInheritance(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 20LL),
            CreatorDescriptor,
            &NewDescriptor,
            nullptr,
            0,
            true,
            AutoInheritFlags,
            nullptr,
            &CmKeyMapping) )
      LastError = GetLastError();
    if ( LastError != 0 )
      goto LABEL_97;
    LastError = ORProcessSecurityDescriptor(v10, NewDescriptor, &v62);
    if ( LastError != 0 )
      goto LABEL_97;
    v35 = v62;
    v36 = Src;
    *((_QWORD *)v32 + 12) = v62;
    ++*(_DWORD *)(*(_QWORD *)(v35 + 16) + 12LL);
    if ( v36 != nullptr )
    {
      v37 = -1;
      do
        ++v37;
      while ( v36[v37] != 0 );
      v25 = 2 * v37;
      if ( v25 > 0xFFFF )
        goto LABEL_96;
      HIWORD(v61) = v25;
      if ( (_WORD)v25 != 0 )
      {
        v38 = o__aligned_malloc_0((unsigned __int16)v25, 0x10u);
        *((_QWORD *)v32 + 15) = v38;
        if ( v38 == nullptr )
        {
LABEL_82:
          LastError = 8;
          goto LABEL_97;
        }
        memcpy_0(v38, v36, (unsigned __int16)v25);
      }
    }
    v39 = v65;
    v40 = v65 + 76;
    if ( v65 < 0xFFFFFFFFFFFFFFB4uLL )
    {
      v41 = (char *)o__aligned_malloc_0(v65 + 76, 0x10u);
      Block = v41;
      if ( v41 == nullptr )
        goto LABEL_82;
      v42 = v58;
      v43 = v52;
      *(_OWORD *)v41 = v56;
      *((_OWORD *)v41 + 1) = v57;
      v44 = v59;
      *((_OWORD *)v41 + 2) = v42;
      *(_QWORD *)&v42 = v60;
      *((_OWORD *)v41 + 3) = v44;
      *((_QWORD *)v41 + 8) = v42;
      *((_DWORD *)v41 + 18) = v61;
      ORCompressCopyName(v41 + 76, v40, v43, &v64);
      v45 = v50;
      *((_QWORD *)v32 + 5) = Block;
      if ( *(_WORD *)(v45 + 28) != 29806 || v32[14] != 29806 )
      {
        LastError = 87;
        goto LABEL_97;
      }
      ORInsertTreeNodeIntoSubkeyList(v45, v32);
      v46 = *(_QWORD *)(v45 + 40);
      ++*(_DWORD *)(v46 + 20);
      *(struct _FILETIME *)(v46 + 4) = SystemTimeAsFileTime;
      if ( (unsigned int)(unsigned __int16)v25 > *(_DWORD *)(v46 + 56) )
        *(_DWORD *)(v46 + 56) = (unsigned __int16)v25;
      if ( (BYTE2(v56) & 0x20) != 0 )
      {
        if ( 2 * v39 > *(unsigned __int16 *)(v46 + 52) )
        {
          v26 *= 2;
LABEL_91:
          *(_WORD *)(v46 + 52) = v26;
        }
      }
      else if ( v26 > *(_WORD *)(v46 + 52) )
      {
        goto LABEL_91;
      }
      ++*(_QWORD *)(v45 + 168);
      if ( a7 != nullptr )
        *a7 = 1;
      v47 = a6;
      *(_DWORD *)(v10 + 180) = 1;
      *((_DWORD *)v32 + 6) = 1;
      *v47 = (__int64)v32;
      goto LABEL_25;
    }
LABEL_96:
    LastError = 534;
    goto LABEL_97;
  }
  LastError = 1338;
LABEL_97:
  v48 = *((void **)v32 + 15);
  if ( v48 != nullptr )
    aligned_free(v48);
  aligned_free(v32);
  if ( Block != nullptr )
    aligned_free(Block);
LABEL_102:
  if ( CreatorDescriptor != pSecurityDescriptor && CreatorDescriptor != nullptr )
    aligned_free(CreatorDescriptor);
  if ( NewDescriptor != nullptr )
    DestroyPrivateObjectSecurity(&NewDescriptor);
  if ( v11 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
  return LastError;
}

// ==================== 0x18000ec4c: ORDeleteKey ====================
__int64 __fastcall ORDeleteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 **v14; // rcx
  _OWORD v16[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = 0;
  v16[0] = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v4 != -1092567328 )
    return 6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  if ( *(_WORD *)(a1 + 30) != 0 )
    goto LABEL_23;
  if ( a2 != 0 )
  {
    v5 = ORInitUnicodeStringEx(v16, a2);
    if ( v5 != 0 )
      goto LABEL_24;
  }
  v5 = ORParseSubKey(v16, a1, 0, &v17);
  if ( v5 != 0 )
    goto LABEL_24;
  v6 = (__int64 *)v17;
  if ( *(_QWORD *)(v4 + 56) != v17 )
  {
    v7 = *(_QWORD *)(v17 + 80);
    if ( (*(_BYTE *)(v17 + 88) & 1) != 0 )
    {
      if ( v7 == 0 )
      {
LABEL_14:
        *(_WORD *)(v17 + 30) = 1;
        ++v6[21];
        v8 = v6[9];
        --*(_DWORD *)(*(_QWORD *)(v8 + 40) + 20LL);
        v9 = *(_QWORD *)(v8 + 40);
        if ( *(_DWORD *)(v9 + 20) == 0 )
          *(_DWORD *)(v9 + 28) = -1;
        RtlRbRemoveNode(v8 + 80, v6 + 6);
        ++*(_QWORD *)(v8 + 168);
        --*(_DWORD *)(*(_QWORD *)(v6[12] + 16) + 12LL);
        v10 = (__int64 *)v6[12];
        if ( *(_DWORD *)(v10[2] + 12) == 0 )
        {
          v11 = *v10;
          v17 = v6[12];
          if ( *(__int64 **)(v11 + 8) != v10 || (__int64 *)*(v12 = (_QWORD *)v10[1]) != v10 )
LABEL_21:
            __fastfail(3u);
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ORFreeOrNop(*(_QWORD *)(a1 + 16), v10 + 2);
          ORFreeOrNop(*(_QWORD *)(a1 + 16), &v17);
        }
        v13 = v6[2] + 96;
        v14 = *(__int64 ***)(v6[2] + 104);
        if ( *v14 != (__int64 *)v13 )
          goto LABEL_21;
        *v6 = v13;
        v6[1] = (__int64)v14;
        *v14 = v6;
        *(_QWORD *)(v13 + 8) = v6;
        *(_DWORD *)(v4 + 180) = 1;
LABEL_23:
        v5 = 0;
        goto LABEL_24;
      }
      v7 ^= v17 + 80;
    }
    if ( v7 != 0 )
    {
      v5 = 1020;
      goto LABEL_24;
    }
    goto LABEL_14;
  }
  v5 = 87;
LABEL_24:
  LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  return v5;
}

// ==================== 0x18000ee24: ORDereferenceTreeNode ====================
void __fastcall ORDereferenceTreeNode(__int64 *a1)
{
  bool v1; // zf
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax

  v1 = (*((_DWORD *)a1 + 6))-- == 1;
  v2 = a1[2];
  if ( v1 && *((_WORD *)a1 + 15) != 0 )
  {
    v3 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (__int64 *)*(v4 = (_QWORD *)a1[1]) != a1 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_WORD *)a1 + 14) = 0;
    ORFreeNode(v2);
  }
}

// ==================== 0x18000ee78: OREnumKey ====================
__int64 __fastcall OREnumKey(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 SubkeyForTreeNode; // rax
  bool i; // zf

  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v11 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 136));
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      v12 = 1018;
    }
    else
    {
      SubkeyForTreeNode = ORGetFirstSubkeyForTreeNode(a1);
      for ( i = a2 == 0; !i; i = a2-- == 1 )
      {
        if ( SubkeyForTreeNode == 0 )
          goto LABEL_10;
        SubkeyForTreeNode = ORGetNextSiblingSubkey();
      }
      if ( SubkeyForTreeNode == 0 )
      {
LABEL_10:
        v12 = 259;
        goto LABEL_12;
      }
      v12 = ORPopulateEnumKeyParams(SubkeyForTreeNode, a3, a4, a5, a6, a7);
    }
LABEL_12:
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 136));
  }
  else
  {
    return 6;
  }
  return v12;
}

// ==================== 0x18000ef70: ORFreeNode ====================
void __fastcall ORFreeNode(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbp
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  void *v9; // rcx
  _QWORD *v10; // [rsp+48h] [rbp+10h] BYREF

  ORFreeOrNop(a1, a2 + 15);
  v4 = (_QWORD *)a2[16];
  while ( v4 != a2 + 16 )
  {
    v5 = (_QWORD *)*v4;
    v6 = v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*(v7 = (_QWORD *)v4[1]) != v4 )
      __fastfail(3u);
    *v7 = v5;
    v8 = v4;
    v5[1] = v7;
    v4 = v5;
    v10 = v6;
    ORFreeDataAttachedToValue(a1, v8);
    ORFreeOrNop(a1, v6 + 3);
    ORFreeOrNop(a1, &v10);
  }
  ORFreeOrNop(a1, a2 + 5);
  v9 = (void *)a2[19];
  if ( v9 != nullptr )
    aligned_free(v9);
  aligned_free(a2);
}

// ==================== 0x18000f030: OROpenKey ====================
__int64 __fastcall OROpenKey(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned __int16 v7; // cx
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  *(_OWORD *)v11 = 0;
  v12 = 0;
  *a3 = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v5 != -1092567328 )
    return 6;
  if ( a2 != 0 )
  {
    v6 = ORInitUnicodeStringEx(v11, a2);
    if ( v6 != 0 )
      return v6;
    v7 = v11[0];
    if ( LOWORD(v11[0]) != 0 )
    {
      do
      {
        if ( *(_WORD *)(v11[1] + 2 * ((unsigned __int64)v7 >> 1) - 2) != 92 )
          break;
        v7 -= 2;
      }
      while ( v7 != 0 );
      LOWORD(v11[0]) = v7;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 136));
  if ( *(_WORD *)(a1 + 30) != 0 )
  {
    v6 = 1018;
  }
  else
  {
    v6 = ORParseSubKey(v11, a1, 0, &v12);
    if ( v6 == 0 )
    {
      v8 = v12;
      if ( v12 == *(_QWORD *)(v5 + 56) )
      {
        v6 = 87;
      }
      else
      {
        v9 = *(_DWORD *)(v12 + 24);
        if ( v9 == -1 )
        {
          v6 = 1450;
        }
        else
        {
          v6 = 0;
          *(_DWORD *)(v12 + 24) = v9 + 1;
          *a3 = v8;
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 136));
  return v6;
}

// ==================== 0x18000f158: ORParseSubKey ====================
__int64 __fastcall ORParseSubKey(__int16 *a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 *v4; // r15
  _DWORD *v5; // r14
  __int64 v6; // r8
  unsigned int v7; // edi
  __int16 v8; // bp
  __int64 v9; // r10
  __int64 v10; // r13
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // si
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // si
  signed __int64 v16; // rbx
  int v17; // r12d
  int v18; // eax
  signed __int64 v19; // rax
  signed __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+10h]

  v24 = a2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = 2;
  *a4 = 0;
  if ( a1 != nullptr && (v8 = *a1, *a1 != 0) )
  {
    v9 = *((_QWORD *)a1 + 1);
    v10 = 1;
    v11 = 0;
    do
    {
      v12 = *(_WORD *)(v9 + 2 * ((unsigned __int64)v11 >> 1)) == 92;
      v11 += 2;
      v10 += v12;
    }
    while ( v11 != v8 );
    v13 = 0;
    while ( 1 )
    {
      v8 -= v13;
      v14 = (unsigned __int64)v13 >> 1;
      v15 = 0;
      v9 += 2 * v14;
      v23 = v9;
      if ( v8 != 0 )
      {
        do
        {
          if ( *(_WORD *)(v9 + 2 * ((unsigned __int64)v15 >> 1)) == 92 )
            break;
          v15 += 2;
        }
        while ( v15 != v8 );
      }
      v16 = *(_QWORD *)(v6 + 80);
      if ( (*(_BYTE *)(v6 + 88) & 1) != 0 )
      {
        if ( v16 != 0 )
          v16 ^= v6 + 80;
        else
          v16 = 0;
      }
      v17 = *(_BYTE *)(v6 + 88) & 1;
      if ( v16 != 0 )
      {
        do
        {
          v18 = ORCompareStrings(
                  0,
                  v9,
                  v15,
                  (*(_WORD *)(*(_QWORD *)(v16 - 8) + 2LL) & 0x20) != 0,
                  *(_QWORD *)(v16 - 8) + 76LL,
                  *(unsigned __int16 *)(*(_QWORD *)(v16 - 8) + 72LL));
          if ( v18 >= 0 )
          {
            if ( v18 <= 0 )
              break;
            v19 = *(_QWORD *)(v16 + 8);
          }
          else
          {
            v19 = *(_QWORD *)v16;
          }
          if ( v17 != 0 && v19 != 0 )
            v16 ^= v19;
          else
            v16 = v19;
          LODWORD(v9) = v23;
        }
        while ( v16 != 0 );
        v5 = a3;
        v4 = a4;
        v6 = v24;
        v9 = v23;
      }
      v20 = v16 - 48;
      v21 = -v16;
      if ( (v20 & -(__int64)(v21 != 0)) == 0 )
        break;
      if ( v15 == v8 )
      {
        if ( v5 != nullptr )
          *v5 = 2;
        *v4 = v20 & -(__int64)(v21 != 0);
        return 0;
      }
      --v10;
      v24 = v20 & -(__int64)(v21 != 0);
      v13 = v15 + 2;
      v6 = v24;
    }
    if ( v5 != nullptr && v10 == 1 )
    {
      *v5 = 1;
      *v4 = v6;
      return 0;
    }
  }
  else
  {
    if ( v5 != nullptr )
      *v5 = 2;
    *a4 = a2;
    return 0;
  }
  return v7;
}

// ==================== 0x18000f324: ORPopulateEnumKeyParams ====================
__int64 __fastcall ORPopulateEnumKeyParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 40);
  result = ORCopyOutStringLikeAdvapi((*(_WORD *)(v6 + 2) & 0x20) != 0, v6 + 76, *(unsigned __int16 *)(v6 + 72), a2, a3);
  if ( (_DWORD)result == 0 )
  {
    if ( a4 != 0 )
    {
      result = ORCopyOutStringLikeAdvapi(0, *(_QWORD *)(a1 + 120), *(unsigned __int16 *)(v6 + 74), a4, a5);
      if ( (_DWORD)result != 0 )
        return result;
    }
    else if ( a5 != nullptr )
    {
      *a5 = 0;
    }
    if ( a6 != nullptr )
    {
      *a6 = *(_DWORD *)(v6 + 4);
      a6[1] = *(_DWORD *)(v6 + 8);
    }
    return 0;
  }
  return result;
}

// ==================== 0x18000f3c4: ORSetKeySecurity ====================
__int64 __fastcall ORSetKeySecurity(__int64 a1, SECURITY_INFORMATION a2, void *a3)
{
  DWORD LastError; // ebx
  __int64 v7; // rsi
  int v8; // ebp
  __int64 v9; // r15
  PVOID Heap_0; // rax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+60h] [rbp+8h] BYREF

  ObjectsSecurityDescriptor = nullptr;
  LastError = 0;
  v7 = 0;
  v8 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v7 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    if ( a3 == nullptr )
      return 87;
    EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 136));
    v8 = 1;
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      LastError = 1018;
    }
    else if ( IsValidSecurityDescriptor(a3) )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 16LL);
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(v9 + 16));
      ObjectsSecurityDescriptor = Heap_0;
      if ( Heap_0 != nullptr )
      {
        memcpy_0(Heap_0, (const void *)(v9 + 20), *(unsigned int *)(v9 + 16));
        if ( !SetPrivateObjectSecurityEx(a2, a3, &ObjectsSecurityDescriptor, 8u, &CmKeyMapping, nullptr) )
          LastError = GetLastError();
        if ( LastError == 0 )
        {
          LastError = OrpAssignKeySecurityToTreeNode(a1, ObjectsSecurityDescriptor);
          if ( LastError == 0 )
          {
            ++*(_QWORD *)(a1 + 168);
            LastError = 0;
            *(_DWORD *)(v7 + 180) = 1;
          }
        }
      }
    }
    else
    {
      LastError = 1338;
    }
  }
  else
  {
    LastError = 6;
  }
  if ( ObjectsSecurityDescriptor != nullptr )
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, ObjectsSecurityDescriptor);
  if ( v8 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 136));
  return LastError;
}

// ==================== 0x18000f574: OrpAssignKeySecurityToTreeNode ====================
__int64 __fastcall OrpAssignKeySecurityToTreeNode(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rdi
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = nullptr;
  result = ORProcessSecurityDescriptor(*(_QWORD *)(a1 + 16), a2, &v10);
  if ( (_DWORD)result == 0 )
  {
    v4 = v10;
    v5 = (__int64 **)(a1 + 96);
    v6 = *(__int64 **)(a1 + 96);
    if ( v6 != v10 )
    {
      if ( v6 != nullptr && --*(_DWORD *)(v6[2] + 12) == 0 )
      {
        ORFreeOrNop(*(_QWORD *)(a1 + 16), *v5 + 2);
        v7 = *v5;
        v8 = **v5;
        if ( *(__int64 **)(v8 + 8) != *v5 || (__int64 *)*(v9 = (_QWORD *)v7[1]) != v7 )
          __fastfail(3u);
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        ORFreeOrNop(*(_QWORD *)(a1 + 16), a1 + 96);
      }
      *v5 = v4;
      ++*(_DWORD *)(v4[2] + 12);
    }
    return 0;
  }
  return result;
}

// ==================== 0x18000f628: ORDeleteValue ====================
__int64 __fastcall ORDeleteValue(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = nullptr;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v4 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      v5 = 1018;
    }
    else
    {
      v5 = ORFindValue(a2, a1, &v12);
      if ( v5 == 0 )
      {
        v6 = v12;
        v7 = *v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*(v8 = (_QWORD *)v12[1]) != v12 )
          __fastfail(3u);
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        v12 = v6;
        ORFreeDataAttachedToValue(v4, v6);
        ORFreeOrNop(v4, v6 + 3);
        ORFreeOrNop(v4, &v12);
        v9 = *(_QWORD *)(a1 + 40);
        if ( (*(_DWORD *)(v9 + 36))-- == 1 )
          *(_DWORD *)(v9 + 40) = -1;
        ++*(_QWORD *)(a1 + 168);
        v5 = 0;
        *(_DWORD *)(v4 + 180) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  }
  else
  {
    return 6;
  }
  return v5;
}

// ==================== 0x18000f74c: ORFindValue ====================
__int64 __fastcall ORFindValue(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebp
  __int64 v5; // rdi
  _QWORD *v6; // r14
  unsigned int v7; // esi
  _QWORD *i; // rbx

  v4 = a1;
  if ( a1 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_WORD *)(a1 + 2 * v5) != 0 );
  }
  else
  {
    LODWORD(v5) = 0;
  }
  *a3 = 0;
  if ( a2 != 0 && *(_WORD *)(a2 + 28) == 29806 )
  {
    v6 = (_QWORD *)(a2 + 128);
    v7 = 2;
    for ( i = *(_QWORD **)(a2 + 128); i != v6; i = (_QWORD *)*i )
    {
      if ( (unsigned int)ORCompareStrings(
                           0,
                           v4,
                           2 * (int)v5,
                           *(_WORD *)(i[3] + 16LL) & 1,
                           i[3] + 20LL,
                           *(unsigned __int16 *)(i[3] + 2LL)) == 0 )
      {
        *a3 = i;
        return 0;
      }
    }
  }
  else
  {
    return 87;
  }
  return v7;
}

// ==================== 0x18000f81c: ORFreeDataAttachedToValue ====================
__int64 __fastcall ORFreeDataAttachedToValue(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2[4];
  v9 = v2;
  if ( v2 != 0 )
  {
    v5 = *(unsigned __int16 *)(*(_QWORD *)v2 + 2LL);
    if ( *(_WORD *)(*(_QWORD *)v2 + 2LL) != 0 )
    {
      v6 = v2 + 8;
      do
      {
        ORFreeOrNop(a1, v6);
        v6 += 8;
        --v5;
      }
      while ( v5 != 0 );
    }
    ORFreeOrNop(a1, v2);
    ORFreeOrNop(a1, &v9);
  }
  result = a2[3];
  a2[4] = 0;
  v8 = a2 + 5;
  if ( *(_DWORD *)(result + 4) < 0x80000000 )
    result = ORFreeOrNop(a1, v8);
  *v8 = 0;
  return result;
}

// ==================== 0x18000f8c0: ORSetValueInternal ====================
__int64 __fastcall ORSetValueInternal(__int64 a1, void *a2, int a3, const void *a4, unsigned int a5, int a6)
{
  const void *v6; // r12
  __int64 v9; // r15
  char *v10; // r13
  int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  size_t v16; // rbx
  int v17; // eax
  __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  _OWORD *v21; // rsi
  void *v22; // rax
  void *v23; // rax
  _WORD *v24; // r9
  int v25; // eax
  __int16 v26; // dx
  __int16 v27; // ax
  size_t v28; // r8
  __int16 v29; // dx
  void *v30; // rdx
  _DWORD *v31; // rdx
  _QWORD *v32; // rdx
  size_t v33; // rdx
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-40h]
  _OWORD *v36; // [rsp+30h] [rbp-30h] BYREF
  void *v37; // [rsp+38h] [rbp-28h]
  size_t v38; // [rsp+40h] [rbp-20h]
  unsigned __int64 v39; // [rsp+48h] [rbp-18h]
  __int128 v40; // [rsp+50h] [rbp-10h] BYREF
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF
  void *Src; // [rsp+A8h] [rbp+48h]
  int v43; // [rsp+B0h] [rbp+50h]

  v43 = a3;
  Src = a2;
  v6 = a4;
  v9 = 0;
  Size = 0;
  v10 = nullptr;
  v36 = nullptr;
  v11 = 0;
  v40 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)v9 == -1092567328 )
    {
      v12 = a5;
      if ( a4 == nullptr && a5 != 0 )
      {
        v13 = 87;
LABEL_6:
        v11 = 0;
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 13LL) & 3) == 1 )
      {
        v13 = 5;
        goto LABEL_6;
      }
      v14 = a5 >> 1;
      if ( (a5 & 1) == 0 && ((unsigned int)(a3 - 1) <= 1 || a3 == 7) && a4 != nullptr && (_DWORD)v14 != 0 )
      {
        v15 = (unsigned __int64)a4 + 2 * (unsigned int)(v14 - 1);
        if ( *(_WORD *)v15 != 0 )
        {
          v16 = 2 * v14;
          if ( ((v15 ^ ((unsigned __int64)a4 + 2 * v14)) & 0xFFFFFFFFFFFFF000uLL) == 0 && *((_WORD *)a4 + v14) == 0 )
          {
            v10 = (char *)o__aligned_malloc_0(a5 + 2LL, 0x10u);
            v17 = 0;
            if ( v10 == nullptr )
            {
              v13 = 8;
LABEL_19:
              v11 = v17;
              goto LABEL_31;
            }
            memcpy_0(v10, v6, v16);
            v6 = v10;
            *(_WORD *)&v10[v16] = 0;
            v12 += 2;
          }
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
      a6 = 1;
      if ( *(_WORD *)(a1 + 30) != 0 )
      {
        v13 = 1018;
        v11 = 1;
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL) & 0x10) != 0
        && (v43 != 6
         || (v12 & 1) != 0
         || v12 > 0xFFFF
         || a2 == nullptr
         || wcsicmp(L"SymbolicLinkValue", (const wchar_t *)a2) != 0) )
      {
        goto LABEL_29;
      }
      v13 = ORFindValue((__int64)a2, a1, &Size);
      if ( v13 != 0 )
      {
        if ( v13 != 2 )
          goto LABEL_30;
        if ( a2 != nullptr )
        {
          v19 = -1;
          do
            ++v19;
          while ( *((_WORD *)a2 + v19) != 0 );
          v20 = 2 * v19;
          if ( v20 > 0xFFFF )
          {
            LOWORD(v40) = -1;
            v13 = 534;
            goto LABEL_30;
          }
          LOWORD(v40) = v20;
        }
        else
        {
          LOWORD(v20) = 0;
          LOWORD(v40) = 0;
        }
        if ( (unsigned __int16)v20 > 0x7FFFu )
        {
LABEL_29:
          v13 = 87;
LABEL_30:
          v11 = a6;
          goto LABEL_31;
        }
        v21 = o__aligned_malloc_0(0x30u, 0x10u);
        if ( v21 == nullptr )
          goto LABEL_47;
        *v21 = 0;
        v21[1] = 0;
        v36 = v21;
        v21[2] = 0;
        WORD1(v40) = v20;
        Size = (unsigned __int16)v20;
        v22 = o__aligned_malloc_0((unsigned __int16)v20, 0x10u);
        v37 = v22;
        *((_QWORD *)&v40 + 1) = v22;
        if ( v22 == nullptr
          || (memcpy_0(v22, Src, Size),
              LODWORD(Size) = (unsigned __int16)ORCompressCopyName(v37, Size, *(_QWORD *)(v9 + 16), &v40),
              v38 = (unsigned int)(Size + 20),
              v23 = o__aligned_malloc_0((unsigned int)v38, 0x10u),
              v39 = (unsigned __int64)v23,
              v23 == nullptr) )
        {
LABEL_47:
          v13 = 8;
          goto LABEL_30;
        }
        memset_0(v23, 0, v38);
        v24 = (_WORD *)v39;
        v25 = v43;
        *((_QWORD *)v21 + 3) = v39;
        v26 = v24[8];
        *((_DWORD *)v24 + 3) = v25;
        v27 = v26 & 0xFFFE;
        *v24 = 27510;
        v28 = (unsigned int)Size;
        v29 = v26 | 1;
        v39 = (unsigned int)Size;
        if ( (unsigned int)Size >= (unsigned __int16)v20 )
          v29 = v27;
        v24[8] = v29;
        v30 = v37;
        v24[1] = v28;
        memcpy_0(v24 + 10, v30, v28);
        v13 = ORUpdateValue(v9, v21, v6, v12, v43);
        if ( v13 != 0 )
          goto LABEL_30;
        v31 = *(_DWORD **)(a1 + 40);
        if ( v31[16] < v12 )
          v31[16] = v12;
        if ( (*(_BYTE *)(*((_QWORD *)v21 + 3) + 16LL) & 1) != 0 )
        {
          if ( (unsigned int)v31[15] < 2 * v39 )
            v31[15] = 2 * Size;
        }
        else if ( v31[15] < (unsigned int)Size )
        {
          v31[15] = Size;
        }
        ++v31[9];
        v32 = *(_QWORD **)(a1 + 136);
        if ( *v32 != a1 + 128 )
          __fastfail(3u);
        *(_QWORD *)v21 = a1 + 128;
        *((_QWORD *)v21 + 1) = v32;
        *v32 = v21;
        *(_QWORD *)(a1 + 136) = v21;
      }
      else
      {
        v33 = Size;
        v35 = v43;
        *(_DWORD *)(*(_QWORD *)(Size + 24) + 12LL) = v43;
        v13 = ORUpdateValue(v9, v33, v6, v12, v35);
        if ( v13 != 0 )
          goto LABEL_30;
        v34 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(v34 + 64) < v12 )
          *(_DWORD *)(v34 + 64) = v12;
      }
      v17 = 1;
      v36 = nullptr;
      ++*(_QWORD *)(a1 + 168);
      v13 = 0;
      *(_DWORD *)(v9 + 180) = 1;
      goto LABEL_19;
    }
  }
  v13 = 6;
LABEL_31:
  ORFreeOrNop(v9, &v36);
  ORFreeOrNop(v9, (char *)&v40 + 8);
  if ( v10 != nullptr )
    aligned_free(v10);
  if ( v11 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
  return v13;
}

// ==================== 0x18000fd0c: ORUpdateValue ====================
__int64 __fastcall ORUpdateValue(__int64 a1, __int64 *a2, char *a3, unsigned int a4, int a5)
{
  _DWORD *v5; // rbp
  _QWORD *v6; // rsi
  size_t v8; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r12
  _QWORD *v13; // rax
  unsigned int v14; // edi
  _DWORD *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rbx
  char *v18; // rax
  _DWORD *v19; // rbx
  void *v20; // rax
  _QWORD *v22; // [rsp+28h] [rbp-40h] BYREF
  int v24; // [rsp+78h] [rbp+10h]
  char *Src; // [rsp+80h] [rbp+18h]

  Src = a3;
  v5 = (_DWORD *)a2[3];
  v6 = nullptr;
  v22 = nullptr;
  v8 = a4;
  v10 = a1;
  v11 = 0;
  ORFreeDataAttachedToValue(a1, a2);
  if ( (unsigned int)((*(_DWORD *)(*(_QWORD *)(v10 + 16) + 20LL) << 12)
                    + *(_DWORD *)(*(_QWORD *)(v10 + 16) + 24LL)
                    - 4096) < 4
    || (unsigned int)(v8 - 16345) > 0x7FFFC026 )
  {
    if ( (unsigned int)v8 <= 4 )
    {
      v19 = v5 + 2;
      if ( (_DWORD)v8 == 0 )
      {
        *v19 = 0;
        v5[1] = 0x80000000;
        a2[5] = 0;
        return 0;
      }
      memcpy_0(v5 + 2, a3, v8);
      v5[1] = v8 + 0x80000000;
      a2[5] = (__int64)v19;
      goto LABEL_21;
    }
    v20 = o__aligned_malloc_0(v8, 0x10u);
    a2[5] = (__int64)v20;
    if ( v20 == nullptr )
      return 8;
    memcpy_0(v20, a3, v8);
    v5[2] = 0;
LABEL_20:
    v5[1] = v8;
LABEL_21:
    v14 = 0;
    v5[3] = a5;
LABEL_22:
    v10 = a1;
    goto LABEL_23;
  }
  v24 = v8;
  v12 = ((int)v8 + 16343) / 0x3FD8u;
  v13 = o__aligned_malloc_0(8 * v12 + 8, 0x10u);
  v22 = v13;
  v6 = v13;
  if ( v13 == nullptr )
  {
    v14 = 8;
    goto LABEL_23;
  }
  a2[4] = (__int64)v13;
  memset_0(v13, 0, 8 * v12 + 8);
  v14 = 8;
  v15 = o__aligned_malloc_0(8u, 0x10u);
  if ( v15 != nullptr )
  {
    *v6 = v15;
    v15[1] = 0;
    *(_WORD *)v15 = 25188;
    *((_WORD *)v15 + 1) = v12;
    if ( (_DWORD)v12 != 0 )
    {
      v16 = v8;
      do
      {
        v17 = 16344;
        if ( v16 < 0x3FD8 )
          v17 = v16;
        v18 = (char *)o__aligned_malloc_0((unsigned int)(v17 + 4), 0x10u);
        if ( v18 == nullptr )
          goto LABEL_22;
        v6[v11 + 1] = v18;
        memcpy_0(v18 + 4, Src, (unsigned int)v17);
        v11 = (unsigned int)(v11 + 1);
        Src += v17;
        v16 = v24 - v17;
        v24 -= v17;
      }
      while ( (_DWORD)v11 != (_DWORD)v12 );
    }
    a2[5] = 0;
    v5[2] = 0;
    v6 = nullptr;
    v22 = nullptr;
    goto LABEL_20;
  }
LABEL_23:
  if ( v6 != nullptr )
  {
    while ( (_DWORD)v11 != 0 )
    {
      LODWORD(v11) = v11 - 1;
      ORFreeOrNop(v10, &v6[(unsigned int)v11 + 1]);
    }
    ORFreeOrNop(v10, v6);
    ORFreeOrNop(v10, &v22);
  }
  return v14;
}

// ==================== 0x18000ff54: ORAddBin ====================
__int64 __fastcall ORAddBin(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // ebp
  char *v9; // rax
  char *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rax

  v4 = 0;
  *a4 = 0;
  if ( a3 + 32 >= a3 )
  {
    v8 = (a3 + 4127) & 0xFFFFF000;
    v9 = (char *)o__aligned_malloc_0(v8, 0x10u);
    v10 = v9;
    if ( v9 != nullptr )
    {
      memset_0(v9, 0, v8);
      v11 = o__aligned_malloc_0(0x40u, 0x10u);
      v12 = v11;
      if ( v11 != nullptr )
      {
        *(_DWORD *)v10 = 1852400232;
        *((_DWORD *)v10 + 1) = a2 - 4096;
        *((_DWORD *)v10 + 2) = v8;
        *((_DWORD *)v10 + 8) = v8 - 32;
        *(_QWORD *)(v10 + 20) = 0;
        v11[5] = v10;
        *((_DWORD *)v11 + 9) = v8;
        *((_DWORD *)v11 + 8) = a2;
        v11[6] = v10 + 32;
        *((_DWORD *)v11 + 14) = v8 - 32;
        v13 = *(_QWORD **)(a1 + 8);
        if ( *v13 != a1 )
          __fastfail(3u);
        *v12 = a1;
        v12[1] = v13;
        *v13 = v12;
        *(_QWORD *)(a1 + 8) = v12;
        *a4 = v12;
      }
      else
      {
        v4 = 8;
        aligned_free(v10);
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return 534;
  }
  return v4;
}

// ==================== 0x180010068: ORAllocateCell ====================
__int64 __fastcall ORAllocateCell(__int64 a1, unsigned int a2, __int64 *a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 result; // rax
  _QWORD *v9; // rsi
  int v10; // r14d
  unsigned int *v11; // rbp
  int v12; // edx
  _DWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // edx
  _DWORD *v18; // rax
  __int64 **i; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 **v23; // rcx
  __int64 v24; // r11
  unsigned int v25; // r9d
  unsigned int *v26; // r8
  _QWORD *v27; // rcx
  __int64 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // [rsp+50h] [rbp+8h] BYREF

  v30 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = a2;
  if ( *(_DWORD *)a1 != -1092567328 || a2 > 0x100000 )
    return 87;
  v9 = (_QWORD *)(a1 + 80);
  v10 = 5;
  v11 = (unsigned int *)&unk_18001E00C;
  if ( (_QWORD *)*v9 == v9 )
  {
    result = ORAddBin(a1 + 80, 4096, a2, &v30);
    if ( (_DWORD)result != 0 )
      return result;
    v12 = 5;
    v13 = &unk_18001E00C;
    while ( *(_DWORD *)(v30 + 56) < *v13 )
    {
      --v12;
      v13 -= 2;
      if ( (__int64)v13 < (__int64)dword_18001DFE4 )
        goto LABEL_13;
    }
    v14 = (_QWORD *)(v30 + 16);
    v15 = (__int64 *)(a1 + 16LL * v12 + 184);
    v16 = *v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_37;
    *v14 = v16;
    v14[1] = v15;
    *(_QWORD *)(v16 + 8) = v14;
    *v15 = (__int64)v14;
  }
LABEL_13:
  v17 = 0;
  v18 = dword_18001DFE4;
  while ( (unsigned int)v7 > *v18 )
  {
    ++v17;
    v18 += 2;
    if ( (__int64)v18 >= (__int64)L"OG1" )
      goto LABEL_22;
  }
  if ( v17 == 6 )
    goto LABEL_22;
  for ( i = (__int64 **)(a1 + 16LL * v17 + 184); *i == (__int64 *)i; i = (__int64 **)(a1 + 16LL * ++v17 + 184) )
  {
    if ( i == (__int64 **)(a1 + 264) )
      break;
  }
  if ( *i == (__int64 *)i )
  {
LABEL_22:
    result = ORAddBin(
               (__int64)v9,
               *(_DWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + *(_DWORD *)(*(_QWORD *)(a1 + 88) + 36LL),
               v7,
               &v30);
    if ( (_DWORD)result != 0 )
      return result;
    v20 = v30;
  }
  else
  {
    v20 = (__int64)(*i - 2);
    v21 = *i;
    v22 = **i;
    if ( *(__int64 **)(v22 + 8) != *i )
      goto LABEL_37;
    v23 = *(__int64 ***)(v20 + 24);
    if ( *v23 != v21 )
      goto LABEL_37;
    *v23 = (__int64 *)v22;
    *(_QWORD *)(v22 + 8) = v23;
  }
  v24 = *(_QWORD *)(v20 + 48);
  v25 = *(_DWORD *)(v20 + 56) - v7;
  v26 = (unsigned int *)(v24 + v7);
  if ( v24 + v7 + 4 >= *(_QWORD *)(v20 + 40) + (unsigned __int64)*(unsigned int *)(v20 + 36) )
    v26 = nullptr;
  else
    *v26 = v25;
  *(_QWORD *)(v20 + 48) = v26;
  *(_DWORD *)(v20 + 56) = v25;
  while ( v25 < *v11 )
  {
    --v10;
    v11 -= 2;
    if ( (__int64)v11 < (__int64)dword_18001DFE4 )
      goto LABEL_36;
  }
  v27 = (_QWORD *)(v20 + 16);
  v28 = (__int64 *)(a1 + 16LL * v10 + 184);
  v29 = *v28;
  if ( *(__int64 **)(*v28 + 8) != v28 )
LABEL_37:
    __fastfail(3u);
  *v27 = v29;
  *(_QWORD *)(v20 + 24) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = (__int64)v27;
LABEL_36:
  *a3 = v20;
  *a4 = v24;
  return 0;
}

// ==================== 0x18001029c: ORCompareCompressedString ====================
__int64 __fastcall ORCompareCompressedString(unsigned __int16 *a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int16 *v6; // r13
  unsigned __int64 v8; // r15
  unsigned __int16 v9; // bx
  unsigned int v10; // edi
  unsigned __int64 v11; // rcx

  v4 = (unsigned __int64)*a1 >> 1;
  v6 = *((unsigned __int16 **)a1 + 1);
  v8 = a3;
  if ( v4 != 0 )
  {
    while ( v8 != 0 )
    {
      v9 = *v6;
      --v4;
      v10 = *a2;
      ++v6;
      ++a2;
      --v8;
      if ( v9 != (_WORD)v10 )
      {
        if ( v9 >= 0x61u )
        {
          if ( v9 <= 0x7Au )
            v9 -= 32;
          else
            v9 = RtlUpcaseUnicodeChar(v9);
        }
        if ( v10 >= 0x61 )
        {
          if ( v10 <= 0x7A )
            LOWORD(v10) = v10 - 32;
          else
            LOWORD(v10) = RtlUpcaseUnicodeChar(v10);
        }
        if ( v9 < (unsigned __int16)v10 )
          return 0xFFFFFFFFLL;
        if ( v9 > (unsigned __int16)v10 )
          return 1;
      }
      if ( v4 == 0 )
        break;
    }
  }
  v11 = (unsigned __int64)*a1 >> 1;
  if ( v11 <= a3 )
    return (unsigned int)-(v11 < a3);
  else
    return 1;
}

// ==================== 0x180010394: ORCompareStrings ====================
__int64 __fastcall ORCompareStrings(
        int a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int8 *a5,
        unsigned __int64 a6)
{
  unsigned __int8 *v6; // r12
  unsigned __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  signed __int64 v11; // r13
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  _QWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF

  v6 = a5;
  v16 = 0;
  if ( a4 == 0 )
  {
    LOWORD(v16) = a6;
    WORD1(v16) = a6;
    *((_QWORD *)&v16 + 1) = a5;
  }
  if ( a1 != 0 )
  {
    if ( a4 != 0 )
    {
      v8 = a3;
      v9 = 1;
      if ( a3 != 0 )
      {
        v10 = a6 - a3;
        *(_QWORD *)&v16 = a6 - a3;
        v11 = a2 - a5;
        while ( v8 + v10 != 0 )
        {
          v12 = v6[v11];
          --v8;
          v13 = *v6++;
          v15[0] = v8;
          if ( (_WORD)v12 != (_WORD)v13 )
          {
            if ( v12 >= 0x61 )
            {
              if ( v12 <= 0x7A )
                LOWORD(v12) = v12 - 32;
              else
                LOWORD(v12) = RtlUpcaseUnicodeChar(v12);
            }
            if ( v13 >= 0x61 )
            {
              if ( v13 <= 0x7A )
                LOWORD(v13) = v13 - 32;
              else
                LOWORD(v13) = RtlUpcaseUnicodeChar(v13);
            }
            if ( (unsigned __int16)v12 < (unsigned __int16)v13 )
              return (unsigned int)-1;
            if ( (unsigned __int16)v12 > (unsigned __int16)v13 )
              return v9;
            v8 = v15[0];
          }
          if ( v8 == 0 )
            break;
          v10 = v16;
        }
      }
      if ( a3 <= a6 )
        return (unsigned int)-(a3 < a6);
      return v9;
    }
    else
    {
      return (unsigned int)-ORCompareCompressedString((unsigned __int16 *)&v16, a2, a3);
    }
  }
  else
  {
    LOWORD(v15[0]) = a3;
    WORD1(v15[0]) = a3;
    HIDWORD(v15[0]) = 0;
    v15[1] = a2;
    if ( a4 != 0 )
      return ORCompareCompressedString((unsigned __int16 *)v15, a5, a6);
    else
      return ORCompareUnicodeString(v15, &v16);
  }
}

// ==================== 0x180010514: ORCompareUnicodeString ====================
__int64 __fastcall ORCompareUnicodeString(unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR *v4; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  __int64 v7; // r12
  WCHAR v8; // bx
  WCHAR v9; // di

  v4 = *((WCHAR **)a2 + 1);
  v5 = (unsigned __int64)*a2 >> 1;
  v6 = (unsigned __int64)*a1 >> 1;
  if ( v6 != 0 )
  {
    v7 = *((_QWORD *)a1 + 1) - (_QWORD)v4;
    while ( v5 != 0 )
    {
      v8 = *(WCHAR *)((char *)v4 + v7);
      --v6;
      v9 = *v4;
      --v5;
      ++v4;
      if ( v8 != v9 )
      {
        if ( v8 >= 0x61u )
        {
          if ( v8 <= 0x7Au )
            v8 -= 32;
          else
            v8 = RtlUpcaseUnicodeChar(v8);
        }
        if ( v9 >= 0x61u )
        {
          if ( v9 <= 0x7Au )
            v9 -= 32;
          else
            v9 = RtlUpcaseUnicodeChar(v9);
        }
        if ( v8 < v9 )
          return 0xFFFFFFFFLL;
        if ( v8 > v9 )
          return 1;
      }
      if ( v6 == 0 )
        break;
    }
  }
  if ( *a1 <= *a2 )
    return (unsigned int)-(*a1 < *a2);
  else
    return 1;
}

// ==================== 0x180010610: ORCompressCopyName ====================
__int64 __fastcall ORCompressCopyName(unsigned __int8 *a1, size_t a2, __int64 a3, unsigned __int16 *a4)
{
  size_t v5; // rbx
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // rdx
  int v8; // eax
  unsigned int v9; // r8d
  size_t v10; // r9
  int v12; // ecx
  __int64 v13; // r11
  __int64 v14; // rax

  v5 = *a4;
  v6 = a1;
  v7 = *((unsigned __int8 **)a4 + 1);
  v8 = *(_DWORD *)(a3 + 24) + (*(_DWORD *)(a3 + 20) << 12);
  v9 = 0;
  v10 = v5 >> 1;
  if ( v8 == 4097 )
  {
    if ( a1 == v7 )
      return (unsigned __int16)v5;
    if ( a2 >= v5 )
    {
LABEL_4:
      memcpy_0(a1, v7, v5);
      return (unsigned __int16)v5;
    }
    return 0;
  }
  v12 = 0;
  if ( v10 != 0 )
  {
    v13 = 0;
    while ( v7[2 * v13] == *(_WORD *)&v7[2 * v13] )
    {
      v13 = (unsigned int)++v12;
      if ( v12 == v10 )
        goto LABEL_10;
    }
    if ( v6 == v7 )
      return (unsigned __int16)v5;
    if ( a2 >= v5 )
    {
      a1 = v6;
      goto LABEL_4;
    }
    return 0;
  }
LABEL_10:
  if ( a2 < v10 )
    return 0;
  if ( v10 != 0 )
  {
    v14 = 0;
    do
    {
      ++v9;
      v6[v14] = v7[2 * v14];
      v14 = v9;
    }
    while ( v9 != v10 );
  }
  return (unsigned __int16)v10;
}

// ==================== 0x1800106c8: ORConvertAbsoluteToOffset ====================
unsigned __int64 __fastcall ORConvertAbsoluteToOffset(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned __int64 result; // rax

  if ( a1 == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 32);
  result = a2 + (unsigned int)(v2 - 4096) - *(_QWORD *)(a1 + 40);
  if ( result > (unsigned int)(v2 + *(_DWORD *)(a1 + 36) - 4096) )
    return 0;
  if ( result > 0xFFFFFFFF )
    return 0;
  return result;
}

// ==================== 0x18001070c: ORConvertOffsetToAbsolute ====================
unsigned __int64 __fastcall ORConvertOffsetToAbsolute(unsigned int a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( a1 > *(_DWORD *)(a2 + 40) )
    return 0;
  if ( a1 < 0x20 )
    return 0;
  result = a2 + a1 + 4096LL;
  if ( result >= (unsigned __int64)*(unsigned int *)(a2 + 40) + a2 + 4096 )
    return 0;
  return result;
}

// ==================== 0x180010740: ORCopyOutStringLikeAdvapi ====================
__int64 __fastcall ORCopyOutStringLikeAdvapi(int a1, unsigned __int8 *a2, unsigned int a3, _WORD *a4, unsigned int *a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi

  v5 = 0;
  if ( a5 == nullptr )
    return 87;
  if ( a3 == 0 || a2 == nullptr )
  {
    if ( *a5 != 0 )
    {
      *a4 = 0;
      *a5 = 0;
      return v5;
    }
    *a5 = 1;
    return 234;
  }
  if ( a1 == 0 )
  {
    v10 = a3 >> 1;
    if ( *a5 > (unsigned int)v10 )
    {
      memcpy_0(a4, a2, a3);
      a4[v10] = 0;
      *a5 = v10;
      return v5;
    }
    *a5 = v10 + 1;
    return 234;
  }
  if ( *a5 > a3 )
  {
    LODWORD(v8) = 0;
    do
    {
      v9 = (unsigned int)v8;
      v8 = (unsigned int)(v8 + 1);
      a4[v9] = a2[v9];
    }
    while ( (_DWORD)v8 != a3 );
    a4[v8] = 0;
  }
  else
  {
    v5 = 234;
    ++a3;
  }
  *a5 = a3;
  return v5;
}

// ==================== 0x180010804: ORCreateHiveHandle ====================
__int64 __fastcall ORCreateHiveHandle(__int64 a1, unsigned __int64 a2, _WORD *a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  DWORD LastError; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  size_t v13; // rdi
  void *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  void *v18; // rcx

  *a4 = 0;
  v8 = (char *)o__aligned_malloc_0(0x118u, 0x10u);
  v9 = v8;
  if ( v8 == nullptr )
    return 8;
  memset_0(v8, 0, 0x118u);
  *(_DWORD *)v9 = -1092567328;
  *((_QWORD *)v9 + 2) = a1;
  *((_DWORD *)v9 + 6) = *(_DWORD *)(a1 + 24) - 4096 + (*(_DWORD *)(a1 + 20) << 12);
  if ( !InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(v9 + 136), 0x80000400) )
  {
    LastError = GetLastError();
LABEL_19:
    v18 = *((void **)v9 + 5);
    if ( v18 != nullptr )
      aligned_free(v18);
    aligned_free(v9);
    return LastError;
  }
  if ( a3 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a3[v11] != 0 );
    v12 = 2 * v11;
    if ( v12 > 0xFFFF )
    {
      *((_WORD *)v9 + 16) = -1;
      LastError = 87;
      goto LABEL_18;
    }
    v13 = (unsigned __int16)v12;
    *((_WORD *)v9 + 16) = v12;
    *((_WORD *)v9 + 17) = v12;
    v14 = o__aligned_malloc_0((unsigned __int16)v12, 0x10u);
    *((_QWORD *)v9 + 5) = v14;
    if ( v14 == nullptr )
    {
      LastError = 8;
LABEL_18:
      DeleteCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
      goto LABEL_19;
    }
    memcpy_0(v14, a3, v13);
  }
  if ( a2 > 0xFFFFFFFF )
  {
    *((_DWORD *)v9 + 12) = -1;
    LastError = 534;
    goto LABEL_18;
  }
  *((_DWORD *)v9 + 12) = a2;
  *((_QWORD *)v9 + 11) = v9 + 80;
  v15 = 6;
  *((_QWORD *)v9 + 10) = v9 + 80;
  v16 = v9 + 184;
  do
  {
    v16[1] = v16;
    *v16 = v16;
    v16 += 2;
    --v15;
  }
  while ( v15 != 0 );
  *a4 = v9;
  *((_QWORD *)v9 + 13) = v9 + 96;
  *((_QWORD *)v9 + 12) = v9 + 96;
  *((_QWORD *)v9 + 15) = v9 + 112;
  *((_QWORD *)v9 + 14) = v9 + 112;
  *((_QWORD *)v9 + 9) = v9 + 64;
  *((_QWORD *)v9 + 8) = v9 + 64;
  return 0;
}

// ==================== 0x1800109c8: ORFreeOrNop ====================
void __fastcall ORFreeOrNop(__int64 a1, void **a2)
{
  void *v2; // r8

  v2 = *a2;
  *a2 = nullptr;
  if ( v2 != nullptr
    && a1 != 0
    && *(_DWORD *)a1 == -1092567328
    && ((unsigned __int64)v2 < *(_QWORD *)(a1 + 16)
     || (unsigned __int64)v2 >= *(_QWORD *)(a1 + 16) + (unsigned __int64)*(unsigned int *)(a1 + 48)) )
  {
    aligned_free(v2);
  }
}

// ==================== 0x180010a0c: ORInitUnicodeStringEx ====================
__int64 __fastcall ORInitUnicodeStringEx(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int16 v4; // ax

  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = 0;
  if ( a2 != 0 )
  {
    v2 = -1;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) != 0 );
    if ( v2 > 0x7FFE )
      return 206;
    v4 = 2 * v2;
    *(_WORD *)a1 = v4;
    *(_WORD *)(a1 + 2) = v4 + 2;
  }
  return 0;
}

// ==================== 0x180010a50: ORIsKeyNodeValid ====================
char __fastcall ORIsKeyNodeValid(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  _BYTE *i; // rcx

  v1 = 0;
  if ( a1 != 0 )
  {
    v2 = -*(_DWORD *)a1;
    if ( v2 <= 0x45C && *(_WORD *)(a1 + 4) == 27502 )
    {
      v3 = *(unsigned __int16 *)(a1 + 76);
      if ( v3 + 76 <= v2 && (_WORD)v3 != 0 )
      {
        if ( (*(_BYTE *)(a1 + 6) & 0x20) == 0 )
          return 1;
        for ( i = (_BYTE *)(a1 + 80); *i != 92; ++i )
        {
          if ( ++v1 >= v3 )
            return 1;
        }
      }
    }
  }
  return 0;
}

// ==================== 0x180010ab4: ORMakeSDRelative ====================
__int64 __fastcall ORMakeSDRelative(PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor, _QWORD *a2)
{
  DWORD LastError; // ebx
  void *v5; // rax
  PSECURITY_DESCRIPTOR v6; // rdi
  void *v7; // rsi
  __int16 v9; // [rsp+58h] [rbp+10h] BYREF
  DWORD dwBufferLength; // [rsp+60h] [rbp+18h] BYREF
  DWORD v11; // [rsp+68h] [rbp+20h] BYREF

  dwBufferLength = 0;
  v11 = 0;
  v9 = 0;
  GetSecurityDescriptorControl(pAbsoluteSecurityDescriptor, (PSECURITY_DESCRIPTOR_CONTROL)&v9, &v11);
  if ( v9 < 0 )
  {
    v6 = pAbsoluteSecurityDescriptor;
    goto LABEL_11;
  }
  MakeSelfRelativeSD(pAbsoluteSecurityDescriptor, nullptr, &dwBufferLength);
  if ( GetLastError() != 122 )
  {
    LastError = 1359;
LABEL_9:
    v6 = nullptr;
    goto LABEL_12;
  }
  v5 = o__aligned_malloc_0(dwBufferLength, 0x10u);
  v6 = v5;
  v7 = v5;
  if ( v5 == nullptr )
  {
    LastError = 8;
    goto LABEL_9;
  }
  if ( MakeSelfRelativeSD(pAbsoluteSecurityDescriptor, v5, &dwBufferLength) )
  {
LABEL_11:
    LastError = 0;
    goto LABEL_12;
  }
  LastError = GetLastError();
  if ( LastError != 0 )
  {
    aligned_free(v7);
    goto LABEL_9;
  }
LABEL_12:
  *a2 = v6;
  return LastError;
}

// ==================== 0x180010b9c: ORStart ====================
__int64 ORStart()
{
  char v0; // al
  const char *v1; // rdx

  if ( (unsigned int)RtlRunOnceBeginInitialize(&HiveInitialize, 0, 0) == 259 )
  {
    if ( (g_SymCryptFlags & 1) == 0 )
    {
      SymCryptDetectCpuFeaturesByCpuid();
      _InterlockedOr(&g_SymCryptFlags, 1u);
      v0 = aV1031202026050[0];
      v1 = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-07T21:50:22";
      while ( v0 != 0 )
        v0 = *++v1;
      g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
    }
    HvSymcryptSeed = 2051954117;
    dword_180023754 = -2098246264;
    RtlRunOnceComplete(&HiveInitialize, 0, nullptr);
  }
  return 0;
}

// ==================== 0x180010c44: ORValidateBinHeader ====================
bool __fastcall ORValidateBinHeader(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rdx
  bool result; // al

  result = false;
  if ( a2 != 0 && a1 != nullptr )
  {
    v2 = *(_QWORD *)(a2 + 16);
    v3 = (unsigned int)a1[2];
    v4 = (__int64)a1 - v2 - 4096;
    if ( v3 <= (unsigned __int64)*(unsigned int *)(v2 + 40) - v4
      && (unsigned int)v3 >= 0x1000
      && (v3 & 0xFFF) == 0
      && *a1 == 1852400232
      && a1[1] == v4 )
    {
      return true;
    }
  }
  return result;
}

// ==================== 0x180010c9c: ConstructLogPaths ====================
__int64 __fastcall ConstructLogPaths(HANDLE hFile, wchar_t *Source, _QWORD *a3)
{
  void *v3; // rsi
  void *v4; // rdi
  DWORD FinalPathNameByHandleW; // eax
  __int64 v9; // rbx
  DWORD LastError; // ebx
  WCHAR *v11; // rax
  WCHAR *v12; // r14
  DWORD v13; // eax
  size_t v14; // rbx
  void *v15; // rax
  rsize_t v16; // rbp
  size_t v17; // r12
  WCHAR *v18; // rax

  v3 = nullptr;
  v4 = nullptr;
  if ( Source != nullptr )
  {
    v14 = wcsnlen(Source, 0x100u);
    v17 = 2 * v14 + 2;
    v18 = (WCHAR *)o__aligned_malloc_0(v17, 0x10u);
    v12 = v18;
    if ( v18 == nullptr )
      return 8;
    memset_0(v18, 0, v17);
    if ( (unsigned int)o_wcsncpy_s_0(v12, v17 >> 1, Source, v14) != 0 )
    {
LABEL_20:
      LastError = 1359;
      goto LABEL_22;
    }
  }
  else
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, nullptr, 0, 0);
    v9 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW == 0 )
      return GetLastError();
    v11 = (WCHAR *)o__aligned_malloc_0(2LL * FinalPathNameByHandleW, 0x10u);
    v12 = v11;
    if ( v11 == nullptr )
      return 8;
    memset_0(v11, 0, 2 * v9);
    v13 = GetFinalPathNameByHandleW(hFile, v12, v9, 0);
    if ( v13 == 0 || v13 + 1 != v9 )
      goto LABEL_17;
    v14 = v9 - 1;
  }
  if ( v14 == 0 )
  {
LABEL_17:
    LastError = GetLastError();
    goto LABEL_22;
  }
  v3 = o__aligned_malloc_0(2 * v14 + 12, 0x10u);
  v15 = o__aligned_malloc_0(2 * v14 + 12, 0x10u);
  v4 = v15;
  if ( v3 == nullptr || v15 == nullptr )
  {
    LastError = 8;
    goto LABEL_22;
  }
  memset_0(v3, 0, 2 * v14 + 12);
  memset_0(v4, 0, 2 * v14 + 12);
  v16 = (2 * v14 + 12) >> 1;
  if ( (unsigned int)o_wcsncpy_s_0(v3, v16, v12, v14) != 0
    || wcscat_s((wchar_t *)v3, v16, L".LOG1") != 0
    || (unsigned int)o_wcsncpy_s_0(v4, v16, v12, v14) != 0
    || wcscat_s((wchar_t *)v4, v16, L".LOG2") != 0 )
  {
    goto LABEL_20;
  }
  *a3 = v3;
  v3 = nullptr;
  a3[1] = v4;
  v4 = nullptr;
  LastError = 0;
LABEL_22:
  aligned_free(v12);
  if ( v3 != nullptr )
    aligned_free(v3);
  if ( v4 != nullptr )
    aligned_free(v4);
  return LastError;
}

// ==================== 0x180010efc: HiveNonTlsAllocate ====================
void *__fastcall HiveNonTlsAllocate(size_t Size)
{
  return o__aligned_malloc_0((unsigned int)Size, 0x10u);
}

// ==================== 0x180010f10: HiveNonTlsFree ====================
void __fastcall HiveNonTlsFree(void *a1)
{
  if ( a1 != nullptr )
    aligned_free(a1);
}

// ==================== 0x180010f30: HiveRecoverReadRoutine ====================
__int64 __fastcall HiveRecoverReadRoutine(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  if ( a2 + a3 < a2 )
    return 3221225485LL;
  if ( a2 + a3 > *(_DWORD *)(a1 + 8) )
    return 3221225489LL;
  *a4 = *(_QWORD *)a1 + a2;
  return 0;
}

// ==================== 0x180010f60: HiveTlsAllocate ====================
_QWORD *__fastcall HiveTlsAllocate(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  _DWORD *Value; // rsi
  char *v3; // rdi
  _QWORD *v4; // rax
  char **v5; // rcx
  _QWORD *result; // rax

  v1 = a1;
  Value = TlsGetValue(TlsIndex);
  v3 = (char *)(Value + 28);
  if ( v1 + 16 < v1 || (v4 = o_malloc_0(v1 + 16)) == nullptr )
  {
    result = nullptr;
LABEL_8:
    Value[44] = 1;
    return result;
  }
  v5 = *((char ***)Value + 15);
  if ( *v5 != v3 )
    __fastfail(3u);
  *v4 = v3;
  v4[1] = v5;
  *v5 = (char *)v4;
  *((_QWORD *)Value + 15) = v4;
  result = v4 + 2;
  if ( result == nullptr )
    goto LABEL_8;
  return result;
}

// ==================== 0x180010ff0: HiveTlsFree ====================
void __fastcall HiveTlsFree(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax

  TlsGetValue(TlsIndex);
  v2 = (_QWORD *)(a1 - 16);
  v3 = *(_QWORD *)(a1 - 16);
  if ( *(_QWORD *)(v3 + 8) != a1 - 16 || (_QWORD *)*(v4 = (_QWORD *)v2[1]) != v2 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  free(v2);
}

// ==================== 0x180011040: HvpAdjustHiveFreeDisplay ====================
__int64 HvpAdjustHiveFreeDisplay()
{
  return 0;
}

// ==================== 0x18001104c: ORClearBits ====================
char __fastcall ORClearBits(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  int v6; // eax

  v2 = a2;
  v3 = 1;
  v4 = a2 & 7;
  v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v2 >> 3));
  if ( (unsigned int)(v4 + 1) > 8 )
  {
    if ( (_DWORD)v4 == 0 )
      goto LABEL_7;
    LOBYTE(v6) = byte_18001E030[v4];
    *v5++ &= v6;
    v3 = v4 - 7;
    if ( (unsigned int)(v4 - 7) > 8 )
    {
      LOBYTE(v6) = (unsigned __int8)memset_0(v5, 0, (unsigned __int64)v3 >> 3);
      v5 += (unsigned __int64)v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 != 0 )
    {
LABEL_7:
      LOBYTE(v6) = byte_18001E030[v3 + 16];
      *v5 &= v6;
    }
  }
  else
  {
    v6 = (char)*v5 & ~(1 << v4);
    *v5 = v6;
  }
  return v6;
}

// ==================== 0x1800110e8: ORInitializeBitMap ====================
void __fastcall ORInitializeBitMap(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a2;
}

// ==================== 0x1800110f8: ORSetBits ====================
void __fastcall ORSetBits(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  __int64 v6; // rsi
  char v7; // al

  if ( a3 != 0 )
  {
    v3 = a2;
    v4 = a2 & 7;
    v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v3 >> 3));
    v6 = a3;
    if ( (unsigned int)v4 + a3 <= 8 )
    {
      v7 = byte_18001E030[a3] << v4;
LABEL_10:
      *v5 |= v7;
      return;
    }
    if ( (_DWORD)v4 != 0 )
    {
      v6 = (unsigned int)v4 + a3 - 8;
      *v5++ |= byte_18001E030[v4 + 16];
    }
    if ( (unsigned int)v6 > 8 )
    {
      memset_0(v5, 255, (unsigned __int64)(unsigned int)v6 >> 3);
      v5 += (unsigned __int64)(unsigned int)v6 >> 3;
      v6 &= 7u;
    }
    if ( (_DWORD)v6 != 0 )
    {
      v7 = byte_18001E030[v6];
      goto LABEL_10;
    }
  }
}

// ==================== 0x1800111a0: ValidateHive ====================
__int64 __fastcall ValidateHive(__int64 a1)
{
  DWORD LastError; // ebx
  DWORD v3; // ecx
  __int64 v4; // rsi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // ecx
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  _QWORD v16[54]; // [rsp+B0h] [rbp-50h] BYREF
  int v17[14]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD *v18; // [rsp+298h] [rbp+198h]

  v17[1] = 0;
  memset_0(v17, 0, 0x12D4u);
  v15 = 0;
  v13 = 0;
  v14 = 0;
  memset_0(v16, 0, sizeof(v16));
  LastError = 0;
  if ( TlsIndex != -1 )
    goto LABEL_4;
  v3 = TlsAlloc();
  if ( v3 == -1 )
  {
    LastError = GetLastError();
    goto LABEL_4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&TlsIndex, v3, -1) == -1 )
  {
LABEL_4:
    if ( LastError != 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
  TlsFree(v3);
LABEL_5:
  TlsSetValue(TlsIndex, (LPVOID)a1);
  if ( *(_DWORD *)(a1 + 48) < 0x1000u
    || (v4 = *(_QWORD *)(a1 + 16), (v5 = *(_DWORD *)(v4 + 40) + 4096) < 0x1000)
    || v5 > *(_DWORD *)(a1 + 48) )
  {
    LastError = 1009;
  }
  else
  {
    *(_DWORD *)(a1 + 176) = 0;
    memset_0(v17, 0, 0x12D8u);
    v15 = 0;
    *(_QWORD *)&v13 = HiveTlsAllocate;
    *((_QWORD *)&v13 + 1) = HiveTlsFree;
    v14 = 0;
    HvHiveInitialize(v17);
    v18 = v16;
    v16[0] = v17;
    if ( (int)HvHiveStartMemoryBacked(
                (unsigned int)v17,
                3,
                0,
                0,
                v4,
                (__int64)&v13,
                1,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                (__int64)v16) < 0 )
      goto LABEL_9;
    v6 = CmCheckRegistry((int)v17);
    v7 = 0;
    if ( v6 != -2147483606 )
      v7 = v6;
    if ( v7 < 0 )
LABEL_9:
      LastError = *(_DWORD *)(a1 + 176) != 0 ? 8 : 1017;
  }
LABEL_17:
  v18 = nullptr;
  v8 = (_QWORD *)(a1 + 112);
  v9 = *(_QWORD **)(a1 + 112);
  if ( v9 != (_QWORD *)(a1 + 112) )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*(v11 = (_QWORD *)v9[1]) != v9 )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = v11;
      free(v9);
      v9 = v10;
    }
    while ( v10 != v8 );
  }
  TlsSetValue(TlsIndex, nullptr);
  return LastError;
}

// ==================== 0x180011440: ValidateHiveAndRecoverFromLog ====================
__int64 __fastcall ValidateHiveAndRecoverFromLog(const void **a1, unsigned int *a2, wchar_t *a3, void *a4)
{
  unsigned int v4; // r15d
  unsigned int *v6; // r13
  const void **v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r11
  unsigned int v11; // esi
  int v12; // edx
  int v13; // r9d
  unsigned int v14; // r10d
  _DWORD *v15; // rcx
  int v16; // eax
  __int64 i; // rdx
  unsigned int LastError; // ebx
  __int64 v19; // rax
  __int128 *v20; // rax
  unsigned int v21; // r12d
  __int64 v22; // r13
  HANDLE *v23; // r15
  unsigned int v24; // eax
  int v25; // r8d
  DWORD LowPart; // eax
  LPVOID *v27; // r14
  DWORD v28; // ebx
  void *v29; // rax
  __int64 v30; // rdx
  int v31; // edx
  NTSTATUS v32; // eax
  unsigned int v33; // esi
  void *v34; // rax
  void *v35; // rbx
  void **v36; // rdi
  __int64 j; // rsi
  __int128 *v38; // rdi
  __int64 k; // rsi
  void **v40; // rdi
  char v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+44h] [rbp-BCh]
  __int128 *v45; // [rsp+48h] [rbp-B8h]
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-B0h] BYREF
  union _LARGE_INTEGER FileSize; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp-98h]
  const void **v50; // [rsp+70h] [rbp-90h]
  unsigned int *v51; // [rsp+78h] [rbp-88h]
  __int128 v52; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+90h] [rbp-70h] BYREF
  DWORD nNumberOfBytesToRead[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-50h]
  _QWORD v56[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v57[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v58[60]; // [rsp+F0h] [rbp-10h] BYREF
  int v59; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v60; // [rsp+130h] [rbp+30h]

  NumberOfBytesRead = 0;
  FileSize.QuadPart = 0;
  v4 = 0;
  v51 = a2;
  v50 = a1;
  v6 = a2;
  v7 = a1;
  v43 = 0;
  v53 = 0;
  *(_OWORD *)v56 = 0;
  memset(v57, 0, sizeof(v57));
  *(_OWORD *)nNumberOfBytesToRead = 0;
  v55 = 0;
  v52 = 0;
  memset_0(v58, 0, 0x5Cu);
  v8 = (__int64)*v7;
  v9 = 2;
  v10 = 1;
  if ( *v6 < 0x1000 )
    goto LABEL_15;
  v11 = *(_DWORD *)(v8 + 40);
  if ( v11 + 4096 < 0x1000 )
    goto LABEL_15;
  if ( (unsigned __int8)HvIsInPlaceBaseBlockValid(*v7) == 0 )
  {
    v11 = 0;
    v42 = 0;
    v15 = (_DWORD *)v8;
    v16 = 0;
    for ( i = 127; i != 0; i -= v10 )
      v16 ^= *v15++;
    if ( v16 == -1 )
    {
      v16 = -2;
    }
    else if ( v16 == 0 )
    {
      v16 = v10;
    }
    if ( v16 == *(_DWORD *)(v8 + 508) )
    {
      v19 = *(_QWORD *)(v8 + 12);
    }
    else
    {
      if ( *v6 < 0x1020 || *(_DWORD *)(v8 + 4096) != 1852400232 )
        goto LABEL_15;
      v19 = *(_QWORD *)(v8 + 4116);
    }
    v48 = v19;
    goto LABEL_20;
  }
  v48 = *(_QWORD *)(v8 + 12);
  v42 = v10;
  if ( *(_DWORD *)(v8 + 4) != *(_DWORD *)(v8 + 8) )
  {
LABEL_20:
    LastError = ConstructLogPaths(a4, a3, &v52);
    v10 = 1;
    if ( LastError != 0 )
      goto LABEL_58;
    v20 = &v52;
    v21 = 0;
    v45 = &v52;
    do
    {
      v22 = v4;
      v23 = (HANDLE *)&nNumberOfBytesToRead[2 * v4 - 4];
      v24 = ORCreateFile(*(_QWORD *)v20, 1, 3, 1, v23);
      LastError = v24;
      if ( v24 == 2 )
      {
        v4 = v43;
        v10 = 1;
      }
      else
      {
        if ( v24 != 0 )
          goto LABEL_57;
        hFile = *v23;
        if ( !GetFileSizeEx(hFile, &FileSize) )
          LastError = GetLastError();
        if ( LastError != 0 )
          goto LABEL_57;
        LowPart = FileSize.LowPart;
        if ( FileSize.QuadPart > 0xFFFFFFFFLL )
        {
          LowPart = 0xFFFFFFFF;
          FileSize.QuadPart = 0xFFFFFFFFLL;
        }
        v27 = (LPVOID *)&nNumberOfBytesToRead[4 * v22];
        nNumberOfBytesToRead[4 * v22 + 2] = LowPart;
        if ( LowPart != 0 )
        {
          v28 = LowPart;
          v29 = o__aligned_malloc_0(LowPart, 0x10u);
          *v27 = v29;
          if ( v29 == nullptr )
          {
            LastError = 14;
LABEL_41:
            v9 = 2;
            goto LABEL_57;
          }
          memset_0(v29, 0, v28);
          LastError = 0;
          if ( !ReadFile(hFile, *v27, nNumberOfBytesToRead[4 * v22 + 2], &NumberOfBytesRead, nullptr) )
            LastError = GetLastError();
          if ( LastError != 0 )
            goto LABEL_41;
        }
        v10 = 1;
        v30 = 3 * v22;
        v56[v30 + 1] = HiveRecoverReadRoutine;
        v57[v30] = v27;
        v9 = 2;
        v4 = v43 + 1;
        LODWORD(v56[v30]) = (v21 != 0) + 4;
        ++v43;
      }
      ++v21;
      v20 = (__int128 *)((char *)v45 + 8);
      v45 = (__int128 *)((char *)v45 + 8);
    }
    while ( v21 < 2 );
    if ( v4 == 0 )
      goto LABEL_15;
    if ( v42 != 0 )
    {
      v31 = *(_DWORD *)(v8 + 8);
      v8 = 0;
    }
    else
    {
      v31 = 0;
    }
    LOBYTE(v25) = v42 ^ 1;
    v32 = HvAnalyzeLogFiles((unsigned int)&v48, v31, v25, (unsigned int)v56, v4, (__int64)v58, v8);
    if ( v32 < 0 )
      goto LABEL_44;
    v7 = v50;
    if ( v11 < v60 )
      v11 = v60;
    v6 = v51;
LABEL_48:
    v33 = v11 + 4096;
    if ( *v6 < v33 )
    {
      v34 = o__aligned_malloc_0(v33, 0x10u);
      v35 = v34;
      if ( v34 == nullptr )
      {
        LastError = 14;
        goto LABEL_57;
      }
      memset_0(v34, 0, v33);
      memcpy_0(v35, *v7, *v6);
      if ( *v7 != nullptr )
        aligned_free((void *)*v7);
      *v7 = v35;
      *v6 = v33;
    }
    if ( v59 == 0
      || (v32 = HvApplyLogFilesToHiveImage((unsigned int)*v7, v12, (unsigned int)v56, v13, (__int64)v58)) >= 0 )
    {
      LastError = 0;
      goto LABEL_57;
    }
LABEL_44:
    LastError = RtlNtStatusToDosError_0(v32);
LABEL_57:
    v10 = 1;
    goto LABEL_58;
  }
  if ( v14 <= *v6 )
    goto LABEL_48;
LABEL_15:
  LastError = 1009;
LABEL_58:
  v36 = (void **)nNumberOfBytesToRead;
  for ( j = 2; j != 0; j -= v10 )
  {
    if ( *v36 != nullptr )
    {
      aligned_free(*v36);
      v10 = 1;
    }
    v36 += 2;
  }
  v38 = &v53;
  for ( k = 2; k != 0; k -= v10 )
  {
    if ( (unsigned __int64)(*(_QWORD *)v38 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ORCloseFile(*(_QWORD *)v38);
      v10 = 1;
    }
    v38 = (__int128 *)((char *)v38 + 8);
  }
  v40 = (void **)&v52;
  do
  {
    if ( *v40 != nullptr )
    {
      aligned_free(*v40);
      v10 = 1;
    }
    ++v40;
    v9 -= v10;
  }
  while ( v9 != 0 );
  return LastError;
}

// ==================== 0x1800118b0: ORFreeBinMap ====================
void __fastcall ORFreeBinMap(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 i; // rcx
  void **v4; // rbx
  void **v5; // r14
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  void **v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 184);
  for ( i = 6; i != 0; --i )
  {
    v2[1] = v2;
    *v2 = v2;
    v2 += 2;
  }
  v4 = *(void ***)(a1 + 80);
  while ( v4 != (void **)(a1 + 80) )
  {
    v5 = v4;
    v8 = v4;
    v4 = (void **)*v4;
    ORFreeOrNop(a1, v5 + 5);
    v6 = *v5;
    if ( *((void ***)*v5 + 1) != v5 || (void **)*(v7 = v5[1]) != v5 )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ORFreeOrNop(a1, (void **)&v8);
  }
}

// ==================== 0x180011954: ORSerializeHive ====================
__int64 __fastcall ORSerializeHive(__int64 a1)
{
  __int64 v1; // rsi
  void *v2; // r12
  __int64 v3; // rdx
  int v4; // eax
  _DWORD *v5; // rcx
  _QWORD *v6; // rcx
  __int64 ***v7; // rax
  __int64 *v8; // r15
  unsigned __int16 *v9; // r8
  unsigned int v10; // edi
  unsigned int v11; // ebx
  _DWORD *v12; // r13
  unsigned __int16 *v13; // rax
  _DWORD *v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rbx
  __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // di
  void *v22; // r13
  unsigned __int64 v23; // rcx
  __int64 i; // rdx
  _WORD *v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  _WORD *v28; // rcx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  __int64 v32; // r9
  int v33; // r10d
  __int64 v34; // rdi
  __int64 v35; // r13
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r10
  int v39; // eax
  _DWORD *v40; // r8
  unsigned int v41; // ecx
  unsigned int v42; // r13d
  int v43; // r8d
  __int64 v44; // rax
  unsigned int v45; // edi
  _DWORD *v46; // rax
  _DWORD *v47; // rdx
  __int64 *v48; // rdi
  unsigned int v49; // edx
  unsigned int v50; // r13d
  int v51; // eax
  unsigned int v52; // ebx
  _DWORD *v53; // r10
  unsigned __int16 *v54; // rdx
  size_t v55; // r13
  __int64 v56; // rdx
  unsigned int v57; // r8d
  char *v58; // rbx
  unsigned int v59; // esi
  __int64 v60; // rax
  size_t v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // r10
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rcx
  int v69; // r10d
  int v70; // eax
  int v71; // eax
  _DWORD *v72; // rdx
  __int64 v73; // rbx
  unsigned int v74; // r14d
  char *v75; // r15
  unsigned int v76; // esi
  unsigned int v77; // edi
  __int64 v78; // rbx
  int v79; // eax
  __int64 v80; // rax
  unsigned int v81; // ecx
  unsigned int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // edi
  _DWORD *v85; // rbx
  unsigned int v86; // r8d
  unsigned int v87; // eax
  __int64 SubkeyForTreeNode; // rax
  __int64 ***v89; // r10
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 **SiblingSubkey; // rdx
  __int64 *v93; // r11
  __int64 *v94; // rcx
  unsigned int v96; // [rsp+20h] [rbp-99h]
  unsigned int v97; // [rsp+20h] [rbp-99h]
  unsigned int v98; // [rsp+20h] [rbp-99h]
  int v99; // [rsp+24h] [rbp-95h]
  unsigned int v100; // [rsp+24h] [rbp-95h]
  int v101; // [rsp+24h] [rbp-95h]
  unsigned int Size; // [rsp+28h] [rbp-91h]
  unsigned int Sizea; // [rsp+28h] [rbp-91h]
  __int64 v104; // [rsp+30h] [rbp-89h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-81h] BYREF
  __int64 *v106; // [rsp+48h] [rbp-71h] BYREF
  __int64 **v107; // [rsp+50h] [rbp-69h]
  _DWORD *v108; // [rsp+58h] [rbp-61h] BYREF
  char *v109; // [rsp+60h] [rbp-59h] BYREF
  void *v110; // [rsp+68h] [rbp-51h]
  unsigned int v111; // [rsp+70h] [rbp-49h]
  unsigned int v112; // [rsp+74h] [rbp-45h]
  __int64 v113; // [rsp+78h] [rbp-41h] BYREF
  _DWORD *v114; // [rsp+80h] [rbp-39h] BYREF
  void *Src; // [rsp+88h] [rbp-31h]
  struct _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-29h] BYREF
  __int64 v117; // [rsp+98h] [rbp-21h] BYREF
  _DWORD *v118; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v120; // [rsp+B0h] [rbp-9h] BYREF
  _DWORD *v121; // [rsp+B8h] [rbp-1h]
  __int64 *v122; // [rsp+C0h] [rbp+7h]
  __int64 *v123; // [rsp+C8h] [rbp+Fh]
  char v125; // [rsp+128h] [rbp+6Fh]
  char v126; // [rsp+130h] [rbp+77h]
  unsigned int v127; // [rsp+138h] [rbp+7Fh]

  v107 = &v106;
  v106 = (__int64 *)&v106;
  v108 = nullptr;
  v1 = a1;
  v126 = 0;
  v2 = nullptr;
  v104 = 0;
  v117 = 0;
  v119 = 0;
  v125 = 0;
  v118 = nullptr;
  v120 = 0;
  v113 = 0;
  v114 = nullptr;
  v109 = nullptr;
  SystemTimeAsFileTime = 0;
  *(_OWORD *)Block = 0;
  if ( a1 == 0 || *(_DWORD *)a1 != -1092567328 || *(_QWORD *)(a1 + 56) == 0 )
    return 87;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) = 1733453391;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 180LL) = 1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 127;
  *(struct _FILETIME *)(*(_QWORD *)(v1 + 16) + 512LL) = SystemTimeAsFileTime;
  v4 = 0;
  v5 = *(_DWORD **)(v1 + 16);
  do
  {
    v4 ^= *v5++;
    --v3;
  }
  while ( v3 != 0 );
  if ( v4 == -1 )
  {
    v4 = -2;
  }
  else if ( v4 == 0 )
  {
    v4 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 508LL) = v4;
  v6 = v107;
  v7 = *(__int64 ****)(v1 + 56);
  if ( *v107 != (__int64 *)&v106 )
LABEL_129:
    __fastfail(3u);
  v7[1] = v107;
  *v7 = &v106;
  *v6 = v7;
  v107 = (__int64 **)v7;
  while ( 1 )
  {
    v8 = v106;
    v123 = v106;
    if ( v106 == (__int64 *)&v106 )
      break;
    if ( v106 == nullptr || (v9 = (unsigned __int16 *)v106[5], Src = v9, v9 == nullptr) )
    {
      v11 = 31;
LABEL_118:
      v22 = Block[1];
      goto LABEL_119;
    }
    v10 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                         - 4096
                         + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
          ? 15
          : 7)
        & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                         - 4096
                         + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
          ? 96
          : 88)
         + v9[36]
         - 1);
    v11 = ORAllocateCell(v1, v10, &v104, &v108);
    if ( v11 != 0 )
      goto LABEL_118;
    v12 = v108;
    v8[18] = v104;
    v13 = (unsigned __int16 *)Src;
    v8[20] = (__int64)v12;
    v14 = v12 + 1;
    *v12 = -v10;
    v121 = v12 + 1;
    memcpy_0(v12 + 1, v13, v13[36] + 76LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)
                      + (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                      - 4096) >= 4 )
    {
      *((_WORD *)v12 + 3) |= *((_WORD *)v8 + 17);
      v12[14] = v12[14] & 0xFF0FFFFF ^ (v12[14] | (*((unsigned __int16 *)v8 + 18) << 20)) & 0xF00000;
    }
    v12[9] = -1;
    v12[7] = 0;
    if ( v126 == 0 )
    {
      v126 = 1;
      v11 = ORWriteSecurityCells(v1);
      if ( v11 != 0 )
        goto LABEL_118;
    }
    v15 = v8[9];
    if ( v15 != 0 )
    {
      v16 = ORConvertAbsoluteToOffset(*(_QWORD *)(v15 + 144), *(_QWORD *)(v15 + 160));
      v17 = (*((_BYTE *)v12 + 6) & 0x20) == 0;
      v12[5] = v16;
      v18 = v8[9];
      v19 = *((_WORD *)v12 + 38);
      if ( v17 )
      {
        LOWORD(Block[0]) = *((_WORD *)v12 + 38);
        WORD1(Block[0]) = v19;
        Block[1] = v12 + 20;
        v125 = 1;
      }
      else
      {
        v20 = 2 * v19;
        v21 = v20;
        LOWORD(Block[0]) = v20;
        WORD1(Block[0]) = v20;
        if ( v125 == 0 )
        {
          ORFreeOrNop(v1, &Block[1]);
          v20 = (unsigned __int16)Block[0];
          v21 = WORD1(Block[0]);
        }
        Block[1] = o__aligned_malloc_0(v20, 0x10u);
        v22 = Block[1];
        if ( Block[1] == nullptr )
        {
          v11 = 8;
LABEL_119:
          ORFreeBinMap(v1);
          if ( v125 == 0 && v22 != nullptr )
            aligned_free(v22);
          if ( v2 != nullptr )
            aligned_free(v2);
          return v11;
        }
        v23 = *((unsigned __int16 *)v14 + 36);
        v125 = 0;
        if ( v21 >> 1 < (unsigned int)v23 )
          v23 = (unsigned __int64)v21 >> 1;
        for ( i = 0; i != v23; ++i )
          *((_WORD *)v22 + i) = *((unsigned __int8 *)v14 + i + 76);
        v12 = v108;
      }
      v25 = *(_WORD **)(v18 + 104);
      if ( *v25 == 26994 )
      {
        v29 = (*(unsigned int *)(v18 + 112) * (unsigned __int128)0x2864FC7729E8C5FuLL) >> 64;
        v30 = (v29 + (((unsigned __int64)*(unsigned int *)(v18 + 112) - v29) >> 1)) >> 8;
        v31 = *(_DWORD *)&v25[2 * v30 + 2];
        v32 = *(_QWORD *)(*(_QWORD *)(v18 + 152) + 8LL * v30);
        v33 = *(_DWORD *)(v32 + 32);
        if ( v33 - 4096 > v31 || v33 + *(_DWORD *)(v32 + 36) - 4096 <= v31 )
          v34 = 0;
        else
          v34 = *(_QWORD *)(v32 + 40) + v31 - v33 + 4096;
        v35 = *(_DWORD *)(v18 + 112) - 507 * v30;
        v36 = ORConvertAbsoluteToOffset(v8[18], (__int64)v108);
        *(_DWORD *)(v38 + 8) = v36;
        if ( *(_DWORD *)(v1 + 24) < 5u )
        {
          v28 = (_WORD *)(v38 + 8);
          goto LABEL_42;
        }
        *(_DWORD *)(v34 + 8 * v35 + 12) = ORComputeHashKey(v37, Block);
      }
      else
      {
        v26 = ORConvertAbsoluteToOffset(v8[18], (__int64)v12);
        v27 = *(unsigned int *)(v18 + 112);
        *(_DWORD *)&v25[4 * v27 + 2] = v26;
        if ( *(_DWORD *)(v1 + 24) >= 5u )
        {
          *(_DWORD *)&v25[4 * *(unsigned int *)(v18 + 112) + 4] = ORComputeHashKey(v27, Block);
          goto LABEL_43;
        }
        v28 = &v25[4 * *(unsigned int *)(v18 + 112) + 2];
LABEL_42:
        ORStoreNameHintIndex(v28, Block);
      }
LABEL_43:
      if ( *(_DWORD *)(*(_QWORD *)(v18 + 40) + 20LL) == ++*(_DWORD *)(v18 + 112) )
        *(_DWORD *)(v18 + 112) = 0;
    }
    v39 = ORConvertAbsoluteToOffset(*(_QWORD *)(v8[12] + 24), *(_QWORD *)(v8[12] + 32));
    v40 = Src;
    v41 = 0;
    v14[11] = v39;
    v42 = 0;
    v43 = v40[9];
    if ( v43 != 0 )
    {
      v44 = *(_QWORD *)(v1 + 16);
      v127 = 0;
      v45 = ~((unsigned int)((*(_DWORD *)(v44 + 20) << 12) - 4096 + *(_DWORD *)(v44 + 24)) < 2 ? 15 : 7)
          & (((unsigned int)((*(_DWORD *)(v44 + 20) << 12) - 4096 + *(_DWORD *)(v44 + 24)) < 2 ? 20 : 12) + 4 * v43 - 1);
      v11 = ORAllocateCell(v1, v45, &v104, &v117);
      if ( v11 != 0 )
        goto LABEL_118;
      v14[10] = ORConvertAbsoluteToOffset(v104, v117);
      v46 = Src;
      *v47 = -v45;
      v41 = 0;
      v48 = (__int64 *)v8[16];
      v42 = 0;
      v122 = v48;
      if ( v46[9] != 0 )
      {
        v111 = 0;
        v112 = 0;
        do
        {
          v49 = (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12) - 4096 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL);
          v50 = ~(v49 < 2 ? 15 : 7) & (*(unsigned __int16 *)(v48[3] + 2) + (v49 < 2 ? 39 : 31));
          v11 = ORAllocateCell(v1, v50, &v104, &v119);
          if ( v11 != 0 )
            goto LABEL_118;
          v51 = ORConvertAbsoluteToOffset(v104, v119);
          v52 = v127;
          *(_DWORD *)(v117 + 4LL * v127 + 4) = v51;
          *v53 = -v50;
          v54 = (unsigned __int16 *)v48[3];
          v110 = v53 + 1;
          memcpy_0(v53 + 1, v54, v54[1] + 20LL);
          v55 = *(unsigned int *)(v48[3] + 4);
          v99 = *(_DWORD *)(v48[3] + 4);
          if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)
                            + (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                            - 4096) >= 4 )
          {
            if ( (unsigned int)v55 >= 0x80000000 )
              goto LABEL_84;
            if ( (unsigned int)v55 > 0x3FD8 )
            {
              v109 = (char *)o__aligned_malloc_0((unsigned int)v55, 0x10u);
              v2 = v109;
              if ( v109 == nullptr )
                goto LABEL_116;
              v56 = v48[4];
              if ( v56 != 0 )
              {
                v57 = 0;
                v100 = 0;
                if ( *(_WORD *)(*(_QWORD *)v56 + 2LL) != 0 )
                {
                  v58 = v109;
                  v59 = v55;
                  do
                  {
                    v60 = v57;
                    v61 = 16344;
                    v114 = *(_DWORD **)(v56 + 8 * v60 + 8);
                    if ( v59 <= 0x3FD8 )
                      v61 = v59;
                    memcpy_0(v58, v114 + 1, v61);
                    v59 -= 16344;
                    v56 = v48[4];
                    v57 = v100 + 1;
                    v58 += 16344;
                    v100 = v57;
                  }
                  while ( v57 < *(unsigned __int16 *)(*(_QWORD *)v56 + 2LL) );
                  v1 = a1;
                  v14 = v121;
                }
              }
              else
              {
                memcpy_0(v109, (const void *)v48[5], v55);
              }
              Size = ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 27
                    : 19)
                   & ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                    - 4096
                                    + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                     ? 15
                     : 7);
              v11 = ORAllocateCell(v1, Size, &v104, &v113);
              if ( v11 != 0 )
                goto LABEL_118;
              v62 = v113;
              v63 = v104;
              *(_DWORD *)v113 = -Size;
              *(_WORD *)(v62 + 6) = ((int)v55 + 16343) / 0x3FD8u;
              *(_WORD *)(v62 + 4) = 25188;
              v64 = ORConvertAbsoluteToOffset(v63, v62);
              *((_DWORD *)v110 + 2) = v64;
              v96 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 15
                    : 7)
                  & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 20
                    : 12)
                   + 4 * *(unsigned __int16 *)(v65 + 6)
                   - 1);
              v11 = ORAllocateCell(v1, v96, &v104, &v118);
              if ( v11 != 0 )
                goto LABEL_118;
              v66 = (__int64)v118;
              *v118 = -v96;
              v67 = ORConvertAbsoluteToOffset(v104, v66);
              v68 = v113;
              v101 = v69;
              v110 = v2;
              *(_DWORD *)(v113 + 8) = v67;
              if ( (unsigned __int16)v69 < *(_WORD *)(v68 + 6) )
              {
                do
                {
                  v70 = 16344;
                  if ( (unsigned int)v55 < 0x3FD8 )
                    v70 = v55;
                  Sizea = v70;
                  v97 = ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                      - 4096
                                      + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                       ? 16363
                       : 16355)
                      & ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                       - 4096
                                       + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                        ? 15
                        : 7);
                  v11 = ORAllocateCell(v1, v97, &v104, &v120);
                  if ( v11 != 0 )
                    goto LABEL_118;
                  v71 = ORConvertAbsoluteToOffset(v104, v120);
                  v118[v101 + 1] = v71;
                  *v72 = -v97;
                  memcpy_0(v72 + 1, v110, Sizea);
                  v110 = (char *)v110 + Sizea;
                  LODWORD(v55) = v55 - Sizea;
                }
                while ( ++v101 < (unsigned int)*(unsigned __int16 *)(v113 + 6) );
              }
              ORFreeOrNop(v1, (void **)&v109);
              v2 = nullptr;
              v109 = nullptr;
              goto LABEL_83;
            }
          }
          if ( (unsigned int)(v55 - 1) <= 0x7FFFFFFE )
          {
            v73 = v48[4];
            if ( v73 != 0 )
            {
              v109 = (char *)o__aligned_malloc_0(v55, 0x10u);
              v2 = v109;
              if ( v109 == nullptr )
              {
LABEL_116:
                v11 = 8;
                goto LABEL_118;
              }
              if ( *(_WORD *)(*(_QWORD *)v73 + 2LL) != 0 )
              {
                v74 = v55;
                v75 = v109;
                v76 = 0;
                do
                {
                  v77 = v74;
                  if ( v74 > 0x3FD8 )
                    v77 = 16344;
                  v114 = *(_DWORD **)(v73 + 8LL * v76 + 8);
                  memcpy_0(v75, v114 + 1, v77);
                  v74 -= v77;
                  v75 += v77;
                  v48 = v122;
                  ++v76;
                  v73 = v122[4];
                }
                while ( v76 < *(unsigned __int16 *)(*(_QWORD *)v73 + 2LL) );
                v1 = a1;
                v14 = v121;
                v8 = v123;
                LODWORD(v55) = v99;
              }
              v48[5] = (__int64)v2;
            }
            v98 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                 - 4096
                                 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                  ? 15
                  : 7)
                & (v55
                 + ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                 - 4096
                                 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                  ? 19
                  : 11));
            v11 = ORAllocateCell(v1, v98, &v104, &v114);
            if ( v11 != 0 )
              goto LABEL_118;
            v78 = (__int64)v114;
            *v114 = -v98;
            memcpy_0((void *)(v78 + 4), (const void *)v48[5], (unsigned int)v55);
            v79 = ORConvertAbsoluteToOffset(v104, v78);
            *((_DWORD *)v110 + 2) = v79;
            if ( v2 != nullptr )
            {
              ORFreeOrNop(v1, (void **)&v109);
              v2 = nullptr;
              v109 = nullptr;
              v48[5] = 0;
            }
LABEL_83:
            v52 = v127;
          }
LABEL_84:
          v80 = v48[3];
          v17 = (*(_BYTE *)(v80 + 16) & 1) == 0;
          v81 = *(unsigned __int16 *)(v80 + 2);
          v82 = *(_DWORD *)(v80 + 4);
          v83 = 2 * v81;
          if ( v17 )
            v83 = v81;
          v41 = v111;
          if ( v83 > v111 )
            v41 = v83;
          v111 = v41;
          if ( v82 >= 0x80000000 )
            v82 += 0x80000000;
          v42 = v112;
          v48 = (__int64 *)*v48;
          if ( v82 > v112 )
            v42 = v82;
          v112 = v42;
          v122 = v48;
          v127 = v52 + 1;
        }
        while ( v52 + 1 < *((_DWORD *)Src + 9) );
      }
    }
    v14[16] = v42;
    v14[15] = v41;
    if ( v8[15] != 0 )
    {
      v84 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                           - 4096
                           + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
            ? 15
            : 7)
          & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                           - 4096
                           + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
            ? 19
            : 11)
           + *((unsigned __int16 *)v14 + 37));
      v11 = ORAllocateCell(v1, v84, &v104, &v108);
      if ( v11 != 0 )
        goto LABEL_118;
      v85 = v108;
      *v108 = -v84;
      memcpy_0(v85 + 1, (const void *)v8[15], *((unsigned __int16 *)v14 + 37));
      v14[12] = ORConvertAbsoluteToOffset(v104, (__int64)v85);
    }
    v86 = v14[5];
    if ( v86 != 0 )
    {
      if ( v86 <= 0x1FB )
        v87 = ORCreateFastIndex(v1, v8);
      else
        v87 = ORCreateRootIndex(v1, v8);
      v11 = v87;
      if ( v87 != 0 )
        goto LABEL_118;
      SubkeyForTreeNode = ORGetFirstSubkeyForTreeNode(v8);
      v89 = (__int64 ***)v107;
      v90 = 0;
      v91 = 0;
      SiblingSubkey = (__int64 **)SubkeyForTreeNode;
      do
      {
        if ( *v89 != &v106 )
          goto LABEL_129;
        SiblingSubkey[1] = (__int64 *)v89;
        *SiblingSubkey = (__int64 *)&v106;
        *v89 = SiblingSubkey;
        v107 = SiblingSubkey;
        v93 = SiblingSubkey[5];
        if ( (*((_BYTE *)v93 + 2) & 0x20) != 0 )
        {
          if ( (unsigned int)v90 < 2 * (unsigned __int64)*((unsigned __int16 *)v93 + 36) )
            v90 = 2 * (unsigned int)*((unsigned __int16 *)v93 + 36);
        }
        else if ( (unsigned int)v90 < *((unsigned __int16 *)v93 + 36) )
        {
          v90 = *((unsigned __int16 *)v93 + 36);
        }
        if ( (unsigned int)v91 < *((unsigned __int16 *)v93 + 37) )
          v91 = *((unsigned __int16 *)v93 + 37);
        SiblingSubkey = (__int64 **)ORGetNextSiblingSubkey(SiblingSubkey, SiblingSubkey, v90, v91);
      }
      while ( SiblingSubkey != nullptr );
      v14[14] = v91;
      *((_WORD *)v14 + 26) = v90;
    }
    if ( (__int64 **)v106[1] != &v106 )
      goto LABEL_129;
    v94 = (__int64 *)*v106;
    if ( *(__int64 **)(*v106 + 8) != v106 )
      goto LABEL_129;
    v106 = (__int64 *)*v106;
    v94[1] = (__int64)&v106;
  }
  if ( v125 == 0 && Block[1] != nullptr )
    aligned_free(Block[1]);
  return 0;
}

// ==================== 0x180012578: ORStoreNameHintIndex ====================
unsigned __int16 __fastcall ORStoreNameHintIndex(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  size_t v5; // r8
  char *v6; // r9
  unsigned __int16 result; // ax
  __int64 i; // rcx
  __int16 v9; // dx
  char Src; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v3 = 0;
  v5 = 4;
  do
  {
    v6 = &Src + v3;
    *(&Src + v3 + a1 - (_QWORD)&Src + 4) = 0;
    if ( v3 >= 4 )
      _report_rangecheckfailure();
    ++v3;
    *v6 = 0;
  }
  while ( v3 != 4 );
  result = *a2 & 0xFFFE;
  if ( result < 8u )
    v5 = (unsigned __int64)*a2 >> 1;
  for ( i = 0; i != v5; ++i )
  {
    v9 = *(_WORD *)(v2 + 2 * i);
    result = (unsigned __int8)v9;
    if ( (unsigned __int8)v9 != v9 )
      return result;
    *(&Src + i) = v9;
  }
  if ( v5 != 0 )
    return (unsigned __int16)memcpy_0((void *)(a1 + 4), &Src, v5);
  return result;
}

// ==================== 0x180012610: ORWriteToTempFile ====================
__int64 __fastcall ORWriteToTempFile(__int64 a1, void *a2)
{
  unsigned int v2; // r15d
  char v3; // r14
  __int64 *v4; // rsi
  DWORD LastError; // ebx
  _DWORD *v8; // rdx
  int v9; // r8d
  __int64 **v10; // rcx
  __int64 *i; // rax
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 j; // r8
  _DWORD *v15; // rcx
  DWORD v16; // ebp
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  NumberOfBytesWritten = 0;
  v4 = nullptr;
  if ( a1 != 0 )
  {
    v8 = *(_DWORD **)(a1 + 16);
    if ( v8 != nullptr )
    {
      v9 = 0;
      v10 = (__int64 **)(a1 + 80);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
        v9 += *((_DWORD *)i + 9);
      v12 = 0;
      v8[10] = v9;
      v13 = v8;
      for ( j = 127; j != 0; --j )
        v12 ^= *v13++;
      if ( v12 == -1 )
      {
        v12 = -2;
      }
      else if ( v12 == 0 )
      {
        v12 = 1;
      }
      v8[127] = v12;
    }
    v15 = *(_DWORD **)(a1 + 16);
    if ( v15[10] == -4096 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        if ( v3 != 0 )
        {
          v16 = *((_DWORD *)v4 + 9);
          v15 = (_DWORD *)v4[5];
        }
        else
        {
          v16 = 4096;
        }
        LastError = 0;
        if ( !WriteFile(a2, v15, v16, &NumberOfBytesWritten, nullptr) )
          LastError = GetLastError();
        if ( LastError != 0 )
          break;
        if ( v3 != 0 )
        {
          v4 = (__int64 *)*v4;
        }
        else
        {
          v4 = *(__int64 **)(a1 + 80);
          v3 = 1;
        }
        v15 = *(_DWORD **)(a1 + 16);
        v2 += v16;
        if ( v2 >= v15[10] + 4096 )
          return 0;
      }
    }
  }
  else
  {
    return 87;
  }
  return LastError;
}

// ==================== 0x18001273c: ORCloseFile ====================
__int64 __fastcall ORCloseFile(char *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !CloseHandle(a1) )
    return GetLastError();
  return v1;
}

// ==================== 0x18001277c: ORCreateFile ====================
__int64 __fastcall ORCreateFile(const WCHAR *a1, DWORD a2, DWORD dwCreationDisposition, DWORD a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  HANDLE FileW; // rcx

  v5 = 0;
  FileW = CreateFileW(a1, a2, a4, nullptr, dwCreationDisposition, 0, nullptr);
  *a5 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  return v5;
}

// ==================== 0x1800127d8: ORCreateSecurityDescriptorsList ====================
__int64 __fastcall ORCreateSecurityDescriptorsList(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r12
  unsigned int i; // ecx
  unsigned __int64 v12; // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rsi

  v3 = ORConvertOffsetToAbsolute(*(_DWORD *)(a2 + 44), *(_QWORD *)(a1 + 16));
  v4 = 0;
  v5 = v3;
  if ( v3 == 0
    || *(int *)v3 > 0
    || (v6 = v3 + 4, *(_WORD *)(v3 + 4) != 27507)
    || !IsValidSecurityDescriptor((PSECURITY_DESCRIPTOR)(v3 + 24)) )
  {
LABEL_20:
    v4 = 1009;
    goto LABEL_21;
  }
  v7 = o__aligned_malloc_0(0x28u, 0x10u);
  if ( v7 == nullptr )
  {
LABEL_6:
    v4 = 8;
LABEL_21:
    ORFreeSecurityCellList(a1);
    return v4;
  }
  *v7 = 0;
  v8 = a1 + 64;
  v7[1] = 0;
  v7[3] = 0;
  v7[4] = 0;
  v7[2] = v6;
  v9 = *(_QWORD **)(a1 + 72);
  if ( *v9 != a1 + 64 )
LABEL_19:
    __fastfail(3u);
  *v7 = v8;
  v10 = v5;
  v7[1] = v9;
  *v9 = v7;
  *(_QWORD *)(a1 + 72) = v7;
  for ( i = *(_DWORD *)(v6 + 4); ; i = *(_DWORD *)(v16 + 8) )
  {
    v15 = ORConvertOffsetToAbsolute(i, *(_QWORD *)(a1 + 16));
    v16 = v15;
    if ( v15 == v5 )
      break;
    if ( v15 == 0 )
      goto LABEL_20;
    if ( *(int *)v15 > 0 )
      goto LABEL_20;
    v12 = v15 + 4;
    if ( *(_WORD *)(v15 + 4) != 27507
      || !IsValidSecurityDescriptor((PSECURITY_DESCRIPTOR)(v15 + 24))
      || ORConvertOffsetToAbsolute(*(_DWORD *)(v16 + 12), *(_QWORD *)(a1 + 16)) != v10 )
    {
      goto LABEL_20;
    }
    v13 = o__aligned_malloc_0(0x28u, 0x10u);
    if ( v13 == nullptr )
      goto LABEL_6;
    *v13 = 0;
    v13[1] = 0;
    v13[3] = 0;
    v13[4] = 0;
    v13[2] = v12;
    v14 = *(_QWORD **)(a1 + 72);
    if ( *v14 != v8 )
      goto LABEL_19;
    *v13 = v8;
    v10 = v16;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(a1 + 72) = v13;
  }
  return v4;
}

// ==================== 0x18001297c: ORFreeSecurityCellList ====================
void __fastcall ORFreeSecurityCellList(__int64 a1)
{
  __int64 v1; // rbx
  void **v3; // rdx
  void **v4; // rdi
  void ***v5; // rax
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 64;
  v3 = *(void ***)(a1 + 64);
  if ( v3 != (void **)(a1 + 64) )
  {
    do
    {
      v4 = (void **)*v3;
      if ( *((void ***)*v3 + 1) != v3 || *(v5 = (void ***)v3[1]) != v3 )
        __fastfail(3u);
      v6 = v3;
      *v5 = v4;
      v4[1] = v5;
      ORFreeOrNop(a1, v3 + 2);
      ORFreeOrNop(a1, (void **)&v6);
      v3 = v4;
    }
    while ( v4 != (void **)v1 );
  }
}

// ==================== 0x1800129f8: ORProcessSecurityDescriptor ====================
__int64 __fastcall ORProcessSecurityDescriptor(__int64 a1, PSECURITY_DESCRIPTOR a2, _QWORD *a3)
{
  _QWORD *i; // rbx
  unsigned int v7; // eax
  PSECURITY_DESCRIPTOR v8; // rsi
  unsigned int v9; // edi
  _QWORD *v10; // rdi
  size_t SecurityDescriptorLength; // rbp
  __int64 v12; // rcx
  _DWORD *v13; // rax
  _DWORD *v14; // r14
  _QWORD *v15; // rax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp+18h] BYREF

  i = nullptr;
  pSecurityDescriptor = nullptr;
  *a3 = 0;
  v7 = ORMakeSDRelative(a2, &pSecurityDescriptor);
  v8 = pSecurityDescriptor;
  v9 = v7;
  if ( v7 == 0 )
  {
    v10 = (_QWORD *)(a1 + 64);
    SecurityDescriptorLength = GetSecurityDescriptorLength(pSecurityDescriptor);
    for ( i = *(_QWORD **)(a1 + 64); i != v10; i = (_QWORD *)*i )
    {
      v12 = i[2];
      if ( *(_DWORD *)(v12 + 16) == (_DWORD)SecurityDescriptorLength
        && memcmp_0((const void *)(v12 + 20), v8, SecurityDescriptorLength) == 0 )
      {
        goto LABEL_13;
      }
    }
    i = o__aligned_malloc_0(0x28u, 0x10u);
    if ( i == nullptr
      || (v13 = o__aligned_malloc_0((unsigned int)(SecurityDescriptorLength + 20), 0x10u), v14 = v13, v13 == nullptr) )
    {
      v9 = 8;
      goto LABEL_14;
    }
    v13[3] = 0;
    *(_WORD *)v13 = 27507;
    v13[4] = SecurityDescriptorLength;
    memcpy_0(v13 + 5, v8, SecurityDescriptorLength);
    i[2] = v14;
    v15 = (_QWORD *)v10[1];
    if ( (_QWORD *)*v15 != v10 )
      __fastfail(3u);
    *i = v10;
    i[1] = v15;
    *v15 = i;
    v10[1] = i;
LABEL_13:
    v9 = 0;
    *a3 = i;
    i = nullptr;
  }
LABEL_14:
  if ( v8 != a2 && v8 != nullptr )
    aligned_free(v8);
  if ( i != nullptr )
    aligned_free(i);
  return v9;
}

// ==================== 0x180012b34: ORWriteSecurityCells ====================
__int64 __fastcall ORWriteSecurityCells(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  _DWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // r11
  _QWORD *v11; // r10
  __int64 v12; // rdi
  __int64 v13; // r11
  _QWORD *v14; // rcx
  _QWORD *v15; // r10
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0;
  v17 = nullptr;
  if ( a1 == nullptr )
    return 87;
  v3 = a1 + 8;
  v4 = (_QWORD *)a1[8];
  v5 = v4;
  if ( v4 == nullptr )
    return 1009;
  do
  {
    v6 = v5[2];
    if ( *(_DWORD *)(v6 + 16) >= 0xFFFFFFEC
      || *(_DWORD *)(v6 + 16) == 0
      || *(_DWORD *)(v6 + 16) + 24 < (unsigned int)(*(_DWORD *)(v6 + 16) + 20) )
    {
      return 534;
    }
    v7 = ~((unsigned int)((*(_DWORD *)(a1[2] + 20LL) << 12) + *(_DWORD *)(a1[2] + 24LL) - 4096) < 2 ? 15 : 7)
       & (*(_DWORD *)(v6 + 16)
        + 24
        + ((unsigned int)((*(_DWORD *)(a1[2] + 20LL) << 12) + *(_DWORD *)(a1[2] + 24LL) - 4096) < 2 ? 15 : 7));
    result = ORAllocateCell((__int64)a1, v7, &v16, &v17);
    if ( (_DWORD)result != 0 )
      return result;
    v8 = v17;
    v9 = v16;
    v5[4] = v17;
    v5[3] = v9;
    *v8 = -v7;
    memcpy_0(v8 + 1, (const void *)v5[2], (unsigned int)(*(_DWORD *)(v5[2] + 16LL) + 20));
    v5 = (_QWORD *)*v5;
  }
  while ( v5 != v3 );
  v10 = v4;
  do
  {
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v3 )
      v11 = (_QWORD *)*v3;
    v12 = v10[4];
    *(_DWORD *)(v12 + 8) = ORConvertAbsoluteToOffset(v11[3], v11[4]);
    v14 = *(_QWORD **)(v13 + 8);
    if ( v14 == v3 )
      v14 = (_QWORD *)a1[9];
    *(_DWORD *)(v12 + 12) = ORConvertAbsoluteToOffset(v14[3], v14[4]);
    v10 = v15;
  }
  while ( v15 != v4 );
  return 0;
}

// ==================== 0x180012c90: ORCreateTree ====================
__int64 __fastcall ORCreateTree(__int64 a1)
{
  _WORD *v2; // r14
  unsigned int v3; // ebx
  _DWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // r11d
  int v11; // r10d
  char *v12; // rbx
  unsigned int v13; // edx
  char *v14; // rcx
  bool v15; // al
  int v16; // r11d
  int v17; // r10d
  _DWORD *v19; // rax
  int v20; // r8d
  __int64 v21; // rbx
  _WORD *v22; // rax
  __int64 v23; // r10
  _QWORD *v24; // r11
  _QWORD *v25; // r12
  __int64 v26; // rax
  unsigned int *v27; // r13
  unsigned int v28; // ecx
  _DWORD *v29; // rax
  int v30; // r11d
  _DWORD *v31; // rax
  _DWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  unsigned int v36; // eax
  _QWORD *v37; // r14
  _DWORD *v38; // rax
  int v39; // r11d
  unsigned int *v40; // r13
  unsigned int v41; // r15d
  _QWORD *v42; // rbx
  unsigned __int64 v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // r8d
  _DWORD *v47; // rax
  unsigned __int64 v48; // rax
  int v49; // r11d
  unsigned __int64 v50; // r14
  size_t v51; // r13
  unsigned __int64 *v52; // rax
  unsigned __int64 *v53; // r15
  int *v54; // rax
  int *v55; // r10
  unsigned int i; // r8d
  _DWORD *v57; // rax
  int v58; // r8d
  __int64 v59; // r9
  _DWORD *v60; // rax
  __int64 v61; // rbx
  size_t v62; // rbx
  void *v63; // rax
  int **v64; // r15
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r9
  unsigned int v67; // ebx
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r8
  __int16 v70; // ax
  unsigned int v71; // r11d
  __int64 j; // r14
  unsigned __int64 v73; // rax
  int v74; // r10d
  int v75; // r11d
  __int64 v76; // r14
  unsigned int *v77; // r8
  unsigned __int64 v78; // rax
  int v79; // r10d
  __int64 v80; // r8
  __int64 v81; // r11
  unsigned int v82; // r10d
  __int64 k; // r11
  unsigned __int64 v84; // rax
  __int64 v85; // r8
  int v86; // r10d
  __int64 v87; // rbx
  unsigned __int64 v88; // r8
  unsigned __int64 v89; // rax
  int v90; // r10d
  __int64 v91; // r8
  unsigned __int64 v92; // r11
  unsigned int m; // r14d
  int *v94; // rcx
  _WORD *v95; // rax
  _QWORD *v96; // rbx
  int *v97; // r8
  __int64 v98; // rcx
  _QWORD *v99; // rax
  unsigned int *v100; // [rsp+20h] [rbp-28h]
  unsigned int *v101; // [rsp+28h] [rbp-20h]
  _QWORD v102[2]; // [rsp+30h] [rbp-18h] BYREF
  int v103; // [rsp+90h] [rbp+48h]
  unsigned int v104; // [rsp+90h] [rbp+48h]
  unsigned int v105; // [rsp+98h] [rbp+50h]
  _WORD *v106; // [rsp+A0h] [rbp+58h]
  void *v107; // [rsp+A8h] [rbp+60h] BYREF

  v107 = nullptr;
  BinCount = 0;
  v2 = nullptr;
  BinLength = 0;
  *(_OWORD *)v102 = 0;
  if ( a1 == 0 )
  {
    v3 = 87;
    goto LABEL_21;
  }
  v4 = *(_DWORD **)(a1 + 16);
  if ( *v4 != 1718052210 )
    goto LABEL_20;
  if ( v4[1] != v4[2] )
    goto LABEL_20;
  if ( v4[5] != 1 )
    goto LABEL_20;
  if ( v4[6] > 6u )
    goto LABEL_20;
  if ( v4[8] != 1 )
    goto LABEL_20;
  v5 = (unsigned int)v4[10];
  if ( (unsigned int)(v5 + 4096) > *(_DWORD *)(a1 + 48) )
    goto LABEL_20;
  v6 = 0;
  v7 = 127;
  v8 = *(_DWORD **)(a1 + 16);
  do
  {
    v6 ^= *v8++;
    --v7;
  }
  while ( v7 != 0 );
  if ( v6 == -1 )
  {
    v6 = -2;
  }
  else if ( v6 == 0 )
  {
    v6 = 1;
  }
  if ( v4[127] != v6 || !ORValidateBinHeader(v4 + 1024, a1) )
    goto LABEL_20;
  v11 = *(_DWORD *)(v9 + 8);
  v12 = (char *)v4 + v5;
  BinCount = v10;
  BinLength = v11;
  v13 = v11;
  while ( 1 )
  {
    v14 = (char *)(v13 + v9);
    if ( v14 > v12 )
      break;
    v15 = ORValidateBinHeader(v14, a1);
    v13 = *(_DWORD *)(v9 + 8);
    BinCount = v16 + 1;
    BinLength = v13 + v17;
    if ( !v15 )
      goto LABEL_20;
  }
  v19 = (_DWORD *)ORConvertOffsetToAbsolute(v4[9], (__int64)v4);
  v21 = (__int64)v19;
  if ( v19 == nullptr || *v19 > v20 )
    goto LABEL_20;
  v22 = ORAllocNode(a1, 0);
  v106 = v22;
  v2 = v22;
  if ( v22 == nullptr )
  {
    v3 = 8;
    goto LABEL_21;
  }
  *(_QWORD *)(a1 + 56) = v22;
  *((_QWORD *)v22 + 5) = v21 + 4;
  if ( ORIsKeyNodeValid(v21) == 0 )
    goto LABEL_20;
  v25 = v2;
  v2[17] = *(_WORD *)(v23 + 2) & 0x380;
  v2[18] = (*(_DWORD *)(v21 + 56) >> 20) & 0xE;
  *(_WORD *)(v21 + 6) &= 0xFC7Fu;
  *(_DWORD *)(*((_QWORD *)v2 + 5) + 52LL) &= 0xFF1FFFFF;
  *(_QWORD *)v2 = v102;
  *((_QWORD *)v2 + 1) = v102;
  v102[0] = v2;
  v102[1] = v2;
  while ( v25 != v102 )
  {
    if ( (_QWORD *)v25[1] != v102 || (v26 = *v25, *(_QWORD **)(*v25 + 8LL) != v25) )
LABEL_121:
      __fastfail(3u);
    v102[0] = *v25;
    *(_QWORD *)(v26 + 8) = v102;
    v27 = (unsigned int *)v25[5];
    *((_DWORD *)v25 + 7) = 29806;
    v25[2] = a1;
    v101 = v27;
    v28 = v27[12];
    if ( v28 != -1 )
    {
      v29 = (_DWORD *)ORConvertOffsetToAbsolute(v28, (__int64)v4);
      if ( v29 == nullptr || *v29 > v30 )
        goto LABEL_20;
      v25[15] = v29 + 1;
    }
    if ( v25 == (_QWORD *)v2 )
    {
      v3 = ORCreateSecurityDescriptorsList(a1, (__int64)v27);
      if ( v3 != 0 )
        goto LABEL_21;
    }
    v31 = (_DWORD *)ORConvertOffsetToAbsolute(v27[11], *(_QWORD *)(a1 + 16));
    if ( v31 != nullptr && *v31 <= (int)v24 )
    {
      v32 = v31 + 1;
      v33 = *(_QWORD **)(a1 + 64);
      do
      {
        v34 = v33;
        if ( v32 == (_DWORD *)v33[2] )
          break;
        v33 = (_QWORD *)*v33;
      }
      while ( v33 != (_QWORD *)(a1 + 64) );
      v35 = v24;
      if ( v32 == (_DWORD *)v34[2] )
        v35 = v34;
    }
    else
    {
      v35 = v24;
    }
    v25[12] = v35;
    if ( v35 == nullptr )
      goto LABEL_20;
    v36 = v27[9];
    v37 = v25 + 16;
    v25[17] = v25 + 16;
    v25[16] = v25 + 16;
    v105 = v36;
    if ( v36 != 0 )
    {
      v38 = (_DWORD *)ORConvertOffsetToAbsolute(v27[10], (__int64)v4);
      if ( v38 != nullptr && *v38 <= v39 )
      {
        v40 = v38 + 1;
        v103 = v39;
        v100 = v38 + 1;
        v41 = v39;
        while ( 1 )
        {
          v42 = o__aligned_malloc_0(0x30u, 0x10u);
          if ( v42 == nullptr )
            goto LABEL_120;
          v43 = ORConvertOffsetToAbsolute(*v40, (__int64)v4);
          v42[2] = v43;
          v42[4] = v24;
          v42[5] = v24;
          v42[3] = v43 + 4;
          if ( v43 == 0
            || *(int *)v43 > 0
            || (unsigned int)*(unsigned __int16 *)(v43 + 6) + 20 > -*(_DWORD *)v43
            || *(_WORD *)(v43 + 4) != 27510
            || *(_DWORD *)(v43 + 8) == (_DWORD)v24 && *(_DWORD *)(v43 + 12) != -1 )
          {
            aligned_free(v42);
            break;
          }
          v44 = (_QWORD *)v37[1];
          if ( (_QWORD *)*v44 != v37 )
            goto LABEL_121;
          *v42 = v37;
          v42[1] = v44;
          *v44 = v42;
          v37[1] = v42;
          v45 = v42[3];
          v46 = *(_DWORD *)(v45 + 4);
          if ( v46 != 0 )
          {
            if ( v46 >= 0x80000000 )
            {
              v47 = (_DWORD *)(v45 + 8);
LABEL_83:
              v42[5] = v47;
              goto LABEL_84;
            }
            if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL)
                              - 4096
                              + (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) << 12)) < 4
              || v46 <= 0x3FD8 )
            {
              v60 = (_DWORD *)ORConvertOffsetToAbsolute(*(_DWORD *)(v45 + 8), (__int64)v4);
              if ( v60 == nullptr || *v60 > (int)v24 )
                break;
              v47 = v60 + 1;
              goto LABEL_83;
            }
            v48 = ORConvertOffsetToAbsolute(*(_DWORD *)(v45 + 8), (__int64)v4);
            if ( v48 == 0 )
              break;
            if ( *(_DWORD *)v48 > v49 )
              break;
            v50 = v48 + 4;
            if ( *(_WORD *)(v48 + 4) != 25188 || (_WORD)v49 == *(_WORD *)(v48 + 6) || *(_DWORD *)(v48 + 8) == -1 )
              break;
            v51 = 8LL * *(unsigned __int16 *)(v48 + 6) + 8;
            v52 = (unsigned __int64 *)o__aligned_malloc_0(v51, 0x10u);
            v53 = v52;
            if ( v52 == nullptr )
              goto LABEL_120;
            memset_0(v52, 0, v51);
            *v53 = v50;
            v54 = (int *)ORConvertOffsetToAbsolute(*(_DWORD *)(v50 + 4), (__int64)v4);
            LODWORD(v24) = 0;
            v55 = v54;
            if ( v54 == nullptr || *v54 > 0 )
              break;
            for ( i = 0; i < *(unsigned __int16 *)(v50 + 2); i = v58 + 1 )
            {
              v57 = (_DWORD *)ORConvertOffsetToAbsolute(v55[i + 1], (__int64)v4);
              if ( v57 == nullptr || *v57 > (int)v24 )
                goto LABEL_119;
              v53[v59 + 1] = (unsigned __int64)v57;
            }
            v40 = v100;
            v37 = v25 + 16;
            v42[4] = v53;
            v41 = v103;
          }
          else
          {
            v42[5] = v24;
          }
LABEL_84:
          ++v41;
          ++v40;
          v103 = v41;
          v100 = v40;
          if ( v41 >= v105 )
          {
            v27 = v101;
            goto LABEL_86;
          }
        }
      }
LABEL_119:
      v2 = v106;
LABEL_20:
      v3 = 1017;
      goto LABEL_21;
    }
LABEL_86:
    v61 = v27[5];
    v104 = v61;
    if ( (_DWORD)v61 != 0 )
    {
      ORFreeOrNop(a1, &v107);
      v62 = 8 * v61;
      v63 = o__aligned_malloc_0(v62, 0x10u);
      v107 = v63;
      v64 = (int **)v63;
      if ( v63 == nullptr )
      {
LABEL_120:
        v2 = v106;
        v3 = 8;
        goto LABEL_21;
      }
      memset_0(v63, 0, v62);
      v65 = ORConvertOffsetToAbsolute(v27[7], (__int64)v4);
      v66 = v65;
      if ( v65 == 0 || *(int *)v65 > 0 )
        goto LABEL_119;
      if ( *(_WORD *)(v65 + 4) == 26994 )
      {
        v67 = 0;
        if ( *(_WORD *)(v65 + 6) != 0 )
        {
          do
          {
            v68 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 4LL * v67 + 8), (__int64)v4);
            v69 = v68;
            if ( v68 == 0 || *(int *)v68 > 0 )
              goto LABEL_119;
            v70 = *(_WORD *)(v68 + 4);
            if ( v70 == 26988 )
            {
              v71 = 0;
              for ( j = *(_QWORD *)(a1 + 16); v71 < *(unsigned __int16 *)(v69 + 6); v64[v74] = (int *)v73 )
              {
                v73 = ORConvertOffsetToAbsolute(*(_DWORD *)(v69 + 4LL * v71 + 8), j);
                v71 = v75 + 1;
              }
            }
            else if ( ((v70 - 26220) & 0xFDFF) == 0 )
            {
              v76 = *(_QWORD *)(a1 + 16);
              if ( *(_WORD *)(v69 + 6) != 0 )
              {
                v77 = (unsigned int *)(v69 + 8);
                do
                {
                  v78 = ORConvertOffsetToAbsolute(*v77, v76);
                  v77 = (unsigned int *)(v80 + 8);
                  v64[v79] = (int *)v78;
                }
                while ( v81 != 1 );
              }
            }
          }
          while ( ++v67 < *(unsigned __int16 *)(v66 + 6) );
        }
      }
      if ( ((*(_WORD *)(v66 + 4) - 26220) & 0xFDFF) != 0 )
      {
        if ( *(_WORD *)(v66 + 4) == 26988 )
        {
          v82 = 0;
          for ( k = *(_QWORD *)(a1 + 16); v82 < *(unsigned __int16 *)(v66 + 6); v82 = v86 + 1 )
          {
            v84 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 4LL * v82 + 8), k);
            v64[v85] = (int *)v84;
          }
        }
      }
      else
      {
        v87 = *(_QWORD *)(a1 + 16);
        v88 = 0;
        if ( *(_WORD *)(v66 + 6) != 0 )
        {
          do
          {
            v89 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 8 * v88 + 8), v87);
            v88 = v91 + 1;
            v64[v90] = (int *)v89;
          }
          while ( v88 < v92 );
        }
      }
      LODWORD(v24) = 0;
      for ( m = 0; m < v104; LODWORD(v24) = 0 )
      {
        v94 = *v64;
        if ( *v64 == nullptr || *v94 > 0 || ORIsKeyNodeValid((__int64)v94) == 0 )
          goto LABEL_119;
        v95 = ORAllocNode(a1, (__int64)v25);
        v96 = v95;
        if ( v95 == nullptr )
          goto LABEL_120;
        *((_QWORD *)v95 + 20) = *v64;
        v97 = *v64;
        v98 = (__int64)(*v64 + 1);
        *((_QWORD *)v95 + 5) = v98;
        v95[17] = *(_WORD *)(v98 + 2) & 0x380;
        v95[18] = ((unsigned int)v97[14] >> 20) & 0xE;
        *((_WORD *)v97 + 3) &= 0xFC7Fu;
        *(_DWORD *)(*((_QWORD *)v95 + 5) + 52LL) &= 0xFF1FFFFF;
        ORInsertTreeNodeIntoSubkeyList(v25, v95);
        v99 = (_QWORD *)v102[1];
        if ( *(_QWORD **)v102[1] != v102 )
          goto LABEL_121;
        v96[1] = v102[1];
        *v96 = v102;
        ++m;
        ++v64;
        *v99 = v96;
        v102[1] = v96;
      }
    }
    v25 = (_QWORD *)v102[0];
    v2 = v106;
  }
  v3 = (unsigned int)v24;
LABEL_21:
  ORFreeOrNop(a1, &v107);
  if ( v3 != 0 )
  {
    ORFreeTree(v2);
    *(_QWORD *)(a1 + 56) = 0;
    ORFreeSecurityCellList(a1);
  }
  return v3;
}

// ==================== 0x1800134c8: ORFreeTree ====================
void __fastcall ORFreeTree(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  int v5; // r9d
  _QWORD *v6; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // r8
  _QWORD *v9; // r10
  _QWORD *v10; // rax
  char v11; // al
  _QWORD **v12; // rax
  _QWORD **v13; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v14; // [rsp+28h] [rbp-8h]

  if ( a1 != nullptr )
  {
    v1 = a1[2];
    v14 = &v13;
    v2 = a1;
    v13 = &v13;
    if ( a1 != &v13 )
    {
      while ( 1 )
      {
        v3 = (unsigned __int64)(v2 + 10);
        v4 = v2[10];
        if ( (v2[11] & 1) != 0 && v4 != 0 )
          v4 ^= v3;
        v5 = v2[11] & 1;
        if ( v4 != 0 )
          break;
LABEL_23:
        v11 = *((_BYTE *)v2 + 88);
        *(_QWORD *)v3 = 0;
        v2[11] = 0;
        if ( (v11 & 1) != 0 )
          *((_BYTE *)v2 + 88) = 1;
        ORFreeNode(v1, v2);
        v2 = v13;
        if ( v13[1] != &v13 )
          goto LABEL_29;
        v12 = (_QWORD **)*v13;
        if ( (_QWORD **)(*v13)[1] != v13 )
          goto LABEL_29;
        v13 = (_QWORD **)*v13;
        v12[1] = &v13;
        if ( v2 == &v13 )
          return;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( *(_QWORD *)v4 != 0 )
          {
            v6 = (_QWORD *)v4;
            if ( v5 != 0 )
              v4 ^= *(_QWORD *)v4;
            else
              v4 = *(_QWORD *)v4;
            *v6 = 0;
          }
          v7 = (unsigned __int64 *)(v4 + 8);
          if ( *(_QWORD *)(v4 + 8) == 0 )
            break;
          if ( v5 != 0 )
            v4 ^= *v7;
          else
            v4 = *v7;
          *v7 = 0;
        }
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 != 0 && v8 != 0 )
          v8 ^= v4;
        v9 = v14;
        v10 = (_QWORD *)(v4 - 48);
        if ( *v14 != &v13 )
          break;
        v10[1] = v14;
        *v10 = &v13;
        *v9 = v10;
        v14 = (_QWORD **)v10;
        if ( v8 == 0 )
          goto LABEL_23;
        v4 = v8;
      }
LABEL_29:
      __fastfail(3u);
    }
  }
}

// ==================== 0x180013610: ORGetFirstSubkeyForTreeNode ====================
__int64 __fastcall ORGetFirstSubkeyForTreeNode(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  v1 = a1 + 80;
  v2 = *(_QWORD *)(a1 + 88);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
      return 0;
    v3 = v2 ^ (v1 | 1);
  }
  else
  {
    v3 = v2;
  }
  return (v3 - 48) & -(__int64)(v3 != 0);
}

// ==================== 0x180013648: ORGetNextSiblingSubkey ====================
__int64 __fastcall ORGetNextSiblingSubkey(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  _QWORD *i; // rcx
  __int64 j; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  v2 = a1 + 48;
  if ( v1 != 0 )
  {
    for ( i = *(_QWORD **)v1; i != nullptr; i = (_QWORD *)*i )
      v1 = (unsigned __int64)i;
  }
  else
  {
    for ( j = *(_QWORD *)(v2 + 16); ; j = *(_QWORD *)(v1 + 16) )
    {
      v1 = j & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v1 == 0 || *(_QWORD *)v1 == v2 )
        break;
      v2 = v1;
    }
  }
  return (v1 - 48) & -(__int64)(v1 != 0);
}

// ==================== 0x18001369c: ORInsertTreeNodeIntoSubkeyList ====================
__int64 __fastcall ORInsertTreeNodeIntoSubkeyList(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // di
  unsigned __int64 v6; // rbx
  int v7; // ebp
  unsigned __int64 v8; // rax

  v3 = a1 + 80;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 80);
  if ( (*(_BYTE *)(a1 + 88) & 1) != 0 && v6 != 0 )
    v6 ^= v3;
  v7 = *(_BYTE *)(a1 + 88) & 1;
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      if ( a2 == (_QWORD *)(v6 - 48)
        || (int)ORCompareStrings(
                  (*(_WORD *)(a2[5] + 2LL) & 0x20) != 0,
                  (unsigned __int8 *)(a2[5] + 76LL),
                  *(unsigned __int16 *)(a2[5] + 72LL),
                  (*(_WORD *)(*(_QWORD *)(v6 - 48 + 40) + 2LL) & 0x20) != 0,
                  (unsigned __int8 *)(*(_QWORD *)(v6 - 48 + 40) + 76LL),
                  *(unsigned __int16 *)(*(_QWORD *)(v6 - 48 + 40) + 72LL)) >= 0 )
      {
        v8 = *(_QWORD *)(v6 + 8);
        if ( v7 != 0 )
        {
          if ( v8 == 0 )
            goto LABEL_17;
          v8 ^= v6;
        }
        if ( v8 == 0 )
        {
LABEL_17:
          v4 = 1;
          break;
        }
      }
      else
      {
        v8 = *(_QWORD *)v6;
        if ( v7 != 0 )
        {
          if ( v8 == 0 )
            break;
          v8 ^= v6;
        }
        if ( v8 == 0 )
          break;
      }
      v6 = v8;
    }
  }
  LOBYTE(a3) = v4;
  return RtlRbInsertNodeEx(v3, v6, a3, a2 + 6);
}

// ==================== 0x180013794: CmpClaimGlobalQuota ====================
char CmpClaimGlobalQuota()
{
  return 1;
}

// ==================== 0x1800137a0: HvpLogEntryCheckDataChecksum ====================
_BOOL8 __fastcall HvpLogEntryCheckDataChecksum(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  SymCryptMarvin32(a1, a1 + 40, (unsigned int)(a2 - 40), &v5);
  return *(_QWORD *)(a3 + 24) == v5;
}

// ==================== 0x1800137f4: HvpLogEntryCheckHeaderChecksum ====================
_BOOL8 __fastcall HvpLogEntryCheckHeaderChecksum(__int64 a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a1 != 1162638920 )
    return false;
  SymCryptMarvin32(a1, a1, 32, &v3);
  return *(_QWORD *)(a1 + 32) == v3;
}

// ==================== 0x180013854: HvpHeaderCheckSum ====================
__int64 __fastcall HvpHeaderCheckSum(_DWORD *a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  LODWORD(result) = 0;
  for ( i = 127; i != 0; --i )
    result = *a1++ ^ (unsigned int)result;
  if ( (_DWORD)result == -1 )
    return 4294967294LL;
  if ( (_DWORD)result == 0 )
    return 1;
  return result;
}

// ==================== 0x180013884: CmCheckRegistry ====================
__int64 __fastcall CmCheckRegistry(__int64 a1, int a2, void *a3)
{
  char v3; // si
  unsigned int v6; // ebx
  int v7; // ebx
  unsigned int v8; // r15d
  void *v9; // rax
  void *v10; // r12
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // edx
  int v16; // [rsp+28h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-19h] BYREF
  void *v18; // [rsp+50h] [rbp-11h]
  __int128 v19; // [rsp+58h] [rbp-9h] BYREF
  __int128 v20; // [rsp+68h] [rbp+7h]
  __int128 v21; // [rsp+78h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+C8h] [rbp+67h] BYREF
  int v24; // [rsp+D0h] [rbp+6Fh] BYREF

  v24 = a2;
  LODWORD(v23) = 0;
  v3 = 0;
  HIDWORD(v17) = 0;
  v19 = 0;
  v22 = 0;
  v20 = 0;
  LOBYTE(v24) = 0;
  v21 = 0;
  if ( a1 == CmpMasterHive )
    return 0;
  v7 = *(_DWORD *)(a1 + 280) >> 3;
  v8 = (((unsigned int)(v7 + 7) >> 3) + 7) & 0xFFFFFF8;
  v9 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24))(v8, 0, 1649167683);
  v10 = v9;
  if ( v9 == nullptr )
  {
    v6 = 0xC000009A;
    SetFailureLocation((_DWORD)a3, 0, 11, -1073741670, 0);
    return v6;
  }
  LODWORD(v17) = v7;
  v18 = v9;
  memset_0(v9, 0, 4 * ((unsigned int)(v7 + 31) >> 5));
  while ( 1 )
  {
    memset_0(v18, 0, 4 * ((unsigned int)(v17 + 31) >> 5));
    v13 = HvCheckHive(a1, v11, v12, (unsigned int)&v17, (__int64)&v19, (__int64)a3);
    v6 = v13;
    if ( v13 < 0 )
      break;
    v14 = v19 + v20 + v21;
    if ( v14 > 0x100000 )
      *(_DWORD *)(a1 + 4112) |= 0x400u;
    *(_QWORD *)(a1 + 4752) = v22;
    if ( *(int *)(*(_QWORD *)(a1 + 64) + 36LL) < 0 )
    {
      v6 = 0xC000014C;
      SetFailureLocation((_DWORD)a3, 0, 11, -1073741492, 32);
      goto LABEL_25;
    }
    v13 = CmpValidateHiveSecurityDescriptors(a1, v14, (unsigned int)&v24, (unsigned int)&v17, (__int64)a3);
    v6 = v13;
    if ( v13 >= 0 )
      goto LABEL_13;
    if ( v13 == -2147483606 )
    {
      v3 = 1;
LABEL_13:
      v13 = CmpCheckRegistry2(a1, v24, (__int64)&v17, a3, (__int64)&v23);
      v6 = v13;
      if ( v13 >= 0 )
        goto LABEL_21;
      if ( v13 == -2147483606 )
      {
        v3 = 1;
LABEL_21:
        *(_DWORD *)(a1 + 4764) = v23;
        v6 = v3 != 0 ? 0x8000002A : 0;
        goto LABEL_25;
      }
      if ( v13 != -1073741267 )
      {
        v16 = 64;
        goto LABEL_24;
      }
      goto LABEL_18;
    }
    if ( v13 != -1073741267 )
    {
      v16 = 48;
      goto LABEL_24;
    }
LABEL_18:
    v3 = 1;
  }
  v16 = 16;
LABEL_24:
  SetFailureLocation((_DWORD)a3, 0, 11, v13, v16);
LABEL_25:
  (*(void (__fastcall **)(void *, _QWORD))(a1 + 32))(v10, v8);
  return v6;
}

// ==================== 0x180013acc: CmpCheckKey ====================
__int64 __fastcall CmpCheckKey(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        _DWORD *a7)
{
  _DWORD *v7; // rdi
  char v11; // r12
  unsigned int v12; // r11d
  __int64 CellFlat; // rax
  __int64 v14; // r14
  unsigned int CellSize; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int16 v18; // r11
  __int64 v19; // r8
  __int64 CellPaged; // rax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // ecx
  char v24; // dl
  int v25; // r11d
  unsigned int v26; // r13d
  unsigned int v27; // r11d
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r11
  unsigned __int16 v38; // cx
  __int16 v39; // cx
  __int64 v40; // r11
  int v41; // eax
  __int16 v42; // ax
  int v43; // eax
  unsigned int v44; // r13d
  __int64 v45; // rax
  __int64 v46; // r13
  unsigned int v47; // eax
  unsigned int v48; // edx
  int v49; // r8d
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // edx
  int v54; // r13d
  __int64 v55; // rax
  __int64 v56; // r14
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int16 *v60; // r13
  unsigned int v61; // eax
  int v62; // r10d
  int v63; // r8d
  int v64; // edx
  unsigned int v65; // eax
  bool v66; // cf
  int v67; // edx
  int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // rax
  unsigned int v71; // eax
  _WORD *v72; // r8
  int v73; // r9d
  unsigned int v74; // eax
  int v75; // r8d
  int v76; // r9d
  int v78; // [rsp+20h] [rbp-50h]
  unsigned int v79; // [rsp+50h] [rbp-20h]
  int v80; // [rsp+50h] [rbp-20h]
  unsigned int v81; // [rsp+54h] [rbp-1Ch]
  int v82; // [rsp+54h] [rbp-1Ch]
  int v83; // [rsp+58h] [rbp-18h] BYREF
  __int64 v84; // [rsp+60h] [rbp-10h] BYREF
  char v85[8]; // [rsp+68h] [rbp-8h] BYREF
  __int64 v86; // [rsp+B8h] [rbp+48h] BYREF
  int v87; // [rsp+C0h] [rbp+50h]
  unsigned int v88; // [rsp+C8h] [rbp+58h]

  v88 = a4;
  v87 = a3;
  v7 = a7;
  LODWORD(v86) = 0;
  LODWORD(a7) = 0;
  v11 = 0;
  if ( v7 != nullptr )
  {
    v7[66] = -1;
    v7[60] = a3;
    *((_QWORD *)v7 + 31) = 0;
    *((_QWORD *)v7 + 32) = 0;
  }
  if ( (unsigned __int8)HvIsCellAllocated(a1, a3, a6) == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 0);
    return v12;
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a3, &v84);
  else
    CellFlat = HvpGetCellPaged(a1, a3, &v84);
  v14 = CellFlat;
  if ( CellFlat == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 16);
    return v12;
  }
  if ( v7 != nullptr )
    *((_QWORD *)v7 + 31) = CellFlat;
  CellSize = HvGetCellSize(CellFlat);
  if ( CellSize - 76 > 0x410 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 32);
    return v12;
  }
  v16 = *(unsigned __int16 *)(v14 + 72);
  if ( (_WORD)v16 == 0 || v16 + 76 > CellSize )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 48);
    return v12;
  }
  if ( (*(_BYTE *)(v14 + 2) & 0x20) != 0 )
  {
    if ( (unsigned __int16)v16 <= 0x100u )
    {
      if ( *(_BYTE *)(v14 + 76) != 0 )
      {
        v17 = 0;
        while ( *(_BYTE *)(v17 + v14 + 76) != 92 )
        {
          if ( ++v17 >= v16 )
            goto LABEL_23;
        }
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 1280);
      }
      else
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 64);
      }
    }
    else
    {
      SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 53);
    }
    return v12;
  }
  if ( (unsigned __int16)v16 > 0x200u )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 69);
    return v12;
  }
  if ( (v16 & 1) != 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 80);
    return v12;
  }
  if ( *(_WORD *)(v14 + 76) == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 96);
    return v12;
  }
  v21 = v16 >> 1;
  v22 = 0;
  if ( v21 == 0 )
  {
LABEL_23:
    if ( *(_WORD *)v14 != 27502 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 112);
      *(_WORD *)v14 = v18;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 144LL) & 2) == 0 && (*(_BYTE *)(v14 + 13) & 3) != 0 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 146);
      *(_BYTE *)(v14 + 13) &= 0xFCu;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    v19 = 0xFFFFFFFFLL;
    if ( a4 == -1 )
    {
      if ( (*(_BYTE *)(v14 + 13) & 1) == 0 )
        goto LABEL_51;
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 484);
      *(_BYTE *)(v14 + 13) = *(_BYTE *)(v14 + 13) & 0xFC | 2;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellPaged = HvpGetCellFlat(a1, a4, &v83);
      else
        CellPaged = HvpGetCellPaged(a1, a4, &v83);
      if ( (*(_BYTE *)(CellPaged + 13) & 3) != 3 || (((*(_BYTE *)(v14 + 13) & 3) - 1) & 0xFD) == 0 )
        goto LABEL_50;
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 152);
      *(_BYTE *)(v14 + 13) |= 3u;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_50:
    v19 = 0xFFFFFFFFLL;
LABEL_51:
    v23 = *(unsigned __int16 *)(v14 + 74);
    v24 = 0;
    v25 = *(_DWORD *)(v14 + 44);
    v26 = *(_DWORD *)(v14 + 48);
    v81 = *(_DWORD *)(v14 + 36);
    LODWORD(v84) = *(_DWORD *)(v14 + 40);
    v79 = v23;
    v83 = v25;
    if ( v23 == 0 )
    {
      if ( v26 != -1 )
      {
        v11 = 1;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 232);
        v19 = 0xFFFFFFFFLL;
        *(_DWORD *)(v14 + 48) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        v24 = 0;
      }
LABEL_55:
      if ( v83 == -1 )
      {
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 256);
        goto LABEL_79;
      }
      v27 = v88;
      if ( v88 != -1 )
      {
        if ( a5 != v24 )
          goto LABEL_80;
        if ( v88 != -1 )
          goto LABEL_91;
      }
      if ( (*(_BYTE *)(v14 + 2) & 0x50) != 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 432);
        return v12;
      }
      if ( (*(_BYTE *)(v14 + 2) & 2) != 0 )
      {
        v11 = 1;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 448);
        v28 = -3;
LABEL_107:
        *(_WORD *)(v14 + 2) &= v28;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      while ( 1 )
      {
        v41 = CmpIncrementCachedSecurityRefcount(a1, *(unsigned int *)(v14 + 44), v19);
        if ( v41 != -1073741275 )
          break;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 496);
LABEL_79:
        v27 = v88;
LABEL_80:
        if ( v27 == -1 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 272);
          return v12;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v30 = HvpGetCellFlat(a1, v27, v85);
        else
          v30 = HvpGetCellPaged(a1, v27, v85);
        v31 = v30;
        if ( v30 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 276);
          return v12;
        }
        v32 = *(unsigned int *)(v30 + 44);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v33 = HvpGetCellFlat(a1, v32, v85);
        else
          v33 = HvpGetCellPaged(a1, v32, v85);
        v34 = v33;
        if ( v33 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 280);
          return v12;
        }
        v35 = *(_DWORD *)(v33 + 12);
        if ( v35 + 1 < v35 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741675, 292);
          return v12;
        }
        v27 = v88;
        v11 = 1;
        *(_DWORD *)(v34 + 12) = v35 + 1;
        *(_DWORD *)(v14 + 44) = *(_DWORD *)(v31 + 44);
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_91:
        if ( *(_DWORD *)(v14 + 16) != v27 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 320);
          *(_DWORD *)(v14 + 16) = v27;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v36 = HvpGetCellFlat(a1, v27, &v83);
        else
          v36 = HvpGetCellPaged(a1, v27, &v83);
        v37 = v36;
        if ( v36 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 368);
          return v12;
        }
        v38 = 2 * *(_WORD *)(v14 + 72);
        if ( (*(_BYTE *)(v14 + 2) & 0x20) == 0 )
          v38 = *(_WORD *)(v14 + 72);
        if ( *(_WORD *)(v36 + 52) < v38 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 372);
          v39 = 2 * *(_WORD *)(v14 + 72);
          if ( (*(_BYTE *)(v14 + 2) & 0x20) == 0 )
            v39 = *(_WORD *)(v14 + 72);
          *(_WORD *)(v37 + 52) = v39;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( *(_DWORD *)(v37 + 56) < v79 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 378);
          *(_DWORD *)(v40 + 56) = v79;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( (*(_BYTE *)(v14 + 2) & 0xE) != 0 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 384);
          v28 = -15;
          goto LABEL_107;
        }
      }
      if ( v41 < 0 )
      {
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 500);
        return v12;
      }
      v42 = *(_WORD *)(v14 + 2);
      if ( (v42 & 0x40) != 0 )
      {
        *(_DWORD *)(v14 + 40) = -1;
        *(_DWORD *)(v14 + 36) = 0;
        *(_WORD *)(v14 + 2) = v42 & 0xFFBF;
        v11 = 1;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      else
      {
        if ( v81 == 0 )
          goto LABEL_127;
        if ( (*(_BYTE *)(v14 + 13) & 3) == 1 )
        {
          v43 = 504;
          goto LABEL_130;
        }
        v44 = v84;
        if ( (unsigned __int8)HvIsCellAllocated(a1, (unsigned int)v84, a6) == 0 )
        {
          v43 = 512;
          goto LABEL_130;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v45 = HvpGetCellFlat(a1, v44, v85);
        else
          v45 = HvpGetCellPaged(a1, v44, v85);
        v46 = v45;
        if ( v45 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 528);
          return v12;
        }
        if ( 4 * (unsigned __int64)v81 > 0xFFFFFFFF || (v47 = HvGetCellSize(v45), v48 > v47) )
        {
          v43 = 544;
          goto LABEL_130;
        }
        LOBYTE(v48) = (*(_BYTE *)(v14 + 2) & 0x10) != 0;
        v50 = CmpCheckValueList(a1, v48, v46, v49, v87, 0, a6, v7, (__int64)&a7, (__int64)&v86);
        v12 = v50;
        if ( v50 == -2147483606 )
        {
          v11 = 1;
          goto LABEL_127;
        }
        if ( (int)(v50 + 0x80000000) >= 0 && v50 != -1073741492 )
          return v12;
        if ( v50 != -1073741492 )
          goto LABEL_127;
        if ( v7 != nullptr )
          *((_QWORD *)v7 + 31) = v46;
        v43 = 560;
LABEL_130:
        while ( 1 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v43);
          *(_DWORD *)(v14 + 40) = -1;
          *(_DWORD *)(v14 + 36) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_127:
          if ( *(_DWORD *)(v14 + 36) != 0 )
            break;
          if ( *(_DWORD *)(v14 + 40) == -1 )
          {
            v51 = 0;
            LODWORD(a7) = 0;
            v52 = 0;
            LODWORD(v86) = 0;
            goto LABEL_140;
          }
          v43 = 608;
        }
        v52 = v86;
        v51 = (unsigned int)a7;
LABEL_140:
        if ( *(_DWORD *)(v14 + 60) < v51 )
        {
          *(_DWORD *)(v14 + 60) = v51;
          v11 = 1;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          v52 = v86;
          v51 = (unsigned int)a7;
        }
        v53 = *(_DWORD *)(v14 + 64);
        if ( v53 < v52 )
        {
          *(_DWORD *)(v14 + 64) = v52;
          v11 = 1;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          v53 = *(_DWORD *)(v14 + 64);
          v52 = v86;
          v51 = (unsigned int)a7;
        }
        if ( *(_DWORD *)(v14 + 60) != v51 )
        {
          *(_DWORD *)(v14 + 60) = v51;
          v52 = v86;
        }
        if ( v53 != v52 )
          *(_DWORD *)(v14 + 64) = v52;
      }
      v54 = v87;
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v55 = HvpGetCellFlat(a1, (unsigned int)v87, &v84);
      else
        v55 = HvpGetCellPaged(a1, (unsigned int)v87, &v84);
      v56 = v55;
      if ( v55 == 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 688);
        return v12;
      }
      if ( v7 != nullptr )
        *((_QWORD *)v7 + 31) = v55;
      if ( v54 < 0 )
      {
        if ( *(_DWORD *)(v55 + 20) != 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 704);
          return v12;
        }
        return v11 != 0 ? 0x8000002A : 0;
      }
      if ( *(_DWORD *)(v55 + 20) != 0 )
      {
        if ( (*(_BYTE *)(v55 + 13) & 3) == 1 )
        {
          v57 = 712;
LABEL_218:
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v57);
          SetFailureLocation((_DWORD)v7, 1, v75, v76, 1008);
          *(_DWORD *)(v56 + 28) = -1;
          *(_DWORD *)(v56 + 20) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          return v11 != 0 ? 0x8000002A : 0;
        }
        if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)(v55 + 28), a6) == 0 )
        {
          v57 = 720;
          goto LABEL_218;
        }
        v58 = *(unsigned int *)(v56 + 28);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v59 = HvpGetCellFlat(a1, v58, v85);
        else
          v59 = HvpGetCellPaged(a1, v58, v85);
        v60 = (unsigned __int16 *)v59;
        if ( v59 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 736);
          return v12;
        }
        v61 = HvGetCellSize(v59);
        if ( v61 < 8
          || (v64 = *v60,
              v63 = v60[1],
              LOWORD(v64) = -((v64 - 26220) & 0xFDFF),
              (unsigned __int64)(v63 * ((_WORD)v64 != 0 ? 4 : 8)) + 4 > v61) )
        {
          v57 = 752;
          goto LABEL_218;
        }
        if ( (_WORD)v63 == 0 )
        {
          v57 = 784;
          goto LABEL_218;
        }
        if ( v7 != nullptr )
          *((_QWORD *)v7 + 32) = v60;
        if ( *v60 != 26988 && *v60 != 26220 && *v60 != 26732 )
        {
          if ( *v60 != 26994 )
          {
            v57 = 992;
            goto LABEL_218;
          }
LABEL_189:
          v66 = (unsigned __int16)v62 < v60[1];
          v67 = v62;
          v68 = v62;
          while ( 1 )
          {
            v80 = v68;
            v82 = v67;
            if ( !v66 )
              break;
            if ( v7 != nullptr )
              v7[66] = v68;
            if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)&v60[2 * v68 + 2], a6) == 0 )
            {
              v57 = 848;
              goto LABEL_218;
            }
            v69 = *(unsigned int *)&v60[2 * v80 + 2];
            if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
              v70 = HvpGetCellFlat(a1, v69, v85);
            else
              v70 = HvpGetCellPaged(a1, v69, v85);
            v84 = v70;
            if ( v70 == 0 )
            {
              SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 864);
              return v12;
            }
            v71 = HvGetCellSize(v70);
            if ( v71 < 8
              || (unsigned __int64)((v73 = (unsigned __int16)v72[1]) * (((*v72 - 26220) & 0xFDFF) != 0 ? 4 : 8)) + 4 > v71 )
            {
              v57 = 880;
              goto LABEL_218;
            }
            if ( (_WORD)v73 == 0 )
            {
              v57 = 912;
              goto LABEL_218;
            }
            if ( ((*v72 - 26220) & 0xFCFF) != 0 || *v72 == 26476 )
            {
              v57 = 944;
              goto LABEL_218;
            }
            v74 = CmpCheckLeaf(a1, 26220, (_DWORD)v72, v73, (__int64)v7);
            v12 = v74;
            if ( v74 == -2147483606 )
            {
              v11 = 1;
            }
            else
            {
              if ( (int)(v74 + 0x80000000) >= 0 && v74 != -1073741492 )
                return v12;
              if ( v74 == -1073741492 )
              {
                v57 = 952;
                goto LABEL_218;
              }
            }
            v68 = v80 + 1;
            v67 = *(unsigned __int16 *)(v84 + 2) + v82;
            v66 = v80 + 1 < (unsigned int)v60[1];
          }
          if ( *(_DWORD *)(v56 + 20) == v67 )
            return v11 != 0 ? 0x8000002A : 0;
          v57 = 960;
          goto LABEL_218;
        }
        if ( *v60 == 26994 )
          goto LABEL_189;
        if ( v60[1] != *(_DWORD *)(v56 + 20) )
        {
          v57 = 816;
          goto LABEL_218;
        }
        v65 = CmpCheckLeaf(a1, v64, (_DWORD)v60, v61, (__int64)v7);
        v12 = v65;
        if ( v65 == -2147483606 )
        {
          v11 = 1;
        }
        else
        {
          if ( (int)(v65 + 0x80000000) >= 0 && v65 != -1073741492 )
            return v12;
          if ( v65 == -1073741492 )
          {
            v57 = 832;
            goto LABEL_218;
          }
        }
      }
      return v11 != 0 ? 0x8000002A : 0;
    }
    if ( v26 == -1 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 155);
      v24 = 0;
      v79 = 0;
      *(_WORD *)(v14 + 74) = 0;
LABEL_54:
      v19 = 0xFFFFFFFFLL;
      goto LABEL_55;
    }
    if ( (*(_BYTE *)(v14 + 13) & 3) == 1 )
    {
      v78 = 158;
    }
    else
    {
      if ( (unsigned __int8)HvIsCellAllocated(a1, v26, a6) == 0 )
      {
        v11 = 1;
LABEL_74:
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 160);
        v24 = 0;
        v19 = 0xFFFFFFFFLL;
        *(_WORD *)(v14 + 74) = 0;
        *(_DWORD *)(v14 + 48) = -1;
        v79 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        goto LABEL_55;
      }
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v29 = HvpGetCellFlat(a1, v26, v85);
      else
        v29 = HvpGetCellPaged(a1, v26, v85);
      if ( v29 == 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 208);
        return v12;
      }
      if ( v79 <= (unsigned int)HvGetCellSize(v29) )
        goto LABEL_54;
      v78 = 224;
    }
    v11 = 1;
    SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v78);
    goto LABEL_74;
  }
  while ( *(_WORD *)(v14 + 2LL * v22 + 76) != 92 )
  {
    if ( ++v22 >= v21 )
      goto LABEL_23;
  }
  SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 1296);
  return v12;
}

// ==================== 0x1800148b0: CmpCheckLeaf ====================
__int64 __fastcall CmpCheckLeaf(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  char v7; // r13
  _WORD *v9; // r8
  int v10; // r14d
  __int64 v11; // rdx
  __int64 CellFlat; // rax
  unsigned int CellSize; // eax
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int16 v16; // ax
  unsigned __int8 *v17; // rbp
  __int16 v18; // ax
  WCHAR v19; // ax
  int FastLeafHintForCompressedString; // eax
  unsigned int v21; // r9d
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  char v24; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  v23 = 0;
  v7 = 0;
  HvpGetCellContextInitialize(&v24);
  if ( ((*v9 - 26220) & 0xFDFF) == 0 )
  {
    v10 = 0;
    if ( v9[1] != 0 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)&a3[4 * v10 + 2], 0) == 0 )
          goto LABEL_28;
        v11 = *(unsigned int *)&a3[4 * v10 + 2];
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          CellFlat = HvpGetCellFlat(a1, v11, &v24);
        else
          CellFlat = HvpGetCellPaged(a1, v11, &v24);
        if ( CellFlat == 0 )
        {
          SetFailureLocation(a5, 0, 23, -1073741670, 0);
          return v21;
        }
        CellSize = HvGetCellSize(CellFlat);
        if ( CellSize < 0x4C )
          goto LABEL_28;
        v15 = *(unsigned __int16 *)(v14 + 72);
        if ( v15 > CellSize - 76 )
          goto LABEL_28;
        v16 = *(_WORD *)(v14 + 2);
        v17 = (unsigned __int8 *)(v14 + 76);
        WORD1(v23) = *(_WORD *)(v14 + 72);
        v18 = v16 & 0x20;
        LOWORD(v23) = v15;
        *((_QWORD *)&v23 + 1) = v14 + 76;
        if ( *a3 != 26732 )
          break;
        if ( v18 != 0 )
        {
          for ( ; v15 != 0; --v15 )
          {
            v19 = *v17;
            if ( (unsigned __int8)v19 >= 0x61u )
            {
              if ( (unsigned __int8)v19 <= 0x7Au )
                v19 -= 32;
              else
                v19 = RtlUpcaseUnicodeChar(*v17);
            }
            ++v17;
            v6 = v19 + 37 * v6;
          }
          goto LABEL_25;
        }
        if ( (v15 & 1) == 0 )
        {
          FastLeafHintForCompressedString = CmpHashUnicodeComponent(&v23);
          goto LABEL_24;
        }
LABEL_28:
        if ( ++v10 >= (unsigned int)(unsigned __int16)a3[1] )
        {
          v21 = 0x8000002A;
          if ( v7 != 0 )
            return v21;
          return 0;
        }
      }
      if ( v18 != 0 )
        FastLeafHintForCompressedString = CmpGenerateFastLeafHintForCompressedString(v17, v15);
      else
        FastLeafHintForCompressedString = CmpGenerateFastLeafHintForUnicodeString(&v23);
LABEL_24:
      v6 = FastLeafHintForCompressedString;
LABEL_25:
      if ( *(_DWORD *)&a3[4 * v10 + 4] != v6 )
      {
        v7 = 1;
        SetFailureLocation(a5, 1, 23, -1073741492, 32);
        *(_DWORD *)&a3[4 * v10 + 4] = v6;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      v6 = 0;
      goto LABEL_28;
    }
  }
  return 0;
}

// ==================== 0x180014ab8: CmpCheckLexicographicalOrder ====================
__int64 __fastcall CmpCheckLexicographicalOrder(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v3; // zf
  __int64 CellPaged; // rax
  __int64 v7; // rsi
  __int64 CellFlat; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  const wchar_t *v11; // r10
  __int16 v12; // ax
  int v13; // eax
  bool v14; // sf
  __int64 v15; // r8
  __int16 v16; // ax
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  int v19; // eax
  __int128 v21; // [rsp+20h] [rbp-20h] BYREF
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+50h] [rbp+10h] BYREF

  v3 = (*(_BYTE *)(a1 + 140) & 1) == 0;
  v21 = 0;
  v22 = 0;
  if ( v3 )
    CellPaged = HvpGetCellPaged(a1, a3, &v23);
  else
    CellPaged = HvpGetCellFlat(a1, a3, &v23);
  v7 = CellPaged;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2, &v23);
  else
    CellFlat = HvpGetCellPaged(a1, a2, &v23);
  v9 = 0;
  v10 = CellFlat;
  if ( v7 == 0 || CellFlat == 0 )
    return (unsigned int)-1073741670;
  v11 = (const wchar_t *)(CellFlat + 76);
  v12 = *(_WORD *)(CellFlat + 2) & 0x20;
  if ( (*(_BYTE *)(v7 + 2) & 0x20) != 0 )
  {
    if ( v12 != 0 )
    {
      v13 = CmpCompareTwoCompressedNames(
              v11,
              *(unsigned __int16 *)(v10 + 72),
              v7 + 76,
              *(unsigned __int16 *)(v7 + 72),
              v21,
              *((_QWORD *)&v21 + 1),
              v22,
              *((_QWORD *)&v22 + 1));
    }
    else
    {
      v15 = *(unsigned __int16 *)(v7 + 72);
      LOWORD(v21) = *(_WORD *)(v10 + 72);
      WORD1(v21) = v21;
      *((_QWORD *)&v21 + 1) = v11;
      v13 = CmpCompareCompressedName(&v21, v7 + 76, v15);
    }
    v14 = v13 < 0;
  }
  else
  {
    if ( v12 != 0 )
    {
      v16 = *(_WORD *)(v7 + 72);
      v17 = *(unsigned __int16 *)(v10 + 72);
      *((_QWORD *)&v22 + 1) = v7 + 76;
      LOWORD(v22) = v16;
      WORD1(v22) = v16;
      if ( (int)CmpCompareCompressedName(&v22, v11, v17) > 0 )
        return v9;
      return (unsigned int)-1073741492;
    }
    v18 = *(_WORD *)(v10 + 72);
    if ( v18 >= *(_WORD *)(v7 + 72) )
      v18 = *(_WORD *)(v7 + 72);
    v19 = wcsnicmp(v11, (const wchar_t *)(v7 + 76), v18);
    v14 = v19 < 0;
    if ( v19 == 0 )
    {
      if ( *(_WORD *)(v10 + 72) < *(_WORD *)(v7 + 72) )
        return v9;
      return (unsigned int)-1073741492;
    }
  }
  if ( !v14 )
    return (unsigned int)-1073741492;
  return v9;
}

// ==================== 0x180014c1c: CmpCheckRegistry2 ====================
__int64 __fastcall CmpCheckRegistry2(__int64 a1, __int64 a2, int a3, int a4, char a5, __int64 a6, _QWORD *a7, int *a8)
{
  char v9; // r13
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned int v13; // ebx
  _DWORD *v14; // rdi
  int *v15; // rcx
  unsigned int *v16; // r12
  __int64 v17; // rbx
  int v18; // r15d
  unsigned int *v19; // rsi
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  int SubKeyByNumber; // eax
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // eax
  int v31; // r8d
  unsigned int v32; // r11d
  int v33; // r9d
  int v35; // [rsp+20h] [rbp-68h]
  _BYTE v36[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v37; // [rsp+90h] [rbp+8h]
  unsigned int v38; // [rsp+98h] [rbp+10h] BYREF
  int v39; // [rsp+A8h] [rbp+20h]

  v39 = a4;
  v38 = 0;
  v9 = 0;
  HvpGetCellContextInitialize(v36);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(10240, 0, 1935887683);
  v12 = v11;
  if ( v11 != 0 )
  {
    v14 = a7;
    if ( a7 != nullptr )
      a7[29] = v11;
    v15 = a8;
    v16 = (unsigned int *)(v11 - 20);
    *(_DWORD *)v11 = a3;
    v17 = 0;
    *(_DWORD *)(v11 + 12) = 0;
    *(_BYTE *)(v11 + 16) = 0;
    v18 = 1;
    *v15 = 0;
    v39 = 0;
    v19 = (unsigned int *)v11;
    *(_DWORD *)(v11 + 4) = -1;
    *(_DWORD *)(v11 + 8) = -1;
    v37 = 0;
    while ( 1 )
    {
      if ( *((_BYTE *)v19 + 16) == 0 )
      {
        v20 = *v15;
        *((_BYTE *)v19 + 16) = 1;
        if ( v20 != -1 )
          *v15 = v20 + 1;
        v21 = CmpCheckKey(a1, 1638400, *v19, v19[1], a5, a6, v14);
        v13 = v21;
        if ( v21 == -2147483606 )
        {
          v9 = 1;
        }
        else
        {
          if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741492 )
            goto LABEL_52;
          if ( v21 == -1073741492 )
          {
            v30 = 16;
LABEL_36:
            SetFailureLocation((_DWORD)v14, v18, 13, -1073741492, v30);
            if ( v39 == 0 )
            {
              v13 = v32;
              SetFailureLocation((_DWORD)v14, 0, v31, v32, 24);
              goto LABEL_52;
            }
            SubKeyByNumber = CmpRemoveSubKeyCellNoCellRef(
                               a1,
                               *(unsigned int *)(v12 + 20LL * v39 + 4),
                               *(unsigned int *)(v12 + 20LL * v39));
            v13 = SubKeyByNumber;
            if ( SubKeyByNumber >= 0 )
            {
              v13 = 0xC000022D;
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
              goto LABEL_52;
            }
            v35 = 32;
LABEL_39:
            v33 = SubKeyByNumber;
            goto LABEL_51;
          }
        }
        v17 = v37;
        if ( v37 != 0 )
        {
          v22 = v16[2];
          if ( v22 != -1 )
          {
            v13 = CmpCheckLexicographicalOrder(a1, v22, *v19);
            if ( (int)(v13 + 0x80000000) >= 0 && v13 != -1073741492 )
            {
              v35 = 37;
              goto LABEL_50;
            }
            if ( v13 == -1073741492 )
            {
              v18 = 0;
              v30 = 48;
              goto LABEL_36;
            }
            v17 = v37;
          }
          v16[2] = *v19;
        }
      }
      v23 = *v19;
      v24 = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v23, v36) : HvpGetCellPaged(a1, v23, v36);
      if ( v24 == 0 )
        break;
      v25 = v19[3];
      if ( (unsigned int)v25 >= *(_DWORD *)(v24 + 20) )
      {
        v16 -= 5;
        v19 -= 5;
        v29 = -1;
        v28 = -1;
      }
      else
      {
        SubKeyByNumber = CmpFindSubKeyByNumber(a1, v24, v25, &v38);
        v13 = SubKeyByNumber;
        if ( SubKeyByNumber < 0 )
        {
          v35 = 80;
          goto LABEL_39;
        }
        v27 = v38;
        if ( v38 == -1 )
        {
          v33 = -1073741670;
          v35 = 88;
          v13 = 0xC000009A;
          goto LABEL_51;
        }
        ++v19[3];
        v16 += 5;
        v17 = v37;
        v19 += 5;
        if ( v37 == 511 )
        {
          v35 = 96;
          goto LABEL_49;
        }
        v19[3] = 0;
        v28 = 1;
        *v19 = v27;
        v19[1] = *v16;
        v29 = 1;
        v19[2] = 0xFFFFFFFF;
        *((_BYTE *)v19 + 16) = 0;
      }
      v39 += v28;
      v17 += v29;
      v37 = v17;
      if ( v17 < 0 )
      {
        SubKeyByNumber = CmpCheckAndFixSecurityCellsRefcount(a1);
        v13 = SubKeyByNumber;
        if ( SubKeyByNumber >= 0 )
        {
          v13 = v9 != 0 ? 0x8000002A : 0;
          goto LABEL_52;
        }
        v35 = 112;
        goto LABEL_39;
      }
      v15 = a8;
    }
    v35 = 64;
LABEL_49:
    v13 = 0xC000014C;
LABEL_50:
    v33 = v13;
LABEL_51:
    SetFailureLocation((_DWORD)v14, 0, 13, v33, v35);
LABEL_52:
    (*(void (__fastcall **)(__int64, __int64))(a1 + 32))(v12, 10240);
  }
  else
  {
    v13 = 0xC000009A;
    SetFailureLocation((_DWORD)a7, 0, 13, -1073741670, 0);
  }
  return v13;
}

// ==================== 0x180014fbc: CmpCheckValueList ====================
__int64 __fastcall CmpCheckValueList(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned int *a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int *v10; // rbx
  unsigned int v11; // r12d
  __int64 v12; // r9
  __int64 v13; // rdi
  char v14; // r11
  unsigned int v15; // esi
  _DWORD *v16; // r13
  unsigned int *v17; // rax
  unsigned int *v18; // r15
  unsigned int v19; // r14d
  __int64 CellFlat; // rax
  __int64 v21; // rdi
  unsigned int CellSize; // eax
  int v23; // edx
  int v24; // r11d
  unsigned __int8 v25; // r11
  __int64 v26; // rax
  char v27; // r11
  __int64 v28; // r15
  __int16 v29; // ax
  int v30; // eax
  __int16 v31; // cx
  int v32; // r10d
  unsigned __int16 v33; // ax
  __int16 v34; // dx
  unsigned __int16 v35; // ax
  unsigned int v36; // r13d
  unsigned int v37; // r12d
  int v38; // edx
  __int64 CellPaged; // rax
  __int16 v40; // dx
  __int64 v41; // r9
  int v42; // r10d
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r12
  unsigned int v47; // eax
  int v48; // r8d
  unsigned int v49; // r9d
  unsigned __int64 v50; // rdx
  unsigned int v51; // r14d
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // ecx
  unsigned int v57; // r11d
  int v59; // [rsp+20h] [rbp-38h]
  int v60; // [rsp+20h] [rbp-38h]
  char v61[8]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v62; // [rsp+38h] [rbp-20h] BYREF
  int v66; // [rsp+B8h] [rbp+60h]
  char v67; // [rsp+C8h] [rbp+70h]

  v66 = a4;
  v10 = a8;
  v11 = a4;
  v12 = a1;
  v13 = a3;
  v67 = 0;
  v14 = a2;
  v15 = 0;
  v62 = 0;
  if ( a8 != nullptr )
  {
    a8[70] = 0xFFFFFFFF;
    *((_QWORD *)v10 + 34) = a3;
    v10[71] = 0;
    *((_QWORD *)v10 + 36) = 0;
  }
  v16 = a9;
  v17 = a10;
  *a9 = 0;
  *v17 = 0;
  if ( v11 == 0 )
    return 0;
  while ( 1 )
  {
    v18 = (unsigned int *)(v13 + 4LL * v15);
    v19 = *v18;
    a8 = v18;
    if ( v14 != 0 && v11 != 1 )
      break;
    if ( v19 == -1 )
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 80);
      v24 = 0;
      if ( v10 != nullptr )
      {
        v10[71] = 0xFFFFFFFF;
        v10[70] = v15;
      }
      goto LABEL_23;
    }
    if ( (unsigned __int8)HvIsCellAllocated(v12, v19, a7) == 0 )
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 96);
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
      }
      goto LABEL_23;
    }
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      CellFlat = HvpGetCellFlat(a1, v19, v61);
    else
      CellFlat = HvpGetCellPaged(a1, v19, v61);
    v21 = CellFlat;
    if ( CellFlat == 0 )
    {
      SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 112);
      goto LABEL_134;
    }
    CellSize = HvGetCellSize(CellFlat);
    if ( CellSize < 0x14 )
    {
      v59 = 128;
LABEL_120:
      v67 = 1;
LABEL_19:
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, v59);
      v24 = 0;
LABEL_20:
      v18 = a8;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
        *((_QWORD *)v10 + 36) = v21;
      }
      v13 = a3;
      goto LABEL_23;
    }
    if ( *(_WORD *)v21 != 27510 )
    {
      v59 = 136;
      goto LABEL_120;
    }
    v23 = *(unsigned __int16 *)(v21 + 2);
    if ( v23 + 20 > CellSize )
    {
      v59 = 144;
      goto LABEL_120;
    }
    if ( (*(_BYTE *)(v21 + 16) & 1) != 0 )
    {
      if ( (unsigned __int16)v23 > 0x3FFFu )
      {
        v59 = 146;
LABEL_18:
        v67 = 1;
        goto LABEL_19;
      }
    }
    else
    {
      if ( (v23 & 1) != 0 )
      {
        v59 = 148;
        goto LABEL_18;
      }
      if ( (unsigned __int16)v23 > 0x7FFFu )
      {
        v59 = 150;
        goto LABEL_18;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 144LL) & 2) == 0 && (*(_BYTE *)(v21 + 16) & 2) != 0 )
    {
      v67 = 1;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
        *((_QWORD *)v10 + 36) = v21;
      }
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 152);
      *(_WORD *)(v21 + 16) &= ~2u;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    v27 = a2;
    v28 = 0;
    if ( a2 != 0 )
    {
      v29 = *(_WORD *)(v21 + 2);
      if ( (*(_BYTE *)(v21 + 16) & 1) != 0 )
      {
        v30 = CmpCompareCompressedName(L"\"$", v21 + 20, *(unsigned __int16 *)(v21 + 2));
      }
      else
      {
        *((_QWORD *)&v62 + 1) = v21 + 20;
        LOWORD(v62) = v29;
        WORD1(v62) = v29;
        v30 = CmpCompareUnicodeString(v21 + 20, &v62);
      }
      if ( v30 != 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 160);
        goto LABEL_138;
      }
      if ( *(_DWORD *)(v21 + 12) != 6 && (*(_BYTE *)(v21 + 16) & 2) == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 176);
        goto LABEL_138;
      }
      v27 = a2;
    }
    v31 = *(_WORD *)(v21 + 2);
    v32 = 1;
    v33 = 2 * v31;
    v34 = *(_WORD *)(v21 + 16) & 1;
    if ( v34 == 0 )
      v33 = *(_WORD *)(v21 + 2);
    if ( *v16 < (unsigned int)v33 )
    {
      v35 = 2 * v31;
      if ( v34 == 0 )
        v35 = *(_WORD *)(v21 + 2);
      *v16 = v35;
    }
    v36 = *(_DWORD *)(v21 + 4);
    if ( v27 != 0 )
    {
      if ( (v36 & 1) != 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 192);
LABEL_138:
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = v19;
          *((_QWORD *)v10 + 36) = v21;
        }
        return v57;
      }
      if ( v36 > 0xFFFF )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 208);
        goto LABEL_138;
      }
    }
    if ( (*(_BYTE *)(v21 + 16) & 2) != 0 )
    {
      if ( v36 != 0 || *(_DWORD *)(v21 + 12) != 0 )
      {
        v59 = 224;
        goto LABEL_18;
      }
    }
    else if ( v36 >= 0x80000000 )
    {
      if ( v36 + 0x80000000 <= 4 )
      {
        v12 = a1;
        goto LABEL_111;
      }
      v59 = 416;
      goto LABEL_18;
    }
    v37 = *(_DWORD *)(v21 + 8);
    if ( v36 != 0 )
    {
      if ( (unsigned __int8)HvIsCellAllocated(a1, v37, a7) == 0 )
      {
        v67 = 1;
        SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 240);
        goto LABEL_59;
      }
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellPaged = HvpGetCellFlat(a1, v37, v61);
      else
        CellPaged = HvpGetCellPaged(a1, v37, v61);
      v28 = CellPaged;
      if ( CellPaged == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 256);
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = v37;
        }
        return v57;
      }
    }
    else if ( v37 != -1 )
    {
      v60 = 224;
LABEL_57:
      v67 = v32;
      v38 = v32;
      goto LABEL_58;
    }
    v12 = a1;
    if ( *(_DWORD *)(a1 + 220) < 4u || v36 <= 0x3FD8 )
    {
      if ( v36 == 0 || v36 <= (unsigned int)HvGetCellSize(v28) )
        goto LABEL_110;
      v60 = 400;
      goto LABEL_57;
    }
    if ( (unsigned int)HvGetCellSize(v28) < 8
      || *(_WORD *)v28 != 25188
      || *(_WORD *)(v28 + 2) == v40
      || (_DWORD)(v43 = *(unsigned int *)(v28 + 4)) == -1 )
    {
      v67 = v42;
      SetFailureLocation((_DWORD)v10, v42, 15, -1073741492, 272);
      v13 = a3;
      v24 = 0;
      v18 = a8;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v37;
      }
      v11 = v66;
      goto LABEL_23;
    }
    if ( (unsigned __int8)HvIsCellAllocated(v41, v43, a7) != 0 )
    {
      v44 = *(unsigned int *)(v28 + 4);
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v45 = HvpGetCellFlat(a1, v44, v61);
      else
        v45 = HvpGetCellPaged(a1, v44, v61);
      v46 = v45;
      if ( v45 == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 304);
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = *(_DWORD *)(v28 + 4);
        }
        return v57;
      }
      if ( 4 * (unsigned __int64)*(unsigned __int16 *)(v28 + 2) < 4 || (v47 = HvGetCellSize(v45), v50 > v47) )
      {
        v60 = 320;
LABEL_95:
        v67 = 1;
        v38 = 1;
LABEL_58:
        SetFailureLocation((_DWORD)v10, v38, 15, -1073741492, v60);
        v24 = 0;
LABEL_59:
        v11 = v66;
        goto LABEL_20;
      }
      if ( v48 != (v36 + 16343) / 0x3FD8 )
      {
        v60 = 336;
        goto LABEL_95;
      }
      v51 = v49;
      if ( v48 == 0 )
      {
        v12 = a1;
LABEL_110:
        v11 = v66;
LABEL_111:
        v55 = *(_DWORD *)(v21 + 4);
        v56 = v55 + 0x80000000;
        if ( v55 < 0x80000000 )
          v56 = *(_DWORD *)(v21 + 4);
        if ( *a10 < v56 )
          *a10 = v56;
        v13 = a3;
        ++v15;
        goto LABEL_131;
      }
      while ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)(v46 + 4LL * v51), a7) != 0 )
      {
        v52 = *(unsigned int *)(v46 + 4LL * v51);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v53 = HvpGetCellFlat(a1, v52, v61);
        else
          v53 = HvpGetCellPaged(a1, v52, v61);
        if ( v53 == 0 )
        {
          SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 368);
          if ( v10 != nullptr )
          {
            v10[70] = v51;
            v10[71] = *(_DWORD *)(v46 + 4LL * v51);
            *((_QWORD *)v10 + 36) = v28;
          }
          return v57;
        }
        if ( (unsigned int)HvGetCellSize(v53) < 0x3FD8 )
        {
          v67 = 1;
          SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 384);
          v24 = 0;
          goto LABEL_91;
        }
        if ( ++v51 >= *(unsigned __int16 *)(v28 + 2) )
        {
          v12 = a1;
          goto LABEL_110;
        }
      }
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 352);
LABEL_91:
      v13 = a3;
      if ( v10 != nullptr )
      {
        v10[70] = v51;
        v54 = *(_DWORD *)(v46 + 4LL * v51);
        v11 = v66;
        goto LABEL_99;
      }
      v11 = v66;
    }
    else
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 288);
      v11 = v66;
      v24 = 0;
      v13 = a3;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v54 = *(_DWORD *)(v28 + 4);
LABEL_99:
        v10[71] = v54;
        *((_QWORD *)v10 + 36) = v28;
      }
    }
    v18 = a8;
LABEL_23:
    SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, v24);
    if ( (v25 & *(_BYTE *)(a1 + 140)) != 0 )
      v26 = HvpGetCellFlat(a1, a5, &a8);
    else
      v26 = HvpGetCellPaged(a1, a5, &a8);
    if ( v26 == 0 )
    {
      SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 16);
      return v57;
    }
    --*(_DWORD *)(v26 + 36);
    v66 = --v11;
    memmove_0(v18, (const void *)(v13 + 4LL * (v15 + 1)), 4LL * (v11 - v15));
    v12 = a1;
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_131:
    if ( v15 >= v11 )
    {
      if ( v67 == 0 )
        return 0;
      return (unsigned int)-2147483606;
    }
    v16 = a9;
    v14 = a2;
  }
  SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 64);
LABEL_134:
  if ( v10 != nullptr )
  {
    v10[70] = v15;
    v10[71] = v19;
  }
  return v57;
}

// ==================== 0x1800159ac: ORComputeHashKey ====================
__int64 __fastcall ORComputeHashKey(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r14
  unsigned __int16 v4; // di
  __int16 v5; // si
  unsigned int v6; // ecx
  unsigned int v7; // eax

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = *(_WORD *)a2 >> 1;
  if ( v5 != 0 )
  {
    do
    {
      v6 = *(unsigned __int16 *)(v3 + 2LL * v4);
      if ( v6 >= 0x61 )
      {
        if ( v6 <= 0x7A )
          v7 = v6 - 32;
        else
          v7 = RtlUpcaseUnicodeChar(v6);
      }
      else
      {
        v7 = *(unsigned __int16 *)(v3 + 2LL * v4);
      }
      ++v4;
      v2 = v7 + 37 * v2;
    }
    while ( v4 != v5 );
  }
  return v2;
}

// ==================== 0x180015a2c: ORCreateFastIndex ====================
__int64 __fastcall ORCreateFastIndex(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int16 v4; // bp
  unsigned int v7; // r10d
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  _DWORD *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v11 = nullptr;
  v4 = a3;
  v12 = 0;
  v7 = (*(_DWORD *)(v3 + 20) << 12) + *(_DWORD *)(v3 + 24) - 4096;
  v8 = ~(v7 < 2 ? 15 : 7) & ((v7 < 2 ? 24 : 16) + 8 * a3 - 1);
  result = ORAllocateCell(a1, v8, &v12, &v11);
  if ( (_DWORD)result == 0 )
  {
    v10 = (__int64)v11;
    *v11 = -v8;
    *(_WORD *)(v10 + 4) = *(_DWORD *)(a1 + 24) < 5u ? 26220 : 26732;
    *(_WORD *)(v10 + 6) = v4;
    *(_QWORD *)(a2 + 104) = v10 + 4;
    *(_DWORD *)(*(_QWORD *)(a2 + 160) + 32LL) = ORConvertAbsoluteToOffset(v12, v10);
    return 0;
  }
  return result;
}

// ==================== 0x180015af4: ORCreateRootIndex ====================
__int64 __fastcall ORCreateRootIndex(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // rax
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  void *v9; // rcx
  unsigned int v10; // r15d
  __int64 *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r10
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // rax
  unsigned int v20; // r13d
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r11
  __int64 *v26; // [rsp+20h] [rbp-18h]
  _DWORD *v27; // [rsp+28h] [rbp-10h]
  _DWORD *v29; // [rsp+88h] [rbp+50h] BYREF
  int v30; // [rsp+90h] [rbp+58h]
  __int64 v31; // [rsp+98h] [rbp+60h] BYREF

  v4 = a3;
  v5 = a1;
  v29 = nullptr;
  v6 = *(_QWORD *)(a1 + 16);
  v31 = 0;
  v7 = (*(_DWORD *)(v6 + 20) << 12) + *(_DWORD *)(v6 + 24) - 4096;
  v8 = ((unsigned __int64)a3 + 506) / 0x1FB;
  v9 = (void *)a2[19];
  v10 = ~(v7 < 2 ? 15 : 7) & ((v7 < 2 ? 23 : 15) + 4 * v8);
  if ( v9 != nullptr )
    aligned_free(v9);
  a2[19] = 0;
  v11 = (__int64 *)o__aligned_malloc_0(8LL * (unsigned int)v8, 0x10u);
  if ( v11 != nullptr )
  {
    v12 = ORAllocateCell(v5, v10, &v31, &v29);
    if ( v12 == 0 )
    {
      v13 = (__int64)v29;
      v14 = v31;
      *v29 = -v10;
      *(_WORD *)(v13 + 4) = 26994;
      *(_WORD *)(v13 + 6) = v8;
      a2[13] = v13 + 4;
      v15 = ORConvertAbsoluteToOffset(v14, v13);
      v17 = a2[20];
      v30 = 0;
      *(_DWORD *)(v17 + 32) = v15;
      if ( (_DWORD)v8 == 0 )
      {
LABEL_12:
        a2[19] = v11;
        return 0;
      }
      v26 = v11;
      v27 = (_DWORD *)(v16 + 4);
      while ( 1 )
      {
        v18 = v4;
        if ( v4 >= 0x1FB )
          v18 = 507;
        v19 = *(_QWORD *)(v5 + 16);
        v29 = nullptr;
        v31 = 0;
        v20 = ~((unsigned int)((*(_DWORD *)(v19 + 20) << 12) - 4096 + *(_DWORD *)(v19 + 24)) < 2 ? 15 : 7)
            & (((unsigned int)((*(_DWORD *)(v19 + 20) << 12) - 4096 + *(_DWORD *)(v19 + 24)) < 2 ? 23 : 15) + 8 * v18);
        v12 = ORAllocateCell(a1, v20, &v31, &v29);
        if ( v12 != 0 )
          break;
        v21 = (__int64)v29;
        *v29 = -v20;
        v5 = a1;
        *(_WORD *)(v21 + 4) = *(_DWORD *)(a1 + 24) < 5u ? 26220 : 26732;
        v22 = v31;
        *(_WORD *)(v21 + 6) = v18;
        *v26 = v22;
        v23 = ORConvertAbsoluteToOffset(v22, v21);
        v4 -= 507;
        v26 = (__int64 *)(v24 + 8);
        *v27++ = v23;
        if ( ++v30 >= (unsigned int)v8 )
          goto LABEL_12;
      }
    }
    aligned_free(v11);
    return v12;
  }
  return 8;
}

// ==================== 0x180015d14: RtlRbInsertNodeEx ====================
__int64 __fastcall RtlRbInsertNodeEx(__int64 *a1, unsigned __int64 a2, bool a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  char v6; // bl
  bool v7; // si
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // di
  char v15; // dl
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  _BOOL8 v19; // r14
  _BOOL8 v20; // rbp
  unsigned __int64 v21; // rax
  int v22; // edi
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rbp
  unsigned __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // rsi
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // r8
  __int64 v40; // r8
  unsigned __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rbx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r8

  *(_QWORD *)a4 = 0;
  *(_QWORD *)(a4 + 8) = 0;
  v4 = a2;
  v6 = a1[1] & 1;
  v7 = a3;
  if ( a2 == 0 )
  {
    v9 = a4 ^ (unsigned __int64)a1;
    result = (unsigned __int64)a1 ^ a4;
    if ( v6 == 0 )
      result = a4;
    *a1 = result;
    if ( (a1[1] & 1) != 0 )
    {
      a1[1] = v9;
      *((_BYTE *)a1 + 8) |= 1u;
    }
    else
    {
      a1[1] = a4;
    }
    *(_QWORD *)(a4 + 16) = 0;
    return result;
  }
  v11 = a2;
  v12 = a2 ^ a4;
  if ( v6 == 0 )
    v12 = a4;
  *(_QWORD *)(a2 + 8LL * a3) = v12;
  if ( (a1[1] & 1) != 0 )
    v11 = a2 ^ a4;
  result = v11 | 1;
  *(_QWORD *)(a4 + 16) = result;
  if ( !a3 )
  {
    v13 = a1[1];
    if ( (v13 & 1) != 0 )
    {
      if ( v13 == 1 )
        goto LABEL_22;
      result = v13 ^ ((unsigned __int64)a1 | 1);
    }
    else
    {
      result = a1[1];
    }
    if ( a2 == result )
    {
      if ( (a1[1] & 1) != 0 )
      {
        result = a4 ^ (unsigned __int64)a1;
        a1[1] = a4 ^ (unsigned __int64)a1;
        *((_BYTE *)a1 + 8) |= 1u;
      }
      else
      {
        a1[1] = a4;
      }
    }
  }
LABEL_22:
  if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
    return result;
  v14 = *((_BYTE *)a1 + 8);
  v15 = v14 & 1;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v15 != 0 && v16 != 0 )
      v17 = v4 ^ v16;
    else
      v17 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    v18 = *(_QWORD *)v17;
    if ( v15 != 0 && v18 != 0 )
      v18 ^= v17;
    v19 = v18 == v4;
    v20 = v18 != v4;
    result = *(_QWORD *)(v17 + 8 * v19);
    if ( v15 != 0 )
    {
      if ( result == 0 )
        break;
      result ^= v17;
    }
    if ( result == 0 || (*(_BYTE *)(result + 16) & 1) == 0 )
      break;
    *(_BYTE *)(v4 + 16) &= ~1u;
    a4 = v17;
    *(_BYTE *)(result + 16) &= ~1u;
    v4 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (a1[1] & 1) != 0 )
    {
      if ( v4 == 0 )
        return result;
      v4 ^= v17;
    }
    if ( v4 != 0 )
    {
      *(_BYTE *)(v17 + 16) |= 1u;
      v14 = *((_BYTE *)a1 + 8);
      result = *(_QWORD *)v4;
      v15 = v14 & 1;
      if ( (v14 & 1) != 0 && result != 0 )
        result ^= v4;
      v7 = v17 != result;
      if ( (*(_BYTE *)(v4 + 16) & 1) != 0 )
        continue;
    }
    return result;
  }
  if ( v7 != v20 )
  {
    v21 = *(_QWORD *)(a4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    v22 = v14 & 1;
    if ( v22 != 0 && v21 != 0 )
      v21 ^= a4;
    if ( v21 != v4 )
      goto LABEL_141;
    v23 = *(_QWORD *)(v4 + 8 * v19);
    if ( v22 != 0 && v23 != 0 )
      v23 ^= v4;
    if ( v23 != a4 )
      goto LABEL_141;
    v24 = *(_QWORD *)(v17 + 8 * v20);
    if ( v22 != 0 && v24 != 0 )
      v24 ^= v17;
    if ( v24 != v4 )
      goto LABEL_141;
    if ( v22 != 0 && v16 != 0 )
      v16 ^= v4;
    if ( v16 != v17 )
      goto LABEL_141;
    v25 = a4 ^ v17;
    if ( v22 != 0 )
    {
      *(_QWORD *)(v17 + 8 * v20) = v25;
    }
    else
    {
      *(_QWORD *)(v17 + 8 * v20) = a4;
      v25 = v17;
    }
    *(_QWORD *)(a4 + 16) &= 3uLL;
    *(_QWORD *)(a4 + 16) |= v25;
    v26 = *(_QWORD *)(a4 + 8 * v20);
    if ( v22 != 0 )
    {
      if ( v26 == 0 )
      {
LABEL_77:
        if ( v22 != 0 && v26 != 0 )
          v26 ^= v4;
        *(_QWORD *)(v4 + 8 * v19) = v26;
        v30 = a4 ^ v4;
        if ( v22 != 0 )
        {
          *(_QWORD *)(a4 + 8 * v20) = v30;
        }
        else
        {
          *(_QWORD *)(a4 + 8 * v20) = v4;
          v30 = a4;
        }
        *(_QWORD *)(v4 + 16) &= 3uLL;
        *(_QWORD *)(v4 + 16) |= v30;
        v4 = a4;
        goto LABEL_84;
      }
      v26 ^= a4;
    }
    if ( v26 != 0 )
    {
      v27 = *(_QWORD *)(v26 + 16);
      v28 = v27 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v22 != 0 && v28 != 0 )
        v28 ^= v26;
      if ( v28 != a4 )
        goto LABEL_141;
      if ( v22 != 0 )
        v29 = v4 ^ v26;
      else
        v29 = v4;
      *(_QWORD *)(v26 + 16) = v29 | v27 & 3;
    }
    goto LABEL_77;
  }
LABEL_84:
  v31 = *a1;
  if ( (a1[1] & 1) != 0 && v31 != 0 )
    v31 ^= (unsigned __int64)a1;
  v32 = (unsigned int)v20 ^ 1;
  v33 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v34 = a1[1] & 1;
  if ( v34 != 0 && v33 != 0 )
    v33 ^= v4;
  if ( v33 != v17 )
    goto LABEL_141;
  v35 = (unsigned int)v32 ^ 1LL;
  v36 = *(_QWORD *)(v17 + 8 * v35);
  if ( v34 != 0 && v36 != 0 )
    v36 ^= v17;
  if ( v36 != v4 )
    goto LABEL_141;
  v37 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v34 != 0 )
  {
    if ( v37 == 0 )
    {
LABEL_99:
      if ( v31 != v17 )
        goto LABEL_141;
      v31 = v4;
      goto LABEL_117;
    }
    v37 ^= v17;
  }
  if ( v37 == 0 )
    goto LABEL_99;
  v38 = *(_QWORD *)(v37 + 8);
  if ( v34 != 0 && v38 != 0 )
    v38 ^= v37;
  if ( v38 == v17 )
  {
    if ( v34 != 0 )
      v39 = v4 ^ v37;
    else
      v39 = v4;
    *(_QWORD *)(v37 + 8) = v39;
  }
  else
  {
    v40 = *(_QWORD *)v37;
    if ( v34 != 0 && v40 != 0 )
      v40 ^= v37;
    if ( v40 != v17 )
      goto LABEL_141;
    if ( v34 != 0 )
      v41 = v4 ^ v37;
    else
      v41 = v4;
    *(_QWORD *)v37 = v41;
  }
LABEL_117:
  if ( v34 != 0 && v37 != 0 )
    v37 ^= v4;
  *(_QWORD *)(v4 + 16) &= 3uLL;
  *(_QWORD *)(v4 + 16) |= v37;
  v42 = *(_QWORD *)(v4 + 8 * v32);
  if ( v34 != 0 )
  {
    if ( v42 == 0 )
      goto LABEL_132;
    v42 ^= v4;
  }
  if ( v42 != 0 )
  {
    v43 = *(_QWORD *)(v42 + 16);
    v44 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v34 != 0 && v44 != 0 )
      v44 ^= v42;
    if ( v44 == v4 )
    {
      if ( v34 != 0 )
        v45 = v17 ^ v42;
      else
        v45 = v17;
      *(_QWORD *)(v42 + 16) = v45 | v43 & 3;
      goto LABEL_132;
    }
LABEL_141:
    __fastfail(0x1Du);
  }
LABEL_132:
  if ( v34 != 0 && v42 != 0 )
    v42 ^= v17;
  *(_QWORD *)(v17 + 8 * v35) = v42;
  result = v17 ^ v4;
  if ( v34 != 0 )
  {
    *(_QWORD *)(v4 + 8 * v32) = result;
  }
  else
  {
    *(_QWORD *)(v4 + 8 * v32) = v17;
    result = v4;
  }
  *(_QWORD *)(v17 + 16) &= 3uLL;
  *(_QWORD *)(v17 + 16) |= result;
  if ( (a1[1] & 1) != 0 )
  {
    result = (unsigned __int64)a1 ^ v31;
    v31 = ((unsigned __int64)a1 ^ v31) & -(__int64)(v31 != 0);
  }
  *a1 = v31;
  *(_BYTE *)(v17 + 16) |= 1u;
  *(_BYTE *)(v4 + 16) &= ~1u;
  return result;
}

// ==================== 0x18001617c: RtlRbRemoveNode ====================
char __fastcall RtlRbRemoveNode(__int64 a1, unsigned __int64 a2)
{
  char v2; // di
  __int64 v4; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  BOOL v12; // ebp
  unsigned __int64 v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r10
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r10
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r10
  char v24; // si
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  char v30; // bl
  unsigned __int64 v31; // r10
  __int64 v32; // rdi
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rax
  char v39; // al
  unsigned __int64 v40; // rax
  char v41; // si
  unsigned __int64 v42; // r10
  char v43; // r11
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  unsigned __int64 v47; // rax
  int v48; // r10d
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r11
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // r8
  __int64 *v61; // rax
  __int64 v62; // rax
  char v63; // r11
  __int64 v64; // rax
  char v65; // al
  __int64 v66; // rax
  unsigned __int64 v67; // r10
  unsigned __int64 v68; // r8
  _BOOL8 v69; // rdi
  unsigned __int64 v70; // rax
  int v71; // r11d
  __int64 v72; // r10
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // r10
  unsigned __int64 v76; // r10
  __int64 v77; // r10
  __int64 v78; // rbx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r10
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r11
  unsigned __int64 v85; // rax
  int v86; // r10d
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // r8
  __int64 v89; // rax
  unsigned __int64 v90; // rax
  __int64 v91; // rax
  unsigned __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // rbx
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // r8

  v2 = *(_BYTE *)(a1 + 8);
  v4 = *(_QWORD *)a2;
  if ( (v2 & 1) != 0 && v4 != 0 )
    v4 ^= a2;
  v6 = *(_QWORD *)(a2 + 8);
  if ( (v2 & 1) != 0 && v6 != 0 )
    v6 ^= a2;
  if ( v4 != 0 )
  {
    v7 = v4;
    if ( v6 == 0 )
      goto LABEL_9;
    v11 = *(_QWORD *)v6;
    v9 = v6;
    v8 = v6;
    v12 = true;
    if ( *(_QWORD *)v6 != 0 )
    {
      v12 = false;
      do
      {
        v8 = v9;
        if ( (v2 & 1) != 0 && v11 != 0 )
          v9 ^= v11;
        else
          v9 = v11;
        v11 = *(_QWORD *)v9;
      }
      while ( *(_QWORD *)v9 != 0 );
    }
    if ( (v2 & 1) != 0 )
      v13 = v4 ^ v9;
    else
      v13 = v4;
    *(_QWORD *)v9 = v13;
    v14 = *(_QWORD *)(v4 + 16);
    v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v15 != 0 )
      v15 ^= v4;
    if ( v15 != a2 )
      goto LABEL_325;
    v16 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v16 = v4 ^ v9;
    *(_QWORD *)(v4 + 16) = v16 | v14 & 3;
    v17 = *(_QWORD *)(v6 + 16);
    v18 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v18 != 0 )
      v18 ^= v6;
    if ( v18 != a2 )
      goto LABEL_325;
    v19 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v19 = v6 ^ v9;
    *(_QWORD *)(v6 + 16) = v19 | v17 & 3;
    v4 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    {
      v4 ^= v9;
    }
    else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
    {
      v20 = v6;
      goto LABEL_50;
    }
    v20 = v6 ^ v9;
LABEL_50:
    v21 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 8) = v20;
    v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v22 != 0 )
      v23 = v9 ^ v22;
    else
      v23 = v22;
    if ( v23 != v8 )
    {
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        if ( v22 == 0 )
          goto LABEL_59;
        v22 ^= v9;
      }
      if ( v22 != 0 )
        goto LABEL_325;
LABEL_59:
      if ( v9 != v8 )
        goto LABEL_325;
    }
    v24 = *(_BYTE *)(v9 + 16);
    v25 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      if ( v25 != 0 )
      {
        v25 ^= a2;
      }
      else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
      {
        goto LABEL_66;
      }
      if ( v25 != 0 )
        v25 ^= v9;
    }
LABEL_66:
    v26 = v25 | *(_DWORD *)(v9 + 16) & 3;
    *(_QWORD *)(v9 + 16) = v26;
    *(_BYTE *)(v9 + 16) ^= (*(_BYTE *)(a2 + 16) ^ v26) & 1;
    v27 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v27 != 0 )
    {
      v30 = *(_BYTE *)(a1 + 8) & 1;
      if ( v30 != 0 )
        v27 ^= a2;
      v31 = *(_QWORD *)(v27 + 8);
      if ( v30 != 0 && v31 != 0 )
        v31 ^= v27;
      v32 = 0;
      if ( v31 == a2 )
        v32 = 8;
      v33 = *(_QWORD *)(v32 + v27);
      if ( v30 != 0 && v33 != 0 )
        v33 ^= v27;
      if ( v33 != a2 )
        goto LABEL_325;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v34 = v9 ^ v27;
      else
        v34 = v9;
      *(_QWORD *)(v32 + v27) = v34;
    }
    else
    {
      v28 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v28 != 0 )
        v28 ^= a1;
      if ( v28 != a2 )
        goto LABEL_325;
      v29 = v9;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v29 = a1 ^ v9;
      *(_QWORD *)a1 = v29;
    }
    goto LABEL_117;
  }
  v4 = v6;
  v7 = v6;
LABEL_9:
  v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v2 & 1) != 0 && v8 != 0 )
    v8 ^= a2;
  v9 = a2;
  if ( v8 == 0 )
  {
    if ( v4 != 0 )
      *(_QWORD *)(v4 + 16) = 0;
    v10 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= a1;
    if ( v10 != a2 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      v10 = (a1 ^ v4) & -(__int64)(v4 != 0);
      *(_QWORD *)(a1 + 8) = v10;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = v4;
    }
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      LOBYTE(v10) = a1 ^ v4;
      v7 = (a1 ^ v4) & -(__int64)(v4 != 0);
    }
    *(_QWORD *)a1 = v7;
    return v10;
  }
  v35 = *(_QWORD *)(v8 + 8);
  if ( (v2 & 1) != 0 && v35 != 0 )
    v35 ^= v8;
  if ( v35 == a2 )
  {
    v12 = true;
  }
  else
  {
    v36 = *(_QWORD *)v8;
    if ( (v2 & 1) != 0 && v36 != 0 )
      v36 ^= v8;
    if ( v36 != a2 )
      goto LABEL_325;
    v37 = *(_QWORD *)(a1 + 8);
    v12 = false;
    if ( (v37 & 1) != 0 )
    {
      if ( v37 == 1 )
        goto LABEL_116;
      v38 = v37 ^ (a1 | 1);
    }
    else
    {
      v38 = *(_QWORD *)(a1 + 8);
    }
    if ( v38 == a2 )
    {
      v39 = *(_BYTE *)(a1 + 8) & 1;
      if ( v4 != 0 )
      {
        if ( v39 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v4;
          goto LABEL_116;
        }
        v40 = v4;
      }
      else
      {
        if ( v39 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v8;
          goto LABEL_116;
        }
        v40 = v8;
      }
      *(_QWORD *)(a1 + 8) = a1 ^ v40;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
  }
LABEL_116:
  v24 = *(_BYTE *)(a2 + 16);
LABEL_117:
  v41 = v24 & 1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    v42 = v4 ^ v8;
  else
    v42 = v4;
  LOBYTE(v10) = v12;
  *(_QWORD *)(v8 + 8LL * v12) = v42;
  if ( v4 != 0 )
  {
    v10 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= v4;
    if ( v10 != v9 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v8 != 0 )
      v8 ^= v4;
    *(_QWORD *)(v4 + 16) = v8;
    return v10;
  }
  if ( v41 != 0 )
    return v10;
  while ( 1 )
  {
    v43 = *(_BYTE *)(a1 + 8);
    v44 = v8;
    v45 = *(_QWORD *)(v8 + 8 * !v12);
    if ( (v43 & 1) != 0 && v45 != 0 )
      v45 ^= v8;
    if ( (*(_BYTE *)(v45 + 16) & 1) != 0 )
    {
      v46 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v46 != 0 )
        v46 ^= a1;
      v47 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v48 = v43 & 1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v47 != 0 )
        v47 ^= v45;
      if ( v47 != v8 )
        goto LABEL_325;
      v49 = *(_QWORD *)(v8 + 8 * !v12);
      if ( (v43 & 1) != 0 && v49 != 0 )
        v49 ^= v8;
      if ( v49 != v45 )
        goto LABEL_325;
      v50 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v43 & 1) != 0 )
      {
        if ( v50 == 0 )
          goto LABEL_150;
        v50 ^= v8;
      }
      if ( v50 != 0 )
      {
        v51 = *(_QWORD *)(v50 + 8);
        if ( (v43 & 1) != 0 && v51 != 0 )
          v51 ^= v50;
        if ( v51 == v8 )
        {
          if ( (v43 & 1) != 0 )
            v52 = v45 ^ v50;
          else
            v52 = v45;
          *(_QWORD *)(v50 + 8) = v52;
        }
        else
        {
          v53 = *(_QWORD *)v50;
          if ( (v43 & 1) != 0 && v53 != 0 )
            v53 ^= v50;
          if ( v53 != v8 )
            goto LABEL_325;
          if ( (v43 & 1) != 0 )
            v54 = v45 ^ v50;
          else
            v54 = v45;
          *(_QWORD *)v50 = v54;
        }
LABEL_168:
        if ( (v43 & 1) != 0 && v50 != 0 )
          v50 ^= v45;
        *(_QWORD *)(v45 + 16) = v50 | *(_DWORD *)(v45 + 16) & 3;
        v55 = *(_QWORD *)(v45 + 8LL * v12);
        if ( (v43 & 1) != 0 )
        {
          if ( v55 == 0 )
          {
LABEL_183:
            if ( v48 != 0 && v55 != 0 )
              v55 ^= v8;
            *(_QWORD *)(v8 + 8 * !v12) = v55;
            if ( v48 != 0 )
              v59 = v8 ^ v45;
            else
              v59 = v8;
            *(_QWORD *)(v45 + 8LL * v12) = v59;
            v60 = v45;
            if ( v48 != 0 )
              v60 = v8 ^ v45;
            *(_QWORD *)(v8 + 16) = v60 | *(_DWORD *)(v8 + 16) & 3;
            v61 = (__int64 *)a1;
            if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
            {
              v46 = (v46 ^ a1) & -(__int64)(v46 != 0);
              v61 = (__int64 *)a1;
            }
            *v61 = v46;
            *(_BYTE *)(v45 + 16) &= ~1u;
            *(_BYTE *)(v8 + 16) |= 1u;
            v43 = *(_BYTE *)(a1 + 8);
            v45 = *(_QWORD *)(v8 + 8 * !v12);
            if ( (v43 & 1) != 0 && v45 != 0 )
              v45 ^= v8;
            goto LABEL_196;
          }
          v55 ^= v45;
        }
        if ( v55 != 0 )
        {
          v56 = *(_QWORD *)(v55 + 16);
          v57 = v56 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v48 != 0 && v57 != 0 )
            v57 ^= v55;
          if ( v57 != v45 )
            goto LABEL_325;
          if ( v48 != 0 )
            v58 = v8 ^ v55;
          else
            v58 = v8;
          *(_QWORD *)(v55 + 16) = v58 | v56 & 3;
        }
        goto LABEL_183;
      }
LABEL_150:
      if ( v46 != v8 )
        goto LABEL_325;
      v46 = v45;
      goto LABEL_168;
    }
LABEL_196:
    v62 = *(_QWORD *)v45;
    v63 = v43 & 1;
    if ( *(_QWORD *)v45 != 0 )
    {
      if ( v63 != 0 )
        v62 ^= v45;
      if ( (*(_BYTE *)(v62 + 16) & 1) != 0 )
        break;
    }
    v64 = *(_QWORD *)(v45 + 8);
    if ( v64 != 0 )
    {
      if ( v63 != 0 )
        v64 ^= v45;
      if ( (*(_BYTE *)(v64 + 16) & 1) != 0 )
        break;
    }
    v65 = *(_BYTE *)(v8 + 16);
    if ( (v65 & 1) != 0 )
    {
      LOBYTE(v10) = v65 & 0xFE;
      *(_BYTE *)(v8 + 16) = v10;
      *(_BYTE *)(v45 + 16) |= 1u;
      return v10;
    }
    *(_BYTE *)(v45 + 16) |= 1u;
    v10 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v8 ^= v10;
    else
      v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v8 == 0 )
      return v10;
    v66 = *(_QWORD *)(v8 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v66 != 0 )
      v66 ^= v8;
    v12 = v66 == v44;
  }
  v67 = *(_QWORD *)(v45 + 8 * !v12);
  if ( v63 == 0 )
  {
LABEL_217:
    if ( v67 == 0 || (*(_BYTE *)(v67 + 16) & 1) == 0 )
      goto LABEL_219;
    goto LABEL_265;
  }
  if ( v67 != 0 )
  {
    v67 ^= v45;
    goto LABEL_217;
  }
LABEL_219:
  v68 = *(_QWORD *)(v45 + 8LL * v12);
  if ( v63 != 0 && v68 != 0 )
    v68 ^= v45;
  *(_BYTE *)(v68 + 16) &= ~1u;
  v69 = !v12;
  v70 = *(_QWORD *)(v68 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v71 = *(_BYTE *)(a1 + 8) & 1;
  if ( v71 != 0 && v70 != 0 )
    v70 ^= v68;
  if ( v70 != v45 )
    goto LABEL_325;
  v72 = *(_QWORD *)(v45 + 8LL * v12);
  if ( v71 != 0 && v72 != 0 )
    v72 ^= v45;
  if ( v72 != v68 )
    goto LABEL_325;
  v73 = *(_QWORD *)(v8 + 8 * v69);
  if ( v71 != 0 && v73 != 0 )
    v73 ^= v8;
  if ( v73 != v45 )
    goto LABEL_325;
  v74 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v71 != 0 && v74 != 0 )
    v74 ^= v45;
  if ( v74 != v8 )
    goto LABEL_325;
  v75 = v68;
  if ( v71 != 0 )
    v75 = v8 ^ v68;
  *(_QWORD *)(v8 + 8 * v69) = v75;
  if ( v71 != 0 && v8 != 0 )
    v76 = v8 ^ v68;
  else
    v76 = v8;
  *(_QWORD *)(v68 + 16) = v76 | *(_DWORD *)(v68 + 16) & 3;
  v77 = *(_QWORD *)(v68 + 8 * v69);
  if ( v71 == 0 )
  {
LABEL_247:
    if ( v77 == 0 )
      goto LABEL_256;
    v78 = *(_QWORD *)(v77 + 16);
    v79 = v78 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v71 != 0 && v79 != 0 )
      v79 ^= v77;
    if ( v79 == v68 )
    {
      if ( v71 != 0 )
        v80 = v45 ^ v77;
      else
        v80 = v45;
      *(_QWORD *)(v77 + 16) = v80 | v78 & 3;
      goto LABEL_256;
    }
    goto LABEL_325;
  }
  if ( v77 != 0 )
  {
    v77 ^= v68;
    goto LABEL_247;
  }
LABEL_256:
  if ( v71 != 0 && v77 != 0 )
    v77 ^= v45;
  *(_QWORD *)(v45 + 8LL * v12) = v77;
  if ( v71 != 0 )
    v81 = v45 ^ v68;
  else
    v81 = v45;
  *(_QWORD *)(v68 + 8 * v69) = v81;
  v82 = v68;
  if ( v71 != 0 )
    v82 = v45 ^ v68;
  v83 = v82 | *(_DWORD *)(v45 + 16) & 3;
  v67 = v45;
  *(_QWORD *)(v45 + 16) = v83;
  v45 = v68;
LABEL_265:
  *(_BYTE *)(v45 + 16) ^= (*(_BYTE *)(v8 + 16) ^ *(_BYTE *)(v45 + 16)) & 1;
  *(_BYTE *)(v8 + 16) &= ~1u;
  *(_BYTE *)(v67 + 16) &= ~1u;
  v84 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v84 != 0 )
    v84 ^= a1;
  v85 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v86 = *(_BYTE *)(a1 + 8) & 1;
  if ( v86 != 0 && v85 != 0 )
    v85 ^= v45;
  if ( v85 != v8 )
    goto LABEL_325;
  v87 = *(_QWORD *)(v8 + 8 * !v12);
  if ( v86 != 0 && v87 != 0 )
    v87 ^= v8;
  if ( v87 != v45 )
LABEL_325:
    __fastfail(0x1Du);
  v88 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v86 == 0 )
    goto LABEL_279;
  if ( v88 != 0 )
  {
    v88 ^= v8;
LABEL_279:
    if ( v88 != 0 )
    {
      v89 = *(_QWORD *)(v88 + 8);
      if ( v86 != 0 && v89 != 0 )
        v89 ^= v88;
      if ( v89 == v8 )
      {
        if ( v86 != 0 )
          v90 = v45 ^ v88;
        else
          v90 = v45;
        *(_QWORD *)(v88 + 8) = v90;
      }
      else
      {
        v91 = *(_QWORD *)v88;
        if ( v86 != 0 && v91 != 0 )
          v91 ^= v88;
        if ( v91 != v8 )
          goto LABEL_325;
        if ( v86 != 0 )
          v92 = v45 ^ v88;
        else
          v92 = v45;
        *(_QWORD *)v88 = v92;
      }
LABEL_298:
      if ( v86 != 0 && v88 != 0 )
        v88 ^= v45;
      *(_QWORD *)(v45 + 16) = v88 | *(_DWORD *)(v45 + 16) & 3;
      v93 = *(_QWORD *)(v45 + 8LL * v12);
      if ( v86 != 0 )
      {
        if ( v93 != 0 )
        {
          v93 ^= v45;
          goto LABEL_304;
        }
      }
      else
      {
LABEL_304:
        if ( v93 != 0 )
        {
          v94 = *(_QWORD *)(v93 + 16);
          v95 = v94 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v86 != 0 && v95 != 0 )
            v95 ^= v93;
          if ( v95 != v45 )
            goto LABEL_325;
          if ( v86 != 0 )
            v96 = v8 ^ v93;
          else
            v96 = v8;
          *(_QWORD *)(v93 + 16) = v96 | v94 & 3;
        }
      }
      if ( v86 != 0 && v93 != 0 )
        v93 ^= v8;
      *(_QWORD *)(v8 + 8 * !v12) = v93;
      if ( v86 != 0 )
        v97 = v8 ^ v45;
      else
        v97 = v8;
      *(_QWORD *)(v45 + 8LL * v12) = v97;
      if ( v86 != 0 )
        v45 ^= v8;
      v10 = v45 | *(_DWORD *)(v8 + 16) & 3;
      *(_QWORD *)(v8 + 16) = v10;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        v10 = (v84 ^ a1) & -(__int64)(v84 != 0);
        *(_QWORD *)a1 = v10;
      }
      else
      {
        *(_QWORD *)a1 = v84;
      }
      return v10;
    }
  }
  if ( v84 == v8 )
  {
    v84 = v45;
    goto LABEL_298;
  }
  goto LABEL_325;
}

// ==================== 0x180016b34: SetFailureLocation ====================
__int64 __fastcall SetFailureLocation(__int64 a1, int a2, int a3, int a4, unsigned int a5)
{
  __int64 result; // rax

  if ( a1 != 0 )
  {
    if ( a2 != 0 )
    {
      if ( *(_WORD *)(a1 + 10) < 8u )
      {
        *(_DWORD *)(a1 + 12 * (*(unsigned __int16 *)(a1 + 10) + 9LL)) = a3;
        *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 10) + 112) = a4;
        *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 10))++ + 116) = a5;
        return a5;
      }
    }
    else if ( *(_WORD *)(a1 + 8) < 8u )
    {
      *(_DWORD *)(a1 + 12 * (*(unsigned __int16 *)(a1 + 8) + 1LL)) = a3;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 8) + 16) = a4;
      *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 8))++ + 20) = a5;
      return a5;
    }
  }
  return result;
}

// ==================== 0x180016bd0: CmSiRWLockAcquireExclusive ====================
// attributes: thunk
__int64 CmSiRWLockAcquireExclusive()
{
  return RtlAcquireSRWLockExclusive();
}

// ==================== 0x180016be4: CmSiRWLockInitialize ====================
// attributes: thunk
__int64 CmSiRWLockInitialize()
{
  return RtlInitializeSRWLock();
}

// ==================== 0x180016bf8: CmSiRWLockReleaseExclusive ====================
// attributes: thunk
__int64 CmSiRWLockReleaseExclusive()
{
  return RtlReleaseSRWLockExclusive();
}

// ==================== 0x180016c0c: CmpDoFindSubKeyByNumber ====================
__int64 __fastcall CmpDoFindSubKeyByNumber(__int64 a1, _WORD *a2, unsigned int a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 CellFlat; // rax
  _WORD *v9; // rcx
  unsigned int v10; // eax
  char v12; // [rsp+48h] [rbp+10h] BYREF

  if ( *a2 == 26994 && (v6 = 0, a2[1] != 0) )
  {
    while ( 1 )
    {
      v7 = *(unsigned int *)&a2[2 * v6 + 2];
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellFlat = HvpGetCellFlat(a1, v7, &v12);
      else
        CellFlat = HvpGetCellPaged(a1, v7, &v12);
      v9 = (_WORD *)CellFlat;
      if ( CellFlat == 0 )
        return 0xFFFFFFFFLL;
      v10 = *(unsigned __int16 *)(CellFlat + 2);
      if ( a3 < v10 )
        break;
      a3 -= v10;
      if ( ++v6 >= (unsigned int)(unsigned __int16)a2[1] )
        goto LABEL_9;
    }
    if ( ((*v9 - 26220) & 0xFDFF) != 0 )
      return *(unsigned int *)&v9[2 * a3 + 2];
    else
      return *(unsigned int *)&v9[4 * a3 + 2];
  }
  else
  {
LABEL_9:
    if ( ((*a2 - 26220) & 0xFDFF) != 0 )
      return *(unsigned int *)&a2[2 * a3 + 2];
    else
      return *(unsigned int *)&a2[4 * a3 + 2];
  }
}

// ==================== 0x180016ce0: CmpFindCellInIndex ====================
__int64 __fastcall CmpFindCellInIndex(_WORD *a1, int a2)
{
  unsigned __int16 i; // r8
  bool v3; // zf

  for ( i = 0; i < a1[1]; ++i )
  {
    if ( ((*a1 - 26220) & 0xFDFF) != 0 )
      v3 = *(_DWORD *)&a1[2 * i + 2] == a2;
    else
      v3 = *(_DWORD *)&a1[4 * i + 2] == a2;
    if ( v3 )
      break;
  }
  return i;
}

// ==================== 0x180016d30: CmpFindSubKeyByNumber ====================
__int64 __fastcall CmpFindSubKeyByNumber(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  _WORD *CellFlat; // rax
  unsigned int v9; // ebx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = -1;
  v5 = a3;
  if ( a3 >= a2[5] )
  {
    if ( *(_DWORD *)(a1 + 216) <= 1u )
      return 0;
    v5 = a3 - a2[5];
    if ( v5 >= a2[6] )
      return 0;
    v7 = (unsigned int)a2[8];
  }
  else
  {
    v7 = (unsigned int)a2[7];
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = (_WORD *)HvpGetCellFlat(a1, v7, &v11);
  else
    CellFlat = (_WORD *)HvpGetCellPaged(a1, v7, &v11);
  v9 = 0;
  if ( CellFlat != nullptr )
    *a4 = CmpDoFindSubKeyByNumber(a1, CellFlat, v5);
  else
    return (unsigned int)-1073741670;
  return v9;
}

// ==================== 0x180016dd0: CmpRemoveCellFromIndex ====================
unsigned __int16 __fastcall CmpRemoveCellFromIndex(_WORD *a1, unsigned __int16 a2)
{
  __int64 v2; // r10
  unsigned __int16 result; // ax
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // r8
  size_t v6; // r8
  _WORD *v7; // rdx
  _WORD *v8; // rcx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // dx

  v2 = a2;
  result = *a1 - 26220;
  if ( (result & 0xFDFF) != 0 )
  {
    v4 = a1[1];
    if ( a2 < v4 )
    {
      v5 = v4 - 1;
      a1[1] = v5;
      if ( v5 != 0 )
      {
        v6 = 4 * (v5 - (unsigned __int64)a2);
        v7 = &a1[2 * a2 + 4];
        v8 = &a1[2 * v2 + 2];
        return (unsigned __int16)memmove_0(v8, v7, v6);
      }
    }
  }
  else
  {
    v9 = a1[1];
    if ( (unsigned __int16)v2 < v9 )
    {
      v10 = v9 - 1;
      a1[1] = v10;
      if ( v10 != 0 )
      {
        v6 = 8 * (v10 - v2);
        v7 = &a1[4 * (unsigned int)(v2 + 1) + 2];
        v8 = &a1[4 * v2 + 2];
        return (unsigned __int16)memmove_0(v8, v7, v6);
      }
    }
  }
  return result;
}

// ==================== 0x180016e70: CmpRemoveSubKeyCellNoCellRef ====================
__int64 __fastcall CmpRemoveSubKeyCellNoCellRef(__int64 a1, __int64 a2, int a3)
{
  __int64 CellFlat; // rax
  unsigned int v6; // r14d
  __int64 v7; // rbp
  _WORD *CellPaged; // rax
  _WORD *v9; // rsi
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  unsigned int *v12; // r13
  unsigned int v13; // r12d
  __int64 v14; // rdx
  _WORD *v15; // rax
  _WORD *v16; // r10
  unsigned __int16 v17; // r11
  unsigned __int16 v18; // ax
  unsigned __int16 CellInIndex; // ax
  unsigned __int16 v22; // [rsp+60h] [rbp+8h] BYREF
  int v23; // [rsp+70h] [rbp+18h]
  int v24; // [rsp+78h] [rbp+20h]

  v23 = a3;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2, &v22);
  else
    CellFlat = HvpGetCellPaged(a1, a2, &v22);
  v6 = *(_DWORD *)(CellFlat + 28);
  v7 = CellFlat;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellPaged = (_WORD *)HvpGetCellFlat(a1, v6, &v22);
  else
    CellPaged = (_WORD *)HvpGetCellPaged(a1, v6, &v22);
  v9 = CellPaged;
  if ( *CellPaged != 26994 )
  {
    CellInIndex = CmpFindCellInIndex(CellPaged, a3);
    if ( CellInIndex >= v9[1] )
      return (unsigned int)-1073741492;
    CmpRemoveCellFromIndex(v9, CellInIndex);
    v11 = 0;
    goto LABEL_23;
  }
  v10 = (unsigned __int16)CellPaged[1];
  v11 = 0;
  v24 = 0;
  if ( (_WORD)v10 != 0 )
  {
    v12 = (unsigned int *)(CellPaged + 2);
    while ( 1 )
    {
      v13 = *v12;
      v14 = *v12;
      v15 = (_WORD *)((*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v14, &v22) : HvpGetCellPaged(a1, v14, &v22));
      v17 = CmpFindCellInIndex(v15, v23);
      v18 = v16[1];
      v22 = v18;
      if ( v17 < v18 )
        break;
      ++v12;
      if ( ++v24 >= v10 )
        goto LABEL_25;
    }
    if ( v18 == 1 )
    {
      LOWORD(v10) = CmpFindCellInIndex(v9, v13);
      if ( (unsigned __int16)v10 >= v9[1] )
        return (unsigned int)-1073741492;
    }
    CmpRemoveCellFromIndex(v16, v17);
    if ( v22 == 1 )
    {
      CmpRemoveCellFromIndex(v9, v10);
      HvFreeCell(a1, v13);
LABEL_23:
      if ( v9[1] == 0 )
        HvFreeCell(a1, v6);
    }
  }
LABEL_25:
  if ( (*(_DWORD *)(v7 + 20))-- == 1 )
  {
    *(_DWORD *)(v7 + 28) = -1;
    *(_WORD *)(v7 + 52) = 0;
    *(_DWORD *)(v7 + 56) = 0;
  }
  return v11;
}

// ==================== 0x180017014: CmpCompareCompressedName ====================
__int64 __fastcall CmpCompareCompressedName(__int64 a1, unsigned __int8 *a2, unsigned __int16 a3)
{
  unsigned __int16 v4; // si
  WCHAR *v6; // r14
  WCHAR v7; // bx
  unsigned int v8; // edi

  v4 = *(_WORD *)a1 >> 1;
  v6 = *(WCHAR **)(a1 + 8);
  if ( v4 != 0 )
  {
    while ( a3 != 0 )
    {
      v7 = *v6++;
      v8 = *a2++;
      if ( v7 != (_WORD)v8 )
      {
        if ( v7 >= 0x61u )
        {
          if ( v7 <= 0x7Au )
            v7 -= 32;
          else
            v7 = RtlUpcaseUnicodeChar(v7);
        }
        if ( v8 >= 0x61 )
        {
          if ( v8 <= 0x7A )
            LOWORD(v8) = v8 - 32;
          else
            LOWORD(v8) = RtlUpcaseUnicodeChar(v8);
        }
        if ( v7 != (unsigned __int16)v8 )
          return v7 - (unsigned int)(unsigned __int16)v8;
      }
      --a3;
      if ( --v4 == 0 )
        return v4 - (unsigned int)a3;
    }
  }
  return v4 - (unsigned int)a3;
}

// ==================== 0x1800170f0: CmpCompareTwoCompressedNames ====================
__int64 __fastcall CmpCompareTwoCompressedNames(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4)
{
  unsigned __int16 v6; // si
  unsigned int v8; // ebx
  unsigned int v9; // edi

  v6 = a2;
  if ( a2 != 0 )
  {
    while ( a4 != 0 )
    {
      v8 = *a1++;
      v9 = *a3++;
      if ( (_WORD)v8 != (_WORD)v9 )
      {
        if ( v8 >= 0x61 )
        {
          if ( v8 <= 0x7A )
            LOWORD(v8) = v8 - 32;
          else
            LOWORD(v8) = RtlUpcaseUnicodeChar(v8);
        }
        if ( v9 >= 0x61 )
        {
          if ( v9 <= 0x7A )
            LOWORD(v9) = v9 - 32;
          else
            LOWORD(v9) = RtlUpcaseUnicodeChar(v9);
        }
        if ( (unsigned __int16)v8 != (unsigned __int16)v9 )
          return (unsigned __int16)v8 - (unsigned int)(unsigned __int16)v9;
      }
      --a4;
      if ( --v6 == 0 )
        return v6 - (unsigned int)a4;
    }
  }
  return v6 - (unsigned int)a4;
}

// ==================== 0x1800171c8: CmpCompareUnicodeString ====================
__int64 __fastcall CmpCompareUnicodeString(__int64 a1, __int64 a2)
{
  WCHAR *v2; // r14
  unsigned __int16 v3; // bp
  WCHAR *v4; // r15
  unsigned __int16 v5; // si
  WCHAR v6; // bx
  WCHAR v7; // di

  v2 = (WCHAR *)L"SymbolicLinkValue";
  v3 = 17;
  v4 = *(WCHAR **)(a2 + 8);
  v5 = *(_WORD *)a2 >> 1;
  while ( 1 )
  {
    if ( v5 == 0 )
      return v3 - (unsigned int)v5;
    v6 = *v2++;
    v7 = *v4++;
    if ( v6 != v7 )
    {
      if ( v6 >= 0x61u )
      {
        if ( v6 <= 0x7Au )
          v6 -= 32;
        else
          v6 = RtlUpcaseUnicodeChar(v6);
      }
      if ( v7 >= 0x61u )
      {
        if ( v7 <= 0x7Au )
          v7 -= 32;
        else
          v7 = RtlUpcaseUnicodeChar(v7);
      }
      if ( v6 != v7 )
        break;
    }
    --v5;
    if ( --v3 == 0 )
      return v3 - (unsigned int)v5;
  }
  return v6 - (unsigned int)v7;
}

// ==================== 0x1800172ac: CmpRemoveSecurityCellList ====================
__int64 __fastcall CmpRemoveSecurityCellList(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // rdx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    result = HvpGetCellFlat(a1, a2, &v9);
  else
    result = HvpGetCellPaged(a1, a2, &v9);
  v5 = result;
  if ( result != 0 )
  {
    v6 = *(unsigned int *)(result + 4);
    result = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v6, &v9) : HvpGetCellPaged(a1, v6, &v9);
    v7 = result;
    if ( result != 0 )
    {
      v8 = *(unsigned int *)(v5 + 8);
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        result = HvpGetCellFlat(a1, v8, &v9);
      else
        result = HvpGetCellPaged(a1, v8, &v9);
      if ( result != 0 )
      {
        *(_DWORD *)(v7 + 8) = *(_DWORD *)(v5 + 8);
        *(_DWORD *)(result + 4) = *(_DWORD *)(v5 + 4);
        return CmpRemoveFromSecurityCache(a1, v2);
      }
    }
  }
  return result;
}

// ==================== 0x180017368: HvAddToLayoutStats ====================
void __fastcall HvAddToLayoutStats(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 8) += a2;
  ++*(_DWORD *)(a1 + 12);
}

// ==================== 0x180017378: HvCheckBin ====================
__int64 __fastcall HvCheckBin(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r10
  unsigned int v10; // r15d
  unsigned int v11; // r13d
  int v12; // r12d
  int *v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rax
  int *v16; // rbp
  char v17; // al
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // edi
  __int64 v22; // r11
  __int64 v23; // r11
  unsigned int v25; // [rsp+20h] [rbp-38h]

  v7 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a7 != 0 )
    *(_QWORD *)(a7 + 328) = a2;
  v13 = a2 + 8;
  v14 = (unsigned int)a2[2];
  if ( v13 >= (_DWORD *)((char *)a2 + v14) )
  {
LABEL_29:
    if ( v10 + v11 + 32LL == (unsigned int)v14 )
    {
      if ( v13 == (_DWORD *)((char *)a2 + (unsigned int)v14) )
      {
        if ( a4 != nullptr )
          *a4 += v12;
        return (unsigned int)v7;
      }
      v25 = 112;
    }
    else
    {
      v25 = 96;
    }
    v21 = 0xC000014C;
    SetFailureLocation(a7, 0, 17, -1073741492, v25);
    return v21;
  }
  while ( *v13 < (int)v7 )
  {
    v15 = (unsigned int)-*v13;
    if ( (unsigned int)v15 > (unsigned int)v14
      || (v16 = (int *)((char *)v13 + v15), (char *)v13 + v15 > (char *)a2 + (unsigned int)v14) )
    {
      v21 = 0xC000014C;
      if ( a7 == 0 )
        return v21;
      SetFailureLocation(a7, 0, 17, -1073741492, 0x20u);
      goto LABEL_36;
    }
    v11 -= *v13;
    v12 = v12 - *v13 - 4;
    if ( v11 > (unsigned int)v14 )
    {
      v21 = 0xC000014C;
      if ( a7 == 0 )
        return v21;
      SetFailureLocation(a7, 0, 17, -1073741492, 0x30u);
      goto LABEL_36;
    }
    if ( a6 != 0 && (unsigned int)v15 >= 0x54uLL && *((_WORD *)v13 + 2) == 27502 )
    {
      v17 = *((_BYTE *)v13 + 16);
      if ( (v17 & 2) != 0 )
      {
        HvMoveLayoutStats(a6 + 32);
        HvMoveLayoutStats(v18);
        *(_QWORD *)(a6 + 48) = 0;
      }
      else
      {
        v19 = 8 * v13[6] + 40 - *v13;
        if ( (v17 & 1) != 0 )
        {
          HvAddToLayoutStats(a6 + 32, v19);
          HvMoveLayoutStats(v20);
          if ( *(_DWORD *)(a6 + 48) == (_DWORD)v7 )
            *(_DWORD *)(a6 + 48) = a2[1];
          *(_DWORD *)(a6 + 52) = v7;
        }
        else
        {
          HvAddToLayoutStats(a6 + 16, v19);
          if ( *(_DWORD *)(a6 + 52) == (_DWORD)v7 )
            *(_DWORD *)(a6 + 52) = a2[1];
        }
      }
    }
    if ( a5 != v7 )
    {
      ORSetBits(a5, (unsigned int)((_DWORD)v13 + a2[1] - (_DWORD)a2) >> 3, 1u);
      v7 = 0;
    }
LABEL_28:
    v13 = v16;
    LODWORD(v14) = a2[2];
    if ( v16 >= (_DWORD *)((char *)a2 + (unsigned int)v14) )
      goto LABEL_29;
  }
  if ( *v13 <= (unsigned int)v14 && (char *)v13 + *v13 <= (char *)a2 + (unsigned int)v14 && *v13 != (_DWORD)v7 )
  {
    v10 += *v13;
    if ( v10 <= (unsigned int)v14 )
    {
      if ( a6 != 0 )
      {
        HvAddToLayoutStats(a6, *v13);
        ((void (*)(void))HvMoveLayoutStats)();
      }
      v16 = (int *)((char *)v13 + *v13);
      goto LABEL_28;
    }
    v21 = 0xC000014C;
    if ( a7 != 0 )
    {
      SetFailureLocation(a7, 0, 17, -1073741492, 0x50u);
LABEL_36:
      *(_QWORD *)(a7 + 336) = v22;
      return v21;
    }
    return v21;
  }
  if ( a7 != 0 )
  {
    SetFailureLocation(a7, 0, 17, -1073741492, 0x40u);
    *(_QWORD *)(a7 + 336) = v23;
  }
  return 60;
}

// ==================== 0x18001763c: HvCheckHive ====================
__int64 __fastcall HvCheckHive(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r12
  unsigned int v10; // ebp
  unsigned int v12; // r15d
  __int64 CellMap; // rcx
  __int64 FreeBin; // rax
  __int64 v15; // rcx
  _DWORD *BinAddress; // rax
  __int64 v17; // r8
  __int64 v18; // r10
  _DWORD *v19; // rsi
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // edx
  __int64 v24; // rcx
  int v26; // [rsp+88h] [rbp+10h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = 0;
  v6 = (unsigned int *)(a1 + 280);
  v7 = a6;
  v8 = 0;
  v9 = a5;
  v10 = 0;
  while ( 2 )
  {
    v12 = *v6;
    while ( v8 < v12 )
    {
      CellMap = HvpGetCellMap(a1, v8);
      if ( CellMap == 0 )
      {
        v22 = 0xC000014C;
        if ( v7 != 0 )
        {
          SetFailureLocation(v7, 0, 16, -1073741492, 0);
          *(_DWORD *)(v7 + 296) = v10;
          *(_DWORD *)(v7 + 300) = v8;
        }
        return v22;
      }
      FreeBin = HvpMapEntryGetFreeBin(CellMap);
      if ( FreeBin != 0 )
      {
        v23 = *(_DWORD *)(FreeBin + 16);
        v8 += v23;
        if ( v9 != 0 )
        {
          HvAddToLayoutStats(v9, v23);
          HvMoveLayoutStats(v24);
        }
      }
      else
      {
        BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v15, v15);
        v19 = BinAddress;
        v20 = v12 - v8;
        if ( BinAddress[2] > (unsigned int)v20
          || BinAddress[2] < 0x20u
          || (BinAddress[2] & 0xFFF) != 0
          || *BinAddress != 1852400232
          || BinAddress[1] != v8 )
        {
          v22 = 0xC000014C;
          if ( v7 == 0 )
            return v22;
          SetFailureLocation(v7, 0, 16, -1073741492, 0x20u);
          goto LABEL_22;
        }
        v21 = HvCheckBin(v20, BinAddress, v17, &v26, v18, v9, v7);
        v22 = v21;
        if ( v21 < 0 )
        {
          if ( v7 == 0 )
            return v22;
          SetFailureLocation(v7, 0, 16, v21, 0x30u);
LABEL_22:
          *(_DWORD *)(v7 + 296) = v10;
          *(_DWORD *)(v7 + 300) = v8;
          *(_QWORD *)(v7 + 304) = v19;
          return v22;
        }
        v8 += v19[2];
      }
    }
    ++v10;
    v6 += 158;
    v8 = 0x80000000;
    if ( v10 <= 1 )
      continue;
    return 0;
  }
}

// ==================== 0x1800177f8: HvMoveLayoutStats ====================
__int64 __fastcall HvMoveLayoutStats(_DWORD *a1)
{
  __int64 result; // rax

  *a1 += a1[2];
  result = (unsigned int)a1[3];
  a1[1] += result;
  a1[3] = 0;
  a1[2] = 0;
  return result;
}

// ==================== 0x180017814: CmpFindSecurityCellCacheIndex ====================
char __fastcall CmpFindSecurityCellCacheIndex(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // r9
  char v4; // bl
  unsigned __int64 v8; // rdx
  _DWORD *LowerBoundInSortedArray; // rcx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(unsigned int *)(a1 + 1872);
  v4 = 0;
  if ( (_DWORD)v3 == 0 )
  {
    LODWORD(v8) = 0;
    goto LABEL_10;
  }
  v8 = *(int *)(a1 + 1880);
  if ( (v8 & 0x80000000) == 0LL
    && (unsigned int)v8 < (unsigned int)v3
    && *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 16 * v8) == a2 )
  {
LABEL_9:
    v4 = 1;
    goto LABEL_10;
  }
  LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(&v11, *(_QWORD *)(a1 + 1888), v3);
  v8 = ((unsigned __int64)LowerBoundInSortedArray - *(_QWORD *)(a1 + 1888)) >> 4;
  if ( (unsigned int)v8 < *(_DWORD *)(a1 + 1872) && *LowerBoundInSortedArray == v11 )
  {
    *(_DWORD *)(a1 + 1880) = v8;
    goto LABEL_9;
  }
LABEL_10:
  *a3 = v8;
  return v4;
}

// ==================== 0x1800178c0: CmpSearchSecurityCellCache ====================
__int64 __fastcall CmpSearchSecurityCellCache(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 <= *a2 )
    return (unsigned int)-(*a1 < *a2);
  else
    return 1;
}

// ==================== 0x1800178d8: SymCryptMarvin32 ====================
__int64 __fastcall SymCryptMarvin32(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, _DWORD *a4)
{
  int v4; // ecx
  int v6; // r10d
  unsigned __int64 v7; // rdx
  __int64 result; // rax
  int v9; // ecx
  int v10; // r10d
  int v11; // ecx
  int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  int v15; // r10d
  int v16; // ecx
  int v17; // r10d
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8
  int v24; // ecx
  int v25; // r10d
  int v26; // ecx
  int v27; // r10d
  int v28; // edx
  int v29; // ecx
  int v30; // r10d
  int v31; // ecx
  int v32; // r10d
  int v33; // ecx
  int v34; // r10d
  int v35; // ecx
  int v36; // r10d
  int v37; // ecx
  int v38; // r10d
  int v39; // ecx
  int v40; // r10d
  int v41; // ecx
  int v42; // r10d
  int v43; // ecx
  int v44; // r10d
  int v45; // ecx
  int v46; // r10d
  int v47; // ecx
  int v48; // r10d

  v4 = HvSymcryptSeed;
  v6 = dword_180023754;
  if ( a3 > 7 )
  {
    v7 = ((a3 - 8) >> 3) + 1;
    result = -8LL * v7;
    a3 += -8LL * v7;
    do
    {
      v9 = *(_DWORD *)a2 + v4;
      v10 = v9 ^ v6;
      v11 = v10 + __ROL4__(v9, 20);
      v12 = v11 ^ __ROL4__(v10, 9);
      v13 = *((_DWORD *)a2 + 1) + __ROL4__(v11, 27);
      a2 += 4;
      v14 = v12 + v13;
      v15 = v14 ^ __ROL4__(v12, 19);
      v16 = v15 + __ROL4__(v14, 20);
      v17 = v16 ^ __ROL4__(v15, 9);
      v4 = v17 + __ROL4__(v16, 27);
      v6 = __ROL4__(v17, 19);
      --v7;
    }
    while ( v7 != 0 );
  }
  if ( a3 == 0 )
    goto LABEL_19;
  v18 = a3 - 1;
  if ( v18 == 0 )
    goto LABEL_17;
  v19 = v18 - 1;
  if ( v19 == 0 )
    goto LABEL_15;
  v20 = v19 - 1;
  if ( v20 != 0 )
  {
    v21 = v20 - 1;
    if ( v21 == 0 )
    {
LABEL_18:
      v37 = *(_DWORD *)a2 + v4;
      v38 = v37 ^ v6;
      v39 = v38 + __ROL4__(v37, 20);
      v40 = v39 ^ __ROL4__(v38, 9);
      v4 = v40 + __ROL4__(v39, 27);
      v6 = __ROL4__(v40, 19);
LABEL_19:
      v28 = 128;
      goto LABEL_20;
    }
    v22 = v21 - 1;
    if ( v22 != 0 )
    {
      v23 = v22 - 1;
      if ( v23 != 0 )
      {
        if ( v23 == 1 )
        {
          v24 = *(_DWORD *)a2 + v4;
          v25 = v24 ^ v6;
          v26 = v25 + __ROL4__(v24, 20);
          v27 = v26 ^ __ROL4__(v25, 9);
          v4 = v27 + __ROL4__(v26, 27);
          v6 = __ROL4__(v27, 19);
          a2 += 2;
          goto LABEL_13;
        }
        goto LABEL_18;
      }
      v29 = *(_DWORD *)a2 + v4;
      v30 = v29 ^ v6;
      v31 = v30 + __ROL4__(v29, 20);
      v32 = v31 ^ __ROL4__(v30, 9);
      v4 = v32 + __ROL4__(v31, 27);
      v6 = __ROL4__(v32, 19);
      a2 += 2;
LABEL_15:
      v28 = *a2 | 0x800000;
      goto LABEL_20;
    }
    v33 = *(_DWORD *)a2 + v4;
    v34 = v33 ^ v6;
    v35 = v34 + __ROL4__(v33, 20);
    v36 = v35 ^ __ROL4__(v34, 9);
    v4 = v36 + __ROL4__(v35, 27);
    v6 = __ROL4__(v36, 19);
    a2 += 2;
LABEL_17:
    v28 = *(unsigned __int8 *)a2 | 0x8000;
    goto LABEL_20;
  }
LABEL_13:
  result = *a2;
  v28 = result | (*((unsigned __int8 *)a2 + 2) << 16) | 0x80000000;
LABEL_20:
  v41 = v28 + v4;
  v42 = v41 ^ v6;
  v43 = v42 + __ROL4__(v41, 20);
  v44 = v43 ^ __ROL4__(v42, 9);
  v45 = v44 + __ROL4__(v43, 27);
  v46 = v45 ^ __ROL4__(v44, 19);
  v47 = v46 + __ROL4__(v45, 20);
  v48 = v47 ^ __ROL4__(v46, 9);
  a4[1] = __ROL4__(v48, 19);
  *a4 = v48 + __ROL4__(v47, 27);
  return result;
}

// ==================== 0x180017a78: SymCryptDetectCpuFeaturesByCpuid ====================
__int64 SymCryptDetectCpuFeaturesByCpuid()
{
  int v0; // edi
  unsigned __int8 *v1; // r9
  int v3; // r8d
  unsigned int v4; // r11d
  int v9; // esi
  int v10; // r10d
  int v16; // eax
  __int64 result; // rax
  int v32; // [rsp+0h] [rbp-20h]
  int v33; // [rsp+4h] [rbp-1Ch]
  int v34; // [rsp+8h] [rbp-18h]
  int v35; // [rsp+Ch] [rbp-14h]

  v0 = 0;
  v1 = (unsigned __int8 *)&unk_18001E0D2;
  _RAX = 0;
  v3 = -16352;
  v4 = 0;
  __asm { cpuid }
  v9 = _RAX;
  v32 = _RAX;
  v33 = _RBX;
  v34 = _RCX;
  v35 = _RDX;
  do
  {
    v10 = *(v1 - 2);
    if ( v10 != v0 )
    {
      _RAX = *(v1 - 2);
      __asm { cpuid }
      v32 = _RAX;
      v0 = v10;
      v33 = _RBX;
      v34 = _RCX;
      v35 = _RDX;
    }
    if ( v10 > v9 || (v16 = *(&v32 + *(v1 - 1)), !_bittest(&v16, *v1)) )
      v3 |= *(_DWORD *)(v1 + 2);
    ++v4;
    v1 += 8;
  }
  while ( v4 < 0x14 );
  if ( (v3 & 4) == 0 )
  {
    _RAX = 0;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1752462657 && (_DWORD)_RCX == 1145913699 && (_DWORD)_RDX == 1769238117 )
    {
      _RAX = 1;
      __asm { cpuid }
      if ( (((int)_RAX >> 8) & 0xF) != 0xF || (unsigned int)(unsigned __int8)((int)_RAX >> 20) + 15 < 0x15 )
        v3 |= 4u;
    }
  }
  _RAX = 1;
  g_SymCryptCpuFeaturesNotPresent = v3;
  __asm { cpuid }
  g_SymCryptCpuid1 = result;
  dword_180023774 = _RBX;
  dword_180023778 = _RCX;
  dword_18002377C = _RDX;
  return result;
}

// ==================== 0x180017c90: _alloca_probe ====================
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

// ==================== 0x180017ce4: _local_unwind_0 ====================
// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}

// ==================== 0x180017cf0: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180017cfc: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180017d08: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180017d70: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x180018008: HvHiveInitialize ====================
__int64 __fastcall HvHiveInitialize(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 i; // rcx

  memset_0((void *)(a1 + 4), 0, 0x604u);
  v2 = (_QWORD *)(a1 + 888);
  *(_DWORD *)a1 = -1092567328;
  for ( i = 2; i != 0; --i )
  {
    *((_DWORD *)v2 - 146) = -1;
    v2[1] = v2;
    *v2 = v2;
    v2 += 79;
  }
  CmSiRWLockInitialize();
  CmSiRWLockInitialize();
  *(_OWORD *)(a1 + 224) = 0;
  *(_OWORD *)(a1 + 240) = 0;
  *(_OWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  return 0;
}

// ==================== 0x18001809c: HvHiveStartMemoryBacked ====================
__int64 __fastcall HvHiveStartMemoryBacked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        __int64 a16)
{
  __int64 v16; // r10
  _DWORD *v17; // r11
  unsigned int v18; // r9d
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  int v24; // r9d
  int v25; // r10d
  int v26; // r11d
  int v27; // r9d

  *(_QWORD *)(a1 + 56) = a16;
  if ( a5 == 0 )
    __fastfail(5u);
  if ( a6 != nullptr )
  {
    *(_QWORD *)(a1 + 24) = *a6;
    *(_QWORD *)(a1 + 32) = a6[1];
    *(_QWORD *)(a1 + 40) = a6[3];
    *(_QWORD *)(a1 + 48) = a6[4];
  }
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 8) = HvpGetCellPaged;
  *(_QWORD *)(a1 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(a1 + 136) = 1;
  *(_DWORD *)(a1 + 216) = 2;
  *(_DWORD *)(a1 + 132) = 4096;
  *(_BYTE *)(a1 + 194) = 1;
  if ( (unsigned __int8)HvIsInPlaceBaseBlockValid(a5) == 0 )
  {
    SetFailureLocation(a16, 0, 25, -1073741492, 0x80u);
    return v18;
  }
  v20 = v17[5];
  v21 = v17[6] - 4096;
  *(_BYTE *)(v16 + 140) &= ~2u;
  *(_QWORD *)(v16 + 64) = v17;
  *(_DWORD *)(v16 + 216) = 1;
  *(_DWORD *)(v16 + 220) = v21 + (v20 << 12);
  v17[1022] = 0;
  v22 = v17[1];
  *(_DWORD *)(v16 + 172) = v22;
  *(_DWORD *)(v16 + 184) = v22;
  *(_DWORD *)(v16 + 176) = v22;
  v24 = HvpAdjustHiveFreeDisplay();
  if ( v24 < 0 )
  {
    SetFailureLocation(a16, 0, 25, v24, 0x90u);
    return v18;
  }
  v27 = HvpBuildMapForMemoryBackedHive(v25, v26 + 4096, v23, v24);
  if ( v27 < 0 )
  {
    SetFailureLocation(a16, 0, 25, v27, 0xA0u);
    return v18;
  }
  return 0;
}

// ==================== 0x18001820c: HvIsInPlaceBaseBlockValid ====================
bool __fastcall HvIsInPlaceBaseBlockValid(_DWORD *a1)
{
  unsigned int v1; // eax
  int v2; // eax
  __int64 v3; // r9

  if ( *a1 != 1718052210 )
    return false;
  if ( a1[7] != 0 )
    return false;
  if ( a1[5] > 1u )
    return false;
  if ( (unsigned int)(a1[6] - 3) > 3 )
    return false;
  if ( a1[8] != 1 )
    return false;
  v1 = a1[10];
  if ( v1 == 0 || (v1 & 0xFFF) != 0 || v1 > 0x7FFFE000 )
    return false;
  v2 = HvpHeaderCheckSum(a1);
  return v2 == *(_DWORD *)(v3 + 508);
}

// ==================== 0x18001826c: HvAnalyzeLogFiles ====================
__int64 __fastcall HvAnalyzeLogFiles(
        _QWORD *a1,
        unsigned int a2,
        char a3,
        _DWORD *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  int v11; // eax
  _DWORD **v12; // r10
  _QWORD *v13; // r13
  __int64 v14; // rdi
  unsigned int v15; // r12d
  int v16; // r11d
  __int64 v17; // r9
  unsigned int v18; // ebx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // ecx
  int v23; // eax
  __int64 result; // rax
  __int64 v25; // r13
  _BOOL8 v26; // rax
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  int v30; // eax
  _OWORD *v31; // rax
  __int64 v32; // rdx
  _OWORD *v33; // rcx
  __int128 v34; // xmm1
  int v35; // edi
  unsigned int v36; // r14d
  _DWORD **v37; // rbx
  char *v38; // rsi
  _DWORD *v39; // rcx
  bool v40; // zf
  int v41; // eax
  int v42; // r9d
  int v43; // r8d
  __int64 v44; // r10
  int v45; // eax
  int v46; // edx
  int v47; // eax
  unsigned int v48; // edx
  unsigned int v49; // eax
  int v50; // ecx
  _DWORD *v51; // rdx
  int v52; // r8d
  int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // r9d
  unsigned int *v56; // r10
  __int64 i; // r11
  __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  char v67; // [rsp+38h] [rbp-A1h]
  _QWORD v68[2]; // [rsp+40h] [rbp-99h] BYREF
  _DWORD v69[6]; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-71h]
  _QWORD *v71; // [rsp+70h] [rbp-69h]
  __int64 v72; // [rsp+78h] [rbp-61h]
  _DWORD v73[4]; // [rsp+88h] [rbp-51h] BYREF
  _DWORD v74[8]; // [rsp+98h] [rbp-41h] BYREF
  _DWORD v75[4]; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-11h]
  __int64 v77; // [rsp+D8h] [rbp-1h]
  int v78; // [rsp+E0h] [rbp+7h]

  v70 = a2;
  v67 = a3;
  v71 = a1;
  v72 = a6;
  memset_0(&v73[1], 0, 0x58u);
  v8 = 0;
  v73[0] = a5;
  *(_OWORD *)v68 = 0;
  if ( a5 == 0 )
    return 3221225804LL;
  v9 = v68;
  v10 = a4 + 4;
  do
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD *))*(v10 - 1))(*v10, 0, 512, &v68[v8]);
    if ( v11 < 0 )
    {
      if ( v11 == -1073741801 || v11 == -1073741670 || v11 == -1073741663 )
        return 3221225805LL;
      *v9 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
    v10 += 3;
    ++v9;
  }
  while ( (unsigned int)v8 < a5 );
  v12 = (_DWORD **)v68;
  v13 = v71;
  v14 = a5;
  v15 = v70;
  v16 = 0;
  do
  {
    v17 = (__int64)*v12;
    if ( *v12 != nullptr )
    {
      if ( *(_DWORD *)v17 != 1718052210 )
        goto LABEL_28;
      v18 = *(_DWORD *)(v17 + 4);
      if ( v18 != *(_DWORD *)(v17 + 8)
        || *(_QWORD *)(v17 + 12) != *v13
        || *(_DWORD *)(v17 + 28) != 6 && *(_DWORD *)(v17 + 28) != 1 )
      {
        goto LABEL_28;
      }
      v19 = *(_DWORD *)(v17 + 40);
      if ( (unsigned int)(v19 - 1) > 0x7FFFDFFF )
        goto LABEL_28;
      if ( (v19 & 0xFFF) != 0 )
        goto LABEL_28;
      v20 = HvpHeaderCheckSum(*v12);
      if ( *(_DWORD *)(v21 + 508) != v20 )
        goto LABEL_28;
      if ( v67 != 0 || v18 == v15 )
        goto LABEL_26;
      v22 = v15 - v18;
      if ( v18 >= v15 )
        v22 = v18 - v15;
      v23 = -(v18 < v15 ? -1 : 1);
      if ( v22 <= 0x7FFFFFFF )
        v23 = v18 < v15 ? -1 : 1;
      if ( v23 >= 0 )
LABEL_26:
        ++v16;
      else
LABEL_28:
        *v12 = nullptr;
    }
    ++v12;
    --v14;
  }
  while ( v14 != 0 );
  v25 = v72;
  if ( v16 == 0 )
    return 3221225804LL;
  if ( a7 != 0 )
  {
    if ( v16 == 1 )
    {
      v26 = v68[0] == 0;
    }
    else
    {
      v27 = *(_DWORD *)(v68[1] + 8LL);
      v28 = *(_DWORD *)(v68[0] + 4LL);
      if ( v28 == v27 )
        goto LABEL_41;
      v29 = v27 - v28;
      if ( v28 >= v27 )
        v29 = v28 - v27;
      v30 = -(v28 < v27 ? -1 : 1);
      if ( v29 <= 0x7FFFFFFF )
        v30 = v28 < v27 ? -1 : 1;
      if ( v30 >= 0 )
LABEL_41:
        v26 = false;
      else
        v26 = true;
    }
    v31 = (_OWORD *)v68[v26];
    v32 = 4;
    v33 = (_OWORD *)a7;
    do
    {
      *v33 = *v31;
      v33[1] = v31[1];
      v33[2] = v31[2];
      v33[3] = v31[3];
      v33[4] = v31[4];
      v33[5] = v31[5];
      v33[6] = v31[6];
      v33 += 8;
      v34 = v31[7];
      v31 += 8;
      *(v33 - 1) = v34;
      --v32;
    }
    while ( v32 != 0 );
    memset_0((void *)(a7 + 512), 0, 0xE00u);
    *(_DWORD *)(a7 + 28) = 0;
  }
  v35 = 0;
  v36 = 0;
  v37 = (_DWORD **)v68;
  v38 = (char *)((char *)&v73[1] - (char *)a4);
  do
  {
    v39 = *v37;
    if ( *v37 == nullptr )
      goto LABEL_55;
    v40 = v39[7] == 6;
    v69[1] = *a4;
    v41 = v39[1];
    *(__m128i *)&v69[2] = 0;
    v69[2] = v41;
    if ( v40 )
    {
      v69[0] = 1;
      result = HvpDetermineIncrementalLogFileMaximums(
                 (_DWORD)a4,
                 v41,
                 (unsigned int)&v69[3],
                 (unsigned int)&v69[5],
                 (__int64)&v69[4]);
      if ( (int)result < 0 )
        goto LABEL_52;
    }
    else
    {
      v69[4] = 0;
      v69[3] = v41;
      v69[5] = v39[10];
      v69[0] = 3;
    }
    result = 0;
    qmemcpy((char *)a4 + (_QWORD)v38, v69, 24);
LABEL_52:
    *v37 = nullptr;
    if ( (_DWORD)result != -2147483614 )
    {
      if ( (int)result < 0 )
        return result;
      ++v35;
    }
LABEL_55:
    ++v36;
    a4 += 6;
    ++v37;
  }
  while ( v36 < a5 );
  if ( v35 == 0 )
    return 3221225804LL;
  v42 = 0;
  v43 = -1;
  v44 = 0;
  if ( v73[0] != 0 )
  {
    do
    {
      v45 = v44;
      v46 = v73[6 * v44 + 1];
      if ( (v46 & 1) == 0 )
        v45 = v43;
      v43 = v45;
      v47 = v42 + 1;
      if ( (v46 & 1) == 0 )
        v47 = v42;
      v44 = (unsigned int)(v44 + 1);
      v42 = v47;
    }
    while ( (unsigned int)v44 < v73[0] );
    if ( v47 == 1 )
    {
      v48 = 1;
      v75[3] = 1;
      goto LABEL_80;
    }
  }
  if ( v73[3] == v74[5] )
  {
    v49 = 0;
    v50 = 0;
  }
  else if ( v73[3] >= v74[5] )
  {
    v49 = v73[3] - v74[5];
    v50 = 1;
  }
  else
  {
    v49 = v74[5] - v73[3];
    v50 = -1;
  }
  v51 = &v74[3];
  v52 = -v50;
  if ( v49 <= 0x7FFFFFFF )
    v52 = v50;
  if ( v52 >= 0 )
    v51 = &v73[1];
  v53 = v74[6];
  v54 = (unsigned int)v52 >> 31;
  if ( v52 < 0 )
    v53 = v74[0];
  if ( v53 + 1 != v51[2] || (*(_BYTE *)v51 & 2) != 0 )
  {
    v48 = 1;
    v75[3] = 1;
    v43 = (unsigned int)v52 >> 31;
    v75[1] = v54;
  }
  else
  {
    v48 = 2;
    v75[2] = (unsigned int)v52 >> 31;
    v75[3] = 2;
    v43 = v52 >= 0;
LABEL_80:
    v75[1] = v43;
  }
  v55 = 0;
  LODWORD(v76) = 0;
  v56 = &v75[1];
  for ( i = v48; i != 0; --i )
  {
    v58 = *v56++;
    if ( v74[6 * v58 + 2] > v55 )
      v55 = v74[6 * v58 + 2];
    LODWORD(v76) = v55;
  }
  v59 = 3LL * (unsigned int)v75[v48];
  DWORD1(v76) = v73[6 * v43 + 3];
  v60 = v74[2 * v59] + 1;
  LODWORD(v77) = v60;
  v61 = v73[2 * v59 + 2];
  if ( (v73[2 * v59 + 1] & 2) != 0 )
  {
    HIDWORD(v76) = v60;
    if ( v61 == 1 )
    {
      v62 = v78 | 1;
      DWORD2(v76) = 1;
    }
    else
    {
      DWORD2(v76) = 5 - (v61 != 4);
      v62 = v78;
    }
    HIDWORD(v77) = 0;
  }
  else
  {
    DWORD2(v76) = v73[2 * v59 + 2];
    HIDWORD(v76) = v73[2 * v59 + 3];
    HIDWORD(v77) = v74[2 * v59 + 1];
    v62 = v78;
  }
  v63 = *(_OWORD *)v74;
  *(_OWORD *)v25 = *(_OWORD *)v73;
  v64 = *(_OWORD *)&v74[4];
  *(_OWORD *)(v25 + 16) = v63;
  v65 = *(_OWORD *)v75;
  *(_OWORD *)(v25 + 32) = v64;
  v66 = v76;
  *(_OWORD *)(v25 + 48) = v65;
  *(_QWORD *)&v65 = v77;
  *(_OWORD *)(v25 + 64) = v66;
  *(_QWORD *)(v25 + 80) = v65;
  *(_DWORD *)(v25 + 88) = v62;
  return 0;
}

// ==================== 0x180018794: HvApplyLogFilesToHiveImage ====================
__int64 __fastcall HvApplyLogFilesToHiveImage(_DWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rsi
  _BYTE *v8; // r8
  __int64 v9; // rdx
  __int64 result; // rax

  v5 = 0;
  if ( *(_DWORD *)(a5 + 60) != 0 )
  {
    while ( 1 )
    {
      v8 = (_BYTE *)(a5 + 4 + 24LL * *(unsigned int *)(a5 + 4 * v5 + 52));
      v9 = a3 + 24LL * *(unsigned int *)(a5 + 4 * v5 + 52);
      result = (*v8 & 2) != 0
             ? HvpApplyLegacyLogFile(a1, v9, v8, a1)
             : HvpApplyIncrementalLogFile((_DWORD)a1, v9, (_DWORD)v8, a4, (__int64)a1);
      if ( (int)result < 0 )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(a5 + 60) )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    a1[1] = *(_DWORD *)(a5 + 80);
    a1[2] = *(_DWORD *)(a5 + 80);
    a1[127] = HvpHeaderCheckSum(a1);
    return 1073741833;
  }
  return result;
}

// ==================== 0x180018834: HvpApplyIncrementalLogFile ====================
__int64 __fastcall HvpApplyIncrementalLogFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  _DWORD v9[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h]

  v13 = a4;
  v5 = *(_QWORD *)(a2 + 8);
  LODWORD(v13) = 0;
  v12 = 0;
  v10 = v5;
  v11 = *(_QWORD *)(a2 + 16);
  v9[1] = *(_DWORD *)(a3 + 8);
  v9[0] = 512;
  while ( 1 )
  {
    result = HvpIncrementalLogFileEnumeratorAdvance(v9, a2, &v12);
    if ( (_DWORD)result == -2147483622 )
      break;
    if ( (int)result < 0 )
      return result;
    v7 = v12;
    result = HvpApplyLogEntryToHiveImage(a5, v12);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(v7 + 16);
    if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
      *(_DWORD *)(a1 + 144) |= 1u;
  }
  return 1073741833;
}

// ==================== 0x1800188f4: HvpApplyLegacyLogFile ====================
__int64 __fastcall HvpApplyLegacyLogFile(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, _DWORD **); // rax
  unsigned int v9; // r12d
  int v10; // ebx
  ULONG v11; // esi
  ULONG v12; // esi
  void *v13; // r14
  _DWORD *v15; // [rsp+38h] [rbp-49h] BYREF
  int v16; // [rsp+40h] [rbp-41h]
  struct _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+58h] [rbp-29h]
  _DWORD v19[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h]
  int v21; // [rsp+70h] [rbp-11h]
  int v22; // [rsp+74h] [rbp-Dh]
  __m128i v23; // [rsp+78h] [rbp-9h]

  v4 = a1[10];
  v18 = a4;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD **))(a2 + 8);
  v9 = v4 >> 12;
  v16 = 0;
  v15 = nullptr;
  v20 = 0;
  v23 = 0;
  v10 = v8(v7, 512, v9 + 4, &v15);
  if ( v10 >= 0 )
  {
    if ( *v15 == 1414678852 )
    {
      ORInitializeBitMap((__int64)&BitMapHeader, (__int64)(v15 + 1), a1[10] >> 9);
      v11 = RtlNumberOfSetBits(&BitMapHeader);
      if ( v11 != 0 )
      {
        v12 = v11 << 9;
        HvpGenerateLogMetadata(&BitMapHeader);
        v13 = HiveNonTlsAllocate(0);
        if ( v13 != nullptr )
        {
          HvpGenerateLogMetadata(&BitMapHeader);
          v21 = a1[10];
          v19[0] = 1162638920;
          v22 = 0;
          v19[1] = v12 + 40;
          if ( (unsigned __int8)HvpIsMetadataArrayCoherent(v19, v13, 0) != 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD **))(a2 + 8))(
                    *(_QWORD *)(a2 + 16),
                    (v9 + 1027) & 0xFFFFFE00,
                    v12,
                    &v15);
            if ( v10 >= 0 )
            {
              v10 = HvpApplyLogEntryToHiveImage(v18, v19);
              if ( v10 >= 0 )
              {
                if ( (v20 & 1) != 0 )
                  a1[36] |= 1u;
                v10 = 1073741833;
              }
            }
          }
          else
          {
            v10 = -1073741492;
          }
          HiveNonTlsFree(v13);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      a1[1022] |= 4u;
      return 1073741833;
    }
  }
  return (unsigned int)v10;
}

// ==================== 0x180018aec: HvpApplyLogEntryToHiveImage ====================
__int64 __fastcall HvpApplyLogEntryToHiveImage(__int64 a1, __int64 a2, __int64 a3, char *a4, __int64 a5, _DWORD *a6)
{
  int v6; // esi
  unsigned int i; // ebp
  size_t v12; // rbx

  v6 = 0;
  for ( i = 0; i < *(_DWORD *)(a2 + 20); ++i )
  {
    v12 = *(unsigned int *)(a3 + 8LL * i + 4);
    memcpy_0((void *)(a1 + (unsigned int)(*(_DWORD *)(a3 + 8LL * i) + 4096)), a4, v12);
    v6 += v12;
    a4 += v12;
  }
  *a6 = v6;
  return 1073741833;
}

// ==================== 0x180018b7c: HvpDetermineIncrementalLogFileMaximums ====================
__int64 __fastcall HvpDetermineIncrementalLogFileMaximums(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int *a4,
        _DWORD *a5)
{
  __int64 v5; // rax
  int v8; // esi
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // r14d
  int v13; // ebp
  unsigned int v14; // ebx
  _DWORD *v15; // rax
  _DWORD v16[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v19 = 0;
  v17 = v5;
  v8 = 0;
  v18 = *(_QWORD *)(a1 + 16);
  v16[0] = 512;
  v9 = 0;
  v16[1] = a2;
  result = HvpIncrementalLogFileEnumeratorAdvance(v16, a2, &v19);
  if ( (_DWORD)result == -2147483622 )
    return 2147483682LL;
  while ( (int)result >= 0 )
  {
    v12 = v16[0];
    ++v8;
    v13 = *(_DWORD *)(v19 + 12);
    v14 = *(_DWORD *)(v19 + 16);
    result = HvpIncrementalLogFileEnumeratorAdvance(v16, v11, &v19);
    if ( v14 <= v9 )
      v14 = v9;
    v9 = v14;
    if ( (_DWORD)result == -2147483622 )
    {
      if ( v8 == 0 )
        return 2147483682LL;
      v15 = a5;
      *a4 = v14;
      *a3 = v13;
      *v15 = v12;
      return 0;
    }
  }
  return result;
}

// ==================== 0x180018c44: HvpGenerateLogMetadata ====================
__int64 __fastcall HvpGenerateLogMetadata(PRTL_BITMAP BitMapHeader, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  ULONG v7; // esi
  unsigned int v8; // edi
  ULONG NextForwardRunClear; // ecx
  ULONG v10; // esi
  unsigned int v11; // ebp
  ULONG v12; // r8d
  ULONG v13; // edx
  ULONG StartingRunIndex; // [rsp+50h] [rbp+8h] BYREF
  ULONG v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  v16 = 0;
  v8 = 0;
  StartingRunIndex = 0;
  if ( BitMapHeader->SizeOfBitMap != 0 )
  {
    while ( 1 )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(BitMapHeader, v7, &StartingRunIndex);
      if ( NextForwardRunClear == 0 )
        break;
      if ( StartingRunIndex != v7 )
        ++v8;
      v7 = StartingRunIndex + NextForwardRunClear;
      if ( StartingRunIndex + NextForwardRunClear >= BitMapHeader->SizeOfBitMap )
        goto LABEL_8;
    }
    ++v8;
  }
LABEL_8:
  if ( a2 != 0 && *a3 >= v8 )
  {
    v10 = 0;
    v11 = 0;
    if ( BitMapHeader->SizeOfBitMap != 0 )
    {
      while ( 1 )
      {
        v12 = RtlFindNextForwardRunClear(BitMapHeader, v10, &v16);
        if ( v12 == 0 )
          break;
        v13 = v16;
        if ( v16 != v10 )
        {
          *(_DWORD *)(a2 + 8LL * v11) = v10 << 9;
          *(_DWORD *)(a2 + 8LL * v11++ + 4) = (v13 - v10) << 9;
        }
        v10 = v13 + v12;
        if ( v13 + v12 >= BitMapHeader->SizeOfBitMap )
          goto LABEL_18;
      }
      *(_DWORD *)(a2 + 8LL * v11) = v10 << 9;
      *(_DWORD *)(a2 + 8LL * v11 + 4) = (BitMapHeader->SizeOfBitMap - v10) << 9;
    }
  }
  else
  {
    v3 = 0xC0000023;
  }
LABEL_18:
  *a3 = v8;
  return v3;
}

// ==================== 0x180018d48: HvpIncrementalLogFileEnumeratorAdvance ====================
__int64 __fastcall HvpIncrementalLogFileEnumeratorAdvance(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64, __m128i **); // rax
  int v9; // eax
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  __int64 v12; // xmm0_8
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rax
  unsigned int v16; // xmm2_4^4
  int v17; // xmm2_4^12
  int v18; // r15d
  void *v19; // r14
  __m128i *v21; // [rsp+30h] [rbp-50h] BYREF
  void *Buf1; // [rsp+38h] [rbp-48h] BYREF
  __m128i v23; // [rsp+40h] [rbp-40h]
  __m128i Buf2; // [rsp+50h] [rbp-30h] BYREF
  __m128i v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+70h] [rbp-10h]

  v3 = *a1;
  v4 = 0;
  v26 = 0;
  Buf1 = nullptr;
  Buf2 = 0;
  v25 = 0;
  if ( (_DWORD)v3 == 0 || (int)v3 + 40 < (unsigned int)v3 )
    return (unsigned int)-2147483622;
  v7 = *((_QWORD *)a1 + 2);
  v8 = *((__int64 (__fastcall **)(__int64, _QWORD, __int64, __m128i **))a1 + 1);
  v21 = nullptr;
  v9 = v8(v7, (unsigned int)v3, 40, &v21);
  if ( v9 >= 0 )
  {
    v10 = v21[1];
    v11 = *v21;
    v12 = v21[2].m128i_i64[0];
    v13 = _mm_cvtsi128_si32(*v21);
    Buf2 = *v21;
    v26 = v12;
    v23 = v10;
    v25 = v10;
    if ( v13 != 1162638920 )
      return (unsigned int)-2147483622;
    if ( v11.m128i_i32[1] <= 0x28u )
      return (unsigned int)-2147483622;
    if ( (unsigned __int64)(v3 + HIDWORD(v11.m128i_i64[0])) > 0xFFFFFFFF )
      return (unsigned int)-2147483622;
    v14 = _mm_cvtsi128_si32(v10);
    if ( (unsigned int)(v14 - 1) > 0x7FFFDFFF )
      return (unsigned int)-2147483622;
    if ( (v14 & 0xFFF) != 0 )
      return (unsigned int)-2147483622;
    if ( v10.m128i_i32[1] == 0 )
      return (unsigned int)-2147483622;
    v15 = 8 * HIDWORD(v10.m128i_i64[0]) + 40;
    if ( v15 > 0xFFFFFFFF
      || HIDWORD(v11.m128i_i64[0]) < v15
      || !HvpLogEntryCheckHeaderChecksum((__int64)&Buf2)
      || v17 != a1[1] )
    {
      return (unsigned int)-2147483622;
    }
    v18 = v16;
    v9 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))a1 + 1))(
           *((_QWORD *)a1 + 2),
           (unsigned int)v3,
           v16,
           &Buf1);
    if ( v9 >= 0 )
    {
      v19 = Buf1;
      if ( (unsigned __int8)HvpIsMetadataArrayCoherent(&Buf2, (char *)Buf1 + 40, v23.m128i_u32[1]) != 0
        && HvpLogEntryCheckDataChecksum((__int64)v19, v18, (__int64)&Buf2)
        && memcmp_0(v19, &Buf2, 0x28u) == 0 )
      {
        ++a1[1];
        *a1 = v18 + v3;
        *a3 = v19;
        return v4;
      }
      return (unsigned int)-2147483622;
    }
  }
  v4 = 0x8000001A;
  if ( v9 != -1073741807 )
    return (unsigned int)-1073741491;
  return v4;
}

// ==================== 0x180018f58: HvpIsMetadataArrayCoherent ====================
char __fastcall HvpIsMetadataArrayCoherent(unsigned int *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned __int64 v6; // r10
  __int64 v7; // r8
  unsigned int v8; // edx

  v3 = 0;
  v6 = 8LL * a1[5] + 40;
  if ( a3 == 0 )
    return 1;
  while ( 1 )
  {
    v7 = *(unsigned int *)(a2 + 8 * v3 + 4);
    if ( (_DWORD)v7 == 0 )
      break;
    if ( (v7 & 0xFFF) != 0 )
      break;
    v8 = *(_DWORD *)(a2 + 8 * v3);
    if ( (v8 & 0xFFF) != 0
      || v8 + (unsigned int)v7 < v8
      || v8 + (unsigned int)v7 > a1[4]
      || (_DWORD)v3 != 0
      && v8 <= *(_DWORD *)(a2 + 8LL * (unsigned int)(v3 - 1)) + *(_DWORD *)(a2 + 8LL * (unsigned int)(v3 - 1) + 4) )
    {
      break;
    }
    v6 += v7;
    if ( v6 > 0xFFFFFFFF || v6 > a1[1] )
      break;
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 1;
  }
  return 0;
}

// ==================== 0x180018ff8: HvFreeCell ====================
__int64 __fastcall HvFreeCell(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r13d
  unsigned int v5; // r15d
  _QWORD *CellMap; // rsi
  __int64 v7; // rcx
  __int64 BinAddress; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rdi
  unsigned int v11; // r10d
  unsigned int v12; // r11d
  __int64 v13; // rax
  int v14; // r10d
  int *v15; // rbx
  int *v16; // rcx
  int *v17; // rsi
  __int64 v18; // rdx
  int v19; // r8d
  __int64 v20; // r9
  int v21; // ecx
  unsigned int v22; // eax
  int v23; // edx
  _DWORD v25[4]; // [rsp+60h] [rbp+8h] BYREF
  _DWORD v26[2]; // [rsp+70h] [rbp+18h]

  v4 = 0;
  CmSiRWLockAcquireExclusive();
  v5 = a2 >> 31;
  CellMap = (_QWORD *)HvpGetCellMap(a1, a2);
  BinAddress = HvpMapEntryGetBinAddress(v7, CellMap);
  v10 = (_DWORD *)BinAddress;
  if ( (*(_BYTE *)(v9 + 8) & 4) != 0 )
  {
    v11 = *(_DWORD *)(BinAddress + 4);
    v12 = v11 + *(_DWORD *)(BinAddress + 8);
    while ( v11 < v12 )
    {
      v13 = HvpGetCellMap(a1, v11);
      *(_QWORD *)(v13 + 8) &= ~4uLL;
      v11 = v14 + 4096;
    }
  }
  v15 = (_DWORD *)((char *)v10 + *CellMap + (a2 & 0xFFF));
  *v15 = -*v15;
  while ( 1 )
  {
    v16 = (int *)((char *)v15 + *v15);
    if ( (unsigned int)((_DWORD)v15 + *v15 - (_DWORD)v10) >= v10[2] || *v16 <= 0 )
      break;
    v17 = (int *)((char *)v15 + *v15);
LABEL_18:
    v18 = (unsigned int)v16 + v10[1] + (v5 << 31) - (_DWORD)v10;
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      HvpGetCellFlat(a1, v18, v25);
    else
      HvpGetCellPaged(a1, v18, v25);
    v19 = *v17;
    v20 = v4++;
    if ( v17 <= v15 )
    {
      v23 = v19 + *v15;
      v15 = v17;
      *v17 = v23;
      v22 = a2 - v19;
    }
    else
    {
      v21 = *v15;
      *v15 += v19;
      v22 = v21 + a2;
    }
    v25[v20] = v19;
    v26[v20] = v22;
    if ( v4 >= 2 )
      return CmSiRWLockReleaseExclusive();
  }
  v16 = v10 + 8;
  while ( v16 < v15 )
  {
    if ( *v16 <= 0 )
    {
      v16 = (int *)((char *)v16 - *v16);
    }
    else
    {
      if ( (int *)((char *)v16 + *v16) == v15 )
      {
        v17 = v16;
        if ( v5 != 1 && (int)HvpAdjustHiveFreeDisplay() < 0 )
          return CmSiRWLockReleaseExclusive();
        goto LABEL_18;
      }
      v16 = (int *)((char *)v16 + *v16);
    }
  }
  return CmSiRWLockReleaseExclusive();
}

// ==================== 0x18001918c: HvGetCellSize ====================
__int64 __fastcall HvGetCellSize(__int64 a1)
{
  return (unsigned int)(-4 - *(_DWORD *)(a1 - 4));
}

// ==================== 0x18001919c: HvIsCellAllocated ====================
char __fastcall HvIsCellAllocated(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // bl
  unsigned int v6; // edx
  __int64 CellMap; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 BinAddress; // rax
  int *v12; // rcx
  int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // r9
  char v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    return v3;
  v6 = a2 >> 31;
  if ( (a2 & 0x7FFFFFFF) >= *(_DWORD *)(632LL * v6 + a1 + 280) || (a2 & 7) != 0 )
    return 0;
  if ( a3 != 0 && v6 == 0 )
  {
    if ( !_bittest64(*(const signed __int64 **)(a3 + 8), a2 >> 3) )
      return 0;
    ORClearBits(a3, a2 >> 3);
  }
  CellMap = HvpGetCellMap(a1, a2);
  v8 = CellMap;
  if ( CellMap == 0 || (*(_BYTE *)(CellMap + 8) & 2) != 0 )
    return 0;
  v9 = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, a2, &v18) : HvpGetCellPaged(a1, a2, &v18);
  v10 = (v9 - 4) & -(__int64)(v9 != 0);
  if ( v10 != 0 )
  {
    BinAddress = HvpMapEntryGetBinAddress(v10, v8);
    v14 = v13 - BinAddress;
    v15 = -*v12;
    if ( *v12 >= 0 )
      return 0;
    if ( v15 - 8 > 0xFFFF8 )
      return 0;
    v16 = *(unsigned int *)(BinAddress + 8);
    if ( v15 > (unsigned __int64)(v16 - 32) || v14 - *v12 > (unsigned int)v16 || v14 < 0x20 )
      return 0;
  }
  return v3;
}

// ==================== 0x1800192cc: HvpEnlistFreeCell ====================
__int64 __fastcall HvpEnlistFreeCell(__int64 a1, __int64 a2, int a3)
{
  _DWORD *CellMap; // rax
  int v6; // r10d
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v9; // r10
  int v10; // r14d
  unsigned int v11; // ebp
  _QWORD *v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // rcx

  CellMap = (_DWORD *)HvpGetCellMap(a1, a2);
  v7 = (v6 & 0xFFFFF000) - *CellMap;
  result = HvpGetCellMap(a1, v7);
  v10 = *(_DWORD *)(result + 16);
  v11 = v10 + v7;
  if ( v7 != 0 && v9 == v7 + 32LL )
  {
    result = (unsigned int)(v9 + a3);
    if ( (_DWORD)result == v11 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(24, 0, 540495171);
      v12 = (_QWORD *)result;
      if ( result != 0 )
      {
        *(_QWORD *)result = 0;
        *(_QWORD *)(result + 8) = 0;
        *(_DWORD *)(result + 16) = v10;
        *(_DWORD *)(result + 20) = v7 & 0x7FFFFFFF;
        while ( v7 < v11 )
        {
          v13 = (_QWORD *)HvpGetCellMap(a1, v7);
          v13[1] |= 2uLL;
          v7 += 4096;
          *v13 = v12;
        }
        result = a1 + 888;
        v14 = *(_QWORD *)(a1 + 888);
        if ( *(_QWORD *)(v14 + 8) != a1 + 888 )
          __fastfail(3u);
        *v12 = v14;
        v12[1] = result;
        *(_QWORD *)(v14 + 8) = v12;
        *(_QWORD *)result = v12;
      }
    }
  }
  return result;
}

// ==================== 0x1800193c8: HvpGetCellContextInitialize ====================
__int64 __fastcall HvpGetCellContextInitialize(_QWORD *a1)
{
  *a1 = 0;
  *(_DWORD *)a1 = -1;
  return HvpGetBinContextInitialize((char *)a1 + 4);
}

// ==================== 0x1800193e0: HvpGetCellFlat ====================
__int64 __fastcall HvpGetCellFlat(__int64 a1, unsigned int a2)
{
  return a2 + *(_QWORD *)(a1 + 64) + 4100LL;
}

// ==================== 0x180019400: HvpGetCellPaged ====================
_DWORD *__fastcall HvpGetCellPaged(__int64 a1, unsigned int a2)
{
  __int64 BinAddress; // rax
  unsigned int v3; // r10d
  __int64 v4; // r11
  __int16 v5; // r9
  _QWORD *v6; // rdx
  _DWORD *v7; // rax
  unsigned int v8; // ecx

  if ( (a2 & 0x80000000) != 0 )
    return nullptr;
  if ( (a2 & 7) != 0 )
    return nullptr;
  if ( a2 >= *(_DWORD *)(a1 + 280) )
    return nullptr;
  if ( HvShutdownComplete == 1 )
    return nullptr;
  BinAddress = HvpMapEntryGetBinAddress(
                 3LL * ((a2 >> 12) & 0x1FF),
                 *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * ((unsigned __int64)a2 >> 21)) + 24LL * ((a2 >> 12) & 0x1FF));
  v7 = (_DWORD *)(*v6 + (v5 & 0xFFF) + BinAddress);
  if ( -*v7 >= 0 && *v7 != 0 && ((v8 = v3 - *v7) < v3 || v8 > *(_DWORD *)(v4 + 280)) )
    return nullptr;
  else
    return v7 + 1;
}

// ==================== 0x1800194a0: HvpReleaseCellPaged ====================
void HvpReleaseCellPaged()
{
  ;
}

// ==================== 0x1800194ac: HvpAllocateMap ====================
char __fastcall HvpAllocateMap(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // edi
  void *v8; // rax
  void *v9; // rbp

  if ( a4 < 0x400 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(12288, 0, 959597891);
      v9 = v8;
      if ( v8 == nullptr )
        break;
      memset_0(v8, 0, 0x3000u);
      *a2 = v9;
      ++v7;
      ++a2;
      if ( v7 > a4 )
        return 1;
    }
  }
  return 0;
}

// ==================== 0x18001953c: HvpBuildMapForMemoryBackedHive ====================
__int64 __fastcall HvpBuildMapForMemoryBackedHive(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rbp
  __int64 v5; // r13
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // rax
  void *v10; // rax
  void *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // r15d
  unsigned int v18; // r11d
  char v19; // r14
  unsigned __int64 v20; // rsi
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // r14d
  unsigned int v24; // r10d
  __int64 CellMap; // rax
  unsigned int v26; // r10d
  __int64 v27; // r11
  unsigned int v28; // eax
  __int64 v29; // rax
  char v30; // r13
  unsigned int v31; // ecx
  unsigned int v32; // r12d
  __int64 v33; // r10
  unsigned int v34; // r14d
  int v35; // eax
  int v36; // r8d
  void *v37; // r11
  bool v38; // zf
  int v39; // r11d
  unsigned int *v41; // [rsp+30h] [rbp-58h]
  unsigned int v42; // [rsp+90h] [rbp+8h]
  char v44; // [rsp+A0h] [rbp+18h]
  int v45; // [rsp+A8h] [rbp+20h]
  __int64 v46; // [rsp+B0h] [rbp+28h]

  LOBYTE(v2) = 0;
  v3 = *(_QWORD *)(a1 + 56);
  v5 = a2;
  v45 = v2;
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( (v6 & 0xFFF) != 0 )
  {
    v7 = 0xC000014C;
    SetFailureLocation(v3, 0, 5, -1073741492, 0);
    return v7;
  }
  if ( v6 >> 12 != 0 )
    v8 = ((v6 >> 12) - 1) >> 9;
  else
    v8 = 0;
  *(_DWORD *)(a1 + 280) = v6;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24);
  if ( v8 != 0 )
  {
    v14 = (_QWORD *)v9(0x2000, 0, 942820675);
    v13 = v14;
    if ( v14 == nullptr )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x30u);
      return v7;
    }
    memset_0(v14, 0, 0x2000u);
    if ( HvpAllocateMap(a1, v13, v15, v8) == 0 )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x40u);
      HvpFreeMap(a1, v13, v16, v8);
      (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 32))(v13, 0x2000);
      return v7;
    }
    v12 = (_QWORD *)(a1 + 296);
    v11 = nullptr;
  }
  else
  {
    v10 = (void *)v9(12288, 0, 909266243);
    v11 = v10;
    if ( v10 == nullptr )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x20u);
      return v7;
    }
    memset_0(v10, 0, 0x3000u);
    v12 = (_QWORD *)(a1 + 296);
    v13 = (_QWORD *)(a1 + 296);
  }
  *(_QWORD *)(a1 + 288) = v13;
  v17 = 0;
  *v12 = v11;
  v42 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( v42 == 0 )
    return 0;
  v19 = CmpClaimGlobalQuota();
  v44 = v19;
  v7 = 0xC000014C;
  while ( 1 )
  {
    v20 = v5 + v17;
    v21 = *(_DWORD *)(v20 + 8);
    v22 = *(_DWORD *)(v20 + 4);
    if ( v22 + v21 > v18
      || v22 + v21 < v21
      || v21 < 0x1000
      || (v21 & 0xFFF) != 0
      || *(_DWORD *)v20 != 1852400232
      || v22 != v17 )
    {
      LOBYTE(v2) = 1;
      *(_DWORD *)v20 = 1852400232;
      *(_DWORD *)(v20 + 4) = v17;
      *(_DWORD *)(v20 + 8) = 4096;
      v45 = v2;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      SetFailureLocation(v3, 1, 4, 1073741833, 0);
    }
    if ( v19 == 0 )
      break;
    v23 = *(_DWORD *)(v20 + 8);
    v24 = 0;
    if ( v23 != 0 )
    {
      do
      {
        CellMap = HvpGetCellMap(a1, v24 + v17);
        v27 = CellMap;
        *(_QWORD *)(CellMap + 8) = v20;
        if ( v26 != 0 )
        {
          v28 = 0;
        }
        else
        {
          *(_QWORD *)(CellMap + 8) = v20 | 1;
          v28 = v23;
        }
        *(_DWORD *)(v27 + 16) = v28;
        v29 = v26;
        v24 = v26 + 4096;
        *(_QWORD *)v27 = v29;
      }
      while ( v24 < v23 );
      v18 = v42;
    }
    if ( (*(_BYTE *)(a1 + 140) & 2) == 0 )
    {
      *(_DWORD *)(a1 + 144) += 32;
      v30 = 0;
      v31 = *(_DWORD *)(v20 + 8);
      v32 = 32;
      v33 = *(_QWORD *)(a1 + 56);
      v46 = v33;
      if ( v31 <= 0x20 )
      {
        v2 = v45;
        v5 = a2;
        goto LABEL_49;
      }
      while ( 1 )
      {
        v41 = (unsigned int *)(v20 + v32);
        v34 = *v41;
        if ( (*v41 & 0x80000000) != 0 )
          v34 = -v34;
        if ( v34 + v32 < v32 || v34 + v32 > v31 || (v34 & 7) != 0 || v34 == 0 )
          break;
        if ( (*v41 & 0x80000000) == 0 )
          goto LABEL_43;
        *(_DWORD *)(a1 + 152) += v34;
LABEL_44:
        v31 = *(_DWORD *)(v20 + 8);
        v32 += v34;
        if ( v32 >= v31 )
        {
          v38 = v30 == 0;
          v18 = v42;
          v5 = a2;
          v2 = (unsigned __int8)v45;
          if ( !v38 )
            v2 = 1;
          v45 = v2;
          goto LABEL_49;
        }
      }
      SetFailureLocation(v33, 1, 26, -1073741492, 8u);
      v34 = *(_DWORD *)(v20 + 8) - v32;
      v35 = HvpAdjustHiveFreeDisplay();
      if ( v35 < 0 )
      {
        SetFailureLocation(v46, 0, v36, v35, 0x10u);
        SetFailureLocation(v3, 0, 4, -1073741492, 0x20u);
        *(_DWORD *)(v3 + 296) = *(_DWORD *)(v20 + 8);
        *(_DWORD *)(v3 + 300) = *(_DWORD *)(v20 + 4);
        goto LABEL_55;
      }
      memset_0(v37, 0, v34);
      v30 = 1;
      *v41 = v34;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      SetFailureLocation(v46, 1, 26, 1073741833, 0x20u);
LABEL_43:
      *(_DWORD *)(a1 + 148) += v34;
      HvpEnlistFreeCell(a1, v32 + v17, v34);
      v33 = v46;
      goto LABEL_44;
    }
LABEL_49:
    v17 += *(_DWORD *)(v20 + 8);
    if ( v17 >= v18 )
    {
      if ( (_BYTE)v2 != 0 )
        return 1073741833;
      return 0;
    }
    v19 = v44;
  }
  v7 = 0xC000009A;
  SetFailureLocation(v3, 0, 4, -1073741670, 0x10u);
  *(_DWORD *)(v3 + 296) = v39;
  *(_DWORD *)(v3 + 300) = v17;
LABEL_55:
  *(_QWORD *)(v3 + 304) = v20;
  return v7;
}

// ==================== 0x1800199dc: HvpFreeMap ====================
__int64 __fastcall HvpFreeMap(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int v4; // edi
  _QWORD *v5; // rbx
  __int64 v7; // rdi
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    v4 = 1023;
    v5 = a2;
    if ( a4 < 0x400 )
      v4 = a4;
    v7 = (unsigned int)(v4 + 1);
    do
    {
      if ( *v5 != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 32))(*v5, 12288);
        *v5 = 0;
      }
      ++v5;
      --v7;
    }
    while ( v7 != 0 );
  }
  return result;
}

// ==================== 0x180019a44: HvpMapEntryGetFreeBin ====================
__int64 __fastcall HvpMapEntryGetFreeBin(_BYTE *a1)
{
  if ( (a1[8] & 2) != 0 )
    return *(_QWORD *)a1;
  else
    return 0;
}

// ==================== 0x180019a5c: CmpAddSecurityCellToCache ====================
__int64 __fastcall CmpAddSecurityCellToCache(__int64 a1, unsigned int a2)
{
  int v5; // ecx
  __int64 (__fastcall *v6)(_QWORD, _QWORD, __int64); // rax
  int v7; // esi
  const void *v8; // rdi
  int v9; // ecx
  unsigned int v10; // esi
  void *v11; // rax
  __int64 v12; // rcx
  __int64 CellFlat; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  _DWORD *v18; // rbp
  int v19; // eax
  int v20; // ecx
  int i; // ecx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 **v24; // rax
  __int64 v25; // rdi
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // [rsp+50h] [rbp+18h] BYREF

  v28 = 0;
  if ( CmpFindSecurityCellCacheIndex(a1, a2, &v28) == 1 )
    return 0;
  v5 = *(_DWORD *)(a1 + 1876);
  if ( *(_DWORD *)(a1 + 1872) == v5 )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24);
    v7 = *(_DWORD *)(a1 + 1876);
    v8 = *(const void **)(a1 + 1888);
    v9 = v5 + 256;
    *(_DWORD *)(a1 + 1876) = v9;
    v10 = 16 * v7;
    v11 = (void *)v6((unsigned int)(16 * v9), 0, 1666403651);
    v12 = *(unsigned int *)(a1 + 1872);
    *(_QWORD *)(a1 + 1888) = v11;
    if ( v11 == nullptr )
    {
      *(_QWORD *)(a1 + 1888) = v8;
      *(_DWORD *)(a1 + 1876) = v12;
      return 3221225626LL;
    }
    memcpy_0(v11, v8, 16 * v12);
    if ( v8 != nullptr )
      (*(void (__fastcall **)(const void *, _QWORD))(a1 + 32))(v8, v10);
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2);
  else
    CellFlat = (__int64)HvpGetCellPaged(a1, a2);
  v14 = CellFlat;
  if ( CellFlat != 0 )
  {
    v15 = (unsigned int)(*(_DWORD *)(CellFlat + 16) + 32);
    if ( *(_DWORD *)(CellFlat + 16) < 0xFFFFFFE0 && (_DWORD)v15 != 32 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(v15, 0, 1666403651);
      v17 = v16;
      if ( v16 != 0 )
      {
        v18 = (_DWORD *)(v14 + 20);
        memcpy_0((void *)(v16 + 32), (const void *)(v14 + 20), *(unsigned int *)(v14 + 16));
        *(_DWORD *)v17 = a2;
        v19 = 0;
        v20 = *(_DWORD *)(v14 + 16);
        *(_DWORD *)(v17 + 28) = 0;
        *(_DWORD *)(v17 + 24) = v20;
        for ( i = *(_DWORD *)(v14 + 16) >> 2; i != 0; --i )
          v19 = *v18++ + __ROR4__(v19, 29);
        *(_DWORD *)(v17 + 4) = v19;
        v22 = (__int64 *)(v17 + 8);
        v23 = 16LL * (v19 & 0x3F) + a1 + 1896;
        v24 = *(__int64 ***)(v23 + 8);
        if ( *v24 != (__int64 *)v23 )
          __fastfail(3u);
        v25 = v28;
        *v22 = v23;
        *(_QWORD *)(v17 + 16) = v24;
        *v24 = v22;
        *(_QWORD *)(v23 + 8) = v22;
        v26 = *(_DWORD *)(a1 + 1872);
        if ( (unsigned int)v25 < v26 )
          memmove_0(
            (void *)(*(_QWORD *)(a1 + 1888) + 16LL * (unsigned int)(v25 + 1)),
            (const void *)(*(_QWORD *)(a1 + 1888) + 16LL * (unsigned int)v25),
            16LL * (v26 - (unsigned int)v25));
        v27 = 2 * v25;
        *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 8 * v27) = a2;
        *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 8 * v27 + 8) = v17;
        ++*(_DWORD *)(a1 + 1872);
        return 0;
      }
    }
  }
  return 3221225626LL;
}

// ==================== 0x180019c50: CmpCheckAndFixSecurityCellsRefcount ====================
__int64 __fastcall CmpCheckAndFixSecurityCellsRefcount(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  unsigned int v4; // ebp
  unsigned int v5; // edx
  __int64 CellFlat; // rax
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // rcx

  for ( i = 0; i < *(_DWORD *)(a1 + 1872); ++i )
  {
    v3 = *(_QWORD *)(a1 + 1888) + 16LL * i;
    v4 = *(_DWORD *)v3;
    v5 = *(_DWORD *)v3;
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      CellFlat = HvpGetCellFlat(a1, v5);
    else
      CellFlat = (__int64)HvpGetCellPaged(a1, v5);
    if ( *(_DWORD *)(CellFlat + 12) != *(_DWORD *)(*(_QWORD *)(v3 + 8) + 28LL) )
    {
      result = HvpAdjustHiveFreeDisplay();
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(v9 + 12) = v8;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 28LL) == 0 )
    {
      result = HvpAdjustHiveFreeDisplay();
      if ( (int)result < 0 )
        return result;
      CmpRemoveSecurityCellList(a1, v4);
      HvFreeCell(a1, v4);
      --i;
    }
  }
  return 0;
}

// ==================== 0x180019d0c: CmpDestroySecurityCache ====================
__int64 __fastcall CmpDestroySecurityCache(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx

  result = *(unsigned int *)(a1 + 1872);
  v2 = 0;
  if ( (_DWORD)result != 0 )
  {
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v2 + 8);
      v5 = *(_QWORD *)(v4 + 8);
      if ( *(_QWORD *)(v5 + 8) != v4 + 8 || *(v6 = *(_QWORD **)(v4 + 16)) != v4 + 8 )
        __fastfail(3u);
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 32))(v4, (unsigned int)(*(_DWORD *)(v4 + 24) + 32));
      result = *(unsigned int *)(a1 + 1872);
      ++v2;
    }
    while ( v2 < (unsigned int)result );
    if ( (_DWORD)result != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(
                 *(_QWORD *)(a1 + 1888),
                 (unsigned int)(16 * *(_DWORD *)(a1 + 1876)));
  }
  *(_QWORD *)(a1 + 1888) = 0;
  *(_DWORD *)(a1 + 1872) = 0;
  *(_DWORD *)(a1 + 1876) = 0;
  return result;
}

// ==================== 0x180019dbc: CmpIncrementCachedSecurityRefcount ====================
__int64 __fastcall CmpIncrementCachedSecurityRefcount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  if ( CmpFindSecurityCellCacheIndex(a1, a2, &v7) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v7 + 8);
    v5 = *(_DWORD *)(v4 + 28);
    if ( v5 + 1 < v5 )
      return (unsigned int)-1073741675;
    else
      *(_DWORD *)(v4 + 28) = v5 + 1;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v2;
}

// ==================== 0x180019e20: CmpRemoveFromSecurityCache ====================
char __fastcall CmpRemoveFromSecurityCache(__int64 a1, int a2)
{
  char result; // al
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  result = CmpFindSecurityCellCacheIndex(a1, a2, &v9);
  if ( result != 0 )
  {
    v4 = v9;
    v5 = 16LL * v9;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + v5 + 8);
    v7 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v7 + 8) != v6 + 8 || *(v8 = *(_QWORD **)(v6 + 16)) != v6 + 8 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    (*(void (__fastcall **)(__int64, _QWORD))(a1 + 32))(v6, (unsigned int)(*(_DWORD *)(v6 + 24) + 32));
    result = (unsigned __int8)memmove_0(
                                (void *)(v5 + *(_QWORD *)(a1 + 1888)),
                                (const void *)(*(_QWORD *)(a1 + 1888) + 16LL * (v4 + 1)),
                                16LL * (*(_DWORD *)(a1 + 1872) - v4 - 1));
    --*(_DWORD *)(a1 + 1872);
  }
  return result;
}

// ==================== 0x180019ed4: CmpGenerateFastLeafHintForCompressedString ====================
__int64 __fastcall CmpGenerateFastLeafHintForCompressedString(void *Src, size_t Size)
{
  __int64 result; // rax
  size_t v3; // r8
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  v4 = 0;
  v3 = 4;
  if ( (unsigned int)Size < 4 )
    v3 = (unsigned int)Size;
  if ( (_DWORD)v3 != 0 )
  {
    memcpy_0(&v4, Src, v3);
    return v4;
  }
  return result;
}

// ==================== 0x180019f0c: CmpGenerateFastLeafHintForUnicodeString ====================
__int64 __fastcall CmpGenerateFastLeafHintForUnicodeString(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  unsigned int v3; // r8d
  unsigned int v4; // edx
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned __int16 v7; // r9
  unsigned int v8; // [rsp+8h] [rbp+8h]

  result = 0;
  v2 = *a1 >> 1;
  v8 = 0;
  v3 = 4;
  if ( v2 < 4 )
  {
    v3 = v2;
    v4 = 0;
    if ( v3 == 0 )
      return result;
  }
  else
  {
    v4 = 0;
  }
  v5 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v6 = v4;
    v7 = *(_WORD *)(v5 + 2LL * v4);
    if ( v7 > 0xFFu )
      break;
    ++v4;
    *((_BYTE *)&v8 + v6) = v7;
    if ( v4 >= v3 )
      return v8;
  }
  return result;
}

// ==================== 0x180019f60: CmpHashUnicodeComponent ====================
__int64 __fastcall CmpHashUnicodeComponent(__m128i *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v2; // ax
  WCHAR *v3; // rsi
  unsigned __int64 v4; // rdi
  WCHAR v5; // ax

  v1 = 0;
  v2 = _mm_cvtsi128_si32(*a1);
  if ( v2 >= 2u )
  {
    v3 = (WCHAR *)a1->m128i_i64[1];
    v4 = (unsigned __int64)v2 >> 1;
    do
    {
      v5 = *v3;
      if ( *v3 >= 0x61u )
      {
        if ( v5 <= 0x7Au )
          v5 -= 32;
        else
          v5 = RtlUpcaseUnicodeChar(v5);
      }
      ++v3;
      v1 = v5 + 37 * v1;
      --v4;
    }
    while ( v4 != 0 );
  }
  return v1;
}

// ==================== 0x180019fe8: CmpValidateHiveSecurityDescriptors ====================
__int64 __fastcall CmpValidateHiveSecurityDescriptors(__int64 a1, unsigned int a2, _BYTE *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  _QWORD *v7; // r12
  _QWORD *v8; // rax
  __int64 i; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 CellFlat; // rax
  unsigned int v13; // r15d
  unsigned int v14; // r13d
  char IsCellAllocated; // al
  __int64 v16; // r14
  __int64 v17; // rax
  _DWORD *v18; // r13
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // r9d
  __int64 v23; // rax
  unsigned int v24; // ecx
  void *v25; // rax
  void *v26; // rdi
  unsigned int v27; // r11d
  __int64 v28; // r13
  unsigned int v29; // edx
  __int64 CellPaged; // rax
  __int64 v31; // r15
  unsigned int v32; // ecx
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rax
  unsigned int v37; // [rsp+20h] [rbp-38h]
  int v38; // [rsp+30h] [rbp-28h]
  char v39[4]; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int64 v40; // [rsp+40h] [rbp-18h]
  unsigned int v41; // [rsp+A0h] [rbp+48h]
  char v42; // [rsp+A4h] [rbp+4Ch] BYREF
  unsigned int v43; // [rsp+A8h] [rbp+50h] BYREF
  _BYTE *v44; // [rsp+B0h] [rbp+58h]
  __int64 v45; // [rsp+B8h] [rbp+60h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  v6 = a4;
  HvpGetBinContextInitialize(&v42);
  HvpGetBinContextInitialize(v39);
  v7 = (_QWORD *)(a1 + 1896);
  *(_DWORD *)(a1 + 1880) = -1;
  v8 = (_QWORD *)(a1 + 1896);
  *(_QWORD *)(a1 + 1888) = 0;
  *(_QWORD *)(a1 + 1872) = 0;
  for ( i = 64; i != 0; --i )
  {
    v8[1] = v8;
    *v8 = v8;
    v8 += 2;
  }
  v38 = *(_DWORD *)(a1 + 1872);
  if ( HvIsCellAllocated(a1, *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL), 0) == 0 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v37 = 0;
    goto LABEL_75;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, v11);
  else
    CellFlat = (__int64)HvpGetCellPaged(a1, v11);
  v40 = CellFlat;
  if ( CellFlat == 0 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v37 = 16;
    goto LABEL_75;
  }
  if ( -4 - *(_DWORD *)(CellFlat - 4) < 76 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v37 = 24;
LABEL_75:
    v22 = -1073741492;
LABEL_76:
    SetFailureLocation(v10, 0, 9, v22, v37);
    return v27;
  }
  v13 = *(_DWORD *)(CellFlat + 44);
  v14 = v13;
  v41 = v13;
  v43 = 0;
  while ( 1 )
  {
    IsCellAllocated = HvIsCellAllocated(a1, v13, v6);
    v16 = a5;
    if ( IsCellAllocated == 0 )
    {
      if ( v14 == v13 )
      {
        v37 = 128;
      }
      else
      {
LABEL_52:
        v28 = v40;
        if ( HvIsCellAllocated(a1, *(_DWORD *)(v40 + 44), 0) == 0 )
        {
          v37 = 32;
          goto LABEL_74;
        }
        v29 = *(_DWORD *)(v28 + 44);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          CellPaged = HvpGetCellFlat(a1, v29);
        else
          CellPaged = (__int64)HvpGetCellPaged(a1, v29);
        v31 = CellPaged;
        if ( CellPaged != 0 )
        {
          v32 = -4 - *(_DWORD *)(CellPaged - 4);
          if ( v32 < 0x14
            || (int)(v33 = *(unsigned int *)(CellPaged + 16)) + 20 < (unsigned int)v33
            || (int)v33 + 20 > v32 )
          {
            v37 = 80;
          }
          else
          {
            if ( (unsigned __int8)((__int64 (__fastcall *)(__int64, __int64, _QWORD))ORValidRelativeSecurityDescriptor)(
                                    CellPaged + 20,
                                    v33,
                                    0) != 0 )
            {
              v21 = HvpAdjustHiveFreeDisplay();
              if ( v21 >= 0 )
              {
                v34 = *(_DWORD *)(v28 + 44);
                *(_DWORD *)(v31 + 8) = v34;
                *(_DWORD *)(v31 + 4) = v34;
                CmpDestroySecurityCache(a1);
                *(_DWORD *)(a1 + 1880) = -1;
                v35 = 64;
                *(_QWORD *)(a1 + 1888) = 0;
                *(_QWORD *)(a1 + 1872) = 0;
                do
                {
                  v7[1] = v7;
                  *v7 = v7;
                  v7 += 2;
                  --v35;
                }
                while ( v35 != 0 );
                v27 = 0xC000022D;
                *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
                *v44 = 1;
                return v27;
              }
              v37 = 96;
              goto LABEL_33;
            }
            v37 = 64;
          }
        }
        else
        {
          v37 = 48;
        }
      }
LABEL_74:
      v10 = v16;
      goto LABEL_75;
    }
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      v17 = HvpGetCellFlat(a1, v13);
    else
      v17 = (__int64)HvpGetCellPaged(a1, v13);
    v18 = (_DWORD *)v17;
    if ( v17 == 0 )
    {
      v37 = 144;
      goto LABEL_74;
    }
    v19 = -4 - *(_DWORD *)(v17 - 4);
    if ( v19 < 0x14 || (int)(v20 = (unsigned int)v18[4]) + 20 < (unsigned int)v20 || (int)v20 + 20 > v19 )
    {
      SetFailureLocation(v16, 1, 9, -1073741492, 0x98u);
      goto LABEL_52;
    }
    if ( v13 != v41 && v18[2] != v43 )
    {
      v37 = 160;
      goto LABEL_74;
    }
    if ( (unsigned __int8)((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD))ORValidRelativeSecurityDescriptor)(
                            v18 + 5,
                            v20,
                            0) == 0 )
    {
      SetFailureLocation(v16, 1, 9, -1073741492, 0xA8u);
      goto LABEL_52;
    }
    if ( v38 != 0 )
    {
      v43 = 0;
      if ( CmpFindSecurityCellCacheIndex(a1, v13, &v43) == 0 )
      {
        v37 = 184;
        v22 = -1073741275;
        goto LABEL_34;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v43 + 8) + 28LL) = 0;
    }
    else
    {
      v21 = CmpAddSecurityCellToCache(a1, v13);
      if ( v21 < 0 )
      {
        v37 = 176;
LABEL_33:
        v22 = v21;
LABEL_34:
        v10 = v16;
        goto LABEL_76;
      }
    }
    v43 = v13;
    v13 = v18[1];
    v14 = v41;
    if ( v13 == v41 )
      break;
    v6 = v45;
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    v23 = HvpGetCellFlat(a1, v13);
  else
    v23 = (__int64)HvpGetCellPaged(a1, v13);
  if ( *(_DWORD *)(v23 + 8) != v43 )
  {
    v37 = 200;
    goto LABEL_74;
  }
  if ( v38 == 0 )
  {
    v24 = *(_DWORD *)(a1 + 1872);
    if ( v24 < *(_DWORD *)(a1 + 1876) )
    {
      v25 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24))(16 * v24, 0, 1666403651);
      v26 = v25;
      if ( v25 != nullptr )
      {
        memcpy_0(v25, *(const void **)(a1 + 1888), 16LL * *(unsigned int *)(a1 + 1872));
        (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(
          *(_QWORD *)(a1 + 1888),
          (unsigned int)(16 * *(_DWORD *)(a1 + 1876)));
        *(_DWORD *)(a1 + 1876) = *(_DWORD *)(a1 + 1872);
        *(_QWORD *)(a1 + 1888) = v26;
      }
    }
  }
  return 0;
}

// ==================== 0x18001a4b0: RtlFindLowerBoundInSortedArray ====================
_DWORD *__fastcall RtlFindLowerBoundInSortedArray(_DWORD *a1, _DWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  _DWORD *v4; // rbx
  _DWORD *v5; // rdi
  _DWORD *v7; // rbp
  int v8; // edx

  v3 = a3;
  v4 = a2;
  v5 = &a2[4 * a3];
  if ( a2 < v5 )
  {
    do
    {
      v7 = &v4[4 * (v3 >> 1)];
      v8 = CmpSearchSecurityCellCache(a1, v7);
      if ( v8 > 0 )
      {
        v3 += -1LL - (v3 >> 1);
      }
      else
      {
        v3 >>= 1;
        v5 = v7;
      }
      if ( v8 > 0 )
        v4 = v7 + 4;
    }
    while ( v4 < v5 );
  }
  return v4;
}

// ==================== 0x18001b008: HvpGetCellMap ====================
__int64 __fastcall HvpGetCellMap(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 v4; // rax

  v2 = a2 >> 31;
  v3 = (_DWORD)v2 << 31;
  v4 = 632 * v2;
  if ( a2 + v3 < *(_DWORD *)(v4 + a1 + 280) )
    return *(_QWORD *)(*(_QWORD *)(v4 + a1 + 288) + 8LL * ((a2 >> 21) & 0x3FF)) + 24LL * ((a2 >> 12) & 0x1FF);
  else
    return 0;
}

// ==================== 0x18001b068: HvpGetBinContextInitialize ====================
__int64 __fastcall HvpGetBinContextInitialize(_WORD *a1)
{
  *a1 = 0;
  return 0;
}

// ==================== 0x18001b078: HvpMapEntryGetBinAddress ====================
unsigned __int64 __fastcall HvpMapEntryGetBinAddress(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFF0uLL;
}

