// Binary: wcsetupagent.exe
// Group:  wcsetupagent.c
// Functions: 72

// ==================== 0x140001ac0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140001ae4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001af4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001b10: initialize_msvcrt_compatibility ====================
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

// ==================== 0x140001b40: pre_c_initialization ====================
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
  JUMPOUT(0x140001BE0LL);
}

// ==================== 0x140001bf0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x140001c10: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140001dc0: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x140002098: _onexit ====================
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

// ==================== 0x1400021f4: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x14000220c: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140002240: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140002698: capture_previous_context ====================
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

// ==================== 0x140002946: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x140002952: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x14000295e: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x14000296a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x140002982: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x14000299a: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}

// ==================== 0x1400029a6: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}

// ==================== 0x1400029b2: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x1400029d6: __stdio_common_vfwprintf ====================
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

// ==================== 0x140002a06: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x140002a1e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x140002a36: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}

// ==================== 0x140002a42: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x140002a5a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x140002a70: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140002a88: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140002a94: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140002ac4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x140002ae8: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140002b00: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x140002b0c: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x140002b18: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140002b24: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x140002b30: wprintf ====================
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

// ==================== 0x140002b84: _vsnwprintf ====================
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

// ==================== 0x140002bf0: <lambda_7bfc563e62d11073b240ef5765cda9be>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_7bfc563e62d11073b240ef5765cda9be>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`SetupProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x140002c50: <lambda_a14e49ce427a1853f087bba834558a2c>::<lambda_invoker_cdecl>(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall <lambda_a14e49ce427a1853f087bba834558a2c>::<lambda_invoker_cdecl>(
        _WNF_STATE_NAME a1,
        int a2,
        struct _WNF_TYPE_ID *a3,
        _QWORD *a4,
        const void *a5,
        unsigned int a6)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 0 )
  {
    if ( a6 == 4 )
    {
      v6 = a4[16];
      if ( v6 == 0 )
        wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
      (*(void (__fastcall **)(__int64, const void *, struct _WNF_TYPE_ID *))(*(_QWORD *)v6 + 32LL))(v6, a5, a3);
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x39D,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in WNF callback",
        v8);
    }
  }
  return 0;
}

// ==================== 0x140002cc0: <lambda_d93655bd33d44513d4ad201382c30aa7>::<lambda_invoker_cdecl>(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall <lambda_d93655bd33d44513d4ad201382c30aa7>::<lambda_invoker_cdecl>(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx

  if ( (_DWORD)a2 != 0 )
  {
    v4 = a4[16];
    if ( v4 == 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
    (*(void (__fastcall **)(__int64, __int64, struct _WNF_TYPE_ID *))(*(_QWORD *)v4 + 32LL))(v4, a2, a3);
  }
  return 0;
}

// ==================== 0x140005484: ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA_XZ(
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

// ==================== 0x14000629c: AddUserToGroup(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=7
void __fastcall AddUserToGroup(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r8
  const WCHAR *v5; // rcx
  unsigned int v6; // r8d
  const char *v7; // r9
  const WCHAR *v8; // rdx
  DWORD v9; // eax
  unsigned int v10; // r8d
  PSID Sid; // [rsp+20h] [rbp-49h] BYREF
  WCHAR v12[8]; // [rsp+28h] [rbp-41h] BYREF
  __m128i v13; // [rsp+38h] [rbp-31h]
  WCHAR AccountName[8]; // [rsp+48h] [rbp-21h] BYREF
  __m128i v15; // [rsp+58h] [rbp-11h]
  LPCWSTR StringSid[4]; // [rsp+68h] [rbp-1h] BYREF
  LPCWSTR groupname[4]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_OWORD *)v12 = 0;
  v13 = 0;
  v3 = -1;
  v4 = -1;
  do
    ++v4;
  while ( a2[v4] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    a2,
    v4);
  ConvertSidStringToGroupString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)groupname,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  *(_OWORD *)AccountName = 0;
  v15 = 0;
  do
    ++v3;
  while ( a1[v3] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName,
    a1,
    v3);
  ConvertUsernameToSidString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringSid,
    AccountName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName);
  Sid = nullptr;
  v5 = (const WCHAR *)StringSid;
  if ( StringSid[3] > (LPCWSTR)7 )
    v5 = StringSid[0];
  if ( !ConvertStringSidToSidW(v5, &Sid) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x29E, v6, v7);
  v8 = (const WCHAR *)groupname;
  if ( groupname[3] > (LPCWSTR)7 )
    v8 = groupname[0];
  v9 = NetLocalGroupAddMember(nullptr, v8, Sid);
  if ( v9 != 1378 && v9 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2AA, v10, (const char *)v9, (unsigned int)Sid);
  if ( Sid != nullptr )
    LocalFree(Sid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringSid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)groupname);
}

// ==================== 0x14000640c: BackupWnfActivationKeys(void) ====================
// Hidden C++ exception states: #wind=10
void __fastcall BackupWnfActivationKeys()
{
  __int64 v0; // rax
  __int64 v1; // rax
  const WCHAR *v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // eax
  unsigned int v6; // r8d
  HKEY v7; // rdi
  DWORD LastError; // ebx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned int phkResult; // [rsp+20h] [rbp-89h]
  unsigned int phkResulta; // [rsp+20h] [rbp-89h]
  unsigned int phkResultb; // [rsp+20h] [rbp-89h]
  unsigned int phkResultc; // [rsp+20h] [rbp-89h]
  DWORD cbData; // [rsp+50h] [rbp-59h] BYREF
  HKEY v18; // [rsp+58h] [rbp-51h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-49h] BYREF
  HKEY v20; // [rsp+68h] [rbp-41h] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-39h] BYREF
  WCHAR AccountName[8]; // [rsp+78h] [rbp-31h] BYREF
  __m128i v23; // [rsp+88h] [rbp-21h]
  LPCWSTR lpSubKey[4]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp+Fh] BYREF
  _BYTE v26[32]; // [rsp+D8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  cbData = 8;
  hKey = nullptr;
  v18 = nullptr;
  v20 = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Hvsi", 0, 0x20019u, &v20) == 0 )
  {
    *(_OWORD *)AccountName = 0;
    v23 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName,
      L"WDAGUtilityAccount",
      0x12u);
    v0 = ConvertUsernameToSidString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
           AccountName);
    v1 = std::operator+<unsigned short>(v25, v0, L"\\");
    std::operator+<unsigned short>(
      lpSubKey,
      v1,
      L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\Microsof"
       "t.MicrosoftEdge_8wekyb3d8bbwe\\PSR");
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName);
    hKey = nullptr;
    v2 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
      v2 = lpSubKey[0];
    v3 = RegOpenKeyExW(HKEY_USERS, v2, 0, 0x20019u, &hKey);
    if ( v3 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xDF, v4, (const char *)v3, phkResult);
    v5 = RegQueryValueExW(hKey, L"WnfStateName", nullptr, nullptr, Data, &cbData);
    if ( v5 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xE6, v6, (const char *)v5, phkResulta);
    v7 = v18;
    if ( v18 != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v7);
      SetLastError(LastError);
    }
    v18 = nullptr;
    v9 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Control\\Hvsi\\Microsoft.MicrosoftEdge_8wekyb3d8bbwe",
           0,
           nullptr,
           0,
           0x20006u,
           nullptr,
           &v18,
           nullptr);
    if ( v9 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xF1, v10, (const char *)v9, phkResultb);
    v11 = RegSetValueExW(v18, L"WnfStateName", 0, 3u, Data, cbData);
    if ( v11 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xF8, v12, (const char *)v11, phkResultc);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
  }
  if ( v18 != nullptr )
    RegCloseKey(v18);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v20 != nullptr )
    RegCloseKey(v20);
}

