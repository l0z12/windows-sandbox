// Binary: vmuidevices.dll
// Group:  vmuidevices.c
// Functions: 191

// ==================== 0x180001f90: ??__E?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_exception@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
int ??__E?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  `anonymous namespace'::_PopulateCppExceptionRecord(&unk_1800824F0, &off_180082588, &TI2?AVbad_exception_std__);
  return atexit((void (__cdecl *)())??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ);
}

// ==================== 0x180001fd0: ??__E?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_alloc@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
int ??__E?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  `anonymous namespace'::_PopulateCppExceptionRecord(&unk_1800825B0, &off_180082648, &TI2?AVbad_alloc_std__);
  return atexit((void (__cdecl *)())??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ);
}

// ==================== 0x180005de8: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  __int64 v1; // rdx
  unsigned __int8 (*v3)(void); // r8

  v1 = g_TraceEnabled[(a1 >> 5) & 0x1F];
  if ( _bittest64(&v1, a1 & 0x1F) && g_TraceEventEnabled != nullptr && (unsigned int)VmlIsTraceLevelEnabled() != 0 )
    return v3();
  else
    return 0;
}

// ==================== 0x180005f14: VmlIsTraceLevelEnabled ====================
_BOOL8 __fastcall VmlIsTraceLevelEnabled(unsigned __int16 a1)
{
  _BOOL8 result; // rax

  result = true;
  if ( (unsigned __int16)(a1 >> 14) > g_TraceLevel && (a1 & 0x1000) == 0 )
    return (a1 & 0x2000) != 0;
  return result;
}

// ==================== 0x180006440: _Mtx_init_in_situ ====================
void __cdecl Mtx_init_in_situ(_Mtx_t a1, int a2)
{
  *((_DWORD *)a1 + 6) = -1;
  *((_QWORD *)a1 + 1) = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *(_DWORD *)a1 = 2;
}

// ==================== 0x180006df8: ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z ====================
__int64 __fastcall ??$?0PEAX$$V_?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_$$QEAPEAX_Z(
        wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *a1,
        _RTL_SRWLOCK **a2)
{
  __int64 v2; // rcx

  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
    a1,
    *a2);
  return v2;
}

// ==================== 0x180008890: IVMBusTransportTypeToString(IVMBusTransport::JobType) ====================
const unsigned __int16 *__fastcall IVMBusTransportTypeToString(enum IVMBusTransport::JobType a1)
{
  switch ( a1 )
  {
    case 0:
      return L"ReadJob";
    case 1:
      return L"WriteJob";
    case 2:
      return L"ConnectJob";
    default:
      return L"Unknown";
  }
}

// ==================== 0x18000aabc: While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>(Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection> const &) ====================
__int64 __fastcall While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>(__int64 a1)
{
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  return a1;
}

// ==================== 0x18000b84c: _Mtx_unlock ====================
int __cdecl Mtx_unlock(_Mtx_t a1)
{
  if ( (*((_DWORD *)a1 + 7))-- == 1 )
  {
    *((_DWORD *)a1 + 6) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)a1 + 2);
  }
  return 0;
}

// ==================== 0x18000cdb0: FinalizeKeymap ====================
char __fastcall FinalizeKeymap(unsigned __int8 *a1)
{
  __m128i *v1; // rbx
  unsigned __int8 i; // dl
  unsigned __int8 j; // al
  __m128i *v5; // rax
  __m128i *v6; // rbp
  unsigned __int8 v8; // si
  __m128i *v9; // r15

  v1 = *((__m128i **)a1 + 1);
  for ( i = 0; v1[i].m128i_i8[0] == 0 && v1[i].m128i_i64[1] == 0; ++i )
    ;
  *a1 = i;
  for ( j = 0xFFu; v1[j].m128i_i8[0] == 0 && v1[j].m128i_i64[1] == 0; --j )
    ;
  a1[1] = j;
  v5 = (__m128i *)malloc(saturated_mul(j - (unsigned __int64)*a1 + 1, 0x10u));
  v6 = v5;
  if ( v5 == nullptr )
    return 0;
  v8 = *a1;
  v9 = v5;
  while ( v8 <= a1[1] )
  {
    if ( v1[v8].m128i_i64[1] != 0 && (unsigned __int8)FinalizeKeymap() == 0 )
    {
      free(v6);
      return 0;
    }
    *v9++ = v1[v8++];
  }
  *((_QWORD *)a1 + 1) = v6;
  free(v1);
  return 1;
}

// ==================== 0x18000cf18: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VmUiDevicesModule>::DllMain(
           (Vml::VmDllModule<VmUiDevicesModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}