// ==================== 0x140006710: ConfigureAutologon(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ConfigureAutologon()
{
  DWORD Info; // eax
  unsigned int v1; // r8d
  LPBYTE v2; // rcx
  int v3; // eax
  DWORD v4; // eax
  unsigned int v5; // r8d
  DWORD v6; // eax
  unsigned int v7; // r8d
  DWORD v8; // eax
  unsigned int v9; // r8d
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // [rsp+20h] [rbp-10h]
  unsigned int v13; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  unsigned int buf; // [rsp+40h] [rbp+10h] BYREF
  LPBYTE v16; // [rsp+48h] [rbp+18h] BYREF
  LPBYTE bufptr; // [rsp+50h] [rbp+20h] BYREF

  bufptr = nullptr;
  Info = NetUserGetInfo(nullptr, L"WDAGUtilityAccount", 0x17u, &bufptr);
  if ( Info != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3D3, v1, (const char *)Info, v12);
  v2 = bufptr;
  v3 = *((_DWORD *)bufptr + 6);
  if ( (v3 & 2) != 0 )
  {
    buf = v3 & 0xFFFFFFFD;
    v4 = NetUserSetInfo(nullptr, L"WDAGUtilityAccount", 0x3F0u, (LPBYTE)&buf, nullptr);
    if ( v4 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3E3, v5, (const char *)v4, v12);
    v2 = bufptr;
  }
  if ( v2 != nullptr )
    NetApiBufferFree(v2);
  v16 = nullptr;
  v6 = NetUserGetInfo(nullptr, L"WDAGUtilityAccount", 3u, &v16);
  if ( v6 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x413, v7, (const char *)v6, v12);
  *((_QWORD *)v16 + 1) = L"Password!";
  *((_DWORD *)v16 + 10) |= 0x10000u;
  *((_DWORD *)v16 + 44) = 0;
  v8 = NetUserSetInfo(nullptr, L"WDAGUtilityAccount", 3u, v16, nullptr);
  if ( v8 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x41F, v9, (const char *)v8, v13);
  AddUserToGroup(L"WDAGUtilityAccount", L"S-1-5-32-545");
  AddUserToGroup(L"WDAGUtilityAccount", L"S-1-5-32-544");
  AddUserToGroup(L"WDAGUtilityAccount", L"S-1-5-32-555");
  EnableAutologon(v11, v10);
  if ( v16 != nullptr )
    NetApiBufferFree(v16);
}

// ==================== 0x140006f6c: DisableGlassSession(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall DisableGlassSession()
{
  unsigned int v0; // eax
  unsigned int v1; // r8d
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  unsigned int phkResulta; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = nullptr;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20006u, &hKey);
  if ( v0 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x150, v1, (const char *)v0, phkResult);
  Data = 1;
  v2 = RegSetValueExW(hKey, L"NumberOfInitialSessions", 0, 4u, (const BYTE *)&Data, 4u);
  if ( v2 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x158, v3, (const char *)v2, phkResulta);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x14000702c: EnableAutologon(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall EnableAutologon(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-10h]
  unsigned int lpDataa; // [rsp+20h] [rbp-10h]
  unsigned int lpDatab; // [rsp+20h] [rbp-10h]
  unsigned int lpDatac; // [rsp+20h] [rbp-10h]
  unsigned int lpDatad; // [rsp+20h] [rbp-10h]
  unsigned int lpDatae; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  const unsigned __int16 *v21; // [rsp+40h] [rbp+10h] BYREF
  const unsigned __int16 *Data; // [rsp+48h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF

  Data = a2;
  v21 = a1;
  hKey = nullptr;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( v2 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x399, v3, (const char *)v2, lpData);
  v4 = RegSetValueExW(hKey, L"DefaultDomainName", 0, 1u, L"MINWINPC", 0x12u);
  if ( v4 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3A2, v5, (const char *)v4, lpDataa);
  v6 = RegSetValueExW(hKey, L"DefaultUserName", 0, 1u, (const BYTE *)L"WDAGUtilityAccount", 0x26u);
  if ( v6 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3AA, v7, (const char *)v6, lpDatab);
  v8 = RegSetValueExW(hKey, L"DefaultPassword", 0, 1u, L"Password!", 0x14u);
  if ( v8 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3B2, v9, (const char *)v8, lpDatac);
  LODWORD(Data) = 1;
  v10 = RegSetValueExW(hKey, L"ForceDefaultUserName", 0, 4u, (const BYTE *)&Data, 4u);
  if ( v10 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3BB, v11, (const char *)v10, lpDatad);
  LODWORD(v21) = 1;
  v12 = RegSetValueExW(hKey, L"ForceAutologon", 0, 4u, (const BYTE *)&v21, 4u);
  if ( v12 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3C4, v13, (const char *)v12, lpDatae);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x140007230: ExpandEnvironmentString(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ExpandEnvironmentString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        WCHAR *a2,
        const WCHAR *a3)
{
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned int v8; // r8d
  const char *v9; // r9
  unsigned __int64 v10; // r8
  void *v11; // rdx
  unsigned int v12; // r8d
  const char *v13; // r9
  HANDLE hToken[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _PROFILEINFOW ProfileInfo; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE *v17; // [rsp+68h] [rbp-98h]
  struct _PROFILEINFOW *p_ProfileInfo; // [rsp+70h] [rbp-90h]
  char v19; // [rsp+78h] [rbp-88h]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  hToken[0] = this;
  GetIdentityTokenForUser(hToken);
  ProfileInfo.dwFlags = 0;
  memset(&ProfileInfo.lpProfilePath, 0, 40);
  ProfileInfo.dwSize = 56;
  ProfileInfo.lpUserName = a2;
  if ( !LoadUserProfileW(hToken[0], &ProfileInfo) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x341, v6, v7);
  v17 = hToken;
  p_ProfileInfo = &ProfileInfo;
  v19 = 1;
  memset_0(Dest, 0, 0x208u);
  if ( !ExpandEnvironmentStringsForUserW(hToken[0], a3, Dest, 0x104u) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x34C, v8, v9);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v10 = -1;
  do
    ++v10;
  while ( Dest[v10] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(this, Dest, v10);
  if ( !UnloadUserProfile(hToken[0], ProfileInfo.hProfile) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, v11, v12, v13);
  if ( (unsigned __int64)hToken[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hToken[0]);
  return this;
}

// ==================== 0x1400073e8: FlushCertCache(void) ====================
void __fastcall FlushCertCache()
{
  NTSTATUS v0; // eax
  unsigned int v1; // r8d
  int v2; // ebx
  unsigned int v3; // r8d
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 OldValue; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+4Ch] [rbp+14h]

  OldValue = 0;
  v0 = RtlAdjustPrivilege(7u, 1u, 0, &OldValue);
  if ( v0 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x1D0, v1, (const char *)(unsigned int)v0, v4);
  v7 = 0;
  v8 = 63;
  v2 = RtlPublishWnfStateData(0x15940B2EA3BC0875LL, 0, &v7, 8);
  RtlAdjustPrivilege(7u, OldValue, 0, &OldValue);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x1EC, v3, (const char *)(unsigned int)v2, 0);
}

// ==================== 0x14000749c: FlushTlsCache(void) ====================
void __fastcall FlushTlsCache()
{
  NTSTATUS v0; // eax
  unsigned int v1; // r8d
  NTSTATUS v2; // ebx
  __int64 v3; // rax
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-29h]
  void *LsaHandle; // [rsp+40h] [rbp-9h] BYREF
  struct _LSA_STRING PackageName; // [rsp+48h] [rbp-1h] BYREF
  struct _STRING DestinationString; // [rsp+58h] [rbp+Fh] BYREF
  _DWORD ProtocolSubmitBuffer[8]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  unsigned __int8 OldValue; // [rsp+B0h] [rbp+67h] BYREF
  ULONG AuthenticationPackage; // [rsp+B8h] [rbp+6Fh] BYREF
  ULONG SecurityMode; // [rsp+C0h] [rbp+77h] BYREF
  int ProtocolStatus; // [rsp+C8h] [rbp+7Fh] BYREF

  SecurityMode = 0;
  LsaHandle = nullptr;
  AuthenticationPackage = 0;
  ProtocolStatus = 0;
  v10 = 0;
  OldValue = 0;
  DestinationString = 0;
  PackageName = 0;
  memset(ProtocolSubmitBuffer, 0, sizeof(ProtocolSubmitBuffer));
  v0 = RtlAdjustPrivilege(7u, 1u, 0, &OldValue);
  if ( v0 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x1FC, v1, (const char *)(unsigned int)v0, v5);
  RtlInitString(&DestinationString, "sslcache");
  v2 = LsaRegisterLogonProcess((PLSA_STRING)&DestinationString, &LsaHandle, &SecurityMode);
  if ( v2 >= 0 )
  {
    v3 = -1;
    PackageName.Buffer = "Microsoft Unified Security Protocol Provider";
    do
      ++v3;
    while ( aMicrosoftUnifi[v3] != 0 );
    PackageName.Length = v3;
    PackageName.MaximumLength = v3 + 1;
    v2 = LsaLookupAuthenticationPackage(LsaHandle, &PackageName, &AuthenticationPackage);
    if ( v2 >= 0 )
    {
      ProtocolSubmitBuffer[0] = 3;
      LODWORD(v10) = 3;
      v2 = LsaCallAuthenticationPackage(
             LsaHandle,
             AuthenticationPackage,
             ProtocolSubmitBuffer,
             0x28u,
             nullptr,
             nullptr,
             &ProtocolStatus);
    }
    LsaDeregisterLogonProcess(LsaHandle);
  }
  RtlAdjustPrivilege(7u, OldValue, 0, &OldValue);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x22E, v4, (const char *)(unsigned int)v2, v5);
}

// ==================== 0x140007b8c: GetIdentityTokenForUser(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=4
void **__fastcall GetIdentityTokenForUser(void **a1, _WORD *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // edi
  _QWORD *v6; // r14
  _WORD *v7; // rdx
  NTSTATUS v8; // eax
  unsigned int v9; // r8d
  NTSTATUS v10; // eax
  unsigned int v11; // r8d
  NTSTATUS LocallyUniqueId; // eax
  unsigned int v13; // r8d
  NTSTATUS v14; // eax
  unsigned __int64 v15; // rdx
  unsigned int v16; // r8d
  int AuthenticationInformation; // [rsp+20h] [rbp-E0h]
  int AuthenticationInformationa; // [rsp+20h] [rbp-E0h]
  ULONG AuthenticationPackage; // [rsp+70h] [rbp-90h] BYREF
  void *LsaHandle; // [rsp+78h] [rbp-88h] BYREF
  int SubStatus; // [rsp+80h] [rbp-80h] BYREF
  ULONG ProfileBufferLength; // [rsp+84h] [rbp-7Ch] BYREF
  void *Token; // [rsp+88h] [rbp-78h] BYREF
  PVOID Buffer; // [rsp+90h] [rbp-70h] BYREF
  struct _LUID LogonId; // [rsp+98h] [rbp-68h] BYREF
  struct _STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp-48h]
  struct _TOKEN_SOURCE SourceContext; // [rsp+C0h] [rbp-40h] BYREF
  struct _QUOTA_LIMITS Quotas; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  LogonId = (struct _LUID)a1;
  v4 = -1;
  do
    ++v4;
  while ( a2[v4] != 0 );
  v5 = 2 * v4;
  v6 = operator new[](v5 + 42);
  memset_0(v6, 0, v5 + 42);
  v28 = v6;
  *v6 = 12;
  *((_WORD *)v6 + 4) = v5;
  *((_WORD *)v6 + 5) = v5;
  v6[2] = v6 + 5;
  memcpy_0(v6 + 5, a2, v5);
  *((_DWORD *)v6 + 6) = 131074;
  v7 = (_WORD *)(v6[2] + *((unsigned __int16 *)v6 + 4));
  v6[4] = v7;
  *v7 = asc_140010F2C[0];
  LsaHandle = nullptr;
  v8 = LsaConnectUntrusted(&LsaHandle);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x2F4,
      v9,
      (const char *)(unsigned int)v8,
      AuthenticationInformation);
  DestinationString = 0;
  RtlInitString(&DestinationString, "Negotiate");
  AuthenticationPackage = 0;
  v10 = LsaLookupAuthenticationPackage(LsaHandle, (PLSA_STRING)&DestinationString, &AuthenticationPackage);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x2FB,
      v11,
      (const char *)(unsigned int)v10,
      AuthenticationInformation);
  SourceContext.SourceIdentifier = 0;
  strcpy(SourceContext.SourceName, "WcAgent");
  LocallyUniqueId = NtAllocateLocallyUniqueId(&SourceContext.SourceIdentifier);
  if ( LocallyUniqueId < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x304,
      v13,
      (const char *)(unsigned int)LocallyUniqueId,
      AuthenticationInformation);
  ProfileBufferLength = 0;
  LogonId = 0;
  SubStatus = 0;
  memset(&Quotas, 0, sizeof(Quotas));
  Token = nullptr;
  Buffer = nullptr;
  v14 = LsaLogonUser(
          LsaHandle,
          (PLSA_STRING)&DestinationString,
          Network,
          AuthenticationPackage,
          v6,
          v5 + 42,
          nullptr,
          &SourceContext,
          &Buffer,
          &ProfileBufferLength,
          &LogonId,
          &Token,
          &Quotas,
          &SubStatus);
  if ( v14 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x31A,
      v16,
      (const char *)(unsigned int)v14,
      AuthenticationInformationa);
  *a1 = Token;
  Token = nullptr;
  if ( Buffer != nullptr )
    LsaFreeReturnBuffer(Buffer);
  if ( LsaHandle != nullptr )
    LsaDeregisterLogonProcess(LsaHandle);
  operator delete(v6, v15);
  return a1;
}