// ==================== 0x18000d1e0: `anonymous namespace'::_PopulateCppExceptionRecord ====================
PVOID __fastcall `anonymous namespace'::_PopulateCppExceptionRecord(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  PVOID result; // rax
  PVOID BaseOfImage; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 8) = 0;
  v3 = a3;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = -529697949;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)(a1 + 24) = 4;
  *(_QWORD *)(a1 + 32) = 429065504;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a3 != nullptr && (*a3 & 0x10) != 0 )
    v3 = *(_BYTE **)(*(_QWORD *)(*a2 - 8LL) + 48LL);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 != nullptr )
    result = RtlPcToFileHeader(v3, &BaseOfImage);
  else
    result = nullptr;
  BaseOfImage = result;
  *(_QWORD *)(a1 + 56) = result;
  if ( v3 != nullptr && ((*v3 & 8) != 0 || result == nullptr) )
    *(_QWORD *)(a1 + 32) = 26820608;
  return result;
}

// ==================== 0x18000d294: _Cnd_init_in_situ ====================
// attributes: thunk
void __cdecl Cnd_init_in_situ(_Cnd_t a1)
{
  struct Concurrency::details::stl_condition_variable_win7 *v1; // rdx

  Concurrency::details::create_stl_condition_variable(a1, v1);
}

// ==================== 0x18000e990: ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AX_K@_E$1?CryptReleaseContextNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
__int64 __fastcall ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *a1)
{
  __int64 v1; // rcx

  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>(a1);
  return v1;
}

// ==================== 0x18000eecc: ??$emplace_back@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@QEAA?A_TAEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *__fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::emplace_back<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *a1,
        struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *a2,
        Marshal::UnmarshalError *a3)
{
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v4; // rdx
  __int64 v6; // rcx

  v4 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)a1
       + 1);
  if ( v4 == *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)a1
             + 2) )
    return std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
             a1,
             v4,
             a2,
             a3);
  std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::construct<std::pair<std::wstring,enum Marshal::UnmarshalError>,std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
    a1,
    v4,
    a2,
    a3);
  v6 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = v6 + 40;
  return (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v6;
}

// ==================== 0x18000fee8: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL);
  vsnwprintf_s(v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}

// ==================== 0x180011430: _Cnd_register_at_thread_exit ====================
void __cdecl Cnd_register_at_thread_exit(_Cnd_t a1, _Mtx_t a2, int *a3)
{
  _QWORD *v4; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rbx

  v4 = &unk_180093480;
  EnterCriticalSection(&stru_180093850);
  while ( *((_DWORD *)v4 + 200) == 20 )
  {
    v7 = v4 + 101;
    v4 = (_QWORD *)v4[101];
    if ( v4 == nullptr )
    {
      v8 = o_calloc_0(1u, 0x330u);
      *v7 = v8;
      v4 = v8;
      if ( v8 == nullptr )
        goto LABEL_11;
    }
  }
  v9 = 0;
  v10 = v4 + 2;
  while ( v9 < 20 )
  {
    if ( *v10 == 0 )
    {
      v11 = 5 * v9;
      LODWORD(v4[v11 + 1]) = GetCurrentThreadId();
      v4[v11 + 2] = a2;
      v4[v11 + 3] = a1;
      v4[v11 + 4] = a3;
      ++*((_DWORD *)v4 + 200);
      break;
    }
    ++v9;
    v10 += 5;
  }
LABEL_11:
  LeaveCriticalSection(&stru_180093850);
}

// ==================== 0x18001168c: IoShaperRtlTimerFrequency ====================
LARGE_INTEGER IoShaperRtlTimerFrequency()
{
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  Frequency.QuadPart = 0;
  QueryPerformanceFrequency(&Frequency);
  return Frequency;
}

// ==================== 0x1800119f0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180011a14: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180011a24: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180011a40: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180011a70: dllmain_crt_dispatch ====================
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

// ==================== 0x180011ac8: dllmain_crt_process_attach ====================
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

// ==================== 0x180011be0: dllmain_crt_process_detach ====================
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

// ==================== 0x180011c68: dllmain_dispatch ====================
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
      JUMPOUT(0x180011D46LL);
  }
  return v7;
}

// ==================== 0x180011da0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180011df0: __dyn_tls_init ====================
void __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall **i)(); // rbx

  if ( a2 == 2 )
  {
    v2 = (unsigned int)tls_index;
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_BYTE *)(v3 + 2342) != 1 )
    {
      *(_BYTE *)(v3 + 2342) = 1;
      for ( i = &off_18005D508; i != (__int64 (__fastcall **)())&unk_18005D510; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x180012204: _onexit ====================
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

// ==================== 0x180012374: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x180012818: capture_previous_context ====================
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

// ==================== 0x180012a58: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180012ad0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180012adc: __castguard_slow_path_check_fastfail ====================
unsigned __int64 __fastcall _castguard_slow_path_check_fastfail(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax

  result = a1 - a2 - (_QWORD)&_CastGuardVftablesStart - 128;
  if ( result > a3 )
  {
    result = &_CastGuardVftablesEnd - &off_18006A800;
    if ( a1 - (__int64)&off_18006A800 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_18006A800) )
      __fastfail(0x41u);
  }
  return result;
}

// ==================== 0x180012b26: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180012b32: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180012b4a: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180012b56: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x180012b7a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180012b86: __std_type_info_name ====================
// attributes: thunk
__int64 _std_type_info_name()
{
  return _o___std_type_info_name();
}

// ==================== 0x180012b92: __stdio_common_vsnwprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vsnwprintf_s(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}

// ==================== 0x180012baa: __stdio_common_vswprintf_s ====================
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

// ==================== 0x180012be6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x180012bf2: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180012bfe: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180012c0a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x180012c16: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180012c30: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180012c54: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}

// ==================== 0x180012c78: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180012c9c: wcscpy_s ====================
// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s(Destination, SizeInWords, Source);
}

// ==================== 0x180012cb4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x180012cc0: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x180012ccc: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180012cd8: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180012ce4: _vsnwprintf_s ====================
int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x180012d54: _vsnwprintf ====================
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

// ==================== 0x180012dbc: vswprintf_s ====================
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

// ==================== 0x180012e20: _vscwprintf ====================
int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v4 | 2, nullptr, 0, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x180012e70: swscanf_s ====================
int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
}

// ==================== 0x180012f70: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180012fa0: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180012fd0: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( *Context != 0 )
  {
    v4 = 0;
    wil::AcquireSRWLockExclusive(&v4, Context + 40);
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v4);
  }
}

// ==================== 0x180013060: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        wil::details::FeatureStateManager *Context,
        PTP_TIMER Timer)
{
  wil::details::FeatureStateManager::OnTimer(Context);
}

// ==================== 0x180013070: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x18001308c: ??$?0PEAX$$V@?$unique_any_t@V?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAPEAX@Z ====================
__int64 __fastcall ??$?0PEAX$$V_?$unique_any_t_V?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_$$QEAPEAX_Z(
        wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *a1,
        _RTL_SRWLOCK **a2)
{
  __int64 v2; // rcx

  ??$?0PEAX$$V_?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_$$QEAPEAX_Z(
    a1,
    a2);
  return v2;
}

// ==================== 0x1800130b8: ??$?0V?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@@Z ====================
__int64 ??$?0V?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAA_$$QEAV?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___1__Z()
{
  __int64 v0; // rcx

  ??0?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_$$QEAV012__Z();
  return v0;
}

// ==================== 0x1800137a0: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x1800137ec: ??0?$unique_any_t@V?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z ====================
__int64 ??0?$unique_any_t_V?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_$$QEAV01__Z()
{
  __int64 v0; // rcx

  ??$?0V?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAA_$$QEAV?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___1__Z();
  return v0;
}

// ==================== 0x180013804: ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ ====================
__int64 __fastcall ??0?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *a1)
{
  __int64 v1; // rcx

  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a1);
  return v1;
}

// ==================== 0x180013848: ??0?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@$$QEAV012@@Z ====================
_QWORD *__fastcall ??0?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_$$QEAV012__Z(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  *a2 = 0;
  return a1;
}

// ==================== 0x180013d58: ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    wil::details::CloseHandle(v2, a2);
}

// ==================== 0x180013d78: ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    wil::details::ReleaseMutex(v2, a2);
}

// ==================== 0x1800159c0: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        __int64 a2,
        wil::details **a3)
{
  _RTL_SRWLOCK *v5; // rax
  void *v6; // rdx
  wil::details::in1diag3 *v8; // rcx
  bool v9; // r8
  wil::details *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  wil::details *v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = nullptr;
  v5 = (_RTL_SRWLOCK *)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
    (wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v14,
    v5);
  if ( (unsigned __int8)wistd::operator==<void,wil::process_heap_deleter>(&v14) != 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, (int)v14);
    if ( v14 != nullptr )
      wil::details::FreeProcessHeap(v14, v6);
    return 2147942414LL;
  }
  else
  {
    v15 = 0;
    wil::details_abi::SemaphoreValue::SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
    v10 = v14;
    if ( ((unsigned __int8)v14 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v15,
            a1,
            v9,
            (unsigned __int64)v14 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      ??0?$unique_any_t_V?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_$$QEAV01__Z();
      wil::details_abi::SemaphoreValue::SemaphoreValue(
        (wil::details *)((char *)v10 + 16),
        (struct wil::details_abi::SemaphoreValue *)&v15);
      memset_0((char *)v10 + 32, 0, 0x58u);
      *((_WORD *)v10 + 16) = 88;
      *((_DWORD *)v10 + 9) = 1;
      memset_0((char *)v10 + 40, 0, 0x50u);
      *a3 = v10;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        (int)v14);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
      if ( v10 != nullptr )
        wil::details::FreeProcessHeap(v10, v13);
      return v12;
    }
  }
}

// ==================== 0x180015b34: ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        __int64 a2,
        wil::details **a3)
{
  _RTL_SRWLOCK *v5; // rax
  void *v6; // rdx
  wil::details::in1diag3 *v8; // rcx
  bool v9; // r8
  wil::details *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  wil::details *v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = nullptr;
  v5 = (_RTL_SRWLOCK *)wil::details::ProcessHeapAlloc(8u, 0x130u, (unsigned __int64)a3);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
    (wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v14,
    v5);
  if ( (unsigned __int8)wistd::operator==<void,wil::process_heap_deleter>(&v14) != 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, (int)v14);
    if ( v14 != nullptr )
      wil::details::FreeProcessHeap(v14, v6);
    return 2147942414LL;
  }
  else
  {
    v15 = 0;
    wil::details_abi::SemaphoreValue::SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
    v10 = v14;
    if ( ((unsigned __int8)v14 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v15,
            a1,
            v9,
            (unsigned __int64)v14 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      ??0?$unique_any_t_V?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_$$QEAV01__Z();
      wil::details_abi::SemaphoreValue::SemaphoreValue(
        (wil::details *)((char *)v10 + 16),
        (struct wil::details_abi::SemaphoreValue *)&v15);
      memset_0((char *)v10 + 32, 0, 0x110u);
      *((_QWORD *)v10 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details *)((char *)v10 + 40));
      wil::details_abi::SubscriptionList::SubscriptionList((wil::details *)((char *)v10 + 232));
      *a3 = v10;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        (int)v14);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v15);
      if ( v10 != nullptr )
        wil::details::FreeProcessHeap(v10, v13);
      return v12;
    }
  }
}

// ==================== 0x18001794c: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
HRESULT __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax
  size_t v8; // [rsp+20h] [rbp-18h]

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
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v6 = (260 - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerW(&a1[v6], 260 - v6, (size_t *)v6, a3, v8);
  }
  return result;
}

// ==================== 0x1800179b8: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
HRESULT StringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, va);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}

// ==================== 0x180017a24: StringCchVPrintfW(ushort *,unsigned __int64,ushort const *,char *) ====================
HRESULT __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}

// ==================== 0x180017a60: StringCopyWorkerW ====================
static HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --v6;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}

// ==================== 0x180017abc: StringVPrintfWorkerW ====================
static HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  HRESULT v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return -2147024774;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}

// ==================== 0x180018194: VmlDebugSetDefaultTraceFilter(void) ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rdx
  volatile __int64 *v2; // rcx
  __int64 i; // r8
  __int64 v4; // rax
  HKEY v5; // rbx
  HKEY v6; // rbx
  HKEY v7; // rbx
  int j; // ebx
  _BYTE v9[8]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v11[8]; // [rsp+58h] [rbp-9h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-1h] BYREF
  int pvData; // [rsp+64h] [rbp+3h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+Fh] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh] BYREF
  WCHAR Value[12]; // [rsp+88h] [rbp+27h] BYREF

  v0 = g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_18005F3B0;
  v2 = g_TraceEnabled;
  for ( i = 32; i != 0; --i )
  {
    v4 = *v1++;
    _InterlockedExchange64(v2++, v4);
  }
  hKey = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&hKey);
  v5 = hKey;
  if ( hKey != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v9);
    RegCloseKey(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
  }
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    pvData = 0;
    v17 = 0;
    hkey = nullptr;
    ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&hkey);
    v6 = hkey;
    if ( hkey != nullptr )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v10);
      RegCloseKey(v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v10);
    }
    hkey = nullptr;
    if ( RegOpenKeyExW(hKey, L"VML", 0, 0x20019u, &hkey) == 0 )
    {
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"TraceFlags", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"StopLevel", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"DebugBreakEnabled", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"TraceLevel", 0x10u, nullptr, &pvData, &pcbData) == 0 )
        g_TraceLevel = pvData;
      phkResult = nullptr;
      ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&phkResult);
      v7 = phkResult;
      if ( phkResult != nullptr )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v11);
        RegCloseKey(v7);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v11);
      }
      phkResult = nullptr;
      if ( RegOpenKeyExW(hkey, L"TraceLevelsEnabled", 0, 0x20019u, &phkResult) == 0 )
      {
        for ( j = 0; j < 32; ++j )
        {
          swprintf_s<10>(Value, L"Trace%i", (unsigned int)j);
          pcbData = 8;
          if ( RegGetValueW(phkResult, nullptr, Value, 0x40u, nullptr, &v17, &pcbData) == 0 )
            *v0 = v17;
          ++v0;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&phkResult);
    }
    pcbData = 4;
    if ( RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData) == 0 )
      g_BreakOnChildAssert = pvData & 1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hkey);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hKey);
}

// ==================== 0x180018c04: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *__fastcall ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *a2,
        _RTL_SRWLOCK *a3)
{
  _RTL_SRWLOCK *v3; // rbx
  DWORD v5; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v3 = (_RTL_SRWLOCK *)*a1;
  v5 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, false);
  if ( v5 == 258 )
  {
    v3 = nullptr;
  }
  else if ( (v5 & 0xFFFFFF7F) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC37,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
  }
  v9 = v3;
  ??$?0PEAX$$V_?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_$$QEAPEAX_Z(
    a2,
    &v9);
  return a2;
}

// ==================== 0x180018cc0: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
__int64 __fastcall ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        __int64 a1,
        LONG a2,
        LONG a3,
        const WCHAR *a4)
{
  unsigned int v5; // ebx
  wil::details *v6; // rcx
  HANDLE Semaphore; // rdi

  v5 = 0;
  Semaphore = CreateSemaphoreExW(nullptr, a2, a3, a4, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1,
      Semaphore);
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v6);
  }
  return v5;
}

// ==================== 0x180018e84: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::CloseHandle(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}

// ==================== 0x180018ed8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::ReleaseMutex(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}

// ==================== 0x18001910c: wil_details_GetKernelBaseProcAddress(char const *) ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  return (FARPROC)v2;
}

// ==================== 0x180019170: wil_details_GetNtDllModuleHandle(void) ====================
HINSTANCE __fastcall wil_details_GetNtDllModuleHandle()
{
  HINSTANCE result; // rax

  result = (HINSTANCE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == 0 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}

// ==================== 0x1800191a8: wil_details_GetNtDllProcedureAddress(char const *) ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}

// ==================== 0x1800193b8: VmlDebugTraceEx ====================
void VmlDebugTraceEx(unsigned __int16 a1, __int64 a2, ...)
{
  DWORD LastError; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  v4 = (wchar_t *)malloc(0x810u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *(_DWORD *)v4 = 56797;
    v5 = v4 + 8;
  }
  vsnwprintf_s(v5, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  VmlDebugTrace(a1, L"[%hs()@%d] %ls\n", *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v5);
  if ( v5 != nullptr )
    freea(v5);
  SetLastError(LastError);
}

// ==================== 0x1800194c0: VmlDebugTraceWithError ====================
void VmlDebugTraceWithError(unsigned __int16 a1, __int64 a2, DWORD a3, ...)
{
  DWORD LastError; // r14d
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  WCHAR *v8; // rax
  WCHAR *v9; // rbx
  DWORD v10; // eax
  __int64 v11; // rcx
  va_list *Arguments; // [rsp+30h] [rbp-78h]
  va_list va; // [rsp+C8h] [rbp+20h] BYREF

  va_start(va, a3);
  LastError = GetLastError();
  v6 = (wchar_t *)malloc(0x810u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *(_DWORD *)v6 = 56797;
    v7 = v6 + 8;
  }
  v8 = (WCHAR *)malloc(0x810u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *(_DWORD *)v8 = 56797;
    v9 = v8 + 8;
  }
  vsnwprintf_s(v7, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  v10 = FormatMessageW(0x1000u, nullptr, a3, 0, v9, 0x400u, nullptr);
  if ( v10 != 0 )
  {
    if ( v10 - 3 <= 0x3FC )
    {
      v11 = v10 - 2;
      if ( v9[v11] == 13 && v9[v10 - 1] == 10 )
        v9[v11] = 0;
    }
  }
  else
  {
    _o_wcscpy_s(v9, 0x400u, L"unknown error");
  }
  LODWORD(Arguments) = a3;
  VmlDebugTrace(
    a1,
    L"[%hs()@%d] %ls: %ls (0x%08x)\n",
    *(_QWORD *)(a2 + 8),
    *(unsigned int *)(a2 + 16),
    v7,
    v9,
    Arguments);
  if ( v7 != nullptr )
    freea(v7);
  if ( v9 != nullptr )
    freea(v9);
  SetLastError(LastError);
}

// ==================== 0x180019698: VmlSetDebugTraceFilter ====================
void __fastcall VmlSetDebugTraceFilter(int a1, unsigned __int16 a2, __int64 *a3, int a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( a3 != nullptr && a1 != 0 )
  {
    do
    {
      switch ( a4 )
      {
        case 1:
          _InterlockedExchange64(&g_TraceEnabled[v4], *a3);
          break;
        case 2:
          _InterlockedOr64(&g_TraceEnabled[v4], *a3);
          break;
        case 3:
          _InterlockedAnd64(&g_TraceEnabled[v4], ~*a3);
          break;
        default:
          break;
      }
      ++v4;
      ++a3;
    }
    while ( v4 < 0x20 );
    g_TraceLevel = a2;
  }
  else
  {
    VmlDebugSetDefaultTraceFilter();
  }
}

// ==================== 0x180019708: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 2352), nullptr);
  *(_DWORD *)(v0 + 2864) = v1;
  return v1 != 0;
}

// ==================== 0x180019760: _freea ====================
void __cdecl freea(void *Memory)
{
  _DWORD *v1; // rcx

  if ( Memory != nullptr )
  {
    v1 = (char *)Memory - 16;
    if ( *v1 == 56797 )
      free(v1);
  }
}

// ==================== 0x180019790: memcpy_s ====================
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

// ==================== 0x18001982c: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  return wil_RtlStagingConfig_QueryFeatureState();
}

// ==================== 0x180019850: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // ebx
  BOOL v7; // ebp
  unsigned int v9; // edi
  FARPROC NtDllProcedureAddress; // rax
  int v11; // edx
  int v12; // eax
  unsigned __int16 v13; // cx
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v17 = 0;
  v7 = a3 == 0;
  v9 = 0;
  v15 = 0;
  v16 = 0;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress;
    if ( NtDllProcedureAddress == nullptr )
    {
      v11 = -1073741511;
      goto LABEL_9;
    }
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))NtDllProcedureAddress)(a2, v7, &v17, &v15);
  v11 = v12;
  if ( v12 != 0 )
  {
    if ( v12 != 279 )
      goto LABEL_9;
    LOBYTE(v13) = BYTE4(v15);
    v9 = 1;
  }
  else
  {
    v13 = WORD2(v15);
    v9 = 1;
    *(_DWORD *)a1 = (HIDWORD(v15) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v13) & 0x3F;
    *(_DWORD *)(a1 + 12) = v16;
    *(_DWORD *)(a1 + 8) = v13 >> 14;
    *(_DWORD *)(a1 + 20) = (v13 & 0x40) != 0;
  }
  *(_DWORD *)(a1 + 16) = (v13 & 0x80) != 0;
LABEL_9:
  if ( a4 != nullptr )
  {
    LOBYTE(v4) = v11 != -2147483614;
    *a4 = v4;
  }
  return v9;
}

// ==================== 0x180019968: wil_RtlStagingConfig_RecordFeatureUsage ====================
__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, unsigned __int16 a2, int a3)
{
  FARPROC NtDllProcedureAddress; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h]

  v5 = a1;
  v6 = a2;
  if ( a3 != 0 )
    HIWORD(v6) |= 1u;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
    return ((__int64 (__fastcall *)(int *))NtDllProcedureAddress)(&v5);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(int *))NtDllProcedureAddress)(&v5);
  else
    return 3221225785LL;
}

// ==================== 0x1800199f0: wil_StagingConfig_LogStagedFeatureUsage ====================
FARPROC __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3)
{
  FARPROC result; // rax
  char v4; // bl

  result = (FARPROC)g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage != 0
    || (result = wil_details_GetKernelBaseProcAddress("LogStagedFeatureUsage"),
        g_wil_details_pfnLogStagedFeatureUsage = (__int64)result,
        result != nullptr) )
  {
    LOBYTE(a3) = v4;
    return (FARPROC)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(a1, a2, a3);
  }
  return result;
}

// ==================== 0x180019a50: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}

// ==================== 0x180019ac8: wil_details_NtUpdateWnfStateData ====================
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

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}

// ==================== 0x180019b54: wil_details_RecordCachedUsage ====================
void __fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  signed __int64 v10; // r8
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v11;
  if ( (v7 & 1) != 0 )
  {
    v11[0] = a1;
    v11[1] = 65538;
    v8 = &v12;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    v8 += 8;
  }
  v10 = (v8 - (char *)v11) >> 3;
  if ( v10 > 0 )
    wil::details::WilApi_RecordFeatureUsageReports((wil::details *)v11, (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10, v10);
}

// ==================== 0x180019ca0: wil_details_RtlRegisterFeatureConfigurationChangeNotification ====================
__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  FARPROC NtDllProcedureAddress; // rax

  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  else
    return 3221225785LL;
}

// ==================== 0x180019d10: <lambda_8da2aafe452eda98abb369ffcee4d682>::<lambda_invoker_cdecl>(void) ====================
static int __fastcall <lambda_8da2aafe452eda98abb369ffcee4d682>::<lambda_invoker_cdecl>()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  result = InitOnceBeginInitialize(
             &`Video::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result != 0 && fPending == 0 )
    return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  return result;
}