// ==================== 0x1400080d8: GetSystemPath(void) ====================
// Hidden C++ exception states: #wind=4
_OWORD *__fastcall GetSystemPath(_OWORD *a1)
{
  UINT SystemDirectoryW; // edi
  unsigned __int64 v3; // rbx
  __int16 *v4; // r14
  unsigned int v5; // r8d
  const char *v6; // r9
  __int16 *v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int16 v10; // r8
  void **v11; // rax
  void **v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rax
  __int128 *v16; // rcx
  __int128 *v17; // rax
  __int128 *v18; // rcx
  unsigned __int64 v19; // rdx
  __int128 v21; // [rsp+48h] [rbp-29h] BYREF
  __int128 v22; // [rsp+58h] [rbp-19h]
  void *Src[2]; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+Fh]
  __int128 v26; // [rsp+88h] [rbp+17h] BYREF
  __int64 v27; // [rsp+98h] [rbp+27h]
  __int64 v28; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SystemDirectoryW = GetSystemDirectoryW(nullptr, 0);
  v3 = saturated_mul(SystemDirectoryW, 2u);
  v4 = (__int16 *)operator new[](v3);
  memset_0(v4, 0, v3);
  if ( GetSystemDirectoryW((LPWSTR)v4, SystemDirectoryW) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x17A, v5, v6);
  v7 = v4;
  v21 = 0;
  *(_QWORD *)&v22 = 0;
  *((_QWORD *)&v22 + 1) = 7;
  LOWORD(v21) = 0;
  *(_OWORD *)Src = 0;
  v8 = 0;
  v24 = 0;
  v9 = 7;
  v25 = 7;
  LOWORD(Src[0]) = 0;
  v10 = *v4;
  while ( v10 != 0 )
  {
    if ( v8 >= v9 )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(Src);
    }
    else
    {
      v24 = v8 + 1;
      v11 = Src;
      if ( v9 > 7 )
        v11 = (void **)Src[0];
      *((_WORD *)v11 + v8) = v10;
      *((_WORD *)v11 + v8 + 1) = 0;
    }
    v10 = *++v7;
    v9 = v25;
    v8 = v24;
  }
  v26 = 0;
  v27 = 0;
  v28 = 7;
  LOWORD(v26) = 0;
  v12 = Src;
  if ( v9 > 7 )
    v12 = (void **)Src[0];
  v13 = (__int64)(2 * v8) >> 1;
  if ( v13 > 7 )
  {
    v15 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(&v26, v13);
  }
  else
  {
    v27 = (__int64)(2 * v8) >> 1;
    v14 = 2 * v13;
    memmove_0(&v26, v12, 2 * v13);
    *(_WORD *)((char *)&v26 + v14) = 0;
    v15 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v26;
  }
  std::experimental::filesystem::v1::path::append<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    (std::experimental::filesystem::v1::path *)&v21,
    v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v26);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  v16 = &v21;
  if ( *((_QWORD *)&v22 + 1) > 7u )
    v16 = (__int128 *)v21;
  v17 = (__int128 *)((char *)v16 + 2 * v22);
  v18 = &v21;
  if ( *((_QWORD *)&v22 + 1) > 7u )
    v18 = (__int128 *)v21;
  while ( v18 != v17 )
  {
    if ( *(_WORD *)v18 == 47 )
      *(_WORD *)v18 = 92;
    v18 = (__int128 *)((char *)v18 + 2);
  }
  *a1 = v21;
  a1[1] = v22;
  *(_QWORD *)&v22 = 0;
  *((_QWORD *)&v22 + 1) = 7;
  LOWORD(v21) = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  operator delete(v4, v19);
  return a1;
}