// ==================== 0x18001a978: <lambda_b70241e9b5ebaad244db3e52d52cab17>::operator()(ushort * const,ushort const * const,unsigned __int64,unsigned __int64,ushort) ====================
__int64 __fastcall <lambda_b70241e9b5ebaad244db3e52d52cab17>::operator()(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  char *v8; // rdi
  __int64 i; // rcx

  v5 = 2 * a4;
  memcpy_0(a2, a3, 2 * a4);
  v8 = &a2[v5];
  if ( a5 != 0 )
  {
    for ( i = a5; i != 0; --i )
    {
      *(_WORD *)v8 = 0;
      v8 += 2;
    }
  }
  *(_WORD *)&a2[2 * a4 + 2 * a5] = 0;
  return a4 + a5;
}

// ==================== 0x18001b7f0: StringCbLengthW(ushort const *,unsigned __int64,unsigned __int64 *) ====================
__int64 __fastcall StringCbLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rdx
  __int64 v5; // rax
  unsigned __int64 i; // r8
  signed int v7; // ecx

  v3 = a2 >> 1;
  v5 = 0;
  if ( a1 != nullptr && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i != 0; --i )
    {
      if ( *a1 == 0 )
        break;
      ++a1;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    v5 = (v3 - i) & -(__int64)(i != 0);
  }
  else
  {
    v7 = -2147024809;
  }
  if ( a3 != nullptr )
  {
    if ( v7 < 0 )
      *a3 = 0;
    else
      *a3 = 2 * v5;
  }
  return (unsigned int)v7;
}

// ==================== 0x18001b870: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
void __fastcall VmlEtwTraceFilterCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  if ( FilterData != nullptr && FilterData->Ptr != 0 && FilterData->Size == 264 )
    VmlSetDebugTraceFilter(
      *(_DWORD *)FilterData->Ptr,
      *(_WORD *)(FilterData->Ptr + 4),
      (__int64 *)(FilterData->Ptr + 8),
      FilterData->Type);
  else
    VmlDebugSetDefaultTraceFilter();
}

// ==================== 0x18001b8ac: VmlEtwTraceFinalize(void) ====================
void __fastcall VmlEtwTraceFinalize()
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v0; // rbx

  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)RdpEncoder::OnInvalidRect);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v0 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v0, (const std::nothrow_t *)0x10);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
}

// ==================== 0x18001b950: VmlIsEtwTraceEnabled(ushort) ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  __int64 v4; // rax
  char v5; // bl
  __int16 v6; // cx
  _VML_ETW_TRACE *v7; // r8

  v1 = a1 & 0x1F;
  v2 = ((unsigned __int64)a1 >> 5) & 0x1F;
  v3 = a1 >> 14;
  v4 = g_TraceEnabled[v2];
  if ( _bittest64(&v4, (unsigned __int8)v1) )
  {
    v5 = 0;
    if ( g_VmlEtwTrace != nullptr && VmlIsTraceLevelEnabled(a1) )
    {
      if ( (v6 & 0x3000) != 0 )
      {
        if ( EventEnabled(*((_QWORD *)v7 + 2), *((PCEVENT_DESCRIPTOR *)v7 + v3 + 4135)) != 0 )
          return 1;
        v7 = g_VmlEtwTrace;
      }
      if ( EventEnabled(*((_QWORD *)v7 + 2), *((PCEVENT_DESCRIPTOR *)v7 + 128 * v2 + 4 * v1 + v3 + 39)) == 0 )
        return v5;
      return 1;
    }
  }
  return 0;
}

// ==================== 0x18001ba20: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const Vml::VmpModuleInfo **v9; // rdi
  const Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const Vml::VmpModuleInfo **v12; // rax
  std::_String_val<struct std::_Simple_types<unsigned short>> **v13; // r11
  const unsigned __int16 *v14; // rax
  __int64 v15; // r9
  __int64 v16; // r11
  int v17; // edx
  __int64 v18; // r8
  int v19; // r10d

  v3 = 0;
  v4 = 0;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      ModuleInfoFromPc = Vml::VmpModuleInfo::GetModuleInfoFromPc(*a1);
      if ( ModuleInfoFromPc != nullptr )
        break;
LABEL_13:
      ++v4;
      ++a1;
      if ( v4 >= a2 )
        goto LABEL_14;
    }
    v9 = (const Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
    v11 = (8 * (v3 + 252LL) - 2016) >> 3;
    while ( (__int64)v11 > 0 )
    {
      v12 = &v9[v11 >> 1];
      if ( *v12 >= ModuleInfoFromPc )
      {
        v11 >>= 1;
      }
      else
      {
        v9 = v12 + 1;
        v11 += -1LL - (v11 >> 1);
      }
    }
    if ( v9 != v10 )
    {
      if ( *v9 == ModuleInfoFromPc )
        goto LABEL_12;
      memmove_0(v9 + 1, v9, (char *)v10 - (char *)v9);
    }
    ++v3;
    *v9 = ModuleInfoFromPc;
LABEL_12:
    if ( v3 >= 0x1E )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_14:
  if ( v3 != 0 )
  {
    v13 = (std::_String_val<struct std::_Simple_types<unsigned short>> **)((char *)a3 + 2016);
    do
    {
      v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(*v13);
      *(_DWORD *)(v15 + 12) = 0;
      *(_QWORD *)v15 = v14;
      v13 = (std::_String_val<struct std::_Simple_types<unsigned short>> **)(v16 + 8);
      *(_DWORD *)(v15 + 8) = v17;
      *(_DWORD *)(v15 + 28) = 0;
      *(_QWORD *)(v15 + 16) = v18 + 32;
      *(_DWORD *)(v15 + 24) = 8;
      *(_DWORD *)(v15 + 44) = 0;
      *(_QWORD *)(v15 + 32) = v18 + 40;
      *(_DWORD *)(v15 + 40) = 4;
      *(_DWORD *)(v15 + 60) = 0;
      *(_QWORD *)(v15 + 48) = v18 + 56;
      *(_DWORD *)(v15 + 56) = 4;
    }
    while ( v19 + 1 < v3 );
  }
  return v3;
}

// ==================== 0x18001bb90: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  _VML_ETW_TRACE *v2; // rsi
  unsigned __int16 v5; // r13
  unsigned __int16 v6; // r11
  struct VmlEventDataForStackTrace *v7; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v8; // rax
  struct _EVENT_DATA_DESCRIPTOR *v9; // rdi
  __int16 v10; // r12
  ULONG v11; // eax
  __int64 v12; // r15
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const unsigned __int16 *v20; // r14
  int v21; // r11d
  char *v22; // rdx
  __int64 v23; // rax
  int v24; // r9d
  __int64 v25; // rax
  char *v26; // rdx
  __int64 v27; // rax
  void **v28; // r14
  __int64 v29; // r8
  unsigned int v30; // edx
  int v31; // eax
  ULONG v32; // ebx
  bool v33; // cf
  unsigned __int64 v34; // [rsp+20h] [rbp-69h] BYREF
  PCEVENT_DESCRIPTOR EventDescriptor; // [rsp+28h] [rbp-61h]
  unsigned int v36; // [rsp+30h] [rbp-59h] BYREF
  int v37; // [rsp+34h] [rbp-55h] BYREF
  struct _EVENT_DATA_DESCRIPTOR *v38; // [rsp+38h] [rbp-51h] BYREF
  char v39; // [rsp+40h] [rbp-49h] BYREF

  v2 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v34 = 0;
    v5 = a1 >> 14;
    EventDescriptor = *((PCEVENT_DESCRIPTOR *)g_VmlEtwTrace
                      + 128 * (unsigned __int64)((a1 >> 5) & 0x1F)
                      + 4 * (a1 & 0x1Fu)
                      + (a1 >> 14)
                      + 39);
    if ( (int)StringCbLengthW(a2, 0x800u, &v34) >= 0 )
    {
      v7 = nullptr;
      v38 = nullptr;
      if ( (a1 & v6) != 0
        && (v8 = (struct _EVENT_DATA_DESCRIPTOR *)operator new(0x8D0u, (const std::nothrow_t *)&std::nothrow),
            v2 = g_VmlEtwTrace,
            v7 = (struct VmlEventDataForStackTrace *)v8,
            v38 = v8,
            v8 != nullptr) )
      {
        v9 = v8;
      }
      else
      {
        v8 = nullptr;
        v9 = (struct _EVENT_DATA_DESCRIPTOR *)&v39;
      }
      v10 = a1 & 0xF7FF;
      if ( v8 != nullptr )
        v10 = a1;
      memset_0(&v9[1], 0, 0x50u);
      v11 = v34 + 2;
      v9->Ptr = (ULONGLONG)a2;
      v12 = (unsigned int)tls_index;
      v9->Size = v11;
      ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
      v9->Reserved = 0;
      v14 = ThreadLocalStoragePointer[v12];
      v15 = (const unsigned __int16 *)(v14 + 2268);
      v16 = -1;
      v17 = -1;
      do
        ++v17;
      while ( v15[v17] != 0 );
      v18 = v14 + 2064;
      v19 = -1;
      do
        ++v19;
      while ( *(_WORD *)(v18 + 2 * v19 + 2) != 0 );
      v20 = L" - ";
      v21 = 8;
      if ( v17 != 0 )
      {
        v24 = 2 * v17 + 2;
      }
      else
      {
        v22 = (char *)v2 + 234;
        v23 = -1;
        do
          ++v23;
        while ( *(_WORD *)&v22[2 * v23] != 0 );
        v24 = 2 * v23 + 2;
        if ( v23 == 0 )
          v24 = 8;
        v25 = -1;
        do
          ++v25;
        while ( *(_WORD *)&v22[2 * v25] != 0 );
        v15 = L" - ";
        if ( v25 != 0 )
          v15 = (const unsigned __int16 *)((char *)v2 + 234);
      }
      v9[2].Ptr = (ULONGLONG)v15;
      v9[2].Size = v24;
      v9[2].Reserved = 0;
      if ( v19 != 0 )
      {
        v21 = 2 * v19 + 2;
        v20 = (const unsigned __int16 *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v12) + 2066LL);
      }
      else
      {
        v26 = (char *)v2 + 32;
        v27 = -1;
        do
          ++v27;
        while ( *(_WORD *)&v26[2 * v27] != 0 );
        if ( v27 != 0 )
          v21 = 2 * v27 + 2;
        do
          ++v16;
        while ( *(_WORD *)&v26[2 * v16] != 0 );
        if ( v16 != 0 )
          v20 = (const unsigned __int16 *)((char *)v2 + 32);
      }
      v9[1].Ptr = (ULONGLONG)v20;
      v28 = nullptr;
      v9[1].Size = v21;
      v9[1].Reserved = 0;
      v37 = 0;
      v36 = 0;
      if ( (v10 & 0x800) != 0 )
      {
        v29 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v12);
        v30 = *(_DWORD *)(v29 + 2864);
        v36 = v30;
        if ( v30 != 0 )
          v28 = (void **)(v29 + 2352);
        v31 = VmlpEtwInitializeModuleDescriptors(v28, v30, v7);
        v2 = g_VmlEtwTrace;
        v37 = v31;
        v32 = 4 * v31 + 6;
      }
      else
      {
        v32 = 6;
      }
      *(_QWORD *)&v9[3].Size = 4;
      v9[3].Ptr = (ULONGLONG)&v36;
      v33 = g_TraceLevel < v5;
      v9[4].Size = 8 * v36;
      v9[4].Ptr = (ULONGLONG)v28;
      v9[4].Reserved = 0;
      v9[5].Ptr = (ULONGLONG)&v37;
      *(_QWORD *)&v9[5].Size = 4;
      if ( v33 || (v10 & 0x2000) != 0 )
      {
        if ( (v10 & 0x2000) != 0 )
        {
LABEL_45:
          EventWrite(*((_QWORD *)v2 + 2), *((PCEVENT_DESCRIPTOR *)v2 + v5 + 4135), v32, v9);
LABEL_46:
          std::unique_ptr<VmlEventDataForStackTrace>::~unique_ptr<VmlEventDataForStackTrace>((std::unique_ptr<struct VmlEventDataForStackTrace, struct std::default_delete<struct VmlEventDataForStackTrace>> *)&v38);
          return;
        }
      }
      else
      {
        EventWrite(*((_QWORD *)v2 + 2), EventDescriptor, v32, v9);
        v2 = g_VmlEtwTrace;
      }
      if ( (v10 & 0x1000) == 0 || *(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v12) + 2064LL) == 0 )
        goto LABEL_46;
      goto LABEL_45;
    }
  }
}

// ==================== 0x18001c3c0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_1800824D0 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}

// ==================== 0x18001c3f0: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}

// ==================== 0x18001c410: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *v0; // rcx

  return Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllRegisterServer(v0);
}

// ==================== 0x18001c420: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VmUiDevicesModule, class Vml::VmDllModule<VmUiDevicesModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VmUiDevicesModule,Vml::VmDllModule<VmUiDevicesModule>>::DllUnregisterServer(v1, v0, v2, v3);
}

// ==================== 0x18001c42c: RtlpImageNtHeader ====================
_DWORD *__fastcall RtlpImageNtHeader(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v2; // rax

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_WORD *)a1 == 23117
    && *(_DWORD *)(a1 + 60) < 0x10000000u )
  {
    v2 = (_DWORD *)(a1 + *(int *)(a1 + 60));
    if ( *v2 != 17744 )
      return nullptr;
    return v2;
  }
  return (_DWORD *)v1;
}

// ==================== 0x180020dcc: VmEventWriteAndReport<ushort const *,_GUID const &,ushort const *>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ushort const * &&,_GUID const &,ushort const * &&) ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,_GUID const &,unsigned short const *>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        const _GUID *a6,
        const unsigned __int16 **a7)
{
  const unsigned __int16 *v8; // r8
  const _GUID *v9; // r8
  unsigned int v10; // edx
  const _GUID *v11; // r8
  const unsigned __int16 *v12; // r9
  _EVENT_DATA_DESCRIPTOR *v13; // [rsp+28h] [rbp-29h]
  unsigned int v14[2]; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-1h] BYREF
  const _GUID *v17; // [rsp+60h] [rbp+Fh]
  int v18; // [rsp+68h] [rbp+17h]
  int v19; // [rsp+6Ch] [rbp+1Bh]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+70h] [rbp+1Fh] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v20, &v15, *a7);
    v8 = *a5;
    v19 = 0;
    v17 = a6;
    v14[1] = 15;
    v18 = 16;
    VmCreateDataDescriptor(&v16, v14, v8);
    VmEventWriteCommon(a1, 5u, v9, 3u, &v16, (const unsigned int *)v13);
    VmEventReportCommon(a1, v10, v11, v12, 3u, &v16, v14);
  }
}

// ==================== 0x180023700: VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *,uint &,ushort const *) ====================
void __fastcall VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *a1, unsigned int *a2, const unsigned __int16 *a3)
{
  int v4; // eax
  const unsigned __int16 *v5; // r11
  ULONG v6; // ecx
  unsigned __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  *a2 = 1;
  v4 = StringCbLengthW(a3, 0x1000u, &v7);
  if ( v4 < 0 )
    v6 = 2;
  else
    v6 = v7 + 2;
  if ( v4 < 0 )
    v5 = &word_18005E908;
  a1->Ptr = (ULONGLONG)v5;
  a1->Size = v6;
  a1->Reserved = 0;
}

// ==================== 0x180023760: VmEventReportCommon(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ulong,_EVENT_DATA_DESCRIPTOR const *,uint const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmEventReportCommon(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        const _EVENT_DATA_DESCRIPTOR *a6,
        const unsigned int *a7)
{
  LPVOID v8; // [rsp+50h] [rbp-18h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v8 = nullptr;
    if ( CoCreateInstance(
           &GUID_0c27cfdd_1613_4a0c_bd12_e8d369669152,
           nullptr,
           0x17u,
           &GUID_758f8814_50a5_44fe_8266_c908cde5e74d,
           &v8) >= 0
      && (*(int (__fastcall **)(LPVOID, _VML_ETW_TRACE *, GUID *, _QWORD, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, unsigned int, int))(*(_QWORD *)v8 + 64LL))(
           v8,
           g_VmlEtwTrace,
           &GUID_NULL,
           a1->Id,
           a6,
           a7,
           a5,
           5) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v8 + 104LL))(v8, 0);
      SetVmErrInfo(v8);
    }
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v8);
  }
}

// ==================== 0x18002386c: VmEventWriteCommon(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ulong,_EVENT_DATA_DESCRIPTOR const *,uint const *) ====================
void __fastcall VmEventWriteCommon(
        PCEVENT_DESCRIPTOR EventDescriptor,
        char a2,
        const _GUID *a3,
        ULONG a4,
        _EVENT_DATA_DESCRIPTOR *UserData)
{
  if ( g_VmlEtwTrace != nullptr && (a2 & 1) != 0 )
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), EventDescriptor, a4, UserData);
}

// ==================== 0x180023be0: VmEventWriteAndReport<ushort const *,ushort const *,ushort const *,ushort const * &,ushort const * &>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ushort const * &&,ushort const * &&,ushort const * &&,ushort const * &,ushort const * &) ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const * &,unsigned short const * &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7,
        const unsigned __int16 **a8,
        const unsigned __int16 **a9)
{
  const _GUID *v9; // r8
  __int64 v10; // rdx
  const _GUID *v11; // r8
  const unsigned __int16 *v12; // r9
  unsigned int v13; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned int v15; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v16; // [rsp+54h] [rbp-45h] BYREF
  unsigned int v17[4]; // [rsp+58h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+68h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+78h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+88h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+98h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+A8h] [rbp+Fh] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v22, v17, *a9);
    VmCreateDataDescriptor(&v21, &v16, *a8);
    VmCreateDataDescriptor(&v20, &v15, *a7);
    VmCreateDataDescriptor(&v19, &v14, *a6);
    VmCreateDataDescriptor(&v18, &v13, *a5);
    VmEventWriteCommon(&MSVM_VDEV_MAJOR_VERSION_MISMATCH, 5, v9, 5u, &v18);
    VmEventReportCommon(&MSVM_VDEV_MAJOR_VERSION_MISMATCH, v10, v11, v12, 5u, &v18, &v13);
  }
}

// ==================== 0x180026a8c: StringCbPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x1800292bc: AddToKeymap ====================
char __fastcall AddToKeymap(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  char v4; // si
  __int64 v6; // rbx
  char v7; // di
  char v8; // al
  __int64 Keymap; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  char v13; // [rsp+28h] [rbp-40h]

  v4 = a4;
  v6 = *(_QWORD *)(a1 + 8) + 16LL * *a2;
  v7 = a3;
  if ( a2[1] != 0 )
  {
    v10 = *(_QWORD *)(v6 + 8);
    if ( v10 != 0 || (Keymap = CreateKeymap(), *(_QWORD *)(v6 + 8) = Keymap, v10 = Keymap, Keymap != 0) )
    {
      LOBYTE(a4) = v4;
      v12 = *(_QWORD *)(a2 + 1);
      LOBYTE(a3) = v7;
      v13 = 0;
      LOBYTE(Keymap) = ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))AddToKeymap)(v10, &v12, a3, a4);
    }
  }
  else
  {
    v8 = 44;
    if ( (_BYTE)a3 != 6 )
      v8 = a3;
    *(_BYTE *)v6 = v8;
    *(_BYTE *)(v6 + 1) = a4;
    LOBYTE(Keymap) = 1;
  }
  return Keymap;
}

// ==================== 0x18002935c: BuildKeymap ====================
unsigned __int8 *__fastcall BuildKeymap(unsigned __int8 a1)
{
  __int64 v1; // rsi
  unsigned __int8 *Keymap; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 i; // di
  __m128i v7; // xmm0
  __int64 v8; // r8
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+30h] [rbp-18h]

  v1 = a1;
  Keymap = (unsigned __int8 *)CreateKeymap();
  if ( Keymap == nullptr )
    return nullptr;
  for ( i = 3; i <= 0xDEu; ++i )
  {
    v7 = *(__m128i *)((char *)&unk_180088140 + 36 * i + 18 * v1);
    v10 = *((_WORD *)&unk_180088140 + 18 * i + 9 * v1 + 8);
    v9 = v7;
    if ( (unsigned __int8)_mm_cvtsi128_si32(v7) != 0 )
    {
      LOBYTE(v4) = 1;
      LOBYTE(v3) = i;
      if ( AddToKeymap((__int64)Keymap, (unsigned __int8 *)&v9, v3, v4) == 0 )
        goto LABEL_10;
      LOBYTE(v8) = i;
      if ( AddToKeymap((__int64)Keymap, &v9.m128i_u8[9], v8, 0) == 0 )
        goto LABEL_10;
    }
  }
  if ( FinalizeKeymap(Keymap) == 0 )
  {
LABEL_10:
    DestroyKeymap(Keymap);
    return nullptr;
  }
  return Keymap;
}

// ==================== 0x18002943c: CreateKeymap ====================
_QWORD *CreateKeymap()
{
  _QWORD *v0; // rbx
  void *v2; // rax

  v0 = malloc(0x10u);
  if ( v0 == nullptr )
    return nullptr;
  v2 = calloc(0x10u, 0x100u);
  if ( v2 == nullptr )
  {
    free(v0);
    return nullptr;
  }
  v0[1] = v2;
  *(_WORD *)v0 = -256;
  return v0;
}

// ==================== 0x1800294a4: DestroyKeymap ====================
void __fastcall DestroyKeymap(unsigned __int8 *a1)
{
  int v1; // ebp
  __int64 v3; // rsi
  __int64 v4; // rcx

  v1 = 0;
  if ( a1[1] - *a1 + 1 > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)a1 + 1) + v3 + 8);
      if ( v4 != 0 )
        DestroyKeymap(v4);
      ++v1;
      v3 += 16;
    }
    while ( v1 < a1[1] - *a1 + 1 );
  }
  free(*((void **)a1 + 1));
  free(a1);
}

// ==================== 0x18002cb70: ??$emplace_back@$$V@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_TXZ ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::vector<std::wstring>::emplace_back<>(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 1);
  if ( v2 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
             + 2) )
    return std::vector<std::wstring>::_Emplace_reallocate<>(this, v2);
  std::wstring::wstring(v2);
  v4 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = v4 + 32;
  return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4;
}

// ==================== 0x18002f060: InlineIsEqualGUID(_GUID const &,_GUID const &) ====================
_BOOL8 __fastcall InlineIsEqualGUID(const _GUID *a1, const _GUID *a2)
{
  return a1->Data1 == a2->Data1
      && *(_DWORD *)&a1->Data2 == *(_DWORD *)&a2->Data2
      && *(_DWORD *)a1->Data4 == *(_DWORD *)a2->Data4
      && *(_DWORD *)&a1->Data4[4] == *(_DWORD *)&a2->Data4[4];
}