// ==================== 0x1400088ac: InitiateShutdownContainer(void) ====================
int __fastcall InitiateShutdownContainer()
{
  NTSTATUS v0; // eax
  int result; // eax
  signed int v2; // eax
  signed int v3; // ebx
  DWORD dwReason; // [rsp+20h] [rbp-18h]
  DWORD dwReasona; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v7; // [rsp+40h] [rbp+8h] BYREF
  PVOID ReturnedState; // [rsp+48h] [rbp+10h] BYREF

  ReturnedState = nullptr;
  v7 = 19;
  v0 = RtlAcquirePrivilege(&v7, 1u, 0, &ReturnedState);
  if ( v0 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x36C,
             (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
             (const char *)(unsigned int)v0,
             dwReason);
  v2 = InitiateShutdownW(nullptr, nullptr, 0, 0x800Bu, 0x80000000);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  RtlReleasePrivilege(ReturnedState);
  if ( v3 >= 0 )
    return 0;
  result = -2147023781;
  if ( v3 != -2147023781 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x386,
      (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
      (const char *)(unsigned int)v3,
      dwReasona);
    return v3;
  }
  return result;
}

// ==================== 0x140008e60: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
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

// ==================== 0x14000969c: PrepareForSnapshot(ulong,bool) ====================
// Hidden C++ exception states: #wind=4
void __fastcall PrepareForSnapshot(DWORD dwMilliseconds, char a2)
{
  HANDLE v4; // rax
  const char *v5; // r9
  DWORD v6; // edx
  HANDLE v7; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  const char *v11; // r9
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  const char *v18; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int phkResultb; // [rsp+20h] [rbp-E0h]
  BYTE Data[8]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hHandle[2]; // [rsp+40h] [rbp-C0h] BYREF
  void **v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  char v27; // [rsp+5Ch] [rbp-A4h]
  int v28; // [rsp+80h] [rbp-80h] BYREF
  const char *v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  char v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+A0h] [rbp-60h]
  _BYTE v33[152]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v34; // [rsp+140h] [rbp+40h]
  int v35; // [rsp+150h] [rbp+50h]
  __int64 v36; // [rsp+158h] [rbp+58h]
  int *v37; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h]
  __int64 v39; // [rsp+170h] [rbp+70h]
  void ***v40; // [rsp+178h] [rbp+78h]
  __int64 v41; // [rsp+180h] [rbp+80h]
  int v42; // [rsp+188h] [rbp+88h]
  int *v43; // [rsp+190h] [rbp+90h]
  char v44; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v26 = 0;
  v27 = 0;
  v31 = 0;
  v28 = 0;
  v29 = "PrepareForSnapshot";
  v30 = 0;
  v32 = 0;
  v34 = 0;
  memset_0(v33, 0, sizeof(v33));
  v35 = 1;
  v36 = 0;
  v37 = &v26;
  v38 = 0;
  v39 = 0;
  v40 = &v25;
  v41 = 0;
  v42 = 0;
  v43 = &v28;
  v44 = 0;
  v25 = &SetupProvider::PrepareForSnapshot::`vftable';
  SetupProvider::PrepareForSnapshot::StartActivity((SetupProvider::PrepareForSnapshot *)&v25);
  hHandle[0] = nullptr;
  v4 = OpenEventW(0x100000u, false, L"Global\\SC_AutoStartComplete");
  if ( v4 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v5);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    hHandle,
    v4);
  v6 = dwMilliseconds;
  v7 = hHandle[0];
  v8 = WaitForSingleObjectEx(hHandle[0], v6, false);
  if ( v8 == 258 )
    wil::details::in1diag3::Throw_Win32(retaddr, v9, v10, v11, phkResult);
  if ( v8 != 0 )
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v10, v11);
  Sleep(0x2710u);
  if ( a2 != 0 )
  {
    hKey = nullptr;
    v13 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 0x20006u, &hKey);
    if ( v13 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x1BB, v14, (const char *)v13, phkResulta);
    *(_DWORD *)Data = 0;
    v15 = RegSetValueExW(hKey, L"Respecialize", 0, 4u, Data, 4u);
    if ( v15 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x1C3, v16, (const char *)v15, phkResultb);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v25,
    v12);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
  v25 = &SetupProvider::PrepareForSnapshot::`vftable';
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v25);
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v25);
}

// ==================== 0x140009b84: RefreshCIPolicy(int) ====================
void __fastcall RefreshCIPolicy(int a1)
{
  int v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // r8d
  _DWORD SystemInformation[8]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 0x10000000;
  if ( a1 != 0 )
    v1 = 285212672;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  SystemInformation[0] = v1;
  v2 = NtSetSystemInformation(SystemContextSwitchInformation|0x80, SystemInformation, 0x20u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x18C,
      v3,
      (const char *)(unsigned int)v2,
      SystemInformation[0]);
}

// ==================== 0x14000a320: ServiceControlHandler(ulong,ulong,void *,void *) ====================
__int64 __fastcall ServiceControlHandler(DWORD dwControl, DWORD dwEventType, LPVOID lpEventData, LPVOID lpContext)
{
  return dwControl != 4 ? 0x78 : 0;
}

// ==================== 0x14000a340: ServiceEntryPoint(ulong,ushort * *) ====================
// Hidden C++ exception states: #wind=10
void __fastcall ServiceEntryPoint(__int64 a1, unsigned __int16 **a2)
{
  SERVICE_STATUS_HANDLE v2; // rax
  unsigned int v3; // r8d
  const char *v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned int ValueW; // eax
  unsigned int v8; // r8d
  bool v9; // bl
  const _WNF_STATE_NAME *v10; // rcx
  const WCHAR *v11; // rcx
  unsigned int v12; // r8d
  const char *v13; // r9
  const WCHAR *v14; // rdx
  DWORD v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // r8d
  NTSTATUS v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  const char *v24; // r9
  __int64 v25; // [rsp+0h] [rbp-108h] BYREF
  PHKEY phkResult; // [rsp+20h] [rbp-E8h]
  unsigned __int8 OldValue[4]; // [rsp+40h] [rbp-C8h] BYREF
  int pvData; // [rsp+44h] [rbp-C4h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR v33[8]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v34; // [rsp+88h] [rbp-80h]
  WCHAR AccountName[8]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v36; // [rsp+A8h] [rbp-60h]
  LPCWSTR StringSid[4]; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR groupname[4]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = RegisterServiceCtrlHandlerExW(L"UtilityVMSetupAgent", ServiceControlHandler, nullptr);
  try
  {
    if ( v2 == nullptr )
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x438, v3, v4);
    *(__m128i *)&ServiceStatus.dwWin32ExitCode = 0;
    ServiceStatus.dwServiceType = 16;
    ServiceStatus.dwCurrentState = 4;
    ServiceStatus.dwControlsAccepted = 1;
    SetServiceStatus(v2, &ServiceStatus);
    *(_QWORD *)&ServiceStatus.dwServiceType = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\ControlSet001\\Services\\UtilityVMSetupAgent",
           0,
           0x20019u,
           (PHKEY)&ServiceStatus);
    if ( v5 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x3F1, v6, (const char *)v5, (unsigned int)phkResult);
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               *(HKEY *)&ServiceStatus.dwServiceType,
               nullptr,
               L"EnableAutologon",
               0x10u,
               nullptr,
               &pvData,
               &pcbData);
    if ( ValueW == 2 )
    {
      if ( ServiceStatus.dwServiceType != 0u || ServiceStatus.dwCurrentState != 0u )
        RegCloseKey(*(HKEY *)&ServiceStatus.dwServiceType);
    }
    else
    {
      if ( ValueW != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x400, v8, (const char *)ValueW, (unsigned int)phkResult);
      v9 = pvData != 0;
      if ( ServiceStatus.dwServiceType != 0u || ServiceStatus.dwCurrentState != 0u )
        RegCloseKey(*(HKEY *)&ServiceStatus.dwServiceType);
      if ( v9 )
        ConfigureAutologon();
    }
    WaitForFirstUserLogonComplete();
    WaitForWnfNoPayload(v10);
    Sleep(0xEA60u);
    *(_OWORD *)v33 = 0;
    v34 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      L"S-1-5-32-544",
      0xCu);
    ConvertSidStringToGroupString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)groupname,
      v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
    *(_OWORD *)AccountName = 0;
    v36 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName,
      L"WDAGUtilityAccount",
      0x12u);
    ConvertUsernameToSidString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringSid,
      AccountName);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AccountName);
    *(_QWORD *)&ServiceStatus.dwServiceType = 0;
    v11 = (const WCHAR *)StringSid;
    if ( StringSid[3] > (LPCWSTR)7 )
      v11 = StringSid[0];
    if ( !ConvertStringSidToSidW(v11, (PSID *)&ServiceStatus) )
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x243, v12, v13);
    v14 = (const WCHAR *)groupname;
    if ( groupname[3] > (LPCWSTR)7 )
      v14 = groupname[0];
    v15 = NetLocalGroupDelMember(nullptr, v14, *(PSID *)&ServiceStatus.dwServiceType);
    if ( v15 != 1377 && v15 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x24F, v16, (const char *)v15, (unsigned int)phkResult);
    if ( ServiceStatus.dwServiceType != 0u || ServiceStatus.dwCurrentState != 0u )
      LocalFree(*(HLOCAL *)&ServiceStatus.dwServiceType);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringSid);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)groupname);
    hKey = nullptr;
    v17 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Containers",
            0,
            0x20006u,
            &hKey);
    if ( v17 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x467, v18, (const char *)v17, (unsigned int)phkResult);
    *(_DWORD *)Data = 1;
    v19 = RegSetValueExW(hKey, L"SetupSucceeded", 0, 4u, Data, 4u);
    if ( v19 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x470, v20, (const char *)v19, (unsigned int)phkResult);
    OldValue[0] = 0;
    v21 = RtlAdjustPrivilege(0x13u, 1u, 0, OldValue);
    if ( v21 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x160,
        v22,
        (const char *)(unsigned int)v21,
        (int)phkResult);
    *(_QWORD *)&ServiceStatus.dwServiceType = OldValue;
    LOBYTE(ServiceStatus.dwControlsAccepted) = 1;
    if ( !InitiateSystemShutdownExW(nullptr, nullptr, 0, false, false, 0x80020004) )
      wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x16F, v23, v24);
    if ( OldValue[0] == 0 )
      RtlAdjustPrivilege(0x13u, 0, 1u, OldValue);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v25, v23, v24);
  }
}

// ==================== 0x14000ba90: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x14000bb38: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x14000c038: ValidatePersistenceDisk(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall ValidatePersistenceDisk()
{
  char v0; // di
  _QWORD *v1; // rcx
  int v2; // eax
  int v3; // edx
  const std::experimental::filesystem::v1::path *v4; // rax
  bool v5; // bl
  _QWORD *v6; // rcx
  int v7; // eax
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // r8d
  int v13; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v0 = 0;
  std::experimental::filesystem::v1::path::path(
    (std::experimental::filesystem::v1::path *)v14,
    L"C:\\WDAGUsers\\WDAGUtilityAccount");
  std::experimental::filesystem::v1::path::path(
    (std::experimental::filesystem::v1::path *)v15,
    L"C:\\WDAGUsers\\temp_user");
  v13 = 0;
  v1 = v15;
  if ( v15[3] > 7u )
    v1 = (_QWORD *)v15[0];
  v2 = _Stat(v1, &v13);
  v5 = true;
  if ( v2 == 8 || v2 == -1 )
  {
    v4 = (const std::experimental::filesystem::v1::path *)std::experimental::filesystem::v1::path::parent_path(v14, v16);
    v0 = 1;
    v13 = 1;
    if ( !DirectoryIsEmpty(v4) )
      v5 = false;
  }
  if ( (v0 & 1) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  if ( v5 )
  {
    v9 = wil::verify_hresult<long>((wil *)0x8007000DLL, v3);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x285, v10, (const char *)v9, v13);
  }
  v13 = 0;
  v6 = v14;
  if ( v14[3] > 7u )
    v6 = (_QWORD *)v14[0];
  v7 = _Stat(v6, &v13);
  if ( v7 == 8 || v7 == -1 )
  {
    v11 = wil::verify_hresult<long>((wil *)0x8007000BLL, v8);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x28D, v12, (const char *)v11, v13);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}

// ==================== 0x14000c18c: WaitForFirstUserLogonComplete(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall WaitForFirstUserLogonComplete()
{
  const _WNF_STATE_NAME *v0; // rcx
  int v1; // edx
  void **v2; // [rsp+20h] [rbp-E0h] BYREF
  int v3; // [rsp+28h] [rbp-D8h] BYREF
  char v4; // [rsp+2Ch] [rbp-D4h]
  int v5; // [rsp+50h] [rbp-B0h] BYREF
  const char *v6; // [rsp+58h] [rbp-A8h]
  __int64 v7; // [rsp+60h] [rbp-A0h]
  char v8; // [rsp+68h] [rbp-98h]
  int v9; // [rsp+70h] [rbp-90h]
  _BYTE v10[152]; // [rsp+78h] [rbp-88h] BYREF
  __m128i v11; // [rsp+110h] [rbp+10h]
  int v12; // [rsp+120h] [rbp+20h]
  __int64 v13; // [rsp+128h] [rbp+28h]
  int *v14; // [rsp+130h] [rbp+30h]
  __int64 v15; // [rsp+138h] [rbp+38h]
  __int64 v16; // [rsp+140h] [rbp+40h]
  void ***v17; // [rsp+148h] [rbp+48h]
  __int64 v18; // [rsp+150h] [rbp+50h]
  int v19; // [rsp+158h] [rbp+58h]
  int *v20; // [rsp+160h] [rbp+60h]
  char v21; // [rsp+168h] [rbp+68h]

  v3 = 0;
  v4 = 0;
  v8 = 0;
  v5 = 0;
  v6 = "FirstUserLogon";
  v7 = 0;
  v9 = 0;
  v11 = 0;
  memset_0(v10, 0, sizeof(v10));
  v12 = 1;
  v13 = 0;
  v14 = &v3;
  v15 = 0;
  v16 = 0;
  v17 = &v2;
  v18 = 0;
  v19 = 0;
  v20 = &v5;
  v21 = 0;
  v2 = &SetupProvider::FirstUserLogon::`vftable';
  SetupProvider::FirstUserLogon::StartActivity((SetupProvider::FirstUserLogon *)&v2);
  WaitForWnf(v0);
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v2,
    v1);
  v2 = &SetupProvider::FirstUserLogon::`vftable';
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v2);
  wil::ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SetupProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<SetupProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v2);
}