// ==================== 0x180032740: ??$VmCreateDataDescriptors@PEBGPEBGAEAY0BA@GAEAY0BA@G$$Z$0A@$00$01$02@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEAIU?$Sequence@$0A@$00$01$02@Vml@@$$QEAPEBG3AEAY0BA@G4@Z ====================
void __fastcall ??$VmCreateDataDescriptors_PEBGPEBGAEAY0BA_GAEAY0BA_G$$Z$0A_$00$01$02__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01$02_Vml__$$QEAPEBG3AEAY0BA_G4_Z(
        _EVENT_DATA_DESCRIPTOR *a1,
        unsigned int *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  VmCreateDataDescriptor(a1 + 3, a2 + 3, a7);
  VmCreateDataDescriptor(a1 + 2, a2 + 2, a6);
  VmCreateDataDescriptor(a1 + 1, a2 + 1, *a5);
  VmCreateDataDescriptor(a1, a2, *a4);
}

// ==================== 0x1800327b4: VmEventWrite<ushort const *,ushort const *,ushort (&)[16],ushort (&)[16]>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const * &&,ushort const * &&,ushort (&)[16],ushort (&)[16]) ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        unsigned __int16 (*a6)[16],
        unsigned __int16 (*a7)[16])
{
  const _GUID *v7; // r8
  unsigned int v8[4]; // [rsp+40h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-58h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    ??$VmCreateDataDescriptors_PEBGPEBGAEAY0BA_GAEAY0BA_G$$Z$0A_$00$01$02__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01$02_Vml__$$QEAPEBG3AEAY0BA_G4_Z(
      &v9,
      v8,
      (__int64)a3,
      a4,
      a5,
      (unsigned __int16 *)a6,
      (unsigned __int16 *)a7);
    VmEventWriteCommon(&RDP_OPS_ERROR, 1, v7, 4u, &v9);
  }
}

// ==================== 0x18003284c: VmEventWriteAndReport<ushort const *,ushort const *,ushort (&)[16],ushort (&)[16]>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ushort const * &&,ushort const * &&,ushort (&)[16],ushort (&)[16]) ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        unsigned __int16 (*a7)[16],
        unsigned __int16 (*a8)[16])
{
  const _GUID *v8; // r8
  __int64 v9; // rdx
  const _GUID *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned int v12[4]; // [rsp+40h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-58h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    ??$VmCreateDataDescriptors_PEBGPEBGAEAY0BA_GAEAY0BA_G$$Z$0A_$00$01$02__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01$02_Vml__$$QEAPEBG3AEAY0BA_G4_Z(
      &v13,
      v12,
      (__int64)a3,
      a5,
      a6,
      (unsigned __int16 *)a7,
      (unsigned __int16 *)a8);
    VmEventWriteCommon(&RDP_INIT_ERROR, 5, v8, 4u, &v13);
    VmEventReportCommon(&RDP_INIT_ERROR, v9, v10, v11, 4u, &v13, v12);
  }
}

// ==================== 0x180032e74: _snwprintf_s<16>(ushort (&)[16],unsigned __int64,ushort const *,...) ====================
int _snwprintf_s<16>(wchar_t *a1, size_t a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return vsnwprintf_s(a1, 0x10u, a2, a3, va);
}

// ==================== 0x18003a4d8: <lambda_b639521c9064b16cf4d3ba8fc7b60e91>::operator() ====================
void __fastcall <lambda_b639521c9064b16cf4d3ba8fc7b60e91>::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, (struct _RTL_CRITICAL_SECTION *)(*(_QWORD *)v1 + 88LL));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *)(*(_QWORD *)v1 + 208LL),
    0xFFFFFFFFFFFFFFFFuLL);
  *(_BYTE *)(*(_QWORD *)v1 + 216LL) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
}

// ==================== 0x18003b350: ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA?A_T$$QEAPEBG@Z ====================
// attributes: thunk
const unsigned __int16 **__fastcall std::vector<unsigned short const *>::emplace_back<unsigned short const *>(
        std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *a1,
        const unsigned __int16 **a2)
{
  return std::vector<unsigned short const *>::_Emplace_one_at_back<unsigned short const *>(a1, a2);
}

// ==================== 0x18003ebac: VmEventWriteAndReport<ushort const *,ushort const *,ushort const *,ushort (&)[16],ushort (&)[16],ulong const &,ulong const &,ulong const &>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ushort const * &&,ushort const * &&,ushort const * &&,ushort (&)[16],ushort (&)[16],ulong const &,ulong const &,ulong const &) ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned long const &,unsigned long const &,unsigned long const &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7,
        unsigned __int16 (*a8)[16],
        unsigned __int16 (*a9)[16],
        const unsigned int *a10,
        const unsigned int *a11,
        const unsigned int *a12)
{
  const _GUID *v13; // r8
  __int64 v14; // rdx
  const _GUID *v15; // r8
  const unsigned __int16 *v16; // r9
  unsigned int v17; // [rsp+40h] [rbp-A9h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-A5h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-A1h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-9Dh] BYREF
  unsigned int v21[4]; // [rsp+50h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+60h] [rbp-89h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+90h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+A0h] [rbp-49h] BYREF
  const unsigned int *v27; // [rsp+B0h] [rbp-39h]
  __int64 v28; // [rsp+B8h] [rbp-31h]
  const unsigned int *v29; // [rsp+C0h] [rbp-29h]
  __int64 v30; // [rsp+C8h] [rbp-21h]
  const unsigned int *v31; // [rsp+D0h] [rbp-19h]
  __int64 v32; // [rsp+D8h] [rbp-11h]

  if ( g_VmlEtwTrace != nullptr )
  {
    v31 = a12;
    v29 = a11;
    v27 = a10;
    v21[3] = 8;
    v32 = 4;
    v21[2] = 8;
    v30 = 4;
    v21[1] = 8;
    v28 = 4;
    VmCreateDataDescriptor(&v26, v21, (const unsigned __int16 *)a9);
    VmCreateDataDescriptor(&v25, &v20, (const unsigned __int16 *)a8);
    VmCreateDataDescriptor(&v24, &v19, *a7);
    VmCreateDataDescriptor(&v23, &v18, *a6);
    VmCreateDataDescriptor(&v22, &v17, *a5);
    VmEventWriteCommon(a1, 5, v13, 8u, &v22);
    VmEventReportCommon(a1, v14, v15, v16, 8u, &v22, &v17);
  }
}

// ==================== 0x1800403b8: GetPointerShapeSize(SYNTHVID_POINTER_SHAPE_MESSAGE *) ====================
unsigned __int64 __fastcall GetPointerShapeSize(struct SYNTHVID_POINTER_SHAPE_MESSAGE *a1)
{
  if ( *((_BYTE *)a1 + 9) != 0 )
    return (unsigned int)(4 * *(_DWORD *)((char *)a1 + 10) * *(_DWORD *)((char *)a1 + 14));
  else
    return 2 * *(_DWORD *)((char *)a1 + 14) * ((unsigned int)(*(_DWORD *)((char *)a1 + 10) + 7) >> 3);
}

// ==================== 0x180044190: ValidatePointerShapeMessage(SYNTHVID_POINTER_SHAPE_MESSAGE *,uint) ====================
__int64 __fastcall ValidatePointerShapeMessage(struct SYNTHVID_POINTER_SHAPE_MESSAGE *a1)
{
  const char *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // al
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)a1 == 8 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 1) - 26) <= 0x2000uLL )
    {
      if ( *(_DWORD *)((char *)a1 + 14) > 0x60u || *(_DWORD *)((char *)a1 + 10) > 0x60u )
      {
        v1 = "SynthVid: Pointer message dimensions too large.";
        v2 = 4932;
        goto LABEL_18;
      }
      if ( GetPointerShapeSize(a1) <= 0x9000 )
      {
        v6 = *(_BYTE *)(v4 + 8);
        if ( (_DWORD)v5 != 0 )
        {
          if ( v6 == 0 )
          {
            v1 = "SynthVid: Pointer message unexpected index value.";
            v2 = 4954;
            goto LABEL_18;
          }
          if ( (unsigned __int64)(v3 + v5) > 0x9000 )
          {
            v1 = "SynthVid: Pointer accumulated data too large.";
            v2 = 4959;
            goto LABEL_18;
          }
        }
        else if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
        {
          v1 = "SynthVid: Pointer message unexpected index value.";
          v2 = 4968;
          goto LABEL_18;
        }
        return 0;
      }
      v1 = "SynthVid: Pointer message resulting pointer too large.";
      v2 = 4947;
    }
    else
    {
      v1 = "SynthVid: Pointer message payload too large.";
      v2 = 4925;
    }
  }
  else
  {
    v1 = "SynthVid: Incorrect message type.";
    v2 = 4918;
  }
LABEL_18:
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v2,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
    (const char *)0x80004005LL,
    (int)v1,
    v8);
  return 2147500037LL;
}

// ==================== 0x180044278: ValidateSituationUpdateMessage(SYNTHVID_SITUATION_UPDATE_MESSAGE *,uint) ====================
__int64 __fastcall ValidateSituationUpdateMessage(struct SYNTHVID_SITUATION_UPDATE_MESSAGE *a1, unsigned int a2)
{
  unsigned __int128 v2; // xmm0
  __int64 v3; // rdx
  const char *v4; // rax
  unsigned int v5; // ebx
  unsigned __int16 v6; // cx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-38h]
  const char *v12; // [rsp+28h] [rbp-30h]
  _BYTE v13[18]; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_OWORD *)((char *)a1 + 17);
  *(_WORD *)&v13[16] = *(_WORD *)((char *)a1 + 33);
  *(_OWORD *)v13 = v2;
  if ( (BYTE5(v2) & 0xEF) != 0 && BYTE5(v2) != 32 )
  {
    v3 = 4865;
LABEL_4:
    v4 = "SynthVid: Situation update contains unexpected params.";
LABEL_5:
    v5 = 0x8000FFFF;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)0x8000FFFFLL,
      (int)v4,
      v12);
    return v5;
  }
  if ( (unsigned int)((unsigned __int64)v2 >> 8) == 0 )
  {
    v8 = *(unsigned int *)&v13[14] * (unsigned __int64)(unsigned int)(*((_QWORD *)&v2 + 1) >> 16);
    if ( v8 > 0xFFFFFFFF )
    {
      v10 = 4876;
    }
    else
    {
      if ( (unsigned int)v8 > a2 )
      {
        v4 = "SynthVid: Situation update contains bad params.";
        v3 = 4880;
        goto LABEL_5;
      }
      v9 = (unsigned int)(v2 >> 48) * ((unsigned __int64)BYTE5(v2) >> 3);
      if ( v9 <= 0xFFFFFFFF )
      {
        if ( (unsigned int)v9 <= *(_DWORD *)&v13[14] )
          return 0;
        v3 = 4886;
        goto LABEL_4;
      }
      v10 = 4884;
    }
    v5 = 0x80070216;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      (const char *)0x80070216LL,
      v11);
    return v5;
  }
  if ( g_BreakOnChildAssert != 0 )
    v6 = 0;
  else
    v6 = 0x4000;
  if ( (unsigned int)VmlIsDebugTraceEnabled(v6) != 0 )
    VmlDebugTrace(
      g_BreakOnChildAssert == 0 ? 0x4000 : 0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      4869,
      "situation.PrimarySurfaceVramOffset",
      *(_DWORD *)&v13[1],
      *(_QWORD *)v13);
  return 2147942487LL;
}

// ==================== 0x1800443cc: ValidateVramLocationMessage(SYNTHVID_VRAM_LOCATION_MESSAGE *) ====================
__int64 __fastcall ValidateVramLocationMessage(struct SYNTHVID_VRAM_LOCATION_MESSAGE *a1)
{
  unsigned __int16 v2; // cx

  if ( *((_BYTE *)a1 + 16) == 0 || (*(_DWORD *)((_BYTE *)a1 + 17) & 0xFFFLL) == 0 )
    return 0;
  if ( g_BreakOnChildAssert != 0 )
    v2 = 0;
  else
    v2 = 0x4000;
  if ( (unsigned int)VmlIsDebugTraceEnabled(v2) != 0 )
    VmlDebugTrace(
      g_BreakOnChildAssert == 0 ? 0x4000 : 0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\dv\\uidevices\\synthvid\\videosynthdevice.cpp",
      4829,
      "VramLocation->VramGpaAddress",
      *(_DWORD *)((char *)a1 + 17));
  return 2147942487LL;
}

// ==================== 0x18004ab84: RepositoryKeyFound(long) ====================
__int64 __fastcall RepositoryKeyFound(char *a1)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)a1 >= 0 )
    return 1;
  if ( (_DWORD)a1 != -2147024894 && (_DWORD)a1 != -2147188715 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\vm\\common\\repository\\core\\VmRepositoryUtilities.h",
      (const char *)(unsigned int)a1,
      v2);
  return 0;
}

// ==================== 0x18004c5d0: mtx_do_lock ====================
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

// ==================== 0x18004c6bc: _Cnd_wait ====================
int __cdecl Cnd_wait(_Cnd_t a1, _Mtx_t a2)
{
  DWORD CurrentThreadId; // eax

  *((_DWORD *)a2 + 6) = -1;
  --*((_DWORD *)a2 + 7);
  if ( !Concurrency::details::stl_condition_variable_win7::wait_for((RTL_CONDITION_VARIABLE *)a1, (RTL_SRWLOCK *)a2 + 1) )
    abort();
  CurrentThreadId = GetCurrentThreadId();
  ++*((_DWORD *)a2 + 7);
  *((_DWORD *)a2 + 6) = CurrentThreadId;
  return 0;
}

// ==================== 0x18004c700: _Cnd_unregister_at_thread_exit ====================
void __cdecl Cnd_unregister_at_thread_exit(_Mtx_t a1)
{
  char *v2; // rbx
  int v3; // eax
  __int64 v4; // r8
  _Mtx_t *v5; // rdx

  v2 = (char *)&unk_180093480;
  EnterCriticalSection(&stru_180093850);
  do
  {
    v3 = *((_DWORD *)v2 + 200);
    v4 = 0;
    if ( v3 != 0 )
    {
      v5 = (_Mtx_t *)(v2 + 16);
      do
      {
        if ( v4 >= 20 )
          break;
        if ( *v5 == a1 )
        {
          *v5 = nullptr;
          v3 = --*((_DWORD *)v2 + 200);
        }
        ++v4;
        v5 += 5;
      }
      while ( v3 != 0 );
    }
    v2 = *((char **)v2 + 101);
  }
  while ( v2 != nullptr );
  LeaveCriticalSection(&stru_180093850);
}

// ==================== 0x18004c928: `anonymous namespace'::_Assign_cpp_exception_ptr_from_record ====================
void __fastcall `anonymous namespace'::_Assign_cpp_exception_ptr_from_record(
        std::shared_ptr<_EXCEPTION_RECORD const> *this,
        __int64 a2)
{
  char *v4; // rax
  __int64 v5; // rsi
  char *v6; // r14
  __int64 v7; // rax
  std::_Ref_count_base **v8; // rbp
  std::_Ref_count_base *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  size_t v12; // rdi
  char *v13; // rdi
  __int64 v14; // rax
  std::_Ref_count_base **v15; // rdx
  __int64 v16; // [rsp+0h] [rbp-68h] BYREF
  void *v17; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-40h]
  char *v20; // [rsp+78h] [rbp+10h]
  size_t v21; // [rsp+80h] [rbp+18h]

  v4 = (char *)o_malloc_0(
                 *(int *)(*(_QWORD *)(a2 + 56)
                        + *(int *)(*(int *)(*(_QWORD *)(a2 + 48) + 12LL) + *(_QWORD *)(a2 + 56) + 4LL)
                        + 20LL)
               + 176LL);
  v5 = (__int64)v4;
  v20 = v4;
  if ( v4 != nullptr )
  {
    v6 = v4 + 176;
    try
    {
      `anonymous namespace'::_CopyExceptionObject(v4 + 176);
      v7 = `anonymous namespace'::_ExceptionPtr_normal::_ExceptionPtr_normal(v5, (_DWORD *)a2);
      *(_QWORD *)(v7 + 56) = v6;
      *(_QWORD *)this = v7 + 16;
      *((_QWORD *)this + 1) = v7;
    }
    catch ( ... )
    {
      v10 = (_QWORD *)_current_exception_0();
      v11 = *v10;
      if ( *(_DWORD *)*v10 != -532459699 && *(_DWORD *)v11 != -532462766 )
      {
        if ( *(_DWORD *)v11 == -529697949
          && *(_DWORD *)(v11 + 24) == 4
          && (*(_DWORD *)(v11 + 32) == 429065504
           || *(_DWORD *)(v11 + 32) == 429065505
           || *(_DWORD *)(v11 + 32) == 429065506
           || *(_DWORD *)(v11 + 32) == 26820608) )
        {
          v12 = *(int *)(*(_QWORD *)(v11 + 56)
                       + *(int *)(*(_QWORD *)(v11 + 56) + *(int *)(*(_QWORD *)(v11 + 48) + 12LL) + 4LL)
                       + 20LL)
              + 176LL;
          if ( v12 <= v21 )
          {
            v13 = v20;
          }
          else
          {
            free(v20);
            v13 = (char *)o_malloc_0(v12);
            if ( v13 == nullptr )
            {
              _InterlockedIncrement(&dword_1800825A8);
              v17 = &unk_1800825B0;
              v18 = (std::_Ref_count_base *)&off_1800825A0;
              std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                this,
                (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v17);
              if ( v18 != nullptr )
                std::_Ref_count_base::_Decref(v18);
              return;
            }
          }
          try
          {
            `anonymous namespace'::_CopyExceptionObject(v13 + 176);
            v14 = `anonymous namespace'::_ExceptionPtr_normal::_ExceptionPtr_normal((__int64)v13, (_DWORD *)v11);
            *(_QWORD *)(v14 + 56) = v13 + 176;
            *(_QWORD *)this = v14 + 16;
            *((_QWORD *)this + 1) = v14;
            return;
          }
          catch ( ... )
          {
            v15 = (std::_Ref_count_base **)&v16;
            v8 = v15;
            free(v15[15]);
            _InterlockedIncrement(&dword_1800824E8);
            v8[4] = (std::_Ref_count_base *)&unk_1800824F0;
            v8[5] = (std::_Ref_count_base *)&off_1800824E0;
            std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
              v8[14],
              (struct std::shared_ptr<_EXCEPTION_RECORD const> *)(v8 + 4));
            v9 = v8[5];
            if ( v9 != nullptr )
              std::_Ref_count_base::_Decref(v9);
            return;
          }
        }
        `anonymous namespace'::_Assign_seh_exception_ptr_from_record(this, *v10, v20);
        return;
      }
      free(v20);
      _InterlockedIncrement(&dword_1800824E8);
      v17 = &unk_1800824F0;
      v18 = (std::_Ref_count_base *)&off_1800824E0;
      std::shared_ptr<_EXCEPTION_RECORD const>::operator=(this, (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v17);
      if ( v18 != nullptr )
        std::_Ref_count_base::_Decref(v18);
    }
  }
  else
  {
    _InterlockedIncrement(&dword_1800825A8);
    v17 = &unk_1800825B0;
    v18 = (std::_Ref_count_base *)&off_1800825A0;
    std::shared_ptr<_EXCEPTION_RECORD const>::operator=(this, (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v17);
    if ( v18 != nullptr )
      std::_Ref_count_base::_Decref(v18);
  }
}

// ==================== 0x18004ca14: `anonymous namespace'::_Assign_seh_exception_ptr_from_record ====================
void __fastcall `anonymous namespace'::_Assign_seh_exception_ptr_from_record(
        std::shared_ptr<_EXCEPTION_RECORD const> *a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  if ( a3 != 0 )
  {
    v4 = `anonymous namespace'::_ExceptionPtr_normal::_ExceptionPtr_normal(a3, a2);
    *((_QWORD *)a1 + 1) = v4;
    *(_QWORD *)a1 = v4 + 16;
  }
  else
  {
    _InterlockedIncrement(&dword_1800825A8);
    v5 = &unk_1800825B0;
    v6 = (std::_Ref_count_base *)&off_1800825A0;
    std::shared_ptr<_EXCEPTION_RECORD const>::operator=(a1, (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v5);
    if ( v6 != nullptr )
      std::_Ref_count_base::_Decref(v6);
  }
}

// ==================== 0x18004ca80: _CallMemberFunction0(void * const,void * const) ====================
void __fastcall _CallMemberFunction0(void *const a1, void (__fastcall *a2)(void *const))
{
  a2(a1);
}

// ==================== 0x18004ca90: _CallMemberFunction1(void * const,void * const,void * const) ====================
void __fastcall _CallMemberFunction1(void *const a1, void (__fastcall *a2)(void *const, void *const), void *const a3)
{
  a2(a1, a3);
}

// ==================== 0x18004caa4: _CallMemberFunction2(void * const,void * const,void * const,int) ====================
void __fastcall _CallMemberFunction2(
        void *const a1,
        void (__fastcall *a2)(void *const, void *const, __int64),
        void *const a3)
{
  a2(a1, a3, 1);
}