// ==================== 0x14000c28c: WaitForWnf(_WNF_STATE_NAME const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall WaitForWnf(const _WNF_STATE_NAME *a1)
{
  char v1; // si
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // eax
  int wnf_subscription; // eax
  unsigned int v6; // r8d
  const char *v7; // r9
  wil::details::wnf_subscription_state<unsigned long> **v8; // [rsp+28h] [rbp-59h]
  int v9; // [rsp+28h] [rbp-59h]
  unsigned int CompareAddress; // [rsp+38h] [rbp-49h] BYREF
  int Address; // [rsp+3Ch] [rbp-45h] BYREF
  int v12; // [rsp+40h] [rbp-41h] BYREF
  char v13[8]; // [rsp+48h] [rbp-39h] BYREF
  _WNF_STATE_NAME v14; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v15[13]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD *v16; // [rsp+C0h] [rbp+3Fh]
  wil::details *retaddr; // [rsp+E0h] [rbp+5Fh]

  v12 = 0;
  v1 = 0;
  v2 = 0;
  *(_DWORD *)v13 = 4;
  CompareAddress = 0;
  v8 = (wil::details::wnf_subscription_state<unsigned long> **)&v12;
  v3 = NtQueryWnfStateData(&WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0, 0, &CompareAddress) | 0x10000000;
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -805306333 )
  {
    v2 = CompareAddress;
    if ( CompareAddress != 0 )
    {
      v4 = *(_DWORD *)v13;
      if ( *(_DWORD *)v13 != 4 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x271,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
          (const char *)0x8000FFFFLL,
          (int)"Inconsistent state data size in wnf_query",
          v13);
        v12 = 0;
        v4 = *(_DWORD *)v13;
        v2 = CompareAddress;
      }
      if ( v2 != 0 && v4 == 4 )
        v1 = 1;
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v3,
      (int)&v12);
  }
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x34B,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v3,
      (int)v8);
  if ( v1 == 0 || v12 == 0 )
  {
    Address = 0;
    v15[0] = off_140010118;
    v15[1] = &Address;
    v16 = v15;
    *(_QWORD *)v13 = 0;
    wnf_subscription = wil::details::make_wnf_subscription_state<unsigned long>(
                         retaddr,
                         &v14,
                         (wistd::function<void (unsigned long const &)> *)v2,
                         (unsigned int)v13,
                         v8);
    if ( wnf_subscription < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x43C,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)(unsigned int)wnf_subscription,
        v9);
    if ( v16 != nullptr )
      (*(void (__fastcall **)(_QWORD *))(*v16 + 24LL))(v16);
    while ( Address == 0 )
    {
      CompareAddress = 0;
      if ( !WaitOnAddress(&Address, &CompareAddress, 4u, 0xFFFFFFFF) )
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xBF6, v6, v7);
        break;
      }
    }
    if ( *(_QWORD *)v13 != 0 )
      (***(void (__fastcall ****)(_QWORD, __int64))v13)(*(_QWORD *)v13, 1);
  }
}

// ==================== 0x14000c4a4: WaitForWnfNoPayload(_WNF_STATE_NAME const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall WaitForWnfNoPayload(const _WNF_STATE_NAME *a1)
{
  char v1; // si
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  int v7; // [rsp+28h] [rbp-49h]
  wil::details::wnf_subscription_state<struct wil::details::empty_wnf_state> **v8; // [rsp+28h] [rbp-49h]
  int v9; // [rsp+28h] [rbp-49h]
  const char *CompareAddress; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v11[2]; // [rsp+40h] [rbp-31h] BYREF
  _WNF_STATE_NAME v12; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v13[13]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v14; // [rsp+B8h] [rbp+47h]
  wil::details *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = 0;
  v2 = 0;
  LODWORD(CompareAddress) = 0;
  v11[0] = 0;
  v7 = 0;
  v3 = NtQueryWnfStateData(&WNF_SHEL_LOGON_COMPLETE, 0, 0, v11) | 0x10000000;
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -805306333 )
  {
    LOBYTE(v7) = 0;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2AC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      v7,
      (bool)"Inconsistent state data size in wnf_query",
      CompareAddress);
    v2 = v11[0];
    if ( v11[0] != 0 && (_DWORD)CompareAddress == 0 )
      v1 = 1;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v3,
      0);
  }
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v3,
      (int)v8);
  if ( v1 == 0 )
  {
    HIDWORD(CompareAddress) = 0;
    v13[0] = off_1400100A0;
    v13[1] = (char *)&CompareAddress + 4;
    v14 = v13;
    *(_QWORD *)v11 = 0;
    v4 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
           retaddr,
           &v12,
           (struct wistd::function<void (void)> *)v2,
           (unsigned int)v11,
           v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x43C,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)(unsigned int)v4,
        v9);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(_QWORD *))(*v14 + 24LL))(v14);
    while ( HIDWORD(CompareAddress) == 0 )
    {
      LODWORD(CompareAddress) = 0;
      if ( !WaitOnAddress((char *)&CompareAddress + 4, &CompareAddress, 4u, 0xFFFFFFFF) )
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xBF6, v5, v6);
        break;
      }
    }
    if ( *(_QWORD *)v11 != 0 )
      (***(void (__fastcall ****)(_QWORD, __int64))v11)(*(_QWORD *)v11, 1);
  }
}

// ==================== 0x14000d0b4: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x14000d388: memcpy_s ====================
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

// ==================== 0x14000d424: wmain ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wmain(unsigned int a1, const wchar_t **a2)
{
  const wchar_t *v4; // rsi
  int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  __int64 result; // rax
  int v10; // ebx
  bool v11; // al
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int64 *v15; // rdx
  int v16; // r8d
  DWORD v17; // esi
  const unsigned __int16 *v18; // rdx
  unsigned __int64 *v19; // rdx
  int v20; // r8d
  unsigned int v21; // ebx
  int v22; // eax
  const unsigned __int16 *v23; // rdx
  void *p_ServiceStartTable; // rcx
  int v25; // ebx
  int v26; // edx
  _QWORD *v27; // rax
  unsigned int v28; // eax
  unsigned int v29; // r8d
  __int64 v30; // [rsp+0h] [rbp-68h] BYREF
  int v31[4]; // [rsp+20h] [rbp-48h]
  int v32; // [rsp+30h] [rbp-38h] BYREF
  SERVICE_TABLE_ENTRYW ServiceStartTable; // [rsp+38h] [rbp-30h] BYREF
  __m128i v34; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( a1 < 2 )
    {
      ServiceStartTable.lpServiceName = (LPWSTR)L"UtilityVMSetupAgent";
      ServiceStartTable.lpServiceProc = (LPSERVICE_MAIN_FUNCTIONW)ServiceEntryPoint;
      v34 = 0u;
      if ( !StartServiceCtrlDispatcherW(&ServiceStartTable) )
        wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x480, v6, v7);
      return 0;
    }
    v4 = a2[1];
    v5 = 0;
    if ( wcscmp_0(v4, L"WaitForFirstUserLogon") == 0 )
    {
      if ( a1 != 2 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x491,
          (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
          (const char *)0x80070057LL,
          v31[0]);
      WaitForFirstUserLogonComplete();
      DisableGlassSession();
      BackupWnfActivationKeys();
      return 0;
    }
    if ( wcscmp_0(v4, L"UpdateCIPolicy") == 0 )
    {
      if ( a1 != 3 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x498,
          (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
          (const char *)0x80070057LL,
          v31[0]);
      v8 = std::experimental::filesystem::v1::path::path(
             (std::experimental::filesystem::v1::path *)&ServiceStartTable,
             a2[2]);
      UpdateCIPolicy(v8);
      return 0;
    }
    if ( wcscmp_0(v4, L"InitiateShutdownContainer") == 0 )
    {
      if ( a1 != 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49F,
          (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
          (const char *)0x80070057LL,
          v31[0]);
        return 2147942487LL;
      }
      v10 = InitiateShutdownContainer();
      if ( v10 >= 0 )
        return 0;
      result = 2147943515LL;
      if ( v10 != -2147023781 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AF,
          (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
          (const char *)(unsigned int)v10,
          v31[0]);
        return (unsigned int)v10;
      }
      return result;
    }
    if ( wcscmp_0(v4, L"RefreshCIPolicy") != 0 )
    {
      if ( wcscmp_0(v4, L"PrepareForSnapshot") == 0 )
      {
        if ( a1 != 4 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4C2,
            (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
            (const char *)0x80070057LL,
            v31[0]);
        v12 = a2[2];
        ServiceStartTable = 0;
        v34 = 0;
        v13 = -1;
        v14 = -1;
        do
          ++v14;
        while ( v12[v14] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable,
          v12,
          v14);
        v17 = std::stoul((wchar_t *)&ServiceStartTable, v15, v16);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable);
        v18 = a2[3];
        ServiceStartTable = 0;
        v34 = 0;
        do
          ++v13;
        while ( v18[v13] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable,
          v18,
          v13);
        v21 = std::stoul((wchar_t *)&ServiceStartTable, v19, v20);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable);
        PrepareForSnapshot(v17, v21 != 0);
      }
      else if ( wcscmp_0(v4, L"FlushCertCache") == 0 )
      {
        if ( a1 != 2 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4CB,
            (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
            (const char *)0x80070057LL,
            v31[0]);
        FlushCertCache();
      }
      else if ( wcscmp_0(v4, L"FlushTlsCache") == 0 )
      {
        if ( a1 != 2 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4D0,
            (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
            (const char *)0x80070057LL,
            v31[0]);
        FlushTlsCache();
      }
      else if ( wcscmp_0(v4, L"NotifyRestoreComplete") == 0 )
      {
        if ( a1 != 2 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4D5,
            (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
            (const char *)0x80070057LL,
            v31[0]);
        *(_QWORD *)v31 = 0;
        v22 = RtlPublishWnfStateData(0x1588012EA3BC0875LL, 0, 0, 0) | 0x10000000;
        if ( v22 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x35A,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
            (const char *)(unsigned int)v22,
            v31[0]);
      }
      else if ( wcscmp_0(v4, L"ValidatePersistenceDisk") == 0 )
      {
        if ( a1 != 2 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4DA,
            (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
            (const char *)0x80070057LL,
            v31[0]);
        ValidatePersistenceDisk();
      }
      else
      {
        if ( wcscmp_0(v4, L"AddUserToAdminGroup") == 0 )
        {
          if ( a1 != 3 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              (void *)0x4DF,
              (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
              (const char *)0x80070057LL,
              v31[0]);
          v23 = L"S-1-5-32-544";
        }
        else
        {
          if ( wcscmp_0(v4, L"WaitForUserLogon") == 0 )
          {
            if ( a1 != 2 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x4E4,
                (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                (const char *)0x80070057LL,
                v31[0]);
            WaitForWnfNoPayload((const _WNF_STATE_NAME *)retaddr);
            return 0;
          }
          if ( wcscmp_0(v4, L"MoveFile") == 0 )
          {
            if ( a1 != 4 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x4E9,
                (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                (const char *)0x80070057LL,
                v31[0]);
            if ( !MoveFileW(a2[2], a2[3]) )
              wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x4EA, v6, v7);
            return 0;
          }
          if ( wcscmp_0(v4, L"CreateSymbolicLink") == 0 )
          {
            if ( a1 != 4 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x4EE,
                (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                (const char *)0x80070057LL,
                v31[0]);
            std::experimental::filesystem::v1::path::path(
              (std::experimental::filesystem::v1::path *)&ServiceStartTable,
              a2[3]);
            v32 = 0;
            p_ServiceStartTable = &ServiceStartTable;
            if ( v34.m128i_i64[1] > 7uLL )
              p_ServiceStartTable = ServiceStartTable.lpServiceName;
            v25 = _Stat(p_ServiceStartTable, &v32);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable);
            if ( CreateSymbolicLinkW(a2[2], a2[3], v25 == 2) == 0 )
              wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x4F0, v6, v7);
            return 0;
          }
          if ( wcscmp_0(v4, L"AddUserToRemoteDesktopUsers") == 0 )
          {
            if ( a1 != 3 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x4F4,
                (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                (const char *)0x80070057LL,
                v31[0]);
            v23 = L"S-1-5-32-555";
          }
          else
          {
            if ( wcscmp_0(v4, L"AddUserToUsersGroup") != 0 )
            {
              if ( wcscmp_0(v4, L"ExpandEnvironmentString") != 0 )
              {
                v28 = wil::verify_hresult<long>((wil *)0x80070057LL, v26);
                wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x503, v29, (const char *)v28, v31[0]);
              }
              if ( a1 != 4 )
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  (void *)0x4FE,
                  (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                  (const char *)0x80070057LL,
                  v31[0]);
              v27 = (_QWORD *)ExpandEnvironmentString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable);
              if ( v27[3] > 7u )
                v27 = (_QWORD *)*v27;
              wprintf(L"%s", v27);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&ServiceStartTable);
              return 0;
            }
            if ( a1 != 3 )
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                (void *)0x4F9,
                (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
                (const char *)0x80070057LL,
                v31[0]);
            v23 = L"S-1-5-32-545";
          }
        }
        AddUserToGroup(a2[2], v23);
      }
      return 0;
    }
    if ( a1 == 3 )
    {
      if ( wcscmp_0(a2[2], L"NoRevalidation") != 0 )
      {
        v5 = 1;
LABEL_19:
        RefreshCIPolicy(v5);
        return 0;
      }
      v11 = true;
    }
    else
    {
      v11 = a1 != 2;
    }
    if ( v11 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4BC,
        (unsigned int)"onecore\\windows\\hvsi\\hvsics\\wcsetup\\agent\\exe\\agent.cpp",
        (const char *)0x80070057LL,
        v31[0]);
    goto LABEL_19;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, &v30, v6, v7);
  }
}

// ==================== 0x14000dc60: _alloca_probe ====================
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

// ==================== 0x14000dcb4: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}

// ==================== 0x14000dcc0: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x14000dccc: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14000dd40: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