// ==================== 0x18004cac0: `anonymous namespace'::_CopyExceptionObject ====================
void __fastcall `anonymous namespace'::_CopyExceptionObject(void *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v7)(void *const, void *const, __int64); // rdi
  void *v8; // rax

  if ( (*(_BYTE *)a3 & 1) != 0 || *(_DWORD *)(a3 + 24) == 0 )
  {
    memcpy_0(a1, a2, *(int *)(a3 + 20));
    if ( (*(_BYTE *)a3 & 8) != 0 && *a2 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  else
  {
    v7 = (void (__fastcall *)(void *const, void *const, __int64))(a4 + *(int *)(a3 + 24));
    v8 = (void *)__AdjustPointer(a2, a3 + 8);
    if ( (*(_BYTE *)a3 & 4) != 0 )
      _CallMemberFunction2(a1, v7, v8);
    else
      _CallMemberFunction1(a1, (void (__fastcall *)(void *const, void *const))v7, v8);
  }
}

// ==================== 0x18004cbfc: __ExceptionPtrCopyException(void *,void const *,void const *) ====================
void __fastcall __ExceptionPtrCopyException(std::shared_ptr<_EXCEPTION_RECORD const> *this, _QWORD *a2, const void *a3)
{
  _BYTE v5[168]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v5, 0, 0x98u);
  `anonymous namespace'::_PopulateCppExceptionRecord((__int64)v5, a2, &TI3?AVfuture_error_std__);
  `anonymous namespace'::_Assign_cpp_exception_ptr_from_record(this, (__int64)v5);
}

// ==================== 0x18004cc5c: __ExceptionPtrRethrow(void const *) ====================
void __fastcall __ExceptionPtrRethrow(__int128 **a1)
{
  __int128 *v1; // rax
  DWORD v2; // ecx
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp+0h] BYREF
  __int128 dwExceptionCode; // [rsp+40h] [rbp+20h]
  __int128 v12; // [rsp+50h] [rbp+30h]
  __int128 Arguments; // [rsp+60h] [rbp+40h] BYREF
  __int128 v14; // [rsp+70h] [rbp+50h]
  __int128 v15; // [rsp+80h] [rbp+60h]
  __int128 v16; // [rsp+90h] [rbp+70h]
  __int128 v17; // [rsp+A0h] [rbp+80h]
  __int128 v18; // [rsp+B0h] [rbp+90h]
  __int128 v19; // [rsp+C0h] [rbp+A0h]
  __int64 v20; // [rsp+D0h] [rbp+B0h]

  v1 = *a1;
  if ( *a1 == nullptr )
  {
    pExceptionObject[2] = 0;
    pExceptionObject[1] = "bad exception";
    pExceptionObject[0] = &std::bad_exception::`vftable';
    throw (std::bad_exception *)pExceptionObject;
  }
  dwExceptionCode = *v1;
  v12 = v1[1];
  Arguments = v1[2];
  v14 = v1[3];
  v15 = v1[4];
  v16 = v1[5];
  v17 = v1[6];
  v18 = v1[7];
  v19 = v1[8];
  v20 = *((_QWORD *)v1 + 18);
  v2 = dwExceptionCode;
  if ( (_DWORD)dwExceptionCode == -529697949
    && DWORD2(v12) == 4
    && ((_DWORD)Arguments == 26820608 || (unsigned int)(Arguments - 429065504) <= 2) )
  {
    if ( *((_QWORD *)&Arguments + 1) == 0
      || (_QWORD)v14 == 0
      || *(_DWORD *)(v14 + 12) == 0
      || *(int *)((v3 = *(int *)(v14 + 12)) + *((_QWORD *)&v14 + 1)) <= 0 )
    {
      abort();
    }
    v4 = *((_QWORD *)&v14 + 1) + *(int *)(v3 + *((_QWORD *)&v14 + 1) + 4);
    v5 = *(int *)(v4 + 20);
    v6 = v5 + 15;
    if ( v5 + 15 < v5 )
      v6 = 0xFFFFFFFFFFFFFF0LL;
    v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = alloca(v7);
    v9 = alloca(v7);
    `anonymous namespace'::_CopyExceptionObject(
      pExceptionObject,
      *((_QWORD **)&Arguments + 1),
      v4,
      *((__int64 *)&v14 + 1));
    v2 = dwExceptionCode;
    *((_QWORD *)&Arguments + 1) = pExceptionObject;
  }
  RaiseException(v2, DWORD1(dwExceptionCode), DWORD2(v12), (const ULONG_PTR *)&Arguments);
}

// ==================== 0x18004cdf8: HviIsKernelApertureAvailable ====================
char HviIsKernelApertureAvailable()
{
  __int128 v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  v7 = 0;
  HviGetHypervisorFeatures(&v7);
  if ( (v7 & 0x100000000000LL) != 0 && (unsigned __int8)HviIsHypervisorVendorMicrosoft() != 0 )
  {
    _RAX = 1073741831;
    __asm { cpuid }
    BYTE8(v6) = _RCX;
  }
  return BYTE8(v6) & 1;
}

// ==================== 0x18004d938: StringCchPrintfW ====================
HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147024774;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -2147024809;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}

// ==================== 0x18004d9ac: VmPerfCreateInstance2 ====================
__int64 __fastcall VmPerfCreateInstance2(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        wchar_t *Source,
        __int64 a4,
        ULONG Id,
        _QWORD *a6)
{
  __int64 v7; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID v12; // rsi
  DWORD LastError; // ebx
  __int64 v14; // rdi
  size_t v15; // rdi
  HANDLE v16; // rax
  wchar_t *v17; // rax
  __int64 v18; // r8
  size_t i; // rdx
  PPERF_COUNTERSET_INSTANCE Instance; // rax

  v7 = 0;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0x18u);
  if ( v12 == nullptr )
  {
    LastError = 14;
    goto LABEL_30;
  }
  v14 = -1;
  do
    ++v14;
  while ( Source[v14] != 0 );
  v15 = v14 + 1;
  if ( a4 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(a4 + 2 * v7) != 0 );
    v15 += v7 + 1;
  }
  v16 = GetProcessHeap();
  v17 = (wchar_t *)HeapAlloc(v16, 8u, 2 * v15);
  LastError = 0;
  *((_QWORD *)v12 + 1) = v17;
  if ( v17 == nullptr )
  {
    LastError = 14;
LABEL_29:
    VmPerfDeleteInstance(ProviderHandle, v12);
    v12 = nullptr;
    goto LABEL_30;
  }
  if ( v7 != 0 )
  {
    if ( StringCchPrintfW(v17, v15, L"%s:%s", a4, Source) < 0 )
    {
      LastError = 111;
      goto LABEL_29;
    }
  }
  else
  {
    wcscpy_s(v17, v15, Source);
  }
  v18 = *((_QWORD *)v12 + 1);
  for ( i = 0; i < v15; ++i )
  {
    if ( *(_WORD *)(v18 + 2 * i) == 35 )
      goto LABEL_25;
    if ( *(_WORD *)(v18 + 2 * i) == 40 )
    {
      *(_WORD *)(v18 + 2 * i) = 91;
    }
    else
    {
      if ( *(_WORD *)(v18 + 2 * i) != 41 )
      {
        if ( *(_WORD *)(v18 + 2 * i) != 42 )
        {
          if ( *(_WORD *)(v18 + 2 * i) == 47 || *(_WORD *)(v18 + 2 * i) == 92 )
            *(_WORD *)(v18 + 2 * i) = 45;
          continue;
        }
LABEL_25:
        *(_WORD *)(v18 + 2 * i) = 95;
        continue;
      }
      *(_WORD *)(v18 + 2 * i) = 93;
    }
  }
  Instance = PerfCreateInstance(ProviderHandle, CounterSetGuid, *((PCWSTR *)v12 + 1), Id);
  *(_QWORD *)v12 = Instance;
  if ( Instance == nullptr )
  {
    LastError = GetLastError();
    if ( LastError != 0 )
      goto LABEL_29;
  }
LABEL_30:
  *a6 = v12;
  return LastError;
}

// ==================== 0x18004db78: VmPerfDeleteInstance ====================
__int64 __fastcall VmPerfDeleteInstance(void *a1, struct _PERF_COUNTERSET_INSTANCE **a2)
{
  ULONG v2; // edi
  struct _PERF_COUNTERSET_INSTANCE *v5; // rdx
  struct _PERF_COUNTERSET_INSTANCE *v6; // rsi
  BOOL v7; // ebp
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax

  v2 = 0;
  if ( a2 == nullptr )
    return 87;
  v5 = *a2;
  if ( v5 != nullptr )
    v2 = PerfDeleteInstance(a1, v5);
  v6 = a2[1];
  v7 = a2 == (struct _PERF_COUNTERSET_INSTANCE **)qword_18008B118;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  v9 = GetProcessHeap();
  HeapFree(v9, 0, a2);
  if ( v7 )
    qword_18008B118 = 0;
  return v2;
}

// ==================== 0x18004dc34: VmEventWrite<ushort (&)[16],ushort (&)[16],ushort const *>(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort (&)[16],ushort (&)[16],ushort const * &&) ====================
void __fastcall VmEventWrite<unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        const _GUID *a3,
        unsigned __int16 (*a4)[16],
        unsigned __int16 (*a5)[16],
        const unsigned __int16 **a6)
{
  const _GUID *v8; // r8
  unsigned int v9; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-54h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-28h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v14, &v11, *a6);
    VmCreateDataDescriptor(&v13, &v10, (const unsigned __int16 *)a5);
    VmCreateDataDescriptor(&v12, &v9, (const unsigned __int16 *)a4);
    VmEventWriteCommon(EventDescriptor, 1, v8, 3u, &v12);
  }
}

// ==================== 0x18004e5d4: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AX_K@_E$1?CryptReleaseContextNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
// attributes: thunk
__int64 ??1?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ()
{
  return ??1?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil__QEAA_XZ();
}

// ==================== 0x18004e628: ??1?$unique_storage@U?$resource_policy@_KP6AX_K@_E$1?CryptReleaseContextNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
BOOL __fastcall ??1?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil__QEAA_XZ(
        HCRYPTPROV *a1)
{
  HCRYPTPROV v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 != 0 )
    return CryptReleaseContext(v1, 0);
  return result;
}

// ==================== 0x1800501f0: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        wil::details::EnabledStateManager *Context,
        PTP_TIMER Timer)
{
  wil::details::EnabledStateManager::OnTimer(Context);
}

// ==================== 0x180050200: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  wil::details::EnabledStateManager::OnTimer((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
}

// ==================== 0x1800503d8: <lambda_effd15eb8108693a1d49e5ec0f816319>::operator() ====================
const wchar_t *__fastcall <lambda_effd15eb8108693a1d49e5ec0f816319>::operator()(__int64 a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v1 = *(_DWORD *)(*(_QWORD *)a1 + 712LL);
  if ( v1 <= 5 )
  {
    if ( v1 == 5 )
      return L"PausingWhileDisconnecting";
    if ( v1 == 0 )
      return L"Torndown";
    v2 = v1 - 1;
    if ( v2 == 0 )
      return L"Disconnected";
    v3 = v2 - 1;
    if ( v3 == 0 )
      return L"Disconnecting";
    v4 = v3 - 1;
    if ( v4 == 0 )
      return L"Connected";
    if ( v4 == 1 )
      return L"PausingWhileDisconnected";
    return L"Unknown";
  }
  v6 = v1 - 6;
  if ( v6 == 0 )
    return L"PausingWhileConnected";
  v7 = v6 - 1;
  if ( v7 == 0 )
    return L"PausedAndDisconnected";
  v8 = v7 - 1;
  if ( v8 == 0 )
    return L"PausedAndConnected";
  v9 = v8 - 1;
  if ( v9 == 0 )
    return L"Terminating";
  if ( v9 != 1 )
    return L"Unknown";
  return L"Terminated";
}

// ==================== 0x1800526f8: IoShaperRtlAllocate ====================
LPVOID __fastcall IoShaperRtlAllocate(unsigned int a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}

// ==================== 0x18005272c: IoShaperRtlFree ====================
void __fastcall IoShaperRtlFree(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

// ==================== 0x180052768: IoShaperRtlTimestamp ====================
LARGE_INTEGER IoShaperRtlTimestamp()
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}

// ==================== 0x1800527bc: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // ebx
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = result & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + 1;
    if ( v13 + 1 > 0x7F || v14 < v13 )
    {
      v14 = 1;
      a4[2] = a2;
      a4[1] = v13;
    }
    v15 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ (v14 << 15)) & 0x3F8000 ^ v9, result);
  }
  while ( v15 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}

// ==================== 0x1800528a0: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = result & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v9,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}

// ==================== 0x180052990: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v5; // r11d
  unsigned __int32 v6; // eax
  BOOL v7; // ecx
  unsigned __int32 v8; // ett
  int v9; // edx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  signed __int32 v13; // eax
  int v14; // r9d
  char v15; // r11
  signed __int32 v16; // r8d
  signed __int32 v17; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v5 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v6 = *((_DWORD *)a2 + 1);
        do
        {
          v7 = (v6 & 0x10) != 0 && ((v6 >> 5) & 0x3F) == v5;
          *(_DWORD *)(a1 + 16) = v7;
          v8 = v6;
          v6 = _InterlockedCompareExchange(
                 a2 + 1,
                 v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(32 * v5)) & 0x7E0 | 0x10,
                 v6);
        }
        while ( v8 != v6 );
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
      v9 = 0;
      v10 = a3 - 2;
      if ( v10 != 0 )
      {
        v11 = v10 - 1;
        if ( v11 != 0 )
        {
          v12 = v11 - 3;
          if ( v12 != 0 )
          {
            if ( v12 == 1 )
              v9 = 16;
          }
          else
          {
            v9 = 4;
          }
        }
        else
        {
          v9 = 8;
        }
      }
      else
      {
        v9 = 2;
      }
      v13 = *a2;
      v14 = 1;
      do
      {
        v15 = v13;
        *(_DWORD *)(a1 + 16) = (v13 | v9) == v13;
        v16 = v13 | v9 | 1;
        if ( (v13 | v9) == v13 )
          v16 = v13 | v9;
        v17 = v13;
        v13 = _InterlockedCompareExchange(a2, v16, v13);
      }
      while ( v17 != v13 );
      if ( (v16 & 1) == 0 || (v15 & 1) != 0 )
        v14 = 0;
      *(_DWORD *)a1 = v14;
      return a1;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return a1;
}

// ==================== 0x180052b08: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x180052ba8: VmCompressUnpack ====================
__int64 __fastcall VmCompressUnpack(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        int a6,
        char a7,
        unsigned int a8)
{
  unsigned int v8; // esi
  __int64 v10; // r9
  unsigned int v11; // r11d
  int v13; // r14d
  unsigned __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int v16; // r13d
  unsigned int v17; // ebp
  char v18; // r10
  unsigned int v19; // edx
  __int64 v20; // rdi
  unsigned int v21; // r14d
  const void *v22; // r9
  unsigned int v23; // eax
  char v24; // cl
  unsigned int v25; // r10d
  void *v26; // r11
  unsigned __int64 v27; // r9
  int v28; // edx
  int v29; // edx
  unsigned int v31; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+88h] [rbp+10h]
  __int64 v33; // [rsp+90h] [rbp+18h]

  v33 = a3;
  v32 = a2;
  v8 = 0;
  v10 = a3;
  v11 = a2;
  if ( a1 != 0 && a3 != 0 )
  {
    if ( a2 - 1 > 0x7FFFFFFE || a4 < 0x400 )
      return (unsigned int)-1073741789;
    v13 = a7 & 2;
    a6 = v13;
    if ( (a7 & 2) == 0 || (a7 & 1) == 0 )
    {
      v14 = a2 - 1;
      LODWORD(v15) = 0;
      v16 = 0;
      a8 = a2 - 1;
      *a5 = 0;
      while ( 1 )
      {
        v17 = *(_DWORD *)((unsigned int)v15 + a1);
        if ( v17 == -1 )
          break;
        if ( v17 == -2 )
        {
          v24 = 0;
LABEL_27:
          v25 = v15 + 16;
          if ( v24 == 0 )
            v25 = v15 + 12;
          if ( v25 >= v11 )
            return (unsigned int)-2147483643;
          v26 = (void *)(v10 + v16);
          v27 = *(_QWORD *)((unsigned int)v15 + a1 + 4);
          if ( (_DWORD)v15 != 0 || v27 != 0 )
          {
LABEL_35:
            if ( v24 != 0 )
              goto LABEL_36;
          }
          else if ( v24 != 0 )
          {
            if ( (a7 & 4) != 0 )
            {
              if ( *(_DWORD *)(a1 + 16) == -1 )
                break;
              goto LABEL_35;
            }
LABEL_36:
            v28 = *(_DWORD *)((unsigned int)v15 + a1 + 12);
LABEL_38:
            if ( v27 != 0 || (a7 & 1) != 0 )
            {
              if ( a4 < v28 << 12 )
                return (unsigned int)-2147483643;
              if ( v28 << 9 != 0 )
                memset64(v26, v27, (unsigned int)(v28 << 9));
            }
            if ( v27 != 0 || (LODWORD(v15) = v25, v13 == 0) )
            {
              v29 = v28 << 12;
              LODWORD(v15) = v25;
              v16 += v29;
              a4 -= v29;
            }
            goto LABEL_46;
          }
          v28 = 1;
          goto LABEL_38;
        }
        if ( v17 == -3 )
        {
          v24 = 1;
          goto LABEL_27;
        }
        v18 = 0;
        v19 = 0;
        if ( v17 == -4 )
        {
          v18 = 1;
          if ( (unsigned __int64)(unsigned int)v15 + 8 > v14 )
            return (unsigned int)-2147483643;
          v20 = (unsigned int)(v15 + 4);
          v19 = *(_DWORD *)(v20 + a1);
          if ( v19 >= 0x1000 )
            return (unsigned int)-1073741823;
          v15 = (unsigned int)(v20 + 4);
          v17 = *(_DWORD *)(v15 + a1);
          if ( v17 > v19 )
            return (unsigned int)-1073741823;
        }
        if ( v17 > 0x1000 )
          return (unsigned int)-1073741823;
        if ( v17 + (unsigned __int64)(unsigned int)v15 + 4 > v11 )
          return (unsigned int)-2147483643;
        v31 = 0;
        v21 = 4096;
        if ( v18 != 0 )
          v21 = v19;
        if ( a4 < v21 )
          return (unsigned int)-2147483643;
        v22 = (const void *)(a1 + (unsigned int)v15 + 4LL);
        if ( v17 == v21 )
        {
          memcpy_0((void *)(v33 + v16), v22, v17);
          v23 = v17;
        }
        else
        {
          if ( (int)RtlDecompressBufferEx(3, v33 + v16, v21, v22, v17, &v31, 0) < 0 )
            return (unsigned int)-1073741823;
          v23 = v31;
          if ( v31 != v21 )
            return (unsigned int)-1073741823;
        }
        v13 = a6;
        LODWORD(v15) = v17 + v15 + 4;
        v16 += v23;
        a4 -= v23;
LABEL_46:
        v14 = a8;
        if ( (unsigned int)v15 > a8 )
          break;
        v11 = v32;
        v10 = v33;
      }
      *a5 = v16;
      return v8;
    }
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x180052f68: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}

// ==================== 0x180052fa8: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x180053004: HviIsHypervisorMicrosoftCompatible ====================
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

// ==================== 0x18005305c: HviIsHypervisorVendorMicrosoft ====================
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

// ==================== 0x1800530bc: TokenBucketConstructor ====================
__int64 __fastcall TokenBucketConstructor(LARGE_INTEGER **a1)
{
  unsigned int v2; // edi
  LARGE_INTEGER *v3; // rax
  LARGE_INTEGER *v4; // rbx
  LARGE_INTEGER v5; // rax

  v2 = 0;
  v3 = (LARGE_INTEGER *)IoShaperRtlAllocate(0x68u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    memset_0(v3, 0, 0x68u);
    v4[1].QuadPart = (LONGLONG)RdpEncoder::OnInvalidRect;
    v4[2].QuadPart = (LONGLONG)TokenBucketFlowCreate;
    v4[3].QuadPart = (LONGLONG)TokenBucketFlowDelete;
    v4[4].QuadPart = (LONGLONG)TokenBucketFlowConfigure;
    v4[5].QuadPart = (LONGLONG)TokenBucketFlowSetState;
    v4[6].QuadPart = (LONGLONG)TokenBucketMeter;
    v5 = IoShaperRtlTimerFrequency();
    v4[10] = v5;
    v4[11].QuadPart = 0x4000000000000000uLL / v5.QuadPart;
    v4[9].QuadPart = (LONGLONG)&v4[8];
    v4[8].QuadPart = (LONGLONG)&v4[8];
  }
  else
  {
    v2 = 0xC000009A;
  }
  *a1 = v4;
  return v2;
}

// ==================== 0x180053180: TokenBucketFlowConfigure ====================
void __fastcall TokenBucketFlowConfigure(LARGE_INTEGER *a1, __int64 a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax

  if ( *(_DWORD *)a2 == 0 && *(_WORD *)(a2 + 4) == 1 && *(_WORD *)(a2 + 6) == 32 )
  {
    a1[3] = *(LARGE_INTEGER *)(a2 + 16);
    a1[5] = *(LARGE_INTEGER *)(a2 + 24);
    a1[4] = *(LARGE_INTEGER *)(a2 + 8);
    v3 = IoShaperRtlTimestamp();
    v4 = a1[11];
    a1[9] = v3;
    v5 = (unsigned __int64)(a1[4].QuadPart + a1[6].QuadPart - 1) % a1[4].QuadPart;
    a1[8].QuadPart = (unsigned __int64)(a1[4].QuadPart + a1[6].QuadPart - 1) / a1[4].QuadPart;
    if ( v4.QuadPart != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))LwLogAllocateEvent)((LARGE_INTEGER)v4.QuadPart, v5);
      *(_DWORD *)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 24) = a1;
      *(_DWORD *)(v6 + 40) = 5;
      *(LARGE_INTEGER *)(v6 + 48) = a1[4];
      *(LARGE_INTEGER *)(v6 + 56) = a1[3];
      *(LARGE_INTEGER *)(v6 + 64) = a1[5];
    }
  }
}

// ==================== 0x180053220: TokenBucketFlowCreate ====================
__int64 __fastcall TokenBucketFlowCreate(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 Event; // rax

  v4 = IoShaperRtlAllocate(0x60u);
  v5 = 0;
  v6 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4, 0, 0x60u);
    v6[11] = a1[7];
    v6[2] = a1;
    v6[6] = a1[10];
    v6[7] = a1[11];
    v8 = a1 + 8;
    v9 = a1[8];
    if ( *(_QWORD **)(v9 + 8) != a1 + 8 )
      __fastfail(3u);
    *v6 = v9;
    v6[1] = v8;
    *(_QWORD *)(v9 + 8) = v6;
    *v8 = v6;
    v10 = v6[11];
    if ( v10 != 0 )
    {
      Event = LwLogAllocateEvent(v10, v7);
      *(_QWORD *)(Event + 24) = v6;
      *(_DWORD *)(Event + 32) = 0;
      *(_DWORD *)(Event + 40) = 0;
    }
  }
  else
  {
    v5 = 0xC000009A;
  }
  *a2 = v6;
  return v5;
}

// ==================== 0x1800532e0: TokenBucketFlowDelete ====================
void __fastcall TokenBucketFlowDelete(__int64 *lpMem, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 Event; // rax

  v3 = *lpMem;
  if ( *(__int64 **)(v3 + 8) != lpMem || (__int64 *)*(v4 = (_QWORD *)lpMem[1]) != lpMem )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  v5 = lpMem[11];
  if ( v5 != 0 )
  {
    Event = LwLogAllocateEvent(v5, a2);
    *(_DWORD *)(Event + 32) = 0;
    *(_QWORD *)(Event + 24) = lpMem;
    *(_DWORD *)(Event + 40) = 1;
  }
  IoShaperRtlFree(lpMem);
}

// ==================== 0x180053340: TokenBucketFlowSetState ====================
void __fastcall TokenBucketFlowSetState(LARGE_INTEGER *a1, __int64 a2)
{
  int v3; // edi
  LARGE_INTEGER v4; // rcx
  __int64 v5; // rax

  if ( (_DWORD)a2 != a1[10].LowPart )
  {
    v3 = 0;
    if ( (_DWORD)a2 == 1 )
    {
      a1[10].LowPart = 1;
      a1[9] = IoShaperRtlTimestamp();
    }
    else if ( (_DWORD)a2 == 0 )
    {
      a1[10].LowPart = 0;
    }
    v4 = a1[11];
    if ( v4.QuadPart != 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))LwLogAllocateEvent)((LARGE_INTEGER)v4.QuadPart, a2);
      *(_DWORD *)(v5 + 32) = 0;
      *(_QWORD *)(v5 + 24) = a1;
      LOBYTE(v3) = a1[10].LowPart != 1;
      *(_DWORD *)(v5 + 40) = v3 + 2;
    }
  }
}

// ==================== 0x1800533b0: TokenBucketMeter ====================
char __fastcall TokenBucketMeter(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  char v6; // bp
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rdi
  LARGE_INTEGER v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r9

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 80) == 0 )
    return 1;
  v9 = a2;
  v10 = (_QWORD *)(a1 + 32);
  do
  {
    v11 = IoShaperRtlTimestamp();
    v12 = *(_QWORD *)(a1 + 40);
    v13 = v11.QuadPart - *(_QWORD *)(a1 + 72);
    v14 = v12;
    if ( v13 > *(_QWORD *)(a1 + 64) )
    {
      v10 = (_QWORD *)(a1 + 32);
      v3 = (__int128)(*(_QWORD *)(a1 + 32) * v13 * (unsigned __int128)*(unsigned __int64 *)(a1 + 56)) >> 62;
      v14 = v12 + v3;
    }
    if ( v14 < v9 || (v10 = (_QWORD *)(a1 + 32), v9 > *(_QWORD *)(a1 + 24)) )
    {
      v5 = *(_QWORD *)(a1 + 48) * (v9 - v14) / *v10;
    }
    else
    {
      v4 = v9;
      v10 = (_QWORD *)(a1 + 32);
      v14 -= v9;
      v6 = 1;
    }
    v15 = *(_QWORD *)(a1 + 24);
    if ( v14 <= v15 )
      v15 = v14;
  }
  while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v15, v12) );
  if ( v3 != 0 )
  {
    do
      v12 = *(_QWORD *)(a1 + 72);
    while ( v11.QuadPart > v12
         && v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v11.QuadPart, v12) );
  }
  if ( *(_QWORD *)(a1 + 88) != 0 && (v6 == 1 || v15 != v12) )
    TokenBucketPublishAdjust(a1, v3, v4);
  *a3 = v5;
  return v6;
}

// ==================== 0x1800534d4: TokenBucketPublishAdjust ====================
__int64 __fastcall TokenBucketPublishAdjust(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = LwLogAllocateEvent(*(_QWORD *)(a1 + 88), a2);
  *(_DWORD *)(result + 32) = 0;
  *(_QWORD *)(result + 24) = a1;
  *(_QWORD *)(result + 56) = a3;
  *(_QWORD *)(result + 64) = a4;
  *(_DWORD *)(result + 40) = 4;
  *(_QWORD *)(result + 48) = a2;
  return result;
}

// ==================== 0x180053534: LwLogAllocateEvent ====================
__int64 __fastcall LwLogAllocateEvent(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rbx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-18h] BYREF

  v1 = _InterlockedIncrement64((volatile signed __int64 *)a1);
  if ( *(_DWORD *)(a1 + 12) != 0 )
    v2 = (unsigned int)v1 & *(_DWORD *)(a1 + 12);
  else
    v2 = v1 % *(unsigned int *)(a1 + 16);
  v3 = a1 + *(unsigned int *)(a1 + 8) * v2;
  *(LARGE_INTEGER *)(v3 + 24) = IoShaperRtlTimestamp();
  *(_DWORD *)(v3 + 32) = GetCurrentThreadId();
  ProcNumber = 0;
  *(_DWORD *)(v3 + 36) = GetCurrentProcessId();
  GetCurrentProcessorNumberEx(&ProcNumber);
  *(struct _PROCESSOR_NUMBER *)(v3 + 40) = ProcNumber;
  return v3 + 24;
}

// ==================== 0x180053790: _alloca_probe ====================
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

// ==================== 0x1800537e4: __RTDynamicCast_0 ====================
// attributes: thunk
struct VideoDirtListener *__fastcall _RTDynamicCast_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  return __RTDynamicCast(a1, a2, a3, a4, a5);
}

// ==================== 0x1800537f0: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x1800537fc: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180053808: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180053870: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x180053890: HvipApertureVmfuncSwitchEptp ====================
__int64 HvipApertureVmfuncSwitchEptp()
{
  __vmfunc();
  return 0;
}

// ==================== 0x1800538a0: HvipApertureIntelVmcall ====================
void HvipApertureIntelVmcall()
{
  __vmcall();
}

// ==================== 0x1800538b0: HvipApertureAmdVmcall ====================
void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}

// ==================== 0x1800576b0: ??__F?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_alloc@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
void ??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  ;
}

// ==================== 0x1800576c0: ??__F?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_exception@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
void ??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  ;
}

