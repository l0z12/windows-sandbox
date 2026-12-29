// Binary: vbsapi.dll
// Group:  vbsapi.c
// Functions: 596

// ==================== 0x180001010: `dynamic initializer for 'std::_Error_objects<int>::_Generic_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_Generic_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object'');
}


// ==================== 0x180001030: `dynamic initializer for 'std::_Error_objects<int>::_Iostream_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_Iostream_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object'');
}


// ==================== 0x180001050: `dynamic initializer for 'std::_Error_objects<int>::_System_object'' ====================
int `dynamic initializer for 'std::_Error_objects<int>::_System_object''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'std::_Error_objects<int>::_System_object'');
}


// ==================== 0x1800012a4: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result != nullptr )
      break;
    if ( callnewh_0(i) == 0 )
      std::_Xbad_alloc();
  }
  return result;
}


// ==================== 0x180001448: ?_Xbad_alloc@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xbad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180001470: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000149c: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x1800014c8: ?_Syserror_map@std@@YAPEBDH@Z ====================
const char *__fastcall std::_Syserror_map(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_1800274D0;
  if ( "address family not supported" == nullptr )
    return nullptr;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( v1[1] == 0 )
      return nullptr;
  }
  return (const char *)v1[1];
}


// ==================== 0x1800014f8: ?_Winerror_map@std@@YAPEBDH@Z ====================
const char *__fastcall std::_Winerror_map(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_180027020;
  if ( "permission denied" == nullptr )
    return nullptr;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( v1[1] == 0 )
      return nullptr;
  }
  return (const char *)v1[1];
}


// ==================== 0x180001530: pre_c_init ====================
__int64 pre_c_init()
{
  _QWORD *v0; // rax

  v0 = malloc(0x100u);
  _onexitbegin = v0;
  _onexitend = (__int64)v0;
  if ( v0 == nullptr )
    return 1;
  *v0 = 0;
  return 0;
}


// ==================== 0x18000156c: _CRT_INIT ====================
__int64 __fastcall CRT_INIT(__int64 a1, int a2, __int64 a3)
{
  int v5; // r14d
  PVOID StackBase; // rsi
  signed __int64 v7; // rax
  void (**v8)(void); // rbp
  void (**v9)(void); // rsi
  void *v10; // r12
  __int64 v11; // r15
  void (*v12)(void); // rax
  int v13; // ebp
  PVOID v14; // rsi
  signed __int64 v15; // rax
  __int64 (**v16)(void); // rsi
  int v17; // eax

  if ( a2 == 0 )
  {
    if ( dword_1800386FC > 0 )
    {
      v5 = 0;
      --dword_1800386FC;
      StackBase = NtCurrentTeb()->NtTib.StackBase;
      while ( 1 )
      {
        v7 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0);
        if ( v7 == 0 )
          break;
        if ( (PVOID)v7 == StackBase )
        {
          v5 = 1;
          break;
        }
        Sleep(0x3E8u);
      }
      if ( _native_startup_state == 2 )
      {
        v8 = (void (**)(void))_onexitbegin;
        if ( _onexitbegin != nullptr )
        {
          v9 = (void (**)(void))_onexitend;
          v10 = _onexitbegin;
          v11 = _onexitend;
          while ( --v9 >= v8 )
          {
            v12 = *v9;
            if ( *v9 != nullptr )
            {
              *v9 = nullptr;
              v12();
              if ( v10 != _onexitbegin || v11 != _onexitend )
              {
                v10 = _onexitbegin;
                v8 = (void (**)(void))_onexitbegin;
                v11 = _onexitend;
                v9 = (void (**)(void))_onexitend;
              }
            }
          }
          free(v8);
          _onexitend = 0;
          _onexitbegin = nullptr;
        }
        _native_startup_state = 0;
        if ( v5 == 0 )
          _InterlockedExchange64(&_native_startup_lock, 0);
      }
      else
      {
        amsg_exit_0(31);
      }
      return 1;
    }
    return 0;
  }
  if ( a2 == 1 )
  {
    v13 = 0;
    v14 = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v15 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)v14, 0);
      if ( v15 == 0 )
        break;
      if ( (PVOID)v15 == v14 )
      {
        v13 = 1;
        break;
      }
      Sleep(0x3E8u);
    }
    if ( _native_startup_state != 0 )
    {
      amsg_exit_0(31);
    }
    else
    {
      v16 = (__int64 (**)(void))&_xi_a;
      _native_startup_state = 1;
      v17 = 0;
      if ( &_xi_a < (_UNKNOWN *)&_xi_z )
      {
        while ( v17 == 0 )
        {
          if ( *v16 != nullptr )
            v17 = (*v16)();
          if ( ++v16 >= &_xi_z )
          {
            if ( v17 == 0 )
              goto LABEL_37;
            return 0;
          }
        }
        return 0;
      }
LABEL_37:
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( v13 == 0 )
      _InterlockedExchange64(&_native_startup_lock, 0);
    if ( _dyn_tls_init_callback != 0 && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) != 0 )
      ((void (__fastcall *)(__int64, __int64, __int64))_dyn_tls_init_callback)(a1, 2, a3);
    ++dword_1800386FC;
  }
  return 1;
}


// ==================== 0x1800017b0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}


// ==================== 0x1800017f4: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_1800386FC != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_180038700 = 1;
      v5 = pRawDllMain(hinstDLL, fdwReason, a3);
    }
    if ( v5 != 0 )
    {
      v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
      if ( v5 != 0 )
      {
LABEL_13:
        v5 = DllMain(hinstDLL, v3, a3);
        if ( v3 == 1 && v5 == 0 )
        {
          DllMain(hinstDLL, 0, nullptr);
          CRT_INIT((__int64)hinstDLL, 0, 0);
          if ( pRawDllMain != nullptr )
            pRawDllMain(hinstDLL, 0, 0);
        }
        if ( v3 == 0 || v3 == 3 )
        {
          v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
          if ( pRawDllMain != nullptr && dword_180038700 != 0 )
            v5 = pRawDllMain(hinstDLL, v3, a3);
        }
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v3 <= 1 )
    _native_dllmain_reason = -1;
  return v5;
}


// ==================== 0x180001a16: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180001a2e: _wcsicmp_0 ====================
// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}


// ==================== 0x180001a3c: _onexit_0 ====================
_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (__cdecl *v3)(); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
    return ((_onexit_t (*)(void))_onexit)();
  lock_0(8);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (__cdecl *)())_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8);
  return v3;
}


// ==================== 0x180001ad4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001af1: ??3@YAXPEAX@Z_0 ====================
// attributes: thunk
void __fastcall operator delete(void *a1)
{
  __imp_??3@YAXPEAX@Z(a1);
}


// ==================== 0x180001b00: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}


// ==================== 0x180001b24: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}


// ==================== 0x180001b35: _wcsnicmp_0 ====================
// attributes: thunk
int __cdecl wcsnicmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _wcsnicmp(String1, String2, MaxCount);
}


// ==================== 0x180001b86: wcsrchr_0 ====================
// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}


// ==================== 0x180001b92: wcsncmp_0 ====================
// attributes: thunk
int __cdecl wcsncmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return wcsncmp(String1, String2, MaxCount);
}


// ==================== 0x180001b9e: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}


// ==================== 0x180001bd0: ?what@exception@@UEBAPEBDXZ_0 ====================
// attributes: thunk
const char *__fastcall exception::what(exception *this)
{
  return __imp_?what@exception@@UEBAPEBDXZ(this);
}


// ==================== 0x180001bdc: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180001c0e: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}


// ==================== 0x180001c1a: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}


// ==================== 0x180001c30: _FindPESection ====================
__int64 __fastcall FindPESection(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = a1 + *(int *)(a1 + 60);
  result = v3 + *(unsigned __int16 *)(v3 + 20) + 24LL;
  if ( *(_WORD *)(v3 + 6) == 0 )
    return 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
      break;
    ++v2;
    result += 40;
    if ( v2 >= *(unsigned __int16 *)(v3 + 6) )
      return 0;
  }
  return result;
}


// ==================== 0x180001c80: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x180001ce0: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x180001df3: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180001e00: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001fe4: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}


// ==================== 0x180001ff0: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}


// ==================== 0x180001ffc: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}


// ==================== 0x180002010: __tailMerge_drvstore_dll ====================
__int64 __fastcall _tailMerge_drvstore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_drvstore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x18000208f: __imp_load_DriverStoreClose ====================
__int64 __fastcall load_DriverStoreClose(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_drvstore_dll(a1, a2, a3, a4);
}


// ==================== 0x1800020a1: __imp_load_DriverStoreEnumW ====================
__int64 __fastcall load_DriverStoreEnumW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_drvstore_dll(a1, a2, a3, a4);
}


// ==================== 0x1800020b3: __imp_load_DriverStoreOpenW ====================
__int64 __fastcall load_DriverStoreOpenW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_drvstore_dll(a1, a2, a3, a4);
}


// ==================== 0x1800020bf: __tailMerge_imagehlp_dll ====================
__int64 __fastcall _tailMerge_imagehlp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_imagehlp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x18000213e: __imp_load_ImageRvaToVa ====================
__int64 __fastcall load_ImageRvaToVa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_imagehlp_dll(a1, a2, a3, a4);
}


// ==================== 0x180002150: __imp_load_ImageDirectoryEntryToData ====================
__int64 __fastcall load_ImageDirectoryEntryToData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_imagehlp_dll(a1, a2, a3, a4);
}


// ==================== 0x18000215c: __tailMerge_bcd_dll ====================
__int64 __fastcall _tailMerge_bcd_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_bcd_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x1800021db: __imp_load_BcdGetElementData ====================
__int64 __fastcall load_BcdGetElementData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcd_dll(a1, a2, a3, a4);
}


// ==================== 0x1800021ed: __imp_load_BcdCloseStore ====================
__int64 __fastcall load_BcdCloseStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcd_dll(a1, a2, a3, a4);
}


// ==================== 0x1800021ff: __imp_load_BcdOpenStore ====================
__int64 __fastcall load_BcdOpenStore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcd_dll(a1, a2, a3, a4);
}


// ==================== 0x180002211: __imp_load_BcdCloseObject ====================
__int64 __fastcall load_BcdCloseObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcd_dll(a1, a2, a3, a4);
}


// ==================== 0x180002223: __imp_load_BcdOpenObject ====================
__int64 __fastcall load_BcdOpenObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcd_dll(a1, a2, a3, a4);
}


// ==================== 0x180002238: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}


// ==================== 0x180002248: Feature_Servicing_HvciEverywhere2__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_HvciEverywhere2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_HvciEverywhere2__private_featureState & 0x10) != 0 )
    return Feature_Servicing_HvciEverywhere2__private_featureState & 1;
  else
    return Feature_Servicing_HvciEverywhere2__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_HvciEverywhere2__private_featureState,
             3);
}


// ==================== 0x180002278: Feature_Servicing_HvciEverywhere2__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_HvciEverywhere2__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_HvciEverywhere2__private_descriptor);
}


// ==================== 0x18000228c: GetRegDword ====================
__int64 __fastcall GetRegDword(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+68h] [rbp+20h] BYREF

  HIDWORD(v5) = HIDWORD(a1);
  v3 = 0;
  LODWORD(v5) = 4;
  v6 = 0;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, 0x10u, nullptr, &v6, (LPDWORD)&v5) == 0 )
    return v6;
  return v3;
}


// ==================== 0x1800022ec: SetRegDword ====================
_BOOL8 __fastcall SetRegDword(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  return RegSetKeyValueW(a1, a2, a3, 4u, &v5, 4u) == 0;
}


// ==================== 0x180002330: VbsGetIssues ====================
__int64 __fastcall VbsGetIssues(_DWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  VbsGetIssuesInternal();
  v3 = 0;
  v4 = 0;
  result = CheckSystemDriveReqs(&v3, &v4);
  if ( v3 == 0 )
    *a1 |= 0x4000u;
  if ( v4 == 0 )
    *a1 |= 0x2000u;
  return result;
}


// ==================== 0x180002380: VbsGetIssuesForWindowsPath ====================
__int64 __fastcall VbsGetIssuesForWindowsPath(_DWORD *a1, __int16 *a2)
{
  HANDLE FileW; // rax
  void *v5; // rbx
  char v7; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v8[7]; // [rsp+41h] [rbp-1Fh] BYREF
  WCHAR FileName[2]; // [rsp+48h] [rbp-18h] BYREF
  __int16 v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+52h] [rbp-Eh]

  *a1 = 0;
  VbsGetIssuesInternal();
  v10 = *a2;
  wmemcpy(FileName, L"\\\\.\\", 4);
  v11 = 58;
  v7 = 0;
  v8[0] = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, nullptr, 3u, 0, nullptr);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL || (CheckSystemDriveReqsUsingHandle(&v7, v8, FileW), CloseHandle(v5), v7 == 0) )
    *a1 |= 0x4000u;
  if ( v8[0] == 0 )
    *a1 |= 0x2000u;
  return 1;
}


// ==================== 0x180002460: VbsGetIssuesInternal ====================
void __fastcall VbsGetIssuesInternal(_DWORD *a1)
{
  BOOL v2; // edi
  ULONG ReturnLength[2]; // [rsp+20h] [rbp-50h] BYREF
  int SystemInformation; // [rsp+28h] [rbp-48h] BYREF
  struct _SYSTEM_INFO SystemInfo; // [rsp+30h] [rbp-40h] BYREF

  *a1 = 0;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetNativeSystemInfo(&SystemInfo);
  if ( SystemInfo.wProcessorArchitecture != 9 && SystemInfo.wProcessorArchitecture != 12 )
  {
    *a1 |= 1u;
    return;
  }
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() == 0 && !IsProcessorFeaturePresent(0x14u) )
    *a1 |= 2u;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() == 0 && !IsProcessorFeaturePresent(0x15u) )
    *a1 |= 0x400u;
  LOWORD(SystemInformation) = 0;
  ReturnLength[0] = 0;
  if ( NtQuerySystemInformation(SystemObjectInformation|0x80, &SystemInformation, 2u, ReturnLength) < 0
    || ReturnLength[0] != 2
    || BYTE1(SystemInformation) == 0 )
  {
    *a1 |= 4u;
  }
  SystemInformation = 0;
  ReturnLength[0] = 0;
  if ( NtQuerySystemInformation(SystemDockInformation|0x80, &SystemInformation, 4u, ReturnLength) < 0
    || ReturnLength[0] < 3 )
  {
    v2 = false;
    goto LABEL_19;
  }
  v2 = (_BYTE)SystemInformation != 0;
  if ( BYTE2(SystemInformation) == 0 )
LABEL_19:
    *a1 |= 0x10u;
  if ( (unsigned int)Feature_Servicing_HvciEverywhere2__private_IsEnabledDeviceUsageNoInline() == 0 && !v2 )
    *a1 |= 8u;
  ReturnLength[0] = 0;
  memset(&SystemInfo, 0, 32);
  if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInfo, 0x20u, ReturnLength) < 0
    || ReturnLength[0] != 32
    || LODWORD(SystemInfo.lpMaximumApplicationAddress) != 2 )
  {
    *a1 |= 0x20u;
  }
  ReturnLength[0] = 0;
  *(_OWORD *)&SystemInfo.dwOemId = 0;
  if ( NtQuerySystemInformation(SystemRegistryQuotaInformation|0x80, &SystemInfo, 0x10u, ReturnLength) < 0
    || ReturnLength[0] != 16
    || (SystemInfo.dwOemId & 0x10) == 0 )
  {
    *a1 |= 0x40u;
  }
  if ( (unsigned int)Feature_Servicing_HvciEverywhere2__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    memset(&SystemInfo, 0, 40);
    if ( GetSystemFirmwareTable(0x41435049u, 0x544D5357u, &SystemInfo, 0x28u) != 40
      || (SystemInfo.dwProcessorType & 1) == 0
      || (SystemInfo.dwProcessorType & 2) == 0
      || (SystemInfo.dwProcessorType & 4) == 0 )
    {
      *a1 |= 0x80u;
    }
  }
  if ( (unsigned int)Uefi_HasMorLock() == 0 )
    *a1 |= 0x100u;
  *(_QWORD *)ReturnLength = 0;
  if ( !GetPhysicallyInstalledSystemMemory((PULONGLONG)ReturnLength) || *(_QWORD *)ReturnLength < 0x800000u )
    *a1 |= 0x20000u;
}


// ==================== 0x1800026e0: VbsIsCapable ====================
_BOOL8 __fastcall VbsIsCapable(__int16 a1)
{
  return (a1 & 0xC03) == 0;
}


// ==================== 0x180002700: HvciIsRecommended ====================
// Alternative name is 'HvciIsRecommended'
_BOOL8 __fastcall HvciIsRecommended(int a1)
{
  return a1 == 0;
}


// ==================== 0x180002710: VbsIsScenarioEnabled ====================
__int64 __fastcall VbsIsScenarioEnabled(__int64 a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rdx

  v1 = 0;
  if ( (_DWORD)a1 == 0 )
  {
    v2 = L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard\\Scenarios\\HypervisorEnforcedCodeIntegrity";
    goto LABEL_5;
  }
  if ( (_DWORD)a1 == 1 )
  {
    v2 = L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard";
LABEL_5:
    LOBYTE(v1) = (unsigned int)GetRegDword(a1, v2, L"WasEnabledBy") != 0;
  }
  return v1;
}


// ==================== 0x180002760: VbsIsVbsRecommended ====================
_BOOL8 __fastcall VbsIsVbsRecommended(int a1)
{
  return (a1 & 0x36CBF) == 0;
}


// ==================== 0x180002780: VbsSetKernelShadowStacksScenarioEnable ====================
__int64 VbsSetKernelShadowStacksScenarioEnable()
{
  __int64 v0; // rcx
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = nullptr;
  if ( RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard",
         0,
         nullptr,
         0,
         0xF003Fu,
         nullptr,
         &hKey,
         nullptr) != 0 )
    return 0;
  GetRegDword(
    v0,
    L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\PrefetchParameters",
    L"BootId");
  v2 = VbsSetKernelShadowStacksScenarioEnableToVBSKeyHelper(hKey);
  RegCloseKey(hKey);
  return v2;
}


// ==================== 0x180002830: VbsSetKernelShadowStacksScenarioEnableToVBSKey ====================
__int64 __fastcall VbsSetKernelShadowStacksScenarioEnableToVBSKey(HKEY a1)
{
  return VbsSetKernelShadowStacksScenarioEnableToVBSKeyHelper(a1);
}


// ==================== 0x180002840: VbsSetKernelShadowStacksScenarioEnableToVBSKeyHelper ====================
_BOOL8 __fastcall VbsSetKernelShadowStacksScenarioEnableToVBSKeyHelper(HKEY hKey, _DWORD *a2, int a3, int a4)
{
  _BOOL8 result; // rax
  BOOL v8; // ebx

  if ( (*(_BYTE *)a2 & 1) == 0 || (result = SetRegDword(hKey, L"Scenarios\\KernelShadowStacks", L"WasEnabledBy", a3)) )
  {
    v8 = SetRegDword(hKey, L"Scenarios\\KernelShadowStacks", L"AuditModeEnabled", (*a2 & 4) != 0);
    if ( v8 )
      v8 = SetRegDword(hKey, L"Scenarios\\KernelShadowStacks", L"Enabled", *a2 & 1);
    if ( (*a2 & 1) != v8 )
      RegDeleteKeyValueW(hKey, L"Scenarios\\KernelShadowStacks", L"WasEnabledBy");
    if ( v8 && (*(_BYTE *)a2 & 1) != 0 )
      return SetRegDword(hKey, L"Scenarios\\KernelShadowStacks", L"EnabledBootId", a4);
    return v8;
  }
  return result;
}


// ==================== 0x180002940: VbsSetScenarioEnable ====================
__int64 VbsSetScenarioEnable()
{
  __int64 v0; // rcx
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = nullptr;
  if ( RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard",
         0,
         nullptr,
         0,
         0xF003Fu,
         nullptr,
         &hKey,
         nullptr) != 0 )
    return 0;
  GetRegDword(
    v0,
    L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\PrefetchParameters",
    L"BootId");
  v2 = VbsSetScenarioEnableToVBSKeyHelper(hKey);
  RegCloseKey(hKey);
  return v2;
}


// ==================== 0x1800029f0: VbsSetScenarioEnableToVBSKey ====================
__int64 __fastcall VbsSetScenarioEnableToVBSKey(HKEY a1)
{
  return VbsSetScenarioEnableToVBSKeyHelper(a1);
}


// ==================== 0x180002a00: VbsSetScenarioEnableToVBSKeyHelper ====================
_BOOL8 __fastcall VbsSetScenarioEnableToVBSKeyHelper(HKEY hKey, int a2, int a3, int a4)
{
  int v4; // edi
  BOOL v8; // esi
  const WCHAR *v9; // r8
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v8 = false;
  if ( a2 != 0 )
  {
    if ( a2 == 1 && (a3 == 0 || (v8 = SetRegDword(hKey, nullptr, L"WasEnabledBy", a3))) )
    {
      v8 = SetRegDword(hKey, nullptr, L"EnableVirtualizationBasedSecurity", a3 != 0);
      if ( v8 )
        v8 = SetRegDword(hKey, nullptr, L"HyperVVirtualizationBasedSecurityOptout", a3 == 0);
      LOBYTE(v4) = v8;
      if ( (a3 != 0) != v4 )
      {
        v9 = L"WasEnabledBy";
LABEL_9:
        RegDeleteKeyValueW(hKey, nullptr, v9);
      }
    }
  }
  else if ( a3 == 0 || (v8 = SetRegDword(hKey, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"WasEnabledBy", a3)) )
  {
    v8 = SetRegDword(hKey, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"Enabled", a3 != 0);
    if ( (a3 != 0) != v8 )
    {
      RegDeleteKeyValueW(hKey, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"WasEnabledBy");
      RegDeleteKeyValueW(hKey, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"WasEnabledBySysprep");
    }
    if ( v8 )
    {
      if ( a3 != 0 )
        return SetRegDword(hKey, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"EnabledBootId", a4);
      v11 = 0;
      if ( (unsigned int)HvciGetConfigFromVBSKey(hKey, &v11) != 0 && v11 == 3 )
      {
        v9 = L"HypervisorEnforcedCodeIntegrity";
        goto LABEL_9;
      }
    }
  }
  return v8;
}


// ==================== 0x180002ba8: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  BOOL v9; // ebp
  unsigned int v10; // esi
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
    ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x180002d1c: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // ecx
  BOOL v18; // edi
  unsigned int v19; // eax
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  bool v25; // zf
  signed __int32 v26; // eax
  signed __int32 v27; // ecx
  BOOL v28; // ebp
  unsigned int v29; // eax
  char v30; // di
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  signed __int32 v34; // eax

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
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v26 = _InterlockedCompareExchange(a2, v19 ^ (v19 ^ (v24 << 15)) & 0x3F8000, v17);
          v25 = v17 == v26;
          v17 = v26;
        }
        while ( !v25 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v27 = *a2;
  v28 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v29 = v27 | 1;
    v30 = v27;
    if ( ((v27 & 0x4000) != 0) != v28 )
    {
      if ( ((v29 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v29 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v29 = v27 & 0xFFFFC01E | 1;
      }
      v31 = 0;
      if ( a3 == 4 )
        v31 = 0x4000;
      v29 = v29 & 0xFFFFBFFF | v31;
    }
    v32 = (v29 >> 5) & 0x1FF;
    v33 = v32 + 1;
    if ( v32 + 1 > 0x1FF || v33 < v32 )
    {
      LOWORD(v33) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v32;
    }
    v34 = _InterlockedCompareExchange(a2, v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0, v27);
    v25 = v27 == v34;
    v27 = v34;
  }
  while ( !v25 );
  *(_DWORD *)a1 = (v30 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x180003010: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = 4 * (unsigned int)!(a2 & 1);
        goto LABEL_17;
      case 2:
        v5 = 4 * (unsigned int)!(a2 & 1) + 1;
        goto LABEL_17;
      case 3:
        v5 = 4 * (unsigned int)!(a2 & 1) + 2;
        goto LABEL_17;
      case 4:
        v5 = 4 * (unsigned int)!(a2 & 1) + 3;
        goto LABEL_17;
      case 5:
        v5 = 2 * (unsigned int)!(a2 & 1) + 8;
        goto LABEL_17;
      case 6:
        v5 = 2 * (unsigned int)!(a2 & 1) + 9;
        goto LABEL_17;
      default:
        break;
    }
    if ( (unsigned __int8)(a3 - 100) <= 0x31u )
    {
      v5 = (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150);
      goto LABEL_17;
    }
  }
  v5 = 255;
LABEL_17:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, 0, 1);
  }
  return result;
}


// ==================== 0x180003138: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // bx
  unsigned int v6; // edi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+34h] [rbp-54h]
  _BYTE v12[40]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v6 = 0;
  v13 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                      (__int64)v12,
                      *(volatile signed __int32 **)(a1 + 8),
                      a3,
                      SHIDWORD(a2))
                  + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v10 = *(_DWORD *)(a1 + 24);
    v11 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v11) |= 1u;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
    if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
      goto LABEL_9;
    ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
    g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
LABEL_9:
      ((void (__fastcall *)(int *))ProcAddress)(&v10);
  }
  LOBYTE(v6) = (_DWORD)v13 == 0;
  return v6;
}


// ==================== 0x18000323c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  signed __int32 v5; // ebx
  volatile signed __int32 *v6; // r15
  unsigned int v7; // edx
  int v8; // r14d
  bool v9; // cf
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // eax
  unsigned int ***v16; // r15
  BOOL v17; // edi
  unsigned int **v18; // rcx
  char v19; // al
  __int64 v20; // r8
  unsigned int v21; // esi
  signed __int32 v22; // eax
  char i; // cl
  signed __int32 v24; // edi
  __int64 v26; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+38h] [rbp-30h]
  __int128 v28; // [rsp+40h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h]
  int v31; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+58h]
  int v33; // [rsp+C8h] [rbp+60h]

  v32 = 0;
  v31 = 0;
  HIDWORD(v27) = HIDWORD(a2);
  v5 = a2;
  v6 = a1;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v32 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  v7 = *(_DWORD *)(a3 + 24);
  v8 = 1;
  v9 = *(_BYTE *)(a3 + 28) == 2;
  v10 = *(_BYTE *)(a3 + 28) == 3;
  v28 = 0;
  v29 = 0;
  v11 = wil_QueryFeatureState((__int64)&v28, v7, v9 | (unsigned __int8)v10, a4, nullptr, &v31);
  v12 = (unsigned __int8)v28 & (unsigned __int8)-(v11 != 0) & 3;
  v13 = ((_DWORD)v29 != 0 ? 0x400 : 0) | (HIDWORD(v29) != 0 ? 0x800 : 0) | (v12 << 7);
  if ( v12 != 0 )
  {
    v15 = 0;
    if ( (_DWORD)v28 == 2 )
      v15 = 64;
    v14 = v15 | v13;
  }
  else
  {
    v14 = v13 | (*(_BYTE *)(a3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v14 & 0xC00) == 0xC00 )
  {
    v33 = 1;
  }
  else
  {
    v33 = 0;
    if ( (v14 & 0x40) == 0 )
    {
LABEL_28:
      v8 = 0;
      goto LABEL_29;
    }
  }
  v16 = *(unsigned int ****)(a3 + 32);
  v17 = true;
  if ( v16 != nullptr )
  {
    while ( 1 )
    {
      v18 = *v16;
      if ( *v16 == nullptr )
        break;
      if ( *((_BYTE *)v18 + 30) != 0 || *((_BYTE *)v18 + 29) != 0 )
      {
        if ( *((_BYTE *)v18 + 31) == 0 )
        {
          v17 = false;
          break;
        }
        v17 = true;
        ++v16;
      }
      else
      {
        v26 = **v18;
        if ( (v26 & 2) != 0 )
          v19 = **v18;
        else
          v19 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v18, v26, v18);
        v17 = (v19 & 1) != 0;
        ++v16;
        if ( (v19 & 1) == 0 )
          break;
      }
    }
  }
  v6 = a1;
  if ( v33 != 0 && !v17 )
    v14 &= ~0x400u;
  if ( (v14 & 0x40) == 0 || !v17 )
    goto LABEL_28;
LABEL_29:
  v20 = v32;
  v21 = v8 | v14 & 0xFFFFFFFE;
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v31 = v32 != 0 ? v31 : 0;
  v22 = v5;
  for ( i = v5; ; i = v22 )
  {
    v24 = v22;
    LODWORD(v27) = v22;
    if ( v31 != 0 )
    {
      LODWORD(v27) = v22;
      if ( (i & 2) == 0 )
      {
        v24 = v22 ^ (v21 ^ v22) & 0x9C1 | 0x40002;
        LODWORD(v27) = v24;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v24 = v24 ^ ((unsigned __int16)v21 ^ (unsigned __int16)v24) & 0x400 | 4;
      LODWORD(v27) = v24;
    }
    v22 = _InterlockedCompareExchange(v6, v24, v5);
    if ( v5 == v22 )
      break;
    v5 = v22;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(v6, *(unsigned __int8 *)(a3 + 28), v20);
  if ( v31 == 0 )
    LODWORD(v27) = v24 ^ (v24 ^ v21) & 0x9C1;
  return v27;
}


// ==================== 0x18000347c: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x1800034e0: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3, __int64 a4)
{
  char v6; // bl
  __int64 v7; // rdi

  v6 = a1;
  if ( (a1 & 2) != 0 )
  {
    v7 = (unsigned int)a1;
  }
  else
  {
    v7 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3, a4);
    v6 = v7;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v7, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v7, a2, (__int64)a3);
  }
  return v6 & 1;
}


// ==================== 0x180003574: SetPrivilege ====================
__int64 __fastcall SetPrivilege(HANDLE TokenHandle, __int64 a2, __int64 a3, struct _TOKEN_PRIVILEGES *a4)
{
  unsigned int v5; // ebx
  DWORD ReturnLength; // [rsp+30h] [rbp-38h] BYREF
  LUID v9; // [rsp+38h] [rbp-30h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  v9 = 0;
  a4->PrivilegeCount = 0;
  if ( !LookupPrivilegeValueW(nullptr, L"SeSystemEnvironmentPrivilege", &v9) )
    return 0;
  NewState.Privileges[0].Luid = v9;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = 2;
  ReturnLength = 16;
  if ( !AdjustTokenPrivileges(TokenHandle, false, &NewState, 0x10u, a4, &ReturnLength) )
    return 0;
  LOBYTE(v5) = GetLastError() != 1300;
  return v5;
}


// ==================== 0x18000364c: Uefi_HasMorLock ====================
__int64 Uefi_HasMorLock()
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  void *v4; // rdi
  NTSTATUS v5; // ebx
  void *TokenHandle; // [rsp+38h] [rbp-79h] BYREF
  ULONG Attributes; // [rsp+40h] [rbp-71h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-6Dh] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-69h] BYREF
  GUID VendorGuid; // [rsp+58h] [rbp-59h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+68h] [rbp-49h] BYREF
  _BYTE Value[128]; // [rsp+78h] [rbp-39h] BYREF

  ReturnLength = 128;
  v0 = 0;
  VendorGuid.Data1 = 0xBB983CCF;
  DestinationString = 0;
  Attributes = 0;
  NewState = 0;
  TokenHandle = nullptr;
  VendorGuid.Data2 = 0x151Du;
  VendorGuid.Data3 = 0x40E1u;
  *(_DWORD *)VendorGuid.Data4 = 390757280;
  *(_DWORD *)&VendorGuid.Data4[4] = -1836968258;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
  {
    if ( (unsigned int)SetPrivilege(TokenHandle, v2, v3, &NewState) != 0 )
    {
      v4 = TokenHandle;
      RtlInitUnicodeString(&DestinationString, L"MemoryOverwriteRequestControlLock");
      v5 = NtQuerySystemEnvironmentValueEx(&DestinationString, &VendorGuid, Value, &ReturnLength, &Attributes);
      AdjustTokenPrivileges(v4, false, &NewState, 0x10u, nullptr, nullptr);
      CloseHandle(v4);
      return v5 >= 0;
    }
    else
    {
      CloseHandle(TokenHandle);
    }
  }
  return v0;
}


// ==================== 0x1800037a4: CheckSystemDriveReqs ====================
int __fastcall CheckSystemDriveReqs(_BYTE *a1, _BYTE *a2)
{
  WCHAR *v2; // rdi
  LPVOID v5; // rax
  int v6; // ebx
  unsigned int v7; // ebx
  HANDLE ProcessHeap; // rax
  void *v9; // rsi
  HANDLE v10; // rax
  HANDLE v11; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+D0h] [rbp+77h] BYREF
  void *FileHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  FileHandle = (void *)-1LL;
  v2 = nullptr;
  v18 = 0;
  v17 = 0;
  *a1 = 0;
  *a2 = 0;
  LODWORD(v5) = BcdOpenStore(0, 0, &v18);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    if ( (int)BcdOpenObject(v18, &GUID_DEFAULT_BOOT_ENTRY, &v17) >= 0
      || (LODWORD(v5) = BcdOpenObject(v18, &GUID_CURRENT_BOOT_ENTRY, &v17), v6 = (int)v5, (int)v5 >= 0) )
    {
      LODWORD(dwBytes) = 0;
      LODWORD(v5) = BcdGetElementData(v17, 285212673, 0, &dwBytes);
      v6 = (int)v5;
      if ( (_DWORD)v5 == -1073741789 )
      {
        v7 = dwBytes;
        ProcessHeap = GetProcessHeap();
        v5 = HeapAlloc(ProcessHeap, 0, v7);
        v9 = v5;
        if ( v5 != nullptr )
        {
          LODWORD(v5) = BcdGetElementData(v17, 285212673, v5, &dwBytes);
          v6 = (int)v5;
          if ( (int)v5 < 0 )
          {
            v10 = GetProcessHeap();
            LODWORD(v5) = HeapFree(v10, 0, v9);
          }
          else
          {
            v2 = (WCHAR *)v9;
          }
        }
        else
        {
          v6 = -1073741801;
        }
      }
    }
  }
  if ( v17 != 0 )
    LODWORD(v5) = BcdCloseObject();
  if ( v18 != 0 )
    LODWORD(v5) = BcdCloseStore();
  if ( v6 >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    *(&ObjectAttributes.Length + 1) = 0;
    DestinationString = 0;
    IoStatusBlock = 0;
    RtlInitUnicodeString(&DestinationString, v2 + 10);
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    LODWORD(v5) = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    if ( (int)v5 >= 0 )
      LODWORD(v5) = CheckSystemDriveReqsUsingHandle(a1, a2, FileHandle);
  }
  if ( v2 != nullptr )
  {
    v11 = GetProcessHeap();
    LODWORD(v5) = HeapFree(v11, 0, v2);
  }
  if ( FileHandle != nullptr )
    LODWORD(v5) = NtClose(FileHandle);
  return (int)v5;
}


// ==================== 0x1800039e8: CheckSystemDriveReqsUsingHandle ====================
char __fastcall CheckSystemDriveReqsUsingHandle(bool *a1, _BYTE *a2, void *a3)
{
  NTSTATUS v6; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  _DWORD InputBuffer[4]; // [rsp+60h] [rbp-9h] BYREF
  __int64 OutputBuffer; // [rsp+70h] [rbp+7h] BYREF
  int v11; // [rsp+78h] [rbp+Fh]
  __int128 v12; // [rsp+80h] [rbp+17h] BYREF
  __int128 v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+A0h] [rbp+37h]

  InputBuffer[2] = 0;
  InputBuffer[1] = 0;
  *a1 = false;
  OutputBuffer = 0;
  v11 = 0;
  *a2 = 0;
  InputBuffer[0] = 7;
  IoStatusBlock = 0;
  if ( NtDeviceIoControlFile(
         a3,
         nullptr,
         nullptr,
         nullptr,
         &IoStatusBlock,
         0x2D1400u,
         InputBuffer,
         0xCu,
         &OutputBuffer,
         0xCu) >= 0 )
    *a1 = (_BYTE)v11 == 0;
  v14 = 0;
  v12 = 0;
  v13 = 0;
  IoStatusBlock = 0;
  v6 = NtDeviceIoControlFile(a3, nullptr, nullptr, nullptr, &IoStatusBlock, 0x700A0u, nullptr, 0, &v12, 0x28u);
  if ( v6 >= 0 )
  {
    LOBYTE(v6) = (unsigned __int64)(*((__int64 *)&v13 + 1) >> 20) > 0xD000;
    *a2 = v6;
  }
  return v6;
}


// ==================== 0x180003b20: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003b50: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003b80: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003c00: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rcx

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v5) == 0)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)Context) )
    {
      wil::details_abi::SubscriptionList::OnSignaled(
        (LPCRITICAL_SECTION)(*((_QWORD *)Context + 3) + 200LL),
        *((PSRWLOCK *)Context + 3));
      wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)Context + 3));
    }
  }
}


// ==================== 0x180003ca0: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x180003cac: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::operator+<unsigned short>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned __int16 *Src)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax

  *((_QWORD *)this + 3) = 7;
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
  if ( *Src != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( Src[v6] != 0 );
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + *((_QWORD *)a2 + 2);
  if ( v7 != 7 && std::wstring::_Grow(this, v7, true) )
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v8 = this;
    else
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v8 = 0;
  }
  std::wstring::append(this, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(this, Src);
  return this;
}


// ==================== 0x180003d78: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003d84: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003dc8: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180003df4: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  signed int LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const char *v14; // [rsp+20h] [rbp-58h]
  void *v15; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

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
  v10 = wil::details::ResultStatus::FromResult(v21, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v20 = *(_DWORD *)(v10 + 8);
  v19 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v19,
    v16,
    v17,
    v18);
}


// ==================== 0x180003e74: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int v8; // edx
  DWORD LastError; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  wil::details *v14; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  _DWORD v18[6]; // [rsp+58h] [rbp-20h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v10, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180003f34: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180003f88: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x180003fe8: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x180004044: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v11; // r14d
  int v13; // edx
  int v14; // edi
  int v15; // ecx
  const struct wil::FailureInfo *v16; // rdx
  __int64 v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh]
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v38; // [rsp+A8h] [rbp-58h]
  wil::details *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  char v41[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v40 = -2;
  v11 = (int)a2;
  memset_0(&v20, 0, 0x98u);
  OutputString[0] = 0;
  v41[0] = 0;
  v22 = *a7;
  v23 = a7[1];
  v14 = wil::details::RecordFailFast((wil::details *)(unsigned int)v22, v13);
  v20 = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  v21 = v15;
  v24 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v25 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v29 = a3;
  v30 = v11;
  v31 = v14;
  v27 = 0;
  v28 = 0;
  v38 = a6;
  v39 = this;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v20);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v20, v41, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v20);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v21 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v20);
  if ( v22 >= 0 )
  {
    v22 = -2147418113;
    v23 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)v16);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v21 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x1800042cc: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7)
{
  int v7; // esi
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  const struct wil::FailureInfo *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  const struct wil::FailureInfo *v14; // r9
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  const char *v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v34; // [rsp+A8h] [rbp-58h]
  wil::details *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  char v37[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v36 = -2;
  v7 = (int)a2;
  memset_0(&v16, 0, 0x98u);
  OutputString[0] = 0;
  v37[0] = 0;
  v18 = *a7;
  v19 = a7[1];
  v9 = wil::details::RecordReturn((wil::details *)(unsigned int)v18, (int)a7);
  v16 = 1;
  v10 = 0;
  if ( *(_DWORD *)(v11 + 8) == 1 )
    v10 = 8;
  v17 = v10;
  v20 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v25 = "wil";
  v26 = v7;
  v27 = v9;
  v23 = 0;
  v24 = 0;
  v34 = a6;
  v35 = this;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v13);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v16);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v16, v37, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v16);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v17 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v16);
  if ( v18 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v15 = !IsDebuggerPresent())
      : (v15 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v13) == 0),
        v15)
    || (v17 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v16, v14);
    OutputDebugStringW(OutputString);
  }
  if ( ((v17 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v13);
  if ( (v17 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v16, v12);
}


// ==================== 0x180004588: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800046a4: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
wil::details *__fastcall wil::details::WriteResultString<char const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        char *a4)
{
  __int64 v6; // rsi
  rsize_t v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( a3[v6] != 0 );
  v7 = v6 + 1;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s(this, v8, a3, v7);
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


// ==================== 0x180004724: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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
    memcpy_s(this, v8, a3, 2 * v6 + 2);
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


// ==================== 0x1800052e4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
void **__fastcall std::wstring::operator=(void **this, void **Src)
{
  if ( this != Src )
  {
    if ( (unsigned __int64)*(this + 3) >= 8 )
      operator delete(*this);
    *(this + 3) = (void *)7;
    *(this + 2) = nullptr;
    *(_WORD *)this = 0;
    if ( (unsigned __int64)Src[3] >= 8 )
    {
      *this = *Src;
      *Src = nullptr;
    }
    else if ( Src[2] != (void *)-1LL )
    {
      memmove_0(this, Src, 2LL * ((_QWORD)Src[2] + 1));
    }
    *(this + 2) = Src[2];
    *(this + 3) = Src[3];
    Src[3] = (void *)7;
    Src[2] = nullptr;
    *(_WORD *)Src = 0;
  }
  return this;
}


// ==================== 0x1800053a0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x1800054e4: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=7
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rdi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // esi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  HANDLE v23; // rbx
  _DWORD *v24; // rax
  unsigned int v25; // r8d
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  unsigned int v37; // r8d
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+28h] [rbp-E0h]
  HANDLE hHandle; // [rsp+38h] [rbp-D0h] BYREF
  __m128i hHandle_8; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v44[4]; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t pszDest[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v44[1] = -2;
  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(pszDest, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, pszDest, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v44[2] = (unsigned __int64)v12;
  v44[0] = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(pszDest, (bool)v9, v44, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v39);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v40);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v44[0]);
  if ( 4 * v44[0] != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    v23 = hHandle;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v26 = v24;
  v44[3] = (unsigned __int64)v24;
  if ( v24 == nullptr )
  {
    v15 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 120);
    goto LABEL_18;
  }
  hHandle_8 = 0;
  v28 = wil::details_abi::SemaphoreValue::CreateFromPointer(
          (wil::details_abi::SemaphoreValue *)&hHandle_8,
          pszDest,
          v24);
  v15 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v15, v41);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
    if ( v6 != nullptr && !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
    return v15;
  }
  *v26 = 1;
  *((_QWORD *)v26 + 1) = v6;
  v23 = nullptr;
  hHandle = nullptr;
  *((_QWORD *)v26 + 2) = hHandle_8.m128i_i64[0];
  hHandle_8.m128i_i64[0] = 0;
  *((_QWORD *)v26 + 3) = hHandle_8.m128i_i64[1];
  hHandle_8.m128i_i64[1] = 0;
  memset_0((char *)v26 + 34, 0, 0x56u);
  *((_WORD *)v26 + 16) = 88;
  v26[9] = 1;
  memset_0(v26 + 10, 0, 0x50u);
  *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v26;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
LABEL_24:
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v35, v36);
  if ( v23 != nullptr && !CloseHandle(v23) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v37, v38);
  return 0;
}


// ==================== 0x1800058cc: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=7
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rsi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v22; // rcx
  HANDLE v23; // rbx
  _DWORD *v24; // rax
  unsigned int v25; // r8d
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  unsigned int v37; // r8d
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+28h] [rbp-E0h]
  HANDLE hHandle; // [rsp+38h] [rbp-D0h] BYREF
  __m128i hHandle_8; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v44[4]; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t pszDest[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v44[1] = -2;
  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(pszDest, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, pszDest, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v44[2] = (unsigned __int64)v12;
  v44[0] = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(pszDest, (bool)v9, v44, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v39);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v40);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v44[0]);
  if ( 4 * v44[0] != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    v23 = hHandle;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v26 = v24;
  v44[3] = (unsigned __int64)v24;
  if ( v24 == nullptr )
  {
    v15 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 304);
    goto LABEL_18;
  }
  hHandle_8 = 0;
  v28 = wil::details_abi::SemaphoreValue::CreateFromPointer(
          (wil::details_abi::SemaphoreValue *)&hHandle_8,
          pszDest,
          v24);
  v15 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v15, v41);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
    if ( v6 != nullptr && !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
    return v15;
  }
  *v26 = 1;
  *((_QWORD *)v26 + 1) = v6;
  v23 = nullptr;
  *((_QWORD *)v26 + 2) = hHandle_8.m128i_i64[0];
  hHandle_8.m128i_i64[0] = 0;
  *((_QWORD *)v26 + 3) = hHandle_8.m128i_i64[1];
  hHandle_8.m128i_i64[1] = 0;
  memset_0(v26 + 10, 0, 0x108u);
  *((_QWORD *)v26 + 4) = 0;
  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v26 + 10));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v26 + 58), 0, 0);
  *((_QWORD *)v26 + 34) = 0;
  *((_QWORD *)v26 + 35) = 0;
  *((_QWORD *)v26 + 36) = 0;
  *((_QWORD *)v26 + 37) = 0;
  *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v26;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
LABEL_24:
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v35, v36);
  if ( v23 != nullptr && !CloseHandle(v23) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v37, v38);
  return 0;
}


// ==================== 0x180005ccc: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  signed __int64 v5; // r8
  wchar_t *v6; // rcx
  size_t v7; // rdx
  LONG v8; // edi
  wchar_t v9; // ax
  wchar_t *v10; // rax
  LONG v11; // r8d
  unsigned __int64 v12; // rsi
  LONG v13; // ebx
  wil::details *v14; // rcx
  HANDLE Semaphore; // rbx
  int LastErrorFailHr; // eax
  size_t v17; // rdx
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // rdx
  wil::details *v21; // rcx
  HANDLE v22; // rbx
  DWORD dwFlags; // [rsp+20h] [rbp-248h]
  wchar_t pszDest[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (a3 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v4 = a3 >> 2;
  v5 = a2 - (char *)pszDest;
  v6 = pszDest;
  v7 = 260;
  v8 = 1;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(wchar_t *)((char *)v6 + v5);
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
  StringCchCatW(pszDest, v7, L"_p0");
  v11 = 1;
  v12 = v4 >> 31;
  v13 = v4 & 0x7FFFFFFF;
  if ( v13 != 0 )
    v11 = v13;
  Semaphore = CreateSemaphoreExW(nullptr, v13, v11, pszDest, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
LABEL_15:
    StringCchCatW(pszDest, v17, L"h");
    if ( (_DWORD)v12 != 0 )
      v8 = v12;
    v22 = CreateSemaphoreExW(nullptr, v12, v8, pszDest, 0, 0x1F0003u);
    if ( v22 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v22);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v21);
      v19 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v20 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v19 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v20 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, v18, (const char *)(unsigned int)LastErrorFailHr, dwFlags);
  return v19;
}


// ==================== 0x180005e90: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180005ea4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
// Hidden C++ exception states: #wind=1
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(wil::details::FeatureStateManager *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v5; // [rsp+40h] [rbp+8h] BYREF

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


// ==================== 0x180005f90: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_180038684;
  if ( dword_180038684 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_1800386C8 != 0 )
      {
        v1 = dword_180038684;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_1800386C8 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_1800386C8,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_1800386C8 != 0 )
      {
        v1 = 1;
        dword_180038684 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x18000606c: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v2; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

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


// ==================== 0x180006124: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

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


// ==================== 0x180006154: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180006430: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
// Hidden C++ exception states: #wind=1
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


// ==================== 0x1800064bc: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1800064f0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  v5 = (wil::details *)this;
  *(_BYTE *)a2 = 0;
  v6 = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v7 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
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
             v5,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v5 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v6 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v6 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v5);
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
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v5);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x180006670: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800066b4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  LPWSTR lpBuffer; // [rsp+20h] [rbp-268h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-268h]
  DWORD nSize[2]; // [rsp+28h] [rbp-260h]
  va_list *Arguments; // [rsp+30h] [rbp-258h]
  WCHAR Buffer[256]; // [rsp+50h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( this == nullptr )
    return 0;
  *(_WORD *)this = 0;
  if ( g_pfnResultLoggingCallback != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a3, this, a2);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = (const char *)&word_180029D64;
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
                          Buffer,
                          -2);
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


// ==================== 0x180006988: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  wil::details *v10; // [rsp+30h] [rbp-28h]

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


// ==================== 0x180006a00: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    result = 668;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180006a64: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180006ba8: GetRegDword_0 ====================
__int64 __fastcall GetRegDword_0(HKEY a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v5[0] = 4;
  v6 = 0;
  if ( RegGetValueW(a1, a2, a3, 0x10u, nullptr, &v6, v5) == 0 )
    return v6;
  return v3;
}


// ==================== 0x180006c00: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180006d00: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
// Hidden C++ exception states: #wind=1
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v2; // rbx
  __int64 v3; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = wil::details_abi::g_pProcessLocalData;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v9 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                  *(const char **)wil::details_abi::g_pProcessLocalData,
                  &v9) >= 0
        && *((_QWORD *)v2 + 1) == 0 )
      {
        *((_QWORD *)v2 + 1) = v9;
      }
    }
    v3 = (*((_QWORD *)v2 + 1) + 32LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v2 + 1) >> 64);
    if ( v3 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v3 + 8 * (CurrentThreadId % 0xAuLL) + 8); ; i = *(_QWORD *)(i + 8) )
      {
        if ( i == 0 )
          return nullptr;
        if ( *(_DWORD *)i == CurrentThreadId )
          break;
      }
      v7 = i == -16;
      v8 = i + 16;
      v1 = v8;
      if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
        *(_QWORD *)(v8 + 8) = v3 + 4;
    }
  }
  return (wil::details_abi::ThreadLocalData *)v1;
}


// ==================== 0x180006dd8: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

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
      v14 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v14) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v14 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, v11);
  return 2147549183LL;
}


// ==================== 0x180006f50: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180007120: ?HvciCheckDriverCompliance@@YAHAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAK@Z ====================
__int64 __fastcall HvciCheckDriverCompliance(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned int *a2)
{
  unsigned int v3; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi
  HANDLE FileMappingW; // rax
  void *v7; // r14
  void *v8; // rax
  void *v9; // rsi
  unsigned int v11; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int *v12; // [rsp+A8h] [rbp+10h]
  union _LARGE_INTEGER FileSize; // [rsp+B0h] [rbp+18h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+B8h] [rbp+20h] BYREF

  v12 = a2;
  v3 = 1;
  v11 = 0;
  if ( *((_QWORD *)a1 + 3) >= 8u )
    a1 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  FileW = CreateFileW((LPCWSTR)a1, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
  v5 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    FileSize.QuadPart = 0;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      FileMappingW = CreateFileMappingW(v5, nullptr, 2u, 0, 0, nullptr);
      v7 = FileMappingW;
      if ( FileMappingW != nullptr )
      {
        v8 = MapViewOfFile(FileMappingW, 4u, 0, 0, 0);
        v9 = v8;
        if ( v8 != nullptr )
        {
          NtHeader = nullptr;
          if ( RtlImageNtHeaderEx(0, v8, FileSize.QuadPart, &NtHeader) >= 0
            && (unsigned int)HvciIsDriverImage(NtHeader, v9, FileSize.QuadPart) != 0
            && (int)CiCheckNtHeaderForHvciCompliance(NtHeader, &v11) >= 0
            && (v11 & 1) == 0
            && v11 != 0 )
          {
            v3 = 0;
          }
          UnmapViewOfFile(v9);
        }
        CloseHandle(v7);
      }
    }
    CloseHandle(v5);
  }
  *a2 = v11;
  return v3;
}


// ==================== 0x1800072fc: HvciCheckLegacyDrivers ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall HvciCheckLegacyDrivers(struct _HVCI_SCAN_CONTEXT *a1)
{
  HKEY v2; // rbx
  unsigned int BinaryForService; // esi
  LPWSTR *v4; // rax
  DWORD i; // esi
  unsigned __int16 v6; // r8
  LPWSTR *v7; // rax
  WCHAR *v8; // r8
  LSTATUS v9; // eax
  unsigned __int64 v10; // rdx
  LPWSTR *v11; // rax
  LPWSTR *v12; // rax
  const WCHAR *v13; // rdx
  char RegDword_0; // r15
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // r8
  WCHAR *v17; // rbx
  DWORD v18; // ecx
  LPWSTR *v19; // rax
  WCHAR *v20; // rdx
  DWORD v21; // eax
  unsigned __int64 v22; // rdx
  LPWSTR *v23; // rax
  HANDLE ProcessHeap; // rax
  LPWSTR *v25; // rbx
  LPWSTR v26; // r13
  unsigned __int64 v27; // r12
  LPWSTR *v28; // rcx
  const WCHAR *v29; // rax
  LPWSTR *v30; // r15
  unsigned __int64 v31; // r8
  DWORD v33; // [rsp+40h] [rbp-98h]
  DWORD cchName; // [rsp+44h] [rbp-94h] BYREF
  HKEY v35; // [rsp+48h] [rbp-90h]
  LPCWSTR lpSrc; // [rsp+50h] [rbp-88h] BYREF
  HKEY hKey[3]; // [rsp+58h] [rbp-80h] BYREF
  LPWSTR lpName[2]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v39; // [rsp+80h] [rbp-58h]
  unsigned __int64 v40; // [rsp+88h] [rbp-50h]
  LPWSTR lpDst[2]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-38h]
  DWORD nSize[2]; // [rsp+A8h] [rbp-30h]

  hKey[2] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[1] = (HKEY)a1;
  hKey[0] = nullptr;
  HvciReportToCallback(a1, 0, 1);
  v2 = *((HKEY *)a1 + 6);
  v35 = v2;
  if ( v2 == nullptr )
  {
    BinaryForService = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Services", 0, 0x20019u, hKey);
    if ( BinaryForService != 0 )
    {
LABEL_90:
      HvciReportToCallback(a1, 2, 1);
      goto LABEL_91;
    }
    v2 = hKey[0];
    v35 = hKey[0];
  }
  v40 = 7;
  v39 = 0;
  LOWORD(lpName[0]) = 0;
  cchName = 128;
  if ( std::wstring::_Grow(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpName,
         0x81u,
         true) )
  {
    v4 = lpName;
    if ( v40 >= 8 )
      v4 = (LPWSTR *)lpName[0];
    v39 = 0;
    *(_WORD *)v4 = 0;
  }
  for ( i = 0; ; i = v33 + 1 )
  {
    v33 = i;
    if ( (unsigned int)HvciIsScanCancelRequested(a1) != 0 )
    {
      BinaryForService = 1223;
      if ( v40 < 8 )
        goto LABEL_91;
      goto LABEL_11;
    }
    while ( 1 )
    {
      cchName = v40;
      if ( (unsigned int)v40 > v39 )
      {
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpName,
          (unsigned int)v40 - v39,
          v6);
      }
      else
      {
        v7 = lpName;
        if ( v40 >= 8 )
          v7 = (LPWSTR *)lpName[0];
        v39 = (unsigned int)v40;
        *((_WORD *)v7 + (unsigned int)v40) = 0;
      }
      v8 = (WCHAR *)lpName;
      if ( v40 >= 8 )
        v8 = lpName[0];
      v9 = RegEnumKeyExW(v2, i, v8, &cchName, nullptr, nullptr, nullptr, nullptr);
      BinaryForService = v9;
      if ( v9 != 234 )
        break;
      v10 = cchName + 1;
      if ( v10 > v39 )
      {
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpName,
          v10 - v39,
          v6);
      }
      else
      {
        v11 = lpName;
        if ( v40 >= 8 )
          v11 = (LPWSTR *)lpName[0];
        v39 = cchName + 1;
        *((_WORD *)v11 + v10) = 0;
      }
      i = v33;
    }
    if ( v9 == 259 )
    {
      if ( v40 >= 8 )
        operator delete(lpName[0]);
      BinaryForService = 0;
      goto LABEL_91;
    }
    if ( v9 != 0 )
    {
      if ( v40 >= 8 )
        operator delete(lpName[0]);
      goto LABEL_90;
    }
    if ( cchName > v39 )
    {
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpName,
        cchName - v39,
        v6);
    }
    else
    {
      v12 = lpName;
      if ( v40 >= 8 )
        v12 = (LPWSTR *)lpName[0];
      v39 = cchName;
      *((_WORD *)v12 + cchName) = 0;
    }
    v13 = (const WCHAR *)lpName;
    if ( v40 >= 8 )
      v13 = lpName[0];
    RegDword_0 = GetRegDword_0(v2, v13, L"type");
    if ( (RegDword_0 & 0xB) != 0 || *((_DWORD *)a1 + 16) != 0 && (RegDword_0 & 0x30) != 0 )
      break;
LABEL_80:
    ;
  }
  *(_QWORD *)nSize = 7;
  v42 = 0;
  LOWORD(lpDst[0]) = 0;
  v15 = (const WCHAR *)lpName;
  if ( v40 >= 8 )
    v15 = lpName[0];
  lpSrc = nullptr;
  BinaryForService = HvciFindBinaryForService(v2, v15, (unsigned __int16 **)&lpSrc);
  v17 = (WCHAR *)lpSrc;
  if ( BinaryForService == 0 )
  {
    v18 = ExpandEnvironmentStringsW(lpSrc, nullptr, 0);
    if ( v18 != 0 )
    {
      v16 = *(_QWORD *)nSize;
      while ( 1 )
      {
        if ( v18 > v42 )
        {
          std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpDst,
            v18 - v42,
            v16);
        }
        else
        {
          v19 = lpDst;
          if ( v16 >= 8 )
            v19 = (LPWSTR *)lpDst[0];
          v42 = v18;
          *((_WORD *)v19 + v18) = 0;
        }
        v20 = (WCHAR *)lpDst;
        if ( *(_QWORD *)nSize >= 8u )
          v20 = lpDst[0];
        v21 = ExpandEnvironmentStringsW(v17, v20, nSize[0]);
        v18 = v21;
        if ( v21 == 0 )
          break;
        v16 = *(_QWORD *)nSize;
        if ( (unsigned __int64)v21 <= *(_QWORD *)nSize )
        {
          v22 = v21 - 1;
          if ( v22 > v42 )
          {
            std::wstring::append(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpDst,
              v22 - v42,
              nSize[0]);
          }
          else
          {
            v23 = lpDst;
            if ( *(_QWORD *)nSize >= 8u )
              v23 = (LPWSTR *)lpDst[0];
            v42 = v18 - 1;
            *((_WORD *)v23 + v22) = 0;
          }
          goto LABEL_63;
        }
      }
    }
    BinaryForService = 161;
  }
LABEL_63:
  if ( v17 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v17);
  }
  if ( (RegDword_0 & 0x30) != 0 )
  {
    v25 = lpDst;
    v26 = lpDst[0];
    v27 = *(_QWORD *)nSize;
    if ( *(_QWORD *)nSize >= 8u )
      v25 = (LPWSTR *)lpDst[0];
    v28 = lpDst;
    if ( *(_QWORD *)nSize >= 8u )
      v28 = (LPWSTR *)lpDst[0];
    v29 = (const WCHAR *)v28 + v42;
    lpSrc = v29;
    v30 = lpDst;
    if ( *(_QWORD *)nSize >= 8u )
      v30 = (LPWSTR *)lpDst[0];
    if ( v30 != (LPWSTR *)v29 )
    {
      while ( v30 != (LPWSTR *)v29 )
      {
        *(_WORD *)v25 = ((__int64 (__fastcall *)(_QWORD))towlower)(*(unsigned __int16 *)v30);
        v30 = (LPWSTR *)((char *)v30 + 2);
        v25 = (LPWSTR *)((char *)v25 + 2);
        v27 = *(_QWORD *)nSize;
        v26 = lpDst[0];
        v29 = lpSrc;
      }
    }
    if ( std::wstring::find(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpDst,
           L"svchost.exe",
           v16,
           0xBu) != -1
      || std::wstring::find(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpDst,
           L"oemservicehost.exe",
           v31,
           0x12u) != -1 )
    {
      if ( v27 >= 8 )
        operator delete(v26);
LABEL_79:
      v2 = v35;
      goto LABEL_80;
    }
  }
  if ( BinaryForService == 0 )
  {
    if ( HvciDriverCheckCompatibility(
           a1,
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpDst) == 0 )
      *((_DWORD *)a1 + 14) = 1;
    if ( *(_QWORD *)nSize >= 8u )
      operator delete(lpDst[0]);
    goto LABEL_79;
  }
  HvciReportToCallback(a1, 2, 3);
  if ( *(_QWORD *)nSize >= 8u )
    operator delete(lpDst[0]);
  *(_QWORD *)nSize = 7;
  v42 = 0;
  LOWORD(lpDst[0]) = 0;
  if ( v40 >= 8 )
LABEL_11:
    operator delete(lpName[0]);
LABEL_91:
  RegCloseKey(hKey[0]);
  return BinaryForService;
}


// ==================== 0x180007984: ?HvciDriverCheckCompatibility@@YAHPEAU_HVCI_SCAN_CONTEXT@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
__int64 __fastcall HvciDriverCheckCompatibility(struct _HVCI_SCAN_CONTEXT *a1, WCHAR *a2)
{
  const WCHAR *v4; // rcx
  __int64 v6; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rdx
  unsigned int DatabaseMatch; // esi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  int v13[2]; // [rsp+48h] [rbp-8h] BYREF
  int v14; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0;
  HvciReportToCallback(a1, 0, 3);
  if ( *((_QWORD *)a2 + 3) < 8u )
    v4 = a2;
  else
    v4 = *(const WCHAR **)a2;
  if ( RtlDoesFileExists_U(v4) == 0 )
  {
    HvciReportToCallback(a1, 1, 3);
    return 1;
  }
  if ( *((_DWORD *)a1 + 15) == 0
    && (unsigned int)HvciCheckDriverCompliance(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
                       &v15) == 0 )
  {
    v6 = 8;
LABEL_10:
    HvciReportToCallback(a1, 2, v6);
    return 0;
  }
  if ( *((_QWORD *)a2 + 3) < 8u )
    v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2;
  else
    v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
  DatabaseMatch = SdbGetDatabaseMatch(*((_QWORD *)a1 + 3), v7);
  if ( DatabaseMatch == 0 )
    return 1;
  HvciReportToCallback(a1, 0, 4);
  v9 = *((_QWORD *)a1 + 3);
  v14 = 0;
  *(_QWORD *)v13 = 0;
  v15 = 0;
  LODWORD(v16) = 0;
  v12 = 0x400000004LL;
  if ( (unsigned int)SdbTagRefToTagID(v9, DatabaseMatch, v13, &v15) == 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbQueryDataEx",
      7372,
      (unsigned int)"Failed to convert tagref 0x%x to tagid",
      DatabaseMatch);
LABEL_29:
    v6 = 4;
    goto LABEL_10;
  }
  v10 = SdbQueryDataExTagID(v13[0], v15, &v14, (__int64)&v12, (__int64)&v16);
  if ( v10 != 0 )
  {
    if ( v10 == 1168 )
      return 1;
    goto LABEL_29;
  }
  if ( *((_DWORD *)a1 + 15) != 0 )
  {
    if ( (v14 & 0x20) == 0 )
      return 1;
    v11 = 9;
  }
  else if ( (v14 & 0x10) != 0 )
  {
    v11 = 5;
  }
  else
  {
    if ( *((_DWORD *)a1 + 17) == 0 || (v14 & 0x40) == 0 )
      return 1;
    v11 = 10;
  }
  HvciReportToCallback(a1, 0, v11);
  return 0;
}


// ==================== 0x180007bc0: HvciDriverStoreEnumCallback ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvciDriverStoreEnumCallback(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        struct _HVCI_SCAN_CONTEXT *a4)
{
  unsigned int v6; // edi
  wchar_t *v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  void **v10; // rcx
  void **v11; // rax
  void *v13[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-38h]
  unsigned __int64 v15; // [rsp+58h] [rbp-30h]

  v6 = 1;
  if ( (unsigned int)HvciIsScanCancelRequested(a4) != 0 )
    return 0;
  HvciReportToCallback(a4, 0, 2);
  v7 = wcsrchr(a2, 0x5Cu);
  if ( v7 == nullptr || v7 == a2 )
  {
    HvciReportToCallback(a4, 2, 2);
    return v6;
  }
  try
  {
    v8 = v7 - a2;
    v9 = 7;
    v15 = 7;
    v14 = 0;
    LOWORD(v13[0]) = 0;
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)0x7FFFFFFFFFFFFFFELL);
    if ( v8 <= 7 )
    {
      if ( v8 == 0 )
      {
        v14 = 0;
        LOWORD(v13[0]) = 0;
LABEL_14:
        v6 = HvciScanDirectory(
               a4,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
        if ( v15 >= 8 )
          operator delete(v13[0]);
        return v6;
      }
    }
    else
    {
      std::wstring::_Copy(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
        v8,
        0);
      v9 = v15;
    }
    v10 = v13;
    if ( v9 >= 8 )
      v10 = (void **)v13[0];
    memcpy_0(v10, a2, 2 * v8);
    v11 = v13;
    if ( v15 >= 8 )
      v11 = (void **)v13[0];
    v14 = v8;
    *((_WORD *)v11 + v8) = 0;
    goto LABEL_14;
  }
  catch ( std::bad_alloc )
  {
    return 0;
  }
}


// ==================== 0x180007d58: ?HvciFindBinaryForService@@YAKPEAUHKEY__@@PEBGPEAPEAG@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvciFindBinaryForService(HKEY hkey, PVOID *lpSubKey, unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  const wchar_t *v6; // r13
  size_t v7; // r15
  unsigned __int64 v8; // rcx
  PVOID *pvData; // rax
  LSTATUS ValueW; // eax
  unsigned __int64 v11; // r8
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  PVOID *v14; // rax
  const unsigned __int16 *v15; // rdx
  PVOID *v16; // rax
  const unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r8
  PVOID *v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 first_of; // rax
  PVOID *v22; // rax
  PVOID *v23; // rsi
  unsigned __int64 v24; // r14
  size_t v25; // rdi
  __int64 v26; // rax
  size_t v27; // r14
  unsigned __int64 v28; // rsi
  HANDLE ProcessHeap; // rax
  char *v30; // rax
  bool v31; // zf
  DWORD pcbData; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 v34; // [rsp+50h] [rbp-51h] BYREF
  char *v35; // [rsp+58h] [rbp-49h]
  size_t Size; // [rsp+60h] [rbp-41h]
  void *v37; // [rsp+68h] [rbp-39h]
  unsigned __int16 **v38; // [rsp+70h] [rbp-31h]
  __int64 v39; // [rsp+78h] [rbp-29h]
  PVOID Src[2]; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-11h]
  unsigned __int64 v42; // [rsp+98h] [rbp-9h]
  void *v43[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v44; // [rsp+B0h] [rbp+Fh]
  unsigned __int64 v45; // [rsp+B8h] [rbp+17h]

  v39 = -2;
  v38 = a3;
  v5 = 0;
  v6 = nullptr;
  v35 = nullptr;
  v7 = 0;
  Size = 0;
  v37 = nullptr;
  v8 = 7;
  v42 = 7;
  v41 = 0;
  LOWORD(Src[0]) = 0;
  while ( 1 )
  {
    pcbData = 2 * v8;
    pvData = Src;
    if ( v8 >= 8 )
      pvData = (PVOID *)Src[0];
    ValueW = RegGetValueW(hkey, (LPCWSTR)lpSubKey, L"ImagePath", 0x10000006u, nullptr, pvData, &pcbData);
    if ( ValueW != 234 )
    {
      v12 = -1;
      if ( ValueW != 0 )
        goto LABEL_59;
      if ( v42 != 0 )
        break;
    }
    v13 = (unsigned __int64)pcbData >> 1;
    if ( v13 > v41 )
    {
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
        v13 - v41,
        v11);
    }
    else
    {
      v14 = Src;
      if ( v42 >= 8 )
        v14 = (PVOID *)Src[0];
      v41 = (unsigned __int64)pcbData >> 1;
      *((_WORD *)v14 + v13) = 0;
    }
    v8 = v42;
  }
  if ( pcbData == 0 )
    goto LABEL_59;
  v15 = (const unsigned __int16 *)(((unsigned __int64)pcbData >> 1) - 1);
  if ( (unsigned __int64)v15 > v41 )
  {
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      (unsigned __int64)v15 - v41,
      v11);
  }
  else
  {
    v16 = Src;
    if ( v42 >= 8 )
      v16 = (PVOID *)Src[0];
    v41 = ((unsigned __int64)pcbData >> 1) - 1;
    *((_WORD *)v16 + (_QWORD)v15) = 0;
  }
  while ( std::wstring::find_first_of(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
            v15,
            v11) == 0 )
  {
    v45 = 7;
    v44 = 0;
    LOWORD(v43[0]) = 0;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      1u,
      0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(Src, v43);
    if ( v45 >= 8 )
      operator delete(v43[0]);
  }
  v19 = Src;
  if ( v42 >= 8 )
    v19 = (PVOID *)Src[0];
  if ( *(_WORD *)v19 == 34 )
  {
    v45 = 7;
    v44 = 0;
    LOWORD(v43[0]) = 0;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      1u,
      0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(Src, v43);
    if ( v45 >= 8 )
      operator delete(v43[0]);
    v34 = 34;
    first_of = std::wstring::find(
                 (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
                 &v34,
                 v20,
                 1u);
    goto LABEL_32;
  }
  v22 = Src;
  if ( v42 >= 8 )
    v22 = (PVOID *)Src[0];
  if ( *(_WORD *)v22 != 92 )
  {
    first_of = std::wstring::find_first_of(
                 (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
                 v17,
                 v18);
LABEL_32:
    if ( first_of != -1 )
    {
      v45 = 7;
      v44 = 0;
      LOWORD(v43[0]) = 0;
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
        0,
        first_of);
      std::wstring::operator=(Src, v43);
      if ( v45 >= 8 )
        operator delete(v43[0]);
    }
  }
  v23 = Src;
  if ( v42 >= 8 )
    v23 = (PVOID *)Src[0];
  v24 = 2 * v41;
  if ( 2 * v41 == 0 )
  {
    do
LABEL_59:
      ++v12;
    while ( *((_WORD *)lpSubKey + v12) != 0 );
    v25 = 2 * v12;
    v7 = 60;
    v6 = L"%SystemRoot%\\System32\\Drivers\\";
    v26 = 8;
    Size = 8;
    v37 = L".SYS";
    goto LABEL_44;
  }
  lpSubKey = v23;
  v25 = 2 * v41;
  if ( *(_WORD *)v23 == 37 || v24 >= 4 && *((_WORD *)v23 + 1) == 58 )
    goto LABEL_43;
  if ( *(_WORD *)v23 != 92 )
  {
    v6 = L"%SystemRoot%\\";
    v7 = 26;
    lpSubKey = v23;
    v25 = 2 * v41;
LABEL_43:
    v26 = 0;
    goto LABEL_44;
  }
  if ( wcsncmp((const wchar_t *)v23, L"\\??\\", 4u) == 0 )
  {
    lpSubKey = v23 + 1;
    v25 = v24 - 8;
    v6 = nullptr;
    goto LABEL_43;
  }
  lpSubKey = v23;
  v25 = v24;
  v31 = _wcsnicmp((const wchar_t *)v23, L"\\systemroot\\", 0xCu) == 0;
  v26 = 0;
  if ( v31 )
  {
    lpSubKey = v23 + 3;
    v25 = v24 - 24;
    v6 = L"%SystemRoot%\\";
    v7 = 26;
  }
LABEL_44:
  v27 = v25 + v7;
  if ( v25 + v7 < v7 || (v28 = v26 + v27, v26 + v27 < v27) || v28 + 2 < v28 )
  {
    v5 = 161;
    v30 = v35;
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v30 = (char *)HeapAlloc(ProcessHeap, 0, v28 + 2);
    v35 = v30;
    if ( v30 != nullptr )
    {
      if ( v6 != nullptr )
      {
        memcpy_0(v30, v6, v7);
        v30 = v35;
      }
      if ( v25 != 0 )
        memcpy_0(&v30[v7], lpSubKey, v25);
      if ( Size != 0 )
        memcpy_0(&v35[v27], v37, Size);
      v30 = v35;
      *(_WORD *)&v35[2 * (v28 >> 1)] = 0;
    }
    else
    {
      v5 = 8;
    }
  }
  *v38 = (unsigned __int16 *)v30;
  if ( v42 >= 8 )
    operator delete(Src[0]);
  return v5;
}


// ==================== 0x1800081d4: ?HvciIsDriverImage@@YAHPEAU_IMAGE_NT_HEADERS64@@PEAX_K@Z ====================
__int64 __fastcall HvciIsDriverImage(PIMAGE_NT_HEADERS NtHeaders, char *Base, unsigned __int64 a3)
{
  _BYTE *v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8
  const char *v10; // rax
  const char *v11; // rbx
  ULONG Size; // [rsp+40h] [rbp+8h] BYREF

  Size = 0;
  if ( NtHeaders->OptionalHeader.Magic == 523 )
  {
    v6 = ImageDirectoryEntryToData(Base, 0, 1u, &Size);
    if ( v6 != nullptr && Size != 0 )
    {
      v7 = v6 - Base;
      if ( v7 < a3 )
      {
        v8 = v7;
        do
        {
          if ( v7 + 16 < v7 )
            break;
          if ( v7 + 16 > a3 )
            break;
          v9 = *(unsigned int *)&Base[v8 + 12];
          if ( (_DWORD)v9 == 0 || v9 >= a3 )
            break;
          v10 = (const char *)ImageRvaToVa(NtHeaders, Base, v9, nullptr);
          v11 = v10;
          if ( v10 != nullptr )
          {
            if ( _stricmp(v10, "kernel32.dll") == 0
              || _stricmp(v11, "kernelbase.dll") == 0
              || _stricmp(v11, "msvcrt.dll") == 0
              || _stricmp(v11, "ntdll.dll") == 0
              || _stricmp(v11, "user32.dll") == 0 )
            {
              return 0;
            }
            if ( _stricmp(v11, "ntoskrnl.exe") == 0 || _stricmp(v11, "hal.dll") == 0 )
              return 1;
          }
          v8 += 20LL;
          v7 = v8;
        }
        while ( v8 < a3 );
      }
    }
  }
  return 0;
}


// ==================== 0x180008384: ?HvciIsScanCancelRequested@@YAHPEAU_HVCI_SCAN_CONTEXT@@@Z ====================
__int64 __fastcall HvciIsScanCancelRequested(HANDLE *a1)
{
  unsigned int v2; // edi

  v2 = 0;
  WaitForSingleObject(*a1, 0xFFFFFFFF);
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    v2 = 1;
    *((_DWORD *)a1 + 4) = 2;
    HvciReportToCallback(a1, 0, 6);
  }
  ReleaseMutex(*a1);
  return v2;
}


// ==================== 0x1800083e8: HvciReportToCallback ====================
__int64 HvciReportToCallback(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(a1 + 32))(
           *(_QWORD *)(a1 + 40),
           a2,
           a3,
           (__int64 *)va);
}


// ==================== 0x180008414: ?HvciScanDirectory@@YAHPEAU_HVCI_SCAN_CONTEXT@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall HvciScanDirectory(
        struct _HVCI_SCAN_CONTEXT *a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rcx
  HANDLE FirstFileW; // r15
  DWORD v7; // eax
  DWORD v8; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  void **v11; // rax
  void **v12; // rdi
  unsigned __int64 *v13; // rsi
  unsigned int v14; // edi
  unsigned int v15; // esi
  wchar_t **v16; // rdi
  unsigned __int64 v17; // rcx
  void **v18; // rax
  void **v19; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v21; // [rsp+50h] [rbp-B8h]
  void *v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-98h]
  void *v24[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-78h]
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+98h] [rbp-70h] BYREF

  v4 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  std::operator+<unsigned short>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
    a2,
    L"\\*.*");
  v5 = (const WCHAR *)v22;
  if ( v23 >= 8 )
    v5 = (const WCHAR *)v22[0];
  FirstFileW = FindFirstFileW(v5, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    v7 = GetLastError() - 2;
    if ( v7 == 0 || (v8 = v7 - 1) == 0 || v8 == 15 )
      v4 = 1;
    if ( v23 >= 8 )
      operator delete(v22[0]);
    return v4;
  }
  while ( FindFileData.cFileName[0] == 46
       && (FindFileData.cFileName[1] == 0 || FindFileData.cFileName[1] == 46 && FindFileData.cFileName[2] == 0) )
  {
LABEL_36:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v14 = GetLastError() == 18;
      goto LABEL_38;
    }
  }
  v10 = std::operator+<unsigned short>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
          a2,
          L"\\");
  v11 = (void **)std::wstring::append(v10, FindFileData.cFileName);
  v12 = v11;
  v21 = 7;
  v20 = 0;
  LOWORD(v19) = 0;
  v13 = (unsigned __int64 *)(v11 + 2);
  if ( (unsigned __int64)v11[3] >= 8 )
  {
    v19 = (void **)*v11;
    *v11 = nullptr;
  }
  else if ( *v13 != -1 )
  {
    memmove_0(&v19, v11, 2 * (*v13 + 1));
  }
  v20 = *v13;
  v21 = (unsigned __int64)v12[3];
  v12[3] = (void *)7;
  *v13 = 0;
  *(_WORD *)v12 = 0;
  if ( v25 >= 8 )
    operator delete(v24[0]);
  v25 = 7;
  v24[2] = nullptr;
  LOWORD(v24[0]) = 0;
  if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    v15 = 0;
    v16 = &off_1800281D0;
    v17 = v20;
    do
    {
      if ( v17 >= (unsigned __int64)v16[1] )
      {
        v18 = (void **)&v19;
        if ( v21 >= 8 )
          v18 = v19;
        if ( _wcsicmp((const wchar_t *)v18 + v17 - (_QWORD)v16[1], *v16) == 0 )
          goto LABEL_34;
        v17 = v20;
      }
      ++v15;
      v16 += 2;
    }
    while ( v15 < 5 );
    if ( (unsigned int)HvciDriverCheckCompatibility(a1, (WCHAR *)&v19) == 0 )
      *((_DWORD *)a1 + 14) = 1;
    goto LABEL_34;
  }
  v14 = HvciScanDirectory(
          a1,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  if ( v14 != 0 )
  {
LABEL_34:
    if ( v21 >= 8 )
      operator delete(v19);
    goto LABEL_36;
  }
  if ( v21 >= 8 )
    operator delete(v19);
LABEL_38:
  FindClose(FirstFileW);
  if ( v23 >= 8 )
    operator delete(v22[0]);
  return v14;
}


// ==================== 0x180008710: HvciThreadFunc ====================
__int64 __fastcall HvciThreadFunc(_DWORD *Parameter)
{
  __int64 LastError; // rsi
  __int64 v3; // rax
  __int64 v4; // rbp
  _DWORD *v5; // rdi

  LODWORD(LastError) = 0;
  HvciReportToCallback((__int64)Parameter, 0, 0);
  v3 = DriverStoreOpenW(0, 0, 0, 0);
  v4 = v3;
  if ( v3 != 0 && (unsigned int)DriverStoreEnumW(v3, 2, HvciDriverStoreEnumCallback, Parameter) != 0 )
  {
    v5 = Parameter + 4;
    if ( Parameter[4] == 2 )
    {
      LODWORD(LastError) = 1223;
LABEL_7:
      DriverStoreClose(v4);
      goto LABEL_8;
    }
  }
  else
  {
    LastError = GetLastError();
    HvciReportToCallback((__int64)Parameter, 2, 0, LastError);
    v5 = Parameter + 4;
  }
  if ( v4 != 0 )
    goto LABEL_7;
LABEL_8:
  if ( (_DWORD)LastError == 0 )
  {
    LODWORD(LastError) = HvciCheckLegacyDrivers((struct _HVCI_SCAN_CONTEXT *)Parameter);
    if ( (_DWORD)LastError == 0 )
    {
      if ( Parameter[14] == 0 )
        Parameter[5] = 1;
      if ( *v5 == 0 )
        *v5 = 3;
      HvciReportToCallback((__int64)Parameter, 0, 7);
    }
  }
  return (unsigned int)LastError;
}


// ==================== 0x180008810: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  wil::details *v25; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+98h] [rbp+10h]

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
      v19 = wil::details::RecordFailFast((wil::details *)v17, (int)a2);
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
      g_pfnResultLoggingCallback(a15, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v21);
}


// ==================== 0x180008b28: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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
      v8 = _vsnwprintf((wchar_t *)this, v7, a3, (va_list)&Args);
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


// ==================== 0x180008bb0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  char v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+39h] [rbp-27h]
  __int16 v9; // [rsp+3Ah] [rbp-26h]
  int v10; // [rsp+3Ch] [rbp-24h]
  __int16 v11; // [rsp+40h] [rbp-20h]
  __int16 v12; // [rsp+42h] [rbp-1Eh]
  int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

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


// ==================== 0x180008cdc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb(this);
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180008d44: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x180008e74: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
  }
}


// ==================== 0x180008f08: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180008fd0: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=2
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(PTP_TIMER *this)
{
  RTL_SRWLOCK *v2; // rsi
  int *v3; // rbp
  int *v4; // rbx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  char *v9; // r8
  signed __int64 v10; // r8
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  struct _TP_TIMER *v12; // rbx
  PTP_TIMER pti[3]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v14[2]; // [rsp+48h] [rbp-60h] BYREF
  char v15; // [rsp+50h] [rbp-58h] BYREF

  pti[2] = (PTP_TIMER)-2LL;
  *(_DWORD *)this = 0;
  pti[0] = *(this + 2);
  *(this + 2) = nullptr;
  v2 = (RTL_SRWLOCK *)(this + 1);
  AcquireSRWLockExclusive((PSRWLOCK)this + 1);
  v3 = (int *)*(this + 5);
  v4 = (int *)*(this + 4);
  if ( (unsigned __int64)((char *)v3 - (char *)v4) >= 0x10 )
  {
    while ( v4 != v3 )
    {
      v5 = *((_QWORD *)v4 + 1);
      v6 = *v4;
      _m_prefetchw((const void *)v5);
      v7 = _InterlockedAnd((volatile signed __int32 *)v5, 0xFFC0401E);
      v8 = (v7 >> 1) & 0xF;
      if ( v8 != 0 )
      {
        _m_prefetchw((const void *)(v5 + 4));
        v8 &= ~_InterlockedOr((volatile signed __int32 *)(v5 + 4), v8);
      }
      v9 = (char *)v14;
      if ( (v8 & 1) != 0 )
      {
        v14[0] = v6;
        v14[1] = 65538;
        v9 = &v15;
      }
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65542;
        v9 += 8;
      }
      if ( (v8 & 4) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65539;
        v9 += 8;
      }
      if ( v8 >= 8 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65543;
        v9 += 8;
      }
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x4000) != 0);
        *((_WORD *)v9 + 3) = (v7 >> 5) & 0x1FF;
        v9 += 8;
      }
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x400000) != 0) + 1;
        *((_WORD *)v9 + 3) = (v7 >> 15) & 0x7F;
        v9 += 8;
      }
      v10 = (v9 - (char *)v14) >> 3;
      if ( v10 > 0 )
        wil::details::WilApi_RecordFeatureUsageReports(
          (wil::details *)v14,
          (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10,
          v10);
      v4 += 4;
    }
    *(this + 5) = *(this + 4);
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v11(0, 254, 0, 0);
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)pti,
    nullptr);
  v12 = pti[0];
  if ( pti[0] != nullptr )
  {
    SetThreadpoolTimer(pti[0], nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v12, true);
    CloseThreadpoolTimer(v12);
  }
}


// ==================== 0x180009240: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v3[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v4[72]; // [rsp+B0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v2,
      (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v3,
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v4,
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x1800092d0: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h]
  int Source; // [rsp+30h] [rbp-58h] BYREF
  __int16 v15; // [rsp+34h] [rbp-54h]
  __int16 v16; // [rsp+36h] [rbp-52h]
  int v17; // [rsp+38h] [rbp-50h]

  v13 = -2;
  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(pv) == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v16 = 0;
    Source = a2;
    v15 = a3;
    v17 = a4;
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


// ==================== 0x180009428: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180009528: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180009638: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180009660: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180009674: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        PVOID pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  char v12; // bl

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)pv) )
    return;
  v8 = *((_QWORD *)pv + 3);
  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)pv + 3));
LABEL_17:
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v11) == 0) )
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
      v12 = *(_BYTE *)(v8 + 64);
    }
    else
    {
      v12 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
              a3,
              a2,
              a4);
    }
    if ( v8 != 0 )
      ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( v12 != 0 )
      goto LABEL_17;
  }
}


// ==================== 0x1800097c8: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800097e8: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180009808: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180009840: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180009878: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+B0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v5,
      (wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  if ( LOBYTE(SRWLock[16].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
      (wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x180009924: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
// Hidden C++ exception states: #wind=1
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rdi
  void *v13; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+38h] [rbp-50h] BYREF
  __m128i v19; // [rsp+48h] [rbp-40h]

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
      v12 = nullptr;
      v13 = *((void **)this + 6);
      *((_QWORD *)this + 6) = v19.m128i_i64[1];
      if ( v13 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v12 = (void *)v19.m128i_i64[1];
    }
    if ( v12 != nullptr )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v12);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6);
}


// ==================== 0x180009aa4: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180009e5c: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=3
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v4; // rdi
  wil::details_abi *v5; // rsi
  wil::details_abi *v6; // r12
  unsigned __int64 v7; // r15
  unsigned int v8; // r9d
  __int16 v9; // cx
  __int64 v10; // rax
  wil::details *WnfStateData; // rbx
  unsigned int v12; // eax
  char v13; // cl
  char v14; // cl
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
  _WORD v31[2]; // [rsp+80h] [rbp-80h] BYREF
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
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v44; // [rsp+D8h] [rbp-28h] BYREF
  char v45; // [rsp+DAh] [rbp-26h]
  int v46; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v47; // [rsp+E0h] [rbp-20h]
  __m128i v48; // [rsp+E8h] [rbp-18h]
  __int64 v49; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v50; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[3]; // [rsp+108h] [rbp+8h] BYREF
  char v52; // [rsp+120h] [rbp+20h] BYREF
  void **v53; // [rsp+128h] [rbp+28h] BYREF
  __int128 v54; // [rsp+130h] [rbp+30h]
  _WORD *v55; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *v56; // [rsp+190h] [rbp+90h]
  _BYTE v57[4096]; // [rsp+1A0h] [rbp+A0h] BYREF

  v51[1] = -2;
  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v42 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v31[0] = *(_WORD *)v4;
    v31[1] = v9;
    v32 = (char)a2;
    v33 = v8;
    v34 = a3;
    if ( (_WORD)v8 != 0 )
    {
      v10 = v8;
      if ( (_BYTE)a3 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( (_BYTE)a3 == 2 )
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
    v37 = 0;
    lpMem = nullptr;
    v39 = 0;
    v40 = 0;
    v27 = 0;
    v26 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v27,
                                                   (__int64)v57,
                                                   (__int64)&v26);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v26 = 0;
      v27 = 0;
    }
    else
    {
      v12 = v26;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v31, v57, v12, 0x1000u);
    if ( HIBYTE(v39) != 0 )
      break;
    v41 = 0;
    *(_QWORD *)&v29 = &v41;
    *((_QWORD *)&v29 + 1) = &v42;
    v30.m128i_i64[0] = (__int64)v31;
    v53 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v54 = v29;
    v55 = v31;
    v56 = (wil::details::in1diag3 *)&v53;
    v51[2] = &v52;
    v28[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v29) = *(_WORD *)(v4 + 2);
    BYTE2(v29) = v13;
    DWORD1(v29) = 0;
    WORD4(v29) = 0;
    v30 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v44 = *(_WORD *)(v4 + 6);
    v45 = v14;
    v46 = 0;
    v47 = 0;
    v48 = 0;
LABEL_19:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v29,
              v28,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      if ( DWORD1(v29) != 0 )
      {
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v44,
                  v28,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v26 = v46;
          v49 = v47;
          v50 = v48.m128i_i64[1];
          v51[0] = WORD4(v29);
          v43 = v30.m128i_i64[1];
          if ( v56 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v24 = &v49;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, _QWORD *, __int64 *))(*(_QWORD *)v56 + 32LL))(
                 v56,
                 &v43,
                 v51,
                 &v50) == 0 )
          {
            if ( v56 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v56 + 24LL))(v56);
            v17 = 0;
            goto LABEL_23;
          }
          if ( (unsigned int)++v15 >= DWORD1(v29) )
            goto LABEL_19;
        }
      }
    }
    if ( v56 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v56 + 24LL))(v56);
    v17 = 1;
LABEL_23:
    if ( (_BYTE)v39 == 0 )
      goto LABEL_31;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v36, v37.m128i_i32[0] - (int)v36, v16, (_DWORD)v24, v27, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v36, v37.m128i_i32[0] - v36, v19, v25, 0, 0);
LABEL_31:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v42 = v41;
      goto LABEL_32;
    }
    ++v7;
    v17 = 0;
LABEL_32:
    v20 = lpMem;
    lpMem = nullptr;
    if ( v20 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
    }
    if ( v17 != 0 || v5 >= v6 || v7 >= 0x32 )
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


// ==================== 0x18000a22c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=2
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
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
    if ( --*(_DWORD *)this == 0 )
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
      v2 = nullptr;
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    if ( v2 != nullptr && !ReleaseMutex(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
  }
}


// ==================== 0x18000a3d8: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=2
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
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
    if ( --*(_DWORD *)this == 0 )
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
      v2 = nullptr;
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    if ( v2 != nullptr && !ReleaseMutex(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
  }
}


// ==================== 0x18000a590: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x18000a5a4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000a5d0: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000a600: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
// Hidden C++ exception states: #wind=2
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


// ==================== 0x18000a680: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
// Hidden C++ exception states: #wind=2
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


// ==================== 0x18000a70c: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
// Hidden C++ exception states: #wind=1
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
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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


// ==================== 0x18000a83c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbp
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // rdi
  unsigned __int64 v34; // rdi
  void **v35; // r14
  volatile signed __int32 *v36; // rcx
  void *v37; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v39; // rcx
  wil::details *v40; // rbx
  wil::details *v41; // rax
  wil::details *v42; // rax
  wil::details *v43; // rax
  wil::details *v44; // rax
  wil::details *v45; // rax
  wil::details *v46; // rax
  wil::details *v47; // rax
  wil::details *v48; // rax
  wil::details *v49; // rax
  wil::details *v50; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = *((_QWORD *)a2 + 3);
  v5 = 2;
  if ( v4 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v4 + 2 * v7) != 0 );
    v6 = 2 * v7 + 2;
  }
  else
  {
    v6 = 2;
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
    while ( *(_BYTE *)(v31 + v29) != 0 );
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
  v34 = v6 + v9 + v12 + v15 + v18 + v21 + v24 + v27 + v30 + v5;
  v35 = (void **)((char *)this + 152);
  v36 = *((volatile signed __int32 **)this + 19);
  if ( v36 == nullptr || *v36 != 1 || *((_QWORD *)this + 20) < v34 )
  {
    if ( v36 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
      {
        v37 = *v35;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v37);
      }
      *v35 = nullptr;
      *((_QWORD *)this + 20) = 0;
    }
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v34);
  }
  v39 = (wil::details *)(((unsigned __int64)*v35 + 4) & -(__int64)(*v35 != nullptr));
  if ( v39 != nullptr )
  {
    v40 = (wil::details *)((char *)v39 + *((_QWORD *)this + 20));
    v41 = wil::details::WriteResultString<unsigned short const *>(
            v39,
            v40,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v42 = wil::details::WriteResultString<char const *>(v41, v40, *((unsigned __int8 **)a2 + 5), (char *)this + 40);
    v43 = wil::details::WriteResultString<char const *>(v42, v40, *((unsigned __int8 **)a2 + 6), (char *)this + 48);
    v44 = wil::details::WriteResultString<char const *>(v43, v40, *((unsigned __int8 **)a2 + 7), (char *)this + 56);
    v45 = wil::details::WriteResultString<char const *>(v44, v40, *((unsigned __int8 **)a2 + 9), (char *)this + 72);
    v46 = wil::details::WriteResultString<char const *>(v45, v40, *((unsigned __int8 **)a2 + 16), (char *)this + 128);
    v47 = wil::details::WriteResultString<char const *>(v46, v40, *((unsigned __int8 **)a2 + 14), (char *)this + 112);
    v48 = wil::details::WriteResultString<unsigned short const *>(
            v47,
            v40,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v49 = wil::details::WriteResultString<char const *>(v48, v40, *((unsigned __int8 **)a2 + 11), (char *)this + 88);
    v50 = wil::details::WriteResultString<unsigned short const *>(
            v49,
            v40,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v50, 0, v40 - v50);
  }
}


// ==================== 0x18000ab9c: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _DWORD *v7; // r9
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  __int64 v10; // r8
  unsigned __int16 v11; // dx
  _DWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned __int8 **v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rbp
  LPVOID v23; // r15
  void *v24; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v26; // rcx
  wil::details *v27; // rbx
  wil::details *v28; // rax
  wil::details *v29; // rax
  wil::details *v30; // rax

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
  if ( v7 == nullptr )
    return;
  if ( v2 == 0 || (v8 = &v7[20 * *((unsigned __int16 *)this + 16)], v7 == v8) )
  {
LABEL_14:
    v10 = 1;
    v11 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v11;
    v12 = &v7[20 * v11];
    v13 = -1;
    v12[1] = _InterlockedIncrement(*((volatile signed __int32 **)this + 1));
    v12[2] = *((_DWORD *)a2 + 2);
    *((_QWORD *)v12 + 2) = 0;
    *((_WORD *)v12 + 12) = *((_WORD *)a2 + 32);
    *((_BYTE *)v12 + 26) = *(_BYTE *)a2;
    *((_QWORD *)v12 + 4) = 0;
    *((_QWORD *)v12 + 5) = *((_QWORD *)a2 + 17);
    *((_QWORD *)v12 + 6) = *((_QWORD *)a2 + 18);
    *((_QWORD *)v12 + 7) = 0;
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
    v17 = *((_QWORD *)a2 + 16);
    if ( v17 != 0 )
    {
      v18 = -1;
      do
        ++v18;
      while ( *(_BYTE *)(v17 + v18) != 0 );
      v10 = v18 + 1;
    }
    v19 = (unsigned __int8 **)((char *)a2 + 24);
    v20 = *((_QWORD *)a2 + 3);
    if ( v20 != 0 )
    {
      do
        ++v13;
      while ( *(_WORD *)(v20 + 2 * v13) != 0 );
      v21 = 2 * v13 + 2;
    }
    else
    {
      v21 = 2;
    }
    v22 = v15 + v21 + v10;
    if ( *((_QWORD *)v12 + 8) != 0 )
    {
      if ( *((_QWORD *)v12 + 9) >= v22 )
      {
LABEL_32:
        v26 = *((wil::details **)v12 + 8);
        if ( v26 != nullptr )
        {
          v27 = (wil::details *)((char *)v26 + *((_QWORD *)v12 + 9));
          v28 = wil::details::WriteResultString<char const *>(v26, v27, *((unsigned __int8 **)a2 + 7), (char *)v12 + 16);
          v29 = wil::details::WriteResultString<char const *>(
                  v28,
                  v27,
                  *((unsigned __int8 **)a2 + 16),
                  (char *)v12 + 32);
          v30 = wil::details::WriteResultString<unsigned short const *>(v29, v27, *v19, (unsigned __int16 *)v12 + 28);
          memset_0(v30, 0, v27 - v30);
        }
        return;
      }
      v19 = (unsigned __int8 **)((char *)a2 + 24);
    }
    v23 = wil::details::ProcessHeapAlloc(8u, v15 + v21 + v10);
    if ( v23 != nullptr )
    {
      v24 = *((void **)v12 + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v24);
      *((_QWORD *)v12 + 8) = v23;
      *((_QWORD *)v12 + 9) = v22;
    }
    goto LABEL_32;
  }
  v9 = v7 + 2;
  while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
  {
    v9 += 20;
    if ( v9 - 2 == v8 )
      goto LABEL_14;
  }
}


// ==================== 0x18000ae00: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // ebx
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_180038684
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1800386A8, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x18000aea8: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
// Hidden C++ exception states: #wind=3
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


// ==================== 0x18000afc0: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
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


// ==================== 0x18000b0ec: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000b184: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rsi
  HANDLE v9; // rax
  char v10; // cl
  char v11; // cl
  __int128 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp+8h]

  v12 = *(_OWORD *)((char *)this + 24);
  v13 = *((_QWORD *)this + 5);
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
  *(_OWORD *)((char *)a2 + 24) = v12;
  *((_QWORD *)a2 + 5) = v13;
  v8 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v4;
  if ( v8 != nullptr )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  v10 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)a2 + 56) = v10;
  v11 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 57) = v11;
}


// ==================== 0x18000b280: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000b2ac: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
// Hidden C++ exception states: #wind=7
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // r9
  wchar_t *v6; // rdx
  signed __int64 v7; // rcx
  wchar_t v8; // ax
  wchar_t *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  int ValueFromSemaphore; // eax
  size_t v13; // rdx
  __int64 v14; // r8
  unsigned int LastError; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // esi
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  int v38[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+30h] [rbp-D8h]
  HANDLE v40; // [rsp+38h] [rbp-D0h]
  HANDLE v41; // [rsp+40h] [rbp-C8h]
  wchar_t pszDest[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v39 = -2;
  *a3 = 0;
  v5 = 260;
  v6 = pszDest;
  v7 = a1 - (char *)pszDest;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v8 = *(wchar_t *)((char *)v6 + v7);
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
  StringCchCatW(pszDest, (size_t)v6, L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, pszDest);
  v11 = v10;
  v40 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v36, v37);
    return 0;
  }
  v38[1] = 0;
  v38[0] = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, &v38[1]);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v14, (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return LastError;
  }
  StringCchCatW(pszDest, v13, L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, pszDest);
  v22 = v19;
  v41 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
    return LastError;
  }
  v23 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, v38);
  v25 = v23;
  if ( v23 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    *a3 = ((__int64)v38[0] << 31) | v38[1];
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v24, (const char *)(unsigned int)v23);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x18000b58c: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
// Hidden C++ exception states: #wind=2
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


// ==================== 0x18000b608: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x18000b6b0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v9 = -2;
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
        goto LABEL_20;
      ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
      if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
        `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
      g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_20:
        ((void (__fastcall *)(int *))ProcAddress)(&v7);
    }
  }
  else if ( !wil::details::g_processShutdownInProgress
         && (wil::details::g_pfnDllShutdownInProgress == nullptr
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_1800381A0[25], qword_1800381A0);
    wil::details_abi::FeatureStateData::RecordUsage(qword_1800381A0);
  }
}


// ==================== 0x18000b7f0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000b830: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180038220;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800381A8, v2);
}


// ==================== 0x18000b888: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage != 0
        || (v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
            g_wil_details_apiRecordFeatureUsage != 0) )
      {
        v4(*((unsigned int *)v3 - 1), *v3, v3[1], 0);
      }
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x18000b8f0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000b95c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000ba0c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000ba38: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000bb48: ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z ====================
void __fastcall std::string::_Copy(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        size_t a3)
{
  size_t v3; // r14
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // rsi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rdx
  size_t *v10; // rax
  void *v11; // rax
  void *v15; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = this;
  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = a2;
  }
  else
  {
    v6 = *((_QWORD *)this + 3);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > -2LL - v7 )
        v5 = -2;
    }
  }
  try
  {
    v8 = nullptr;
    if ( v5 != -1 )
    {
      v8 = operator new(v5 + 1);
      if ( v8 == nullptr )
        std::_Xbad_alloc();
    }
  }
  catch ( ... )
  {
    try
    {
      v11 = nullptr;
      if ( a2 != -1 )
      {
        v11 = operator new(a2 + 1);
        if ( v11 == nullptr )
          std::_Xbad_alloc();
      }
      v15 = v11;
    }
    catch ( ... )
    {
      std::string::_Tidy(this, true, 0);
      throw;
    }
    v4 = this;
    v3 = a3;
    v5 = a2;
    v8 = v15;
  }
  if ( v3 != 0 )
  {
    if ( *((_QWORD *)v4 + 3) < 0x10u )
      v9 = v4;
    else
      v9 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v4;
    memcpy_0(v8, v9, v3);
  }
  if ( *((_QWORD *)v4 + 3) >= 0x10u )
    operator delete(*(void **)v4);
  v10 = (size_t *)((char *)v4 + 16);
  *(_QWORD *)v4 = v8;
  *((_QWORD *)v4 + 3) = v5;
  if ( v5 >= 0x10 )
    v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8;
  *v10 = v3;
  *((_BYTE *)v4 + v3) = 0;
}


// ==================== 0x18000bc50: ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z ====================
void __fastcall std::wstring::_Copy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdx
  _QWORD *v11; // rax
  void *v12; // rax
  unsigned __int64 v13; // rcx
  void *v17; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = this;
  v5 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  else
  {
    v5 = a2;
  }
  try
  {
    v8 = v5 + 1;
    v9 = nullptr;
    if ( v5 != -1 && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = operator new(2 * v8)) == nullptr) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v12 = nullptr;
      v13 = a2 + 1;
      if ( a2 != -1 && (v13 > 0x7FFFFFFFFFFFFFFFLL || (v12 = operator new(2 * v13)) == nullptr) )
        std::_Xbad_alloc();
      v17 = v12;
    }
    catch ( ... )
    {
      std::wstring::_Tidy(this, true, 0);
      throw;
    }
    v4 = this;
    v3 = a3;
    v5 = a2;
    v9 = v17;
  }
  if ( v3 != 0 )
  {
    if ( *((_QWORD *)v4 + 3) < 8u )
      v10 = v4;
    else
      v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
    memcpy_0(v9, v10, 2 * v3);
  }
  if ( *((_QWORD *)v4 + 3) >= 8u )
    operator delete(*(void **)v4);
  v11 = (_QWORD *)((char *)v4 + 16);
  *(_QWORD *)v4 = v9;
  *((_QWORD *)v4 + 3) = v5;
  if ( v5 >= 8 )
    v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9;
  *v11 = v3;
  *((_WORD *)v4 + v3) = 0;
}


// ==================== 0x18000bd78: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000bd88: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, (void *)0xFFFFFFFFFFFFFFFELL);
}


// ==================== 0x18000bdac: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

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


// ==================== 0x18000bddc: ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z ====================
bool __fastcall std::wstring::_Grow(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        char a3)
{
  unsigned __int64 v5; // rsi
  void *v6; // rbp
  bool v7; // zf
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(this);
  if ( *((_QWORD *)this + 3) < a2 )
  {
    std::wstring::_Copy(this, a2, *((_QWORD *)this + 2));
LABEL_18:
    v7 = a2 == 0;
    return !v7;
  }
  if ( a3 != 0 && a2 < 8 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( a2 < v5 )
      v5 = a2;
    if ( *((_QWORD *)this + 3) >= 8u )
    {
      v6 = *(void **)this;
      if ( v5 != 0 )
        memcpy_0(this, *(const void **)this, 2 * v5);
      operator delete(v6);
    }
    *((_QWORD *)this + 3) = 7;
    *((_QWORD *)this + 2) = v5;
    *((_WORD *)this + v5) = 0;
    goto LABEL_18;
  }
  v7 = a2 == 0;
  if ( a2 == 0 )
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v8 = this;
    else
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v8 = 0;
    goto LABEL_18;
  }
  return !v7;
}


// ==================== 0x18000bec0: ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z ====================
void __fastcall std::string::_Tidy(void **this, char a2, size_t a3)
{
  void *v5; // rsi

  if ( a2 != 0 && (unsigned __int64)*(this + 3) >= 0x10 )
  {
    v5 = *this;
    if ( a3 != 0 )
      memcpy_0(this, *this, a3);
    operator delete(v5);
  }
  *(this + 3) = (void *)15;
  *(this + 2) = (void *)a3;
  *((_BYTE *)this + a3) = 0;
}


// ==================== 0x18000bf28: ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z ====================
void __fastcall std::wstring::_Tidy(void **this, char a2, void *a3)
{
  void *v5; // rsi

  if ( a2 != 0 && (unsigned __int64)*(this + 3) >= 8 )
  {
    v5 = *this;
    if ( a3 != nullptr )
      memcpy_0(this, *this, 2LL * (_QWORD)a3);
    operator delete(v5);
  }
  *(this + 3) = (void *)7;
  *(this + 2) = a3;
  *((_WORD *)this + (_QWORD)a3) = 0;
}


// ==================== 0x18000bfa0: ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ ====================
void __fastcall __noreturn std::wstring::_Xlen(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000bfb8: ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ ====================
void __fastcall __noreturn std::wstring::_Xran(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  std::_Xout_of_range("invalid string position");
}


// ==================== 0x18000bfd0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        struct wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000bff4: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r14
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax

  v4 = *((_QWORD *)a2 + 2);
  v5 = a4;
  v7 = a2;
  if ( v4 < a3 )
    std::wstring::_Xran(this);
  v9 = v4 - a3;
  v10 = *((_QWORD *)this + 2);
  if ( v9 < a4 )
    v5 = v9;
  if ( ~v10 <= v5 )
    std::wstring::_Xlen(this);
  if ( v5 != 0 )
  {
    v11 = v10 + v5;
    if ( v10 + v5 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen(this);
    if ( *((_QWORD *)this + 3) >= v11 )
    {
      if ( v11 == 0 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v13 = this;
        else
          v13 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        *((_QWORD *)this + 2) = 0;
        *(_WORD *)v13 = 0;
        return this;
      }
    }
    else
    {
      std::wstring::_Copy(this, v10 + v5, v10);
      if ( v11 == 0 )
        return this;
    }
    if ( *((_QWORD *)v7 + 3) >= 8u )
      v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
    if ( *((_QWORD *)this + 3) < 8u )
      v12 = this;
    else
      v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    memcpy_0((char *)v12 + 2 * *((_QWORD *)this + 2), (char *)v7 + 2 * a3, 2 * v5);
    if ( *((_QWORD *)this + 3) < 8u )
      v14 = this;
    else
      v14 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = v11;
    *((_WORD *)v14 + v11) = 0;
  }
  return this;
}


// ==================== 0x18000c114: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Src)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax

  v3 = this;
  if ( *(_WORD *)Src != 0 )
  {
    v4 = -1;
    do
      ++v4;
    while ( *((_WORD *)Src + v4) != 0 );
  }
  else
  {
    v4 = 0;
  }
  v5 = *((_QWORD *)this + 3);
  if ( v5 < 8 )
    v6 = this;
  else
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( Src >= v6 )
  {
    if ( v5 >= 8 )
      this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    this = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 2 * *((_QWORD *)v3 + 2));
    if ( this > Src )
    {
      if ( v5 < 8 )
        v7 = v3;
      else
        v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
      return std::wstring::append(v3, v3, (Src - v7) >> 1, v4);
    }
  }
  v8 = *((_QWORD *)v3 + 2);
  if ( ~v8 <= v4 )
    std::wstring::_Xlen(this);
  if ( v4 != 0 )
  {
    v9 = v8 + v4;
    if ( v8 + v4 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen(this);
    if ( v5 < v9 )
    {
      std::wstring::_Copy(v3, v8 + v4, v8);
      if ( v9 == 0 )
        return v3;
      goto LABEL_21;
    }
    if ( v9 != 0 )
    {
LABEL_21:
      if ( *((_QWORD *)v3 + 3) < 8u )
        v10 = v3;
      else
        v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
      memcpy_0((char *)v10 + 2 * *((_QWORD *)v3 + 2), Src, 2 * v4);
      if ( *((_QWORD *)v3 + 3) < 8u )
        v12 = v3;
      else
        v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
      *((_QWORD *)v3 + 2) = v9;
      *((_WORD *)v12 + v9) = 0;
      return v3;
    }
    if ( v5 < 8 )
      v11 = v3;
    else
      v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v3;
    *((_QWORD *)v3 + 2) = 0;
    *(_WORD *)v11 = 0;
  }
  return v3;
}


// ==================== 0x18000c27c: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  _WORD *v10; // rdi
  unsigned __int64 i; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax

  v2 = *((_QWORD *)this + 2);
  if ( ~v2 <= a2 )
    std::wstring::_Xlen(this);
  if ( a2 != 0 )
  {
    v5 = v2 + a2;
    if ( v2 + a2 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen(this);
    if ( *((_QWORD *)this + 3) >= v5 )
    {
      if ( v5 == 0 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v8 = this;
        else
          v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        *((_QWORD *)this + 2) = 0;
        *(_WORD *)v8 = 0;
        return this;
      }
    }
    else
    {
      std::wstring::_Copy(this, v2 + a2, v2);
      if ( v5 == 0 )
        return this;
    }
    v6 = *((_QWORD *)this + 2);
    if ( a2 == 1 )
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v7 = this;
      else
        v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *((_WORD *)v7 + v6) = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v9 = this;
      else
        v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      v10 = (_WORD *)((char *)v9 + 2 * v6);
      for ( i = a2; i != 0; --i )
        *v10++ = 0;
    }
    if ( *((_QWORD *)this + 3) < 8u )
      v12 = this;
    else
      v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = v5;
    *((_WORD *)v12 + v5) = 0;
  }
  return this;
}


// ==================== 0x18000c388: ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        size_t *this,
        size_t *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rsi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rcx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax

  v4 = a2[2];
  v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2;
  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this;
  if ( v4 < a3 )
    goto LABEL_27;
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    v9 = v8 + a3;
    if ( *(this + 2) >= v8 + a3 )
    {
      if ( *(this + 3) >= 0x10 )
        this = (size_t *)*this;
      *((_QWORD *)v7 + 2) = v9;
      *((_BYTE *)this + v9) = 0;
      std::string::erase(v7, 0, a3);
      return v7;
    }
LABEL_27:
    std::wstring::_Xran((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this);
  }
  if ( v8 == -1 )
    std::wstring::_Xlen((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)this);
  if ( *(this + 3) >= v8 )
  {
    if ( v8 == 0 )
    {
      if ( *(this + 3) < 0x10 )
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this;
      else
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*this;
      *(this + 2) = 0;
      *(_BYTE *)v11 = 0;
      return v7;
    }
  }
  else
  {
    std::string::_Copy(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this,
      v8,
      *(this + 2));
    if ( v8 == 0 )
      return v7;
  }
  if ( *((_QWORD *)v6 + 3) >= 0x10u )
    v6 = *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v6;
  if ( *((_QWORD *)v7 + 3) < 0x10u )
    v10 = v7;
  else
    v10 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v7;
  memcpy_0(v10, (char *)v6 + a3, v8);
  if ( *((_QWORD *)v7 + 3) < 0x10u )
    v12 = v7;
  else
    v12 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v7;
  *((_QWORD *)v7 + 2) = v8;
  *((_BYTE *)v12 + v8) = 0;
  return v7;
}


// ==================== 0x18000c494: ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z ====================
size_t *__fastcall std::string::assign(size_t *this, const char *Src, unsigned __int64 a3)
{
  size_t *v5; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  size_t v7; // rax
  void *v9; // rcx
  _BYTE *v10; // rax
  size_t v11; // rax

  v5 = this;
  if ( Src != nullptr )
  {
    v6 = *(this + 3) < 0x10
       ? (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)this
       : (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*this;
    if ( Src >= (const char *)v6 )
    {
      if ( *(this + 3) >= 0x10 )
        this = (size_t *)*this;
      if ( (char *)this + v5[2] > Src )
      {
        if ( v5[3] < 0x10 )
          v7 = (size_t)v5;
        else
          v7 = *v5;
        return (size_t *)std::string::assign(v5, v5, (unsigned __int64)&Src[-v7], a3);
      }
    }
  }
  if ( a3 == -1 )
    std::wstring::_Xlen((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  if ( v5[3] >= a3 )
  {
    if ( a3 == 0 )
    {
      if ( v5[3] < 0x10 )
        v10 = v5;
      else
        v10 = (_BYTE *)*v5;
      v5[2] = 0;
      *v10 = 0;
      return v5;
    }
  }
  else
  {
    std::string::_Copy(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      a3,
      v5[2]);
    if ( a3 == 0 )
      return v5;
  }
  if ( v5[3] < 0x10 )
    v9 = v5;
  else
    v9 = (void *)*v5;
  memcpy_0(v9, Src, a3);
  if ( v5[3] < 0x10 )
    v11 = (size_t)v5;
  else
    v11 = *v5;
  v5[2] = a3;
  *(_BYTE *)(v11 + a3) = 0;
  return v5;
}


// ==================== 0x18000c590: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax

  v4 = *((_QWORD *)a2 + 2);
  v6 = a2;
  v7 = this;
  if ( v4 < a3 )
    std::wstring::_Xran(this);
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( this == a2 )
  {
    v9 = v8 + a3;
    if ( *((_QWORD *)this + 2) < v8 + a3 )
      std::wstring::_Xran(this);
    if ( *((_QWORD *)this + 3) >= 8u )
      this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)v7 + 2) = v9;
    *((_WORD *)this + v9) = 0;
    std::wstring::erase(v7, 0, a3);
  }
  else
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::wstring::_Xlen(this);
    if ( *((_QWORD *)this + 3) >= v8 )
    {
      if ( v8 == 0 )
      {
        if ( *((_QWORD *)this + 3) < 8u )
          v11 = this;
        else
          v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        *((_QWORD *)this + 2) = 0;
        *(_WORD *)v11 = 0;
        return v7;
      }
    }
    else
    {
      std::wstring::_Copy(this, v8, *((_QWORD *)this + 2));
      if ( v8 == 0 )
        return v7;
    }
    if ( *((_QWORD *)v6 + 3) >= 8u )
      v6 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
    if ( *((_QWORD *)v7 + 3) < 8u )
      v10 = v7;
    else
      v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
    memcpy_0(v10, (char *)v6 + 2 * a3, 2 * v8);
    if ( *((_QWORD *)v7 + 3) < 8u )
      v12 = v7;
    else
      v12 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v7;
    *((_QWORD *)v7 + 2) = v8;
    *((_WORD *)v12 + v8) = 0;
  }
  return v7;
}


// ==================== 0x18000c6bc: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
// Hidden C++ exception states: #wind=2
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


// ==================== 0x18000c7c0: ?default_error_condition@_System_error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::_System_error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  const char *v5; // rax
  bool v6; // zf
  void ***v7; // rax

  v5 = std::_Syserror_map(a3);
  *(_DWORD *)a2 = a3;
  v6 = v5 == nullptr;
  v7 = &std::_Error_objects<int>::_Generic_object;
  if ( v6 )
    v7 = std::_Error_objects<int>::_System_object;
  *(_QWORD *)(a2 + 8) = v7;
  return a2;
}


// ==================== 0x18000c810: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x18000c830: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000c840: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, std::error_category **a2, int a3)
{
  return this == a2[1] && *(_DWORD *)a2 == a3;
}


// ==================== 0x18000c860: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
bool __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int a2,
        const struct std::error_condition *a3)
{
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(std::error_category *, _BYTE *, _QWORD))(*(_QWORD *)this + 24LL))(this, v6, a2);
  return *(_QWORD *)(v4 + 8) == *((_QWORD *)a3 + 1) && *(_DWORD *)v4 == *(_DWORD *)a3;
}


// ==================== 0x18000c8a0: ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::erase(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  unsigned __int64 v7; // rdi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax

  v3 = *((_QWORD *)this + 2);
  if ( v3 < a2 )
    std::wstring::_Xran(this);
  if ( v3 - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      if ( *((_QWORD *)this + 3) < 0x10u )
        v6 = this;
      else
        v6 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove_0((char *)v6 + a2, (char *)v6 + a2 + a3, v7 - a2);
      if ( *((_QWORD *)this + 3) < 0x10u )
        v8 = this;
      else
        v8 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
      *((_QWORD *)this + 2) = v7;
      *((_BYTE *)v8 + v7) = 0;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 0x10u )
      v5 = this;
    else
      v5 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)this;
    *((_QWORD *)this + 2) = a2;
    *((_BYTE *)v5 + a2) = 0;
  }
  return this;
}


// ==================== 0x18000c93c: ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::erase(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  unsigned __int64 v7; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax

  v3 = *((_QWORD *)this + 2);
  if ( v3 < a2 )
    std::wstring::_Xran(this);
  if ( v3 - a2 > a3 )
  {
    if ( a3 != 0 )
    {
      if ( *((_QWORD *)this + 3) < 8u )
        v6 = this;
      else
        v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      v7 = v3 - a3;
      if ( v7 != a2 )
        memmove_0((char *)v6 + 2 * a2, (char *)v6 + 2 * a2 + 2 * a3, 2 * (v7 - a2));
      if ( *((_QWORD *)this + 3) < 8u )
        v8 = this;
      else
        v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
      *((_QWORD *)this + 2) = v7;
      *((_WORD *)v8 + v7) = 0;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 8u )
      v5 = this;
    else
      v5 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = a2;
    *((_WORD *)v5 + a2) = 0;
  }
  return this;
}


// ==================== 0x18000c9ec: ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z ====================
__int64 __fastcall std::wstring::find(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdi
  unsigned __int64 v11; // rax
  char *i; // rdx
  unsigned __int64 v13; // rbx
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rcx

  v6 = this;
  if ( a4 == 0 )
    return 0;
  v8 = *((_QWORD *)this + 2);
  if ( v8 != 0 && a4 <= v8 )
  {
    v9 = 1 - a4 + v8;
    if ( *((_QWORD *)this + 3) < 8u )
      v10 = this;
    else
      v10 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    while ( v9 != 0 )
    {
      v11 = v9;
      for ( i = (char *)v10; *(_WORD *)i != *a2; i += 2 )
      {
        if ( --v11 == 0 )
          return -1;
      }
      if ( i == nullptr )
        break;
      v13 = a4;
      v14 = a2;
      if ( a4 == 0 )
      {
LABEL_17:
        if ( *((_QWORD *)v6 + 3) >= 8u )
          v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
        return (i - (char *)v6) >> 1;
      }
      while ( *(const unsigned __int16 *)((char *)v14 + i - (char *)a2) == *v14 )
      {
        ++v14;
        if ( --v13 == 0 )
          goto LABEL_17;
      }
      v15 = i - (char *)v10;
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(i + 2);
      v9 += -1 - (v15 >> 1);
    }
  }
  return -1;
}


// ==================== 0x18000cac8: ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z ====================
__int64 __fastcall std::wstring::find_first_of(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // r10
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  __int64 v7; // r9
  const wchar_t *v8; // r8

  v2 = -1;
  do
    ++v2;
  while ( asc_18002A200[v2] != 0 );
  if ( v2 == 0 )
    return -1;
  v3 = *((_QWORD *)this + 2);
  if ( v3 == 0 )
    return -1;
  v4 = *((_QWORD *)this + 3) < 8u
     ? this
     : *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 2 * v3);
  v6 = *((_QWORD *)this + 3) < 8u
     ? this
     : *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  while ( 2 )
  {
    if ( v6 >= v5 )
      return -1;
    v7 = v2;
    v8 = asc_18002A200;
    while ( *v8 != *(_WORD *)v6 )
    {
      ++v8;
      if ( --v7 == 0 )
        goto LABEL_16;
    }
    if ( v8 == nullptr )
    {
LABEL_16:
      v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v6 + 2);
      continue;
    }
    break;
  }
  if ( *((_QWORD *)this + 3) >= 8u )
    this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  return (v6 - this) >> 1;
}


// ==================== 0x18000cb70: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_Generic_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rax
  const char *v6; // rdx
  __int64 v7; // rax

  v4 = 0;
  v5 = std::_Syserror_map(a3);
  a2[3] = 15;
  a2[2] = 0;
  v6 = "unknown error";
  if ( v5 != nullptr )
    v6 = v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v4 = v7;
  }
  std::string::assign(a2, v6, v4);
  return a2;
}


// ==================== 0x18000cbe0: ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_Iostream_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // r8
  const char *v6; // rdx
  const char *v7; // rax
  __int64 v8; // rax

  v3 = 0;
  if ( a3 == 1 )
  {
    a2[3] = 15;
    v5 = 21;
    a2[2] = 0;
    *(_BYTE *)a2 = 0;
    v6 = "iostream stream error";
  }
  else
  {
    v7 = std::_Syserror_map(a3);
    a2[3] = 15;
    a2[2] = 0;
    v6 = "unknown error";
    if ( v7 != nullptr )
      v6 = v7;
    *(_BYTE *)a2 = 0;
    if ( *v6 != 0 )
    {
      v8 = -1;
      do
        ++v8;
      while ( v6[v8] != 0 );
      v3 = v8;
    }
    v5 = v3;
  }
  std::string::assign(a2, v6, v5);
  return a2;
}


// ==================== 0x18000cc70: ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
size_t *__fastcall std::_System_error_category::message(__int64 a1, size_t *a2, int a3)
{
  unsigned __int64 v4; // rbx
  const char *v5; // rax
  const char *v6; // rdx
  __int64 v7; // rax

  v4 = 0;
  v5 = std::_Winerror_map(a3);
  a2[3] = 15;
  a2[2] = 0;
  v6 = "unknown error";
  if ( v5 != nullptr )
    v6 = v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v4 = v7;
  }
  std::string::assign(a2, v6, v4);
  return a2;
}


// ==================== 0x18000cce0: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x18000ccf0: ?name@_Iostream_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Iostream_error_category::name(std::_Iostream_error_category *this)
{
  return "iostream";
}


// ==================== 0x18000cd00: ?name@_System_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_System_error_category::name(std::_System_error_category *this)
{
  return "system";
}


// ==================== 0x18000cd10: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x18000cdbc: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000cec0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000cf60: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v4; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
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


// ==================== 0x18000cff0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x18000d0fc: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000d2f0: HvciGetConfig ====================
__int64 __fastcall HvciGetConfig(_DWORD *a1)
{
  unsigned int ConfigFromVBSKey; // ebx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard", 0, 0x20019u, &hKey) != 0 )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    ConfigFromVBSKey = HvciGetConfigFromVBSKey(hKey, a1);
    RegCloseKey(hKey);
    return ConfigFromVBSKey;
  }
}


// ==================== 0x18000d370: HvciGetConfigFromVBSKey ====================
__int64 __fastcall HvciGetConfigFromVBSKey(HKEY a1, int *a2)
{
  int v4; // ecx
  int RegDword_0; // eax

  if ( (unsigned int)GetRegDword_0(a1, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"Enabled") != 0 )
  {
    RegDword_0 = GetRegDword_0(a1, L"Scenarios\\HypervisorEnforcedCodeIntegrity", L"Locked");
    v4 = 2;
    if ( RegDword_0 == 0 )
      v4 = 1;
  }
  else
  {
    v4 = (unsigned int)GetRegDword_0(a1, nullptr, L"HypervisorEnforcedCodeIntegrity") != 0 ? 3 : 0;
  }
  *a2 = v4;
  return 1;
}


// ==================== 0x18000d3f0: HvciIncompatibilityScanCancel ====================
__int64 __fastcall HvciIncompatibilityScanCancel(__int64 a1)
{
  unsigned int v2; // edi

  WaitForSingleObject(*(HANDLE *)a1, 0xFFFFFFFF);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 16) == 0 )
  {
    v2 = 1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  ReleaseMutex(*(HANDLE *)a1);
  return v2;
}


// ==================== 0x18000d450: HvciIncompatibilityScanFree ====================
void __fastcall HvciIncompatibilityScanFree(HANDLE *lpMem)
{
  HANDLE v2; // rcx
  HANDLE ProcessHeap; // rax

  if ( lpMem != nullptr )
  {
    v2 = lpMem[1];
    if ( v2 != nullptr )
      CloseHandle(v2);
    if ( *lpMem != nullptr )
      CloseHandle(*lpMem);
    if ( lpMem[3] != nullptr )
      SdbReleaseDatabase();
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}


// ==================== 0x18000d4d0: HvciIncompatibilityScanGetResult ====================
__int64 __fastcall HvciIncompatibilityScanGetResult(__int64 a1)
{
  WaitForSingleObject(*(HANDLE *)(a1 + 8), 0xFFFFFFFF);
  return *(unsigned int *)(a1 + 20);
}


// ==================== 0x18000d500: HvciIncompatibilityScanInitialize ====================
__int64 __fastcall HvciIncompatibilityScanInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  ULONG pvData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0;
  pvData = 0;
  v10 = 0;
  if ( NtQuerySystemInformation(SystemRegistryQuotaInformation|0x80, &v10, 0x10u, &pvData) >= 0
    && (BYTE1(v10) & 0x40) != 0 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard",
           L"DisableHypervisorEnforcedPagingTranslation",
           0x10u,
           nullptr,
           &pvData,
           &pcbData) != 0
      || pvData == 0 )
    {
      v3 = 4;
    }
  }
  return HvciIncompatibilityScanInitialize2(v3, a1, a2, a3);
}


// ==================== 0x18000d600: HvciIncompatibilityScanInitialize2 ====================
__int64 __fastcall HvciIncompatibilityScanInitialize2(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  char v8; // di
  DWORD v9; // ecx
  HANDLE ProcessHeap; // rax
  _DWORD *v11; // rax

  v4 = 0;
  v8 = a1;
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    v9 = 87;
LABEL_3:
    SetLastError(v9);
    return v4;
  }
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, 0x48u);
  if ( v11 == nullptr )
  {
    v9 = 8;
    goto LABEL_3;
  }
  v11[4] = 0;
  v4 = 1;
  *((_QWORD *)v11 + 4) = a2;
  *((_QWORD *)v11 + 5) = a3;
  if ( (v8 & 1) != 0 )
    v11[15] = 1;
  if ( (v8 & 2) != 0 )
    v11[16] = 1;
  if ( (v8 & 4) != 0 )
    v11[17] = 1;
  *a4 = v11;
  return v4;
}


// ==================== 0x18000d6c0: HvciIncompatibilityScanOverrideDriverCompatDatabase ====================
__int64 __fastcall HvciIncompatibilityScanOverrideDriverCompatDatabase(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 inited; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 24) != 0 )
    return 0;
  inited = SdbInitDatabaseEx(3);
  *(_QWORD *)(a1 + 24) = inited;
  LOBYTE(v1) = inited != 0;
  return v1;
}


// ==================== 0x18000d710: HvciIncompatibilityScanOverrideServicesKey ====================
void __fastcall HvciIncompatibilityScanOverrideServicesKey(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
}


// ==================== 0x18000d720: HvciIncompatibilityScanStart ====================
__int64 __fastcall HvciIncompatibilityScanStart(_QWORD *lpParameter)
{
  unsigned int v1; // ebx
  __int64 inited; // rax
  HANDLE MutexW; // rax
  HANDLE Thread; // rax

  v1 = 0;
  if ( lpParameter[3] != 0 || (inited = SdbInitDatabaseEx(2147745792LL), lpParameter[3] = inited, inited != 0) )
  {
    MutexW = CreateMutexW(nullptr, false, nullptr);
    *lpParameter = MutexW;
    if ( MutexW != nullptr )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)HvciThreadFunc, lpParameter, 0, nullptr);
      lpParameter[1] = Thread;
      if ( Thread != nullptr )
        return 1;
    }
  }
  return v1;
}


// ==================== 0x18000d7b0: HvciIsActive ====================
_BOOL8 HvciIsActive()
{
  ULONG ReturnLength; // [rsp+20h] [rbp-28h] BYREF
  __int128 SystemInformation; // [rsp+28h] [rbp-20h] BYREF

  ReturnLength = 0;
  SystemInformation = 0;
  return NtQuerySystemInformation(SystemRegistryQuotaInformation|0x80, &SystemInformation, 0x10u, &ReturnLength) >= 0
      && ReturnLength == 16
      && (SystemInformation & 2) != 0;
}


// ==================== 0x18000d830: KernelShadowStacksGetConfig ====================
__int64 __fastcall KernelShadowStacksGetConfig(_DWORD *a1, _DWORD *a2)
{
  unsigned int ConfigFromVBSKey; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\DeviceGuard", 0, 0x20019u, &hKey) != 0 )
  {
    *a1 = 0;
    *a2 = 0;
    return 1;
  }
  else
  {
    ConfigFromVBSKey = KernelShadowStacksGetConfigFromVBSKey(hKey);
    RegCloseKey(hKey);
    return ConfigFromVBSKey;
  }
}


// ==================== 0x18000d8c0: KernelShadowStacksGetConfigFromVBSKey ====================
__int64 __fastcall KernelShadowStacksGetConfigFromVBSKey(HKEY hkey, int *a2, _DWORD *a3)
{
  int v6; // eax
  bool v7; // zf
  int v8; // eax
  int pvData; // [rsp+68h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0;
  *a3 = 0;
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(hkey, L"Scenarios\\KernelShadowStacks", L"Enabled", 0x10u, nullptr, &pvData, &pcbData) == 0 )
  {
    v6 = *a2 | 2;
    v7 = pvData == 0;
    *a2 = v6;
    if ( !v7 )
      *a2 = v6 | 1;
  }
  pcbData = 4;
  if ( RegGetValueW(hkey, L"Scenarios\\KernelShadowStacks", L"AuditModeEnabled", 0x10u, nullptr, &pvData, &pcbData) == 0 )
  {
    v8 = *a2 | 8;
    v7 = pvData == 0;
    *a2 = v8;
    if ( !v7 )
      *a2 = v8 | 4;
  }
  pcbData = 4;
  if ( RegGetValueW(hkey, L"Scenarios\\KernelShadowStacks", L"WasEnabledBy", 0x10u, nullptr, &pvData, &pcbData) == 0 )
    *a3 = pvData;
  return 1;
}


// ==================== 0x18000da00: KernelShadowStacksIsActive ====================
_BOOL8 __fastcall KernelShadowStacksIsActive(_DWORD *a1)
{
  _BOOL8 result; // rax
  ULONG v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v3 = 0;
  if ( NtQuerySystemInformation(SystemTimeZoneInformation|0x80, &v4, 4u, &v3) < 0 || v3 != 4 )
    return false;
  result = (v4 & 0x100) != 0;
  if ( (v4 & 0x100) != 0 )
    *a1 = (v4 & 0x200) != 0;
  return result;
}


// ==================== 0x18000da70: KernelShadowStacksIsCapable ====================
__int64 KernelShadowStacksIsCapable()
{
  unsigned int v0; // edi
  unsigned int v6; // edi
  _DWORD SystemInformation[6]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
    {
      _RAX = 1073741827;
      __asm { cpuid }
      v0 = _RCX;
    }
    v6 = v0 >> 6;
    return v6 & 1;
  }
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() != 0 )
    return 0;
  SystemInformation[0] = 0;
  if ( NtQuerySystemInformation(SystemTimeZoneInformation|0x80, SystemInformation, 4u, nullptr) >= 0 )
  {
    LOBYTE(v6) = SystemInformation[0];
    return v6 & 1;
  }
  return v0;
}


// ==================== 0x18000db08: StringCchCatW ====================
HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  __int64 v4; // r9
  STRSAFE_LPWSTR v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  wchar_t v12; // r8
  wchar_t *v13; // rax

  v4 = 260;
  v5 = pszDest;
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
    v8 = &pszDest[v6];
    v9 = 260 - v6;
    if ( 260 != v6 )
    {
      v10 = 2147483646;
      v11 = (char *)((char *)pszSrc - (char *)v8);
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


// ==================== 0x18000dbb0: StringCchPrintfW ====================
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
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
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


// ==================== 0x18000dc2c: wil_details_NtQueryWnfStateData ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  FARPROC ProcAddress; // r10
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))ProcAddress)(
             a1,
             0,
             0,
             a4,
             a5,
             a6);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  g_wil_details_pfnNtQueryWnfStateData = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))ProcAddress)(
             a1,
             0,
             0,
             a4,
             a5,
             a6);
  else
    return 3221225785LL;
}


// ==================== 0x18000dce4: wil_details_NtUpdateWnfStateData ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil_details_NtUpdateWnfStateData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  FARPROC ProcAddress; // r10
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))ProcAddress)(
             a1,
             a2,
             a3,
             0,
             0,
             a6,
             a7);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "NtUpdateWnfStateData");
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))ProcAddress)(
             a1,
             a2,
             a3,
             0,
             0,
             a6,
             a7);
  else
    return 3221225785LL;
}


// ==================== 0x18000ddac: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x18000de08: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x18000de60: Feature_CompatMatchingContainment__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatMatchingContainment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatMatchingContainment__private_featureState & 0x10) != 0 )
    return Feature_CompatMatchingContainment__private_featureState & 1;
  else
    return Feature_CompatMatchingContainment__private_IsEnabledFallback(
             (unsigned int)Feature_CompatMatchingContainment__private_featureState,
             3);
}


// ==================== 0x18000de90: Feature_CompatMatchingContainment__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatMatchingContainment__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatMatchingContainment__private_descriptor,
           a4);
}


// ==================== 0x18000dea4: Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922052__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922052__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922052__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922052__private_featureState,
             3);
}


// ==================== 0x18000ded4: Feature_CompatPreallocatedVelocity55922052__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922052__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922052__private_descriptor,
           a4);
}


// ==================== 0x18000dee8: Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922058__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922058__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922058__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922058__private_featureState,
             3);
}


// ==================== 0x18000df18: Feature_CompatPreallocatedVelocity55922058__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922058__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922058__private_descriptor,
           a4);
}


// ==================== 0x18000df2c: Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922060__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922060__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922060__private_featureState,
             3);
}


// ==================== 0x18000df5c: Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922060__private_descriptor,
           a4);
}


// ==================== 0x18000df70: Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922061__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922061__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922061__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922061__private_featureState,
             3);
}


// ==================== 0x18000dfa0: Feature_CompatPreallocatedVelocity55922061__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922061__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922061__private_descriptor,
           a4);
}


// ==================== 0x18000dfb4: Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922062__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922062__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922062__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922062__private_featureState,
             3);
}


// ==================== 0x18000dfe4: Feature_CompatPreallocatedVelocity55922062__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922062__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922062__private_descriptor,
           a4);
}


// ==================== 0x18000dff8: Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922063__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922063__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922063__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922063__private_featureState,
             3);
}


// ==================== 0x18000e028: Feature_CompatPreallocatedVelocity55922063__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922063__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922063__private_descriptor,
           a4);
}


// ==================== 0x18000e03c: Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922064__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922064__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922064__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922064__private_featureState,
             3);
}


// ==================== 0x18000e06c: Feature_CompatPreallocatedVelocity55922064__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922064__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922064__private_descriptor,
           a4);
}


// ==================== 0x18000e080: Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922065__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922065__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922065__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922065__private_featureState,
             3);
}


// ==================== 0x18000e0b0: Feature_CompatPreallocatedVelocity55922065__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922065__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922065__private_descriptor,
           a4);
}


// ==================== 0x18000e0c4: Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922067__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922067__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922067__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922067__private_featureState,
             3);
}


// ==================== 0x18000e0f4: Feature_CompatPreallocatedVelocity55922067__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922067__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922067__private_descriptor,
           a4);
}


// ==================== 0x18000e108: Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922068__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922068__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922068__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922068__private_featureState,
             3);
}


// ==================== 0x18000e138: Feature_CompatPreallocatedVelocity55922068__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922068__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922068__private_descriptor,
           a4);
}


// ==================== 0x18000e14c: Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922069__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922069__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922069__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922069__private_featureState,
             3);
}


// ==================== 0x18000e17c: Feature_CompatPreallocatedVelocity55922069__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922069__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922069__private_descriptor,
           a4);
}


// ==================== 0x18000e190: Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922070__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922070__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922070__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922070__private_featureState,
             3);
}


// ==================== 0x18000e1c0: Feature_CompatPreallocatedVelocity55922070__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922070__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922070__private_descriptor,
           a4);
}


// ==================== 0x18000e1d4: Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922071__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922071__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922071__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922071__private_featureState,
             3);
}


// ==================== 0x18000e204: Feature_CompatPreallocatedVelocity55922071__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922071__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922071__private_descriptor,
           a4);
}


// ==================== 0x18000e218: Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922072__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922072__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922072__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922072__private_featureState,
             3);
}


// ==================== 0x18000e248: Feature_CompatPreallocatedVelocity55922072__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922072__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922072__private_descriptor,
           a4);
}


// ==================== 0x18000e25c: Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922073__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922073__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922073__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922073__private_featureState,
             3);
}


// ==================== 0x18000e28c: Feature_CompatPreallocatedVelocity55922073__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922073__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922073__private_descriptor,
           a4);
}


// ==================== 0x18000e2a0: Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922074__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922074__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922074__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922074__private_featureState,
             3);
}


// ==================== 0x18000e2d0: Feature_CompatPreallocatedVelocity55922074__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922074__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922074__private_descriptor,
           a4);
}


// ==================== 0x18000e2e4: Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922075__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922075__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922075__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922075__private_featureState,
             3);
}


// ==================== 0x18000e314: Feature_CompatPreallocatedVelocity55922075__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922075__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922075__private_descriptor,
           a4);
}


// ==================== 0x18000e328: Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922076__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922076__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922076__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922076__private_featureState,
             3);
}


// ==================== 0x18000e358: Feature_CompatPreallocatedVelocity55922076__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922076__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922076__private_descriptor,
           a4);
}


// ==================== 0x18000e36c: Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922077__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922077__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922077__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922077__private_featureState,
             3);
}


// ==================== 0x18000e39c: Feature_CompatPreallocatedVelocity55922077__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922077__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922077__private_descriptor,
           a4);
}


// ==================== 0x18000e3b0: Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity55922078__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity55922078__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity55922078__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity55922078__private_featureState,
             3);
}


// ==================== 0x18000e3e0: Feature_CompatPreallocatedVelocity55922078__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity55922078__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity55922078__private_descriptor,
           a4);
}


// ==================== 0x18000e3f4: Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251948__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251948__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251948__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251948__private_featureState,
             3);
}


// ==================== 0x18000e424: Feature_CompatPreallocatedVelocity64251948__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251948__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251948__private_descriptor,
           a4);
}


// ==================== 0x18000e438: Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251949__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251949__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251949__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251949__private_featureState,
             3);
}


// ==================== 0x18000e468: Feature_CompatPreallocatedVelocity64251949__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251949__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251949__private_descriptor,
           a4);
}


// ==================== 0x18000e47c: Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251950__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251950__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251950__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251950__private_featureState,
             3);
}


// ==================== 0x18000e4ac: Feature_CompatPreallocatedVelocity64251950__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251950__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251950__private_descriptor,
           a4);
}


// ==================== 0x18000e4c0: Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251951__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251951__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251951__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251951__private_featureState,
             3);
}


// ==================== 0x18000e4f0: Feature_CompatPreallocatedVelocity64251951__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251951__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251951__private_descriptor,
           a4);
}


// ==================== 0x18000e504: Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251953__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251953__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251953__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251953__private_featureState,
             3);
}


// ==================== 0x18000e534: Feature_CompatPreallocatedVelocity64251953__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251953__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251953__private_descriptor,
           a4);
}


// ==================== 0x18000e548: Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251954__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251954__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251954__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251954__private_featureState,
             3);
}


// ==================== 0x18000e578: Feature_CompatPreallocatedVelocity64251954__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251954__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251954__private_descriptor,
           a4);
}


// ==================== 0x18000e58c: Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251957__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251957__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251957__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251957__private_featureState,
             3);
}


// ==================== 0x18000e5bc: Feature_CompatPreallocatedVelocity64251957__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251957__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251957__private_descriptor,
           a4);
}


// ==================== 0x18000e5d0: Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251958__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251958__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251958__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251958__private_featureState,
             3);
}


// ==================== 0x18000e600: Feature_CompatPreallocatedVelocity64251958__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251958__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251958__private_descriptor,
           a4);
}


// ==================== 0x18000e614: Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251961__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251961__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251961__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251961__private_featureState,
             3);
}


// ==================== 0x18000e644: Feature_CompatPreallocatedVelocity64251961__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251961__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251961__private_descriptor,
           a4);
}


// ==================== 0x18000e658: Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251962__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251962__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251962__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251962__private_featureState,
             3);
}


// ==================== 0x18000e688: Feature_CompatPreallocatedVelocity64251962__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251962__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251962__private_descriptor,
           a4);
}


// ==================== 0x18000e69c: Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251963__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251963__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251963__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251963__private_featureState,
             3);
}


// ==================== 0x18000e6cc: Feature_CompatPreallocatedVelocity64251963__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251963__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251963__private_descriptor,
           a4);
}


// ==================== 0x18000e6e0: Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251965__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251965__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251965__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251965__private_featureState,
             3);
}


// ==================== 0x18000e710: Feature_CompatPreallocatedVelocity64251965__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251965__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251965__private_descriptor,
           a4);
}


// ==================== 0x18000e724: Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251967__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251967__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251967__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251967__private_featureState,
             3);
}


// ==================== 0x18000e754: Feature_CompatPreallocatedVelocity64251967__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251967__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251967__private_descriptor,
           a4);
}


// ==================== 0x18000e768: Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251968__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251968__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251968__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251968__private_featureState,
             3);
}


// ==================== 0x18000e798: Feature_CompatPreallocatedVelocity64251968__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251968__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251968__private_descriptor,
           a4);
}


// ==================== 0x18000e7ac: Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251970__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251970__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251970__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251970__private_featureState,
             3);
}


// ==================== 0x18000e7dc: Feature_CompatPreallocatedVelocity64251970__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251970__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251970__private_descriptor,
           a4);
}


// ==================== 0x18000e7f0: Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251972__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251972__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251972__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251972__private_featureState,
             3);
}


// ==================== 0x18000e820: Feature_CompatPreallocatedVelocity64251972__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251972__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251972__private_descriptor,
           a4);
}


// ==================== 0x18000e834: Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251975__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251975__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251975__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251975__private_featureState,
             3);
}


// ==================== 0x18000e864: Feature_CompatPreallocatedVelocity64251975__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251975__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251975__private_descriptor,
           a4);
}


// ==================== 0x18000e878: Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251976__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251976__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251976__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251976__private_featureState,
             3);
}


// ==================== 0x18000e8a8: Feature_CompatPreallocatedVelocity64251976__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251976__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251976__private_descriptor,
           a4);
}


// ==================== 0x18000e8bc: Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251979__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251979__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251979__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251979__private_featureState,
             3);
}


// ==================== 0x18000e8ec: Feature_CompatPreallocatedVelocity64251979__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251979__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251979__private_descriptor,
           a4);
}


// ==================== 0x18000e900: Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251980__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251980__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251980__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251980__private_featureState,
             3);
}


// ==================== 0x18000e930: Feature_CompatPreallocatedVelocity64251980__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251980__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251980__private_descriptor,
           a4);
}


// ==================== 0x18000e944: Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251981__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251981__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251981__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251981__private_featureState,
             3);
}


// ==================== 0x18000e974: Feature_CompatPreallocatedVelocity64251981__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251981__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251981__private_descriptor,
           a4);
}


// ==================== 0x18000e988: Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251982__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251982__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251982__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251982__private_featureState,
             3);
}


// ==================== 0x18000e9b8: Feature_CompatPreallocatedVelocity64251982__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251982__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251982__private_descriptor,
           a4);
}


// ==================== 0x18000e9cc: Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251986__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251986__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251986__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251986__private_featureState,
             3);
}


// ==================== 0x18000e9fc: Feature_CompatPreallocatedVelocity64251986__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251986__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251986__private_descriptor,
           a4);
}


// ==================== 0x18000ea10: Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251992__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251992__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251992__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251992__private_featureState,
             3);
}


// ==================== 0x18000ea40: Feature_CompatPreallocatedVelocity64251992__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251992__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251992__private_descriptor,
           a4);
}


// ==================== 0x18000ea54: Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CompatPreallocatedVelocity64251996__private_featureState & 0x10) != 0 )
    return Feature_CompatPreallocatedVelocity64251996__private_featureState & 1;
  else
    return Feature_CompatPreallocatedVelocity64251996__private_IsEnabledFallback(
             (unsigned int)Feature_CompatPreallocatedVelocity64251996__private_featureState,
             3);
}


// ==================== 0x18000ea84: Feature_CompatPreallocatedVelocity64251996__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CompatPreallocatedVelocity64251996__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_CompatPreallocatedVelocity64251996__private_descriptor,
           a4);
}


// ==================== 0x18000ea98: RtlStringCchCatW ====================
__int64 __fastcall RtlStringCchCatW(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r10
  _WORD *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  _WORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r11
  __int16 v13; // r8
  _WORD *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-1073741811;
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
    v7 = v5 == 0 ? 0xC000000D : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 != 0 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646;
        v12 = a3 - (_QWORD)v9;
        do
        {
          if ( v11 == 0 )
            break;
          v13 = *(_WORD *)((char *)v9 + v12);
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
      v7 = v10 == 0 ? 0x80000005 : 0;
      *v14 = 0;
    }
  }
  return v7;
}


// ==================== 0x18000eb6c: RtlStringCchCopyW ====================
__int64 __fastcall RtlStringCchCopyW(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int16 v5; // ax
  _WORD *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    if ( a2 != 0 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - (_QWORD)a1;
    do
    {
      if ( v3 + a2 == 0 )
        break;
      v5 = *(_WORD *)((char *)a1 + v4);
      if ( v5 == 0 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 != 0 );
    v6 = a1 - 1;
    if ( a2 != 0 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}


// ==================== 0x18000ebe0: RtlStringCchPrintfW ====================
__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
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
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = 0x80000005;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0xC000000D;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x18000ec5c: SdbGetDatabaseMatch ====================
__int64 __fastcall SdbGetDatabaseMatch(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // r8d
  __int64 v8; // rdi
  unsigned int v9; // eax
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rbx
  _DWORD *v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[108]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v19[32]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(v18, 0, 0x64u);
  memset_0(v19, 0, sizeof(v19));
  v15 = 0;
  P = nullptr;
  v17 = 10;
  v4 = AslFileMappingCreate(&P, a2, -1);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)SdbpCreateSearchDBContext(&v17, P) == 0 )
    {
      v6 = "Failed to create search DB context";
      v7 = 6042;
      goto LABEL_19;
    }
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 != 0 )
    {
      v14 = v19;
      v9 = SdbpSearchDB(a1, *(_QWORD *)(a1 + 16), v5, &v17);
      if ( v9 > 0x10 )
      {
        v10 = 6061;
LABEL_11:
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbGetDatabaseMatch",
          v10,
          (unsigned int)"The database has more matches than SDB_MAX_EXES",
          (char)v19);
        v9 = 16;
        goto LABEL_13;
      }
      if ( v9 != 0 )
      {
LABEL_13:
        v11 = v9 - 1;
        v12 = v11;
        if ( v11 < 0 )
          goto LABEL_20;
        while ( (v19[2 * v12 + 1] & 2) != 0
             || (unsigned int)SdbTagIDToTagRef(a1, v8, (unsigned int)v19[2 * v12], &v15) != 0 )
        {
          if ( --v12 < 0 )
            goto LABEL_20;
        }
        v6 = "Failed to convert tagid to tagref";
        v7 = 6100;
LABEL_19:
        AslLogCallPrintf(1, (unsigned int)"SdbGetDatabaseMatch", v7, (_DWORD)v6, (char)v14);
        goto LABEL_20;
      }
    }
    v8 = *(_QWORD *)(a1 + 8);
    v14 = v19;
    v9 = SdbpSearchDB(a1, v8, v5, &v17);
    if ( v9 <= 0x10 )
    {
      if ( v9 == 0 )
        goto LABEL_20;
      goto LABEL_13;
    }
    v10 = 6080;
    goto LABEL_11;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbGetDatabaseMatch",
    6033,
    (unsigned int)"Failed to create initialize file mapping [%x]",
    v4);
LABEL_20:
  SdbpReleaseSearchDBContext(&v17);
  AslFileMappingDelete(P);
  return v15;
}


// ==================== 0x18000ee34: SdbQueryDataExTagID ====================
__int64 __fastcall SdbQueryDataExTagID(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r13
  const wchar_t *v8; // rdi
  __int64 *p_QWORDTag; // r15
  unsigned int v12; // ebx
  void *v13; // rbp
  wchar_t *v14; // rax
  wchar_t *v15; // r9
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  _WORD *v18; // rdx
  signed __int64 v19; // rdi
  __int16 v20; // ax
  _WORD *v21; // rax
  unsigned int FirstNamedTagHelper; // eax
  int DWORDTag; // edi
  unsigned int FirstTag; // eax
  unsigned int TagDataSize; // esi
  __int64 v26; // r8
  unsigned int v27; // ebp
  const char *v28; // r9
  int v29; // r8d
  __int64 v31; // rsi
  _WORD *String1; // [rsp+30h] [rbp-48h]
  __int64 QWORDTag; // [rsp+38h] [rbp-40h] BYREF
  __int64 v34; // [rsp+90h] [rbp+18h] BYREF
  _DWORD *v35; // [rsp+98h] [rbp+20h]

  v35 = a4;
  HIDWORD(v34) = HIDWORD(a3);
  v7 = a6;
  v8 = L"Policy";
  p_QWORDTag = nullptr;
  LODWORD(v34) = 0;
  QWORDTag = 0;
  if ( a5 == nullptr && a6 == nullptr )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbQueryDataExTagID",
      7134,
      (unsigned int)"One of lpBuffer or lpcbBufferSize should not be null");
    return 87;
  }
  v12 = 8;
  String1 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xEu);
  v13 = String1;
  if ( String1 == nullptr )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbQueryDataExTagID",
      7146,
      (unsigned int)"Cannot allocate temporary buffer for parsing the name \"%ws\"");
    return v12;
  }
  while ( 1 )
  {
    v14 = wcschr(v8, 0x5Cu);
    v15 = v14;
    if ( v14 == nullptr )
    {
      if ( (int)RtlStringCchCopyW(String1, 7, (__int64)v8) < 0 )
        goto LABEL_71;
      v8 = nullptr;
      goto LABEL_18;
    }
    v16 = v14 - v8;
    if ( v16 > 0x7FFFFFFE )
      break;
    v17 = 7;
    v18 = String1;
    v19 = (char *)v8 - (char *)String1;
    do
    {
      if ( v16 + v17 - 7 == 0 )
        break;
      v20 = *(_WORD *)((char *)v18 + v19);
      if ( v20 == 0 )
        break;
      *v18++ = v20;
      --v17;
    }
    while ( v17 != 0 );
    v21 = v18 - 1;
    if ( v17 != 0 )
      v21 = v18;
    *v21 = 0;
    if ( v17 == 0 )
      goto LABEL_71;
    String1[v16] = 0;
    v8 = v15 + 1;
LABEL_18:
    FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a1, a2, 28687, 24577, String1, 0);
    a2 = FirstNamedTagHelper;
    if ( v8 == nullptr || *v8 == 0 )
    {
      if ( FirstNamedTagHelper == 0 )
      {
LABEL_23:
        v12 = 1168;
        goto LABEL_53;
      }
      DWORDTag = 0;
      FirstTag = SdbFindFirstTag(a1, FirstNamedTagHelper, 16408);
      if ( FirstTag == 0 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbQueryDataExTagID",
          7195,
          (unsigned int)"The entry 0x%x does not have valuetype information");
        TagDataSize = 0;
        v12 = 0;
        goto LABEL_64;
      }
      DWORDTag = SdbReadDWORDTag(a1, FirstTag, 0);
      TagDataSize = 0;
      switch ( DWORDTag )
      {
        case 0:
          goto LABEL_41;
        case 1:
          v26 = 24606;
          break;
        case 3:
          v26 = 36869;
          break;
        case 4:
          v26 = 16409;
          break;
        case 11:
          v26 = 20487;
          break;
        default:
          AslLogCallPrintf(
            1,
            (unsigned int)"SdbQueryDataExTagID",
            7232,
            (unsigned int)"The entry 0x%x contains bad valuetype information 0x%x");
          v12 = 1358;
          goto LABEL_53;
      }
      v27 = SdbFindFirstTag(a1, a2, v26);
      if ( v27 != 0 )
      {
        if ( DWORDTag != 1 )
        {
          if ( DWORDTag != 3 )
          {
            if ( DWORDTag != 4 )
            {
              QWORDTag = SdbReadQWORDTag(a1, v27, 0);
              p_QWORDTag = &QWORDTag;
              TagDataSize = 8;
              goto LABEL_41;
            }
            LODWORD(v34) = SdbReadDWORDTag(a1, v27, 0);
            p_QWORDTag = &v34;
            TagDataSize = 4;
LABEL_47:
            v12 = 0;
LABEL_42:
            if ( a5 != nullptr && v7 != nullptr && *v7 >= TagDataSize )
            {
              memmove_0(a5, p_QWORDTag, *v7);
              goto LABEL_65;
            }
            v12 = 122;
LABEL_64:
            if ( v7 != nullptr )
LABEL_65:
              *v7 = TagDataSize;
            if ( v35 != nullptr )
              *v35 = DWORDTag;
            if ( a7 != nullptr )
              *a7 = a2;
LABEL_52:
            v13 = String1;
            goto LABEL_53;
          }
          TagDataSize = SdbGetTagDataSize(a1, v27);
          p_QWORDTag = (__int64 *)SdbpGetMappedTagData(a1, v27);
          if ( p_QWORDTag == nullptr )
          {
            v28 = "The entry 0x%x contains bad binary value 0x%x";
            v29 = 7268;
            goto LABEL_50;
          }
LABEL_41:
          v12 = 0;
          if ( TagDataSize != 0 )
            goto LABEL_42;
          goto LABEL_64;
        }
        p_QWORDTag = (__int64 *)SdbGetStringTagPtr(a1, v27);
        if ( p_QWORDTag != nullptr )
        {
          v31 = -1;
          do
            ++v31;
          while ( *((_WORD *)p_QWORDTag + v31) != 0 );
          TagDataSize = 2 * v31 + 2;
          goto LABEL_41;
        }
        v28 = "The entry 0x%x contains bad string value 0x%x";
        v29 = 7254;
LABEL_50:
        AslLogCallPrintf(1, (unsigned int)"SdbQueryDataExTagID", v29, (_DWORD)v28);
      }
      else
      {
        if ( DWORDTag == 1 )
        {
          TagDataSize = 2;
          p_QWORDTag = (__int64 *)&unk_18002B358;
          goto LABEL_47;
        }
        AslLogCallPrintf(1, (unsigned int)"SdbQueryDataExTagID", 7295, (unsigned int)"The entry 0x%x contains no value");
      }
      v12 = 1168;
      goto LABEL_52;
    }
    if ( FirstNamedTagHelper == 0 )
      goto LABEL_23;
  }
  *String1 = 0;
LABEL_71:
  v12 = 122;
LABEL_53:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  return v12;
}


// ==================== 0x18000f2ac: SdbpCheckApplicationTypeAttributes ====================
__int64 __fastcall SdbpCheckApplicationTypeAttributes(int *a1, __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  unsigned int v4; // ebx
  int v9; // ebp
  unsigned __int64 v10; // r14
  unsigned int FirstTag; // eax
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  bool v25; // zf
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 QWORDTag; // r8
  int v31; // ecx
  int DWORDTag; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  __int64 v39; // rax
  __int64 StringTagPtr; // rax
  __int64 v42; // [rsp+50h] [rbp+8h]

  v4 = 0;
  *a1 = 0;
  v9 = 1;
  v42 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    LODWORD(v42) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      v42,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v42,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  v10 = 0;
  while ( 1 )
  {
    FirstTag = SdbFindFirstTag(a2, a3, *(unsigned __int16 *)((char *)&unk_180038460 + v10));
    v13 = FirstTag;
    if ( FirstTag == 0 )
      goto LABEL_56;
    v14 = 0;
    if ( a4[2] == 0 )
      break;
    do
    {
      v15 = 0;
      if ( v14 < a4[2] )
      {
        v12 = a4[1] * v14;
        if ( !is_mul_ok(a4[1], v14) || (v16 = a4[5], v15 = v16 + v12, v16 + v12 < v16) )
          v15 = 0;
      }
      if ( *(_WORD *)v15 == *(_WORD *)((char *)&unk_180038460 + v10 + 2) )
        break;
      ++v14;
      v15 = 0;
    }
    while ( v14 < a4[2] );
    if ( v15 == 0 )
      break;
    v17 = *(unsigned __int16 *)((char *)&unk_180038460 + v10);
    if ( v17 > 0x6011 )
    {
      v33 = v17 - 24617;
      if ( v33 != 0 )
      {
        v34 = v33 - 1;
        if ( v34 != 0 )
        {
          v35 = v34 - 1;
          if ( v35 != 0 )
          {
            v36 = v35 - 23;
            if ( v36 != 0 )
            {
              v37 = v36 - 2;
              if ( v37 == 0 )
              {
                StringTagPtr = SdbGetStringTagPtr(a2, (unsigned int)v13);
                if ( StringTagPtr == 0 )
                  return v4;
                v27 = SdbpCheckUptoStringVersion(StringTagPtr, *(_QWORD *)(v15 + 8));
                goto LABEL_26;
              }
              v38 = v37 - 2;
              if ( v38 == 0 )
              {
                v39 = SdbGetStringTagPtr(a2, (unsigned int)v13);
                if ( v39 == 0 )
                  return v4;
                v27 = SdbpCheckFromStringVersion(v39, *(_QWORD *)(v15 + 8));
                goto LABEL_26;
              }
              v25 = v38 == 2;
LABEL_23:
              if ( !v25 )
                return v4;
            }
          }
        }
      }
    }
    else if ( v17 != 24593 )
    {
      v18 = v17 - 16453;
      if ( v18 == 0 )
      {
        DWORDTag = SdbReadDWORDTag(a2, (unsigned int)v13, 0xFFFFFFFFLL);
        if ( DWORDTag == -1 )
          return v4;
        v27 = DWORDTag == *(_DWORD *)(v15 + 8);
        goto LABEL_26;
      }
      v19 = v18 - 4047;
      if ( v19 == 0 )
      {
LABEL_33:
        QWORDTag = SdbReadQWORDTag(a2, (unsigned int)v13, -1);
        if ( QWORDTag == -1 )
          return v4;
        v31 = 48;
        while ( (unsigned __int16)(QWORDTag >> v31) == (unsigned __int16)(*(_QWORD *)(v15 + 8) >> v31)
             || (unsigned __int16)(QWORDTag >> v31) == 0xFFFF )
        {
          v31 -= 16;
          if ( v31 < 0 )
          {
            v27 = 1;
            goto LABEL_26;
          }
        }
        v27 = 0;
        goto LABEL_26;
      }
      v20 = v19 - 1;
      if ( v20 == 0 )
      {
LABEL_31:
        v29 = SdbReadQWORDTag(a2, (unsigned int)v13, -1);
        if ( v29 == -1 )
          return v4;
        v27 = SdbpCheckFromVersion(v29, *(_QWORD *)(v15 + 8));
        goto LABEL_26;
      }
      v21 = v20 - 1;
      if ( v21 != 0 )
      {
        v22 = v21 - 1;
        if ( v22 == 0 )
          goto LABEL_33;
        v23 = v22 - 1;
        if ( v23 == 0 )
          goto LABEL_31;
        v24 = v23 - 1;
        if ( v24 != 0 )
        {
          v25 = v24 == 4072;
          goto LABEL_23;
        }
      }
      v28 = SdbReadQWORDTag(a2, (unsigned int)v13, -1);
      if ( v28 == -1 )
        return v4;
      v27 = SdbpCheckUptoVersion(v28, *(_QWORD *)(v15 + 8));
      goto LABEL_26;
    }
    v26 = SdbGetStringTagPtr(a2, (unsigned int)v13);
    if ( v26 == 0 )
      return v4;
    v27 = AslStringPatternMatchExW(v26, *(_QWORD *)(v15 + 8));
LABEL_26:
    if ( v9 == 0 || v27 == 0 )
      goto LABEL_55;
    v9 = 1;
LABEL_56:
    v10 += 4LL;
    if ( v10 >= 0x40 )
    {
      *a1 = v9;
      return 1;
    }
  }
  if ( *(_WORD *)((char *)&unk_180038460 + v10) == 24577 )
    goto LABEL_56;
  if ( (unsigned __int16)SdbGetTagFromTagID(a2, a3, v12, v13) == 28768 )
  {
LABEL_55:
    v9 = 0;
    goto LABEL_56;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbpCheckApplicationTypeAttributes",
    5261,
    (unsigned int)"Failed to find Attribute to use for sdb tag");
  return v4;
}


// ==================== 0x18000f620: SdbpCheckBackupApplicationAttributes ====================
__int64 __fastcall SdbpCheckBackupApplicationAttributes(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v9 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    LODWORD(v9) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      v9,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v9,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  result = SdbpCheckApplicationTypeAttributes(a1, a3, a5, *(unsigned __int64 **)(a6 + 96));
  if ( (_DWORD)result != 0 )
    return 1;
  return result;
}


// ==================== 0x18000f6c0: SdbpCheckContainment ====================
__int64 __fastcall SdbpCheckContainment(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v6; // edi
  unsigned int FirstTag; // esi
  unsigned int v10; // ebp
  unsigned int DWORDTag; // esi
  __int64 StringTagPtr; // rax
  _DWORD v14[10]; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  v15 = 0;
  v14[0] = 0;
  if ( (unsigned int)Feature_CompatMatchingContainment__private_IsEnabledDeviceUsageNoInline() == 0 )
    goto LABEL_8;
  FirstTag = SdbFindFirstTag(a3, a5, 16484);
  if ( FirstTag != 0 )
  {
    v10 = SdbFindFirstTag(a3, a5, 24649);
    if ( v10 != 0 )
    {
      DWORDTag = SdbReadDWORDTag(a3, FirstTag, 0);
      if ( DWORDTag != 0 )
      {
        StringTagPtr = SdbGetStringTagPtr(a3, v10);
        if ( StringTagPtr == 0 )
        {
          AslLogCallPrintf(
            1,
            (unsigned int)"SdbpCheckContainment",
            2948,
            (unsigned int)"Failed to get the string from the database");
          goto LABEL_9;
        }
        if ( (unsigned int)((__int64 (__fastcall *)(_DWORD *, int *, __int64, _QWORD))SdbpGetVelocityState)(
                             v14,
                             &v15,
                             StringTagPtr,
                             DWORDTag) != 0 )
LABEL_8:
          v6 = 1;
      }
    }
  }
LABEL_9:
  *a1 = v15;
  if ( a6 != 0 )
    *(_DWORD *)(a6 + 80) = 1;
  return v6;
}


// ==================== 0x18000f7b0: SdbpCheckExe ====================
__int64 __fastcall SdbpCheckExe(int a1, int a2, int a3, _DWORD *a4, __int64 a5, int a6, int *a7, void *a8)
{
  unsigned int v9; // ebx
  int v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16[5]; // [rsp+34h] [rbp-14h] BYREF

  v15 = 2;
  v9 = 0;
  v16[0] = 0;
  if ( (unsigned int)SdbpCheckForMatch(a1, a2, a3, a5, (__int64)&v15, (__int64)v16) != 0 )
  {
    v11 = v15;
    if ( (a6 != 1 || v15 == 2) && (a6 != 2 || v15 != 2) )
    {
      if ( v15 == 1 )
      {
        memset_0(a8, 0, 0x80u);
        *a4 = 0;
      }
      v12 = (unsigned int)*a4;
      if ( (unsigned int)v12 < 0x10 )
      {
        v13 = v16[0];
        *((_DWORD *)a8 + 2 * v12) = a3;
        *((_DWORD *)a8 + 2 * v12 + 1) = v13;
        *a4 = v12 + 1;
        v9 = 1;
        if ( a7 != nullptr )
          *a7 = v11;
      }
      else
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpCheckExe",
          4404,
          (unsigned int)"The number of matching EXEs exceeded the max allowed");
        ++*a4;
        return 0;
      }
    }
  }
  return v9;
}


// ==================== 0x18000f8a4: SdbpCheckForMatch ====================
__int64 __fastcall SdbpCheckForMatch(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  BOOL v8; // r15d
  int v10; // esi
  BOOL v11; // edi
  unsigned __int64 v12; // r14
  unsigned int FirstTag; // eax
  unsigned __int64 QWORDTag; // rax
  int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rax
  bool v20; // zf
  unsigned int v21; // edi
  unsigned int v22; // eax
  unsigned int v24; // [rsp+40h] [rbp-198h] BYREF
  __int64 v25; // [rsp+48h] [rbp-190h]
  __int64 v26; // [rsp+50h] [rbp-188h]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-178h] BYREF

  v25 = a1;
  v8 = false;
  v24 = 0;
  v26 = a6;
  v10 = 1;
  if ( (unsigned int)SdbFindFirstTag(a2, a3, 4109) != 0 )
    v8 = *(_DWORD *)(a4 + 80) == 0;
  v11 = true;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  v12 = (VersionInformation.dwBuildNumber
       | ((VersionInformation.dwMinorVersion | ((unsigned __int64)VersionInformation.dwMajorVersion << 16)) << 16)) << 16;
  FirstTag = SdbFindFirstTag(a2, a3, 20509);
  if ( FirstTag != 0 )
  {
    QWORDTag = SdbReadQWORDTag(a2, FirstTag, 0);
    v15 = 48;
    while ( (unsigned __int16)(QWORDTag >> v15) == (unsigned __int16)(v12 >> v15)
         || (unsigned __int16)(QWORDTag >> v15) == 0xFFFF )
    {
      v15 -= 16;
      if ( v15 < 0 )
        goto LABEL_10;
    }
    v11 = false;
  }
LABEL_10:
  v16 = SdbFindFirstTag(a2, a3, 20511);
  if ( v16 != 0 )
  {
    v17 = SdbReadQWORDTag(a2, v16, 0);
    v11 = v11 && (unsigned int)SdbpCheckFromVersion(v17, v12) != 0;
  }
  v18 = SdbFindFirstTag(a2, a3, 20510);
  if ( v18 != 0 )
  {
    v19 = SdbReadQWORDTag(a2, v18, 0);
    if ( !v11 )
    {
LABEL_27:
      v21 = 0;
      goto LABEL_28;
    }
    v20 = (unsigned int)SdbpCheckUptoVersion(v19, v12) == 0;
  }
  else
  {
    v20 = !v11;
  }
  if ( v20 )
    goto LABEL_27;
  if ( (unsigned int)SdbpMatchList((unsigned int)&v24, 0, v25, a2, a3, a4, 0) == 0 )
    goto LABEL_27;
  v21 = v24;
  if ( v24 == 0 || (unsigned int)SdbpGetExeEntryFlags(a2, a3, v26) == 0 )
    goto LABEL_27;
  if ( a5 != nullptr )
  {
    v22 = SdbFindFirstTag(a2, a3, 12289);
    if ( v22 != 0 )
      *a5 = (unsigned __int16)SdbReadWORDTag(a2, v22, 2);
    else
      *a5 = 2;
  }
LABEL_28:
  if ( *(_DWORD *)(a4 + 80) == 0 || v8 )
    v10 = 0;
  *(_DWORD *)(a4 + 80) = v10;
  return v21;
}


// ==================== 0x18000faf0: SdbpCheckMatchingDevice ====================
__int64 __fastcall SdbpCheckMatchingDevice(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 (__fastcall *v6)(__int64); // rbp
  unsigned int v7; // ebx
  const char *v10; // r9
  int v11; // r8d
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax

  v6 = *(__int64 (__fastcall **)(__int64))(a2 + 1744);
  v7 = 0;
  *a1 = 0;
  if ( v6 == nullptr )
  {
    v10 = "No device query callback specified";
    v11 = 2267;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingDevice", v11, (_DWORD)v10);
    return v7;
  }
  FirstTag = SdbFindFirstTag(a3, a5, 24577);
  if ( FirstTag == 0 )
  {
    v10 = "Failed to read HWID attribute";
    v11 = 2273;
    goto LABEL_3;
  }
  StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
  if ( StringTagPtr == 0 )
  {
    v10 = "Failed to get HWID";
    v11 = 2279;
    goto LABEL_3;
  }
  v7 = 1;
  *a1 = v6(StringTagPtr);
  if ( a6 != 0 )
    *(_DWORD *)(a6 + 80) = 1;
  return v7;
}


// ==================== 0x18000fbc0: SdbpCheckMatchingDir ====================
__int64 __fastcall SdbpCheckMatchingDir(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, WCHAR *P)
{
  unsigned int v7; // ebx
  int DoesDirectoryExistNtPath; // r13d
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  _WORD *v11; // r15
  const char *v12; // r9
  int v13; // r8d
  __int64 v14; // r14
  WCHAR *v15; // rsi
  int *v16; // r12
  int v17; // ebp
  unsigned __int16 v18; // ax
  __int64 v19; // rcx

  v7 = 0;
  DoesDirectoryExistNtPath = 0;
  FirstTag = SdbFindFirstTag(a3, a5, 24577);
  if ( FirstTag != 0 )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v11 = (_WORD *)StringTagPtr;
    if ( StringTagPtr == 0 )
    {
      v12 = "Failed to get the string from the database";
      v13 = 3168;
LABEL_4:
      AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingDir", v13, (_DWORD)v12);
      goto LABEL_20;
    }
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)(StringTagPtr + 2 * v14) != 0 );
    v15 = P;
    if ( (*(_BYTE *)P & 1) == 0 && (unsigned int)SdbpInitializeSearchDBContext(P) == 0 )
    {
      v12 = "Failed to initialize SEARCHDBCONTEXT";
      v13 = 3181;
      goto LABEL_4;
    }
    v16 = *((int **)v15 + 9);
    v17 = 0;
    if ( *v16 > 0 )
    {
      while ( 1 )
      {
        P = nullptr;
        if ( (unsigned int)SdbpResolveMatchingFile(a2, v15, v11, (unsigned int)v14, &v16[12 * v17 + 2], &P) == 0 )
        {
          v12 = "Failed to resolve matching dir";
          v13 = 3205;
          goto LABEL_4;
        }
        DoesDirectoryExistNtPath = AslDoesDirectoryExistNtPath(P);
        if ( P != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( DoesDirectoryExistNtPath != 0 )
          break;
        if ( ++v17 >= *v16 )
          goto LABEL_16;
      }
      if ( v17 > 0 )
        *((_DWORD *)v15 + 20) = 1;
    }
LABEL_16:
    v18 = *v11 - 37;
    if ( v18 <= 0x37u )
    {
      v19 = 0x80000000000201LL;
      if ( _bittest64(&v19, (unsigned __int8)v18) )
        *((_DWORD *)v15 + 20) = 1;
    }
    v7 = 1;
  }
LABEL_20:
  *a1 = DoesDirectoryExistNtPath;
  return v7;
}


// ==================== 0x18000fd80: SdbpCheckMatchingFiles ====================
__int64 __fastcall SdbpCheckMatchingFiles(int *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, _QWORD *a6)
{
  int v7; // r12d
  int *v8; // rsi
  unsigned int v9; // r14d
  PVOID v10; // rdi
  PVOID v11; // r15
  unsigned int FirstTag; // eax
  _WORD *StringTagPtr; // r13
  _QWORD *v14; // rsi
  int v15; // eax
  __int64 v16; // rdx
  int *v17; // r8
  int v18; // r12d
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  int v22; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  int *v25; // [rsp+48h] [rbp-8h]
  int v28; // [rsp+A0h] [rbp+50h]

  v28 = a3;
  v7 = a2;
  v22 = 0;
  v8 = a1;
  P = nullptr;
  v9 = 0;
  v10 = nullptr;
  v11 = nullptr;
  FirstTag = SdbFindFirstTag(a3, a5, 24577);
  if ( FirstTag == 0 )
    goto LABEL_34;
  StringTagPtr = (_WORD *)SdbGetStringTagPtr(a3, FirstTag);
  if ( StringTagPtr == nullptr )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpCheckMatchingFiles",
      3305,
      (unsigned int)"Failed to get the string from the database");
    goto LABEL_34;
  }
  v14 = a6;
  if ( *StringTagPtr != 42 )
  {
    v16 = -1;
    do
      ++v16;
    while ( StringTagPtr[v16] != 0 );
    v24 = v16;
    if ( (*(_BYTE *)a6 & 1) == 0 )
    {
      if ( (unsigned int)SdbpInitializeSearchDBContext(a6) == 0 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpCheckMatchingFiles",
          3364,
          (unsigned int)"Failed to initialize SEARCHDBCONTEXT");
        goto LABEL_33;
      }
      LODWORD(v16) = v24;
    }
    v17 = (int *)v14[9];
    v18 = 0;
    v25 = v17;
    if ( *v17 <= 0 )
      goto LABEL_29;
    while ( 1 )
    {
      if ( (unsigned int)SdbpResolveMatchingFile(a2, v14, StringTagPtr, (unsigned int)v16, &v17[12 * v18 + 2], &P) == 0 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpCheckMatchingFiles",
          3388,
          (unsigned int)"Failed to resolve matching file");
        v10 = P;
        goto LABEL_33;
      }
      v10 = P;
      a6 = nullptr;
      if ( (int)AslFileMappingCreate(&a6, P, 0) < 0 )
        break;
      v11 = a6;
      if ( (int)SdbpCheckAllAttributes((unsigned int)&v22, a2, v28, a5, (__int64)a6) >= 0 )
      {
        if ( v18 > 0 )
          *((_DWORD *)v14 + 20) = 1;
LABEL_29:
        v19 = *StringTagPtr - 37;
        if ( v19 <= 0x37u )
        {
          v20 = 0x80000000000201LL;
          if ( _bittest64(&v20, (unsigned __int8)v19) )
            *((_DWORD *)v14 + 20) = 1;
        }
LABEL_32:
        v9 = 1;
        goto LABEL_33;
      }
      AslFileMappingDelete(v11);
      a6 = nullptr;
      v11 = nullptr;
      if ( v10 != nullptr )
        goto LABEL_26;
LABEL_28:
      v17 = v25;
      ++v18;
      LODWORD(v16) = v24;
      v10 = nullptr;
      P = nullptr;
      if ( v18 >= *v25 )
        goto LABEL_29;
    }
    if ( v10 != nullptr )
LABEL_26:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v11 = a6;
    goto LABEL_28;
  }
  if ( a6[1] == 0 )
  {
    v22 = 1;
    goto LABEL_32;
  }
  v15 = SdbpCheckAllAttributes((unsigned int)&v22, v7, a3, a5, a6[1]);
  if ( v15 == -1073741766 || v15 == -1073741772 || v15 == -1073741620 || v15 >= 0 )
    v9 = 1;
  else
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpCheckMatchingFiles",
      3330,
      (unsigned int)"Failed to check file attributes [%x]");
LABEL_33:
  v8 = a1;
LABEL_34:
  AslFileMappingDelete(v11);
  if ( v10 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *v8 = v22;
  return v9;
}


// ==================== 0x180010080: SdbpCheckMatchingRegistry ====================
__int64 __fastcall SdbpCheckMatchingRegistry(_DWORD *a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // edx
  unsigned int v7; // ebx
  const char *v9; // r9
  int v10; // r8d
  unsigned int v12; // [rsp+58h] [rbp-1h] BYREF
  int v13; // [rsp+5Ch] [rbp+3h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+17h] BYREF
  __int64 v17; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+27h] BYREF
  __int64 v19; // [rsp+88h] [rbp+2Fh] BYREF
  int v20; // [rsp+A8h] [rbp+4Fh] BYREF

  v6 = a5;
  v7 = 0;
  *a1 = 0;
  v13 = 0;
  v19 = 0;
  v18 = 0;
  v12 = 0;
  v17 = 0;
  v20 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  if ( (unsigned int)SdbpGetRegistryMatchingAttributes(
                       a3,
                       v6,
                       (unsigned int)&v19,
                       (unsigned int)&v18,
                       (__int64)&v12,
                       (__int64)&v17,
                       (__int64)&v20,
                       (__int64)&v16,
                       (__int64)&v15,
                       (__int64)&v14) != 0 )
  {
    if ( (unsigned int)SdbpCheckMatchingRegistryEntry(v19, v18, v12, v17, v20, v16, v15, v14, &v13) != 0 )
    {
      v7 = 1;
      *(_DWORD *)(a6 + 80) = 1;
      *a1 = v13;
      return v7;
    }
    v9 = "Failed to check MATCHING_REG entry";
    v10 = 1737;
  }
  else
  {
    v9 = "Failed to read MATCHING_REG entry";
    v10 = 1720;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingRegistry", v10, (_DWORD)v9);
  return v7;
}


// ==================== 0x1800101ac: SdbpCheckMatchingRegistryEntry ====================
__int64 __fastcall SdbpCheckMatchingRegistryEntry(
        __int64 a1,
        wchar_t *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  unsigned int v10; // edi
  void *KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int64 SystemInformation; // [rsp+98h] [rbp-68h] BYREF
  int v16; // [rsp+A0h] [rbp-60h]
  WCHAR SourceString[264]; // [rsp+B0h] [rbp-50h] BYREF

  SourceString[0] = 0;
  KeyHandle = nullptr;
  SystemInformation = 0;
  *a9 = 0;
  v16 = 0;
  v10 = 0;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( (int)RtlStringCchPrintfW(SourceString, 260, L"\\REGISTRY\\MACHINE\\%s", a1) < 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpCheckMatchingRegistryEntry",
      1489,
      (unsigned int)"Failed to construct full key path");
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    goto LABEL_9;
  if ( ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, nullptr) < 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpCheckMatchingRegistryEntry",
      1524,
      (unsigned int)"Failed to get processor architecture [%x]");
    goto LABEL_10;
  }
  if ( (_WORD)SystemInformation == 9 && ZwOpenKey(&KeyHandle, 0x20219u, &ObjectAttributes) >= 0 )
LABEL_9:
    v10 = SdbpCheckMatchingRegistryValue(KeyHandle, a2, a5, a6, Buf1, Size, (__int64)a9);
  else
    v10 = 1;
LABEL_10:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return v10;
}


// ==================== 0x1800103b0: SdbpCheckMatchingRegistryValue ====================
__int64 __fastcall SdbpCheckMatchingRegistryValue(
        HANDLE KeyHandle,
        wchar_t *String1,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  char *v13; // rsi
  _DWORD *v14; // rdi
  unsigned int v15; // ebx
  const WCHAR *v16; // rdx
  NTSTATUS v17; // eax
  _DWORD *Heap; // rax
  const char *v19; // r9
  int v20; // r8d
  int v21; // eax
  _DWORD *v22; // r14
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  bool v28; // zf
  char *v29; // rax
  char *v30; // rcx
  char *v31; // rax
  PCWSTR SourceString; // [rsp+38h] [rbp-18h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+38h] BYREF

  SourceString = nullptr;
  ResultLength = 0;
  v13 = nullptr;
  v14 = nullptr;
  v15 = 0;
  DestinationString = 0;
  if ( String1 == nullptr || *String1 == 0 )
    goto LABEL_48;
  if ( wcsicmp_0(String1, L"dbRegistryDefaultName") != 0 )
  {
    if ( (int)AslStringDuplicate(&SourceString, String1) < 0 )
      goto LABEL_52;
    v16 = SourceString;
  }
  else
  {
    v16 = nullptr;
  }
  RtlInitUnicodeString(&DestinationString, v16);
  v17 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, nullptr, 0, &ResultLength);
  if ( v17 < 0 && v17 != -2147483643 && v17 != -1073741789 )
  {
    v15 = 1;
    goto LABEL_52;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
  v14 = Heap;
  if ( Heap == nullptr )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingRegistryValue", 1205, (unsigned int)"Failed to allocate memory");
    goto LABEL_52;
  }
  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, Heap, ResultLength, &ResultLength) >= 0 )
  {
    v21 = v14[1];
    if ( a3 == 0 )
    {
      *a9 = 1;
LABEL_19:
      v15 = 1;
      goto LABEL_49;
    }
    if ( v21 != a3 )
      goto LABEL_19;
    v22 = (_DWORD *)((char *)v14 + (unsigned int)v14[2]);
    v23 = v21 - 1;
    if ( v23 != 0 && (v24 = v23 - 1) != 0 )
    {
      v25 = v24 - 1;
      if ( v25 == 0 )
      {
        if ( Size == v14[3] )
        {
          v28 = memcmp_0(Buf1, (char *)v14 + (unsigned int)v14[2], Size) == 0;
          goto LABEL_38;
        }
LABEL_47:
        v15 = 1;
        goto LABEL_49;
      }
      v26 = v25 - 1;
      if ( v26 == 0 )
      {
        v28 = a5 == *v22;
        goto LABEL_38;
      }
      v27 = v26 - 3;
      if ( v27 != 0 )
      {
        if ( v27 != 4 )
        {
          v19 = "Unknown registry value data type";
          v20 = 1351;
          goto LABEL_16;
        }
        v28 = a6 == *(_QWORD *)v22;
LABEL_38:
        if ( !v28 )
          goto LABEL_47;
LABEL_48:
        *a9 = 1;
        v15 = 1;
        if ( v14 == nullptr )
          goto LABEL_50;
        goto LABEL_49;
      }
      v29 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v14[3] + 2LL);
      v13 = v29;
      if ( v29 == nullptr )
      {
        v20 = 1276;
LABEL_44:
        v19 = "Failed to allocate memory";
        goto LABEL_16;
      }
      memmove_0(v29, v22, (unsigned int)v14[3]);
      v30 = v13;
      for ( *(_WORD *)&v13[2 * ((unsigned __int64)(unsigned int)v14[3] >> 1)] = 0; v30 < &v13[v14[3] & 0xFFFFFFFE]; v30 += 2 )
      {
        if ( *(_WORD *)v30 == 0 )
        {
          if ( *((_WORD *)v30 + 1) == 0 )
            break;
          *(_WORD *)v30 = 59;
        }
      }
    }
    else
    {
      v31 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v14[3] + 2LL);
      v13 = v31;
      if ( v31 == nullptr )
      {
        v20 = 1253;
        goto LABEL_44;
      }
      memmove_0(v31, v22, (unsigned int)v14[3]);
      *(_WORD *)&v13[2 * ((unsigned __int64)(unsigned int)v14[3] >> 1)] = 0;
    }
    if ( (unsigned int)AslStringPatternMatchExW(a4, v13) != 0 )
      goto LABEL_48;
    goto LABEL_47;
  }
  v19 = "Failed to read value";
  v20 = 1216;
LABEL_16:
  AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingRegistryValue", v20, (_DWORD)v19);
LABEL_49:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
LABEL_50:
  if ( v13 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
LABEL_52:
  if ( SourceString != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)SourceString);
  return v15;
}


// ==================== 0x180010770: SdbpCheckMatchingText ====================
__int64 __fastcall SdbpCheckMatchingText(_DWORD *a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v6; // edi
  const char *v9; // r9
  int v10; // r8d
  __int64 v11; // rbx
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+5Ch] [rbp-14h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h] BYREF
  __int64 v18; // [rsp+68h] [rbp-8h] BYREF
  int v19; // [rsp+90h] [rbp+20h] BYREF

  v6 = 0;
  v19 = 0x2000;
  *a1 = 0;
  v16 = 0;
  v15 = 0;
  v18 = 0;
  P = nullptr;
  v14 = 0;
  v13 = 0;
  if ( (unsigned int)SdbpGetMatchingTextAttributes(
                       a3,
                       a5,
                       (unsigned int)&v18,
                       (unsigned int)&P,
                       (__int64)&v14,
                       (__int64)&v13,
                       (__int64)&v19) == 0 )
  {
    v9 = "Failed to read MATCHING_TEXT entry";
    v10 = 2182;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingText", v10, (_DWORD)v9);
    goto LABEL_7;
  }
  v11 = a6;
  if ( (unsigned int)SdbpCheckMatchingTextEntry(a2, a6, v18, (_DWORD)P, v14, v13, v19, (__int64)&v16, (__int64)&v15) == 0 )
  {
    v9 = "Failed to check MATCHING_TEXT entry";
    v10 = 2199;
    goto LABEL_3;
  }
  v6 = 1;
  *(_DWORD *)(v11 + 80) |= v15;
  *a1 = v16;
LABEL_7:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}


// ==================== 0x1800108a8: SdbpCheckMatchingTextEntry ====================
__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        _BYTE *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8,
        _DWORD *a9)
{
  _DWORD *v10; // r12
  unsigned int v12; // edi
  PVOID v13; // rbx
  int *v14; // r14
  int v15; // edi
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  _PEB *v20; // rax
  __int64 v21; // rbx
  _BYTE *Heap; // rax
  _BYTE *v23; // r15
  const void *v24; // rdx
  unsigned int v25; // r8d
  unsigned int v26; // r9d
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  unsigned int v29; // edx
  _WORD *v30; // rsi
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  unsigned int v33; // edx
  _BYTE *v34; // r10
  int v35; // esi
  const char *v36; // r9
  int v37; // r8d
  unsigned __int16 v38; // ax
  __int64 v39; // rcx
  int v41; // [rsp+30h] [rbp-30h]
  PVOID v42; // [rsp+38h] [rbp-28h] BYREF
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-18h]
  _WORD *v45; // [rsp+B0h] [rbp+50h]

  v45 = a3;
  v10 = a9;
  v12 = 0;
  v41 = 0;
  P = nullptr;
  v13 = nullptr;
  v42 = nullptr;
  *a8 = 0;
  *a9 = 0;
  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( (unsigned int)SdbpInitializeSearchDBContext(a2) == 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCheckMatchingTextEntry",
        1921,
        (unsigned int)"Failed to initialize SEARCHDBCONTEXT");
      goto LABEL_80;
    }
    a3 = v45;
  }
  v14 = *(int **)(a2 + 72);
  v15 = 0;
  if ( *v14 <= 0 )
    goto LABEL_78;
  while ( 1 )
  {
    v16 = -1;
    do
      ++v16;
    while ( a3[v16] != 0 );
    if ( (unsigned int)SdbpResolveMatchingFile(a1, a2, a3, v16, &v14[12 * v15 + 2], &P) == 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCheckMatchingTextEntry",
        1945,
        (unsigned int)"Failed to resolve matching text file");
      goto LABEL_77;
    }
    v17 = AslFileMappingCreate(&v42, P, 0);
    v13 = v42;
    if ( v17 >= 0 )
      v17 = AslFileMappingEnsureMappedAs(v42, 0);
    if ( v17 != -1073741766 && v17 != -1073741772 && v17 != -1073741620 )
      break;
    AslFileMappingDelete(v13);
    v13 = nullptr;
    v42 = nullptr;
    if ( P != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v13 = v42;
    }
    ++v15;
    P = nullptr;
    if ( v15 >= *v14 )
      goto LABEL_78;
    a3 = v45;
  }
  if ( v17 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingTextEntry", 1977, (unsigned int)"Failed to map file [%x]");
LABEL_77:
    v12 = 0;
    goto LABEL_80;
  }
  if ( v15 > 0 )
    *a9 = 1;
  if ( v13 != nullptr )
  {
    v18 = a7;
    v19 = 0;
    if ( (unsigned __int64)a7 >= *((_QWORD *)v13 + 3) )
      v18 = *((_DWORD *)v13 + 6);
    v44 = *((_QWORD *)v13 + 4);
    if ( a5 > v18 )
    {
      v10 = a9;
      goto LABEL_78;
    }
    if ( v18 == 0 )
    {
LABEL_71:
      v10 = a9;
      *a8 = v41;
      goto LABEL_79;
    }
    while ( 1 )
    {
      if ( v19 > a5 )
        v19 += (a6 == 3) + 1 - a5;
      v20 = NtCurrentPeb();
      v21 = v18 - v19;
      if ( (unsigned int)v21 > 0x1000 )
        v21 = 4096;
      Heap = RtlAllocateHeap(v20->ProcessHeap, 8u, v21 + 2);
      v23 = Heap;
      if ( Heap == nullptr )
        break;
      v24 = (const void *)(v44 + v19);
      if ( (unsigned __int64)v24 < v44 )
      {
        v36 = "Overflow doing pointer addition";
        v37 = 2055;
        goto LABEL_75;
      }
      memcpy_0(Heap, v24, (unsigned int)v21);
      if ( a6 == 1 || a6 == 2 )
      {
        if ( (_DWORD)v21 != 0 && a5 <= (unsigned int)v21 )
        {
          v31 = 0;
          while ( 1 )
          {
            v32 = 0;
            v33 = v31;
            if ( a5 != 0 )
            {
              v34 = a4;
              while ( v33 < (unsigned int)v21 )
              {
                if ( v23[v33] == 0 && ++v33 >= (unsigned int)v21 )
                  goto LABEL_69;
                if ( v23[v33] == *v34 )
                {
                  ++v32;
                  ++v34;
                  ++v33;
                  if ( v32 < a5 )
                    continue;
                }
                break;
              }
            }
            if ( v32 == a5 )
              break;
            if ( ++v31 + a5 > (unsigned int)v21 )
              goto LABEL_69;
          }
          v35 = v41;
          if ( &v23[v31] != nullptr )
            v35 = 1;
          v41 = v35;
        }
      }
      else
      {
        if ( a6 != 3 )
        {
          v36 = "Unknown file encoding";
          v37 = 2089;
          goto LABEL_75;
        }
        v25 = a5 >> 1;
        v26 = (unsigned int)v21 >> 1;
        if ( (unsigned int)v21 >> 1 != 0 && v25 <= v26 )
        {
          v27 = 0;
          while ( 1 )
          {
            v28 = 0;
            v29 = v27;
            if ( v25 != 0 )
            {
              v30 = a4;
              while ( v29 < v26 )
              {
                if ( *(_WORD *)&v23[2 * v29] == 0 && ++v29 >= v26 )
                  goto LABEL_69;
                if ( *(_WORD *)&v23[2 * v29] == *v30 )
                {
                  ++v30;
                  ++v28;
                  ++v29;
                  if ( v28 < v25 )
                    continue;
                }
                break;
              }
            }
            if ( v28 == v25 )
              break;
            if ( ++v27 + v25 > v26 )
              goto LABEL_69;
          }
          if ( &v23[2 * v27] != nullptr )
            v41 = 1;
        }
      }
LABEL_69:
      v19 += v21;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      if ( v19 >= v18 )
      {
        v13 = v42;
        goto LABEL_71;
      }
    }
    v36 = "Failed to allocate temp buffer";
    v37 = 2048;
LABEL_75:
    AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingTextEntry", v37, (_DWORD)v36);
    v13 = v42;
    v12 = 0;
    v10 = a9;
  }
  else
  {
LABEL_78:
    *a8 = 0;
LABEL_79:
    v12 = 1;
  }
LABEL_80:
  v38 = *v45 - 37;
  if ( v38 <= 0x37u )
  {
    v39 = 0x80000000000201LL;
    if ( _bittest64(&v39, (unsigned __int8)v38) )
      *v10 = 1;
  }
  if ( P != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v13 = v42;
  }
  if ( v13 != nullptr )
    AslFileMappingDelete(v13);
  return v12;
}


// ==================== 0x180010d80: SdbpCheckMatchingWildcardFiles ====================
__int64 __fastcall SdbpCheckMatchingWildcardFiles(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _DWORD *v7; // r13
  unsigned int v8; // ebx
  PVOID v9; // rsi
  void *v10; // r14
  int *i; // rdi
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v14; // r12d
  __int64 v15; // r8
  __int64 v16; // r13
  int *v17; // rdx
  __int64 v18; // rdx
  int First; // eax
  int *v21; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v25; // [rsp+58h] [rbp-A8h]
  int *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  _BYTE v30[528]; // [rsp+80h] [rbp-80h] BYREF

  v29 = a3;
  v27 = a2;
  v7 = a1;
  v25 = a1;
  v8 = 0;
  v23 = 0;
  v9 = nullptr;
  P = nullptr;
  v10 = nullptr;
  v24 = nullptr;
  i = nullptr;
  v21 = nullptr;
  FirstTag = SdbFindFirstTag(a3, a5, 24577);
  if ( FirstTag != 0 )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v14 = 0;
    v28 = StringTagPtr;
    v15 = StringTagPtr;
    if ( StringTagPtr == 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCheckMatchingWildcardFiles",
        3510,
        (unsigned int)"Failed to get the string from the database");
      goto LABEL_32;
    }
    v16 = -1;
    do
      ++v16;
    while ( *(_WORD *)(StringTagPtr + 2 * v16) != 0 );
    v8 = 1;
    if ( (*(_BYTE *)a6 & 1) == 0 )
    {
      if ( (unsigned int)SdbpInitializeSearchDBContext(a6) == 0 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpCheckMatchingWildcardFiles",
          3524,
          (unsigned int)"Failed to initialize SEARCHDBCONTEXT");
        v8 = 0;
LABEL_31:
        v7 = v25;
        goto LABEL_32;
      }
      v15 = v28;
    }
    v17 = *(int **)(a6 + 72);
    v26 = v17;
    if ( *v17 <= 0 )
    {
LABEL_30:
      *(_DWORD *)(a6 + 80) = 1;
    }
    else
    {
      while ( (unsigned int)SdbpResolveMatchingFile(v27, a6, v15, (unsigned int)v16, &v17[12 * v14 + 2], &P) != 0 )
      {
        if ( i != nullptr )
        {
          if ( i != (int *)-1LL )
          {
            v21 = i;
            AslpPathWildcardFreeFindContext(&v21);
          }
          v21 = nullptr;
        }
        memset_0(v30, 0, 0x208u);
        v9 = P;
        First = AslPathWildcardFindFirst(v30, v18, P, &v21);
        for ( i = v21; First >= 0; First = AslPathWildcardFindNext(v30, 260, i) )
        {
          if ( v10 != nullptr )
          {
            AslFileMappingDelete(v10);
            v24 = nullptr;
          }
          First = AslFileMappingCreate(&v24, v30, 0);
          v10 = v24;
          if ( First < 0 )
            break;
          if ( (int)SdbpCheckAllAttributes((unsigned int)&v23, v27, v29, a5, (__int64)v24) >= 0 )
            goto LABEL_30;
        }
        if ( First != -2147483642 )
          AslLogCallPrintf(
            3,
            (unsigned int)"SdbpCheckMatchingWildcardFiles",
            3602,
            (unsigned int)"AslPathWildcardFindFirst/Next failed to find a file [%x]");
        if ( v9 != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v10 = v24;
          i = v21;
          v9 = nullptr;
          P = nullptr;
        }
        v17 = v26;
        if ( ++v14 >= *v26 )
          goto LABEL_30;
        v15 = v28;
      }
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCheckMatchingWildcardFiles",
        3548,
        (unsigned int)"Failed to resolve matching file");
      v9 = P;
      v8 = 0;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( (unsigned __int64)i - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v26 = i;
    AslpPathWildcardFreeFindContext(&v26);
  }
  AslFileMappingDelete(v10);
  if ( v9 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *v7 = v23;
  return v8;
}


// ==================== 0x1800110c0: SdbpCheckMatchingWildcardRegistry ====================
__int64 __fastcall SdbpCheckMatchingWildcardRegistry(_DWORD *a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // edx
  unsigned int v7; // ebx
  const char *v9; // r9
  int v10; // r8d
  int v12; // [rsp+58h] [rbp-1h] BYREF
  _DWORD v13[3]; // [rsp+5Ch] [rbp+3h] BYREF
  void *v14; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  int v16[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v17[2]; // [rsp+80h] [rbp+27h] BYREF
  int v18[4]; // [rsp+88h] [rbp+2Fh] BYREF
  int v19; // [rsp+A8h] [rbp+4Fh] BYREF

  v6 = a5;
  v7 = 0;
  *a1 = 0;
  memset(v13, 0, sizeof(v13));
  *(_QWORD *)v18 = 0;
  *(_QWORD *)v17 = 0;
  v12 = 0;
  *(_QWORD *)v16 = 0;
  v19 = 0;
  v15 = 0;
  v14 = nullptr;
  if ( (unsigned int)SdbpGetRegistryMatchingAttributes(
                       a3,
                       v6,
                       (unsigned int)v18,
                       (unsigned int)v17,
                       (__int64)&v12,
                       (__int64)v16,
                       (__int64)&v19,
                       (__int64)&v15,
                       (__int64)&v14,
                       (__int64)&v13[1]) != 0 )
  {
    if ( (unsigned int)SdbpCheckMatchingWildcardRegistryEntry(
                         v18[0],
                         v17[0],
                         v12,
                         v16[0],
                         v19,
                         v15,
                         v14,
                         *(size_t *)&v13[1],
                         (__int64)v13) != 0 )
    {
      v7 = 1;
      *(_DWORD *)(a6 + 80) = 1;
      *a1 = v13[0];
      return v7;
    }
    v9 = "Failed to check MATCHING_WILDCARD_REGISTRY entry";
    v10 = 1650;
  }
  else
  {
    v9 = "Failed to read MATCHING_WILDCARD_REGISTRY entry";
    v10 = 1633;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpCheckMatchingWildcardRegistry", v10, (_DWORD)v9);
  return v7;
}


// ==================== 0x1800111ec: SdbpCheckMatchingWildcardRegistryEntry ====================
__int64 __fastcall SdbpCheckMatchingWildcardRegistryEntry(
        __int64 a1,
        wchar_t *a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  _PEB *v10; // rax
  void *v13; // rbp
  _QWORD *Heap; // rax
  _QWORD *v15; // rbx
  int v16; // esi
  unsigned __int64 v17; // r14
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  char v20; // al
  unsigned __int64 i; // rdi
  int matched; // esi
  int v23; // esi
  int Next; // esi
  HANDLE KeyHandle[2]; // [rsp+50h] [rbp-38h] BYREF

  KeyHandle[0] = nullptr;
  v10 = NtCurrentPeb();
  v13 = nullptr;
  *a9 = 0;
  Heap = RtlAllocateHeap(v10->ProcessHeap, 8u, 0x20u);
  v15 = Heap;
  if ( Heap != nullptr )
  {
    Heap[2] = 0;
    Heap[3] = 0;
    Heap[1] = Heap;
    *Heap = Heap;
    v16 = AslStringDuplicate(Heap + 3, a1);
    if ( v16 < 0 )
      goto LABEL_21;
    v17 = v15[3];
    v18 = -1;
    do
      ++v18;
    while ( *(_WORD *)(v17 + 2 * v18) != 0 );
    v19 = v17 + 2LL * (unsigned int)v18;
    v20 = 0;
    for ( i = v19 - 2; i > v17; i -= 2LL )
    {
      if ( *(_WORD *)i == 42 || *(_WORD *)i == 63 )
      {
        v20 = 1;
      }
      else if ( *(_WORD *)i == 92 )
      {
        if ( v20 != 0 )
        {
          matched = AslpAllocMatchNode(i + 2, v19, v15);
          if ( matched < 0 )
            goto LABEL_21;
          v19 = i;
          *(_WORD *)i = 0;
          v20 = 0;
        }
        else
        {
          v19 = i;
        }
      }
    }
    if ( v20 == 0 )
      v19 = i;
    v23 = AslpAllocMatchNode(i & -(__int64)(v20 != 0), v19, v15);
    if ( v23 < 0 || (v15[2] = *v15, (Next = AslRegWildcardFindNext(KeyHandle, v15)) < 0) )
    {
LABEL_21:
      AslRegWildcardFindClose(v15);
    }
    else
    {
      v13 = v15;
      while ( ((unsigned int)SdbpCheckMatchingRegistryValue(KeyHandle[0], a2, a3, a4, a5, a6, Buf1, Size, a9) == 0
            || *a9 == 0)
           && (int)AslRegWildcardFindNext(KeyHandle, v15) >= 0 )
        ;
    }
  }
  AslRegWildcardFindClose(v13);
  return 1;
}


// ==================== 0x1800113d0: SdbpCheckOSKind ====================
__int64 __fastcall SdbpCheckOSKind(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  *a1 = ((unsigned int)SdbReadDWORDTag(a3, a5, 0) & *(_DWORD *)(a2 + 568)) != 0;
  return 1;
}


// ==================== 0x180011420: SdbpCheckPackageAttributes ====================
__int64 __fastcall SdbpCheckPackageAttributes(int *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( (unsigned __int16)SdbGetTagFromTagID(a3, a5, a3, a4) == 28758
    || (unsigned __int16)SdbGetTagFromTagID(a3, a5, v8, v9) == 28761 )
  {
    v11 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
    if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
    {
      LODWORD(v11) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
        v11,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v11,
        3,
        (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
    }
  }
  result = SdbpCheckApplicationTypeAttributes(a1, a3, a5, *(unsigned __int64 **)(a6 + 88));
  if ( (_DWORD)result != 0 )
    return 1;
  return result;
}


// ==================== 0x180011500: SdbpCheckRuntimePlatform ====================
__int64 __fastcall SdbpCheckRuntimePlatform(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int DWORDTag; // eax

  v5 = *(_DWORD *)(a2 + 552);
  DWORDTag = SdbReadDWORDTag(a3, a5, 255);
  return SdbpCheckRuntimePlatformImpl(a1, *(unsigned int *)(a3 + 2608), v5, DWORDTag);
}


// ==================== 0x180011558: SdbpCheckRuntimePlatformImpl ====================
__int64 __fastcall SdbpCheckRuntimePlatformImpl(int *a1, char a2, unsigned int a3, unsigned int a4)
{
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // eax

  if ( (a2 & 2) != 0 )
  {
    v5 = 0;
    if ( a4 != -1073741824 )
    {
      v6 = 0;
      while ( 1 )
      {
        if ( ((a4 >> v6) & 0x40) != 0 )
        {
          v7 = (a4 >> v6) & 0x3F;
          if ( v7 != 0 )
          {
            v8 = v7 - 5;
            if ( v8 == 0 )
            {
              v12 = a3 >> 3;
LABEL_14:
              v5 = v12 & 1;
              if ( v5 != 0 )
                goto LABEL_21;
              goto LABEL_18;
            }
            v9 = v8 - 4;
            if ( v9 == 0 )
              goto LABEL_11;
            v10 = v9 - 2;
            if ( v10 == 0 || (v11 = v10 - 1) == 0 )
            {
              v12 = a3 >> 2;
              goto LABEL_14;
            }
            if ( v11 == 1 )
            {
LABEL_11:
              v12 = a3 >> 1;
              goto LABEL_14;
            }
          }
          else if ( (a3 & 1) != 0 )
          {
            break;
          }
          v5 = 0;
        }
LABEL_18:
        v6 += 8;
        if ( v6 >= 24 )
          goto LABEL_21;
      }
    }
    v5 = 1;
LABEL_21:
    *a1 = v5;
    return 1;
  }
  else
  {
    *a1 = (a3 & a4) != 0;
    return 1;
  }
}


// ==================== 0x180011610: SdbpCheckSdbCapability ====================
__int64 __fastcall SdbpCheckSdbCapability(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v8; // ebx
  int v9; // edi
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v13 = 0;
  v9 = 0;
  FirstTag = SdbFindFirstTag(a3, a5, 24577);
  if ( FirstTag != 0 )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    if ( StringTagPtr != 0 )
    {
      SdbpIsSdbCapabilityPresent(&v13, a2, StringTagPtr);
      v9 = v13;
      v8 = 1;
    }
    else
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCheckSdbCapability",
        3018,
        (unsigned int)"Failed to get the string from the database");
    }
  }
  *a1 = v9;
  return v8;
}


// ==================== 0x1800116b0: SdbpCreateSearchDBContext ====================
__int64 __fastcall SdbpCreateSearchDBContext(_QWORD *a1, __int64 *a2)
{
  unsigned int v4; // ebp
  _WORD *v5; // rbx
  PVOID ProcessHeap; // rcx
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // r12d
  _WORD *Heap; // rsi
  _WORD *v11; // rax
  __int64 v12; // r8
  _BYTE *v13; // r9
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // r9
  __int64 v19; // rdx
  _WORD *v20; // rcx
  __int16 v21; // ax
  _WORD *v22; // rax
  _BYTE v24[528]; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v25[528]; // [rsp+260h] [rbp-258h] BYREF

  v4 = 0;
  memset_0(v25, 0, 0x208u);
  v5 = nullptr;
  memset_0(v24, 0, 0x208u);
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( a2 == nullptr )
  {
    Heap = RtlAllocateHeap(ProcessHeap, 8u, 4u);
    v5 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2u);
    v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2u);
    v18 = v17;
    if ( Heap == nullptr || v5 == nullptr || v17 == nullptr )
    {
      AslLogCallPrintf(1, (unsigned int)"SdbpCreateSearchDBContext", 470, (unsigned int)"Unable to allocate memory");
      if ( Heap == nullptr )
        goto LABEL_32;
      goto LABEL_31;
    }
    v19 = 2;
    v20 = Heap;
    do
    {
      if ( v19 == -2147483644 )
        break;
      v21 = *(_WORD *)((char *)v20 + (char *)L"." - (char *)Heap);
      if ( v21 == 0 )
        break;
      *v20++ = v21;
      --v19;
    }
    while ( v19 != 0 );
    v22 = v20 - 1;
    if ( v19 != 0 )
      v22 = v20;
    *v22 = 0;
    *v5 = 0;
    *v18 = 0;
    a1[3] = v18;
    goto LABEL_29;
  }
  v7 = *a2;
  v8 = -1;
  do
    ++v8;
  while ( *(_WORD *)(v7 + 2 * v8) != 0 );
  v9 = v8 + 1;
  Heap = RtlAllocateHeap(ProcessHeap, 8u, 2LL * (unsigned int)(v8 + 1));
  if ( Heap == nullptr )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpCreateSearchDBContext",
      438,
      (unsigned int)"Unable to allocate memory for directory path");
    return v4;
  }
  if ( (int)AslPathSplit(v7, (_DWORD)Heap, v9, (unsigned int)v24) >= 0 )
  {
    v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208u);
    v5 = v11;
    if ( v11 == nullptr )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpCreateSearchDBContext",
        455,
        (unsigned int)"Unable to allocate memory for full name");
      goto LABEL_31;
    }
    v12 = 260;
    v13 = (_BYTE *)(v24 - (_BYTE *)v11);
    v14 = v11;
    do
    {
      if ( v12 == -2147483386 )
        break;
      v15 = *(_WORD *)((char *)v14 + (_QWORD)v13);
      if ( v15 == 0 )
        break;
      *v14++ = v15;
      --v12;
    }
    while ( v12 != 0 );
    v16 = v14 - 1;
    if ( v12 != 0 )
      v16 = v14;
    *v16 = 0;
    if ( v12 == 0 || (int)RtlStringCchCatW(v5, 260, (__int64)v25) < 0 )
      goto LABEL_31;
LABEL_29:
    a1[1] = a2;
    v4 = 1;
    a1[7] = 0;
    a1[4] = Heap;
    a1[5] = v5;
    a1[6] = 0;
    a1[9] = 0;
    a1[8] = 0;
    a1[11] = 0;
    a1[12] = 0;
    return v4;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbpCreateSearchDBContext",
    449,
    (unsigned int)"Unable to parse executable path for \"%ws\"");
LABEL_31:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_32:
  if ( v5 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return v4;
}


// ==================== 0x180011a10: SdbpFindMatcher ====================
__int64 __fastcall SdbpFindMatcher(_QWORD *a1, _DWORD *a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int16 TagFromTagID; // ax
  unsigned __int16 v9; // r9
  __int64 v10; // rcx

  TagFromTagID = SdbGetTagFromTagID(a4, a5, a3, a4);
  if ( a5 != 0 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = 32LL * v9;
      if ( TagFromTagID == *(_DWORD *)(v10 + a3 + 592) )
        break;
      if ( ++v9 >= 0x20u )
        goto LABEL_5;
    }
    *a1 = *(_QWORD *)(32 * (v9 + 19LL) + a3);
    *a2 = *(_DWORD *)(v10 + a3 + 616);
    return *(_QWORD *)(v10 + a3 + 600);
  }
  else
  {
LABEL_5:
    *a2 = 0;
    return 0;
  }
}


// ==================== 0x180011aa4: SdbpFreeAppAttributes ====================
void __fastcall SdbpFreeAppAttributes(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 i; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  void *v9; // r8
  void *v10; // r8
  __int64 v11; // [rsp+30h] [rbp+8h]

  if ( a1 != 0 )
  {
    v1 = *(_QWORD *)(a1 + 16);
    for ( i = 0; i < v1; ++i )
    {
      v4 = 0;
      if ( i < v1 )
      {
        v5 = *(_QWORD *)(a1 + 8) * i;
        if ( !is_mul_ok(*(_QWORD *)(a1 + 8), i) || (v6 = *(_QWORD *)(a1 + 40), v4 = v6 + v5, v6 + v5 < v6) )
          v4 = 0;
      }
      v11 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
      if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
      {
        LODWORD(v11) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
          v11,
          3);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v11,
          3,
          (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
      }
      v7 = *(_WORD *)v4 - 24593;
      if ( v7 <= 0x37u && (v8 = 0x82000007000001LL, _bittest64(&v8, (unsigned __int8)v7)) || *(_WORD *)v4 == 24577 )
      {
        v9 = *(void **)(v4 + 8);
        if ( v9 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      }
      v1 = *(_QWORD *)(a1 + 16);
    }
    v10 = *(void **)(a1 + 40);
    if ( v10 != nullptr )
      RtlFreeHeap(*(HANDLE *)a1, 0, v10);
    *(_OWORD *)a1 = 0;
    *(_OWORD *)(a1 + 16) = 0;
    *(_OWORD *)(a1 + 32) = 0;
  }
}


// ==================== 0x180011be8: SdbpGetExeEntryFlags ====================
__int64 __fastcall SdbpGetExeEntryFlags(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned int FirstTag; // eax
  const char *v8; // r9
  int v9; // r8d
  int EntryFlags; // eax
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v17 = 0;
  v16 = 0;
  v5 = a2;
  FirstTag = SdbFindFirstTag(a1, a2, 36868);
  if ( FirstTag == 0 )
  {
    v8 = "Failed to read TAG_EXE_ID for tiExe 0x%x";
    v9 = 719;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetExeEntryFlags", v9, (_DWORD)v8);
    return v4;
  }
  if ( (unsigned int)SdbReadBinaryTag(a1, FirstTag, &v17, 16) == 0 )
  {
    v8 = "Failed to read the GUID for tiExe 0x%x";
    v9 = 724;
    goto LABEL_3;
  }
  EntryFlags = SdbGetEntryFlags(&v17, &v16);
  v11 = EntryFlags != 0 ? v16 : 0;
  v12 = SdbFindFirstTag(a1, v5, 28685);
  if ( v12 != 0 )
  {
    v11 |= 0x1000u;
    v13 = SdbFindFirstTag(a1, v12, 16400);
    if ( v13 != 0 && (unsigned int)SdbReadDWORDTag(a1, v13, 0) == 2 )
      v11 |= 0x2000u;
  }
  v14 = SdbFindFirstTag(a1, v5, 16434);
  if ( v14 != 0 )
    v11 |= (unsigned int)SdbReadDWORDTag(a1, v14, 0) << 16;
  *a3 = v11;
  return 1;
}


// ==================== 0x180011d20: SdbpGetMatchingTextAttributes ====================
__int64 __fastcall SdbpGetMatchingTextAttributes(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5,
        _DWORD *a6,
        int *a7)
{
  unsigned int v7; // ebx
  int v8; // r13d
  unsigned int v9; // r12d
  void *v11; // rsi
  unsigned int FirstTag; // eax
  const char *v13; // r9
  int v14; // r8d
  _WORD *StringTagPtr; // rax
  _WORD *v16; // r15
  unsigned int v17; // eax
  unsigned int v18; // r14d
  unsigned int TagDataSize; // eax
  unsigned int v20; // ebp
  PVOID Heap; // rax
  int v22; // r8d
  const char *v23; // r9
  unsigned int v24; // eax
  int DWORDTag; // r14d
  unsigned int v26; // eax

  v7 = 0;
  *a3 = 0;
  v8 = 0x2000;
  *a4 = 0;
  v9 = a2;
  *a5 = 0;
  v11 = nullptr;
  *a6 = 0;
  *a7 = 0x2000;
  FirstTag = SdbFindFirstTag(a1, a2, 24577);
  if ( FirstTag == 0 )
  {
    v13 = "Failed to get MATCHING_TEXT file path";
    v14 = 1799;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetMatchingTextAttributes", v14, (_DWORD)v13);
    return v7;
  }
  StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, FirstTag);
  v16 = StringTagPtr;
  if ( StringTagPtr == nullptr || *StringTagPtr == 0 )
  {
    v22 = 1805;
    v23 = "Failed to read MATCHING_TEXT file path";
LABEL_22:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetMatchingTextAttributes", v22, (_DWORD)v23);
    if ( v11 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    return v7;
  }
  v17 = SdbFindFirstTag(a1, v9, 36883);
  v18 = v17;
  if ( v17 == 0 )
  {
    v13 = "Failed to read text to match";
    v14 = 1814;
    goto LABEL_3;
  }
  TagDataSize = SdbGetTagDataSize(a1, v17);
  v20 = TagDataSize;
  if ( TagDataSize == 0 )
  {
    v13 = "Failed to get text to match blob";
    v14 = 1820;
    goto LABEL_3;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, TagDataSize + 2LL);
  v11 = Heap;
  if ( Heap == nullptr )
  {
    v13 = "Failed to allocate memory for text blob";
    v14 = 1826;
    goto LABEL_3;
  }
  if ( (unsigned int)SdbReadBinaryTag(a1, v18, Heap, v20) == 0 )
  {
    v22 = 1831;
    v23 = "Failed to read matching text blob";
    goto LABEL_22;
  }
  v24 = SdbFindFirstTag(a1, v9, 16467);
  if ( v24 == 0 )
  {
    v22 = 1840;
    v23 = "Failed to read text encoding";
    goto LABEL_22;
  }
  DWORDTag = SdbReadDWORDTag(a1, v24, 0);
  if ( DWORDTag == 0 )
  {
    v22 = 1846;
    v23 = "Failed to read encoding type";
    goto LABEL_22;
  }
  v26 = SdbFindFirstTag(a1, v9, 16385);
  if ( v26 != 0 )
    v8 = SdbReadDWORDTag(a1, v26, 0x2000);
  v7 = 1;
  *a3 = v16;
  *a4 = v11;
  *a5 = v20;
  *a6 = DWORDTag;
  *a7 = v8;
  return v7;
}


// ==================== 0x180011f74: SdbpGetRegistryMatchingAttributes ====================
__int64 __fastcall SdbpGetRegistryMatchingAttributes(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _DWORD *a7,
        __int64 *a8,
        __int64 *a9,
        _QWORD *a10)
{
  int v10; // ebx
  unsigned int v11; // esi
  int v13; // ebp
  __int64 v14; // r13
  __int64 BinaryTagData; // r12
  unsigned int v16; // r14d
  unsigned int FirstTag; // eax
  const char *v18; // r9
  int v19; // r8d
  _WORD *StringTagPtr; // rax
  _WORD *v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // eax
  int DWORDTag; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  __int64 TagDataSize; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // esi
  unsigned int v35; // eax
  __int64 v37; // [rsp+28h] [rbp-50h]
  __int64 QWORDTag; // [rsp+30h] [rbp-48h]

  v10 = 0;
  *a3 = 0;
  v11 = a2;
  v37 = 0;
  QWORDTag = 0;
  *a5 = 0;
  v13 = 0;
  v14 = 0;
  BinaryTagData = 0;
  *a4 = 0;
  v16 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0;
  FirstTag = SdbFindFirstTag(a1, a2, 24577);
  if ( FirstTag == 0 )
  {
    v18 = "Failed to get key path tag";
    v19 = 1029;
LABEL_35:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetRegistryMatchingAttributes", v19, (_DWORD)v18);
    return v16;
  }
  StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, FirstTag);
  v21 = StringTagPtr;
  if ( StringTagPtr == nullptr || *StringTagPtr == 0 )
  {
    v18 = "Failed to read key path";
    v19 = 1035;
    goto LABEL_35;
  }
  v22 = SdbFindFirstTag(a1, v11, 24624);
  if ( v22 != 0 )
    v37 = SdbGetStringTagPtr(a1, v22);
  v23 = SdbFindFirstTag(a1, v11, 16465);
  if ( v23 == 0 )
    goto LABEL_20;
  DWORDTag = SdbReadDWORDTag(a1, v23, 0);
  v13 = DWORDTag;
  if ( DWORDTag == 0 )
  {
    v18 = "Failed to read value type";
    v19 = 1054;
    goto LABEL_35;
  }
  v25 = DWORDTag - 1;
  if ( v25 == 0 )
    goto LABEL_30;
  v26 = v25 - 1;
  if ( v26 == 0 )
    goto LABEL_30;
  v27 = v26 - 1;
  if ( v27 != 0 )
  {
    v28 = v27 - 1;
    if ( v28 != 0 )
    {
      v29 = v28 - 3;
      if ( v29 != 0 )
      {
        if ( v29 != 4 )
        {
          v18 = "Unknown registry value type";
          v19 = 1114;
          goto LABEL_35;
        }
        v30 = SdbFindFirstTag(a1, v11, 20507);
        if ( v30 == 0 )
        {
          v18 = "Failed to get TAG_REG_VALUE_DATA_QWORD";
          v19 = 1091;
          goto LABEL_35;
        }
        QWORDTag = SdbReadQWORDTag(a1, v30, 0);
        goto LABEL_20;
      }
LABEL_30:
      v35 = SdbFindFirstTag(a1, v11, 24625);
      if ( v35 == 0 )
      {
        v18 = "Failed to get TAG_REG_VALUE_DATA_SZ";
        v19 = 1067;
        goto LABEL_35;
      }
      v14 = SdbGetStringTagPtr(a1, v35);
      if ( v14 == 0 )
      {
        v18 = "Failed to read value data";
        v19 = 1073;
        goto LABEL_35;
      }
LABEL_20:
      TagDataSize = 0;
      goto LABEL_21;
    }
    v32 = SdbFindFirstTag(a1, v11, 16466);
    if ( v32 == 0 )
    {
      v18 = "Failed to get TAG_REG_VALUE_DATA_DWORD";
      v19 = 1081;
      goto LABEL_35;
    }
    v10 = SdbReadDWORDTag(a1, v32, 0);
    TagDataSize = 0;
  }
  else
  {
    v33 = SdbFindFirstTag(a1, v11, 36882);
    v34 = v33;
    if ( v33 == 0 )
    {
      v18 = "Failed to get TAG_REG_VALUE_DATA_BINARY";
      v19 = 1101;
      goto LABEL_35;
    }
    BinaryTagData = SdbGetBinaryTagData(a1, v33);
    if ( BinaryTagData == 0 )
    {
      v18 = "Failed to read value data";
      v19 = 1107;
      goto LABEL_35;
    }
    TagDataSize = (unsigned int)SdbGetTagDataSize(a1, v34);
  }
LABEL_21:
  v16 = 1;
  *a3 = v21;
  *a4 = v37;
  *a5 = v13;
  *a6 = v14;
  *a7 = v10;
  *a8 = QWORDTag;
  *a9 = BinaryTagData;
  *a10 = TagDataSize;
  return v16;
}


// ==================== 0x1800122a0: SdbpGetVelocityState ====================
_BOOL8 __fastcall SdbpGetVelocityState(int *a1, BOOL *a2, const wchar_t *a3, unsigned int a4)
{
  BOOL v4; // ebx
  int v9; // ebp
  BOOL v10; // r14d
  int IsEnabledDeviceUsageNoInline; // eax

  v4 = false;
  v9 = 1;
  if ( wcsicmp_0(a3, L"Velocity") != 0 )
  {
    v10 = wcsicmp_0(a3, L"KIR") == 0;
    goto LABEL_100;
  }
  v10 = true;
  switch ( a4 )
  {
    case 0x3554D84u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D8Au:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D8Cu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D8Du:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D8Eu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline();
LABEL_18:
      LOBYTE(v4) = IsEnabledDeviceUsageNoInline != 0;
LABEL_101:
      *a1 = v9;
      *a2 = v4;
      return v10;
    case 0x3554D8Fu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D90u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D91u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D93u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D94u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D95u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D96u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D97u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D98u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D99u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D9Au:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D9Bu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D9Cu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D9Du:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3554D9Eu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4682Cu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4682Du:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4682Eu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4682Fu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46831u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46832u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46835u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46836u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46839u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4683Au:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4683Bu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4683Du:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4683Fu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46840u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46842u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46844u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46847u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46848u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4684Bu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4684Cu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4684Du:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D4684Eu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46852u:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    case 0x3D46858u:
      v4 = Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline() != 0;
      goto LABEL_101;
    case 0x3D4685Cu:
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    default:
LABEL_100:
      v9 = 0;
      goto LABEL_101;
  }
}


// ==================== 0x180012620: SdbpInitializeMatchers ====================
__int64 __fastcall SdbpInitializeMatchers(__int64 a1)
{
  char *v1; // r8
  char *v2; // r9
  char *v3; // r10
  char *v4; // r11
  __int64 v5; // rdx
  __int64 i; // rcx
  __int64 result; // rax

  v1 = (char *)&unk_180027B00 - a1;
  v2 = (char *)&off_180027B08 - a1;
  v3 = (char *)&unk_180027B10 - a1;
  v4 = (char *)&unk_180027B18 - a1;
  v5 = a1 + 600;
  for ( i = 25; i != 0; --i )
  {
    *(_DWORD *)(v5 - 8) = *(_DWORD *)&v1[v5 - 600];
    *(_QWORD *)v5 = *(_QWORD *)&v2[v5 - 600];
    *(_QWORD *)(v5 + 8) = *(_QWORD *)&v3[v5 - 600];
    result = *(unsigned int *)&v4[v5 - 600];
    *(_DWORD *)(v5 + 16) = result;
    v5 += 32;
  }
  return result;
}


// ==================== 0x180012694: SdbpInitializeSearchDBContext ====================
__int64 __fastcall SdbpInitializeSearchDBContext(__int64 a1)
{
  __int64 result; // rax
  __int64 ProcessHistory; // r14
  __int64 v4; // rcx
  const char *v5; // r9
  int v6; // r8d
  __int64 v7; // rbx
  __int64 v8; // rdi
  PVOID Heap; // rax
  __int64 v10; // rsi
  size_t v11; // rdi

  if ( *(_QWORD *)(a1 + 72) != 0 )
    return 1;
  ProcessHistory = *(_QWORD *)(a1 + 64);
  if ( ProcessHistory == 0 )
  {
    if ( (*(_BYTE *)a1 & 2) != 0 || (v4 = *(_QWORD *)(a1 + 56)) == 0 )
    {
      v7 = -1;
      v8 = -1;
      do
        ++v8;
      while ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 2 * v8) != 0 );
      do
        ++v7;
      while ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2 * v7) != 0 );
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + v8 + 1));
      ProcessHistory = (__int64)Heap;
      if ( Heap == nullptr )
      {
        v5 = "Failed to allocate process history buffer";
        v6 = 570;
        goto LABEL_13;
      }
      v10 = (unsigned int)v8;
      v11 = 2LL * (unsigned int)v8;
      memmove_0(Heap, *(const void **)(a1 + 32), v11);
      memmove_0((void *)(v11 + ProcessHistory), *(const void **)(a1 + 40), 2LL * (unsigned int)v7);
      *(_WORD *)(ProcessHistory + 2 * ((unsigned int)v7 + v10)) = 0;
    }
    else
    {
      ProcessHistory = SdbpGetProcessHistory(v4, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40));
      if ( ProcessHistory == 0 )
      {
        v5 = "Failed to retrieve process history";
        v6 = 585;
LABEL_13:
        AslLogCallPrintf(1, (unsigned int)"SdbpInitializeSearchDBContext", v6, (_DWORD)v5);
        return 0;
      }
    }
  }
  *(_QWORD *)(a1 + 64) = ProcessHistory;
  result = SdbpCreateSearchPathPartsFromPath(ProcessHistory, a1 + 72);
  if ( (_DWORD)result != 0 )
    *(_DWORD *)a1 |= 1u;
  return result;
}


// ==================== 0x1800127f0: SdbpIsSdbCapabilityPresent ====================
const wchar_t *__fastcall SdbpIsSdbCapabilityPresent(_DWORD *a1, __int64 a2, __int64 a3)
{
  const wchar_t *result; // rax
  __int64 v5; // r9
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  unsigned __int64 v11; // rcx
  const wchar_t ***v12; // rdx
  const wchar_t **v13; // r8
  __int64 v14; // r10
  __int64 v15; // rbx
  int v16; // r11d
  int v17; // r9d

  *a1 = 0;
  result = L"CapabilityAlwaysExists";
  v5 = 0;
  while ( result != nullptr )
  {
    v8 = a3 - (_QWORD)result;
    do
    {
      v9 = *(const wchar_t *)((char *)result + v8);
      v10 = *result - v9;
      if ( v10 != 0 )
        break;
      ++result;
    }
    while ( v9 != 0 );
    if ( v10 == 0 )
    {
LABEL_19:
      *a1 = 1;
      return result;
    }
    result = off_180028220[++v5];
  }
  v11 = 0;
  v12 = (const wchar_t ***)(a2 + 1616);
  do
  {
    v13 = *v12;
    if ( *v12 == nullptr )
      break;
    result = *v13;
    v14 = 0;
    while ( result != nullptr )
    {
      v15 = a3 - (_QWORD)result;
      do
      {
        v16 = *(const wchar_t *)((char *)result + v15);
        v17 = *result - v16;
        if ( v17 != 0 )
          break;
        ++result;
      }
      while ( v16 != 0 );
      if ( v17 == 0 )
        goto LABEL_19;
      result = v13[++v14];
    }
    ++v11;
    ++v12;
  }
  while ( v11 < 0x10 );
  return result;
}


// ==================== 0x1800128bc: SdbpMatchList ====================
__int64 __fastcall SdbpMatchList(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        BOOL a8)
{
  int v9; // esi
  unsigned int i; // ebx
  __int64 (__fastcall *Matcher)(BOOL *, __int64, __int64, _QWORD, unsigned int, __int64, __int64); // rax
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v18; // eax
  int v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF

  a8 = true;
  v21 = 0;
  v22 = 0;
  v9 = 0;
  v20 = 0;
  for ( i = SdbGetFirstChild(a4, a5); i != 0; i = SdbGetNextChild(a4, a5, i) )
  {
    Matcher = (__int64 (__fastcall *)(BOOL *, __int64, __int64, _QWORD, unsigned int, __int64, __int64))SdbpFindMatcher(&v22, &v20, a3, a4, i);
    if ( Matcher != nullptr )
    {
      v15 = Matcher(&a8, a3, a4, a5, i, a6, v22);
      if ( v15 == 0 )
        return v15;
    }
    else
    {
      if ( v20 == 2 )
      {
        v14 = 1;
      }
      else
      {
        if ( v20 != 3 )
        {
          if ( v20 == 4 )
            *(_DWORD *)(a6 + 80) = 1;
          continue;
        }
        v14 = 0;
      }
      a8 = v14;
    }
    ++v9;
    if ( (unsigned int)SdbFindFirstTag(a4, i, 4099) != 0 )
      a8 = !a8;
    FirstTag = SdbFindFirstTag(a4, i, 24636);
    if ( FirstTag != 0
      && (StringTagPtr = SdbGetStringTagPtr(a4, FirstTag), SdbpIsSdbCapabilityPresent(&v21, a3, StringTagPtr), v21 != 0) )
    {
      v18 = !a8;
      a8 = v18;
    }
    else
    {
      v18 = a8;
    }
    if ( v18 == a7 )
      goto LABEL_20;
  }
  v18 = a8;
LABEL_20:
  v15 = 1;
  *a1 = v18;
  if ( a2 != nullptr )
    *a2 = v9;
  return v15;
}


// ==================== 0x180012a50: SdbpMatchOne ====================
__int64 __fastcall SdbpMatchOne(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  unsigned int v7; // r14d
  int v9; // ebx
  unsigned int matched; // edi
  BOOL v12; // [rsp+38h] [rbp-30h]
  _DWORD v13[4]; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF

  v7 = a5;
  v9 = 0;
  v13[0] = 0;
  v14 = 0;
  matched = SdbpMatchList(v13, &v14, a2, a3, a5, a6, 1, v12);
  if ( matched == 0 || v14 != 0 )
    v9 = v13[0];
  else
    LOBYTE(v9) = (unsigned int)SdbFindFirstTag(a3, v7, 4099) == 0;
  *a1 = v9;
  return matched;
}


// ==================== 0x180012af0: SdbpReleaseSearchDBContext ====================
void __fastcall SdbpReleaseSearchDBContext(_QWORD *a1)
{
  void *v1; // r8
  void *v3; // r8
  _DWORD *v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rdi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // r8
  void *v10; // r8
  void *v11; // r8
  void *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx

  if ( a1 != nullptr )
  {
    v1 = (void *)a1[3];
    if ( v1 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      a1[3] = 0;
    }
    v3 = (void *)a1[8];
    if ( v3 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      a1[8] = 0;
    }
    v4 = (_DWORD *)a1[9];
    if ( v4 != nullptr )
    {
      v5 = 0;
      if ( *v4 == 0 )
        goto LABEL_17;
      do
      {
        v6 = (__int64)&v4[12 * v5 + 2];
        if ( v6 != 0 )
        {
          v7 = *(void **)(v6 + 16);
          if ( v7 != nullptr )
          {
            AslHashFree(v7);
            *(_QWORD *)(v6 + 16) = 0;
          }
          v8 = *(void **)(v6 + 24);
          if ( v8 != nullptr )
          {
            AslHashFree(v8);
            *(_QWORD *)(v6 + 24) = 0;
          }
          v9 = *(void **)(v6 + 40);
          if ( v9 != nullptr )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
            *(_OWORD *)(v6 + 32) = 0;
          }
        }
        v4 = (_DWORD *)a1[9];
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < *v4 );
      if ( v4 != nullptr )
LABEL_17:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      a1[9] = 0;
    }
    v10 = (void *)a1[4];
    if ( v10 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      a1[4] = 0;
    }
    v11 = (void *)a1[5];
    if ( v11 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      a1[5] = 0;
    }
    v12 = (void *)a1[6];
    if ( v12 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      a1[6] = 0;
    }
    v13 = a1[11];
    if ( v13 != 0 )
    {
      SdbpFreeAppAttributes(v13);
      a1[11] = 0;
    }
    v14 = a1[12];
    if ( v14 != 0 )
    {
      SdbpFreeAppAttributes(v14);
      a1[12] = 0;
    }
  }
}


// ==================== 0x180012cbc: SdbpResolveMatchingFile ====================
__int64 __fastcall SdbpResolveMatchingFile(__int64 a1, __int64 a2, _WORD *a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  unsigned int v6; // edi
  const char *v11; // r9
  int v12; // r8d
  __int64 v13; // r12
  __int64 v14; // rax
  __int16 v15; // cx
  int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  SIZE_T v21; // r14
  char *Heap; // rax
  char *v23; // rsi
  const char *v24; // r9
  int v25; // r8d
  __int64 v26; // rax
  __int16 v27; // cx
  int v29; // [rsp+28h] [rbp-28h]
  int v30; // [rsp+30h] [rbp-20h]
  __int16 v31; // [rsp+40h] [rbp-10h] BYREF
  __int64 v32; // [rsp+48h] [rbp-8h] BYREF
  __int16 v35; // [rsp+A8h] [rbp+58h] BYREF

  v6 = 0;
  v32 = 0;
  *a6 = 0;
  v35 = -1;
  v31 = -1;
  if ( a4 == 0 )
  {
    v11 = "Invalid match file length";
    v12 = 798;
LABEL_46:
    AslLogCallPrintf(1, (unsigned int)"SdbpResolveMatchingFile", v12, (_DWORD)v11);
    return v6;
  }
  v13 = a5;
  if ( *a3 == 37 )
  {
    if ( (int)AslEnvGetProcessWowInfo(&v31, &v35) < 0 )
    {
      v11 = "AslEnvGetProcessWowInfo failed [%x]";
      v12 = 819;
      goto LABEL_46;
    }
    v14 = 0;
    while ( word_1800385F8[2 * v14 + 1] != *(_WORD *)(a1 + 584) )
    {
      if ( (unsigned __int64)++v14 >= 4 )
        goto LABEL_11;
    }
    v15 = word_1800385F8[2 * v14];
    if ( v15 == -1 )
LABEL_11:
      v15 = v35;
    v16 = AslEnvExpandStrings2(*(_QWORD *)(a2 + 56), a3, 0, 0, &v32, v31, v15);
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
    {
      v11 = "AslEnvExpandStrings2 failed [%x]";
      v12 = 836;
      goto LABEL_46;
    }
    v17 = 2 * v32;
  }
  else
  {
    v18 = *(unsigned int *)(a5 + 8);
    v19 = v18 + a4;
    if ( v19 < v18 )
    {
      v12 = 849;
      goto LABEL_45;
    }
    v17 = v19 + 1;
    if ( v19 + 1 < v19 )
    {
      v12 = 854;
      goto LABEL_45;
    }
  }
  v20 = v17 + 20;
  if ( v17 + 20 < v17 )
  {
    v12 = 860;
LABEL_45:
    v11 = "Invalid path size";
    goto LABEL_46;
  }
  v32 = 0;
  v21 = 2 * v20;
  if ( !is_mul_ok(v20, 2u) )
  {
    v11 = "Invalid buffer size";
    v12 = 865;
    goto LABEL_46;
  }
  v32 = 2 * v20;
  if ( v21 < 0x208 )
    v21 = 520;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v21);
  v23 = Heap;
  if ( Heap == nullptr )
  {
    v11 = "Out of memory";
    v12 = 873;
    goto LABEL_46;
  }
  if ( *a3 != 37 )
  {
    memmove_0(Heap, *(const void **)v13, 2LL * *(unsigned int *)(v13 + 8));
    memmove_0(&v23[2 * *(unsigned int *)(v13 + 8)], a3, 2LL * (a4 + 1));
    goto LABEL_36;
  }
  if ( (int)AslEnvGetProcessWowInfo(&v31, &v35) < 0 )
  {
    v24 = "AslEnvGetProcessWowInfo failed [%x]";
    v25 = 885;
LABEL_38:
    AslLogCallPrintf(1, (unsigned int)"SdbpResolveMatchingFile", v25, (_DWORD)v24);
    goto LABEL_39;
  }
  v26 = 0;
  while ( word_1800385F8[2 * v26 + 1] != *(_WORD *)(a1 + 584) )
  {
    if ( (unsigned __int64)++v26 >= 4 )
      goto LABEL_32;
  }
  v27 = word_1800385F8[2 * v26];
  if ( v27 == -1 )
LABEL_32:
    v27 = v35;
  LOWORD(v30) = v27;
  LOWORD(v29) = v31;
  if ( (int)AslEnvExpandStrings2(*(_QWORD *)(a2 + 56), a3, v23, v21 >> 1, &v32, v29, v30) >= 0 )
  {
LABEL_36:
    if ( (int)AslPathClean(v23, v23) >= 0 )
    {
      v6 = 1;
      *a6 = v23;
      return v6;
    }
    v24 = "AslPathClean failed [%x]";
    v25 = 927;
    goto LABEL_38;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbpResolveMatchingFile",
    902,
    (unsigned int)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]");
LABEL_39:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
  return v6;
}


// ==================== 0x180013034: SdbpSearchDB ====================
__int64 SdbpSearchDB(__int64 a1, __int64 a2, __int16 a3, __int64 a4, void *a5, ...)
{
  unsigned int *v5; // r13
  wchar_t *String1; // rdi
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int64 v10; // r12
  int FirstIndexedWildCardTag; // eax
  int v12; // edi
  int v13; // eax
  __int64 v14; // r12
  int FirstStringIndexedTag; // eax
  int v16; // eax
  int v17; // edi
  __int64 v18; // rdi
  int Index; // r12d
  wchar_t *v20; // rax
  int FirstNamedTagHelper; // eax
  int v22; // eax
  int v23; // edi
  __int64 v24; // r12
  int NextIndexedWildCardTag; // eax
  int v26; // eax
  int v27; // edi
  __int64 v28; // rdi
  unsigned int v29; // eax
  int FirstTag; // [rsp+40h] [rbp-40h]
  wchar_t *v32; // [rsp+48h] [rbp-38h]
  _QWORD v33[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h]
  int v36; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+58h]
  __int64 v38; // [rsp+E8h] [rbp+68h] BYREF
  va_list va; // [rsp+E8h] [rbp+68h]
  va_list va1; // [rsp+F0h] [rbp+70h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v38 = va_arg(va1, _QWORD);
  v37 = a4;
  LOWORD(v36) = a3;
  v5 = (unsigned int *)a5;
  String1 = *(wchar_t **)(a4 + 40);
  LODWORD(v38) = 0;
  v8 = 0;
  v34 = 0;
  v36 = 0;
  memset(v33, 0, sizeof(v33));
  memset_0(a5, 0, 0x80u);
  v32 = String1;
  FirstTag = SdbFindFirstTag(a2, 0, 28673);
  if ( FirstTag == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpSearchDB", 4491, (unsigned int)"No DATABASE tag found");
    goto LABEL_52;
  }
  v9 = 16;
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0) != 0 )
  {
    v10 = 1;
    FirstIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 28679, 24587, (_DWORD)String1, (__int64)v33);
    goto LABEL_7;
  }
  v10 = 0;
  if ( a2 != *(_QWORD *)(a1 + 8) )
  {
    FirstIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, String1, 1);
LABEL_7:
    while ( 1 )
    {
      v12 = FirstIndexedWildCardTag;
      if ( FirstIndexedWildCardTag == 0 )
        break;
      v13 = SdbpCheckExe(a1, a2, FirstIndexedWildCardTag, &v36, v37, 1, (int *)va, v5);
      v8 = v36;
      if ( v13 != 0 )
      {
        if ( (_DWORD)v38 != 2 )
          goto LABEL_51;
      }
      else if ( (unsigned int)v36 > 0x10 )
      {
        goto LABEL_53;
      }
      if ( v10 != 0 )
        FirstIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, v33);
      else
        FirstIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v12, 24587, v32, 1);
    }
    String1 = v32;
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24577, 0) != 0 )
  {
    v14 = 1;
    FirstStringIndexedTag = SdbFindFirstStringIndexedTag(a2, 28679, 24577, String1, v33);
  }
  else
  {
    v14 = 0;
    FirstStringIndexedTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24577, String1, 0);
  }
  while ( 1 )
  {
    v17 = FirstStringIndexedTag;
    if ( FirstStringIndexedTag == 0 )
      break;
    v16 = SdbpCheckExe(a1, a2, FirstStringIndexedTag, &v36, v37, 0, (int *)va, v5);
    v8 = v36;
    if ( v16 != 0 )
    {
      if ( (_DWORD)v38 != 2 )
        goto LABEL_51;
    }
    else if ( (unsigned int)v36 > 0x10 )
    {
      goto LABEL_53;
    }
    if ( v14 != 0 )
      FirstStringIndexedTag = SdbFindNextStringIndexedTag(a2, v33);
    else
      FirstStringIndexedTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v17, 24577, v32, 0);
  }
  v18 = v37;
  if ( *(_QWORD *)(v37 + 48) != 0 )
  {
    Index = SdbGetIndex(a2, 28679, 24608, 0);
    v20 = *(wchar_t **)(v18 + 48);
    if ( Index != 0 )
      FirstNamedTagHelper = SdbFindFirstStringIndexedTag(a2, 28679, 24608, v20, v33);
    else
      FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24608, v20, 0);
    while ( 1 )
    {
      v23 = FirstNamedTagHelper;
      if ( FirstNamedTagHelper == 0 )
        break;
      v22 = SdbpCheckExe(a1, a2, FirstNamedTagHelper, &v36, v37, 0, (int *)va, v5);
      v8 = v36;
      if ( v22 != 0 )
      {
        if ( (_DWORD)v38 != 2 )
          goto LABEL_51;
      }
      else if ( (unsigned int)v36 > 0x10 )
      {
        goto LABEL_53;
      }
      if ( Index != 0 )
        FirstNamedTagHelper = SdbFindNextStringIndexedTag(a2, v33);
      else
        FirstNamedTagHelper = SdbpFindNextNamedTagHelper(a2, FirstTag, v23, 24608, *(wchar_t **)(v37 + 48), 0);
    }
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0) != 0 )
  {
    v24 = 1;
    NextIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 28679, 24587, (_DWORD)v32, (__int64)v33);
    goto LABEL_50;
  }
  v24 = 0;
  if ( a2 != *(_QWORD *)(a1 + 8) )
  {
    NextIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, v32, 1);
LABEL_50:
    while ( 1 )
    {
      v27 = NextIndexedWildCardTag;
      if ( NextIndexedWildCardTag == 0 )
        break;
      v26 = SdbpCheckExe(a1, a2, NextIndexedWildCardTag, &v36, v37, 2, (int *)va, v5);
      v8 = v36;
      if ( v26 != 0 )
      {
        if ( (_DWORD)v38 != 2 )
          break;
      }
      else if ( (unsigned int)v36 > 0x10 )
      {
        goto LABEL_53;
      }
      if ( v24 != 0 )
        NextIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, v33);
      else
        NextIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v27, 24587, v32, 1);
    }
  }
LABEL_51:
  if ( v8 <= 0x10 )
  {
LABEL_52:
    v9 = v8;
    if ( v8 == 0 )
      return v8;
  }
LABEL_53:
  v28 = v9;
  do
  {
    v29 = SdbFindFirstTag(a2, *v5, 24582);
    if ( v29 != 0 )
      SdbGetStringTagPtr(a2, v29);
    v5 += 2;
    --v28;
  }
  while ( v28 != 0 );
  return v8;
}


// ==================== 0x18001351c: ShimExceptionHandler ====================
_BOOL8 __fastcall ShimExceptionHandler(_DWORD **a1)
{
  AslLogCallPrintf(
    1,
    (unsigned int)"ShimExceptionHandler",
    246,
    (unsigned int)"Shim Exception %#x in module \"%hs\", line %d, at address %Ix. flags:%#x. !exr %#p !cxr %#p");
  return **a1 != -1073741571;
}


// ==================== 0x1800135a4: SdbGuestHostArchsToRuntimePlatformFlag ====================
__int64 __fastcall SdbGuestHostArchsToRuntimePlatformFlag(__int16 a1, __int16 *a2)
{
  __int64 v3; // rbx
  __int16 v4; // dx
  _WORD *i; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == -1 )
    return 0;
  v3 = 0;
  v7 = -1;
  if ( a2 == nullptr || (v4 = *a2, v7 = v4, v4 == -1) )
  {
    if ( (int)AslEnvGetProcessWowInfo(&v7, 0) < 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbGuestHostArchsToRuntimePlatformFlag",
        248,
        (unsigned int)"AslEnvGetProcessWowInfo failed to determine processor info [%x]");
      return 0;
    }
    v4 = v7;
  }
  for ( i = &unk_18002B946; a1 != *(i - 1) || v4 != *i; i += 8 )
  {
    if ( (unsigned __int64)++v3 >= 8 )
      return 0;
  }
  return dword_18002B948[4 * v3];
}


// ==================== 0x180013650: SdbGuestTargetPlatformFlagsToRuntimePlatformFlags ====================
__int64 __fastcall SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(int a1)
{
  unsigned int v1; // edi
  __int16 v2; // si
  unsigned __int64 i; // rbx
  __int16 v4; // cx
  unsigned __int64 v5; // rax
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+52h] [rbp+Ah]

  v8 = HIWORD(a1);
  v7 = 0;
  v1 = 0;
  if ( (int)AslEnvGetProcessWowInfo(&v7, 0) >= 0 )
  {
    v2 = v7;
    for ( i = 0; i < 0x3C; i += 12LL )
    {
      if ( (byte_18002B908[i] & 0x1F) != 0 )
      {
        v4 = *(_WORD *)((char *)&unk_18002B904 + i);
        v5 = 0;
        while ( *(_WORD *)((char *)&unk_180038090 + v5) != v2 || *(_WORD *)((char *)&unk_180038092 + v5) != v4 )
        {
          v5 += 16LL;
          if ( v5 >= 0x80 )
            goto LABEL_11;
        }
        v1 |= SdbGuestHostArchsToRuntimePlatformFlag(v4, &v7);
      }
LABEL_11:
      ;
    }
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbGuestTargetPlatformFlagsToRuntimePlatformFlags",
      325,
      (unsigned int)"AslEnvGetProcessWowInfo failed to determine processor info [%x]");
  }
  return v1;
}


// ==================== 0x18001372c: SdbInitDatabaseEx ====================
__int64 __fastcall SdbInitDatabaseEx(unsigned int a1, __int64 a2)
{
  int v4; // ebx
  _WORD *Heap; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  const wchar_t ****v9; // rsi
  int v10; // r8d
  __int64 v11; // rax
  const char *v12; // r9
  int v13; // r8d
  int MergeStubPath; // eax
  const wchar_t ***v15; // rax
  const wchar_t **v16; // rcx
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  __int16 *v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // cx
  int v24; // eax
  _WORD v25[2]; // [rsp+30h] [rbp-398h] BYREF
  int v26; // [rsp+34h] [rbp-394h]
  __int64 v27; // [rsp+38h] [rbp-390h] BYREF
  PVOID P[4]; // [rsp+40h] [rbp-388h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-368h] BYREF
  char v30; // [rsp+17Ah] [rbp-24Eh]
  wchar_t String2; // [rsp+180h] [rbp-248h] BYREF
  _BYTE v32[526]; // [rsp+182h] [rbp-246h] BYREF

  LODWORD(v27) = a1;
  v4 = 0;
  String2 = 0;
  memset_0(v32, 0, 0x206u);
  P[0] = nullptr;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x6F8u);
  v7 = (__int64)Heap;
  P[1] = Heap;
  if ( Heap == nullptr )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbInitDatabaseEx", 536, (unsigned int)"Failed to allocate sdb context");
    return 0;
  }
  Heap[292] = -31132;
  if ( (a1 & 4) == 0 )
  {
    if ( (int)SdbpResolveInitSdbPath(&String2, v6, a1, a2) < 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbInitDatabaseEx",
        551,
        (unsigned int)"SdbpResolveInitSdbPath failed to resolve the sdb path [%x]");
      v9 = (const wchar_t ****)(v7 + 8);
LABEL_25:
      if ( *v9 != nullptr )
        SdbCloseDatabaseRead(*v9);
      v20 = *(_QWORD *)(v7 + 16);
      if ( v20 != 0 )
        SdbCloseDatabaseRead(v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v7);
      if ( P[0] != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
      return 0;
    }
    v26 = 0;
    v10 = 0;
    if ( (a1 & 8) != 0 )
      v10 = 32;
    v26 = v10;
    *(_QWORD *)(v7 + 8) = SdbOpenDatabaseEx(&String2);
    v9 = (const wchar_t ****)(v7 + 8);
    P[2] = (PVOID)(v7 + 8);
    v11 = *(_QWORD *)(v7 + 8);
    if ( v11 == 0 )
    {
      v12 = "Unable to open main database %S";
      v13 = 579;
LABEL_24:
      AslLogCallPrintf(1, (unsigned int)"SdbInitDatabaseEx", v13, (_DWORD)v12);
      goto LABEL_25;
    }
    *(_QWORD *)(v7 + 56) = v11;
    *(_DWORD *)(v7 + 64) = 3;
    *(__m128i *)(v7 + 40) = *(__m128i *)(v11 + 28);
    v27 = v7 + 36;
    *(_DWORD *)(v7 + 36) |= 1u;
    MergeStubPath = SdbGetMergeStubPath(P, &String2);
    if ( MergeStubPath == -1073741772 )
      goto LABEL_32;
    if ( MergeStubPath < 0 )
    {
      v12 = "Unable to find merge stub database for %S";
      v13 = 612;
      goto LABEL_24;
    }
    v15 = *v9;
    if ( *v9 != nullptr && (v16 = *v15, *v15 != nullptr) && *v16 != nullptr && wcsicmp_0(*v16, &String2) != 0 )
    {
LABEL_32:
      *(_QWORD *)(v7 + 16) = 0;
    }
    else
    {
      v26 = 0;
      v18 = 0;
      if ( (a1 & 0x10) != 0 )
        v18 = 32;
      v26 = v18;
      *(_QWORD *)(v7 + 16) = SdbOpenDatabaseEx(P[0]);
      v19 = *(_QWORD *)(v7 + 16);
      if ( v19 == 0 )
      {
        v12 = "Unable to open merge stub database %S";
        v13 = 648;
        goto LABEL_24;
      }
      *(_QWORD *)(v7 + 120) = v19;
      *(_DWORD *)(v7 + 128) = 3;
      *(__m128i *)(v7 + 104) = *(__m128i *)(v19 + 28);
      *(_DWORD *)(v7 + 36) |= 4u;
    }
    if ( P[0] != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  }
  SdbpInitializeMatchers(v7);
  v25[0] = 0;
  v21 = nullptr;
  v22 = 0;
  while ( word_1800385F8[2 * v22 + 1] != 0x8664 )
  {
    if ( (unsigned __int64)++v22 >= 4 )
    {
      v23 = -1;
      goto LABEL_40;
    }
  }
  v23 = word_1800385F8[2 * v22];
LABEL_40:
  LOWORD(v27) = v23;
  if ( v23 != -1 )
    goto LABEL_44;
  if ( (int)AslEnvGetProcessWowInfo(v25, &v27) >= 0 )
  {
    v21 = v25;
    v23 = v27;
LABEL_44:
    v24 = SdbGuestHostArchsToRuntimePlatformFlag(v23, v21);
    goto LABEL_45;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbpGetBinaryRuntimePlatform",
    214,
    (unsigned int)"AslEnvGetProcessWowInfo failed to determine processor info [%x]");
  v24 = 0;
LABEL_45:
  *(_DWORD *)(v7 + 552) = v24;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  LOBYTE(v4) = v30 != 1;
  *(_DWORD *)(v7 + 568) = v4 + 1;
  return v7;
}


// ==================== 0x180013b60: SdbpCleanupLocalDatabaseSupport ====================
__int64 __fastcall SdbpCleanupLocalDatabaseSupport(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  int v4; // eax

  if ( (*(_DWORD *)(a1 + 36) & 0xFFF8) != 0 )
  {
    for ( i = 3; i < 0x10; ++i )
    {
      v4 = *(_DWORD *)(a1 + 36);
      if ( _bittest(&v4, (unsigned __int8)i) )
        SdbpCloseLocalDatabaseEx(a1, a2, i);
    }
  }
  if ( *(_QWORD *)(a1 + 24) != 0 )
    SdbpCloseLocalDatabaseEx(a1, a2, 1);
  return 1;
}


// ==================== 0x180013bc4: SdbpCloseLocalDatabaseEx ====================
__int64 __fastcall SdbpCloseLocalDatabaseEx(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rcx

  if ( a3 != 1 && a3 - 3 > 0xC )
    return 0;
  v5 = 1 << a3;
  if ( ((1 << a3) & *(_DWORD *)(a1 + 36)) == 0 )
    return 0;
  v6 = 32LL * a3;
  if ( (*(_BYTE *)(v6 + a1 + 64) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v6 + a1 + 56);
    if ( v7 != 0 )
      SdbCloseDatabaseRead(v7);
  }
  *(_OWORD *)(v6 + a1 + 40) = 0;
  *(_OWORD *)(v6 + a1 + 56) = 0;
  *(_DWORD *)(a1 + 36) &= ~v5;
  if ( a3 == 1 )
    *(_QWORD *)(a1 + 24) = 0;
  return 1;
}


// ==================== 0x180013c58: SdbpOpenLocalDatabaseEx ====================
__int64 __fastcall SdbpOpenLocalDatabaseEx(__int64 a1, __int128 *a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  unsigned int v8; // esi
  __int64 v9; // rdi
  bool v10; // zf
  const char *v11; // r9
  int v12; // r8d
  const char *v13; // r9
  int v14; // r8d
  int v15; // ecx
  int FileTimestamp; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int128 v20; // xmm0
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-C0h]
  _BYTE v26[528]; // [rsp+50h] [rbp-B0h] BYREF

  LODWORD(v24) = 0;
  v22 = 0;
  v8 = 0;
  v9 = *a5 >> 28;
  v10 = (*a5 & 0xF0000000) == 0;
  v25 = 0;
  if ( v10 )
    v9 = (unsigned int)*a5;
  v23 = 0;
  if ( (_DWORD)v9 != 1 && (unsigned int)(v9 - 3) > 0xC )
  {
    v11 = "Bad index 0x%lx";
    v12 = 1105;
LABEL_28:
    v15 = 1;
    goto LABEL_29;
  }
  SdbpCloseLocalDatabaseEx(a1, (__int64)a2, v9);
  if ( (unsigned int)SdbResolveDatabaseEx(a1, (_DWORD)a2, (unsigned int)&v24, (unsigned int)&v22, (__int64)v26) - 1 > 0x102 )
  {
    v11 = "Cannot resolve database, the path length is 0x%lx";
    v12 = 1139;
    goto LABEL_28;
  }
  if ( *(_WORD *)(a1 + 584) != 0x7FFF )
  {
    if ( (unsigned int)SdbpCheckRuntimePlatformImpl(&v23, 0, *(_DWORD *)(a1 + 552), v22) == 0 )
    {
      v13 = "Cannot check database runtime platform against current process";
      v14 = 1156;
LABEL_10:
      AslLogCallPrintf(1, (unsigned int)"SdbpOpenLocalDatabaseEx", v14, (_DWORD)v13);
      return v8;
    }
    if ( v23 == 0 )
    {
      v11 = "Database \"%ws\" is not of the same type as the main EXE";
      v12 = 1160;
LABEL_13:
      v15 = 3;
LABEL_29:
      AslLogCallPrintf(v15, (unsigned int)"SdbpOpenLocalDatabaseEx", v12, (_DWORD)v11);
      return v8;
    }
  }
  v24 = 0;
  FileTimestamp = SdbpGetFileTimestamp(&v24, v26, 0);
  if ( FileTimestamp < 0 && FileTimestamp != -1073741790 && FileTimestamp != -1073741757 )
  {
    v11 = "Custom database has invalid path %S";
    v12 = 1178;
    goto LABEL_13;
  }
  v17 = SdbOpenDatabaseEx(v26);
  if ( v17 == 0 )
  {
    v13 = "Failed to open database";
    v14 = 1184;
    goto LABEL_10;
  }
  v18 = 32LL * (unsigned int)v9;
  v19 = 32 * (v9 + 2);
  *(_QWORD *)(v18 + a1 + 56) = v17;
  *(_DWORD *)(v19 + a1) = 2;
  *(_DWORD *)(a1 + 36) |= 1 << v9;
  if ( a2 != nullptr )
  {
    v20 = *a2;
    *(_DWORD *)(v19 + a1) |= 1u;
    *(__int128 *)(v18 + a1 + 40) = v20;
  }
  else
  {
    *(_OWORD *)(v18 + a1 + 40) = 0;
  }
  v8 = 1;
  if ( (_DWORD)v9 == 1 )
    *(_QWORD *)(a1 + 24) = v17;
  *a5 = (_DWORD)v9 << 28;
  if ( a4 != nullptr )
    *a4 = v17;
  return v8;
}


// ==================== 0x180013eac: SdbpResolveInitSdbPath ====================
__int64 __fastcall SdbpResolveInitSdbPath(_WORD *a1, __int64 a2, int a3, _WORD *a4)
{
  int v4; // ebx
  const char *v5; // r9
  int v6; // r8d
  unsigned int v7; // eax
  int v8; // r8d
  _WORD v10[12]; // [rsp+30h] [rbp-18h] BYREF

  v10[0] = -31132;
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 0xF00F0000) != 0 )
    {
      v7 = a3 & 0xF02F0000;
      if ( (a3 & 0xF02F0000) == 0x80020000 )
      {
        v8 = 4;
      }
      else if ( v7 == -2147287040 )
      {
        v8 = 1;
      }
      else
      {
        if ( v7 != -2147221504 )
        {
          v4 = -1073741811;
          v5 = "Cannot get standard database path for supplied flags: 0x%x";
          v6 = 430;
          goto LABEL_6;
        }
        v8 = 3;
      }
      if ( (int)SdbpGetSystemSdbFilePath((_DWORD)a1, 34404, v8, (_DWORD)a4, 0, (__int64)v10) < 0 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpResolveInitSdbPath",
          435,
          (unsigned int)"SdbGetPathSystemSdb failed to get file path for flags: 0x%x");
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      if ( a4 == nullptr )
      {
        if ( (int)SdbpGetSystemSdbFilePath((_DWORD)a1, 34404, 1, 0, 0, (__int64)v10) >= 0 )
          return 0;
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpResolveInitSdbPath",
          465,
          (unsigned int)"SdbGetPathSystemSdb failed to get file path for SDB_SYSTEM");
        return (unsigned int)-1073741823;
      }
      v4 = AslPathCombine(a4, L"sysmain.sdb", a1, 260);
      if ( v4 < 0 )
      {
        v5 = "AslPathCombine failed to copy file path [%x]";
        v6 = 451;
        goto LABEL_6;
      }
    }
    return 0;
  }
  if ( a4 == nullptr || *a4 == 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpResolveInitSdbPath",
      409,
      (unsigned int)"Database not specified with the database path flag");
    return (unsigned int)-1073741811;
  }
  v4 = RtlStringCchCopyW(a1, 260, (__int64)a4);
  if ( v4 >= 0 )
    return 0;
  v5 = "Failed to copy path [%x]";
  v6 = 417;
LABEL_6:
  AslLogCallPrintf(1, (unsigned int)"SdbpResolveInitSdbPath", v6, (_DWORD)v5);
  return (unsigned int)v4;
}


// ==================== 0x180014078: Feature_4095108409__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4095108409__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4095108409__private_featureState & 0x10) != 0 )
    return Feature_4095108409__private_featureState & 1;
  else
    return Feature_4095108409__private_IsEnabledFallback((unsigned int)Feature_4095108409__private_featureState, 3);
}


// ==================== 0x1800140a8: Feature_4095108409__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4095108409__private_IsEnabledFallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4095108409__private_descriptor, a4);
}


// ==================== 0x1800140bc: Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SdbValidateRootTagsOnOpen__private_featureState & 0x10) != 0 )
    return Feature_SdbValidateRootTagsOnOpen__private_featureState & 1;
  else
    return Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback(
             (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_featureState,
             3);
}


// ==================== 0x1800140ec: Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback ====================
__int64 __fastcall Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_SdbValidateRootTagsOnOpen__private_descriptor,
           a4);
}


// ==================== 0x180014100: SdbCloseDatabaseRead ====================
BOOLEAN __fastcall SdbCloseDatabaseRead(__int64 a1)
{
  __int64 v1; // rax
  void *v3; // r8
  void *v4; // r8
  void *v5; // rcx
  void *v6; // r8

  v1 = *(_QWORD *)(a1 + 2640);
  if ( v1 != 0 && *(_DWORD *)(v1 + 16) == 1 )
  {
    v3 = *(void **)(v1 + 8);
    if ( v3 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    v4 = *(void **)(a1 + 2640);
    if ( v4 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    *(_QWORD *)(a1 + 2640) = 0;
    v5 = *(void **)(a1 + 2648);
    if ( v5 != nullptr )
    {
      AslHashFree(v5);
      *(_QWORD *)(a1 + 2648) = 0;
    }
  }
  if ( (*(_BYTE *)(a1 + 24) & 8) != 0 && (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    v6 = *(void **)(a1 + 8);
    if ( v6 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      *(_QWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 20) = 0;
    }
  }
  AslFileMappingDelete(*(PVOID *)a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}


// ==================== 0x1800141f4: SdbGetDatabaseID ====================
__int64 __fastcall SdbGetDatabaseID(__int64 a1, void *a2)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int FirstTag; // eax
  const char *v7; // r9
  int v8; // r8d
  unsigned int v9; // eax
  const void *v10; // rsi

  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0;
  if ( (v2 & 2) != 0 )
  {
    v10 = (const void *)(a1 + 28);
  }
  else
  {
    FirstTag = SdbFindFirstTag(a1, 0, 28673);
    if ( FirstTag == 0 )
    {
      v7 = "Failed to get root tag";
      v8 = 567;
LABEL_4:
      AslLogCallPrintf(1, (unsigned int)"SdbGetDatabaseID", v8, (_DWORD)v7);
      return v3;
    }
    v9 = SdbFindFirstTag(a1, FirstTag, 36871);
    if ( v9 == 0 )
    {
      v7 = "Failed to get the database id";
      v8 = 573;
      goto LABEL_4;
    }
    v10 = (const void *)(a1 + 28);
    if ( (unsigned int)SdbReadBinaryTag(a1, v9, a1 + 28, 16) == 0 )
    {
      AslLogCallPrintf(1, (unsigned int)"SdbGetDatabaseID", 578, (unsigned int)"Failed to read database id 0x%lx");
      return v3;
    }
    *(_DWORD *)(a1 + 24) |= 2u;
    v2 = *(_DWORD *)(a1 + 24);
  }
  if ( (v2 & 2) != 0 )
  {
    memmove_0(a2, v10, 0x10u);
    return 1;
  }
  return v3;
}


// ==================== 0x180014304: SdbGetFirstChild ====================
__int64 __fastcall SdbGetFirstChild(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int NextTagId; // esi
  unsigned int v8; // ebx

  v4 = a2;
  if ( (_DWORD)a2 != 0 )
  {
    if ( (SdbGetTagFromTagID(a1, a2, a3, a4) & 0xF000) != 0x7000 )
      return 0;
    NextTagId = SdbpGetNextTagId(a1, v4);
    if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0
      && NextTagId > *(_DWORD *)(a1 + 20) )
    {
      AslLogCallPrintf(
        2,
        (unsigned int)"SdbGetFirstChild",
        3140,
        (unsigned int)"SdbpGetNextTagId returned value larger than the SDB (for tiParent=0x%X; pdb->dwSize=0x%X)");
      return 0;
    }
    v8 = v4 + 6;
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
    v8 = 12;
  }
  return v8 < NextTagId ? v8 : 0;
}


// ==================== 0x1800143a8: SdbGetMergeRedirectPath ====================
__int64 __fastcall SdbGetMergeRedirectPath(_QWORD *a1, int *a2, int a3, __int64 a4)
{
  int v7; // esi
  int MergeRedirectPathInternal; // ebx
  int v10; // r8d
  PVOID v11; // rax
  int v12; // eax
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+80h] [rbp+40h]

  v15 = a3;
  v14 = 0;
  P[0] = nullptr;
  v7 = 0;
  if ( a1 == nullptr )
    return 3221225711LL;
  *a1 = 0;
  if ( a2 != nullptr )
    *a2 = 0;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() == 0 )
  {
    MergeRedirectPathInternal = -1073741772;
    goto LABEL_21;
  }
  MergeRedirectPathInternal = SdbpGetMergeRedirectPathInternal(P, &v14, 1, a4);
  if ( MergeRedirectPathInternal >= 0 )
  {
    if ( v14 != 0 )
      v7 = 1;
  }
  else if ( MergeRedirectPathInternal != -1073741772 )
  {
    v10 = 2103;
LABEL_10:
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbGetMergeRedirectPath",
      v10,
      (unsigned int)"SdbpGetMergeRedirectPathInternal failed[%x]");
    goto LABEL_21;
  }
  if ( v15 == 0 || v7 == 0 )
  {
    if ( P[0] != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
    v12 = SdbpGetMergeRedirectPathInternal(P, 0, 0, a4);
    MergeRedirectPathInternal = v12;
    if ( v12 >= 0 )
      goto LABEL_18;
    if ( v12 != -1073741772 )
    {
      v10 = 2118;
      goto LABEL_10;
    }
    goto LABEL_21;
  }
  AslPathGetFileNamePart(a4);
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbGetMergeRedirectPath",
    2127,
    (unsigned int)"Handled Error: MergeSdb staged deletion feature was used, probably to prevent sdb mismatch error. SdbName: [%ls].");
  if ( P[0] != nullptr )
  {
    if ( MergeRedirectPathInternal >= 0 )
    {
LABEL_18:
      v11 = P[0];
      P[0] = nullptr;
      *a1 = v11;
      if ( a2 != nullptr )
        *a2 = v7;
      MergeRedirectPathInternal = 0;
    }
LABEL_21:
    if ( P[0] != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
    return (unsigned int)MergeRedirectPathInternal;
  }
  return (unsigned int)-1073741772;
}


// ==================== 0x180014570: SdbGetMergeStubPath ====================
__int64 __fastcall SdbGetMergeStubPath(_QWORD *a1, __int64 a2)
{
  unsigned int v5; // ebx
  __int64 FileNamePart; // rax
  int ManifestedMergeStubAlloc; // eax
  PVOID v8; // rdi
  int MergeRedirectPath; // eax
  PVOID v10; // rax
  PVOID P; // [rsp+50h] [rbp+20h] BYREF
  PVOID v12; // [rsp+60h] [rbp+30h] BYREF

  P = nullptr;
  v12 = nullptr;
  if ( a1 == nullptr )
    return 3221225711LL;
  *a1 = 0;
  v5 = 0xC0000034;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() != 0 )
  {
    FileNamePart = AslPathGetFileNamePart(a2);
    if ( FileNamePart != a2 )
    {
      ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&P, FileNamePart);
      v5 = ManifestedMergeStubAlloc;
      if ( ManifestedMergeStubAlloc != -1073741772 )
      {
        if ( ManifestedMergeStubAlloc >= 0 )
        {
          v8 = P;
          MergeRedirectPath = SdbGetMergeRedirectPath(&v12, nullptr, 0, (__int64)P);
          v5 = MergeRedirectPath;
          if ( MergeRedirectPath == -1073741772 )
          {
            *a1 = v8;
            v8 = nullptr;
            P = nullptr;
          }
          else
          {
            if ( MergeRedirectPath < 0 )
            {
              AslLogCallPrintf(
                1,
                (unsigned int)"SdbGetMergeStubPath",
                1386,
                (unsigned int)"Failed to get manifested stub [%x]");
              goto LABEL_9;
            }
            v10 = v12;
            v12 = nullptr;
            *a1 = v10;
          }
          v5 = 0;
          goto LABEL_9;
        }
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbGetMergeStubPath",
          1370,
          (unsigned int)"Failed to get manifested stub [%x]");
      }
      v8 = P;
LABEL_9:
      if ( v8 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v12 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
  }
  return v5;
}


// ==================== 0x1800146d0: SdbGetNextChild ====================
__int64 __fastcall SdbGetNextChild(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  unsigned int NextTagId; // edi
  unsigned int v9; // ebx

  v4 = a3;
  v5 = a2;
  if ( (_DWORD)a2 != 0 )
  {
    if ( (SdbGetTagFromTagID(a1, a2, a3, a4) & 0xF000) != 0x7000 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbGetNextChild",
        3181,
        (unsigned int)"Trying to operate on non-list, non-root tag");
      return 0;
    }
    NextTagId = SdbpGetNextTagId(a1, v5);
    if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0
      && NextTagId > *(_DWORD *)(a1 + 20) )
    {
      AslLogCallPrintf(
        2,
        (unsigned int)"SdbGetNextChild",
        3195,
        (unsigned int)"SdbpGetNextTagId returned value larger than the SDB (for tiParent=0x%X; tiPrev=0x%X; pdb->dwSize=0x%X)");
      return 0;
    }
  }
  else
  {
    NextTagId = *(_DWORD *)(a1 + 20);
  }
  v9 = SdbpGetNextTagId(a1, v4);
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v9 >= NextTagId || v9 <= v4 )
      return 0;
  }
  else
  {
    v9 &= -(v9 < NextTagId);
  }
  return v9;
}


// ==================== 0x1800147c0: SdbGetTagFromTagID ====================
__int64 __fastcall SdbGetTagFromTagID(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (unsigned int)SdbpReadMappedData(a1, a2, &v3, 2) != 0 )
    return v3;
  AslLogCallPrintf(1, (unsigned int)"SdbGetTagFromTagID", 3038, (unsigned int)"Error reading data");
  return 0;
}


// ==================== 0x180014814: SdbOpenDatabaseEx ====================
_QWORD *SdbOpenDatabaseEx(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  PVOID Heap; // rax
  _QWORD *v6; // rbx
  int MergeRedirectPath; // eax
  __int64 v8; // rdx
  int v9; // esi
  const char *v10; // r9
  int v11; // r8d
  int v12; // ecx
  const char *v13; // r9
  int v14; // r8d
  __int64 v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+38h] [rbp-8h]
  PVOID v21; // [rsp+80h] [rbp+40h] BYREF
  int v22; // [rsp+88h] [rbp+48h] BYREF
  PVOID P; // [rsp+98h] [rbp+58h] BYREF
  va_list Pa; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(Pa, a3);
  P = va_arg(va1, PVOID);
  v22 = 0;
  v19 = 0;
  v20 = 0;
  AslLogCallPrintf(3, (unsigned int)"SdbOpenDatabaseEx", 2618, (unsigned int)"Flags:%d; DatabasePath:%ws");
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80u);
  v21 = Heap;
  v6 = Heap;
  if ( Heap != nullptr )
  {
    memset_0(Heap, 0, 0xA80u);
    P = nullptr;
    if ( (a3 & 0x10) != 0 )
    {
LABEL_21:
      if ( (int)AslFileMappingCreate(v6, a1, 0) < 0 )
      {
        v13 = "Failed to create file mapping [%x]";
        v14 = 2697;
LABEL_41:
        AslLogCallPrintf(1, (unsigned int)"SdbOpenDatabaseEx", v14, (_DWORD)v13);
LABEL_42:
        if ( v6 != nullptr )
        {
          AslFileMappingDelete((PVOID)*v6);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
        }
        return nullptr;
      }
LABEL_23:
      v15 = *(_QWORD *)(*v6 + 24LL);
      if ( (unsigned __int64)(v15 - 42) > 0xFFFFFD5 )
      {
        v13 = "Failed to open SDB - File size too large or small.";
        v14 = 2706;
        goto LABEL_41;
      }
      if ( (int)AslFileMappingEnsureMappedAs(*v6, v8) < 0 )
      {
        v13 = "Failed to map SDB [%x]";
        v14 = 2712;
        goto LABEL_41;
      }
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 5) = v15;
      v16 = (_QWORD *)*v6;
      if ( *v6 != 0 )
        v16 = (_QWORD *)v16[4];
      v6[1] = v16;
      if ( (unsigned int)SdbpReadMappedData(v6, 0, &v19, 12) == 0 )
      {
        v13 = "Failed to read database header";
        v14 = 2725;
        goto LABEL_41;
      }
      if ( v20 != 1717724275 )
      {
        if ( v20 == 1717724282 )
        {
          if ( (unsigned int)SdbpOpenCompressedDatabase(&v21, v17, a3) == 0 )
          {
            AslLogCallPrintf(
              1,
              (unsigned int)"SdbOpenDatabaseEx",
              2744,
              (unsigned int)"SdbpOpenCompressedDatabase failed to open compressed database.");
            v6 = v21;
            goto LABEL_42;
          }
          return v21;
        }
        if ( (a3 & 2) == 0 )
        {
          v13 = "Magic does not match a valid value: 0x%lx";
          v14 = 2738;
          goto LABEL_41;
        }
      }
      if ( (unsigned int)SdbpValidateAndApplyCompatFlags(v6, &v19, a3) == 0 )
        goto LABEL_42;
      return v6;
    }
    MergeRedirectPath = SdbGetMergeRedirectPath((PVOID *)Pa, &v22, (a3 & 0x20) == 0, a1);
    v9 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
        goto LABEL_17;
      v10 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v11 = 2644;
      v12 = 3;
    }
    else
    {
      if ( P == nullptr )
      {
        v9 = -1073741772;
        goto LABEL_17;
      }
      if ( (a3 & 0x20) != 0 )
      {
        if ( v22 == 0 )
          *((_DWORD *)v6 + 6) |= 0x20u;
      }
      else if ( v22 != 0 )
      {
        AslPathGetFileNamePart(a1);
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbOpenDatabaseEx",
          2656,
          (unsigned int)"Handled Error: MergeSdb staged deletion feature was used to prevent sdb mismatch error. SdbName: [%ls].");
      }
      v9 = AslFileMappingCreate(v6, P, 0);
      if ( v9 >= 0 )
      {
LABEL_17:
        if ( P != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v6 = v21;
        }
        if ( v9 >= 0 && *v6 != 0 )
          goto LABEL_23;
        goto LABEL_21;
      }
      v10 = "Failed to create file mapping for redirected SDB file [%x]";
      v11 = 2675;
      v12 = 1;
    }
    AslLogCallPrintf(v12, (unsigned int)"SdbOpenDatabaseEx", v11, (_DWORD)v10);
    goto LABEL_17;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbOpenDatabaseEx", 2626, (unsigned int)"Failed to allocate DB structure");
  return nullptr;
}


// ==================== 0x180014b68: SdbReleaseDatabase ====================
__int64 __fastcall SdbReleaseDatabase(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  AslLogCallPrintf(3, (unsigned int)"SdbReleaseDatabase", 161, (unsigned int)"Enter.");
  if ( *(_DWORD *)(a1 + 1768) != 0 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1776) + 1776LL)) < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1776) + 1776LL));
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbReleaseDatabase",
        178,
        (unsigned int)"SDB Handle count was decremented after zero.");
    }
  }
  else
  {
    if ( *(int *)(a1 + 1776) > 0 )
      return AslLogCallPrintf(
               1,
               (unsigned int)"SdbReleaseDatabase",
               192,
               (unsigned int)"Attempt to release SDB handle that still has unreleased duplicates.");
    SdbpCleanupLocalDatabaseSupport(a1, v2);
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 != 0 )
      SdbCloseDatabaseRead(v4);
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
      SdbCloseDatabaseRead(v5);
    while ( *(_QWORD *)(a1 + 576) != 0 )
      SdbpRemoveSDBLookupEntry(a1);
  }
  return AslFree(NtCurrentPeb()->ProcessHeap, a1);
}


// ==================== 0x180014c6c: SdbpCreateSearchPathPartsFromPath ====================
__int64 __fastcall SdbpCreateSearchPathPartsFromPath(const wchar_t *a1, _QWORD *a2)
{
  const wchar_t *v3; // rdi
  unsigned int v4; // r14d
  const wchar_t *v5; // rbx
  const char *v6; // r9
  int v7; // r8d
  int i; // esi
  wchar_t *v10; // rax
  _DWORD *Heap; // rax
  _DWORD *v12; // r8
  __int64 v13; // rax
  const wchar_t *j; // rdx
  __int64 v15; // rcx

  v3 = a1;
  v4 = 0;
  v5 = nullptr;
  if ( a1 == nullptr )
  {
    v6 = "Invalid argument";
    v7 = 3252;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpCreateSearchPathPartsFromPath", v7, (_DWORD)v6);
    return 0;
  }
  for ( i = *a1 != 0; ; ++i )
  {
    v10 = wcschr(a1, 0x3Bu);
    if ( v10 == nullptr )
      break;
    a1 = v10 + 1;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 48LL * (unsigned int)(i - 1) + 56);
  v12 = Heap;
  if ( Heap == nullptr )
  {
    v6 = "Failed to allocate search path parts";
    v7 = 3281;
    goto LABEL_3;
  }
  *Heap = i;
  v13 = -1;
  do
    ++v13;
  while ( v3[v13] != 0 );
  for ( j = &v3[v13]; j >= v3; --j )
  {
    if ( *j == 92 )
    {
      if ( v5 == nullptr )
        v5 = j;
LABEL_16:
      if ( v3 != j )
        continue;
      goto LABEL_17;
    }
    if ( *j != 59 )
      goto LABEL_16;
LABEL_17:
    if ( v5 != nullptr )
    {
      if ( *j == 59 )
        ++j;
      v15 = 6LL * v4++;
      v12[2 * v15 + 4] = v5 - j + 1;
      v5 = nullptr;
      *(_QWORD *)&v12[2 * v15 + 2] = j;
    }
  }
  *a2 = v12;
  return 1;
}


// ==================== 0x180014dc4: SdbpGetFileTimestamp ====================
__int64 __fastcall SdbpGetFileTimestamp(_QWORD *a1, const WCHAR *a2, int a3)
{
  struct _UNICODE_STRING *p_DestinationString; // rbx
  NTSTATUS v7; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  NTSTATUS v13; // eax
  void *FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v22; // [rsp+D8h] [rbp-28h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  _BYTE v24[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v25; // [rsp+108h] [rbp+8h]

  v16 = 0;
  FileHandle = nullptr;
  v23 = 0;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  FileInformation = 0;
  v22 = 0;
  memset_0(v24, 0, 0x48u);
  P = nullptr;
  RtlInitUnicodeString(&DestinationString, a2);
  p_DestinationString = &DestinationString;
  if ( wcsnicmp_0(a2, L"\\SystemRoot\\", 0xCu) != 0 )
  {
    v7 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &v16, 0, 0);
    if ( v7 < 0 )
      goto LABEL_19;
    p_DestinationString = (struct _UNICODE_STRING *)&v16;
  }
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Length = 48;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = p_DestinationString;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW == nullptr )
  {
    v7 = -1073741823;
    goto LABEL_19;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "NtQueryInformationByName");
  if ( ProcAddress != nullptr )
  {
    v10 = ((__int64 (__fastcall *)(struct _OBJECT_ATTRIBUTES *, struct _IO_STATUS_BLOCK *, _BYTE *, __int64, int))ProcAddress)(
            &ObjectAttributes,
            &IoStatusBlock,
            v24,
            72,
            68);
    v7 = v10;
    if ( v10 == -1073741772 )
      goto LABEL_19;
    if ( v10 >= 0 )
    {
      v11 = *((_QWORD *)&v25 + 1);
      v12 = v25;
LABEL_16:
      if ( a3 != 0 )
        v11 = v12;
      v7 = 0;
      *a1 = v11;
      goto LABEL_19;
    }
  }
  v13 = ZwCreateFile(
          &FileHandle,
          0x80100080,
          &ObjectAttributes,
          &IoStatusBlock,
          nullptr,
          0x80u,
          1u,
          1u,
          0x60u,
          nullptr,
          0);
  v7 = v13;
  if ( v13 >= 0 )
  {
    v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    if ( v7 < 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetFileTimestamp",
        1552,
        (unsigned int)"Failed to get timestamp from %S. [%x]");
      goto LABEL_19;
    }
    v11 = *((_QWORD *)&v22 + 1);
    v12 = v22;
    v25 = v22;
    goto LABEL_16;
  }
  if ( v13 != -1073741772 )
    AslLogCallPrintf(1, (unsigned int)"SdbpGetFileTimestamp", 1541, (unsigned int)"Failed to open file [%x]");
LABEL_19:
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v7;
}


// ==================== 0x180015098: SdbpGetManifestedMergeStubAlloc ====================
__int64 __fastcall SdbpGetManifestedMergeStubAlloc(_QWORD *a1, const wchar_t *a2)
{
  ULONG v2; // r12d
  wchar_t *Heap; // r13
  wchar_t *v5; // r15
  NTSTATUS MergeSdbsDisabled; // ebx
  int Key; // eax
  int v9; // esi
  const wchar_t **v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  ULONG Length; // ebx
  const char *v14; // r9
  int v15; // r8d
  NTSTATUS v16; // eax
  __int64 v17; // rax
  ULONG v18; // ebx
  unsigned __int64 v19; // r14
  const char *v20; // r9
  int v21; // r8d
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v23; // rbx
  size_t v24; // r8
  PVOID v25; // rax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-8h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+50h] BYREF
  ULONG v30; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v30 = 0;
  Heap = nullptr;
  ResultLength = 0;
  v5 = nullptr;
  P = nullptr;
  KeyHandle = nullptr;
  if ( a1 == nullptr )
    return 3221225711LL;
  *a1 = 0;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() != 0 )
  {
    MergeSdbsDisabled = SdbpGetMergeSdbsDisabled(&v30);
    if ( MergeSdbsDisabled < 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetManifestedMergeStubAlloc",
        1155,
        (unsigned int)"SdbpGetMergeSdbsDisabled failed [%x]");
      return (unsigned int)MergeSdbsDisabled;
    }
    if ( v30 == 0 )
    {
      Key = AslRegistryGetKey(
              &KeyHandle,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates\\ManifestedMergeStubSdbs",
              2147483904LL,
              1);
      MergeSdbsDisabled = Key;
      if ( Key >= 0 )
      {
        v9 = 1;
        v10 = (const wchar_t **)&off_180027E48;
        do
        {
          if ( wcsicmp_0(a2, *v10) == 0 )
            break;
          ++v9;
          v10 += 4;
        }
        while ( (__int64)v10 < (__int64)&qword_180027F68 );
        v5 = nullptr;
        if ( v9 >= 10 )
        {
LABEL_49:
          MergeSdbsDisabled = -1073741772;
        }
        else
        {
          v11 = -1;
          v12 = -1;
          do
            ++v12;
          while ( a2[v12] != 0 );
          Length = 2 * v12 + 18;
          v30 = Length;
          Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
          if ( Heap != nullptr )
          {
            while ( 1 )
            {
              v16 = ZwEnumerateValueKey(KeyHandle, v2, KeyValuePartialInformation, Heap, Length, &ResultLength);
              MergeSdbsDisabled = v16;
              if ( v16 != -2147483643 && v16 != -1073741789 )
              {
                if ( v16 == -2147483622 )
                  goto LABEL_49;
                if ( v16 < 0 )
                {
                  v20 = "Failed to query partial info.";
                  v21 = 1210;
                  goto LABEL_48;
                }
                if ( *((_DWORD *)Heap + 1) == 1 && wcsicmp_0(a2, Heap + 6) == 0 )
                  break;
              }
              Length = v30;
              ++v2;
            }
            v17 = -1;
            do
              ++v17;
            while ( a2[v17] != 0 );
            v18 = 2 * v17 + 538;
            v19 = v18;
            v5 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v18);
            if ( v5 == nullptr )
            {
              MergeSdbsDisabled = -1073741801;
              v20 = "Failed to allocate basic info.";
              v21 = 1227;
LABEL_48:
              AslLogCallPrintf(1, (unsigned int)"SdbpGetManifestedMergeStubAlloc", v21, (_DWORD)v20);
              goto LABEL_50;
            }
            MergeSdbsDisabled = ZwEnumerateValueKey(KeyHandle, v2, KeyValueBasicInformation, v5, v18, &ResultLength);
            if ( MergeSdbsDisabled < 0 )
            {
              v14 = "Failed to query basic info.";
              v15 = 1238;
              goto LABEL_20;
            }
            if ( (unsigned __int64)ResultLength + 2 > v19 )
            {
              MergeSdbsDisabled = -1073741789;
              v14 = "Buffer too small to query basic info.";
              v15 = 1243;
              goto LABEL_20;
            }
            NtSystemRoot = (const wchar_t *)AslPathGetNtSystemRoot();
            v23 = NtSystemRoot;
            v24 = -1;
            do
              ++v24;
            while ( NtSystemRoot[v24] != 0 );
            if ( wcsnicmp_0(NtSystemRoot, v5 + 6, v24) != 0 )
            {
              MergeSdbsDisabled = AslStringDuplicate(&P, v5 + 6);
              if ( MergeSdbsDisabled < 0 )
              {
                v14 = "Failed to duplicate stub path.";
                v15 = 1270;
                goto LABEL_20;
              }
            }
            else
            {
              do
                ++v11;
              while ( v23[v11] != 0 );
              MergeSdbsDisabled = AslPathToSystemPath(&P, &v5[v11 + 6]);
              if ( MergeSdbsDisabled < 0 )
              {
                v14 = "Failed to allocate or convert stub path.";
                v15 = 1263;
                goto LABEL_20;
              }
            }
            if ( P == nullptr )
            {
              v14 = "Failed to allocate stub path.";
              v15 = 1277;
              goto LABEL_19;
            }
            v25 = P;
            MergeSdbsDisabled = 0;
            P = nullptr;
            *a1 = v25;
          }
          else
          {
            v14 = "Failed to allocate partial info.";
            v15 = 1191;
LABEL_19:
            MergeSdbsDisabled = -1073741801;
LABEL_20:
            AslLogCallPrintf(1, (unsigned int)"SdbpGetManifestedMergeStubAlloc", v15, (_DWORD)v14);
          }
        }
      }
      else if ( Key != -1073741772 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpGetManifestedMergeStubAlloc",
          1171,
          (unsigned int)"AslRegistryGetKey failed to open ManifestedMergeStubSdbs key [%x]");
      }
LABEL_50:
      if ( (char *)KeyHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        ZwClose(KeyHandle);
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( Heap != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v5 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      return (unsigned int)MergeSdbsDisabled;
    }
  }
  return (unsigned int)-1073741772;
}


// ==================== 0x1800154c4: SdbpGetMergeRedirectPathInternal ====================
__int64 __fastcall SdbpGetMergeRedirectPathInternal(PVOID *a1, _DWORD *a2, int a3, WCHAR *a4)
{
  int v6; // r14d
  int v7; // esi
  WCHAR *v8; // r12
  signed int LastError; // ebx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  DWORD FullPathNameW; // eax
  DWORD v14; // esi
  WCHAR *Heap; // rax
  __int64 FileNamePart; // rax
  const wchar_t *v17; // r14
  const wchar_t *i; // rsi
  wchar_t *v19; // rsi
  const wchar_t *v20; // rax
  __int64 j; // rdx
  const char *v22; // r9
  int v23; // r8d
  PVOID v24; // r15
  int Key; // eax
  char *v26; // r13
  const char *v27; // r9
  int v28; // r8d
  wchar_t *v29; // rbx
  int UInt32; // eax
  unsigned int v31; // r15d
  __int64 v32; // rcx
  WCHAR *v33; // rax
  unsigned __int64 v34; // r8
  const char *v35; // r9
  int v36; // r8d
  int FileTimestamp; // eax
  int ManifestedMergeStubAlloc; // eax
  unsigned __int64 v39; // rax
  wchar_t *String1; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v41; // [rsp+38h] [rbp-71h] BYREF
  PVOID P; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v43; // [rsp+48h] [rbp-61h] BYREF
  int v44; // [rsp+4Ch] [rbp-5Dh]
  WCHAR *v45; // [rsp+50h] [rbp-59h]
  PVOID v46; // [rsp+58h] [rbp-51h] BYREF
  PVOID v47; // [rsp+60h] [rbp-49h] BYREF
  PVOID v48; // [rsp+68h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v51; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v52; // [rsp+88h] [rbp-21h] BYREF
  _DWORD *v53; // [rsp+90h] [rbp-19h]
  unsigned __int64 v54; // [rsp+98h] [rbp-11h]
  PVOID *v55; // [rsp+A0h] [rbp-9h]
  wchar_t String2[12]; // [rsp+A8h] [rbp-1h] BYREF

  v6 = 0;
  v44 = a3;
  v7 = 0;
  v53 = a2;
  v8 = nullptr;
  v55 = a1;
  v41 = 0;
  Handle = nullptr;
  String1 = nullptr;
  v43 = 0;
  v45 = nullptr;
  P = nullptr;
  v51 = 0;
  v52 = 0;
  v50 = 0;
  v46 = nullptr;
  v47 = nullptr;
  v48 = nullptr;
  wcscpy(String2, L"\\AppPatch\\");
  if ( a1 == nullptr )
    return 3221225711LL;
  *a1 = nullptr;
  if ( a2 != nullptr && a3 != 0 )
    *a2 = 0;
  LastError = -1073741772;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() != 0 )
  {
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( a4[v12] != 0 );
    if ( v12 > 3 && a4[1] == 58 && a4[2] == 92 )
      v6 = 1;
    do
      ++v11;
    while ( a4[v11] != 0 );
    if ( v11 > 1 && *a4 == 92 )
      v7 = 1;
    if ( v6 == 0 && v7 == 0 )
    {
      FullPathNameW = GetFullPathNameW(a4, 0, nullptr, nullptr);
      v14 = FullPathNameW;
      if ( FullPathNameW == 0 )
      {
        if ( (int)GetLastError() > 0 )
          LastError = (unsigned __int16)GetLastError() | 0xC0070000;
        else
          LastError = GetLastError();
        if ( LastError >= 0 )
          LastError = -1073741595;
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpGetMergeRedirectPathInternal",
          1785,
          (unsigned int)"Failed to get full path size [%x]");
        return (unsigned int)LastError;
      }
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * FullPathNameW);
      v45 = Heap;
      v8 = Heap;
      if ( Heap == nullptr )
        return (unsigned int)-1073741801;
      if ( GetFullPathNameW(a4, v14, Heap, nullptr) == 0 )
      {
        if ( (int)GetLastError() > 0 )
          LastError = (unsigned __int16)GetLastError() | 0xC0070000;
        else
          LastError = GetLastError();
        if ( LastError >= 0 )
          LastError = -1073741595;
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpGetMergeRedirectPathInternal",
          1799,
          (unsigned int)"Failed to get full path [%x]");
LABEL_118:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        v19 = String1;
LABEL_119:
        if ( v19 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String1);
        if ( P != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( v46 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v46);
        if ( v47 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
        if ( v48 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
        return (unsigned int)LastError;
      }
      a4 = v8;
    }
    FileNamePart = AslPathGetFileNamePart(a4);
    v17 = (const wchar_t *)FileNamePart;
    if ( (WCHAR *)FileNamePart == a4 )
    {
LABEL_43:
      v19 = String1;
LABEL_117:
      if ( v8 == nullptr )
        goto LABEL_119;
      goto LABEL_118;
    }
    for ( i = (const wchar_t *)(FileNamePart - 4); ; --i )
    {
      if ( i < a4 )
        goto LABEL_43;
      if ( (*i == 92 || *i == 47) && wcsnicmp_0(i, String2, 0xAu) == 0 )
        break;
    }
    if ( v17 != nullptr )
    {
      v20 = v17;
      for ( j = 0x7FFFFFFF; j != 0; --j )
      {
        if ( *v20 == 0 )
          break;
        ++v20;
      }
      LastError = j == 0 ? 0xC000000D : 0;
      v54 = (0x7FFFFFFF - j) & -(__int64)(j != 0);
      if ( j != 0 )
      {
        if ( a3 != 0 )
        {
          LastError = SdbpSafeAllocAndConcatW(
                        (unsigned int)&v48,
                        (unsigned int)L"StagedDelete_",
                        13,
                        (_DWORD)v17,
                        (0x7FFFFFFF - j) & -(__int64)(j != 0));
          if ( LastError < 0 )
          {
            v22 = "Failed to alloc and cat file to prefix [%x]";
            v23 = 1847;
LABEL_52:
            AslLogCallPrintf(1, (unsigned int)"SdbpGetMergeRedirectPathInternal", v23, (_DWORD)v22);
            v19 = String1;
LABEL_116:
            v8 = v45;
            goto LABEL_117;
          }
          v24 = v48;
        }
        else
        {
          v24 = (PVOID)v17;
        }
        Key = AslRegistryGetKey(
                &Handle,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
                2147483904LL,
                1);
        v26 = (char *)Handle;
        LastError = Key;
        if ( Key < 0 )
        {
          if ( Key != -1073741772 )
          {
            v27 = "AslRegistryGetKey failed to open SdbUpdates key [%x]";
            v28 = 1864;
LABEL_112:
            AslLogCallPrintf(1, (unsigned int)"SdbpGetMergeRedirectPathInternal", v28, (_DWORD)v27);
          }
LABEL_113:
          v19 = String1;
LABEL_114:
          if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            ZwClose(v26);
          goto LABEL_116;
        }
        LastError = AslRegistryGetString(&String1, Handle, v24);
        if ( LastError < 0 )
          goto LABEL_113;
        v29 = String1;
        if ( wcsicmp_0(String1, v17) == 0 )
        {
          LastError = -1073741772;
          goto LABEL_113;
        }
        if ( v44 != 0 && wcsicmp_0(v29, L"__NotRedirected__") == 0 && v53 != nullptr )
        {
          *v53 = 1;
          LastError = 0;
          goto LABEL_113;
        }
        LastError = SdbpSafeAllocAndConcatW((unsigned int)&v47, (unsigned int)L"MergeVer_", 9, (_DWORD)v24, 0);
        if ( LastError < 0 )
        {
          v27 = "Failed to alloc and cat file to prefix [%x]";
          v28 = 1898;
          goto LABEL_112;
        }
        UInt32 = AslRegistryGetUInt32(&v43, v26, v47);
        LastError = UInt32;
        if ( UInt32 == -1073741772 )
        {
          v31 = 0;
        }
        else
        {
          if ( UInt32 < 0 )
          {
            v27 = "Failed to query reg value. [%x]";
            v28 = 1907;
            goto LABEL_112;
          }
          v31 = v43;
        }
        LastError = AslRegistryGetUInt32(&v41, v26, L"MergeVer");
        if ( LastError < 0 )
        {
          v27 = "Failed to query reg value. [%x]";
          v28 = 1913;
          goto LABEL_112;
        }
        if ( v41 < v31 )
          AslLogCallPrintf(
            1,
            (unsigned int)"SdbpGetMergeRedirectPathInternal",
            1922,
            (unsigned int)"Merge target is too high of a version, this code might not handle it correctly.");
        LastError = AslRegistryGetUInt32(&v41, v26, L"MinMergeVer");
        if ( LastError < 0 )
        {
          v27 = "Failed to query reg value. [%x]";
          v28 = 1928;
          goto LABEL_112;
        }
        if ( v31 < v41 )
          AslLogCallPrintf(
            1,
            (unsigned int)"SdbpGetMergeRedirectPathInternal",
            1937,
            (unsigned int)"Merge target is too low of a version, it might not be possible to handle correctly.");
        if ( a4 != nullptr )
        {
          v32 = 0x7FFFFFFF;
          v33 = a4;
          do
          {
            if ( *v33 == 0 )
              break;
            ++v33;
            --v32;
          }
          while ( v32 != 0 );
          LastError = v32 == 0 ? 0xC000000D : 0;
          v34 = (0x7FFFFFFF - v32) & -(__int64)(v32 != 0);
          if ( v32 != 0 )
          {
            if ( v34 < v54 )
            {
              LastError = -1073741675;
              v27 = "RtlSizeTSub failed [%x]";
              v28 = 1951;
              goto LABEL_112;
            }
            v19 = String1;
            LastError = SdbpSafeAllocAndConcatW((unsigned int)&P, (_DWORD)a4, (int)v34 - (int)v54, (_DWORD)String1, 0);
            if ( LastError < 0 )
            {
              v35 = "Failed to alloc and cat file to prefix [%x]";
              v36 = 1961;
LABEL_88:
              AslLogCallPrintf(1, (unsigned int)"SdbpGetMergeRedirectPathInternal", v36, (_DWORD)v35);
              goto LABEL_114;
            }
            FileTimestamp = SdbpGetFileTimestamp(&v51, (const WCHAR *)P, 1);
            LastError = FileTimestamp;
            if ( FileTimestamp < 0 )
            {
              if ( FileTimestamp == -1073741772 )
                goto LABEL_114;
              v36 = 1972;
              goto LABEL_92;
            }
            LastError = SdbpGetFileTimestamp(&v52, a4, 0);
            if ( LastError < 0 )
            {
              v36 = 1983;
LABEL_92:
              v35 = "Failed to check timestamp [%x]";
              goto LABEL_88;
            }
            ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&v46, v17);
            LastError = ManifestedMergeStubAlloc;
            if ( ManifestedMergeStubAlloc == -1073741772 )
            {
              v39 = 0;
            }
            else
            {
              if ( ManifestedMergeStubAlloc < 0 )
              {
                v35 = "Failed to get manifested stub [%x]";
                v36 = 1997;
                goto LABEL_88;
              }
              LastError = SdbpGetFileTimestamp(&v50, (const WCHAR *)v46, 0);
              if ( LastError < 0 )
              {
                v36 = 2007;
                goto LABEL_92;
              }
              v39 = v50;
            }
            if ( v51 < v52 || v51 < v39 )
            {
              LastError = -1073741772;
            }
            else
            {
              *v55 = P;
              if ( v53 != nullptr && v44 != 0 )
                *v53 = 1;
              P = nullptr;
              LastError = 0;
            }
            goto LABEL_114;
          }
        }
        else
        {
          LastError = -1073741811;
        }
        v27 = "RtlStringCchLengthW failed [%x]";
        v28 = 1944;
        goto LABEL_112;
      }
    }
    else
    {
      LastError = -1073741811;
    }
    v22 = "RtlStringCchLengthW failed [%x]";
    v23 = 1835;
    goto LABEL_52;
  }
  return (unsigned int)LastError;
}


// ==================== 0x180015cf0: SdbpGetMergeSdbsDisabled ====================
__int64 __fastcall SdbpGetMergeSdbsDisabled(_DWORD *a1)
{
  unsigned int v2; // ebx
  int Key; // eax
  char *v4; // rdi
  int UInt32; // eax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  Handle = nullptr;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() != 0 )
  {
    Key = AslRegistryGetKey(
            &Handle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
            2147483904LL,
            1);
    v4 = (char *)Handle;
    v2 = Key;
    if ( Key >= 0 )
    {
      UInt32 = AslRegistryGetUInt32(&v7, Handle, L"DisableDoubleQuerySdbs");
      v2 = UInt32;
      if ( UInt32 == -1073741772 )
      {
        v2 = 0;
        *a1 = 0;
      }
      else if ( UInt32 >= 0 )
      {
        v2 = 0;
        *a1 = v7 != 0;
      }
      else
      {
        AslLogCallPrintf(1, (unsigned int)"SdbpGetMergeSdbsDisabled", 1097, (unsigned int)"Failed to query reg value.");
      }
    }
    else if ( Key != -1073741772 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetMergeSdbsDisabled",
        1085,
        (unsigned int)"AslRegistryGetKey failed to open SdbUpdates key [%x]");
    }
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      ZwClose(v4);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return v2;
}


// ==================== 0x180015df8: SdbpGetMergeSdbsSupported ====================
__int64 SdbpGetMergeSdbsSupported()
{
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  ULONGLONG v3; // rax
  NTSTATUS v4; // eax
  struct _OSVERSIONINFOEXW VersionInfo; // [rsp+30h] [rbp-138h] BYREF

  if ( dword_180039078 != 0 )
    return (unsigned int)dword_1800384A0;
  memset_0(&VersionInfo.dwPlatformId, 0, 0x10Cu);
  VersionInfo.dwMinorVersion = 0;
  VersionInfo.dwOSVersionInfoSize = 284;
  VersionInfo.dwMajorVersion = 10;
  VersionInfo.dwBuildNumber = 22621;
  v1 = VerSetConditionMask(0, 2u, 3u);
  v2 = VerSetConditionMask(v1, 1u, 3u);
  v3 = VerSetConditionMask(v2, 4u, 3u);
  dword_180039078 = 1;
  v4 = RtlVerifyVersionInfo(&VersionInfo, 7u, v3);
  if ( v4 >= 0 )
    return 1;
  if ( v4 != -1073741735 )
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetMergeSdbsSupported",
      1047,
      (unsigned int)"Failed to verify version info [%x]");
  dword_1800384A0 = 0;
  return 0;
}


// ==================== 0x180015f18: SdbpGetNextTagId ====================
__int64 __fastcall SdbpGetNextTagId(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int TagHeadSize; // esi
  unsigned int TagDataSize; // eax

  v2 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x7000 && (unsigned int)SdbGetTagDataSize(a1, v2) == 0x20000000 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpGetNextTagId", 3072, (unsigned int)"Reading from unfinished list");
    return *(unsigned int *)(a1 + 20);
  }
  TagHeadSize = SdbpGetTagHeadSize(a1, v2);
  if ( TagHeadSize != 0 )
  {
    TagDataSize = SdbGetTagDataSize(a1, v2);
    if ( (*(_BYTE *)(a1 + 2608) & 1) == 0 )
      TagDataSize = (TagDataSize + 1) & 0xFFFFFFFE;
    return v2 + TagHeadSize + TagDataSize;
  }
  else
  {
    if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() == 0 )
      return *(unsigned int *)(a1 + 20);
    return 0x10000000;
  }
}


// ==================== 0x180015fcc: SdbpOpenDatabaseInMemory ====================
void *__fastcall SdbpOpenDatabaseInMemory(__int64 a1, int a2, unsigned int a3)
{
  _QWORD *Heap; // rax
  void *v7; // rbx
  const char *v9; // r9
  int v10; // r8d
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]

  v11 = 0;
  v12 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80u);
  v7 = Heap;
  if ( Heap == nullptr )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpOpenDatabaseInMemory", 2882, (unsigned int)"Failed to allocate DB structure");
    return nullptr;
  }
  *((_DWORD *)Heap + 4) = 0;
  *Heap = 0;
  *((_DWORD *)Heap + 5) = a2;
  Heap[1] = a1;
  *((_DWORD *)Heap + 6) |= 1u;
  if ( (unsigned int)SdbpReadMappedData(Heap, 0, &v11, 12) == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpOpenDatabaseInMemory", 2893, (unsigned int)"Can't read database header");
LABEL_5:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    return nullptr;
  }
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0
    && v12 != 1717724275
    && (a3 & 2) == 0 )
  {
    v9 = "Magic does not match a valid value: [0x%lx]";
    v10 = 2899;
LABEL_11:
    AslLogCallPrintf(1, (unsigned int)"SdbpOpenDatabaseInMemory", v10, (_DWORD)v9);
    goto LABEL_5;
  }
  if ( (unsigned int)SdbpValidateAndApplyCompatFlags(v7, &v11, a3) == 0 )
    goto LABEL_5;
  if ( (unsigned int)Feature_4095108409__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( (int)SdbpValidateSdbSizeWithRootTags(v7) < 0 )
    {
      v9 = "SdbpValidateSdbSizeWithRootTags failed [%x]";
      v10 = 2911;
      goto LABEL_11;
    }
  }
  else if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0
         && (int)SdbpValidateRootTagSizes(v7) < 0 )
  {
    v9 = "SdbpValidateRootTagSizes failed [%x]";
    v10 = 2918;
    goto LABEL_11;
  }
  return v7;
}


// ==================== 0x180016164: SdbpReadMappedData ====================
__int64 __fastcall SdbpReadMappedData(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  if ( a2 + a4 < a4 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpReadMappedData",
      839,
      (unsigned int)"Offset and region size add up to cause an integer overflow or underflow");
  }
  else
  {
    if ( *(_DWORD *)(a1 + 20) >= a2 + a4 )
    {
      memcpy_0(a3, (const void *)(*(_QWORD *)(a1 + 8) + a2), a4);
      return 1;
    }
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpReadMappedData",
      844,
      (unsigned int)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)");
  }
  return 0;
}


// ==================== 0x1800161f0: SdbpSafeAllocAndConcatW ====================
__int64 __fastcall SdbpSafeAllocAndConcatW(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v6; // r14
  __int64 v9; // rcx
  _WORD *v10; // rax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // r8d
  unsigned __int64 v14; // rbp
  __int64 v15; // rcx
  _WORD *v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  _WORD *Heap; // r15
  unsigned __int64 v20; // r14
  _WORD *v21; // rcx
  signed __int64 v22; // r12
  unsigned __int64 v23; // r10
  __int16 v24; // ax
  _WORD *v25; // rax
  signed int v26; // edx
  int v27; // r8d
  const char *v28; // r9
  unsigned __int64 v29; // r9
  _WORD *v30; // rax
  signed int v31; // edx
  __int64 v32; // r8
  char *v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r8
  signed __int64 v36; // r13
  __int16 v37; // ax
  char *v38; // rax

  v6 = a3;
  if ( a1 == nullptr )
    return 3221225711LL;
  if ( a2 == nullptr )
    return 3221225712LL;
  if ( a4 == nullptr )
    return 3221225714LL;
  if ( a3 == 0 )
  {
    v9 = 0x7FFFFFFF;
    v10 = a2;
    do
    {
      if ( *v10 == 0 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 != 0 );
    v11 = v9 == 0 ? 0xC000000D : 0;
    v6 = (0x7FFFFFFF - v9) & -(__int64)(v9 != 0);
    if ( v9 == 0 )
    {
      v12 = "RtlStringCchLengthW failed [%x]";
      v13 = 1608;
LABEL_59:
      AslLogCallPrintf(1, (unsigned int)"SdbpSafeAllocAndConcatW", v13, (_DWORD)v12);
      return v11;
    }
  }
  v14 = a5;
  if ( a5 == 0 )
  {
    v15 = 0x7FFFFFFF;
    v16 = a4;
    do
    {
      if ( *v16 == 0 )
        break;
      ++v16;
      --v15;
    }
    while ( v15 != 0 );
    v11 = v15 == 0 ? 0xC000000D : 0;
    v14 = (0x7FFFFFFF - v15) & -(__int64)(v15 != 0);
    if ( v15 == 0 )
    {
      v12 = "RtlStringCchLengthW failed [%x]";
      v13 = 1616;
      goto LABEL_59;
    }
  }
  v17 = v6 + v14;
  if ( v6 + v14 < v6 )
  {
    v13 = 1626;
    goto LABEL_58;
  }
  v18 = v17 + 1;
  if ( v17 + 1 < v17 )
  {
    v13 = 1633;
LABEL_58:
    v12 = "RtlSizeTAdd failed [%x]";
    v11 = 0xC0000095;
    goto LABEL_59;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v18);
  if ( Heap != nullptr )
  {
    if ( v18 - 1 > 0x7FFFFFFE )
    {
      v23 = v18;
      v26 = -1073741811;
      v11 = 0xC000000D;
      if ( v18 != 0 )
      {
        *Heap = 0;
        goto LABEL_34;
      }
    }
    else
    {
      if ( v6 > 0x7FFFFFFE )
      {
        *Heap = 0;
        v11 = 0xC000000D;
LABEL_34:
        v27 = 1648;
        v28 = "RtlStringCchCopyW failed to copy first string [%x]";
LABEL_55:
        AslLogCallPrintf(1, (unsigned int)"SdbpSafeAllocAndConcatW", v27, (_DWORD)v28);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return v11;
      }
      v20 = v6 - v18;
      v21 = Heap;
      v22 = (char *)a2 - (char *)Heap;
      v23 = v18;
      do
      {
        if ( v20 + v18 == 0 )
          break;
        v24 = *(_WORD *)((char *)v21 + v22);
        if ( v24 == 0 )
          break;
        *v21++ = v24;
        --v18;
      }
      while ( v18 != 0 );
      v25 = v21 - 1;
      if ( v18 != 0 )
        v25 = v21;
      v26 = v18 == 0 ? 0x80000005 : 0;
      *v25 = 0;
    }
    v11 = v26;
    if ( v26 < 0 )
      goto LABEL_34;
    if ( v23 - 1 <= 0x7FFFFFFE )
    {
      v29 = v23;
      v30 = Heap;
      do
      {
        if ( *v30 == 0 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 != 0 );
      v31 = v29 == 0 ? 0xC000000D : 0;
      v32 = (v23 - v29) & -(__int64)(v29 != 0);
      if ( v29 == 0 )
        goto LABEL_51;
      if ( v14 <= 0x7FFFFFFE )
      {
        v33 = (char *)&Heap[v32];
        v34 = v23 - v32;
        if ( v23 != v32 )
        {
          v35 = v14;
          v36 = (char *)a4 - v33;
          do
          {
            if ( v35 == 0 )
              break;
            v37 = *(_WORD *)&v33[v36];
            if ( v37 == 0 )
              break;
            *(_WORD *)v33 = v37;
            --v35;
            v33 += 2;
            --v34;
          }
          while ( v34 != 0 );
        }
        v38 = v33 - 2;
        if ( v34 != 0 )
          v38 = v33;
        v31 = v34 == 0 ? 0x80000005 : 0;
        *(_WORD *)v38 = 0;
LABEL_51:
        v11 = v31;
        if ( v31 >= 0 )
        {
          *a1 = Heap;
          return v11;
        }
        goto LABEL_54;
      }
    }
    v11 = 0xC000000D;
LABEL_54:
    v27 = 1657;
    v28 = "RtlStringCchCatW failed to cat second string [%x]";
    goto LABEL_55;
  }
  return (unsigned int)-1073741801;
}


// ==================== 0x180016540: SdbpValidateAndApplyCompatFlags ====================
__int64 __fastcall SdbpValidateAndApplyCompatFlags(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v3; // ebx
  const char *v6; // r9
  int v7; // r8d

  v3 = 0;
  if ( *a2 == 1 )
  {
    *(_DWORD *)(a1 + 2608) |= 1u;
  }
  else if ( *a2 != 2 )
  {
    if ( *a2 != 3 && (a3 & 1) == 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpValidateAndApplyCompatFlags",
        939,
        (unsigned int)"MajorVersion mismatch, MajorVersion [0x%lx] Expected 0x%lx");
      return v3;
    }
LABEL_8:
    if ( (unsigned int)Feature_4095108409__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (int)SdbpValidateSdbSizeWithRootTags(a1) < 0 )
      {
        v6 = "SdbpValidateSdbSizeWithRootTags failed to validate SDB [%x]";
        v7 = 950;
LABEL_11:
        AslLogCallPrintf(1, (unsigned int)"SdbpValidateAndApplyCompatFlags", v7, (_DWORD)v6);
        return v3;
      }
    }
    else if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() != 0
           && (int)SdbpValidateRootTagSizes(a1) < 0 )
    {
      v6 = "SdbpValidateRootTagSizes failed to validate SDB [%x]";
      v7 = 960;
      goto LABEL_11;
    }
    if ( (unsigned int)SdbGetDatabaseID(a1, (void *)(a1 + 28)) != 0 )
      return 1;
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpValidateAndApplyCompatFlags",
      974,
      (unsigned int)"Failed to get the database ID");
    if ( (a3 & 8) == 0 && ((a3 & 4) == 0 || (unsigned int)SdbFindFirstTag(a1, 0, 28673) != 0) )
      return 1;
    return v3;
  }
  *(_DWORD *)(a1 + 2608) |= 2u;
  goto LABEL_8;
}


// ==================== 0x180016674: SdbpValidateRootTagSizes ====================
__int64 __fastcall SdbpValidateRootTagSizes(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  __int64 v4; // rdi
  unsigned int v5; // r14d
  int v6; // r13d
  int v7; // r15d
  int v8; // r12d
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 v13; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+48h] BYREF
  int v15; // [rsp+80h] [rbp+50h]

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 2608) & 1;
  v14 = 0;
  v15 = v2;
  v4 = 12;
  v13 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    if ( v4 <= v5 )
      return 3221225700LL;
    if ( v4 == *(_DWORD *)(a1 + 20) )
      return 0;
    v5 = v4;
    if ( (unsigned int)SdbpReadMappedData(a1, v4, &v13, 2u) == 0 )
      break;
    if ( v13 <= 0x1000u )
    {
      if ( v8 == 0 || v7 == 0 )
        return (unsigned int)-1073741596;
      return v1;
    }
    v8 |= v13 == 28673;
    v9 = v4 + 2;
    v7 |= v13 == 30721;
    v10 = v13 & 0xF000;
    switch ( v10 )
    {
      case 4096:
        v11 = 0;
        v14 = 0;
LABEL_23:
        if ( (unsigned int)v11 >= 0xFFFFFFF )
          return 3221225700LL;
        goto LABEL_24;
      case 8192:
        v11 = 1;
        goto LABEL_18;
      case 12288:
        v11 = 2;
        goto LABEL_18;
      default:
        break;
    }
    if ( v10 != 0x4000 )
    {
      if ( v10 == 20480 )
      {
        v11 = 8;
        goto LABEL_18;
      }
      if ( v10 != 24576 )
      {
        if ( ((v10 - 28672) & 0xFFFFCFFF) != 0 || v10 == 40960 )
        {
          if ( v8 == 0 || v7 == 0 )
          {
            AslLogCallPrintf(
              1,
              (unsigned int)"SdbpValidateRootTagSizes",
              2330,
              (unsigned int)"Unknown root TAG_TYPE encountered (corrupt SDB): 0x%X");
            return 3221225700LL;
          }
          goto LABEL_39;
        }
        if ( v9 + 3 > (unsigned __int64)*(unsigned int *)(a1 + 20) )
          return 3221225503LL;
        if ( (unsigned int)SdbpReadMappedData(a1, v9, &v14, 4u) == 0 )
          return 3221225816LL;
        v11 = v14;
        v9 += 4;
        goto LABEL_23;
      }
    }
    v11 = 4;
LABEL_18:
    v14 = v11;
LABEL_24:
    if ( v15 == 0 && (v11 & 1) != 0 )
    {
      v11 = (unsigned int)(v11 + 1);
      v14 = v11;
    }
    v4 = v11 + v9;
    if ( ++v6 > 256 )
      return 3221225700LL;
  }
  if ( v8 == 0 || v7 == 0 )
    return 3221225816LL;
LABEL_39:
  *(_DWORD *)(a1 + 20) = v5;
  return 0;
}


// ==================== 0x180016884: SdbpValidateSdbSizeWithRootTags ====================
__int64 __fastcall SdbpValidateSdbSizeWithRootTags(__int64 a1)
{
  char v1; // al
  __int64 v2; // rdx
  unsigned int v4; // edi
  char v5; // si
  char v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  char v14; // [rsp+60h] [rbp+40h]
  unsigned __int16 v15; // [rsp+68h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+50h] BYREF
  int v17; // [rsp+78h] [rbp+58h]

  v1 = *(_BYTE *)(a1 + 2608) & 1;
  v16 = 0;
  v2 = 12;
  v4 = 12;
  v15 = 0;
  v5 = 0;
  v17 = 0;
  v6 = 0;
  v14 = v1;
  if ( *(_DWORD *)(a1 + 16) != 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 20) < 0xCu )
    return 3221225503LL;
  v7 = *(unsigned int *)(a1 + 20);
  while ( 1 )
  {
    if ( v2 == v7 )
      return 0;
    v8 = v2 + 2;
    if ( v2 + 2 > v7 || (unsigned int)SdbpReadMappedData(a1, v2, &v15, 2u) == 0 || v15 <= 0x1000u )
      break;
    v9 = v8;
    v10 = v15 & 0xF000;
    switch ( v10 )
    {
      case 4096:
        v12 = 0;
        v16 = 0;
        break;
      case 8192:
        v12 = 1;
        goto LABEL_20;
      case 12288:
        v12 = 2;
        goto LABEL_20;
      case 16384:
      case 24576:
        v12 = 4;
LABEL_20:
        v16 = v12;
        goto LABEL_26;
      case 20480:
        v12 = 8;
        goto LABEL_20;
      default:
        if ( ((v10 - 28672) & 0xFFFFCFFF) != 0 || v10 == 40960 )
        {
          if ( v6 == 0 || v5 == 0 )
            return 3221225700LL;
LABEL_36:
          *(_DWORD *)(a1 + 20) = v4;
          return 0;
        }
        v11 = v8 + 4;
        if ( v11 > v7 )
          goto LABEL_34;
        if ( (unsigned int)SdbpReadMappedData(a1, v9, &v16, 4u) == 0 )
          return 3221225816LL;
        v12 = v16;
        v9 = v11;
        break;
    }
    if ( (unsigned int)v12 >= 0xFFFFFFF )
      return 3221225700LL;
LABEL_26:
    if ( v14 == 0 && (v12 & 1) != 0 )
    {
      v12 = (unsigned int)(v12 + 1);
      v16 = v12;
    }
    v2 = v12 + v9;
    if ( v2 > v4 )
    {
      if ( v2 > (__int64)v7 )
        break;
      v4 = v2;
      v6 |= v15 == 28673;
      v5 |= v15 == 30721;
      if ( ++v17 <= 256 )
        continue;
    }
    return 3221225700LL;
  }
LABEL_34:
  if ( v6 != 0 && v5 != 0 )
    goto LABEL_36;
  return 3221225503LL;
}


// ==================== 0x180016a74: SdbTagIDToTagRef ====================
__int64 __fastcall SdbTagIDToTagRef(__int64 a1, __int64 a2, int a3, int *a4)
{
  unsigned int v4; // eax
  int v6; // r9d
  __int64 v7; // rcx
  unsigned int v8; // r10d
  int v9; // eax

  v4 = 0;
  v6 = *(_DWORD *)(a1 + 36);
  v7 = a1 + 56;
  v8 = 1;
  while ( !_bittest(&v6, (unsigned __int8)v4) || (*(_BYTE *)(v7 + 8) & 2) == 0 || a2 != *(_QWORD *)v7 )
  {
    ++v4;
    v7 += 32;
    if ( v4 >= 0x10 )
    {
      AslLogCallPrintf(1, (unsigned int)"SdbTagIDToTagRef", 259, (unsigned int)"Bad PDB");
      v8 = 0;
      v9 = 0;
      goto LABEL_7;
    }
  }
  v9 = a3 | (v4 << 28);
LABEL_7:
  *a4 = v9;
  return v8;
}


// ==================== 0x180016ae4: SdbTagRefToTagID ====================
__int64 __fastcall SdbTagRefToTagID(__int64 a1, unsigned int a2, __int64 *a3, int *a4)
{
  int v5; // ebx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v10; // rcx
  __m128i v11; // xmm0
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __m128i v14; // [rsp+40h] [rbp-38h] BYREF

  v13 = 0;
  v5 = a2 & 0xFFFFFFF;
  v12 = a2 >> 28;
  v7 = 32LL * (a2 >> 28);
  result = 1;
  if ( (*(_BYTE *)(v7 + a1 + 64) & 2) != 0 )
  {
    v10 = *(_QWORD *)(v7 + a1 + 56);
    *(__m128i *)(v10 + 28) = *(__m128i *)(v7 + a1 + 40);
  }
  else
  {
    if ( (*(_BYTE *)(v7 + a1 + 64) & 1) == 0 )
      goto LABEL_8;
    v11 = *(__m128i *)(v7 + a1 + 40);
    *(_DWORD *)(v7 + a1 + 64) = 0;
    v14 = v11;
    result = SdbpOpenLocalDatabaseEx(a1, (__int128 *)v14.m128i_i8, v7, &v13, &v12);
    v10 = v13;
  }
  if ( v10 != 0 )
  {
    if ( (_DWORD)result != 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
LABEL_8:
  result = 0;
LABEL_9:
  v10 = 0;
  v5 = 0;
LABEL_10:
  if ( a3 != nullptr )
    *a3 = v10;
  if ( a4 != nullptr )
    *a4 = v5;
  return result;
}


// ==================== 0x180016bb4: SdbpGetProcessHistory ====================
_WORD *__fastcall SdbpGetProcessHistory(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // r13d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbp
  _WORD *Heap; // rdi
  _WORD *v12; // r14
  _WORD *v14; // rcx
  _WORD *v15; // rdi
  size_t v16; // rbx
  _WORD *v17; // rdi

  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( a2[v6] != 0 );
  do
    ++v5;
  while ( a3[v5] != 0 );
  v7 = AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 17);
  v8 = v5 + v6;
  if ( v7 == -1073741789 )
    v9 = (unsigned int)(v8 + 2);
  else
    v9 = (unsigned int)(v8 + 1);
  v10 = 2 * v9;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v12 = Heap;
  if ( Heap != nullptr )
  {
    *Heap = 0;
    if ( v7 == -1073741789 && (int)AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 17) >= 0 )
    {
      v14 = &Heap[v10];
      v15 = v14 - 1;
      if ( *(v14 - 1) != 59 )
      {
        v15 = &v12[v10];
        *v14 = 59;
      }
      Heap = v15 + 1;
    }
    v16 = (unsigned int)v6;
    memmove_0(Heap, a2, v16 * 2);
    v17 = &Heap[v16];
    memmove_0(v17, a3, 2LL * (unsigned int)v5);
    v17[(unsigned int)v5] = 0;
    return v12;
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetProcessHistory",
      2383,
      (unsigned int)"Unable to allocate process history buffer");
    return nullptr;
  }
}


// ==================== 0x180016d54: SdbFindFirstTag ====================
__int64 __fastcall SdbFindFirstTag(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int16 v5; // r14
  unsigned int v6; // ebp
  unsigned int i; // eax
  __int64 v9; // r9
  unsigned int v10; // ebx

  v4 = 0;
  v5 = a3;
  v6 = a2;
  for ( i = SdbGetFirstChild(a1, a2, a3, a4); ; i = SdbGetNextChild(a1, v6, v10, v9) )
  {
    v10 = i;
    if ( i == 0 )
      break;
    if ( (unsigned __int16)SdbGetTagFromTagID(a1, i) == v5 )
      return v10;
  }
  return v4;
}


// ==================== 0x180016dcc: SdbFindNextTag ====================
__int64 __fastcall SdbFindNextTag(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int16 TagFromTagID; // r14
  unsigned int NextChild; // eax

  v4 = a3;
  v6 = 0;
  TagFromTagID = SdbGetTagFromTagID(a1, a3);
  if ( TagFromTagID != 0 )
  {
    while ( 1 )
    {
      NextChild = SdbGetNextChild(a1, a2, v4, v7);
      v4 = NextChild;
      if ( NextChild == 0 )
        break;
      if ( (unsigned __int16)SdbGetTagFromTagID(a1, NextChild) == TagFromTagID )
        return v4;
    }
    return v6;
  }
  else
  {
    AslLogCallPrintf(1, (unsigned int)"SdbFindNextTag", 216, (unsigned int)"Invalid tagid 0x%lx");
    return 0;
  }
}


// ==================== 0x180016e70: SdbpFindFirstNamedTagHelper ====================
__int64 __fastcall SdbpFindFirstNamedTagHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        wchar_t *String1,
        int a6)
{
  unsigned int v6; // ebx
  unsigned __int16 v7; // r15
  __int16 v8; // r14
  unsigned int v9; // ebp
  unsigned int i; // eax
  __int64 v12; // r9
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // rax
  unsigned int v15; // edi

  v6 = 0;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  for ( i = SdbGetFirstChild(a1, a2, a3, a4); ; i = SdbGetNextChild(a1, v9, v15, v12) )
  {
    v15 = i;
    if ( i == 0 )
      break;
    if ( (unsigned __int16)SdbGetTagFromTagID(a1, i) == v8 )
    {
      FirstTag = SdbFindFirstTag(a1, v15, v7, v12);
      if ( FirstTag != 0 )
      {
        StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a1, FirstTag);
        if ( StringTagPtr == nullptr )
        {
          AslLogCallPrintf(
            1,
            (unsigned int)"SdbpFindFirstNamedTagHelper",
            473,
            (unsigned int)"Can't get the name string");
          return v6;
        }
        if ( a6 != 0 )
        {
          if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, String1) != 0 )
            return v15;
        }
        else if ( wcsicmp_0(String1, StringTagPtr) == 0 )
        {
          return v15;
        }
      }
    }
  }
  return v6;
}


// ==================== 0x180016f50: SdbpFindMatchingName ====================
__int64 __fastcall SdbpFindMatchingName(__int64 a1, unsigned int a2, const wchar_t **a3, __int64 a4)
{
  unsigned int NextIndexedRecord; // ebx
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // rax
  int v9; // eax
  bool v10; // zf

  NextIndexedRecord = a2;
  if ( a2 == 0 )
    return NextIndexedRecord;
  while ( 1 )
  {
    FirstTag = SdbFindFirstTag(a1, NextIndexedRecord, *((unsigned __int16 *)a3 + 6), a4);
    if ( FirstTag == 0 )
      break;
    StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a1, FirstTag);
    if ( StringTagPtr == nullptr )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpFindMatchingName",
        632,
        (unsigned int)"Can't get the name string for tagid 0x%x");
      return 0;
    }
    if ( (*((_BYTE *)a3 + 20) & 1) != 0 )
    {
      v9 = wcsicmp_0(a3[4], StringTagPtr);
      v10 = v9 == 0;
      if ( v9 < 0 )
        return 0;
    }
    else
    {
      v10 = wcsicmp_0(StringTagPtr, a3[4]) == 0;
    }
    if ( !v10 )
    {
      NextIndexedRecord = SdbpGetNextIndexedRecord(a1, *(unsigned int *)a3, a3);
      if ( NextIndexedRecord != 0 )
        continue;
    }
    return NextIndexedRecord;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"SdbpFindMatchingName",
    622,
    (unsigned int)"The tag 0x%x was not found under tag 0x%x");
  return 0;
}


// ==================== 0x180017048: SdbpFindNextNamedTagHelper ====================
__int64 __fastcall SdbpFindNextNamedTagHelper(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 a4,
        wchar_t *String1,
        int a6)
{
  unsigned int v8; // edi
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int16 TagFromTagID; // r15
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // rax
  unsigned int NextChild; // eax

  v8 = a3;
  v10 = 0;
  TagFromTagID = SdbGetTagFromTagID(a1, a3);
  if ( TagFromTagID != 0 )
  {
    while ( 1 )
    {
      NextChild = SdbGetNextChild(a1, a2, v8, v11);
      v8 = NextChild;
      if ( NextChild == 0 )
        break;
      if ( (unsigned __int16)SdbGetTagFromTagID(a1, NextChild) == TagFromTagID )
      {
        FirstTag = SdbFindFirstTag(a1, v8, a4, v11);
        if ( FirstTag != 0 )
        {
          StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a1, FirstTag);
          if ( StringTagPtr == nullptr )
          {
            AslLogCallPrintf(
              1,
              (unsigned int)"SdbpFindNextNamedTagHelper",
              573,
              (unsigned int)"Can't get the name string tagid 0x%lx");
            return v10;
          }
          if ( a6 != 0 )
          {
            if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, String1) != 0 )
              return v8;
          }
          else if ( wcsicmp_0(String1, StringTagPtr) == 0 )
          {
            return v8;
          }
        }
      }
    }
    return v10;
  }
  else
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpFindNextNamedTagHelper", 556, (unsigned int)"Invalid tagid 0x%lx");
    return 0;
  }
}


// ==================== 0x180017170: InitOnceGetStringTableOffset ====================
__int64 __fastcall InitOnceGetStringTableOffset(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v4; // ebx
  const char *v7; // r9
  int v8; // r8d
  int FirstTag; // eax
  _DWORD *v11; // rsi

  v4 = 0;
  if ( a2 == 0 )
  {
    v7 = "PDB was not supplied for InitOnceGetStringTableOffset";
    v8 = 777;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"InitOnceGetStringTableOffset", v8, (_DWORD)v7);
    return 0;
  }
  if ( a3 == nullptr )
  {
    v7 = "No return context was supplied for InitOnceGetStringTableOffset";
    v8 = 783;
    goto LABEL_3;
  }
  FirstTag = SdbFindFirstTag(a2, 0, 30721, a4);
  v11 = (_DWORD *)(a2 + 2632);
  *v11 = FirstTag;
  if ( FirstTag != 0 )
  {
    *a3 = v11;
    return 1;
  }
  else
  {
    AslLogCallPrintf(1, (unsigned int)"InitOnceGetStringTableOffset", 793, (unsigned int)"No stringtable in DB");
  }
  return v4;
}


// ==================== 0x180017220: SdbGetBinaryTagData ====================
__int64 __fastcall SdbGetBinaryTagData(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x9000 )
    return SdbpGetMappedTagData(a1, v2);
  SdbGetTagFromTagID(a1, v2);
  AslLogCallPrintf(1, (unsigned int)"SdbGetBinaryTagData", 1035, (unsigned int)"TagID 0x%08X, Tag %04X not BINARY type");
  return 0;
}


// ==================== 0x180017294: SdbGetStringTagPtr ====================
__int64 __fastcall SdbGetStringTagPtr(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  const char *v5; // r9
  int v6; // r8d
  __int16 v8; // ax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int StringRef; // eax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a1 == 0 )
  {
    v5 = "Invalid pdb";
    v6 = 722;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbGetStringTagPtr", v6, (_DWORD)v5);
    return 0;
  }
  v8 = SdbGetTagFromTagID(a1, a2) & 0xF000;
  if ( v8 == (__int16)0x8000 )
  {
    v9 = v3;
    v10 = a1;
  }
  else
  {
    if ( v8 != 24576 )
      return v2;
    StringRef = SdbpReadStringRef(a1, v3);
    if ( StringRef == 0 )
    {
      v5 = "Error getting StringRef";
      v6 = 742;
      goto LABEL_3;
    }
    v12 = 0;
    v13 = 0;
    if ( (unsigned int)SdbpGetStringTableItemFromStringRef(a1, StringRef, &v12, &v13) == 0
      || (v9 = v12, v12 == 0)
      || (v10 = v13, v13 == 0) )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetMappedStringFromTable",
        977,
        (unsigned int)"SdbpGetStringTableItemFromStringRef failed to get tagid for string ref");
      return v2;
    }
  }
  return SdbpGetMappedTagData(v10, v9);
}


// ==================== 0x18001738c: SdbGetTagDataSize ====================
__int64 __fastcall SdbGetTagDataSize(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int v4; // ebx
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = SdbGetTagFromTagID(a1, a2) & 0xF000;
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    switch ( v4 )
    {
      case 4096:
        v5 = 0;
        break;
      case 8192:
        v5 = 1;
        break;
      case 12288:
        v5 = 2;
        break;
      case 16384:
        v5 = 4;
        break;
      case 20480:
        v5 = 8;
        break;
      case 24576:
        break;
      default:
        v7 = 0;
        if ( (unsigned int)SdbpReadMappedData(a1, v2 + 2, &v7, 4u) == 0 )
          AslLogCallPrintf(1, (unsigned int)"SdbGetTagDataSize", 364, (unsigned int)"Error reading size data");
        v5 = v7;
        break;
    }
    if ( v5 + v2 >= v5 && v5 + v2 <= *(_DWORD *)(a1 + 20) )
      return v5;
    AslLogCallPrintf(1, (unsigned int)"SdbGetTagDataSize", 375, (unsigned int)"Error reading size data");
    return 0x20000000;
  }
  switch ( v4 )
  {
    case 4096:
      v5 = 0;
      break;
    case 8192:
      v5 = 1;
      break;
    case 12288:
      v5 = 2;
      break;
    case 16384:
      v5 = 4;
      break;
    case 20480:
      v5 = 8;
      break;
    case 24576:
      break;
    default:
      if ( ((v4 - 28672) & 0xFFFFCFFF) != 0 || v4 == 40960 )
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbGetTagDataSize",
          318,
          (unsigned int)"Invalid TAG_TYPE encountered TAG: [0x%x]");
        return 0x20000000;
      }
      v7 = 0;
      if ( (unsigned int)SdbpReadMappedData(a1, v2 + 2, &v7, 4u) != 0 )
      {
        v5 = v7;
      }
      else
      {
        v5 = 0x20000000;
        AslLogCallPrintf(1, (unsigned int)"SdbGetTagDataSize", 311, (unsigned int)"Error reading size data [%x]");
      }
      break;
  }
  if ( v5 + v2 >= v5 && v5 + v2 <= *(_DWORD *)(a1 + 20) )
    return v5;
  AslLogCallPrintf(1, (unsigned int)"SdbGetTagDataSize", 329, (unsigned int)"Error reading size data [%x]");
  return 0x20000000;
}


// ==================== 0x1800175d4: SdbReadBinaryTag ====================
__int64 __fastcall SdbReadBinaryTag(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ebx

  v6 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x9000 )
  {
    SdbGetTagFromTagID(a1, v6);
    AslLogCallPrintf(1, (unsigned int)"SdbReadBinaryTag", 1005, (unsigned int)"TagID 0x%08X, Tag %04X not BINARY type");
    return 0;
  }
  if ( (unsigned int)SdbpReadTagData(a1, v6, a3, a4) == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbReadBinaryTag", 1010, (unsigned int)"Error reading buffer");
    return 0;
  }
  return 1;
}


// ==================== 0x180017690: SdbReadDWORDTag ====================
__int64 __fastcall SdbReadDWORDTag(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x4000 )
  {
    v7 = SdbpReadTagData(a1, v4, &v9, 4);
    v8 = v9;
    if ( v7 == 0 )
      return a3;
    return v8;
  }
  else
  {
    SdbGetTagFromTagID(a1, v4);
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbReadDWORDTag",
      179,
      (unsigned int)"TagID 0x%X, Tag 0x%X not of the expected type");
    return a3;
  }
}


// ==================== 0x18001772c: SdbReadQWORDTag ====================
__int64 __fastcall SdbReadQWORDTag(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x5000 )
  {
    v7 = SdbpReadTagData(a1, v4, &v9, 8);
    v8 = v9;
    if ( v7 == 0 )
      return a3;
    return v8;
  }
  else
  {
    SdbGetTagFromTagID(a1, v4);
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbReadQWORDTag",
      186,
      (unsigned int)"TagID 0x%X, Tag 0x%X not of the expected type");
    return a3;
  }
}


// ==================== 0x1800177cc: SdbReadWORDTag ====================
__int64 __fastcall SdbReadWORDTag(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned int v4; // ebx
  int v7; // eax
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x3000 )
  {
    v7 = SdbpReadTagData(a1, v4, &v9, 2);
    v8 = v9;
    if ( v7 == 0 )
      return a3;
    return v8;
  }
  else
  {
    SdbGetTagFromTagID(a1, v4);
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbReadWORDTag",
      172,
      (unsigned int)"TagID 0x%X, Tag 0x%X not of the expected type");
    return a3;
  }
}


// ==================== 0x180017870: SdbpGetMappedTagData ====================
__int64 __fastcall SdbpGetMappedTagData(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx

  v3 = a2 + SdbpGetTagHeadSize(a1, a2);
  if ( v3 >= *(_DWORD *)(a1 + 20) )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetMappedData",
      873,
      (unsigned int)"Trying to read mapped data past the end of the database offset 0x%x size 0x%x");
    v4 = 0;
LABEL_4:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetMappedTagData", 550, (unsigned int)"Error getting ptr to tag data");
    return v4;
  }
  v4 = *(_QWORD *)(a1 + 8) + v3;
  if ( v4 == 0 )
    goto LABEL_4;
  return v4;
}


// ==================== 0x1800178f4: SdbpGetStringTableItemFromStringRef ====================
__int64 __fastcall SdbpGetStringTableItemFromStringRef(__int64 a1, int a2, _DWORD *a3, __int64 *a4)
{
  __int64 v4; // rbx
  int v9; // ebp
  __int64 v10; // r14
  int v11; // edi
  int v12; // eax
  bool v13; // sf
  int v14; // eax
  unsigned int v15; // edi
  int *v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v9 = 0;
  v10 = 0;
  v17 = nullptr;
  if ( *(_DWORD *)(a1 + 16) != 0 )
  {
    if ( *(_QWORD *)(a1 + 2640) == 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetStringTableItemFromStringRef",
        838,
        (unsigned int)"No stringtable in DB");
      v11 = -1073741275;
      goto LABEL_14;
    }
    v10 = *(_QWORD *)(a1 + 2640);
    v12 = 6;
  }
  else
  {
    v11 = RtlRunOnceExecuteOnce(a1 + 2624, InitOnceGetStringTableOffset, a1, &v17);
    if ( v11 < 0 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetStringTableItemFromStringRef",
        858,
        (unsigned int)"RtlRunOnceExecuteOnce failed for InitOnceGetStringTableOffset [%x]");
      goto LABEL_14;
    }
    if ( v17 == nullptr || (v12 = *v17, *v17 == 0) )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetStringTableItemFromStringRef",
        874,
        (unsigned int)"InitOnceGetStringTableOffset succeeded but failed to find string table");
      v11 = -1073741271;
      goto LABEL_14;
    }
    v10 = a1;
  }
  v9 = v12 + a2;
  if ( (unsigned __int16)SdbGetTagFromTagID(v10, (unsigned int)(v12 + a2)) == 0x8801 )
  {
    v11 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetStringTableItemFromStringRef",
      888,
      (unsigned int)"Pulled out a non-stringtable item");
    v11 = -1073741788;
  }
LABEL_14:
  v13 = v11 < 0;
  v14 = 0;
  v15 = ~v11;
  if ( !v13 )
  {
    v14 = v9;
    v4 = v10;
  }
  *a3 = v14;
  *a4 = v4;
  return v15 >> 31;
}


// ==================== 0x180017a6c: SdbpGetTagHeadSize ====================
__int64 __fastcall SdbpGetTagHeadSize(__int64 a1, unsigned int a2)
{
  int v3; // ecx
  __int16 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)SdbpReadMappedData(a1, a2, &v4, 2u) == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpGetTagHeadSize", 100, (unsigned int)"Error reading tag");
    return 0;
  }
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() == 0 )
    return (v4 & 0xF000u) < 0x7000 ? 2 : 6;
  v3 = v4 & 0xF000;
  if ( (unsigned int)(v3 - 4096) <= 0x5000 && (((_WORD)v3 - 4096) & 0xFFF) == 0 )
    return 2;
  if ( ((v3 - 28672) & 0xFFFFCFFF) != 0 || v3 == 40960 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetTagHeadSize",
      121,
      (unsigned int)"Invalid TAG_TYPE encountered. TAG: [%x]");
    return 0;
  }
  return 6;
}


// ==================== 0x180017b48: SdbpReadStringRef ====================
__int64 __fastcall SdbpReadStringRef(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  v2 = a2;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x6000 )
  {
    SdbGetTagFromTagID(a1, v2);
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpReadStringRef",
      634,
      (unsigned int)"TagID 0x%08X, Tag %04X not STRINGREF type");
    return 0;
  }
  if ( (unsigned int)SdbpReadTagData(a1, v2, &v5, 4) == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpReadStringRef", 639, (unsigned int)"Error reading data");
    return 0;
  }
  return v5;
}


// ==================== 0x180017bf4: SdbpReadTagData ====================
__int64 __fastcall SdbpReadTagData(__int64 a1, __int64 a2, void *a3, unsigned int a4)
{
  unsigned int v6; // esi
  unsigned int TagDataSize; // ebx
  int TagHeadSize; // eax

  v6 = a2;
  TagDataSize = SdbGetTagDataSize(a1, a2);
  if ( TagDataSize > a4 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpReadTagData", 439, (unsigned int)"Buffer too small. Avail: %d, Need: %d");
    return 0;
  }
  TagHeadSize = SdbpGetTagHeadSize(a1, v6);
  if ( (unsigned int)SdbpReadMappedData(a1, v6 + TagHeadSize, a3, TagDataSize) == 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbpReadTagData", 446, (unsigned int)"Error reading tag data");
    return 0;
  }
  return 1;
}


// ==================== 0x180017cb4: SdbGetEntryFlags ====================
__int64 __fastcall SdbGetEntryFlags(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  _DWORD v6[4]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  *a2 = 0;
  if ( (int)AslGuidToString(v7, 39, a1) >= 0 )
  {
    v6[0] = 0;
    if ( (int)SdbpQueryAppCompatFlagsByExeID(v3, v7, 1, v6) >= 0 )
      *a2 = v6[0];
    v6[0] = 0;
    if ( (int)SdbpQueryAppCompatFlagsByExeID(v4, v7, 0, v6) >= 0 )
      *a2 |= v6[0];
    *a2 &= 0xFFFu;
  }
  else
  {
    AslLogCallPrintf(1, (unsigned int)"SdbGetEntryFlags", 125, (unsigned int)"Failed to convert EXE id to string [%x]");
  }
  return 1;
}


// ==================== 0x180017d80: SdbpQueryAppCompatFlagsByExeID ====================
__int64 __fastcall SdbpQueryAppCompatFlagsByExeID(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int Key; // eax
  unsigned int v7; // ebx
  int UInt32; // eax
  bool v9; // zf
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+54h] [rbp+Ch]
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v12 = HIDWORD(a1);
  v11 = 0;
  Handle = nullptr;
  Key = AslRegistryGetKey(
          &Handle,
          L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags",
          2147483904LL,
          a3);
  v7 = Key;
  if ( Key >= 0 )
  {
    UInt32 = AslRegistryGetUInt32(&v11, Handle, a2);
    v7 = UInt32;
    if ( UInt32 >= 0 )
    {
      v7 = 0;
    }
    else if ( UInt32 != -1073741772 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpQueryAppCompatFlagsByExeID",
        75,
        (unsigned int)"AslRegistryGetUInt32 failed for key: '%ws' [%x]");
    }
  }
  else if ( Key != -1073741772 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpQueryAppCompatFlagsByExeID",
      64,
      (unsigned int)"AslRegistryGetKey failed [%x]");
  }
  v9 = Handle == nullptr;
  *a4 = v11;
  if ( !v9 )
    ZwClose(Handle);
  return v7;
}


// ==================== 0x180017e70: SdbpCheckAllAttributes ====================
__int64 __fastcall SdbpCheckAllAttributes(unsigned int *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int Attributes; // ebx
  unsigned int v7; // r15d
  __int64 v8; // r14
  __int64 v9; // r9
  _BYTE *Heap; // r12
  unsigned int v11; // edi
  int *v12; // r13
  unsigned int FirstTag; // eax
  int v14; // ecx
  __int64 *p_WORDTag; // r14
  unsigned int v16; // r15d
  __int64 StringTagPtr; // rax
  __int64 v18; // rcx
  void (__fastcall *v19)(_QWORD, __int64 *, _QWORD, _QWORD); // rax
  __int16 WORDTag; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-20h]
  int DWORDTag; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int64 QWORDTag; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v30; // [rsp+C0h] [rbp+68h]

  Attributes = 0;
  DWORDTag = 0;
  v7 = a4;
  QWORDTag = 0;
  v8 = a3;
  *a1 = 0;
  v22 = 1;
  WORDTag = 0;
  if ( a5 == 0 )
    return Attributes;
  if ( *(_DWORD *)(a5 + 72) != 0 )
  {
    if ( *(_QWORD *)(a5 + 32) == 0 )
      return Attributes;
  }
  else if ( *(_QWORD *)(a5 + 8) == 0 )
  {
    return Attributes;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x480u);
  if ( Heap == nullptr )
    return (unsigned int)-1073741801;
  v11 = v22;
  v12 = (int *)&unk_1800384B4;
  v23 = 0;
  while ( 1 )
  {
    v30 = *((_WORD *)v12 - 2);
    FirstTag = SdbFindFirstTag(v8, v7, v30, v9);
    if ( FirstTag == 0 )
      goto LABEL_27;
    v14 = v30 & 0xF000;
    p_WORDTag = nullptr;
    v16 = 0;
    switch ( v14 )
    {
      case 12288:
        WORDTag = SdbReadWORDTag(a3, FirstTag, 0);
        p_WORDTag = (__int64 *)&WORDTag;
        v16 = 2;
        break;
      case 16384:
        DWORDTag = SdbReadDWORDTag(a3, FirstTag, 0);
        p_WORDTag = (__int64 *)&DWORDTag;
        v16 = 4;
        break;
      case 20480:
        QWORDTag = SdbReadQWORDTag(a3, FirstTag, 0);
        p_WORDTag = &QWORDTag;
        v16 = 8;
        break;
      case 24576:
        StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
        p_WORDTag = (__int64 *)StringTagPtr;
        v18 = -1;
        do
          ++v18;
        while ( *(_WORD *)(StringTagPtr + 2 * v18) != 0 );
        v16 = 2 * v18 + 2;
        break;
      default:
        break;
    }
    Attributes = AslFileAllocAndGetAttributes(Heap, a5, 1LL << *v12);
    if ( (Attributes & 0x80000000) != 0 )
      break;
    if ( (Heap[32 * *v12 + 24] & 1) == 0 )
    {
      Attributes = 0;
      goto LABEL_29;
    }
    if ( (unsigned int)SdbpCheckAttribute((unsigned int)&v22, v30, (_DWORD)p_WORDTag, v16, (__int64)&Heap[32 * *v12]) == 0 )
    {
      Attributes = 0xC00000E5;
      AslLogCallPrintf(1, (unsigned int)"SdbpCheckAllAttributes", 522, (unsigned int)"SdbpCheckAttribute failed [%x]");
      goto LABEL_29;
    }
    v11 = v22;
    v19 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(a2 + 1752);
    if ( v19 != nullptr )
      v19(v30, p_WORDTag, v16, v22);
    if ( v11 == 0 )
    {
LABEL_28:
      Attributes = 0;
      *a1 = v11;
      goto LABEL_29;
    }
    Attributes = v23;
    v8 = a3;
    v7 = a4;
LABEL_27:
    ++Attributes;
    v12 += 2;
    v23 = Attributes;
    if ( Attributes >= 0x29 )
      goto LABEL_28;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpCheckAllAttributes", 499, (unsigned int)"Failed to get attribute %d [%x]");
LABEL_29:
  AslFileFreeAttributes(Heap);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Attributes;
}


// ==================== 0x180018140: SdbpCheckAttribute ====================
__int64 __fastcall SdbpCheckAttribute(int *a1, unsigned __int16 a2, unsigned __int64 *a3, unsigned int a4, __int64 a5)
{
  int v5; // ebx
  unsigned int v9; // edi
  int v10; // r8d
  int v11; // eax
  int v12; // ecx
  unsigned __int64 v13; // r8
  int v14; // r9d
  bool v15; // zf
  __int64 v17; // [rsp+40h] [rbp+8h]
  __int64 v18; // [rsp+40h] [rbp+8h]

  v5 = 0;
  *a1 = 0;
  v9 = 1;
  if ( a2 > 0x5012u )
  {
    if ( a2 != 20499 )
    {
      if ( a2 == 24644 || a2 == 24645 )
      {
        v18 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
        if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
        {
          LODWORD(v18) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
            v18,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v18,
            3,
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
        }
        if ( a4 < 2 )
        {
          v10 = 275;
          goto LABEL_14;
        }
        v11 = SdbpCheckUptoStringVersion(a3, *(_QWORD *)(a5 + 16));
        goto LABEL_56;
      }
      if ( (unsigned int)a2 - 24646 < 2 )
      {
        v17 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
        if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
        {
          LODWORD(v17) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
            v17,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v17,
            3,
            (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
        }
        if ( a4 < 2 )
        {
          v10 = 292;
          goto LABEL_14;
        }
        v11 = SdbpCheckFromStringVersion(a3, *(_QWORD *)(a5 + 16));
        goto LABEL_56;
      }
      goto LABEL_30;
    }
LABEL_53:
    if ( a4 < 8 )
    {
      v10 = 246;
      goto LABEL_14;
    }
    v11 = SdbpCheckFromVersion(*a3, *(_QWORD *)(a5 + 16));
    goto LABEL_56;
  }
  switch ( a2 )
  {
    case 0x401Eu:
      if ( a4 < 4 )
      {
        v10 = 320;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 >= *(_DWORD *)(a5 + 16);
      goto LABEL_57;
    case 0x4033u:
      if ( a4 < 4 )
      {
        v10 = 307;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 <= *(_DWORD *)(a5 + 16);
      goto LABEL_57;
    case 0x5002u:
    case 0x5003u:
      if ( a4 < 8 )
      {
        v10 = 232;
        goto LABEL_14;
      }
      v12 = 48;
      v13 = *a3;
      while ( (unsigned __int16)(v13 >> v12) == (unsigned __int16)(*(_QWORD *)(a5 + 16) >> v12)
           || (unsigned __int16)(v13 >> v12) == 0xFFFF )
      {
        v12 -= 16;
        if ( v12 < 0 )
        {
          v5 = 1;
          goto LABEL_57;
        }
      }
      goto LABEL_57;
    case 0x5006u:
    case 0x500Du:
      if ( a4 >= 8 )
      {
        v11 = SdbpCheckUptoVersion(*a3, *(_QWORD *)(a5 + 16));
LABEL_56:
        v5 = v11;
        goto LABEL_57;
      }
      v10 = 260;
LABEL_14:
      AslLogCallPrintf(1, (unsigned int)"SdbpCheckAttribute", v10, (unsigned int)"Attribute size doesn't match");
      return 0;
    case 0x5012u:
      goto LABEL_53;
    default:
LABEL_30:
      v14 = a2 & 0xF000;
      switch ( v14 )
      {
        case 16384:
          if ( a4 < 4 )
          {
            v10 = 336;
            goto LABEL_14;
          }
          v15 = *(_DWORD *)a3 == *(_DWORD *)(a5 + 16);
          break;
        case 20480:
          if ( a4 < 8 )
          {
            v10 = 366;
            goto LABEL_14;
          }
          v15 = *a3 == *(_QWORD *)(a5 + 16);
          break;
        case 24576:
          if ( a4 < 2 )
          {
            v10 = 352;
            goto LABEL_14;
          }
          v11 = AslStringPatternMatchExW(a3, *(_QWORD *)(a5 + 16));
          goto LABEL_56;
        default:
LABEL_57:
          *a1 = v5;
          return v9;
      }
      LOBYTE(v5) = v15;
      goto LABEL_57;
  }
}


// ==================== 0x180018464: SdbpCheckFromStringVersion ====================
__int64 __fastcall SdbpCheckFromStringVersion(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // ax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  int v9; // r10d
  unsigned __int16 v10; // ax
  __int64 v12; // [rsp+30h] [rbp+8h]

  v4 = 1;
  v12 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    LODWORD(v12) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      v12,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v12,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  if ( *a1 != 0 )
  {
    while ( 1 )
    {
      v5 = *a2;
      if ( *a2 == 0 )
        break;
      v6 = *a1;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      if ( *a1 == 42 )
      {
        v9 = 1;
        ++a1;
      }
      else
      {
        while ( v6 >= 0x30u && v6 <= 0x39u )
        {
          ++a1;
          v7 = v6 + 2 * (5 * v7 - 24);
          v6 = *a1;
        }
      }
      while ( v5 >= 0x30u && v5 <= 0x39u )
      {
        if ( v9 == 0 )
          v8 = v5 + 2 * (5 * v8 - 24);
        v5 = *++a2;
      }
      if ( v9 == 0 && v7 != v8 )
        return v7 < v8;
      if ( *a1 != 0 )
      {
        if ( *a2 != 0 && *a1 != *a2 )
          return 0;
        ++a1;
      }
      if ( *a2 != 0 )
        ++a2;
      v10 = *a1;
      if ( (*a1 != 0 || *a2 != 0) && (v4 == 0 || v10 != 0 || v9 == 0) )
      {
        v4 = 0;
        if ( v10 != 0 )
          continue;
      }
      return v4;
    }
  }
  return v4;
}


// ==================== 0x1800185dc: SdbpCheckFromVersion ====================
_BOOL8 __fastcall SdbpCheckFromVersion(unsigned __int64 a1, unsigned __int64 a2)
{
  _BOOL8 result; // rax
  int v4; // ecx
  unsigned __int64 v5; // r8

  result = true;
  v4 = 48;
  while ( 1 )
  {
    v5 = a1 >> v4;
    if ( (unsigned __int16)(a1 >> v4) != (unsigned __int16)(a2 >> v4) && (_WORD)v5 != 0xFFFF )
      break;
    v4 -= 16;
    if ( v4 < 0 )
      return result;
  }
  return (unsigned __int16)v5 < (unsigned __int16)(a2 >> v4);
}


// ==================== 0x180018620: SdbpCheckUptoStringVersion ====================
_BOOL8 __fastcall SdbpCheckUptoStringVersion(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v4; // ebp
  BOOL v5; // edi
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // ax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  __int64 v11; // [rsp+40h] [rbp+8h]

  v4 = 0;
  v5 = true;
  v11 = (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState;
  if ( (Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState & 0x10) == 0 )
  {
    LODWORD(v11) = Feature_Servicing_MercuryNewSdbTagsForBackup__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor,
      v11,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v11,
      3,
      (__int64)&Feature_Servicing_MercuryNewSdbTagsForBackup__private_descriptor);
  }
  if ( *a1 != 0 )
  {
    do
    {
      v6 = *a2;
      if ( *a2 == 0 )
        break;
      v7 = *a1;
      v8 = 0;
      v9 = 0;
      v4 = 0;
      if ( *a1 == 42 )
      {
        v4 = 1;
        ++a1;
      }
      else
      {
        while ( v7 >= 0x30u && v7 <= 0x39u )
        {
          ++a1;
          v8 = v7 + 2 * (5 * v8 - 24);
          v7 = *a1;
        }
      }
      while ( v6 >= 0x30u && v6 <= 0x39u )
      {
        if ( v4 == 0 )
          v9 = v6 + 2 * (5 * v9 - 24);
        v6 = *++a2;
      }
      if ( v4 == 0 && v8 != v9 )
      {
        v5 = v8 > v9;
        break;
      }
      if ( *a1 != 0 )
      {
        if ( *a2 != 0 && *a1 != *a2 )
        {
          v5 = false;
          break;
        }
        ++a1;
      }
      if ( *a2 != 0 )
        ++a2;
    }
    while ( *a1 != 0 );
    if ( *a1 != 0 )
      goto LABEL_32;
  }
  if ( *a2 != 0 )
  {
LABEL_32:
    if ( !v5 || *a1 != 0 || v4 == 0 )
      return false;
  }
  return v5;
}


// ==================== 0x180018790: SdbpCheckUptoVersion ====================
_BOOL8 __fastcall SdbpCheckUptoVersion(unsigned __int64 a1, unsigned __int64 a2)
{
  _BOOL8 result; // rax
  int v4; // ecx
  unsigned __int64 v5; // r8

  result = true;
  v4 = 48;
  while ( 1 )
  {
    v5 = a1 >> v4;
    if ( (unsigned __int16)(a1 >> v4) != (unsigned __int16)(a2 >> v4) && (_WORD)v5 != 0xFFFF )
      break;
    v4 -= 16;
    if ( v4 < 0 )
      return result;
  }
  return (unsigned __int16)v5 > (unsigned __int16)(a2 >> v4);
}


// ==================== 0x1800187e0: InitOnceScanIndexes ====================
__int64 __fastcall InitOnceScanIndexes(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // esi
  const char *v6; // r9
  int v7; // r8d
  _DWORD *v9; // r15
  const char *v10; // r9
  int v11; // r8d
  __int64 v12; // r9
  unsigned int i; // eax
  __int64 v14; // r9
  unsigned int FirstTag; // eax
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // eax
  __int64 v20; // r9
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // ebp

  v3 = 0;
  if ( a2 == nullptr )
  {
    v6 = "PDB was not supplied for InitOnceScanIndexes";
    v7 = 1206;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"InitOnceScanIndexes", v7, (_DWORD)v6);
    return 0;
  }
  if ( a3 == nullptr )
  {
    v6 = "No return context was supplied for InitOnceScanIndexes";
    v7 = 1212;
    goto LABEL_3;
  }
  v9 = a2 + 12;
  memset_0(a2 + 12, 0, 0xA00u);
  if ( a2[5] > 0xCu )
  {
    if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a2, 12) != 30722 )
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"InitOnceScanIndexes",
        1232,
        (unsigned int)"Root child tag is not index tagid 0x%lx");
      return v3;
    }
    a2[659] = 0;
    for ( i = SdbFindFirstTag((__int64)a2, 12, 30723, v12); ; i = SdbFindNextTag((__int64)a2, 0xCu, v23) )
    {
      v23 = i;
      if ( i == 0 )
      {
        *a3 = v9;
        return 1;
      }
      if ( a2[659] == 64 )
        break;
      FirstTag = SdbFindFirstTag((__int64)a2, i, 14338, v14);
      if ( FirstTag == 0 )
      {
        v10 = "Index missing TAG_INDEX_TAG";
        v11 = 1254;
        goto LABEL_8;
      }
      LOWORD(a2[10 * a2[659] + 13]) = SdbReadWORDTag((__int64)a2, FirstTag, 0);
      v17 = SdbFindFirstTag((__int64)a2, v23, 14339, v16);
      if ( v17 == 0 )
      {
        v10 = "Index missing TAG_INDEX_KEY";
        v11 = 1263;
        goto LABEL_8;
      }
      HIWORD(a2[10 * a2[659] + 13]) = SdbReadWORDTag((__int64)a2, v17, 0);
      v19 = SdbFindFirstTag((__int64)a2, v23, 16406, v18);
      if ( v19 != 0 )
        a2[10 * a2[659] + 20] = SdbReadDWORDTag((__int64)a2, v19, 0);
      else
        a2[10 * a2[659] + 20] = 0;
      v21 = SdbFindFirstTag((__int64)a2, v23, 38913, v20);
      v22 = (unsigned int)a2[659];
      if ( v21 == 0 )
      {
        LOWORD(a2[10 * v22 + 13]) = 0;
        v10 = "Index missing TAG_INDEX_BITS";
        v11 = 1280;
        goto LABEL_8;
      }
      a2[10 * v22 + 12] = v21;
      ++a2[659];
    }
    v10 = "Too many indexes in file: recompile and increase SDB_MAX_INDEXES";
    v11 = 1247;
  }
  else
  {
    v10 = "Failed to get the child index from root";
    v11 = 1227;
  }
LABEL_8:
  AslLogCallPrintf(1, (unsigned int)"InitOnceScanIndexes", v11, (_DWORD)v10);
  return v3;
}


// ==================== 0x180018a5c: SdbFindFirstStringIndexedTag ====================
__int64 __fastcall SdbFindFirstStringIndexedTag(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        unsigned int *a5)
{
  unsigned int Index; // eax
  __int64 IndexKeyFromString; // rax
  __int64 v11; // rdx
  unsigned int FirstIndexedRecord; // eax
  __int64 v13; // r9
  unsigned int v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v14[0] = 0;
  Index = SdbGetIndex(a1, a2, a3, v14);
  *a5 = Index;
  if ( Index == 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbFindFirstStringIndexedTag",
      242,
      (unsigned int)"Index not found 0x%lx Key 0x%lx");
    return 0;
  }
  a5[5] = v14[0];
  *((_WORD *)a5 + 6) = a3;
  *((_QWORD *)a5 + 4) = a4;
  IndexKeyFromString = SdbMakeIndexKeyFromStringEx(a4);
  v11 = *a5;
  *((_QWORD *)a5 + 3) = IndexKeyFromString;
  FirstIndexedRecord = SdbpGetFirstIndexedRecord(a1, v11, IndexKeyFromString, a5);
  if ( FirstIndexedRecord == 0 )
    return 0;
  return SdbpFindMatchingName(a1, FirstIndexedRecord, (const wchar_t **)a5, v13);
}


// ==================== 0x180018b28: SdbFindNextStringIndexedTag ====================
__int64 __fastcall SdbFindNextStringIndexedTag(__int64 a1, const wchar_t **a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = SdbpGetNextIndexedRecord(a1, *(unsigned int *)a2, a2);
  if ( (_DWORD)result != 0 )
    return SdbpFindMatchingName(a1, result, a2, v5);
  return result;
}


// ==================== 0x180018b68: SdbGetIndex ====================
__int64 __fastcall SdbGetIndex(__int64 a1, __int16 a2, __int16 a3, _DWORD *a4)
{
  unsigned int v7; // edi
  int v8; // ecx
  __int64 v9; // r8
  _WORD *i; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  v7 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( (int)RtlRunOnceExecuteOnce(a1 + 2616, InitOnceScanIndexes, a1, &v13) >= 0 )
  {
    v8 = 0;
    v9 = 0;
    for ( i = (_WORD *)(v13 + 6); *(i - 1) != 0; i += 20 )
    {
      if ( *(i - 1) == a2 && *i == a3 )
      {
        v11 = 5LL * v8;
        v7 = *(_DWORD *)(v13 + 8 * v11);
        if ( a4 != nullptr )
          *a4 = *(_DWORD *)(v13 + 8 * v11 + 32);
        return v7;
      }
      ++v8;
      if ( ++v9 >= 64 )
        return v7;
    }
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbGetIndex",
      1329,
      (unsigned int)"RtlRunOnceExecuteOnce failed for InitOnceScanIndexes [%x]");
  }
  return v7;
}


// ==================== 0x180018c44: SdbMakeIndexKeyFromStringEx ====================
__int64 __fastcall SdbMakeIndexKeyFromStringEx(PCWSTR SourceString, char a2)
{
  unsigned __int64 v2; // rax
  char *v3; // rdi
  __int64 v4; // rbx
  unsigned __int16 *v5; // r14
  int v6; // edx
  const WCHAR *v7; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  bool v11; // cc
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // cx
  __int16 v16; // cx
  UNICODE_STRING SourceStringa; // [rsp+38h] [rbp-19h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  struct _UNICODE_STRING v19; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp+17h] BYREF
  char v21; // [rsp+78h] [rbp+27h] BYREF

  v2 = -1;
  v3 = (char *)&v19.MaximumLength + 5;
  v4 = 0;
  do
    ++v2;
  while ( SourceString[v2] != 0 );
  v5 = (unsigned __int16 *)v20;
  v6 = a2 & 2;
  DestinationString = 0;
  SourceStringa = 0;
  v19 = 0;
  if ( v2 > 8 && v6 != 0 )
    v7 = &SourceString[v2 - 8];
  else
    v7 = SourceString;
  RtlInitUnicodeString(&DestinationString, v7);
  SourceStringa.Buffer = (PWSTR)&v21;
  SourceStringa.MaximumLength = 16;
  RtlCopyUnicodeString(&SourceStringa, &DestinationString);
  v19.MaximumLength = 16;
  v19.Buffer = (PWSTR)v20;
  if ( RtlUpcaseUnicodeString(&v19, &SourceStringa, 0) < 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbMakeIndexKeyFromStringEx",
      1476,
      (unsigned int)"Failed to upcase unicode string \"%ws\"");
    return 0;
  }
  v9 = 0;
  v10 = (unsigned __int64)v19.Length >> 1;
  if ( v10 != 0 )
  {
    while ( 1 )
    {
      v11 = v10 <= 8;
      if ( v10 >= 8 )
        break;
      v12 = v9++;
      v13 = v10 + 1;
      if ( HIBYTE(v19.Buffer[v12]) == 0 )
        v13 = v10;
      v10 = v13;
      if ( v9 >= (unsigned __int64)v19.Length >> 1 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    v11 = v10 <= 8;
  }
  if ( !v11 )
    return 0;
  *(_QWORD *)&v19.Length = 0;
  v14 = 0;
  if ( v10 != 0 )
  {
    do
    {
      v15 = *v5++;
      *v3-- = v15;
      v16 = HIBYTE(v15);
      if ( (_BYTE)v16 != 0 && v14 < 7 )
      {
        *v3-- = v16;
        ++v14;
      }
      ++v14;
    }
    while ( v14 < v10 );
    return *(_QWORD *)&v19.Length;
  }
  return v4;
}


// ==================== 0x180018de8: SdbpFindFirstIndexedWildCardTag ====================
__int64 __fastcall SdbpFindFirstIndexedWildCardTag(__int64 a1, __int16 a2, __int16 a3, __int64 a4, unsigned int *a5)
{
  const char *v8; // r9
  int v9; // r8d
  unsigned int Index; // eax
  char v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r12
  unsigned int v15; // r14d
  __int64 v16; // rdi
  int v17; // r13d
  __int64 v18; // rcx
  char *v19; // rdx
  char v20; // al
  char v21; // al
  __int64 v22; // r9
  unsigned int v23; // esi
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v29; // [rsp+48h] [rbp-B8h]
  _BYTE v30[272]; // [rsp+50h] [rbp-B0h] BYREF

  LODWORD(v26) = 0;
  v27 = 0;
  if ( a5 == nullptr )
  {
    v8 = "SdbpFindFirstIndexedWildCardTag passed a null pointer for pFindInfo.";
    v9 = 918;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpFindFirstIndexedWildCardTag", v9, (_DWORD)v8);
    return 0;
  }
  *(_OWORD *)a5 = 0;
  *((_OWORD *)a5 + 1) = 0;
  *((_QWORD *)a5 + 4) = 0;
  if ( (((a3 & 0xF000) - 24576) & 0xDFFF) != 0 )
  {
    v8 = "Wildcard searches only allowed for string tags";
    v9 = 932;
    goto LABEL_3;
  }
  Index = SdbGetIndex(a1, a2, a3, &v27);
  *a5 = Index;
  if ( Index == 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpFindFirstIndexedWildCardTag",
      939,
      (unsigned int)"Failed to get an index for tag 0x%lx key 0x%lx");
    return 0;
  }
  v12 = v27;
  a5[5] = v27;
  *((_WORD *)a5 + 6) = a3;
  *((_QWORD *)a5 + 4) = a4;
  memset_0(v30, 0, 0x104u);
  v28 = 0;
  v29 = 0;
  if ( (int)AslStringUpcaseToMultiByteN(v30, v13, a4) < 0 )
  {
    v8 = "Failed to convert name to multi-byte";
    v9 = 956;
    goto LABEL_3;
  }
  v14 = SdbpGetIndex(a1, *a5, &v26);
  if ( v14 == 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpFindFirstIndexedWildCardTag",
      966,
      (unsigned int)"Failed to get index by tag id 0x%lx");
    return 0;
  }
  v15 = v26;
  v16 = 0;
  if ( (_DWORD)v26 == 0 )
    return 0;
  v17 = v12 & 2;
  while ( 1 )
  {
    v18 = 0;
    v19 = (char *)&v26 + 7;
    v26 = *(_QWORD *)(v14 + 12 * v16);
    if ( v17 != 0 )
    {
      do
      {
        v20 = *v19--;
        *((_BYTE *)&v28 + ++v18) = v20;
      }
      while ( v18 < 8 );
      HIBYTE(v29) = 0;
      LOBYTE(v28) = 42;
    }
    else
    {
      do
      {
        v21 = *v19--;
        *((_BYTE *)&v28 + v18++) = v21;
      }
      while ( v18 < 8 );
      LOBYTE(v29) = 42;
    }
    if ( (unsigned int)AslStringPatternMatchExA(&v28, v30) != 0 )
    {
      v23 = *(_DWORD *)(v14 + 12 * v16 + 8);
      FirstTag = SdbFindFirstTag(a1, v23, *((unsigned __int16 *)a5 + 6), v22);
      if ( FirstTag != 0 )
      {
        StringTagPtr = SdbGetStringTagPtr(a1, FirstTag);
        if ( StringTagPtr != 0 && (unsigned int)AslStringPatternMatchExW(StringTagPtr, *((_QWORD *)a5 + 4)) != 0 )
          break;
      }
    }
    v16 = (unsigned int)(v16 + 1);
    if ( (unsigned int)v16 >= v15 )
      return 0;
  }
  a5[4] = v16;
  return v23;
}


// ==================== 0x18001905c: SdbpFindNextIndexedWildCardTag ====================
__int64 __fastcall SdbpFindNextIndexedWildCardTag(__int64 a1, unsigned int *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 Index; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  bool v9; // zf
  char *v10; // rdx
  char v11; // al
  char v12; // al
  __int64 v13; // r9
  unsigned int v14; // esi
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  unsigned int v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h]
  _BYTE v22[272]; // [rsp+40h] [rbp-C0h] BYREF

  v18 = 0;
  memset_0(v22, 0, 0x104u);
  v4 = *((_QWORD *)a2 + 4);
  v20 = 0;
  v21 = 0;
  if ( (int)AslStringUpcaseToMultiByteN(v22, v5, v4) >= 0 )
  {
    Index = SdbpGetIndex(a1, *a2, &v18);
    if ( Index != 0 )
    {
      LODWORD(v7) = a2[4];
      while ( 1 )
      {
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= v18 )
          break;
        v8 = 0;
        v9 = (a2[5] & 2) == 0;
        v10 = (char *)&v19 + 7;
        v19 = *(_QWORD *)(Index + 12 * v7);
        if ( v9 )
        {
          do
          {
            v12 = *v10--;
            *((_BYTE *)&v20 + v8++) = v12;
          }
          while ( v8 < 8 );
          LOBYTE(v21) = 42;
        }
        else
        {
          do
          {
            v11 = *v10--;
            *((_BYTE *)&v20 + ++v8) = v11;
          }
          while ( v8 < 8 );
          HIBYTE(v21) = 0;
          LOBYTE(v20) = 42;
        }
        if ( (unsigned int)AslStringPatternMatchExA(&v20, v22) != 0 )
        {
          v14 = *(_DWORD *)(Index + 12 * v7 + 8);
          FirstTag = SdbFindFirstTag(a1, v14, *((unsigned __int16 *)a2 + 6), v13);
          if ( FirstTag != 0 )
          {
            StringTagPtr = SdbGetStringTagPtr(a1, FirstTag);
            if ( StringTagPtr != 0 && (unsigned int)AslStringPatternMatchExW(StringTagPtr, *((_QWORD *)a2 + 4)) != 0 )
            {
              a2[4] = v7;
              return v14;
            }
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1800191bc: SdbpGetFirstIndexedRecord ====================
__int64 __fastcall SdbpGetFirstIndexedRecord(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  const char *v8; // r9
  int v9; // r8d
  unsigned int v11; // r14d
  __int64 MappedTagData; // rax
  unsigned int v13; // r8d
  __int64 v14; // rsi
  int v15; // r10d
  int v16; // r11d
  int v17; // eax
  int v18; // r9d
  int v19; // edi
  int v20; // ecx
  int v21; // eax
  int v22; // edi
  int v23; // eax

  v6 = a2;
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v8 = "The tag 0x%lx is not an index tag";
    v9 = 689;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetFirstIndexedRecord", v9, (_DWORD)v8);
    return 0;
  }
  v11 = (unsigned int)SdbGetTagDataSize(a1, v6) / 0xC;
  MappedTagData = SdbpGetMappedTagData(a1, v6);
  v13 = 0;
  v14 = MappedTagData;
  if ( MappedTagData == 0 )
  {
    v8 = "Failed to get the pointer to index data, index tagid 0x%lx";
    v9 = 698;
    goto LABEL_3;
  }
  v15 = 1;
  v16 = v11 - 1;
  if ( (*(_BYTE *)(a4 + 20) & 1) == 0 )
  {
    *(_DWORD *)(a4 + 16) = -1;
    v22 = 0;
    if ( v16 >= 0 )
    {
      while ( 1 )
      {
        v23 = (v16 + v22) / 2;
        if ( v23 < 0 || v23 >= v11 )
          break;
        if ( a3 == *(_QWORD *)(v14 + 12LL * v23) )
        {
          if ( v23 == 0 || (v16 = v23 - 1, *(_QWORD *)(v14 + 12LL * v23 - 12) != a3) )
          {
            *(_DWORD *)(a4 + 16) = v23;
            goto LABEL_35;
          }
        }
        else if ( a3 >= *(_QWORD *)(v14 + 12LL * v23) )
        {
          v22 = v23 + 1;
        }
        else
        {
          v16 = v23 - 1;
        }
        if ( v16 < v22 )
        {
          v15 = 0;
          goto LABEL_35;
        }
      }
    }
    return v13;
  }
  *(_DWORD *)(a4 + 16) = -1;
  v17 = -1;
  v18 = 0;
  v19 = v11 - 1;
  if ( v16 >= 0 )
  {
    while ( 1 )
    {
      v17 = (v19 + v18) / 2;
      if ( v17 < 0 || v17 >= v11 )
        break;
      if ( a3 > *(_QWORD *)(v14 + 12LL * v17) || (v19 = v17 - 1, a3 >= *(_QWORD *)(v14 + 12LL * v17)) )
        v18 = v17 + 1;
      if ( v19 < v18 )
        goto LABEL_14;
    }
    v15 = 0;
    goto LABEL_17;
  }
LABEL_14:
  if ( v18 - v19 <= 1 )
    v15 = 0;
  else
    *(_DWORD *)(a4 + 16) = v17;
  if ( v15 == 0 || (v21 = *(_DWORD *)(a4 + 16)) >= (unsigned int)v16 )
  {
LABEL_17:
    v20 = 0;
    goto LABEL_18;
  }
  v20 = *(_DWORD *)(v14 + 12LL * (unsigned int)(v21 + 1) + 8);
LABEL_18:
  *(_DWORD *)(a4 + 8) = v20;
  *(_DWORD *)(a4 + 4) = 0;
LABEL_35:
  if ( v15 != 0 )
    return *(unsigned int *)(v14 + 12LL * *(unsigned int *)(a4 + 16) + 8);
  return v13;
}


// ==================== 0x180019370: SdbpGetIndex ====================
__int64 __fastcall SdbpGetIndex(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v4; // ebx

  v4 = a2;
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) == 0x9801 )
  {
    *a3 = (unsigned int)SdbGetTagDataSize(a1, v4) / 0xC;
    return SdbpGetMappedTagData(a1, v4);
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetIndex",
      1375,
      (unsigned int)"Index tagid 0x%lx is not referring to the index bits");
    return 0;
  }
}


// ==================== 0x1800193fc: SdbpGetNextIndexedRecord ====================
__int64 __fastcall SdbpGetNextIndexedRecord(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  const char *v6; // r9
  int v7; // r8d
  __int64 MappedTagData; // rdi
  unsigned int v10; // esi
  unsigned int NextTagId; // edi
  __int16 TagFromTagID; // si
  __int16 v13; // ax
  unsigned int TagDataSize; // eax
  __int64 v15; // r8
  __int64 v16; // rcx

  v4 = a2;
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v6 = "The tag 0x%lx is not an index tag";
    v7 = 758;
LABEL_3:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetNextIndexedRecord", v7, (_DWORD)v6);
    return 0;
  }
  MappedTagData = SdbpGetMappedTagData(a1, v4);
  if ( MappedTagData == 0 )
  {
    v6 = "Failed to get pointer to the index data tagid x%lx";
    v7 = 765;
    goto LABEL_3;
  }
  if ( (*(_BYTE *)(a3 + 20) & 1) != 0 )
  {
    v10 = *(_DWORD *)(a3 + 4);
    if ( v10 == 0 )
      v10 = *(_DWORD *)(MappedTagData + 12LL * *(unsigned int *)(a3 + 16) + 8);
    NextTagId = SdbpGetNextTagId(a1, v10);
    TagFromTagID = SdbGetTagFromTagID(a1, v10);
    v13 = SdbGetTagFromTagID(a1, NextTagId);
    if ( v13 == 0 || (v13 & 0xF000) != 0x7000 || v13 != TagFromTagID || NextTagId == *(_DWORD *)(a3 + 8) )
      return 0;
    *(_DWORD *)(a3 + 4) = NextTagId;
  }
  else
  {
    TagDataSize = SdbGetTagDataSize(a1, v4);
    v15 = *(unsigned int *)(a3 + 16);
    if ( (_DWORD)v15 == TagDataSize / 0xC - 1 )
      return 0;
    v16 = (unsigned int)(v15 + 1);
    if ( *(_QWORD *)(MappedTagData + 12 * v15) != *(_QWORD *)(MappedTagData + 12 * v16) )
      return 0;
    *(_DWORD *)(a3 + 16) = v16;
    return *(unsigned int *)(MappedTagData + 12 * v16 + 8);
  }
  return NextTagId;
}


// ==================== 0x180019558: SdbGetPathCustomSdb ====================
_BOOL8 __fastcall SdbGetPathCustomSdb(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  int v8; // r9d
  int SystemSdbFilePath; // ebx
  const char *v10; // r9
  int v11; // r8d
  _BYTE v13[96]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v13, 0, 0x56u);
  if ( a3 != 0 && (SystemSdbFilePath = SdbpGetCustomSdbFileName(v13, v7, a3)) < 0 )
  {
    v10 = "SdbpGetCustomSdbFileName failed [%x]";
    v11 = 1632;
  }
  else
  {
    SystemSdbFilePath = SdbpGetSystemSdbFilePath(a1, v7, 10, v8, (__int64)v13, a4);
    if ( SystemSdbFilePath >= 0 )
    {
      SystemSdbFilePath = 0;
      return SystemSdbFilePath >= 0;
    }
    v10 = "SdbpGetSystemSdbFilePath failed [%x]";
    v11 = 1644;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbGetPathCustomSdb", v11, (_DWORD)v10);
  return SystemSdbFilePath >= 0;
}


// ==================== 0x180019628: SdbResolveDatabaseEx ====================
__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, _QWORD *a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 v11; // rbx
  WCHAR *v12; // r12
  GUID **v13; // rdx
  unsigned int v14; // ecx
  GUID *v15; // r8
  __int64 v16; // rcx
  int v17; // r15d
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  USHORT v22; // r15
  WCHAR *Heap; // rax
  __int64 v24; // rdx
  int v25; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+B0h] [rbp+50h]

  a6 = 0;
  v25 = 0;
  Handle = nullptr;
  LODWORD(v11) = 0;
  v12 = nullptr;
  Destination = 0;
  Source = 0;
  if ( a5 == nullptr )
    return 0;
  *a5 = 0;
  v13 = &off_180038000;
  v14 = 0;
  while ( 1 )
  {
    v15 = *v13;
    if ( *(_QWORD *)&(*v13)->Data1 == *a2 && *(_QWORD *)v15->Data4 == a2[1] )
      break;
    ++v14;
    v13 += 3;
    if ( v14 >= 6 )
      goto LABEL_19;
  }
  v16 = 3LL * (int)v14;
  v15 = (GUID *)*((unsigned int *)&off_180038000 + 2 * v16 + 4);
  v17 = *((_DWORD *)&off_180038000 + 2 * v16 + 2);
  v18 = *((_DWORD *)&off_180038000 + 2 * v16 + 3);
  a6 = v17;
  v30 = v18;
  if ( (_DWORD)v15 == 0 )
  {
LABEL_19:
    if ( (int)AslGuidToString_UStr(&Source, a2, v15, a1) >= 0 )
    {
      v22 = Source.Length + 184;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)Source.Length + 184);
      v12 = Heap;
      if ( Heap != nullptr )
      {
        Destination.MaximumLength = v22;
        Destination.Buffer = Heap;
        Destination.Length = 0;
        RtlAppendUnicodeToString(
          &Destination,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
        RtlAppendUnicodeToString(&Destination, L"\\");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        if ( (int)AslRegistryOpenKey_UStr(&Handle, &Destination) >= 0 )
        {
          if ( a3 != nullptr )
          {
            if ( (int)AslRegistryGetUInt32_UStr(&a6, Handle, &g_ustrDatabaseType) < 0 )
            {
              AslLogCallPrintf(
                1,
                (unsigned int)"SdbResolveDatabaseEx",
                2437,
                (unsigned int)"Failed to get database type [%x]");
              *a3 = 0;
              goto LABEL_37;
            }
            *a3 = a6 & 0x7FFFFFFF;
          }
          if ( a4 != nullptr )
          {
            if ( (int)AslRegistryGetUInt32_UStr(&v25, Handle, L".0") < 0 )
            {
              AslLogCallPrintf(
                1,
                (unsigned int)"SdbResolveDatabaseEx",
                2453,
                (unsigned int)"Failed to get runtime platform [%x]");
              *a4 = 0;
              goto LABEL_37;
            }
            *a4 = v25;
          }
          if ( SdbGetPathCustomSdb((int)a5, v24, (__int64)a2, a1 + 584) )
          {
            v11 = -1;
            do
              ++v11;
            while ( a5[v11] != 0 );
          }
          else
          {
            AslLogCallPrintf(
              1,
              (unsigned int)"SdbResolveDatabaseEx",
              2462,
              (unsigned int)"SdbGetPathCustomSdb failed to get the database path.");
          }
          goto LABEL_37;
        }
        AslLogCallPrintf(1, (unsigned int)"SdbResolveDatabaseEx", 2425, (unsigned int)"Failed to open Key \"%ws\" [%x]");
      }
      else
      {
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbResolveDatabaseEx",
          2409,
          (unsigned int)"Failed to allocate %ld bytes for key path");
      }
    }
    else
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbResolveDatabaseEx",
        2388,
        (unsigned int)"Failed to convert guid to string [%x]");
    }
LABEL_37:
    if ( Handle != nullptr )
      ZwClose(Handle);
    if ( v12 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    if ( Source.Buffer != nullptr )
      AslUnicodeStringFree(&Source);
    return (unsigned int)v11;
  }
  if ( (int)SdbpGetSystemSdbFilePath((_DWORD)a5, (_DWORD)v13, (_DWORD)v15, a1, 0, a1 + 584) < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"SdbResolveDatabaseEx", 2365, (unsigned int)"SdbGetPathSystemSdb failed.");
  }
  else
  {
    v11 = -1;
    do
      ++v11;
    while ( a5[v11] != 0 );
  }
  if ( a3 != nullptr )
    *a3 = v17;
  if ( a4 != nullptr )
  {
    v20 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(v19);
    *a4 = v20;
    if ( v30 != 0 )
      *a4 = v20 & 0x1B;
  }
  return (unsigned int)v11;
}


// ==================== 0x1800199d4: SdbpGetCustomSdbFileName ====================
__int64 __fastcall SdbpGetCustomSdbFileName(_WORD *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  const char *v5; // r9
  int v6; // r8d

  *a1 = 0;
  v4 = AslGuidToString(a1, 43, a3);
  if ( v4 >= 0 )
  {
    v4 = RtlStringCchCatW(a1, 43, (__int64)L".sdb");
    if ( v4 >= 0 )
      return 0;
    v5 = "RtlStringCchCatW failed [%x]";
    v6 = 843;
  }
  else
  {
    v5 = "AslGuidToString failed [%x]";
    v6 = 837;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpGetCustomSdbFileName", v6, (_DWORD)v5);
  return (unsigned int)v4;
}


// ==================== 0x180019a70: SdbpGetPathAppPatch ====================
__int64 __fastcall SdbpGetPathAppPatch(_WORD *a1, unsigned __int64 a2, void *a3)
{
  void *v3; // r10
  int v7; // ebx
  const char *v8; // r9
  int v9; // r8d
  _QWORD v10[4]; // [rsp+30h] [rbp-258h] BYREF
  _WORD v11[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  wcscpy((wchar_t *)v10, L"\\AppPatch");
  if ( a2 < 0xA )
    return 3221225507LL;
  *a1 = 0;
  v11[0] = 0;
  if ( a3 == nullptr )
    v3 = &unk_18002B358;
  v7 = AslPathCombine(v10, v3, v11, 260);
  if ( v7 < 0 )
  {
    v8 = "AslPathCombine failed [%x]";
    v9 = 965;
LABEL_9:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetPathAppPatch", v9, (_DWORD)v8);
    return (unsigned int)v7;
  }
  v7 = AslPathToSystemPathBuf(a1, a2, v11);
  if ( v7 < 0 )
  {
    v8 = "AslPathToSystemPathBuf failed [%x]";
    v9 = 971;
    goto LABEL_9;
  }
  return (unsigned int)v7;
}


// ==================== 0x180019b70: SdbpGetPathAppPatchPreRS3 ====================
__int64 __fastcall SdbpGetPathAppPatchPreRS3(_WORD *a1, unsigned __int64 a2, _BYTE *a3, __int64 a4)
{
  signed int ProcessHostGuestArchitectures; // ebx
  const char *v9; // r9
  int v10; // r8d
  __int64 v11; // r9
  _WORD *v12; // rcx
  signed __int64 v13; // rdi
  __int16 v14; // ax
  _WORD *v15; // rax
  __int16 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v17; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v18[11]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v19[264]; // [rsp+50h] [rbp-B0h] BYREF

  wcscpy(v18, L"AppPatch64");
  if ( a2 < 0xB )
    return 3221225507LL;
  v17 = -1;
  v19[0] = 0;
  v16[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v17, v16, a4);
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v16[0] == 9 || v16[0] == 12 )
    {
      if ( a3 == nullptr )
        a3 = &unk_18002B358;
      ProcessHostGuestArchitectures = AslPathCombine(v18, a3, v19, 260);
      if ( ProcessHostGuestArchitectures < 0 )
      {
        v9 = "AslPathCombine failed [%x]";
        v10 = 1030;
        goto LABEL_5;
      }
    }
    else
    {
      v11 = 260;
      v12 = v19;
      if ( a3 == nullptr )
        a3 = &unk_18002B358;
      v13 = a3 - (_BYTE *)v19;
      do
      {
        if ( v11 == -2147483386 )
          break;
        v14 = *(_WORD *)((char *)v12 + v13);
        if ( v14 == 0 )
          break;
        *v12++ = v14;
        --v11;
      }
      while ( v11 != 0 );
      v15 = v12 - 1;
      if ( v11 != 0 )
        v15 = v12;
      *v15 = 0;
      ProcessHostGuestArchitectures = v11 == 0 ? 0x80000005 : 0;
      if ( v11 == 0 )
      {
        v9 = "RtlStringCchCopyW failed to copy FileName [%x]";
        v10 = 1036;
        goto LABEL_5;
      }
    }
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v19);
  }
  v9 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
  v10 = 1018;
LABEL_5:
  AslLogCallPrintf(1, (unsigned int)"SdbpGetPathAppPatchPreRS3", v10, (_DWORD)v9);
  return (unsigned int)ProcessHostGuestArchitectures;
}


// ==================== 0x180019d40: SdbpGetPathAppraiser ====================
__int64 __fastcall SdbpGetPathAppraiser(_WORD *a1, unsigned __int64 a2, void *a3, __int64 a4)
{
  void *v5; // r10
  int v6; // esi
  int v7; // edi
  int ProcessHostGuestArchitectures; // ebx
  const char *v10; // r9
  int v11; // r8d
  _WORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v13; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v14[11]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v15[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = (int)a1;
  wcscpy(v14, L"\\appraiser");
  if ( a2 < 0xB )
    return 3221225507LL;
  *a1 = 0;
  v13 = 0xFFFFu;
  v12[0] = -1;
  v15[0] = 0;
  if ( a3 == nullptr )
    v5 = &unk_18002B358;
  ProcessHostGuestArchitectures = AslPathCombine(v14, v5, v15, 260);
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v13, v12, a4);
    if ( ProcessHostGuestArchitectures >= 0 )
      return (unsigned int)AslEnvGetSysNativeDirPathForGuestBuf(v7, v6, (unsigned int)v15, v13, (__int64)v12);
    v10 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v11 = 1321;
  }
  else
  {
    v10 = "AslPathCombine failed [%x]";
    v11 = 1315;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpGetPathAppraiser", v11, (_DWORD)v10);
  return (unsigned int)ProcessHostGuestArchitectures;
}


// ==================== 0x180019e90: SdbpGetPathCustomSdb ====================
__int64 __fastcall SdbpGetPathCustomSdb(_WORD *a1, unsigned __int64 a2, void *a3)
{
  void *v3; // r10
  int v7; // ebx
  _QWORD v8[4]; // [rsp+30h] [rbp-258h] BYREF
  _WORD v9[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  wcscpy((wchar_t *)v8, L"\\CustomSDB");
  if ( a2 < 0xB )
    return 3221225507LL;
  *a1 = 0;
  v9[0] = 0;
  if ( a3 == nullptr )
    v3 = &unk_18002B358;
  v7 = AslPathCombine(v8, v3, v9, 260);
  if ( v7 >= 0 )
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v9);
  else
    AslLogCallPrintf(1, (unsigned int)"SdbpGetPathCustomSdb", 1202, (unsigned int)"AslPathCombine failed [%x]");
  return (unsigned int)v7;
}


// ==================== 0x180019f90: SdbpGetPathCustomSdbPreRS3 ====================
__int64 __fastcall SdbpGetPathCustomSdbPreRS3(_WORD *a1, unsigned __int64 a2, void *a3, __int64 a4)
{
  _QWORD *v8; // rsi
  int ProcessHostGuestArchitectures; // ebx
  const char *v10; // r9
  int v11; // r8d
  __int16 v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v13; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v16[264]; // [rsp+70h] [rbp-90h] BYREF

  wcscpy((wchar_t *)v14, L"Custom");
  wcscpy((wchar_t *)v15, L"Custom\\Custom64");
  if ( a2 < 7 )
    return 3221225507LL;
  v13 = -1;
  *a1 = 0;
  v8 = v14;
  v16[0] = 0;
  v12[0] = -1;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v13, v12, a4);
  if ( ProcessHostGuestArchitectures >= 0 )
  {
    if ( v12[0] == 9 || v12[0] == 12 )
      v8 = v15;
    if ( a3 == nullptr )
      a3 = &unk_18002B358;
    ProcessHostGuestArchitectures = AslPathCombine(v8, a3, v16, 260);
    if ( ProcessHostGuestArchitectures >= 0 )
      return (unsigned int)SdbpGetPathAppPatch(a1, a2, v16);
    v10 = "AslPathCombine failed [%x]";
    v11 = 1265;
  }
  else
  {
    v10 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v11 = 1251;
  }
  AslLogCallPrintf(1, (unsigned int)"SdbpGetPathCustomSdbPreRS3", v11, (_DWORD)v10);
  return (unsigned int)ProcessHostGuestArchitectures;
}


// ==================== 0x18001a110: SdbpGetPathMergeSource ====================
__int64 __fastcall SdbpGetPathMergeSource(_WORD *a1, unsigned __int64 a2, void *a3)
{
  void *v3; // r10
  int v7; // ebx
  _QWORD v8[6]; // [rsp+30h] [rbp-268h] BYREF
  _WORD v9[264]; // [rsp+60h] [rbp-238h] BYREF

  v3 = a3;
  wcscpy((wchar_t *)v8, L"\\MergeSdbFilesSource");
  if ( a2 < 0x15 )
    return 3221225507LL;
  *a1 = 0;
  v9[0] = 0;
  if ( a3 == nullptr )
    v3 = &unk_18002B358;
  v7 = AslPathCombine(v8, v3, v9, 260);
  if ( v7 >= 0 )
    return (unsigned int)SdbpGetPathAppPatch(a1, a2, v9);
  else
    AslLogCallPrintf(1, (unsigned int)"SdbpGetPathMergeSource", 1148, (unsigned int)"AslPathCombine failed [%x]");
  return (unsigned int)v7;
}


// ==================== 0x18001a220: SdbpGetPathSystem ====================
__int64 __fastcall SdbpGetPathSystem(int a1, int a2, int a3, __int64 a4)
{
  int ProcessHostGuestArchitectures; // ebx
  const char *v8; // r9
  int v9; // r8d
  _WORD v11[2]; // [rsp+30h] [rbp-18h] BYREF
  _WORD v12[10]; // [rsp+34h] [rbp-14h] BYREF

  v12[0] = 0;
  v11[0] = 0;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(v12, v11, a4);
  if ( ProcessHostGuestArchitectures < 0 )
  {
    v8 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v9 = 1066;
LABEL_5:
    AslLogCallPrintf(1, (unsigned int)"SdbpGetPathSystem", v9, (_DWORD)v8);
    return (unsigned int)ProcessHostGuestArchitectures;
  }
  ProcessHostGuestArchitectures = AslEnvGetSystem32DirPathBuf(a1, a2, a3, v12[0], (__int64)v11);
  if ( ProcessHostGuestArchitectures < 0 )
  {
    v8 = "AslEnvGetSystem32DirPathBuf failed [%x]";
    v9 = 1072;
    goto LABEL_5;
  }
  return (unsigned int)ProcessHostGuestArchitectures;
}


// ==================== 0x18001a2e0: SdbpGetProcessHostGuestArchitectures ====================
__int64 __fastcall SdbpGetProcessHostGuestArchitectures(__int16 *a1, __int16 *a2, _WORD *a3)
{
  int ProcessWowInfo; // ebx
  __int64 v7; // rax
  __int16 v8; // cx
  __int16 v10[20]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = -1;
  v10[0] = -1;
  ProcessWowInfo = AslEnvGetProcessWowInfo(v10, &v11);
  if ( ProcessWowInfo >= 0 )
  {
    if ( a3 == nullptr )
      goto LABEL_9;
    v7 = 0;
    while ( word_1800385F8[2 * v7 + 1] != *a3 )
    {
      if ( (unsigned __int64)++v7 >= 4 )
        goto LABEL_9;
    }
    v8 = word_1800385F8[2 * v7];
    if ( v8 == -1 )
LABEL_9:
      v8 = v11;
    ProcessWowInfo = 0;
    *a1 = v10[0];
    *a2 = v8;
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpGetProcessHostGuestArchitectures",
      899,
      (unsigned int)"AslEnvGetProcessWowInfo failed [%x]");
  }
  return (unsigned int)ProcessWowInfo;
}


// ==================== 0x18001a39c: SdbpGetSystemSdbFilePath ====================
__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v6; // rax
  _DWORD *v7; // rdx
  char *v8; // rax
  int v9; // ebx
  __int64 v10; // r8

  *a1 = 0;
  if ( a3 != 0 && a3 < 13 )
  {
    v6 = 1;
    v7 = &unk_180027FE0;
    while ( *v7 != a3 )
    {
      ++v6;
      v7 += 8;
      if ( v6 >= 0xD )
        goto LABEL_8;
    }
    v8 = (char *)&unk_180027FC0 + 32 * v6;
    if ( v8 == nullptr )
    {
LABEL_8:
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetSystemSdbFilePath",
        1385,
        (unsigned int)"SdbFileDetails missing array item for SdbFileType: %d");
      return (unsigned int)-1073741275;
    }
    if ( *((_QWORD *)v8 + 2) != 0 )
    {
      v10 = a5;
      if ( a5 == 0 )
        v10 = *((_QWORD *)v8 + 1);
      v9 = (*((__int64 (__fastcall **)(_WORD *, __int64, __int64, __int64))v8 + 2))(a1, 260, v10, a6);
      if ( v9 >= 0 )
        return 0;
      else
        AslLogCallPrintf(
          1,
          (unsigned int)"SdbpGetSystemSdbFilePath",
          1409,
          (unsigned int)"GetPathFunction (for SdbFileType %d, IsLtRs3: %d) failed [%x]");
    }
    else
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"SdbpGetSystemSdbFilePath",
        1399,
        (unsigned int)"SdbFileDetails missing function pointer for path.");
      return (unsigned int)-1073741595;
    }
  }
  else
  {
    return (unsigned int)-1073741583;
  }
  return (unsigned int)v9;
}


// ==================== 0x18001a4c0: SdbpRemoveSDBLookupEntry ====================
BOOLEAN __fastcall SdbpRemoveSDBLookupEntry(__int64 a1, _QWORD **a2)
{
  if ( a2[1] == a2 )
  {
    *(_QWORD *)(a1 + 576) = 0;
  }
  else
  {
    if ( *(_QWORD ***)(a1 + 576) == a2 )
      *(_QWORD *)(a1 + 576) = *a2;
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}


// ==================== 0x18001a51c: SdbpOpenCompressedDatabase ====================
__int64 __fastcall SdbpOpenCompressedDatabase(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  __int64 v5; // rbx
  const char *v8; // r9
  int v9; // r8d
  __int64 v10; // rax
  PVOID Heap; // rbp
  _DWORD *v13; // rax
  unsigned int Size; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *a1;
  v4 = 0;
  LODWORD(v15) = 0;
  v5 = 0;
  if ( g_ExpandCallback == 0 )
  {
    v8 = "No expand callback method set. Cannot expand ZDB file.";
    v9 = 175;
LABEL_11:
    AslLogCallPrintf(1, (unsigned int)"SdbpOpenCompressedDatabase", v9, (_DWORD)v8);
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v3 + 20) < 0x14u )
  {
    v8 = "SDB file too small to be valid";
    v9 = 180;
    goto LABEL_11;
  }
  v10 = *(_QWORD *)(v3 + 8);
  Size = *(_DWORD *)(v10 + 16);
  if ( *(_DWORD *)(v10 + 8) != 1717724282 )
  {
    v8 = "SDB is not compressed";
    v9 = 187;
    goto LABEL_11;
  }
  if ( HIDWORD(*(_OWORD *)v10) != g_ExpectedAlgorithm )
  {
    v8 = "SDB compression algorithm does not match callback algorithm.";
    v9 = 192;
    goto LABEL_11;
  }
  LODWORD(v15) = *(_DWORD *)(v10 + 16);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
  if ( Heap == nullptr )
  {
    v8 = "SdbpOpenCompressedDatabase failed to allocate expanded buffer - out of memory";
    v9 = 211;
    goto LABEL_11;
  }
  if ( (unsigned int)((__int64 (__fastcall *)(PVOID, __int64 *, __int64, _QWORD))g_ExpandCallback)(
                       Heap,
                       &v15,
                       *(_QWORD *)(v3 + 8) + 20LL,
                       (unsigned int)(*(_DWORD *)(v3 + 20) - 20)) != 0 )
  {
    v13 = SdbpOpenDatabaseInMemory((__int64)Heap, v15, a3);
    v5 = (__int64)v13;
    if ( v13 != nullptr )
    {
      v13[6] |= 0xCu;
      v4 = 1;
      LODWORD(v15) = 0;
      goto LABEL_16;
    }
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"SdbpOpenCompressedDatabase",
      221,
      (unsigned int)"Expand callback failed to expand SDB");
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v15) = 0;
  if ( v5 != 0 )
  {
    SdbCloseDatabaseRead(v5);
    v5 = 0;
  }
LABEL_16:
  SdbCloseDatabaseRead(*a1);
  *a1 = v5;
  return v4;
}


// ==================== 0x18001a6dc: AslLogCallPrintf ====================
__int64 (__fastcall *__fastcall AslLogCallPrintf(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf != nullptr )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}


// ==================== 0x18001a70c: AslComputeCrc32 ====================
__int64 __fastcall AslComputeCrc32(int a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v4; // ecx
  __int64 i; // r10
  __int64 v6; // rax

  v4 = ~a1;
  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      v6 = (unsigned __int8)(*a2++ ^ v4);
      v4 = AslpCrc32Table[v6] ^ (v4 >> 8);
    }
  }
  return ~v4;
}


// ==================== 0x18001a748: AslDoesDirectoryExistNtPath ====================
__int64 __fastcall AslDoesDirectoryExistNtPath(PCWSTR SourceString)
{
  unsigned int v2; // esi
  NTSTATUS v3; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  void *FileHandle; // [rsp+90h] [rbp+10h] BYREF

  *(_QWORD *)&DestinationString.Length = 0;
  FileHandle = nullptr;
  DestinationString.Buffer = nullptr;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  if ( wcsnicmp_0(SourceString, L"\\SystemRoot\\", 0xCu) != 0 )
  {
    if ( (int)RtlDosPathNameToNtPathName_U_WithStatus(SourceString, &DestinationString, 0, 0) < 0 )
    {
      AslLogCallPrintf(1);
      goto LABEL_10;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
  }
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v3 = ZwOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 1u);
  if ( v3 >= 0 )
  {
    ZwClose(FileHandle);
LABEL_9:
    v2 = 1;
    goto LABEL_10;
  }
  if ( v3 == -1073741790 || v3 == -1073741757 )
    goto LABEL_9;
LABEL_10:
  if ( DestinationString.Buffer != SourceString && DestinationString.Buffer != nullptr )
    RtlFreeUnicodeString(&DestinationString);
  return v2;
}


// ==================== 0x18001a8a8: AslDoesFileExistNtPath ====================
__int64 __fastcall AslDoesFileExistNtPath(PWSTR FileName)
{
  unsigned int v2; // ebx
  WCHAR *Heap; // rdi
  char v4; // r14
  RTL_PATH_TYPE v5; // esi
  RTL_PATH_TYPE v6; // eax
  NTSTATUS v7; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+B0h] [rbp+30h] BYREF
  void *FileHandle; // [rsp+B8h] [rbp+38h] BYREF

  FileHandle = nullptr;
  InputPathType = RtlPathTypeUnknown;
  memset(&ObjectAttributes, 0, 44);
  v2 = 0;
  Heap = nullptr;
  v4 = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, FileName);
  if ( DestinationString.Length <= 8u
    || *DestinationString.Buffer != 92
    || DestinationString.Buffer[1] != 92 && DestinationString.Buffer[1] != 63
    || DestinationString.Buffer[2] != 63
    || DestinationString.Buffer[3] != 92 )
  {
    v5 = 520;
    do
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v5);
      if ( Heap == nullptr || RtlGetFullPathName_UEx(FileName, v5, Heap, nullptr, &InputPathType) < 0 )
        goto LABEL_23;
      v6 = InputPathType;
      if ( InputPathType > (unsigned int)v5 )
      {
        if ( v4 != 0 )
          goto LABEL_23;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v6 = InputPathType;
        Heap = nullptr;
        v5 = InputPathType;
      }
      v4 = 1;
    }
    while ( v6 >= (unsigned int)v5 );
    if ( wcsnicmp_0(Heap, L"\\SystemRoot\\", 0xCu) != 0
      && (int)RtlDosPathNameToNtPathName_U_WithStatus(Heap, &DestinationString, 0, 0) < 0 )
    {
LABEL_23:
      AslLogCallPrintf(1);
      goto LABEL_24;
    }
  }
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v7 = ZwOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 1u, 0);
  if ( v7 >= 0 )
  {
    v2 = 1;
    ZwClose(FileHandle);
  }
  else if ( v7 == -1073741757 || v7 == -1073741790 )
  {
    v2 = 1;
  }
LABEL_24:
  if ( DestinationString.Buffer != FileName )
    RtlFreeUnicodeString(&DestinationString);
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v2;
}


// ==================== 0x18001ab40: AslFree ====================
BOOLEAN __fastcall AslFree(void *a1, void *a2)
{
  BOOLEAN result; // al

  if ( a2 != nullptr )
    return RtlFreeHeap(a1, 0, a2);
  return result;
}


// ==================== 0x18001ab68: AslRegistryBuildMachinePath ====================
__int64 __fastcall AslRegistryBuildMachinePath(PUNICODE_STRING Destination, PCWSTR Source)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  USHORT v6; // ax
  WCHAR *Heap; // rax
  UNICODE_STRING Sourcea; // [rsp+30h] [rbp-18h] BYREF

  Sourcea = 0;
  RtlInitUnicodeString(&Sourcea, L"\\Registry\\Machine");
  v4 = 0;
  Destination->Length = 0;
  v5 = -1;
  do
    ++v5;
  while ( Source[v5] != 0 );
  v6 = Sourcea.Length + 2 * (v5 + 1);
  Destination->MaximumLength = v6;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v6);
  Destination->Buffer = Heap;
  if ( Heap != nullptr )
  {
    RtlAppendUnicodeStringToString(Destination, &Sourcea);
    if ( Source != nullptr && *Source != 92 )
      RtlAppendUnicodeToString(Destination, L"\\");
    RtlAppendUnicodeToString(Destination, Source);
  }
  else
  {
    v4 = 0xC0000017;
    AslLogCallPrintf(1);
  }
  return v4;
}


// ==================== 0x18001ac80: AslRegistryBuildUserPath ====================
__int64 __fastcall AslRegistryBuildUserPath(PUNICODE_STRING Destination, PCWSTR Source)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rax
  USHORT v6; // ax
  WCHAR *Heap; // rax
  UNICODE_STRING Sourcea; // [rsp+30h] [rbp-18h] BYREF

  Sourcea = 0;
  v4 = RtlFormatCurrentUserKeyPath(&Sourcea);
  if ( v4 >= 0 )
  {
    Destination->Length = 0;
    v5 = -1;
    do
      ++v5;
    while ( Source[v5] != 0 );
    v6 = Sourcea.Length + 2 * (v5 + 1);
    Destination->MaximumLength = v6;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v6);
    Destination->Buffer = Heap;
    if ( Heap != nullptr )
    {
      RtlAppendUnicodeStringToString(Destination, &Sourcea);
      RtlAppendUnicodeToString(Destination, Source);
      v4 = 0;
    }
    else
    {
      v4 = -1073741801;
      AslLogCallPrintf(1);
    }
  }
  else
  {
    AslLogCallPrintf(1);
  }
  RtlFreeUnicodeString(&Sourcea);
  return (unsigned int)v4;
}


// ==================== 0x18001adb8: AslRegistryGetKey ====================
__int64 __fastcall AslRegistryGetKey(_QWORD *a1, const WCHAR *a2, ACCESS_MASK a3, int a4)
{
  int v6; // ebx
  NTSTATUS v7; // eax
  void *v8; // rax
  PVOID P[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  void *KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  *a1 = 0;
  KeyHandle = nullptr;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)P = 0;
  if ( a4 != 0 )
  {
    v6 = AslRegistryBuildMachinePath((PUNICODE_STRING)P, a2);
    if ( v6 < 0 )
    {
LABEL_3:
      AslLogCallPrintf(1);
      goto LABEL_9;
    }
  }
  else
  {
    v6 = AslRegistryBuildUserPath((PUNICODE_STRING)P, a2);
    if ( v6 < 0 )
      goto LABEL_3;
  }
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v7 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v8 = KeyHandle;
    v6 = 0;
    KeyHandle = nullptr;
    *a1 = v8;
  }
  else if ( v7 != -1073741772 )
  {
    goto LABEL_3;
  }
LABEL_9:
  if ( P[1] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  return (unsigned int)v6;
}


// ==================== 0x18001aefc: AslRegistryGetString ====================
__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0;
  ResultLength = 0;
  ValueName = 0;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength);
  v6 = v5;
  if ( v5 == -2147483643 || v5 == -1073741789 )
  {
    ResultLength += 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( Heap == nullptr )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1);
      return (unsigned int)v6;
    }
    v6 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    if ( v6 >= 0 )
    {
      if ( (unsigned int)(v8[1] - 1) > 1 )
      {
        AslLogCallPrintf(1);
        v6 = -1073741788;
LABEL_12:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return (unsigned int)v6;
      }
      *((_WORD *)v8 + ((unsigned __int64)(unsigned int)v8[2] >> 1) + 6) = 0;
      v6 = AslStringDuplicate(a1, v8 + 3);
      if ( v6 >= 0 )
        goto LABEL_12;
    }
    AslLogCallPrintf(1);
    goto LABEL_12;
  }
  if ( v5 != -1073741772 )
    AslLogCallPrintf(1);
  return (unsigned int)v6;
}


// ==================== 0x18001b0e8: AslRegistryGetUInt32 ====================
__int64 __fastcall AslRegistryGetUInt32(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS inited; // ebx
  struct _UNICODE_STRING v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  inited = RtlInitUnicodeStringEx(&v7, a3);
  if ( inited >= 0 )
    return (unsigned int)AslRegistryGetUInt32_UStr(a1, a2, &v7);
  else
    AslLogCallPrintf(1);
  return (unsigned int)inited;
}


// ==================== 0x18001b170: AslRegistryGetUInt32_UStr ====================
__int64 __fastcall AslRegistryGetUInt32_UStr(_DWORD *a1, void *a2, struct _UNICODE_STRING *a3)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  ULONG v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v7 = 0;
  v9 = 0;
  *a1 = 0;
  v8 = 0;
  v4 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, &v8, 0x14u, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)((char *)&v8 + 4) == 0x400000004LL )
    {
      v5 = 0;
      *a1 = HIDWORD(v8);
    }
    else
    {
      AslLogCallPrintf(1);
      return (unsigned int)-1073741788;
    }
  }
  else if ( v4 != -1073741772 )
  {
    AslLogCallPrintf(1);
  }
  return v5;
}


// ==================== 0x18001b264: AslRegistryOpenKey_UStr ====================
NTSTATUS __fastcall AslRegistryOpenKey_UStr(void **a1, struct _UNICODE_STRING *a2)
{
  struct _OBJECT_ATTRIBUTES v3; // [rsp+20h] [rbp-38h] BYREF

  v3.ObjectName = a2;
  v3.RootDirectory = nullptr;
  *(_QWORD *)&v3.Length = 48;
  *(_QWORD *)&v3.Attributes = 64;
  *(__m128i *)&v3.SecurityDescriptor = 0;
  *a1 = nullptr;
  return ZwOpenKey(a1, 0x80000100, &v3);
}


// ==================== 0x18001b2b4: AslFileMappingCreate ====================
__int64 __fastcall AslFileMappingCreate(_QWORD *a1, const WCHAR *a2, __int64 a3)
{
  char *Heap; // rax
  char *v7; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  void *FileHandle; // [rsp+60h] [rbp-61h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-59h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-49h] BYREF
  struct _IO_STATUS_BLOCK v17; // [rsp+A8h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-9h] BYREF
  __int128 FileInformation; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+17h]

  v20 = 0;
  FileInformation = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  if ( a2 == nullptr || *a2 == 0 || a1 == nullptr )
    return 3221225485LL;
  *a1 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50u);
  v7 = Heap;
  if ( Heap != nullptr )
  {
    v8 = AslStringDuplicate(Heap, a2);
    if ( v8 < 0 )
    {
LABEL_12:
      AslLogCallPrintf(1);
LABEL_13:
      AslFileMappingDelete(v7);
      goto LABEL_32;
    }
    v9 = 0;
    if ( a3 != -1 )
      v9 = a3;
    if ( v9 != 0 )
    {
      *(_OWORD *)(v7 + 8) = 0;
      *(_OWORD *)(v7 + 24) = 0;
      *(_OWORD *)(v7 + 40) = 0;
      v7[48] = 0;
      *((_QWORD *)v7 + 1) = v9;
      goto LABEL_11;
    }
    if ( wcsnicmp_0(a2, L"\\SystemRoot\\", 0xCu) != 0 )
    {
      v8 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &DestinationString, 0, 0);
      if ( v8 < 0 )
        goto LABEL_16;
    }
    *(_QWORD *)&ObjectAttributes.Length = 48;
    *(_QWORD *)&ObjectAttributes.Attributes = 64;
    v17 = 0;
    FileHandle = nullptr;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v8 = ZwCreateFile(&FileHandle, 0x80100080, &ObjectAttributes, &v17, nullptr, 0x80u, 5u, 1u, 0x60u, nullptr, 0);
    if ( v8 < 0 )
    {
      v11 = FileHandle;
    }
    else
    {
      v11 = nullptr;
      *((_QWORD *)v7 + 1) = FileHandle;
      v8 = 0;
      FileHandle = nullptr;
      v7[48] = 1;
    }
    if ( v11 != nullptr )
      ZwClose(v11);
    if ( v8 >= 0 )
    {
LABEL_11:
      v8 = ZwQueryInformationFile(*((HANDLE *)v7 + 1), &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      if ( v8 >= 0 )
      {
        v8 = 0;
        *((_QWORD *)v7 + 3) = *((_QWORD *)&FileInformation + 1);
        *((_DWORD *)v7 + 14) = (*((_QWORD *)&FileInformation + 1) != 0) + 1;
        *a1 = v7;
        goto LABEL_32;
      }
      goto LABEL_12;
    }
    if ( v8 == -1073741766 || v8 == -1073741772 || v8 == -1073741620 )
      goto LABEL_13;
    if ( (unsigned int)(v8 + 1073741805) <= 0x30
      && (v12 = 0x1000000008001LL, _bittest64(&v12, (unsigned __int8)(v8 - 19)))
      || v8 == -1073741638 )
    {
      v10 = 3;
    }
    else
    {
LABEL_16:
      v10 = 1;
    }
    AslLogCallPrintf(v10);
    goto LABEL_13;
  }
  v8 = -1073741801;
LABEL_32:
  if ( DestinationString.Buffer != a2 )
    RtlFreeUnicodeString(&DestinationString);
  return (unsigned int)v8;
}


// ==================== 0x18001b60c: AslFileMappingDelete ====================
BOOLEAN __fastcall AslFileMappingDelete(PVOID *P)
{
  PVOID v2; // r8
  BOOLEAN result; // al

  if ( P != nullptr )
  {
    RtlFileMapFree(P + 1);
    v2 = P[8];
    if ( v2 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      P[8] = nullptr;
    }
    if ( *P != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *P);
      *P = nullptr;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}


// ==================== 0x18001b6a4: AslFileMappingEnsure ====================
__int64 __fastcall AslFileMappingEnsure(__int64 a1)
{
  int FileKind; // edi
  _DWORD *v4; // rsi

  if ( *(_DWORD *)(a1 + 72) != 0 )
  {
    if ( *(_DWORD *)(a1 + 56) != 1 )
      return *(_QWORD *)(a1 + 32) == 0 ? 0xC000046D : 0;
    return 3221225758LL;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
  {
    return 0;
  }
  else
  {
    v4 = (_DWORD *)(a1 + 56);
    if ( *(_DWORD *)(a1 + 56) == 1 )
      return 3221225758LL;
    FileKind = RtlFileMapMapView(a1 + 8, 0);
    if ( FileKind >= 0 )
    {
      if ( *(_BYTE *)(a1 + 51) != 0 )
      {
        *v4 = 6;
      }
      else
      {
        FileKind = AslpFileMappingGetFileKind(a1 + 8, v4);
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(1);
          *v4 = 3;
        }
      }
    }
  }
  return (unsigned int)FileKind;
}


// ==================== 0x18001b774: AslFileMappingEnsureMappedAs ====================
__int64 __fastcall AslFileMappingEnsureMappedAs(__int64 a1)
{
  _DWORD *v1; // rsi
  int v2; // eax
  int v5; // eax
  int FileKind; // ebx

  v1 = (_DWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 56);
  if ( *(_DWORD *)(a1 + 72) != 0 )
  {
    if ( v2 != 1 )
      return 3221226605LL;
  }
  else if ( v2 != 1 )
  {
    v5 = RtlFileMapMapView(a1 + 8, 0);
    FileKind = v5;
    if ( v5 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 51) != 0 )
      {
        *v1 = 6;
      }
      else
      {
        FileKind = AslpFileMappingGetFileKind(a1 + 8, v1);
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(1);
          *v1 = 3;
        }
      }
    }
    else if ( v5 == -1073741554 && *(_BYTE *)(a1 + 51) == 0 )
    {
      return 0;
    }
    return (unsigned int)FileKind;
  }
  return 3221225758LL;
}


// ==================== 0x18001b844: AslFileMappingGetFileKindDetail ====================
__int64 __fastcall AslFileMappingGetFileKindDetail(int *a1, __int64 a2)
{
  bool v3; // zf
  int v5; // ebx
  int ImageType; // edi
  __int16 v8; // [rsp+70h] [rbp+38h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+40h] BYREF
  int v10; // [rsp+80h] [rbp+48h] BYREF
  int v11; // [rsp+88h] [rbp+50h] BYREF

  v3 = *(_DWORD *)(a2 + 56) == 1;
  v5 = 0;
  v9 = 0;
  v8 = 0;
  v11 = 0;
  v10 = 0;
  if ( !v3 )
  {
    ImageType = AslFileMappingEnsure(a2);
    if ( ImageType >= 0 )
    {
      switch ( *(_DWORD *)(a2 + 56) )
      {
        case 3:
          v5 = 2;
          goto LABEL_34;
        case 4:
          v5 = 3;
          goto LABEL_34;
        case 5:
          v5 = 4;
          goto LABEL_34;
        case 6:
          ImageType = AslFileMappingGetImageTypeEx(
                        (unsigned int)&v9,
                        (unsigned int)&v8,
                        (unsigned int)&v10,
                        (unsigned int)&v11,
                        a2);
          if ( ImageType >= 0 )
          {
            if ( v10 != 0 )
            {
              if ( v8 == 523 )
              {
                v5 = 15;
              }
              else if ( (v11 & 0x20002) == 0x20002 )
              {
                v5 = 14;
              }
              else
              {
                v5 = 13 - ((v11 & 0x20003) != 1);
              }
            }
            else if ( v8 == 523 )
            {
              if ( v9 == 512 )
              {
                v5 = 11;
              }
              else if ( v9 == 34404 )
              {
                v5 = 9;
              }
              else
              {
                v5 = 10;
                if ( v9 != 43620 )
                  v5 = 8;
              }
            }
            else if ( v9 == 332 )
            {
              v5 = 6;
            }
            else if ( v9 == 448 || v9 == 452 )
            {
              v5 = 7;
            }
            else
            {
              v5 = 5;
            }
            goto LABEL_34;
          }
          break;
        default:
          ImageType = -1073741823;
          break;
      }
    }
    AslLogCallPrintf(1);
    goto LABEL_35;
  }
  v5 = 1;
LABEL_34:
  ImageType = 0;
LABEL_35:
  if ( a1 != nullptr )
    *a1 = v5;
  return (unsigned int)ImageType;
}


// ==================== 0x18001ba08: AslFileMappingGetImageTypeEx ====================
__int64 __fastcall AslFileMappingGetImageTypeEx(_WORD *a1, _WORD *a2, int *a3, _DWORD *a4, __int64 a5)
{
  _WORD *v7; // r8
  unsigned int v8; // r14d
  __int16 v9; // dx
  __int16 v10; // r15
  int v11; // ecx
  int v12; // eax
  int ImageNtHeader; // ebx
  __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int16 v17; // [rsp+30h] [rbp-68h]
  _QWORD v18[10]; // [rsp+48h] [rbp-50h] BYREF

  v7 = a2;
  v18[0] = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( *(_DWORD *)(a5 + 56) == 1 )
  {
    ImageNtHeader = -1073741701;
    goto LABEL_31;
  }
  ImageNtHeader = AslFileMappingEnsure(a5);
  if ( ImageNtHeader >= 0 )
  {
    if ( *(_DWORD *)(a5 + 56) != 6 )
    {
      ImageNtHeader = -1073741701;
      goto LABEL_5;
    }
    ImageNtHeader = AslpFileGetImageNtHeader(v18, a5);
    if ( ImageNtHeader >= 0 )
    {
      v9 = *(_WORD *)(v18[0] + 4LL);
      v17 = v9;
      v10 = *(_WORD *)(v18[0] + 24LL);
      if ( *(_DWORD *)(a5 + 72) == 0 && (a3 != nullptr || a4 != nullptr) )
      {
        if ( v10 == 267 )
        {
          v8 = *(_DWORD *)(v18[0] + 232LL);
        }
        else if ( v10 == 523 )
        {
          v8 = *(_DWORD *)(v18[0] + 248LL);
        }
        if ( v8 != 0 )
        {
          v14 = AslpImageRvaToVa(v18[0], a5 + 8, v8);
          v18[1] = v14;
          if ( v14 == 0 )
            goto LABEL_20;
          if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() == 0 )
            goto LABEL_29;
          if ( *(_BYTE *)(a5 + 51) != 0 )
          {
            v15 = *(_QWORD *)(a5 + 40);
          }
          else
          {
            v15 = *(_QWORD *)(a5 + 24);
            if ( v15 >= *(_QWORD *)(a5 + 40) )
              v15 = *(_QWORD *)(a5 + 40);
          }
          if ( v15 >= 0x48 && v14 - *(_QWORD *)(a5 + 32) <= v15 - 72 )
          {
LABEL_29:
            v11 = 1;
            v12 = *(_DWORD *)(v14 + 16);
            ImageNtHeader = 0;
          }
          else
          {
LABEL_20:
            AslLogCallPrintf(2);
            ImageNtHeader = 0;
            v12 = 0;
            v11 = 0;
          }
          v9 = v17;
          v7 = a2;
LABEL_31:
          if ( a1 != nullptr )
            *a1 = v9;
          if ( v7 != nullptr )
            *v7 = v10;
          if ( a3 != nullptr )
            *a3 = v11;
          if ( a4 != nullptr )
            *a4 = v12;
          return (unsigned int)ImageNtHeader;
        }
      }
      ImageNtHeader = 0;
      goto LABEL_6;
    }
  }
  AslLogCallPrintf(1);
LABEL_5:
  v9 = 0;
LABEL_6:
  v11 = 0;
  v12 = 0;
  v7 = a2;
  goto LABEL_31;
}


// ==================== 0x18001bc94: AslpFileMappingGetFileKind ====================
__int64 __fastcall AslpFileMappingGetFileKind(_QWORD *a1, int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _WORD *v10; // rax

  v4 = 0;
  if ( a1[2] == 0 || a1[4] == 0 )
  {
    *a2 = 1;
    return 0;
  }
  if ( a1[2] >= 0x40u )
  {
    v5 = a1[3];
    v6 = 3;
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v4 = 0xC000000D;
      AslLogCallPrintf(1);
    }
    else if ( *(_WORD *)v5 == 23117 )
    {
      v6 = 4;
      if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        if ( *(int *)(v5 + 60) <= 0 )
          goto LABEL_22;
        v7 = *(int *)(v5 + 60);
        if ( v7 > 0xFFFFFFFF )
          goto LABEL_22;
        v8 = a1[4];
        if ( v8 < 4 )
          goto LABEL_22;
        if ( v7 > v8 - 4 )
          goto LABEL_22;
        v9 = a1[2];
        if ( v9 < 4 || v7 > v9 - 4 )
          goto LABEL_22;
        goto LABEL_16;
      }
      v7 = *(unsigned int *)(v5 + 60);
      if ( a1[2] >= v7 + 4 )
      {
LABEL_16:
        v10 = (_WORD *)(a1[3] + (unsigned int)v7);
        if ( *(_DWORD *)v10 == 17744 )
        {
          v6 = 6;
        }
        else if ( *v10 == 17742 )
        {
          v6 = 5;
        }
      }
    }
LABEL_22:
    *a2 = v6;
    return v4;
  }
  *a2 = 3;
  return 0;
}


// ==================== 0x18001be28: Feature_869414202__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_869414202__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_869414202__private_featureState & 0x10) != 0 )
    return Feature_869414202__private_featureState & 1;
  else
    return Feature_869414202__private_IsEnabledFallback((unsigned int)Feature_869414202__private_featureState, 3);
}


// ==================== 0x18001be58: Feature_869414202__private_IsEnabledFallback ====================
__int64 __fastcall Feature_869414202__private_IsEnabledFallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_869414202__private_descriptor, a4);
}


// ==================== 0x18001be6c: Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_MSRC131691__private_featureState & 0x10) != 0 )
    return Feature_Servicing_MSRC131691__private_featureState & 1;
  else
    return Feature_Servicing_MSRC131691__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_MSRC131691__private_featureState,
             3);
}


// ==================== 0x18001be9c: Feature_Servicing_MSRC131691__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_MSRC131691__private_IsEnabledFallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_MSRC131691__private_descriptor,
           a4);
}


// ==================== 0x18001beb0: RtlFileMapFree ====================
NTSTATUS __fastcall RtlFileMapFree(__int64 a1)
{
  void *v2; // rcx
  NTSTATUS result; // eax
  void *v4; // rcx
  void *v5; // rdx

  if ( a1 != 0 )
  {
    if ( *(_BYTE *)(a1 + 40) != 0 )
    {
      v2 = *(void **)a1;
      if ( v2 != nullptr )
        result = ZwClose(v2);
    }
    if ( *(_BYTE *)(a1 + 41) != 0 )
    {
      v4 = *(void **)(a1 + 8);
      if ( v4 != nullptr )
        result = ZwClose(v4);
    }
    if ( *(_BYTE *)(a1 + 42) != 0 )
    {
      v5 = *(void **)(a1 + 24);
      if ( v5 != nullptr )
        result = ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    }
    *(_OWORD *)a1 = 0;
    *(_OWORD *)(a1 + 16) = 0;
    *(_OWORD *)(a1 + 32) = 0;
  }
  return result;
}


// ==================== 0x18001bf2c: RtlFileMapMapView ====================
__int64 __fastcall RtlFileMapMapView(__int64 a1, char a2)
{
  NTSTATUS v4; // ebx
  void *v5; // rcx
  PVOID v6; // rdx
  HANDLE FileHandle; // [rsp+38h] [rbp-49h]
  void *SectionHandle; // [rsp+58h] [rbp-29h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-21h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp+1Fh] BYREF
  __int128 FileInformation; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v15; // [rsp+C0h] [rbp+3Fh]

  SectionHandle = nullptr;
  BaseAddress = nullptr;
  ViewSize = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v15 = 0;
  IoStatusBlock = 0;
  FileInformation = 0;
  if ( *(_QWORD *)(a1 + 24) != 0 )
  {
    return (unsigned int)-1073741554;
  }
  else
  {
    v4 = ZwQueryInformationFile(*(HANDLE *)a1, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v4 < 0
      || (memset(&ObjectAttributes.RootDirectory, 0, 20),
          ObjectAttributes.Length = 48,
          FileHandle = *(HANDLE *)a1,
          *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0,
          (v4 = ZwCreateSection(
                  &SectionHandle,
                  0xF0005u,
                  &ObjectAttributes,
                  nullptr,
                  2u,
                  a2 != 0 ? 285212672 : 0x8000000,
                  FileHandle)) < 0)
      || (v4 = ZwMapViewOfSection(
                 SectionHandle,
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 &BaseAddress,
                 0,
                 0,
                 nullptr,
                 &ViewSize,
                 ViewUnmap,
                 0x500000u,
                 2u)) < 0 )
    {
      v5 = SectionHandle;
      v6 = BaseAddress;
    }
    else
    {
      v5 = nullptr;
      *(_QWORD *)(a1 + 8) = SectionHandle;
      v6 = nullptr;
      v4 = 0;
      *(_QWORD *)(a1 + 24) = BaseAddress;
      *(_QWORD *)(a1 + 32) = ViewSize;
      *(_QWORD *)(a1 + 16) = *((_QWORD *)&FileInformation + 1);
      *(_WORD *)(a1 + 41) = 257;
      *(_BYTE *)(a1 + 43) = a2;
      SectionHandle = nullptr;
      BaseAddress = nullptr;
    }
    if ( v5 != nullptr )
    {
      ZwClose(v5);
      v6 = BaseAddress;
    }
    if ( v6 != nullptr )
      ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
  }
  return (unsigned int)v4;
}


// ==================== 0x18001c118: AslPathClean ====================
__int64 __fastcall AslPathClean(const wchar_t *Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v5; // ebp
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  wchar_t v11; // ax
  wchar_t v12; // ax
  unsigned __int64 v13; // rax
  wchar_t v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  unsigned __int64 v17; // rax

  v3 = -1;
  v5 = 0;
  do
    ++v3;
  while ( Src[v3] != 0 );
  if ( a3 >= v3 + 1 )
  {
    v7 = wcschr(Src, 0x3Au);
    if ( v7 != nullptr )
      goto LABEL_10;
    v8 = 4;
    if ( wcsncmp_0(Src, L"\\??\\", 4u) != 0 )
    {
      if ( wcsncmp_0(Src, L"\\\\", 2u) == 0 )
      {
        v8 = 2;
        goto LABEL_12;
      }
      v7 = wcschr(Src, 0x5Cu);
      if ( v7 != nullptr )
LABEL_10:
        v8 = ((unsigned __int64)((char *)v7 - (char *)Src) >> 1) + 1;
      else
        v8 = 1;
    }
LABEL_12:
    memmove_0(a2, Src, 2 * v8);
    v9 = v8;
    v10 = v8;
    if ( v8 >= v3 )
    {
LABEL_54:
      *((_WORD *)a2 + v9) = 0;
      return v5;
    }
    while ( 1 )
    {
      if ( Src[v10] == 92 || Src[v10] == 47 )
      {
        if ( v9 == 0 || *((_WORD *)a2 + v9 - 1) != 92 )
          *((_WORD *)a2 + v9++) = 92;
        goto LABEL_53;
      }
      if ( Src[v10] != 46 )
        break;
      if ( v10 + 1 == v3 )
        goto LABEL_54;
      v12 = Src[v10 + 1];
      if ( v12 == 92 || v12 == 47 )
      {
        ++v10;
        goto LABEL_53;
      }
      if ( v12 == 46 )
      {
        v13 = v10 + 2;
        if ( v10 + 2 == v3 || Src[v13] == 92 || Src[v13] == 47 )
        {
          while ( v9 >= v8 )
          {
            v15 = *((_WORD *)a2 + v9);
            *((_WORD *)a2 + v9) = 0;
            if ( v15 == 92 )
            {
              do
              {
                v16 = *((_WORD *)a2 + v9);
                *((_WORD *)a2 + v9) = 0;
                if ( v16 == 92 )
                  break;
                --v9;
              }
              while ( v9 >= v8 );
              break;
            }
            --v9;
          }
          v17 = v9 + 1;
          ++v10;
          if ( v9 >= v8 )
            v17 = v9;
          v9 = v17;
          goto LABEL_53;
        }
      }
      if ( Src[v10 + 2] != 92 && Src[v10 + 2] != 47 )
      {
        if ( v10 < v3 )
        {
          while ( 1 )
          {
            v14 = Src[v10];
            if ( v14 == 92 )
              break;
            if ( v14 != 47 )
            {
              *((_WORD *)a2 + v9) = v14;
              ++v10;
              ++v9;
              if ( v10 < v3 )
                continue;
            }
LABEL_20:
            if ( v10 >= v3 )
              goto LABEL_25;
            break;
          }
LABEL_21:
          if ( v9 >= 2 && *((_WORD *)a2 + v9 - 1) == 46 && *((_WORD *)a2 + v9 - 2) != 46 )
            --v9;
        }
LABEL_25:
        --v10;
      }
LABEL_53:
      if ( ++v10 >= v3 )
        goto LABEL_54;
    }
    if ( v10 < v3 )
    {
      while ( 1 )
      {
        v11 = Src[v10];
        if ( v11 == 92 )
          goto LABEL_21;
        if ( v11 != 47 )
        {
          *((_WORD *)a2 + v9) = v11;
          ++v10;
          ++v9;
          if ( v10 < v3 )
            continue;
        }
        goto LABEL_20;
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)-1073741789;
}


// ==================== 0x18001c394: AslPathCleanUstr ====================
__int64 __fastcall AslPathCleanUstr(unsigned __int16 *a1)
{
  unsigned __int16 v1; // r12
  const wchar_t **v3; // rdi
  unsigned int v4; // esi
  const wchar_t *v5; // rcx
  int v6; // ebx
  const wchar_t **v7; // r14
  unsigned __int16 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // r8
  unsigned __int16 i; // r9
  __int64 v12; // rcx
  __int16 v13; // ax
  __int16 v14; // dx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rax

  v1 = *a1 >> 1;
  if ( *a1 < 2u || (v3 = (const wchar_t **)(a1 + 4), v4 = 0, *(v5 = *((const wchar_t **)a1 + 1)) == 0) )
  {
    v4 = 0xC00000F2;
    AslLogCallPrintf(1);
    return v4;
  }
  v6 = 4;
  if ( v1 < 8u )
  {
    v7 = v3;
    if ( v1 < 4u )
    {
      if ( v1 <= 2u )
        goto LABEL_16;
      goto LABEL_15;
    }
LABEL_8:
    if ( wcsncmp_0(*v3, L"\\??\\", 4u) == 0 )
    {
      v6 = 3;
LABEL_10:
      v3 = v7;
      goto LABEL_17;
    }
    if ( wcsncmp_0(*v3, L"\\\\?\\", 4u) == 0 || wcsncmp_0(*v7, L"\\\\.\\", 4u) == 0 )
      goto LABEL_10;
    v3 = (const wchar_t **)(a1 + 4);
LABEL_15:
    if ( wcsncmp_0(*v7, L"\\\\", 2u) == 0 )
      goto LABEL_17;
LABEL_16:
    v6 = 1;
    goto LABEL_17;
  }
  if ( wcsnicmp_0(v5, L"\\??\\UNC\\", 8u) != 0 )
  {
    v7 = (const wchar_t **)(a1 + 4);
    goto LABEL_8;
  }
  v6 = 5;
LABEL_17:
  v8 = 0;
  do
  {
    v9 = 2LL * v8;
    if ( v9 >= *a1 )
      break;
    if ( (*v3)[v9 / 2] == 92 || (*v3)[v9 / 2] == 47 )
      --v6;
    ++v8;
  }
  while ( v6 > 0 );
  v10 = v8;
  if ( v8 < v1 )
  {
    for ( i = v8; i < v1; ++i )
    {
      if ( i < v10 )
      {
        AslLogCallPrintf(1);
        return (unsigned int)-1073741595;
      }
      v12 = *((_QWORD *)a1 + 1);
      if ( *(_WORD *)(v12 + 2LL * i) == 92 || *(_WORD *)(v12 + 2LL * i) == 47 )
      {
        if ( v10 == 0 || *(_WORD *)(v12 + 2LL * v10 - 2) != 92 )
        {
          v19 = v10++;
          *(_WORD *)(v12 + 2 * v19) = 92;
        }
        continue;
      }
      if ( *(_WORD *)(v12 + 2LL * i) != 46 )
      {
        while ( i < v1 )
        {
          v14 = *(_WORD *)(v12 + 2LL * i);
          if ( v14 == 92 || v14 == 47 )
            break;
          if ( i != v10 )
          {
            *(_WORD *)(v12 + 2LL * v10) = v14;
            v12 = *((_QWORD *)a1 + 1);
          }
          ++v10;
          ++i;
        }
        --i;
        continue;
      }
      if ( i + 1 == v1 )
        break;
      v13 = *(_WORD *)(v12 + 2LL * i + 2);
      if ( v13 != 92 && v13 != 47 )
      {
        if ( v13 != 46 || i + 2 != v1 && *(_WORD *)(v12 + 2LL * i + 4) != 92 && *(_WORD *)(v12 + 2LL * i + 4) != 47 )
          continue;
        while ( 1 )
        {
          if ( v10 < v8 )
          {
LABEL_50:
            ++v10;
            goto LABEL_51;
          }
          v15 = *((_QWORD *)a1 + 1);
          v16 = *(_WORD *)(v15 + 2LL * v10);
          *(_WORD *)(v15 + 2LL * v10) = 0;
          if ( v16 == 92 )
            break;
          --v10;
        }
        while ( 1 )
        {
          v17 = *((_QWORD *)a1 + 1);
          v18 = *(_WORD *)(v17 + 2LL * v10);
          *(_WORD *)(v17 + 2LL * v10) = 0;
          if ( v18 == 92 )
            break;
          if ( --v10 < v8 )
            goto LABEL_50;
        }
      }
LABEL_51:
      ++i;
    }
  }
  *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v10) = 0;
  *a1 = 2 * v10;
  return v4;
}


// ==================== 0x18001c690: AslPathCombine ====================
__int64 __fastcall AslPathCombine(__int64 a1, _WORD *a2, _WORD *a3, __int64 a4)
{
  __int64 v6; // r8
  _WORD *v9; // rax
  __int64 i; // r9
  signed int v11; // ebx
  __int64 v12; // rbp
  __int64 v13; // r9
  _WORD *v14; // rax
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rbp
  unsigned int v18; // r11d
  unsigned int v19; // r11d
  unsigned int v20; // eax

  v6 = (__int64)a2;
  if ( a4 == 0 )
    return 3221225507LL;
  if ( a1 == 0 )
  {
    v11 = -1073741811;
    goto LABEL_34;
  }
  v9 = (_WORD *)a1;
  for ( i = 0x7FFFFFFF; i != 0; --i )
  {
    if ( *v9 == 0 )
      break;
    ++v9;
  }
  v11 = i == 0 ? 0xC000000D : 0;
  v12 = (0x7FFFFFFF - i) & -(__int64)(i != 0);
  if ( i == 0 )
    goto LABEL_34;
  if ( a2 == nullptr )
  {
    v11 = -1073741811;
    goto LABEL_34;
  }
  v13 = 0x7FFFFFFF;
  v14 = a2;
  do
  {
    if ( *v14 == 0 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 != 0 );
  v11 = v13 == 0 ? 0xC000000D : 0;
  v15 = (0x7FFFFFFF - v13) & -(__int64)(v13 != 0);
  if ( v13 == 0 )
    goto LABEL_34;
  if ( v12 != 0 )
  {
    if ( v15 != 0 )
    {
      v16 = *(_WORD *)(a1 + 2 * v12 - 2) == 92;
      v17 = (__int64)(a2 + 1);
      v18 = v16 + 1;
      if ( *a2 != 92 )
        v18 = v16;
      if ( v18 <= 1 )
        v17 = (__int64)a2;
      v11 = RtlStringCchCopyW(a3, a4, a1);
      if ( v11 >= 0 )
      {
        v20 = v19 - 1;
        if ( v19 <= 1 )
          v20 = v19;
        if ( v20 != 0 || (v11 = RtlStringCchCatW(a3, a4, (__int64)L"\\")) >= 0 )
        {
          v11 = RtlStringCchCatW(a3, a4, v17);
          if ( v11 >= 0 )
            return 0;
        }
      }
LABEL_34:
      AslLogCallPrintf(1);
      return (unsigned int)v11;
    }
    v6 = a1;
LABEL_19:
    v11 = RtlStringCchCopyW(a3, a4, v6);
    if ( v11 >= 0 )
      return (unsigned int)v11;
    goto LABEL_34;
  }
  if ( v15 != 0 )
    goto LABEL_19;
  *a3 = 0;
  return 0;
}


// ==================== 0x18001c850: AslPathGetFileNamePart ====================
const wchar_t *__fastcall AslPathGetFileNamePart(const wchar_t *a1)
{
  wchar_t *v2; // rax

  v2 = wcsrchr_0(a1, 0x5Cu);
  if ( v2 != nullptr )
    return v2 + 1;
  else
    return a1;
}


// ==================== 0x18001c880: AslPathGetNtSystemRoot ====================
__int64 AslPathGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v2; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_180039098;
  if ( qword_180039098 == 0 )
  {
    v0 = 2147352624;
    Library = LoadLibraryExW(L"ntdll.dll", nullptr, 0x800u);
    v2 = Library;
    if ( Library != nullptr )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress != nullptr )
        v0 = ProcAddress();
      FreeLibrary(v2);
    }
    qword_180039098 = v0;
  }
  return v0;
}


// ==================== 0x18001c90c: AslPathSplit ====================
__int64 __fastcall AslPathSplit(const wchar_t *a1, char *a2, unsigned int a3, _WORD *a4, __int64 a5, _WORD *a6)
{
  char *v6; // rdi
  __int64 v8; // rbp
  wchar_t *v10; // rax
  wchar_t *v11; // r8
  wchar_t *v12; // rdx
  __int64 v13; // rcx
  wchar_t *v14; // r8
  wchar_t *v15; // rax
  signed int v16; // ebx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  signed __int64 v20; // rbx
  __int16 v21; // ax
  char *v22; // rax
  signed int v23; // eax
  wchar_t *v24; // r10
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  _WORD *v27; // rdx
  __int16 v28; // ax
  _WORD *v29; // rax
  wchar_t Str[264]; // [rsp+30h] [rbp-258h] BYREF

  *(_WORD *)a2 = 0;
  v6 = a2;
  v8 = a3;
  Str[0] = 0;
  *a6 = 0;
  *a4 = 0;
  v10 = wcsrchr_0(a1, 0x5Cu);
  v11 = v10;
  if ( v10 == nullptr )
  {
    v11 = (wchar_t *)a1;
    goto LABEL_3;
  }
  v17 = v8;
  v18 = v10 - a1 + 1;
  if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
  {
    v23 = -1073741811;
    v16 = -1073741811;
    if ( (_DWORD)v8 != 0 )
    {
      *(_WORD *)v6 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    if ( v18 > 0x7FFFFFFE )
    {
      *(_WORD *)v6 = 0;
      v16 = -1073741811;
      goto LABEL_24;
    }
    v19 = v18 - v8;
    v20 = (char *)a1 - v6;
    do
    {
      if ( v19 + v17 == 0 )
        break;
      v21 = *(_WORD *)&v6[v20];
      if ( v21 == 0 )
        break;
      *(_WORD *)v6 = v21;
      v6 += 2;
      --v17;
    }
    while ( v17 != 0 );
    v22 = v6 - 2;
    if ( v17 != 0 )
      v22 = v6;
    *(_WORD *)v22 = 0;
    v23 = v17 == 0 ? 0x80000005 : 0;
  }
  v16 = v23;
  if ( v23 >= 0 )
  {
LABEL_3:
    v12 = v11 + 1;
    v13 = 261;
    if ( *v11 != 92 )
      v12 = v11;
    v14 = Str;
    do
    {
      if ( v13 == -2147483385 )
        break;
      if ( *v12 == 0 )
        break;
      *v14++ = *v12++;
      --v13;
    }
    while ( v13 != 0 );
    v15 = v14 - 1;
    if ( v13 != 0 )
      v15 = v14;
    *v15 = 0;
    v16 = v13 == 0 ? 0x80000005 : 0;
    if ( v13 == 0 )
      goto LABEL_24;
    v24 = wcsrchr_0(Str, 0x2Eu);
    if ( v24 != nullptr )
    {
      v25 = v24 - Str;
      if ( v25 > 0x7FFFFFFE )
      {
        *a4 = 0;
        v16 = -1073741811;
        goto LABEL_24;
      }
      v26 = 260;
      v27 = a4;
      do
      {
        if ( v26 + v25 - 260 == 0 )
          break;
        v28 = *(_WORD *)((char *)v27 + (char *)Str - (char *)a4);
        if ( v28 == 0 )
          break;
        *v27++ = v28;
        --v26;
      }
      while ( v26 != 0 );
      v29 = v27 - 1;
      if ( v26 != 0 )
        v29 = v27;
      *v29 = 0;
      v16 = v26 == 0 ? 0x80000005 : 0;
      if ( v26 == 0 )
        goto LABEL_24;
      a4[v25] = 0;
      v16 = RtlStringCchCopyW(a6, 260, (__int64)v24);
      if ( v16 < 0 )
        goto LABEL_24;
    }
    else
    {
      v16 = RtlStringCchCopyW(a4, 260, (__int64)Str);
      if ( v16 < 0 )
        goto LABEL_24;
    }
    return 0;
  }
LABEL_24:
  AslLogCallPrintf(1);
  return (unsigned int)v16;
}


// ==================== 0x18001cbdc: AslPathToSystemPath ====================
__int64 __fastcall AslPathToSystemPath(_QWORD *a1, __int64 a2)
{
  int v3; // ebx
  _WORD v5[264]; // [rsp+30h] [rbp-228h] BYREF

  *a1 = 0;
  v5[0] = 0;
  v3 = AslPathToSystemPathBuf(v5, 260, a2);
  if ( v3 < 0 || (v3 = AslStringDuplicate(a1, v5)) < 0 )
    AslLogCallPrintf(1);
  else
    return 0;
  return (unsigned int)v3;
}


// ==================== 0x18001cc9c: AslPathToSystemPathBuf ====================
__int64 __fastcall AslPathToSystemPathBuf(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 NtSystemRoot; // rax
  int v7; // ebx

  memset_0(a1, 0, 2 * a2);
  NtSystemRoot = AslPathGetNtSystemRoot();
  v7 = RtlStringCchCopyW(a1, a2, NtSystemRoot);
  if ( v7 >= 0 )
  {
    v7 = RtlStringCchCatW(a1, a2, a3);
    if ( v7 < 0 )
    {
      AslLogCallPrintf(1);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)v7;
}


// ==================== 0x18001cd5c: AslPathWildcardFindFirst ====================
__int64 __fastcall AslPathWildcardFindFirst(_WORD *a1, unsigned __int64 *a2, const wchar_t *a3, unsigned __int64 **a4)
{
  _WORD *v6; // r14
  WCHAR *v8; // r15
  signed int matched; // ebx
  unsigned __int16 v10; // cx
  unsigned __int64 v11; // rbx
  WCHAR *Heap; // rax
  unsigned __int64 v13; // rbx
  PWSTR Buffer; // r8
  WCHAR *v15; // rdx
  unsigned __int64 v16; // rcx
  WCHAR *v17; // rax
  int Leaves; // eax
  WCHAR *v19; // rcx
  unsigned __int64 *v20; // rdi
  PVOID ProcessHeap; // rcx
  PVOID v22; // rax
  unsigned __int64 v23; // rbx
  void *v24; // r8
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  unsigned __int128 v29; // rax
  size_t v30; // r13
  void *v31; // r8
  void *v32; // rcx
  PVOID v33; // rax
  PVOID v34; // r14
  _OWORD *v35; // rax
  unsigned __int64 *v36; // r8
  unsigned __int64 v37; // [rsp+30h] [rbp-50h]
  struct _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int128 v40; // [rsp+60h] [rbp-20h] BYREF
  __int128 v41; // [rsp+70h] [rbp-10h]
  unsigned __int64 *v43; // [rsp+C8h] [rbp+48h] BYREF

  v43 = a2;
  v6 = a1;
  if ( a1 == nullptr )
    return 3221225711LL;
  if ( a3 == nullptr || *a3 == 0 )
    return 3221225713LL;
  if ( a4 == nullptr )
    return 3221225714LL;
  *a4 = nullptr;
  *a1 = 0;
  v43 = nullptr;
  v8 = nullptr;
  UnicodeString = 0;
  DestinationString = 0;
  v40 = 0;
  v41 = 0;
  matched = RtlDosPathNameToNtPathName_U_WithStatus(a3, &UnicodeString, 0, 0);
  if ( matched < 0 )
    goto LABEL_60;
  matched = AslPathCleanUstr(&UnicodeString.Length);
  if ( matched < 0 )
    goto LABEL_60;
  v10 = UnicodeString.Length + 4;
  if ( (unsigned __int16)(UnicodeString.Length + 4) < UnicodeString.Length )
  {
    matched = -1073741675;
    goto LABEL_60;
  }
  v11 = v10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v10);
  v8 = Heap;
  if ( Heap != nullptr )
  {
    v13 = v11 >> 1;
    if ( v13 == 0 )
    {
      matched = -1073741811;
      goto LABEL_60;
    }
    Buffer = UnicodeString.Buffer;
    v15 = Heap;
    v16 = ((unsigned __int64)UnicodeString.Length >> 1) - v13;
    do
    {
      if ( v16 + v13 == 0 )
        break;
      if ( *Buffer == 0 )
        break;
      *v15++ = *Buffer++;
      --v13;
    }
    while ( v13 != 0 );
    v17 = v15 - 1;
    if ( v13 != 0 )
      v17 = v15;
    matched = v13 == 0 ? 0x80000005 : 0;
    *v17 = 0;
    if ( matched < 0 )
      goto LABEL_60;
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( Leaves == 0 )
    {
      matched = -1073741767;
      AslLogCallPrintf(1);
      goto LABEL_61;
    }
    if ( Leaves == 1 )
    {
      v19 = UnicodeString.Buffer;
      *a4 = (unsigned __int64 *)-1LL;
      if ( (unsigned int)AslDoesFileExistNtPath(v19) == 0 )
      {
        matched = -2147483642;
        goto LABEL_61;
      }
      matched = RtlStringCchCopyW(v6, 260, (__int64)a3);
      if ( matched >= 0 )
      {
        matched = 0;
        goto LABEL_61;
      }
LABEL_60:
      AslLogCallPrintf(1);
      goto LABEL_61;
    }
    v43 = (unsigned __int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40u);
    v20 = v43;
    if ( v43 == nullptr )
      goto LABEL_11;
    *(_DWORD *)v20 = wcsncmp_0(a3, L"\\??\\", 4u) != 0;
    v20[1] = (unsigned __int64)v8;
    v8 = nullptr;
    *((_OWORD *)v20 + 1) = 0;
    *((_OWORD *)v20 + 2) = 0;
    *((_OWORD *)v20 + 3) = 0;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    v20[2] = (unsigned __int64)ProcessHeap;
    v20[6] = 16;
    v20[4] = 0;
    v20[5] = 0;
    v20[7] = 0;
    v20[3] = 32;
    if ( is_mul_ok(0, 0x20u) && is_mul_ok(0x10u, 0x20u) )
    {
      v22 = RtlAllocateHeap(ProcessHeap, 0, 0x200u);
      v23 = (unsigned __int64)v22;
      if ( v22 != nullptr )
      {
        memset_0(v22, 0, 0x200u);
        v20[7] = v23;
        v20[5] = 16;
        RtlInitUnicodeString(&DestinationString, (PCWSTR)v20[1]);
        matched = AslpPathWildcardAllocMatchNode((unsigned int)&v40, (unsigned int)&DestinationString, v20[1], 1, 0, 0);
        if ( matched < 0 )
          goto LABEL_60;
        v25 = v20[4];
        v37 = v25;
        if ( v25 >= v20[5] )
        {
          v26 = v25 + 1;
          if ( v25 + 1 <= v20[5] )
          {
            matched = -1073741811;
            goto LABEL_60;
          }
          v27 = v20[6] - 1;
          if ( v27 + v26 < v26 )
          {
LABEL_58:
            matched = -1073741675;
            goto LABEL_60;
          }
          v28 = (v27 + v26) & ~v27;
          if ( is_mul_ok(v20[5], v20[3])
            && (v29 = v28 * (unsigned __int128)v20[3], v30 = v28 * v20[3], is_mul_ok(v28, v20[3])) )
          {
            v31 = (void *)v20[7];
            v32 = (void *)v20[2];
            if ( v31 != nullptr )
            {
              v34 = RtlReAllocateHeap(v32, DWORD2(v29), v31, v28 * v20[3]);
            }
            else
            {
              v33 = RtlAllocateHeap(v32, DWORD2(v29), v28 * v20[3]);
              v34 = v33;
              if ( v33 != nullptr )
                memset_0(v33, 0, v30);
            }
            v25 = v37;
            if ( v34 != nullptr )
            {
              v20[5] = v28;
              matched = 0;
              v20[7] = (unsigned __int64)v34;
            }
            else
            {
              matched = -1073741801;
            }
            v6 = a1;
          }
          else
          {
            matched = -1073741675;
          }
          if ( matched != 0 )
            goto LABEL_60;
        }
        if ( is_mul_ok(v20[3], v25) )
        {
          v35 = (_OWORD *)(v20[7] + v20[3] * v25);
          if ( (unsigned __int64)v35 >= v20[7] )
          {
            *v35 = v40;
            v35[1] = v41;
            ++v20[4];
            v36 = v43;
            *a4 = v43;
            v40 = 0;
            v41 = 0;
            matched = AslPathWildcardFindNext(v6, 260, v36);
            goto LABEL_61;
          }
        }
        goto LABEL_58;
      }
      matched = -1073741801;
    }
    else
    {
      matched = -1073741675;
    }
    v24 = (void *)v20[7];
    if ( v24 != nullptr )
      RtlFreeHeap((HANDLE)v20[2], 0, v24);
    *((_OWORD *)v20 + 1) = 0;
    *((_OWORD *)v20 + 2) = 0;
    *((_OWORD *)v20 + 3) = 0;
    AslLogCallPrintf(1);
    goto LABEL_60;
  }
LABEL_11:
  matched = -1073741801;
LABEL_61:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v8 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( matched < 0 )
  {
    AslpPathWildcardFreeFindContext(&v43);
    AslpPathWildcardFreeMatchNode(&v40);
    *a4 = nullptr;
  }
  return (unsigned int)matched;
}


// ==================== 0x18001d324: AslPathWildcardFindNext ====================
__int64 __fastcall AslPathWildcardFindNext(char *a1, __int64 a2, __int64 a3)
{
  char *v4; // r12
  char *FileInformation; // r13
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // kr10_8
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r14
  unsigned __int128 v26; // rax
  size_t v27; // rsi
  void *v28; // r8
  void *v29; // rcx
  PVOID v30; // rax
  PVOID v31; // rbx
  NTSTATUS v32; // eax
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r8
  bool v41; // zf
  int matched; // eax
  unsigned __int64 v43; // r15
  unsigned __int64 v44; // rcx
  __int64 v45; // rsi
  unsigned __int64 v46; // rsi
  unsigned __int128 v47; // rax
  size_t v48; // r14
  void *v49; // r8
  void *v50; // rcx
  PVOID v51; // rax
  PVOID Heap; // rbx
  _OWORD *v53; // rax
  unsigned __int16 v54; // ax
  WCHAR *p_ReservedForAllocatedSize; // rcx
  SIZE_T v56; // r8
  SIZE_T Size; // rdx
  USHORT Length; // r9
  SIZE_T v59; // r8
  USHORT v60; // cx
  unsigned __int64 v61; // r8
  USHORT v62; // ax
  USHORT v63; // r10
  PWSTR Buffer; // r9
  USHORT v65; // dx
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // rcx
  __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  signed __int64 v70; // r8
  __int16 v71; // ax
  char *v72; // rax
  PUCHAR StaticBuffer; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-71h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-61h] BYREF
  __int128 v76; // [rsp+88h] [rbp-51h] BYREF
  __int128 v77; // [rsp+98h] [rbp-41h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-31h] BYREF
  struct _RTL_UNICODE_STRING_BUFFER Path; // [rsp+B8h] [rbp-21h] BYREF

  v4 = a1;
  if ( a3 == -1 )
    return 2147483654LL;
  if ( a1 == nullptr )
    return 3221225711LL;
  if ( a3 == 0 )
    return 3221225713LL;
  IoStatusBlock = 0;
  DestinationString = 0;
  v76 = 0;
  v77 = 0;
  memset(&Path, 0, 56);
  FileInformation = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x268u);
  if ( FileInformation == nullptr )
  {
    v7 = 0xC0000017;
    goto LABEL_122;
  }
  while ( 1 )
  {
    v8 = *(_QWORD *)(a3 + 32);
    if ( v8 == 0 )
      break;
    v9 = nullptr;
    v10 = v8 - 1;
    if ( v10 < *(_QWORD *)(a3 + 32)
      && ((v12 = v10, v11 = *(_QWORD *)(a3 + 24) * v10, !is_mul_ok(*(_QWORD *)(a3 + 24), v12))
       || (v13 = *(_QWORD *)(a3 + 56), v9 = (unsigned __int16 *)(v13 + v11), v13 + v11 < v13))
      || v9 == nullptr )
    {
      AslLogCallPrintf(1);
      v7 = 0xC00000E5;
      goto LABEL_119;
    }
    if ( *((_QWORD *)v9 + 3) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v9 + 2));
      v32 = ZwQueryDirectoryFile(
              *((HANDLE *)v9 + 3),
              nullptr,
              nullptr,
              nullptr,
              &IoStatusBlock,
              FileInformation,
              0x268u,
              FileBothDirectoryInformation,
              1u,
              &DestinationString,
              0);
      if ( v32 >= 0 )
      {
        if ( *((_DWORD *)FileInformation + 15) == 4 )
        {
          if ( *((_WORD *)FileInformation + 47) != 46 )
            goto LABEL_55;
          v41 = *((_WORD *)FileInformation + 48) == 46;
LABEL_54:
          if ( !v41 )
            goto LABEL_55;
        }
        else
        {
          if ( *((_DWORD *)FileInformation + 15) == 2 )
          {
            v41 = *((_WORD *)FileInformation + 47) == 46;
            goto LABEL_54;
          }
LABEL_55:
          matched = AslpPathWildcardAllocMatchNode(
                      (unsigned int)&v76,
                      (_DWORD)v9,
                      *((_QWORD *)v9 + 2),
                      (*((_DWORD *)FileInformation + 14) & 0x10) != 0,
                      (__int64)(FileInformation + 94),
                      *((_WORD *)FileInformation + 30));
          if ( matched == -1073741197 )
          {
            v54 = *((_WORD *)FileInformation + 30) + *v9;
            if ( v54 >= *v9 && (unsigned __int16)(v54 + 2) >= v54 )
            {
              Path.ByteBuffer.StaticBuffer = (PUCHAR)&Path.ByteBuffer.ReservedForAllocatedSize;
              p_ReservedForAllocatedSize = (WCHAR *)&Path.ByteBuffer.ReservedForAllocatedSize;
              v56 = (unsigned __int16)(v54 + 2) + 2LL;
              Path.ByteBuffer.Buffer = (PUCHAR)&Path.ByteBuffer.ReservedForAllocatedSize;
              Path.ByteBuffer.StaticSize = 2;
              LOWORD(Path.ByteBuffer.ReservedForAllocatedSize) = 0;
              Path.String.Buffer = (PWSTR)&Path.ByteBuffer.ReservedForAllocatedSize;
              Size = 2;
              Path.ByteBuffer.Size = 2;
              Path.String.Length = 0u;
              Path.String.MaximumLength = 2u;
              if ( v56 <= 0xFFFE )
              {
                if ( v56 > 2 )
                {
                  if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v56) < 0 )
                  {
                    v7 = 0xC0000017;
                    goto LABEL_119;
                  }
                  Size = Path.ByteBuffer.Size;
                  p_ReservedForAllocatedSize = (WCHAR *)Path.ByteBuffer.Buffer;
                }
                Path.String.Buffer = p_ReservedForAllocatedSize;
                Length = 0;
                Path.String.MaximumLength = Size;
                Path.String.Length = 0;
                v59 = *v9 + 2LL;
                if ( v59 <= 0xFFFE )
                {
                  if ( v59 > Size )
                  {
                    if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v59) < 0 )
                    {
                      v7 = 0xC0000017;
                      goto LABEL_119;
                    }
                    p_ReservedForAllocatedSize = (WCHAR *)Path.ByteBuffer.Buffer;
                    Length = Path.String.Length;
                  }
                  Path.String.Buffer = p_ReservedForAllocatedSize;
                  memmove_0(&p_ReservedForAllocatedSize[(unsigned __int64)Length >> 1], *((const void **)v9 + 1), *v9);
                  Path.String.MaximumLength = *v9 + Path.String.Length + 2;
                  Path.String.Length += *v9;
                  Path.String.Buffer[(unsigned __int64)Path.String.Length >> 1] = 0;
                  if ( *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * ((unsigned __int64)*v9 >> 1) - 2) != 92 )
                  {
                    v60 = Path.String.Length;
                    v61 = (unsigned int)Path.String.Length + 2 + 2LL;
                    if ( v61 > 0xFFFE )
                    {
                      v7 = 0xC0000106;
                      goto LABEL_119;
                    }
                    if ( v61 > Path.ByteBuffer.Size )
                    {
                      if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v61) < 0 )
                      {
                        v7 = 0xC0000017;
                        goto LABEL_119;
                      }
                      v60 = Path.String.Length;
                    }
                    Path.String.Buffer = (PWSTR)Path.ByteBuffer.Buffer;
                    *(_WORD *)&Path.ByteBuffer.Buffer[2 * ((unsigned __int64)v60 >> 1)] = asc_180029CDC[0];
                    v62 = Path.String.Length + 4;
                    Path.String.Length += 2;
                    Path.String.MaximumLength = v62;
                    Path.String.Buffer[(unsigned __int64)Path.String.Length >> 1] = 0;
                  }
                  v63 = Path.String.Length;
                  Buffer = (PWSTR)(FileInformation + 94);
                  DestinationString.Buffer = (PWSTR)(FileInformation + 94);
                  DestinationString.Length = *((_WORD *)FileInformation + 30);
                  v65 = DestinationString.Length;
                  DestinationString.MaximumLength = *((_WORD *)FileInformation + 30);
                  v66 = Path.String.Length + (unsigned int)DestinationString.Length + 2LL;
                  if ( v66 <= 0xFFFE )
                  {
                    if ( v66 > Path.ByteBuffer.Size )
                    {
                      if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v66) < 0 )
                      {
                        v7 = 0xC0000017;
                        goto LABEL_119;
                      }
                      Buffer = DestinationString.Buffer;
                      v65 = DestinationString.Length;
                      v63 = Path.String.Length;
                    }
                    Path.String.Buffer = (PWSTR)Path.ByteBuffer.Buffer;
                    memmove_0(&Path.ByteBuffer.Buffer[2 * ((unsigned __int64)v63 >> 1)], Buffer, v65);
                    v67 = (unsigned __int16)(Path.String.Length + DestinationString.Length);
                    Path.String.Length = v67;
                    Path.String.MaximumLength = v67 + 2;
                    Path.String.Buffer[v67 >> 1] = 0;
                    if ( *(_DWORD *)a3 == 0
                      || ((v7 = RtlNtPathNameToDosPathName(0, &Path, nullptr, nullptr)) & 0x80000000) == 0 )
                    {
                      v68 = 260;
                      v69 = (unsigned __int64)Path.String.Length >> 1;
                      v70 = (char *)Path.String.Buffer - v4;
                      do
                      {
                        if ( v68 + v69 - 260 == 0 )
                          break;
                        v71 = *(_WORD *)&v4[v70];
                        if ( v71 == 0 )
                          break;
                        *(_WORD *)v4 = v71;
                        v4 += 2;
                        --v68;
                      }
                      while ( v68 != 0 );
                      v72 = v4 - 2;
                      if ( v68 != 0 )
                        v72 = v4;
                      *(_WORD *)v72 = 0;
                      v7 = v68 == 0 ? 0x80000005 : 0;
                      if ( v68 != 0 )
                      {
                        v7 = 0;
                        goto LABEL_121;
                      }
                    }
                    goto LABEL_119;
                  }
                  v7 = 0xC0000106;
                }
                else
                {
                  v7 = 0xC0000106;
                }
              }
              else
              {
                v7 = 0xC0000106;
              }
LABEL_119:
              AslLogCallPrintf(1);
              goto LABEL_121;
            }
LABEL_79:
            AslLogCallPrintf(1);
          }
          else if ( matched != -1073741565 && matched != -1073741638 )
          {
            if ( matched < 0 )
              goto LABEL_79;
            v43 = *(_QWORD *)(a3 + 32);
            if ( v43 >= *(_QWORD *)(a3 + 40) )
            {
              v44 = v43 + 1;
              if ( v43 + 1 <= *(_QWORD *)(a3 + 40) )
              {
                v7 = 0xC000000D;
                goto LABEL_119;
              }
              v45 = *(_QWORD *)(a3 + 48) - 1LL;
              if ( v45 + v44 < v44 )
                goto LABEL_80;
              v46 = (v45 + v44) & ~v45;
              if ( is_mul_ok(*(_QWORD *)(a3 + 40), *(_QWORD *)(a3 + 24))
                && (v47 = v46 * (unsigned __int128)*(unsigned __int64 *)(a3 + 24),
                    v48 = v46 * *(_QWORD *)(a3 + 24),
                    is_mul_ok(v46, *(_QWORD *)(a3 + 24))) )
              {
                v49 = *(void **)(a3 + 56);
                v50 = *(void **)(a3 + 16);
                if ( v49 != nullptr )
                {
                  Heap = RtlReAllocateHeap(v50, DWORD2(v47), v49, v46 * *(_QWORD *)(a3 + 24));
                }
                else
                {
                  v51 = RtlAllocateHeap(v50, DWORD2(v47), v46 * *(_QWORD *)(a3 + 24));
                  Heap = v51;
                  if ( v51 != nullptr )
                    memset_0(v51, 0, v48);
                }
                if ( Heap != nullptr )
                {
                  *(_QWORD *)(a3 + 56) = Heap;
                  v7 = 0;
                  *(_QWORD *)(a3 + 40) = v46;
                }
                else
                {
                  v7 = 0xC0000017;
                }
              }
              else
              {
                v7 = 0xC0000095;
              }
              if ( v7 != 0 )
                goto LABEL_119;
            }
            if ( !is_mul_ok(*(_QWORD *)(a3 + 24), v43)
              || (unsigned __int64)(v53 = (_OWORD *)(*(_QWORD *)(a3 + 56) + *(_QWORD *)(a3 + 24) * v43)) < *(_QWORD *)(a3 + 56) )
            {
LABEL_80:
              v7 = 0xC0000095;
              goto LABEL_119;
            }
            *v53 = v76;
            v53[1] = v77;
            ++*(_QWORD *)(a3 + 32);
          }
        }
      }
      else
      {
        if ( v32 != -2147483642 && v32 != -1073741809 )
        {
          AslLogCallPrintf(1);
          AslLogCallPrintf(2);
        }
        v33 = *(_QWORD *)(a3 + 32);
        if ( v33 == 0 )
          goto LABEL_79;
        v34 = v33 - 1;
        v35 = *(_QWORD *)(a3 + 24) * (v33 - 1);
        if ( !is_mul_ok(*(_QWORD *)(a3 + 24), v34) || (v36 = *(_QWORD *)(a3 + 56)) + v35 < v36 || v36 + v35 == 0 )
        {
LABEL_20:
          AslLogCallPrintf(1);
          goto LABEL_79;
        }
        AslpPathWildcardFreeMatchNode(v36 + v35);
        v37 = *(_QWORD *)(a3 + 32);
        v38 = v37 - 1;
        if ( v37 != 0 )
        {
          v39 = *(_QWORD *)(a3 + 24) * v38;
          if ( is_mul_ok(*(_QWORD *)(a3 + 24), v38) )
          {
            v40 = *(_QWORD *)(a3 + 56);
            if ( v40 + v39 >= v40 )
            {
              memset_0((void *)(v40 + v39), 0, *(_QWORD *)(a3 + 24));
              v22 = *(_QWORD *)(a3 + 32) - 1LL;
              *(_QWORD *)(a3 + 32) = v22;
              if ( v22 > 0x10 )
              {
                v23 = *(_QWORD *)(a3 + 40);
                v24 = v23 * *(_QWORD *)(a3 + 24);
LABEL_26:
                if ( v24 >= 0x400 && v22 < v23 >> 2 )
                {
                  v25 = v23 >> 1;
                  if ( is_mul_ok(v23, *(_QWORD *)(a3 + 24)) )
                  {
                    v26 = v25 * (unsigned __int128)*(unsigned __int64 *)(a3 + 24);
                    v27 = v25 * *(_QWORD *)(a3 + 24);
                    if ( is_mul_ok(v25, *(_QWORD *)(a3 + 24)) )
                    {
                      v28 = *(void **)(a3 + 56);
                      v29 = *(void **)(a3 + 16);
                      if ( v28 != nullptr )
                      {
                        v31 = RtlReAllocateHeap(v29, DWORD2(v26), v28, v26);
                      }
                      else
                      {
                        v30 = RtlAllocateHeap(v29, DWORD2(v26), v26);
                        v31 = v30;
                        if ( v30 != nullptr )
                          memset_0(v30, 0, v27);
                      }
                      if ( v31 != nullptr )
                      {
                        *(_QWORD *)(a3 + 56) = v31;
                        *(_QWORD *)(a3 + 40) = v25;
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
      AslLogCallPrintf(1);
      v14 = *(_QWORD *)(a3 + 32);
      if ( v14 == 0 )
        goto LABEL_79;
      v15 = v14 - 1;
      v16 = *(_QWORD *)(a3 + 24) * (v14 - 1);
      if ( !is_mul_ok(*(_QWORD *)(a3 + 24), v15) )
        goto LABEL_20;
      v17 = *(_QWORD *)(a3 + 56);
      if ( v17 + v16 < v17 || v17 + v16 == 0 )
        goto LABEL_20;
      AslpPathWildcardFreeMatchNode(v17 + v16);
      v18 = *(_QWORD *)(a3 + 32);
      v19 = v18 - 1;
      if ( v18 != 0 )
      {
        v20 = *(_QWORD *)(a3 + 24) * v19;
        if ( is_mul_ok(*(_QWORD *)(a3 + 24), v19) )
        {
          v21 = *(_QWORD *)(a3 + 56);
          if ( v21 + v20 >= v21 )
          {
            memset_0((void *)(v21 + v20), 0, *(_QWORD *)(a3 + 24));
            v22 = *(_QWORD *)(a3 + 32) - 1LL;
            *(_QWORD *)(a3 + 32) = v22;
            if ( v22 > 0x10 )
            {
              v23 = *(_QWORD *)(a3 + 40);
              v24 = *(_QWORD *)(a3 + 24) * v23;
              goto LABEL_26;
            }
          }
        }
      }
    }
  }
  v7 = 0x80000006;
LABEL_121:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, FileInformation);
LABEL_122:
  StaticBuffer = Path.ByteBuffer.StaticBuffer;
  if ( Path.ByteBuffer.Buffer != nullptr && Path.ByteBuffer.Buffer != Path.ByteBuffer.StaticBuffer )
  {
    UnicodeString.Buffer = (PWSTR)Path.ByteBuffer.Buffer;
    *(_QWORD *)&UnicodeString.Length = 0;
    RtlFreeUnicodeString(&UnicodeString);
    StaticBuffer = Path.ByteBuffer.StaticBuffer;
  }
  if ( StaticBuffer != nullptr )
    *(_WORD *)StaticBuffer = 0;
  return v7;
}


// ==================== 0x18001de2c: AslRegWildcardFindClose ====================
BOOLEAN __fastcall AslRegWildcardFindClose(PVOID *P)
{
  PVOID **v1; // rsi
  PVOID *v3; // rcx
  PVOID *v4; // rbx
  PVOID v5; // r8
  BOOLEAN result; // al

  if ( P != nullptr )
  {
    v1 = (PVOID **)*P;
    if ( *P != P )
    {
      do
      {
        v3 = v1[4];
        if ( v3 != nullptr )
        {
          ZwClose(v3);
          v1[4] = nullptr;
        }
        v4 = *v1;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
        v1 = (PVOID **)v4;
      }
      while ( v4 != P );
    }
    v5 = P[3];
    if ( v5 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}


// ==================== 0x18001deec: AslRegWildcardFindNext ====================
__int64 __fastcall AslRegWildcardFindNext(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int matched; // ecx

  v2 = (_QWORD *)a2[2];
  if ( a2 == nullptr || v2 == nullptr )
    return 2147483674LL;
LABEL_8:
  if ( v2 == a2 )
  {
    matched = -2147483622;
    v2 = nullptr;
  }
  else
  {
    while ( 1 )
    {
      matched = AslpProcessMatchRegNode(v2, a2);
      if ( matched < 0 )
      {
        v2 = (_QWORD *)v2[1];
        goto LABEL_8;
      }
      if ( (_QWORD *)*v2 == a2 )
        break;
      v2 = (_QWORD *)*v2;
    }
    *a1 = v2[4];
  }
  a2[2] = v2;
  return (unsigned int)matched;
}


// ==================== 0x18001df6c: AslpAllocMatchNode ====================
__int64 __fastcall AslpAllocMatchNode(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *Heap; // rax
  unsigned int v7; // r9d
  __int64 v8; // rcx

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30u);
  v7 = 0;
  if ( Heap != nullptr )
  {
    Heap[1] = Heap;
    *Heap = Heap;
    *((_DWORD *)Heap + 10) = 0;
    Heap[4] = 0;
    Heap[3] = a2;
    Heap[2] = a1;
    v8 = *a3;
    if ( *(__int64 **)(*a3 + 8) != a3 )
      __fastfail(3u);
    *Heap = v8;
    Heap[1] = a3;
    *(_QWORD *)(v8 + 8) = Heap;
    *a3 = (__int64)Heap;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}


// ==================== 0x18001e008: AslpPathWildcardAllocMatchNode ====================
__int64 __fastcall AslpPathWildcardAllocMatchNode(
        unsigned __int16 *a1,
        _WORD *a2,
        _WORD *a3,
        int a4,
        _WORD *a5,
        unsigned __int16 a6)
{
  NTSTATUS v8; // ebx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // cx
  PVOID Heap; // rax
  unsigned __int16 v12; // dx
  __int64 v13; // rsi
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rcx
  const WCHAR *v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // r10
  int v19; // ecx
  __int16 v20; // r8
  unsigned __int64 v21; // rdx
  _WORD *v22; // rdx
  unsigned __int16 v23; // cx
  __int16 v24; // r10
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  __int64 v28; // r11
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  *(_QWORD *)a1 = 0;
  *((_QWORD *)a1 + 1) = 0;
  *((_QWORD *)a1 + 3) = 0;
  while ( 1 )
  {
    *((_QWORD *)a1 + 2) = a3;
    if ( *a3 == 0 )
      break;
    ++a3;
  }
  *((_QWORD *)a1 + 2) = a3 + 1;
  if ( a3[1] == 0 )
  {
    v8 = a4 != 0 ? -1073741638 : -1073741197;
LABEL_55:
    AslpPathWildcardFreeMatchNode(a1);
    return (unsigned int)v8;
  }
  if ( a4 == 0 )
  {
    v8 = -1073741565;
    goto LABEL_55;
  }
  v9 = a6 + *a2;
  if ( v9 < *a2 || (v10 = v9 + 4, (unsigned __int16)(v9 + 4) < v9) )
  {
    v8 = -1073741675;
    goto LABEL_54;
  }
  a1[1] = v10;
  *a1 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v10);
  *((_QWORD *)a1 + 1) = Heap;
  if ( Heap == nullptr )
  {
    v8 = -1073741801;
    goto LABEL_55;
  }
  v8 = RtlUnicodeStringCopy(a1, a2);
  if ( v8 < 0 )
    goto LABEL_54;
  v12 = *a1;
  v13 = *((_QWORD *)a1 + 1);
  v14 = (unsigned __int64)*a1 >> 1;
  if ( *(_WORD *)(v13 + 2 * v14 - 2) != 92 )
  {
    v15 = a1[1];
    if ( ((v12 | (unsigned __int16)v15) & 1) != 0
      || v12 > (unsigned __int16)v15
      || (_WORD)v15 == 0xFFFF
      || v13 == 0 && (v12 != 0 || (_WORD)v15 != 0) )
    {
      v8 = -1073741811;
      goto LABEL_54;
    }
    v16 = L"\\";
    v17 = v15 >> 1;
    v18 = 0x7FFF;
    v19 = 0;
    v20 = 0;
    v21 = v17 - v14;
    if ( v21 != 0 )
    {
      while ( v18 != 0 )
      {
        if ( *v16 != 0 )
        {
          *(const WCHAR *)((char *)v16 + v13 + 2 * v14 - (_QWORD)L"\\") = *v16;
          --v18;
          ++v16;
          ++v20;
          if ( --v21 != 0 )
            continue;
        }
        if ( v21 != 0 || v18 == 0 )
          break;
        goto LABEL_26;
      }
    }
    else
    {
LABEL_26:
      if ( *v16 != 0 )
        v19 = -2147483643;
    }
    v8 = v19;
    *a1 = 2 * (v14 + v20);
    if ( v19 < 0 )
      goto LABEL_54;
  }
  v22 = a5;
  if ( a5 != nullptr && a6 != 0 )
  {
    v23 = a1[1];
    if ( ((*a1 | v23) & 1) != 0 || *a1 > v23 || v23 == 0xFFFF || *((_QWORD *)a1 + 1) == 0 && (*a1 != 0 || v23 != 0) )
    {
      v8 = -1073741811;
      goto LABEL_54;
    }
    v8 = 0;
    v24 = 0;
    v25 = (unsigned __int64)*a1 >> 1;
    v26 = (unsigned __int64)a6 >> 1;
    v27 = ((unsigned __int64)a1[1] >> 1) - v25;
    if ( v27 != 0 )
    {
      v28 = 2 * v25 - (_QWORD)a5 + *((_QWORD *)a1 + 1);
      while ( v26 != 0 )
      {
        if ( *v22 != 0 )
        {
          *(_WORD *)((char *)v22 + v28) = *v22;
          --v26;
          ++v22;
          ++v24;
          if ( --v27 != 0 )
            continue;
        }
        if ( v27 != 0 )
          break;
        goto LABEL_43;
      }
    }
    else
    {
LABEL_43:
      if ( v26 != 0 && *v22 != 0 )
        v8 = -2147483643;
    }
    *a1 = 2 * (v24 + v25);
    if ( v8 < 0 )
      goto LABEL_54;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)a1;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v8 = ZwOpenFile((PHANDLE)a1 + 3, 0x100001u, &ObjectAttributes, &IoStatusBlock, 1u, 0x21u);
  if ( v8 < 0 )
  {
LABEL_54:
    AslLogCallPrintf(1);
    goto LABEL_55;
  }
  return (unsigned int)v8;
}


// ==================== 0x18001e3b4: AslpPathWildcardFreeFindContext ====================
void __fastcall AslpPathWildcardFreeFindContext(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int64 i; // rdi
  unsigned __int64 v5; // rax
  void *v6; // r8
  void *v7; // r8

  if ( a1 != nullptr )
  {
    v1 = *a1;
    if ( *a1 != 0 )
    {
      v3 = *(_QWORD *)(v1 + 32);
      for ( i = 0; i < v3; ++i )
      {
        v5 = 0;
        if ( i < v3
          && (!is_mul_ok(*(_QWORD *)(v1 + 24), i)
           || (v5 = *(_QWORD *)(v1 + 56) + *(_QWORD *)(v1 + 24) * i) < *(_QWORD *)(v1 + 56)) )
        {
          v5 = 0;
        }
        AslpPathWildcardFreeMatchNode(v5);
        v3 = *(_QWORD *)(v1 + 32);
      }
      v6 = *(void **)(v1 + 56);
      if ( v6 != nullptr )
        RtlFreeHeap(*(HANDLE *)(v1 + 16), 0, v6);
      *(_OWORD *)(v1 + 16) = 0;
      *(_OWORD *)(v1 + 32) = 0;
      *(_OWORD *)(v1 + 48) = 0;
      v7 = *(void **)(v1 + 8);
      if ( v7 != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        *(_QWORD *)(v1 + 8) = 0;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v1);
      *a1 = 0;
    }
  }
}


// ==================== 0x18001e4ac: AslpPathWildcardFreeMatchNode ====================
char __fastcall AslpPathWildcardFreeMatchNode(_QWORD *a1)
{
  void *v2; // rcx
  char result; // al
  void *v4; // r8

  if ( a1 != nullptr )
  {
    v2 = (void *)a1[3];
    if ( v2 != nullptr )
    {
      result = ZwClose(v2);
      a1[3] = 0;
    }
    v4 = (void *)a1[1];
    if ( v4 != nullptr )
    {
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      a1[1] = 0;
    }
    a1[2] = 0;
  }
  return result;
}


// ==================== 0x18001e510: AslpPathWildcardMakeLeaves ====================
__int64 __fastcall AslpPathWildcardMakeLeaves(WCHAR *SourceString)
{
  WCHAR *v1; // rdi
  const wchar_t *Buffer; // rcx
  unsigned __int16 v3; // ax
  int v4; // ebx
  WCHAR v5; // cx
  int v6; // ebx
  WCHAR *v7; // rax
  _WORD *v8; // rcx
  WCHAR v9; // ax
  __int64 result; // rax
  struct _UNICODE_STRING v11; // [rsp+30h] [rbp-18h] BYREF

  v1 = SourceString;
  if ( SourceString == nullptr || *SourceString == 0 )
    return 0;
  v11 = 0;
  RtlInitUnicodeString(&v11, SourceString);
  if ( v11.Length < 2u || (Buffer = v11.Buffer, *v11.Buffer == 0) )
  {
    AslLogCallPrintf(1);
    return 0;
  }
  v3 = v11.Length >> 1;
  v4 = 4;
  if ( (unsigned __int16)(v11.Length >> 1) < 8u )
  {
    if ( v3 < 4u )
    {
      if ( v3 <= 2u )
        goto LABEL_17;
      goto LABEL_16;
    }
LABEL_9:
    if ( wcsncmp_0(Buffer, L"\\??\\", 4u) == 0 )
    {
      v4 = 2;
      goto LABEL_18;
    }
    if ( wcsncmp_0(v11.Buffer, L"\\\\?\\", 4u) == 0 || wcsncmp_0(v11.Buffer, L"\\\\.\\", 4u) == 0 )
    {
      v4 = 3;
      goto LABEL_18;
    }
    Buffer = v11.Buffer;
LABEL_16:
    v4 = 3;
    if ( wcsncmp_0(Buffer, L"\\\\", 2u) == 0 )
      goto LABEL_18;
LABEL_17:
    v4 = 0;
    goto LABEL_18;
  }
  if ( wcsnicmp_0(v11.Buffer, L"\\??\\UNC\\", 8u) != 0 )
  {
    Buffer = v11.Buffer;
    goto LABEL_9;
  }
LABEL_18:
  v5 = *v1;
  v6 = -v4;
  v7 = v1;
  while ( v5 != 0 )
  {
    if ( v5 == 92 )
    {
      if ( v6 >= 0 )
        *v7 = 0;
      ++v6;
    }
    v5 = *++v7;
  }
  v7[1] = 0;
  if ( *v1 != 0 )
  {
    do
LABEL_26:
      ++v1;
    while ( *v1 != 0 );
    v8 = v1 + 1;
    v9 = v1[1];
    if ( v9 != 0 )
    {
      while ( v9 != 42 && v9 != 63 )
      {
        v9 = *++v8;
        if ( *v8 == 0 )
        {
          *v1 = 92;
          --v6;
          goto LABEL_26;
        }
      }
    }
  }
  result = (unsigned int)(v6 + 1);
  if ( (int)result < 0 )
    return 0;
  return result;
}


// ==================== 0x18001e6cc: AslpProcessMatchRegNode ====================
__int64 __fastcall AslpProcessMatchRegNode(__int64 a1, __int64 a2)
{
  HANDLE *v3; // rbx
  int Key; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // r15
  PWSTR Buffer; // r14
  unsigned __int64 v9; // rbx
  __int16 *v10; // rax
  __int16 v11; // bx
  int v12; // eax
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  HANDLE *v15; // rbx
  const WCHAR *v16; // rdx
  struct _UNICODE_STRING ResultLength_8; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v21; // [rsp+70h] [rbp-98h]
  struct _UNICODE_STRING DestinationString_8; // [rsp+80h] [rbp-88h] BYREF
  _BYTE KeyInformation[12]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int Size; // [rsp+A4h] [rbp-64h]
  size_t Size_4; // [rsp+A8h] [rbp-60h] BYREF

  ResultLength_8 = 0;
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    v3 = (HANDLE *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      ZwClose(*v3);
      *v3 = nullptr;
      Key = -2147483622;
    }
    else
    {
      Key = AslRegistryGetKey((_QWORD *)(a1 + 32), *(const WCHAR **)(a1 + 24), 0x20019u, 1);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = -1;
    do
      ++v6;
    while ( *(_WORD *)(v5 + 2 * v6) != 0 );
    ResultLength_8.MaximumLength = 2 * (v6 + 261);
    ResultLength_8.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength_8.MaximumLength);
    v7 = *(void **)(*(_QWORD *)(a1 + 8) + 32LL);
    while ( 1 )
    {
      ResultLength = 0;
      *ResultLength_8.Buffer = 0;
      Buffer = ResultLength_8.Buffer;
      Key = ZwEnumerateKey(v7, *(_DWORD *)(a1 + 40), KeyBasicInformation, KeyInformation, 0x20Cu, &ResultLength);
      if ( Key < 0 )
        break;
      v9 = (unsigned __int64)Size >> 1;
      if ( v9 + 1 >= 0x104 )
      {
        Key = -1073741789;
        break;
      }
      memcpy_0(Buffer, &Size_4, Size);
      Buffer[v9] = 0;
      v10 = *(__int16 **)(a1 + 24);
      ++*(_DWORD *)(a1 + 40);
      v11 = *v10;
      *v10 = 0;
      v12 = AslStringPatternMatchExW(*(_QWORD *)(a1 + 16), ResultLength_8.Buffer);
      **(_WORD **)(a1 + 24) = v11;
      if ( v12 != 0 )
      {
        v13 = -1;
        do
          ++v13;
        while ( ResultLength_8.Buffer[v13] != 0 );
        v14 = *(const WCHAR **)(a1 + 24);
        ResultLength_8.Length = 2 * v13;
        RtlAppendUnicodeToString(&ResultLength_8, v14);
        v15 = (HANDLE *)(a1 + 32);
        if ( *(_QWORD *)(a1 + 32) != 0 )
          ZwClose(*v15);
        v16 = ResultLength_8.Buffer;
        *v15 = nullptr;
        DestinationString_8 = 0;
        v21.m128i_i64[0] = 0;
        memset(v20, 0, sizeof(v20));
        v21.m128i_i32[2] = 0;
        if ( RtlInitUnicodeStringEx(&DestinationString_8, v16) >= 0 )
        {
          LODWORD(v20[0]) = 48;
          v20[2] = &DestinationString_8;
          v20[1] = v7;
          LODWORD(v20[3]) = 64;
          v21 = 0;
          Key = ZwOpenKey((PHANDLE)(a1 + 32), 0x20019u, (POBJECT_ATTRIBUTES)v20);
          if ( Key >= 0 )
            goto LABEL_21;
        }
        else
        {
          AslLogCallPrintf(1);
        }
      }
    }
    *(_DWORD *)(a1 + 40) = 0;
  }
LABEL_21:
  if ( ResultLength_8.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength_8.Buffer);
  return (unsigned int)Key;
}


// ==================== 0x18001e99c: RtlUnicodeStringCopy ====================
__int64 __fastcall RtlUnicodeStringCopy(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  unsigned int v5; // ecx
  __int16 v6; // dx
  unsigned __int64 v7; // r11
  unsigned __int16 v8; // ax
  _WORD *v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rdi

  if ( (*(_BYTE *)a1 & 1) != 0 )
    return (unsigned int)-1073741811;
  v4 = *(_WORD *)(a1 + 2);
  if ( (v4 & 1) != 0 )
    return (unsigned int)-1073741811;
  if ( *(_WORD *)a1 > v4 )
    return (unsigned int)-1073741811;
  if ( v4 == 0xFFFF )
    return (unsigned int)-1073741811;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 8) == 0 && (*(_WORD *)a1 != 0 || v4 != 0) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = 0;
    v7 = (unsigned __int64)*(unsigned __int16 *)(a1 + 2) >> 1;
    if ( (*(_BYTE *)a2 & 1) != 0
      || ((v8 = a2[1]) & 1) != 0
      || *a2 > v8
      || v8 == 0xFFFF
      || *((_QWORD *)a2 + 1) == 0 && (*a2 != 0 || v8 != 0) )
    {
      v5 = 0xC000000D;
    }
    else
    {
      v9 = *((_WORD **)a2 + 1);
      v10 = (unsigned __int64)*a2 >> 1;
      if ( v7 != 0 )
      {
        v11 = *(_QWORD *)(a1 + 8) - (_QWORD)v9;
        while ( v10 != 0 )
        {
          --v10;
          *(_WORD *)((char *)v9 + v11) = *v9;
          ++v6;
          ++v9;
          if ( --v7 == 0 )
            goto LABEL_19;
        }
      }
      else
      {
LABEL_19:
        if ( v10 != 0 )
          v5 = 0x80000005;
      }
    }
    *(_WORD *)a1 = 2 * v6;
  }
  return v5;
}


// ==================== 0x18001ea94: AslHashFree ====================
BOOLEAN __fastcall AslHashFree(_QWORD *P)
{
  int v2; // esi
  __int64 v3; // r14
  _QWORD *v4; // r8
  _QWORD *v5; // rbx
  void *v6; // r8
  BOOLEAN result; // al

  if ( P != nullptr )
  {
    if ( P[1] != 0 )
    {
      v2 = 0;
      if ( *(int *)P > 0 )
      {
        v3 = 0;
        do
        {
          v4 = *(_QWORD **)(v3 + P[1]);
          if ( v4 != nullptr )
          {
            do
            {
              v5 = (_QWORD *)v4[2];
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
              v4 = v5;
            }
            while ( v5 != nullptr );
          }
          ++v2;
          v3 += 8;
        }
        while ( v2 < *(_DWORD *)P );
      }
      v6 = (void *)P[1];
      if ( v6 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}


// ==================== 0x18001eb64: AslEnvExpandStrings ====================
__int64 __fastcall AslEnvExpandStrings(__int64 a1, _WORD *a2, __int64 a3, _WORD *a4, unsigned __int64 a5, _QWORD *a6)
{
  __int64 v7; // rdi
  __int64 v10; // r10
  unsigned int v11; // ebp
  __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r15
  _WORD *v15; // rbx
  int v16; // eax

  v7 = a3;
  v10 = a1;
  v11 = 0;
  v12 = 0;
  if ( a3 == 0 )
  {
LABEL_25:
    if ( a5 != 0 )
      *a4 = 0;
    else
      v11 = 0xC0000023;
    goto LABEL_28;
  }
  do
  {
    if ( *a2 == 37 )
    {
      v13 = v7 - 1;
      v14 = 0;
      v15 = a2 + 1;
      if ( v7 != 1 )
      {
        do
        {
          if ( *v15 == 37 )
            break;
          ++v15;
          ++v14;
        }
        while ( v14 < v13 );
        if ( v14 != 0 && v14 < v13 )
        {
          v16 = AslEnvVarQuery(v10, a2 + 1, v14);
          if ( v16 == -1073741789 )
          {
            --v12;
            v7 += -2LL - v14;
          }
          else
          {
            if ( v16 < 0 )
            {
              if ( v16 != -1073741568 )
                AslLogCallPrintf(1);
              --v7;
              ++v12;
              v15 = a2;
              goto LABEL_11;
            }
            v7 += -2LL - v14;
            if ( a5 != 0 )
            {
LABEL_11:
              v10 = a1;
              goto LABEL_23;
            }
          }
          v11 = 0xC0000023;
          goto LABEL_11;
        }
      }
    }
    if ( v11 != -1073741789 )
    {
      if ( a5 <= 1 )
      {
        v11 = 0xC0000023;
      }
      else
      {
        --a5;
        *a4++ = *a2;
      }
    }
    ++v12;
    v15 = a2;
    --v7;
LABEL_23:
    a2 = v15 + 1;
  }
  while ( v7 != 0 );
  if ( v11 != -1073741789 )
    goto LABEL_25;
LABEL_28:
  if ( a6 != nullptr )
    *a6 = v12 + 1;
  return v11;
}


// ==================== 0x18001ed3c: AslEnvExpandStrings2 ====================
__int64 __fastcall AslEnvExpandStrings2(
        __int64 a1,
        wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        __int16 a6,
        __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  PVOID Heap; // rsi
  int v12; // ebx
  _QWORD *v13; // r14
  __int16 v14; // r12
  __int16 v15; // r13
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v8 = -1;
  LODWORD(v20) = 0;
  v9 = -1;
  v10 = a2;
  Heap = nullptr;
  do
    ++v9;
  while ( a2[v9] != 0 );
  v12 = v9 + 1;
  if ( a3 != nullptr )
    *a3 = 0;
  v13 = a5;
  if ( a5 != nullptr )
    *a5 = 0;
  v14 = a7;
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars(a2, a6, a7, (__int64)&v20) != -1073741789 )
  {
    v16 = 0xC00000E5;
LABEL_9:
    AslLogCallPrintf(1);
    return v16;
  }
  if ( v12 != (_DWORD)v20 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v20);
    if ( Heap == nullptr )
    {
      v16 = 0xC0000017;
      goto LABEL_9;
    }
    v17 = -1;
    do
      ++v17;
    while ( v10[v17] != 0 );
    v16 = AslpEnvResolveVars(v10, v15, v14, (__int64)&v20);
    if ( (v16 & 0x80000000) != 0 )
    {
      AslLogCallPrintf(1);
LABEL_23:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v16;
    }
    v10 = (wchar_t *)Heap;
  }
  do
    ++v8;
  while ( v10[v8] != 0 );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v21, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
    AslLogCallPrintf(1);
  if ( Heap != nullptr )
    goto LABEL_23;
  return v16;
}


// ==================== 0x18001ef70: AslEnvGetProcessWowInfo ====================
__int64 __fastcall AslEnvGetProcessWowInfo(_WORD *a1, _WORD *a2)
{
  NTSTATUS NativeSystemInformation; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  __int64 SystemInformation; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v6 = 0;
  SystemInformation = 0;
  v7 = 0;
  v9 = 0;
  if ( a1 == nullptr )
  {
LABEL_5:
    if ( a2 != nullptr )
    {
      NativeSystemInformation = ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, nullptr);
      if ( NativeSystemInformation < 0 )
        goto LABEL_3;
      *a2 = SystemInformation;
    }
    return 0;
  }
  NativeSystemInformation = RtlGetNativeSystemInformation(1, &v6, 12, 0);
  if ( NativeSystemInformation >= 0 )
  {
    *a1 = v6;
    goto LABEL_5;
  }
LABEL_3:
  AslLogCallPrintf(1);
  return (unsigned int)NativeSystemInformation;
}


// ==================== 0x18001f060: AslEnvGetSysNativeDirPathForGuestBuf ====================
__int64 __fastcall AslEnvGetSysNativeDirPathForGuestBuf(
        _WORD *a1,
        __int64 a2,
        _WORD *a3,
        unsigned __int16 a4,
        _WORD *a5)
{
  int v9; // ebx
  _WORD v11[64]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v11, 0, sizeof(v11));
  *a1 = 0;
  if ( a5 != nullptr && *a5 != a4 )
  {
    v9 = AslPathToSystemPathBuf(v11, 64, (__int64)L"\\SysNative");
    if ( v9 >= 0 )
    {
      if ( a3 != nullptr && *a3 != 0 )
      {
        v9 = AslPathCombine((__int64)v11, a3, a1, a2);
        if ( v9 < 0 )
          goto LABEL_9;
        return (unsigned int)v9;
      }
      v9 = RtlStringCchCopyW(a1, a2, (__int64)v11);
      if ( v9 >= 0 )
        return (unsigned int)v9;
    }
LABEL_9:
    AslLogCallPrintf(1);
    return (unsigned int)v9;
  }
  return AslEnvGetSystem32DirPathBuf((_DWORD)a1, a2, (_DWORD)a3, a4, (__int64)a5);
}


// ==================== 0x18001f198: AslEnvGetSystem32DirPathBuf ====================
__int64 __fastcall AslEnvGetSystem32DirPathBuf(_WORD *a1, __int64 a2, _WORD *a3, __int16 a4, __int16 *a5)
{
  __int16 v9; // cx
  __int64 v10; // r8
  _WORD *i; // rax
  int v12; // ebx
  _WORD v14[64]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v14, 0, sizeof(v14));
  *a1 = 0;
  if ( a5 != nullptr )
    v9 = *a5;
  else
    v9 = a4;
  v10 = 0;
  for ( i = &unk_180038092; *(i - 1) != a4 || *i != v9; i += 8 )
  {
    if ( (unsigned __int64)++v10 >= 8 )
      return (unsigned int)-1073741637;
  }
  v12 = AslPathToSystemPathBuf(v14, 64, (__int64)(&off_180038098)[2 * v10]);
  if ( v12 >= 0 )
  {
    if ( a3 != nullptr && *a3 != 0 )
    {
      v12 = AslPathCombine((__int64)v14, a3, a1, a2);
      if ( v12 < 0 )
        goto LABEL_11;
      return 0;
    }
    v12 = RtlStringCchCopyW(a1, a2, (__int64)v14);
    if ( v12 >= 0 )
      return 0;
  }
LABEL_11:
  AslLogCallPrintf(1);
  return (unsigned int)v12;
}


// ==================== 0x18001f2e8: AslEnvVarQuery ====================
__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // edi
  WCHAR *v7; // rbp
  __int64 NtSystemRoot; // rax
  _BYTE *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  size_t v15; // rbx
  WCHAR *v17; // r13
  WCHAR *v18; // r15
  WCHAR v19; // bx
  int v20; // r8d
  WCHAR *v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rsi

  v6 = 0;
  v7 = (WCHAR *)&a2[a3];
  if ( a3 < 0xA || wcsnicmp_0(a2, L"systemroot", 0xAu) != 0 )
  {
    if ( a1 == nullptr )
      return (unsigned int)-1073741568;
    while ( 1 )
    {
      if ( *a1 == 0 )
        return (unsigned int)-1073741568;
      v17 = a1;
      v18 = (WCHAR *)a2;
      if ( a2 < v7 )
        break;
LABEL_20:
      if ( v18 != v7 || *a1 != 61 )
        goto LABEL_31;
      v20 = 1;
LABEL_23:
      v21 = a1;
      if ( *a1 != 0 )
      {
        v22 = 0;
        do
        {
          if ( (__int64)(v22 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
            break;
          ++a1;
          v22 += 2;
        }
        while ( *a1 != 0 );
      }
      if ( v20 != 0 )
      {
        v12 = v21 + 1;
        v23 = ((char *)a1 - v12) >> 1;
        if ( v23 < a5 )
        {
          v15 = v23;
          *a6 = v23;
          goto LABEL_12;
        }
        if ( a4 != nullptr && a5 != 0 )
          *a4 = 0;
        v14 = v23 + 1;
        goto LABEL_10;
      }
LABEL_28:
      ++a1;
    }
    while ( *a1 != 0 )
    {
      v19 = RtlUpcaseUnicodeChar(*a1);
      if ( v19 == RtlUpcaseUnicodeChar(*v18) )
      {
        ++a1;
        if ( ++v18 < v7 )
          continue;
      }
      goto LABEL_20;
    }
LABEL_31:
    v20 = 0;
    while ( *a1 != 0 )
    {
      if ( *a1 == 61 && a1 != v17 )
        goto LABEL_23;
      ++a1;
    }
    goto LABEL_28;
  }
  NtSystemRoot = AslPathGetNtSystemRoot();
  v12 = (_BYTE *)NtSystemRoot;
  v13 = -1;
  do
    ++v13;
  while ( *(_WORD *)(NtSystemRoot + 2 * v13) != 0 );
  if ( v13 < a5 )
  {
    *a6 = v13;
    v15 = v13;
LABEL_12:
    memcpy_0(a4, v12, v15 * 2);
    a4[v15] = 0;
  }
  else
  {
    if ( a4 != nullptr && a5 != 0 )
      *a4 = 0;
    v14 = v13 + 1;
LABEL_10:
    v6 = 0xC0000023;
    *a6 = v14;
  }
  return v6;
}


// ==================== 0x18001f4b4: AslpEnvResolveVars ====================
__int64 __fastcall AslpEnvResolveVars(
        wchar_t *String1,
        unsigned int a2,
        _WORD *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  __int64 v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  const wchar_t *v11; // rax
  __int64 v12; // r14
  __int16 v14; // cx
  unsigned __int64 i; // rdi
  int v16; // ebx
  _WORD *v17; // r11

  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  v11 = String1;
  v12 = 0;
  while ( v7 == 0 )
  {
    if ( a2 > LODWORD(off_180038110[3 * v12 + 2]) )
    {
      if ( wcsnicmp_0(v11, off_180038110[3 * v12], LODWORD(off_180038110[3 * v12 + 2])) == 0 )
      {
        v10 = a2 + HIDWORD(off_180038110[3 * v12 + 2]) - LODWORD(off_180038110[3 * v12 + 2]);
        if ( v10 > (unsigned int)v8 )
        {
          v16 = -1073741789;
          goto LABEL_32;
        }
        if ( v12 != 0 )
        {
          if ( v9 == 0 )
          {
LABEL_18:
            v16 = RtlStringCchCopyW(a3, v8, (__int64)off_180038110[3 * v12 + 1]);
            if ( v16 < 0 )
              goto LABEL_26;
            v16 = RtlStringCchCatW(a3, v8, (__int64)&String1[LODWORD(off_180038110[3 * v12 + 2])]);
            if ( v16 < 0 )
              goto LABEL_26;
          }
        }
        else
        {
          v14 = a5;
          for ( i = 0; i < 0x80; i += 16LL )
          {
            if ( *(_WORD *)((char *)&unk_180038090 + i) == v14 && *(_WORD *)((char *)&unk_180038090 + i + 2) == a6 )
            {
              v16 = RtlStringCchCopyW(a3, v8, (__int64)L"%systemroot%");
              if ( v16 < 0 )
                goto LABEL_26;
              v16 = RtlStringCchCatW(v17, v8, *(_QWORD *)((char *)&unk_180038090 + i + 8));
              if ( v16 < 0 )
                goto LABEL_26;
              v16 = RtlStringCchCatW(a3, v8, (__int64)&String1[unk_180038120]);
              if ( v16 < 0 )
                goto LABEL_26;
              v14 = a5;
              v9 = 1;
            }
          }
          if ( v9 == 0 )
          {
            AslLogCallPrintf(1);
            goto LABEL_18;
          }
        }
        v7 = 1;
      }
      v11 = String1;
    }
    if ( (unsigned __int64)++v12 >= 4 )
    {
      if ( v7 == 0 )
      {
        v10 = a2;
        if ( a2 > (unsigned int)v8 )
        {
          v16 = -1073741789;
          *a7 = a2;
          return (unsigned int)v16;
        }
        v16 = RtlStringCchCopyW(a3, v8, (__int64)v11);
        if ( v16 < 0 )
        {
LABEL_26:
          AslLogCallPrintf(1);
          return (unsigned int)v16;
        }
      }
      break;
    }
  }
  v16 = 0;
LABEL_32:
  *a7 = v10;
  return (unsigned int)v16;
}


// ==================== 0x18001f798: AslGuidToString ====================
__int64 __fastcall AslGuidToString(wchar_t *a1, unsigned int a2, unsigned int *a3)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-68h]
  int v6; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+30h] [rbp-58h]
  int v8; // [rsp+38h] [rbp-50h]
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+48h] [rbp-40h]
  int v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]

  v14 = *((unsigned __int8 *)a3 + 15);
  v13 = *((unsigned __int8 *)a3 + 14);
  v12 = *((unsigned __int8 *)a3 + 13);
  v11 = *((unsigned __int8 *)a3 + 12);
  v10 = *((unsigned __int8 *)a3 + 11);
  v9 = *((unsigned __int8 *)a3 + 10);
  v8 = *((unsigned __int8 *)a3 + 9);
  v7 = *((unsigned __int8 *)a3 + 8);
  v6 = *((unsigned __int16 *)a3 + 3);
  v5 = *((unsigned __int16 *)a3 + 2);
  v3 = RtlStringCchPrintfW(
         a1,
         a2,
         L"{%08lx-%04hx-%04hx-%02hx%02hx-%02hx%02hx%02hx%02hx%02hx%02hx}",
         *a3,
         v5,
         v6,
         v7,
         v8,
         v9,
         v10,
         v11,
         v12,
         v13,
         v14);
  if ( v3 >= 0 )
    return 0;
  else
    AslLogCallPrintf(1);
  return (unsigned int)v3;
}


// ==================== 0x18001f870: AslGuidToString_UStr ====================
__int64 __fastcall AslGuidToString_UStr(__int64 a1, unsigned int *a2)
{
  wchar_t *Heap; // r14
  int v5; // ebx

  *(_DWORD *)a1 = 5111884;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x4Eu);
  if ( Heap != nullptr )
  {
    v5 = RtlStringCchPrintfW(
           Heap,
           (unsigned __int64)*(unsigned __int16 *)(a1 + 2) >> 1,
           L"{%08lx-%04hx-%04hx-%02hx%02hx-%02hx%02hx%02hx%02hx%02hx%02hx}",
           *a2,
           *((unsigned __int16 *)a2 + 2),
           *((unsigned __int16 *)a2 + 3),
           *((unsigned __int8 *)a2 + 8),
           *((unsigned __int8 *)a2 + 9),
           *((unsigned __int8 *)a2 + 10),
           *((unsigned __int8 *)a2 + 11),
           *((unsigned __int8 *)a2 + 12),
           *((unsigned __int8 *)a2 + 13),
           *((unsigned __int8 *)a2 + 14),
           *((unsigned __int8 *)a2 + 15));
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a1 + 8) = Heap;
      return 0;
    }
    else
    {
      AslLogCallPrintf(1);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
  }
  else
  {
    AslLogCallPrintf(1);
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}


// ==================== 0x18001f9e4: AslStringAnsiToUnicode ====================
__int64 __fastcall AslStringAnsiToUnicode(PWSTR *a1, const char *a2)
{
  ULONG v3; // eax
  USHORT v4; // di
  NTSTATUS v5; // ebx
  struct _UNICODE_STRING v7; // [rsp+30h] [rbp-20h] BYREF
  struct _STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  DestinationString = 0;
  RtlInitString(&DestinationString, a2);
  v3 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  v4 = v3;
  *a1 = nullptr;
  v7 = 0;
  if ( v3 > 0xFFFF )
  {
    v5 = -1073741811;
LABEL_3:
    AslLogCallPrintf(1);
    goto LABEL_8;
  }
  v7.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v3);
  if ( v7.Buffer != nullptr )
  {
    v7.MaximumLength = v4;
    v7.Length = 0;
    v5 = RtlAnsiStringToUnicodeString(&v7, &DestinationString, 0);
    if ( v5 < 0 )
      goto LABEL_3;
    v5 = 0;
    *a1 = v7.Buffer;
    v7.Buffer = nullptr;
  }
  else
  {
    v5 = -1073741801;
    AslLogCallPrintf(1);
  }
LABEL_8:
  if ( v7.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7.Buffer);
  return (unsigned int)v5;
}


// ==================== 0x18001fb4c: AslStringDuplicate ====================
__int64 __fastcall AslStringDuplicate(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  _WORD *v5; // rax
  __int64 i; // rdx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rbp
  _WORD *Heap; // rax
  void *v10; // rsi
  int v11; // edi

  v2 = 0;
  *a1 = 0;
  if ( a2 != 0 )
  {
    v5 = (_WORD *)a2;
    for ( i = 0x7FFFFFFF; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v7 = (0x7FFFFFFF - i) & -(__int64)(i != 0);
    if ( i == 0 )
    {
      v2 = 0xC000000D;
LABEL_15:
      AslLogCallPrintf(1);
      return v2;
    }
    v8 = v7 + 1;
    if ( v7 + 1 < v7 || !is_mul_ok(v8, 2u) )
    {
      v2 = 0xC0000095;
      goto LABEL_15;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v8);
    v10 = Heap;
    if ( Heap != nullptr )
    {
      v11 = RtlStringCchCopyW(Heap, v8, a2);
      if ( v11 >= 0 )
      {
        *a1 = v10;
      }
      else
      {
        AslLogCallPrintf(1);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        return (unsigned int)v11;
      }
    }
    else
    {
      v2 = 0xC0000017;
      AslLogCallPrintf(1);
    }
  }
  return v2;
}


// ==================== 0x18001fce8: AslStringPatternMatchExA ====================
__int64 __fastcall AslStringPatternMatchExA(char *a1, _BYTE *a2)
{
  int v2; // eax
  char *v4; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  int v7; // ebx

  LOBYTE(v2) = *a1;
  v4 = a1;
  v5 = 1;
  while ( (_BYTE)v2 != 0 )
  {
    if ( (_BYTE)v2 == 63 )
      goto LABEL_6;
    if ( (_BYTE)v2 != 42 )
      goto LABEL_4;
    v2 = v4[1];
    if ( v4[1] == 42 )
    {
      ++v4;
    }
    else
    {
      if ( (_BYTE)v2 == 0 )
        return v5;
      if ( ((_BYTE)v2 == *a2 || (v7 = toupper(v2)) == toupper((char)*a2))
        && (unsigned int)AslStringPatternMatchExA(v4 + 1, a2) != 0 )
      {
        return v5;
      }
LABEL_7:
      if ( *a2 == 0 )
        return 0;
      LOBYTE(v2) = *v4;
      ++a2;
    }
  }
  if ( *a2 == 0 )
    return v5;
LABEL_4:
  if ( (_BYTE)v2 == *a2 || (v6 = toupper((char)*a2), toupper(*v4) == v6) )
  {
LABEL_6:
    ++v4;
    goto LABEL_7;
  }
  return 0;
}


// ==================== 0x18001fdd8: AslStringPatternMatchExW ====================
__int64 __fastcall AslStringPatternMatchExW(WCHAR *a1, WCHAR *a2)
{
  WCHAR v2; // ax
  WCHAR *v4; // rsi
  unsigned int v5; // edi
  WCHAR v6; // bx
  WCHAR v7; // bx

  v2 = *a1;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      switch ( v2 )
      {
        case 0u:
          if ( *a2 == 0 )
            return 1;
LABEL_4:
          if ( v2 != *a2 )
          {
            v6 = RtlUpcaseUnicodeChar(*a2);
            if ( RtlUpcaseUnicodeChar(*v4) != v6 )
              return v5;
          }
LABEL_6:
          ++v4;
          goto LABEL_7;
        case '*':
          v2 = v4[1];
          if ( v2 != 42 )
            goto LABEL_13;
          ++v4;
          break;
        case '?':
          goto LABEL_6;
        default:
          goto LABEL_4;
      }
    }
LABEL_13:
    if ( v2 == 0 )
      return 1;
    if ( (v2 == *a2 || (v7 = RtlUpcaseUnicodeChar(v2)) == RtlUpcaseUnicodeChar(*a2))
      && (unsigned int)AslStringPatternMatchExW(v4 + 1, a2) != 0 )
    {
      return 1;
    }
LABEL_7:
    if ( *a2 == 0 )
      return v5;
    v2 = *v4;
    ++a2;
  }
}


// ==================== 0x18001fedc: AslStringUpcaseToMultiByteN ====================
__int64 __fastcall AslStringUpcaseToMultiByteN(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // r8
  WCHAR v8; // dx
  __int16 v9; // dx
  struct _UNICODE_STRING v11; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&v11.Length = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, a3);
  v11.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, DestinationString.MaximumLength);
  if ( v11.Buffer == nullptr )
  {
    v4 = -1073741801;
    AslLogCallPrintf(1);
    goto LABEL_11;
  }
  v11.MaximumLength = DestinationString.MaximumLength;
  v11.Length = 0;
  v4 = RtlUpcaseUnicodeString(&v11, &DestinationString, 0);
  if ( v4 < 0 )
    goto LABEL_4;
  v5 = 0;
  v6 = (unsigned __int64)v11.Length >> 1;
  v7 = 0;
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      v8 = v11.Buffer[v7];
      *(_BYTE *)(v5 + a1) = v8;
      if ( (unsigned __int64)++v5 >= 0x104 )
        break;
      v9 = HIBYTE(v8);
      if ( (_BYTE)v9 != 0 )
      {
        *(_BYTE *)(v5 + a1) = v9;
        if ( (unsigned __int64)++v5 >= 0x104 )
          break;
      }
      if ( ++v7 >= v6 )
        goto LABEL_10;
    }
    v4 = -1073741789;
LABEL_4:
    AslLogCallPrintf(1);
    goto LABEL_11;
  }
LABEL_10:
  *(_BYTE *)(v5 + a1) = 0;
  v4 = 0;
LABEL_11:
  if ( v11.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11.Buffer);
  return (unsigned int)v4;
}


// ==================== 0x18002005c: AslStringXmlSanitize ====================
__int64 __fastcall AslStringXmlSanitize(_WORD *a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 i; // rdx
  wchar_t v4; // r9
  unsigned __int64 v5; // r8

  if ( a1 == nullptr )
    return 3221225485LL;
  if ( *a1 != 0 )
  {
    v2 = -1;
    do
      ++v2;
    while ( a1[v2] != 0 );
    for ( i = 0; i < v2; ++i )
    {
      v4 = a1[i];
      v5 = 0;
      while ( v4 < asc_18002F588[v5] || v4 > asc_18002F588[v5 + 1] )
      {
        v5 += 2LL;
        if ( v5 >= 10 )
        {
          a1[i] = 64;
          break;
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1800200c8: AslUnicodeStringFree ====================
BOOLEAN __fastcall AslUnicodeStringFree(__int64 a1)
{
  void *v2; // rcx
  BOOLEAN result; // al
  void *v4; // r8

  if ( a1 != 0 )
  {
    v2 = *(void **)(a1 + 8);
    if ( v2 != nullptr )
    {
      result = (unsigned __int8)memset_0(v2, 66, *(unsigned __int16 *)(a1 + 2));
      v4 = *(void **)(a1 + 8);
      if ( v4 != nullptr )
        result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
    *(_OWORD *)a1 = 0;
  }
  return result;
}


// ==================== 0x180020124: AslFileAllocAndGetAttributes ====================
__int64 __fastcall AslFileAllocAndGetAttributes(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int HeaderAttributesNE; // ebx
  int v6; // edx
  int *i; // rax
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  _DWORD *v11; // r8
  bool v12; // zf
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  int v18; // eax
  int v19; // ebp
  __int64 j; // r13
  int VersionAttributes; // eax
  __int64 v22; // rax
  int IsArm64XBinary; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 v28; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 != 0 )
  {
    if ( *(_DWORD *)(a2 + 56) == 1 )
    {
      v6 = 0;
      for ( i = (int *)(a1 + 24); ; i += 8 )
      {
        v8 = *i;
        if ( v6 == 0 || v6 == 17 )
          break;
        if ( v6 == 28 )
        {
          *((_QWORD *)i - 1) = 1;
LABEL_11:
          *(i - 6) = 2;
          v9 = v8 | 1;
          *((_QWORD *)i - 2) = 4;
          goto LABEL_12;
        }
        v9 = v8 | 2;
LABEL_12:
        *i = v9;
        if ( ++v6 >= 36 )
          return 0;
      }
      *((_QWORD *)i - 1) = 0;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a2 + 72) != 0 )
    {
      v10 = 0;
      v11 = (_DWORD *)(a1 + 24);
      do
      {
        if ( v10 > 0x10 )
        {
          if ( v10 > 0x1C )
          {
            if ( v10 != 29 && v10 != 30 && v10 != 31 )
            {
              v17 = v10 - 33;
              v16 = v10 == 33;
              goto LABEL_37;
            }
          }
          else if ( v10 != 28 && v10 != 17 && v10 != 18 && v10 != 19 )
          {
            v17 = v10 - 22;
            v16 = v10 == 22;
            goto LABEL_37;
          }
        }
        else if ( v10 != 16 )
        {
          if ( v10 > 9 )
          {
            v12 = v10 == 10;
            v13 = v10 - 10;
          }
          else
          {
            if ( v10 == 9 || v10 == 1 )
              goto LABEL_40;
            v13 = v10 - 3;
            v12 = v10 == 3;
          }
          if ( !v12 )
          {
            v14 = v13 - 1;
            if ( v14 != 0 )
            {
              v15 = v14 - 1;
              if ( v15 != 0 )
              {
                v17 = v15 - 1;
                v16 = v17 == 0;
LABEL_37:
                if ( !v16 && v17 - 1 >= 2 )
                  *v11 |= 2u;
              }
            }
          }
        }
LABEL_40:
        ++v10;
        v11 += 8;
      }
      while ( (int)v10 < 36 );
    }
    v18 = AslFileMappingEnsure(a2);
    HeaderAttributesNE = v18;
    if ( v18 == -1073741801 )
    {
      if ( *(_DWORD *)(a2 + 72) != 0 )
        goto LABEL_44;
      HeaderAttributesNE = AslpFileLargeEnsureLargeFileMapping(a1, a2);
      if ( HeaderAttributesNE < 0 )
        goto LABEL_44;
    }
    else if ( v18 < 0 )
    {
LABEL_44:
      AslLogCallPrintf(1);
      return (unsigned int)HeaderAttributesNE;
    }
    v19 = 0;
    for ( j = 0; ; j += 32 )
    {
      if ( ((a3 >> v19) & 1) == 0 || (*(_BYTE *)(a1 + j + 24) & 3) != 0 )
        goto LABEL_116;
      if ( v19 <= 18 )
      {
        if ( v19 == 18 )
          goto LABEL_113;
        if ( v19 > 9 )
        {
          if ( v19 != 10 && v19 != 11 && v19 != 12 && v19 != 13 && v19 != 14 && v19 != 15 && v19 != 16 )
          {
            switch ( *(_DWORD *)(a2 + 56) )
            {
              case 4:
                v22 = 1;
                break;
              case 5:
                v22 = 2;
                break;
              case 6:
                v22 = 3;
                break;
              default:
                v22 = 0;
                break;
            }
            *(_DWORD *)(a1 + 568) |= 1u;
            *(_DWORD *)(a1 + 544) = 2;
            *(_QWORD *)(a1 + 552) = 4;
            *(_QWORD *)(a1 + 560) = v22;
            goto LABEL_116;
          }
          goto LABEL_62;
        }
        if ( v19 == 9 )
          goto LABEL_62;
        if ( v19 != 0 )
        {
          if ( v19 == 1 )
            goto LABEL_113;
          if ( v19 == 2 )
            goto LABEL_89;
          if ( v19 != 3 && v19 != 4 && v19 != 5 && v19 != 6 && (unsigned int)(v19 - 7) > 1 )
            return (unsigned int)-1073741595;
LABEL_62:
          VersionAttributes = AslpFileGetVersionAttributes(a1, a2);
          if ( VersionAttributes <= -1073741688 || (unsigned int)(VersionAttributes + 1073741684) <= 0x3FFFFF73 )
            AslLogCallPrintf(1);
          goto LABEL_116;
        }
LABEL_112:
        v25 = *(_QWORD *)(a2 + 24);
        *(_DWORD *)(a1 + 1048) |= 1u;
        *(_DWORD *)(a1 + 24) |= 1u;
        *(_QWORD *)(a1 + 16) = (unsigned int)v25;
        *(_DWORD *)(a1 + 1024) = 3;
        *(_QWORD *)(a1 + 1032) = 8;
        *(_QWORD *)(a1 + 1040) = v25;
        *(_DWORD *)a1 = 2;
        *(_QWORD *)(a1 + 8) = 4;
        goto LABEL_116;
      }
      if ( v19 <= 27 )
      {
        switch ( v19 )
        {
          case 19:
          case 22:
            goto LABEL_113;
          case 20:
          case 21:
            HeaderAttributesNE = AslpFileGetHeaderAttributesNE(a1, a2);
            if ( HeaderAttributesNE < 0 )
              goto LABEL_44;
            goto LABEL_116;
          case 23:
            HeaderAttributesNE = AslpFileGetPeExportNameAttribute(a1, a2);
            if ( HeaderAttributesNE < 0 )
              goto LABEL_44;
            goto LABEL_116;
          case 24:
            goto LABEL_62;
          case 25:
            HeaderAttributesNE = AslpFileGetExeWrapperAttribute(a1, a2);
            if ( HeaderAttributesNE < 0 )
              goto LABEL_44;
            goto LABEL_116;
          case 27:
            HeaderAttributesNE = AslpFileGetClrVersionAttribute(a1, a2);
            if ( HeaderAttributesNE < 0 )
              goto LABEL_44;
            goto LABEL_116;
          default:
LABEL_89:
            HeaderAttributesNE = AslpFileGetChecksumAttributes(a1, a2);
            if ( HeaderAttributesNE < 0 )
              goto LABEL_44;
            goto LABEL_116;
        }
      }
      switch ( v19 )
      {
        case 28:
          HeaderAttributesNE = AslpFileGetFileKindDetailAttribute(a1, a2);
          if ( HeaderAttributesNE < 0 )
            goto LABEL_44;
          goto LABEL_116;
        case 29:
        case 30:
        case 31:
        case 33:
LABEL_113:
          HeaderAttributesNE = AslpFileGetHeaderAttributesPE(a1, a2);
          if ( HeaderAttributesNE < 0 )
            goto LABEL_44;
          goto LABEL_116;
        case 32:
          goto LABEL_112;
        case 34:
          goto LABEL_89;
        default:
          break;
      }
      if ( (unsigned int)Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline((unsigned int)(v19 - 34)) != 0 )
      {
        v28 = 0;
        IsArm64XBinary = AslpFileIsArm64XBinary(&v28, a2);
        if ( IsArm64XBinary >= 0 )
        {
          *(_DWORD *)(a1 + 1120) = 0;
          v24 = v28;
          *(_DWORD *)(a1 + 1144) |= 1u;
          *(_QWORD *)(a1 + 1136) = v24;
          *(_QWORD *)(a1 + 1128) = 1;
          goto LABEL_116;
        }
        if ( IsArm64XBinary != -2147483614 )
          AslLogCallPrintf(1);
      }
      *(_DWORD *)(a1 + 1144) |= 2u;
LABEL_116:
      if ( ++v19 >= 36 )
        return 0;
    }
  }
  return 0;
}


// ==================== 0x18002065c: AslFileFreeAttributes ====================
void *__fastcall AslFileFreeAttributes(char *a1)
{
  char *v2; // rbx
  __int64 i; // rsi
  void *result; // rax

  if ( a1 != nullptr )
  {
    v2 = a1 + 16;
    for ( i = 36; i != 0; --i )
    {
      if ( (v2[8] & 1) != 0 && *((_DWORD *)v2 - 4) == 4 && (v2[8] & 4) != 0 && *(_QWORD *)v2 != 0 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)v2);
      v2 += 32;
    }
    return memset_0(a1, 0, 0x480u);
  }
  return result;
}


// ==================== 0x1800206e4: AslpFileGet16BitDescription ====================
__int64 __fastcall AslpFileGet16BitDescription(PWSTR *a1, __int64 a2)
{
  int v4; // edi
  int v5; // ebx
  char v6[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    memset_0(v6, 0, sizeof(v6));
    v4 = AslpFileQuery16BitDescription(v6);
    if ( v4 >= 0 )
    {
      v5 = AslStringAnsiToUnicode(a1, v6);
      if ( v5 < 0 )
        AslLogCallPrintf(1);
      return (unsigned int)v5;
    }
    else
    {
      AslLogCallPrintf(1);
      return (unsigned int)v4;
    }
  }
  else
  {
    *a1 = nullptr;
    return 3221225659LL;
  }
}


// ==================== 0x1800207c8: AslpFileGet16BitModuleName ====================
__int64 __fastcall AslpFileGet16BitModuleName(PWSTR *a1, __int64 a2)
{
  int v4; // edi
  int v5; // ebx
  char v6[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    memset_0(v6, 0, sizeof(v6));
    v4 = AslpFileQuery16BitModuleName(v6);
    if ( v4 >= 0 )
    {
      v5 = AslStringAnsiToUnicode(a1, v6);
      if ( v5 < 0 )
        AslLogCallPrintf(1);
      return (unsigned int)v5;
    }
    else
    {
      AslLogCallPrintf(1);
      return (unsigned int)v4;
    }
  }
  else
  {
    *a1 = nullptr;
    return 3221225659LL;
  }
}


// ==================== 0x1800208ac: AslpFileGetChecksum ====================
__int64 __fastcall AslpFileGetChecksum(unsigned int *a1, __int64 a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  _DWORD *v6; // rcx
  unsigned __int64 i; // rdx
  unsigned int v8; // r8d
  char v9; // al

  v3 = 512;
  v4 = 4096;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 16) >= 0x1000u )
  {
    if ( *(_QWORD *)(a2 + 16) < 0x1200u )
      v3 = *(_DWORD *)(a2 + 16) - 4096;
  }
  else
  {
    v3 = 0;
    v4 = *(_DWORD *)(a2 + 16);
  }
  if ( v4 >= 4 )
  {
    v6 = (_DWORD *)(*(_QWORD *)(a2 + 24) + v3);
    for ( i = 0; i < (unsigned __int64)v4 >> 2; ++i )
    {
      v8 = *v6++ + v5;
      v9 = v8;
      v5 = v8 >> 1;
      if ( (v9 & 1) != 0 )
        v5 |= 0x80000000;
    }
  }
  *a1 = v5;
  return 0;
}


// ==================== 0x180020988: AslpFileGetChecksumAttributes ====================
__int64 __fastcall AslpFileGetChecksumAttributes(__int64 a1, __int64 a2)
{
  bool v2; // zf
  int Checksum; // edi
  HANDLE *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  HANDLE Handle[2]; // [rsp+30h] [rbp-30h] BYREF
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-20h]
  __int128 v12; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+78h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 76) == 0;
  *(_OWORD *)Handle = 0;
  *(_OWORD *)BaseAddress = 0;
  v12 = 0;
  if ( v2 )
  {
    if ( *(_DWORD *)(a2 + 72) != 0 )
    {
      *(_DWORD *)(a1 + 88) |= 2u;
      *(_DWORD *)(a1 + 856) |= 2u;
LABEL_14:
      *(_DWORD *)(a1 + 1112) |= 2u;
      Checksum = 0;
      goto LABEL_15;
    }
    Checksum = AslFileMappingEnsureMappedAs(a2);
    if ( (int)(Checksum + 0x80000000) < 0 || Checksum == -1073741554 )
    {
      v6 = (HANDLE *)(a2 + 8);
      if ( Checksum == -1073741554 )
      {
        Handle[0] = *v6;
        Checksum = RtlFileMapMapView((__int64)Handle, 0);
        if ( Checksum < 0 )
          goto LABEL_7;
        v6 = Handle;
      }
      v13 = 0;
      Checksum = AslpFileGetChecksum(&v13, (__int64)v6);
      if ( Checksum >= 0 )
      {
        v7 = v13;
        *(_DWORD *)(a1 + 88) |= 1u;
        v13 = 0;
        *(_QWORD *)(a1 + 80) = v7;
        *(_DWORD *)(a1 + 64) = 2;
        *(_QWORD *)(a1 + 72) = 4;
        Checksum = AslpFileGetCrcChecksum(&v13, v6);
        if ( Checksum >= 0 )
        {
          v8 = v13;
          *(_DWORD *)(a1 + 856) |= 1u;
          *(_QWORD *)(a1 + 848) = v8;
          *(_DWORD *)(a1 + 832) = 2;
          *(_QWORD *)(a1 + 840) = 4;
          goto LABEL_14;
        }
      }
    }
LABEL_7:
    AslLogCallPrintf(1);
    goto LABEL_15;
  }
  AslLogCallPrintf(1);
  *(_DWORD *)(a1 + 88) |= 2u;
  Checksum = -1073741823;
  *(_DWORD *)(a1 + 856) |= 2u;
  *(_DWORD *)(a1 + 1112) |= 2u;
LABEL_15:
  if ( BYTE8(v12) != 0 && Handle[0] != nullptr )
    ZwClose(Handle[0]);
  if ( BYTE9(v12) != 0 && Handle[1] != nullptr )
    ZwClose(Handle[1]);
  if ( BYTE10(v12) != 0 && BaseAddress[1] != nullptr )
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress[1]);
  return (unsigned int)Checksum;
}


// ==================== 0x180020b9c: AslpFileGetClrVersion ====================
__int64 __fastcall AslpFileGetClrVersion(_BYTE *a1, __int64 a2)
{
  unsigned int *v4; // rsi
  int ImageNtHeader; // ebx
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  _DWORD *v10; // rbx
  unsigned __int64 v11; // rax
  size_t v12; // rsi
  size_t v13; // rcx
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v16; // [rsp+90h] [rbp+18h]
  __int64 v17; // [rsp+98h] [rbp+20h]

  v15 = 0;
  v4 = nullptr;
  v16 = nullptr;
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v15, a2);
  if ( ImageNtHeader < 0 )
    goto LABEL_2;
  v6 = v15;
  if ( *(_WORD *)(v15 + 24) == 267 )
  {
    v4 = (unsigned int *)(v15 + 232);
LABEL_7:
    v16 = v4;
    goto LABEL_8;
  }
  if ( *(_WORD *)(v15 + 24) == 523 )
  {
    v4 = (unsigned int *)(v15 + 248);
    goto LABEL_7;
  }
LABEL_8:
  if ( v4 == nullptr || (_DWORD)(v7 = *v4) == 0 || v4[1] < 0x48 )
    return (unsigned int)-1073741701;
  v8 = AslpImageRvaToVa(v15, a2 + 8, v7);
  v17 = v8;
  if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v8 == 0 || a2 == 0 )
      goto LABEL_20;
    if ( *(_BYTE *)(a2 + 51) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 40);
    }
    else
    {
      v9 = *(_QWORD *)(a2 + 24);
      if ( v9 >= *(_QWORD *)(a2 + 40) )
        v9 = *(_QWORD *)(a2 + 40);
    }
    if ( v9 < 0x48 || v8 - *(_QWORD *)(a2 + 32) > v9 - 72 )
      goto LABEL_20;
  }
  else if ( v8 == 0 )
  {
    goto LABEL_20;
  }
  if ( *(_WORD *)(v8 + 4) != 2 )
    return (unsigned int)-1073741637;
  v10 = (_DWORD *)AslpImageRvaToVa(v6, a2 + 8, *(unsigned int *)(v8 + 8));
  if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v10 == nullptr || a2 == 0 )
      goto LABEL_20;
    if ( *(_BYTE *)(a2 + 51) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 40);
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 24);
      if ( v11 >= *(_QWORD *)(a2 + 40) )
        v11 = *(_QWORD *)(a2 + 40);
    }
    if ( v11 < 0x10 || (unsigned __int64)v10 - *(_QWORD *)(a2 + 32) > v11 - 16 )
      goto LABEL_20;
  }
  else if ( v10 == nullptr )
  {
    goto LABEL_20;
  }
  if ( *v10 != 1112167234 )
  {
    ImageNtHeader = -1073741637;
    goto LABEL_2;
  }
  v12 = (unsigned int)v10[3];
  if ( v12 - 1 <= 0xFE )
  {
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() == 0 )
      goto LABEL_47;
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 51) != 0 )
      {
        v13 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v13 = *(_QWORD *)(a2 + 24);
        if ( v13 >= *(_QWORD *)(a2 + 40) )
          v13 = *(_QWORD *)(a2 + 40);
      }
      if ( v12 <= v13 && (unsigned __int64)v10 - *(_QWORD *)(a2 + 32) + 16 <= v13 - v12 )
      {
LABEL_47:
        memcpy_0(a1, v10 + 4, v12);
        a1[v12] = 0;
        return 0;
      }
    }
  }
LABEL_20:
  ImageNtHeader = -1073741701;
LABEL_2:
  AslLogCallPrintf(1);
  return (unsigned int)ImageNtHeader;
}


// ==================== 0x180020e70: AslpFileGetClrVersionAttribute ====================
__int64 __fastcall AslpFileGetClrVersionAttribute(__int64 a1, __int64 a2)
{
  int ClrVersion; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  PWSTR v8; // [rsp+30h] [rbp-138h] BYREF
  char v9[256]; // [rsp+40h] [rbp-128h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v8 = nullptr;
  ClrVersion = AslFileMappingEnsure(a2);
  if ( ClrVersion < 0 )
    goto LABEL_2;
  if ( *(_DWORD *)(a2 + 56) != 6 )
    goto LABEL_4;
  if ( (*(_BYTE *)(a1 + 920) & 1) != 0 || (ClrVersion = AslpFileGetFileKindDetailAttribute(a1, a2)) >= 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 912) - 12) > 3 )
    {
LABEL_4:
      *(_DWORD *)(a1 + 888) |= 2u;
      return 0;
    }
    ClrVersion = AslpFileGetClrVersion(v9, a2);
    if ( ClrVersion >= 0 )
    {
      ClrVersion = AslStringAnsiToUnicode(&v8, v9);
      if ( ClrVersion >= 0 )
      {
        ClrVersion = AslStringXmlSanitize(v8);
        if ( ClrVersion >= 0 )
        {
          *(_DWORD *)(a1 + 864) = 4;
          v6 = -1;
          do
            ++v6;
          while ( *(_WORD *)(v5 + 2 * v6) != 0 );
          *(_DWORD *)(a1 + 888) |= 5u;
          *(_QWORD *)(a1 + 872) = v6;
          *(_QWORD *)(a1 + 880) = v5;
          return 0;
        }
      }
    }
  }
LABEL_2:
  AslLogCallPrintf(1);
  return (unsigned int)ClrVersion;
}


// ==================== 0x180020ffc: AslpFileGetCrcChecksum ====================
__int64 __fastcall AslpFileGetCrcChecksum(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  int v4; // ecx
  unsigned int v5; // r8d
  __int64 v6; // rdx
  signed int v7; // ebx
  int v8; // r9d
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax

  v3 = *(_QWORD *)(a2 + 16);
  v4 = 0;
  if ( v3 >= 0x2000 )
  {
    v8 = AslComputeCrc32(0, *(_BYTE **)(a2 + 24), 0x1000u);
    v10 = -1;
    if ( v3 + v9 >= v9 )
      v10 = v3 + v9;
    v7 = v3 + v9 < v9 ? 0xC0000095 : 0;
    if ( v7 < 0
      || ((v11 = v10, v10 < 0x1000) ? (v6 = -1) : (v6 = v10 - 4096), v7 = v11 < 0x1000 ? 0xC0000095 : 0, v11 < 0x1000) )
    {
      AslLogCallPrintf(1);
      return (unsigned int)v7;
    }
    v5 = 4096;
    v4 = v8;
  }
  else
  {
    v5 = *(_DWORD *)(a2 + 32);
    v6 = *(_QWORD *)(a2 + 24);
  }
  *a1 = AslComputeCrc32(v4, (_BYTE *)v6, v5);
  return 0;
}


// ==================== 0x180021110: AslpFileGetExeWrapper ====================
__int64 __fastcall AslpFileGetExeWrapper(_DWORD *a1, __int64 a2)
{
  int ImageNtHeader; // ebx
  __int128 *v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rsi
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+90h] [rbp+18h]

  v11 = 0;
  *a1 = 0;
  v12 = 0;
  if ( *(_QWORD *)(a2 + 24) >= 0x100000000uLL )
    return 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v12, a2);
  if ( ImageNtHeader >= 0 )
  {
    v10 = 0;
    v6 = nullptr;
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      *(_QWORD *)&v10 = *(_QWORD *)(a2 + 32);
      if ( *(_BYTE *)(a2 + 51) != 0 )
      {
        v7 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v7 = *(_QWORD *)(a2 + 24);
        if ( v7 >= *(_QWORD *)(a2 + 40) )
          v7 = *(_QWORD *)(a2 + 40);
      }
      v13 = v7;
      *((_QWORD *)&v10 + 1) = v7;
      v6 = &v10;
    }
    v8 = v12;
    if ( (unsigned int)AslpFileHasSecuromWrapper(v12, v6) != 0 )
    {
      *a1 = 1;
    }
    else
    {
      ImageNtHeader = AslpFileHasActiveMarkWrapper(&v11, v8, a2);
      if ( ImageNtHeader < 0 )
      {
        if ( ImageNtHeader == -1073741275 )
          AslLogCallPrintf(2);
        else
          AslLogCallPrintf(1);
        return (unsigned int)ImageNtHeader;
      }
      if ( v11 != 0 )
      {
        *a1 = 2;
      }
      else if ( *(_DWORD *)v8 == 17744 && *(_BYTE *)(v8 + 26) == 83 && *(_BYTE *)(v8 + 27) == 82 )
      {
        *a1 = 3;
      }
      else if ( (unsigned int)AslpHasStarForceWrapper(v8, v6) != 0 )
      {
        *a1 = 4;
      }
    }
    return 0;
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)ImageNtHeader;
}


// ==================== 0x1800212fc: AslpFileGetExeWrapperAttribute ====================
__int64 __fastcall AslpFileGetExeWrapperAttribute(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // ecx
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  v4 = AslFileMappingEnsure(a2);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 56) == 6 && (int)AslpFileGetExeWrapper(&v7, a2) >= 0 )
    {
      v5 = 1;
      *(_QWORD *)(a1 + 816) = v7;
      *(_DWORD *)(a1 + 800) = 2;
      *(_QWORD *)(a1 + 808) = 4;
    }
    else
    {
      v5 = 2;
    }
    *(_DWORD *)(a1 + 824) |= v5;
    return 0;
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)v4;
}


// ==================== 0x1800213ac: AslpFileGetExportName ====================
__int64 __fastcall AslpFileGetExportName(PWSTR *a1, __int64 a2)
{
  int ExportName; // eax
  int v5; // ebx
  char v7[256]; // [rsp+30h] [rbp-118h] BYREF

  memset_0(v7, 0, sizeof(v7));
  ExportName = AslpFileQueryExportName(v7, a2);
  v5 = ExportName;
  if ( ExportName >= 0 )
  {
    v5 = AslStringAnsiToUnicode(a1, v7);
    if ( v5 >= 0 )
      return 0;
  }
  else if ( ExportName == -1073741275 || ExportName == -1073741701 )
  {
    return (unsigned int)v5;
  }
  AslLogCallPrintf(1);
  return (unsigned int)v5;
}


// ==================== 0x180021478: AslpFileGetFileKindDetailAttribute ====================
__int64 __fastcall AslpFileGetFileKindDetailAttribute(__int64 a1, __int64 a2)
{
  int FileKindDetail; // edi
  __int64 v4; // rax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  FileKindDetail = AslFileMappingGetFileKindDetail(&v6, a2);
  if ( FileKindDetail >= 0 )
  {
    v4 = v6;
    *(_DWORD *)(a1 + 920) |= 1u;
    *(_QWORD *)(a1 + 912) = v4;
    FileKindDetail = 0;
    *(_DWORD *)(a1 + 896) = 2;
    *(_QWORD *)(a1 + 904) = 4;
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)FileKindDetail;
}


// ==================== 0x1800214fc: AslpFileGetHeaderAttributesNE ====================
__int64 __fastcall AslpFileGetHeaderAttributesNE(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  PWSTR v10; // [rsp+60h] [rbp+18h] BYREF
  PWSTR v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = nullptr;
  v11 = nullptr;
  v4 = AslFileMappingEnsure(a2);
  if ( v4 < 0 )
    goto LABEL_2;
  if ( *(_DWORD *)(a2 + 56) != 5 )
  {
    *(_DWORD *)(a1 + 664) |= 2u;
LABEL_5:
    *(_DWORD *)(a1 + 696) |= 2u;
    return 0;
  }
  *(_DWORD *)(a1 + 600) |= 2u;
  *(_DWORD *)(a1 + 632) |= 2u;
  *(_DWORD *)(a1 + 728) |= 2u;
  *(_DWORD *)(a1 + 56) |= 2u;
  *(_DWORD *)(a1 + 824) |= 2u;
  *(_DWORD *)(a1 + 760) |= 2u;
  *(_DWORD *)(a1 + 952) |= 2u;
  *(_DWORD *)(a1 + 984) |= 2u;
  *(_DWORD *)(a1 + 1016) |= 2u;
  *(_DWORD *)(a1 + 1080) |= 2u;
  v6 = -1;
  if ( (int)AslpFileGet16BitDescription(&v10, a2) < 0 )
  {
    *(_DWORD *)(a1 + 664) |= 2u;
  }
  else
  {
    v4 = AslStringXmlSanitize(v10);
    if ( v4 < 0 )
      goto LABEL_2;
    *(_DWORD *)(a1 + 640) = 4;
    v8 = -1;
    do
      ++v8;
    while ( *(_WORD *)(v7 + 2 * v8) != 0 );
    *(_DWORD *)(a1 + 664) |= 5u;
    *(_QWORD *)(a1 + 648) = v8;
    *(_QWORD *)(a1 + 656) = v7;
  }
  if ( (int)AslpFileGet16BitModuleName(&v11, a2) < 0 )
    goto LABEL_5;
  v4 = AslStringXmlSanitize(v11);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 672) = 4;
    do
      ++v6;
    while ( *(_WORD *)(v9 + 2 * v6) != 0 );
    *(_DWORD *)(a1 + 696) |= 5u;
    *(_QWORD *)(a1 + 680) = v6;
    *(_QWORD *)(a1 + 688) = v9;
    return 0;
  }
LABEL_2:
  AslLogCallPrintf(1);
  return (unsigned int)v4;
}


// ==================== 0x18002169c: AslpFileGetHeaderAttributesPE ====================
__int64 __fastcall AslpFileGetHeaderAttributesPE(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // edi
  int NtHeaderAttributes; // eax
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  int v10; // esi
  int v11; // r14d
  int v12; // r15d
  int v13; // ecx
  int v14; // r10d
  int v15; // r11d
  int v16; // esi
  int v17; // r14d
  int v18; // r15d
  __int64 v19; // rax
  _WORD v21[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 v22; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned int v23; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-14h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-Ch] BYREF
  unsigned __int16 v27; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int16 v28; // [rsp+C8h] [rbp+58h] BYREF

  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v21[0] = 0;
  v22 = 0;
  v4 = AslFileMappingEnsure(a2);
  if ( v4 >= 0 )
  {
    v5 = 2;
    if ( *(_DWORD *)(a2 + 56) == 6 )
    {
      *(_DWORD *)(a1 + 664) |= 2u;
      *(_DWORD *)(a1 + 696) |= 2u;
      NtHeaderAttributes = AslpFileGetNtHeaderAttributes(
                             (unsigned int)&v23,
                             (unsigned int)&v24,
                             (unsigned int)&v25,
                             (unsigned int)&v26,
                             (__int64)&v27,
                             (__int64)&v28,
                             (__int64)v21,
                             (__int64)&v22,
                             a2);
      v7 = *(_DWORD *)(a1 + 600);
      v8 = *(_DWORD *)(a1 + 632);
      v9 = *(_DWORD *)(a1 + 728);
      v10 = *(_DWORD *)(a1 + 56);
      v11 = *(_DWORD *)(a1 + 952);
      v12 = *(_DWORD *)(a1 + 984);
      if ( NtHeaderAttributes < 0 )
      {
        v14 = v8 | 2;
        v15 = v9 | 2;
        *(_DWORD *)(a1 + 600) = v7 | 2;
        v16 = v10 | 2;
        v17 = v11 | 2;
        v18 = v12 | 2;
        v13 = 2;
      }
      else
      {
        *(_QWORD *)(a1 + 592) = v23;
        *(_QWORD *)(a1 + 624) = v24;
        v13 = 1;
        *(_QWORD *)(a1 + 720) = v25;
        v14 = v8 | 1;
        *(_QWORD *)(a1 + 48) = v26;
        v15 = v9 | 1;
        v16 = v10 | 1;
        *(_QWORD *)(a1 + 944) = v27;
        v17 = v11 | 1;
        v18 = v12 | 1;
        *(_QWORD *)(a1 + 976) = v28;
        *(_QWORD *)(a1 + 1008) = v21[0];
        v19 = v22;
        *(_DWORD *)(a1 + 576) = 2;
        *(_DWORD *)(a1 + 608) = 2;
        *(_DWORD *)(a1 + 704) = 2;
        *(_DWORD *)(a1 + 32) = 2;
        *(_QWORD *)(a1 + 936) = 2;
        *(_QWORD *)(a1 + 968) = 2;
        *(_QWORD *)(a1 + 1000) = 2;
        *(_QWORD *)(a1 + 1064) = 2;
        v5 = 1;
        *(_QWORD *)(a1 + 1072) = v19;
        *(_QWORD *)(a1 + 584) = 4;
        *(_DWORD *)(a1 + 600) = v7 | 1;
        *(_QWORD *)(a1 + 616) = 4;
        *(_QWORD *)(a1 + 712) = 4;
        *(_QWORD *)(a1 + 40) = 4;
        *(_DWORD *)(a1 + 928) = 1;
        *(_DWORD *)(a1 + 960) = 1;
        *(_DWORD *)(a1 + 992) = 1;
        *(_DWORD *)(a1 + 1056) = 1;
      }
      *(_DWORD *)(a1 + 632) = v14;
      *(_DWORD *)(a1 + 984) = v18;
      *(_DWORD *)(a1 + 952) = v17;
      *(_DWORD *)(a1 + 56) = v16;
      *(_DWORD *)(a1 + 728) = v15;
      *(_DWORD *)(a1 + 1016) |= v5;
      *(_DWORD *)(a1 + 1080) |= v13;
    }
    else
    {
      *(_DWORD *)(a1 + 600) |= 2u;
      *(_DWORD *)(a1 + 632) |= 2u;
      *(_DWORD *)(a1 + 728) |= 2u;
      *(_DWORD *)(a1 + 56) |= 2u;
      *(_DWORD *)(a1 + 1016) |= 2u;
      *(_DWORD *)(a1 + 952) |= 2u;
      *(_DWORD *)(a1 + 984) |= 2u;
      *(_DWORD *)(a1 + 1080) |= 2u;
    }
    return 0;
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)v4;
}


// ==================== 0x18002190c: AslpFileGetImageNtHeader ====================
__int64 __fastcall AslpFileGetImageNtHeader(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax

  if ( *(_DWORD *)(a2 + 56) == 6 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    v4 = 0;
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( *(_BYTE *)(a2 + 51) != 0 )
      {
        v6 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v6 = *(_QWORD *)(a2 + 24);
        if ( v6 >= *(_QWORD *)(a2 + 40) )
          v6 = *(_QWORD *)(a2 + 40);
      }
      if ( v6 < 0x40 || v5 - *(_QWORD *)(a2 + 32) > v6 - 64 )
        goto LABEL_33;
    }
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() != 0
      && *(int *)(v5 + 60) <= 0 )
    {
      goto LABEL_33;
    }
    v7 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( *(_BYTE *)(a2 + 51) != 0 )
      {
        v8 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 24);
        if ( v8 >= *(_QWORD *)(a2 + 40) )
          v8 = *(_QWORD *)(a2 + 40);
      }
      if ( v8 < 0x108 || v7 - *(_QWORD *)(a2 + 32) > v8 - 264 )
        goto LABEL_33;
    }
    else
    {
      v9 = *(int *)(v5 + 60) + 264LL;
      if ( *(_QWORD *)(a2 + 24) < v9 || *(_QWORD *)(a2 + 40) < v9 )
        goto LABEL_33;
    }
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v10 = *(unsigned __int16 *)(v7 + 6);
      v11 = 40 * v10;
      if ( (unsigned int)v10 > 0x60 )
        goto LABEL_33;
      if ( *(_BYTE *)(a2 + 51) != 0 )
      {
        v12 = *(_QWORD *)(a2 + 40);
      }
      else
      {
        v12 = *(_QWORD *)(a2 + 24);
        if ( v12 >= *(_QWORD *)(a2 + 40) )
          v12 = *(_QWORD *)(a2 + 40);
      }
      if ( v11 > v12 || *(int *)(v5 + 60) + 24LL + (unsigned __int64)*(unsigned __int16 *)(v7 + 20) > v12 - v11 )
      {
LABEL_33:
        v4 = 0xC000007B;
        AslLogCallPrintf(1);
        return v4;
      }
    }
    *a1 = v7;
    return v4;
  }
  v4 = 0xC00000BB;
  AslLogCallPrintf(1);
  return v4;
}


// ==================== 0x180021afc: AslpFileGetImageResourceDirectoryRoot ====================
__int64 __fastcall AslpFileGetImageResourceDirectoryRoot(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  int ImageNtHeader; // ebx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  _WORD *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int *v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = 0;
  if ( *(_DWORD *)(a3 + 56) != 6 )
  {
    AslLogCallPrintf(1);
    return 3221225659LL;
  }
  v6 = *(_QWORD *)(a3 + 32);
  v7 = *(_QWORD *)(a3 + 40);
  ImageNtHeader = AslpFileGetImageNtHeader(&v20, a3);
  if ( ImageNtHeader < 0 )
    goto LABEL_46;
  v9 = v7 + v6;
  v10 = v20 + 8;
  if ( v20 < v6 || v20 > v10 || v20 > v9 || v10 < v6 || v10 > v9 || v6 > v9 || v7 < 8 )
  {
    ImageNtHeader = -1073741266;
LABEL_46:
    AslLogCallPrintf(1);
    return (unsigned int)ImageNtHeader;
  }
  v11 = (_WORD *)(v20 + 24);
  if ( *(_WORD *)(v20 + 24) != 267 )
  {
    if ( *v11 == 523 && *(_WORD *)(v20 + 20) >= 0x70u )
    {
      v15 = v20 + 264;
      if ( (unsigned __int64)v11 >= v6
        && (unsigned __int64)v11 <= v15
        && (unsigned __int64)v11 <= v9
        && v15 >= v6
        && v15 <= v9
        && v7 >= 0xF0 )
      {
        v13 = *(_DWORD *)(v20 + 132);
        v14 = (unsigned int *)(v20 + 152);
        goto LABEL_30;
      }
LABEL_20:
      AslLogCallPrintf(1);
      return 3221226030LL;
    }
    return 3221225595LL;
  }
  if ( *(_WORD *)(v20 + 20) < 0x60u )
    return 3221225595LL;
  v12 = v20 + 248;
  if ( (unsigned __int64)v11 < v6
    || (unsigned __int64)v11 > v12
    || (unsigned __int64)v11 > v9
    || v12 < v6
    || v12 > v9
    || v7 < 0xE0 )
  {
    goto LABEL_20;
  }
  v13 = *(_DWORD *)(v20 + 116);
  v14 = (unsigned int *)(v20 + 136);
LABEL_30:
  if ( v13 <= 2 )
    return 3221225609LL;
  if ( v14[1] < 0x10 )
    return 3221225609LL;
  v16 = *v14;
  if ( (_DWORD)v16 == 0 )
    return 3221225609LL;
  v17 = AslpImageRvaToVa(v20, a3 + 8, v16);
  if ( v17 == 0 )
    return v17 != 0 ? -1073741266 : -1073741687;
  v18 = v14[1];
  v19 = v18 + v17;
  if ( v17 < v6 || v17 > v19 || v17 > v9 || v19 < v6 || v19 > v9 || v18 > v7 )
    return v17 != 0 ? -1073741266 : -1073741687;
  *a1 = v17;
  return 0;
}


// ==================== 0x180021d58: AslpFileGetNtHeaderAttributes ====================
__int64 __fastcall AslpFileGetNtHeaderAttributes(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  int ImageNtHeader; // ebx
  __int64 v14; // r8
  __int16 v15; // dx
  _QWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v17[0] = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(v17, a9);
  if ( ImageNtHeader >= 0 )
  {
    v14 = v17[0];
    *a2 = (unsigned __int8)*(_WORD *)(v17[0] + 70LL) + ((unsigned __int8)*(_WORD *)(v17[0] + 68LL) << 16);
    *a3 = *(_DWORD *)(v14 + 8);
    v15 = *(_WORD *)(v14 + 24);
    *a7 = v15;
    *a5 = *(_WORD *)(v14 + 4);
    *a8 = *(_WORD *)(v14 + 22);
    if ( v15 == 267 || v15 == 523 )
    {
      *a1 = *(_DWORD *)(v14 + 88);
      *a4 = *(_DWORD *)(v14 + 80);
      *a6 = *(_WORD *)(v14 + 92);
      return 0;
    }
    else
    {
      *a1 = 0;
      *a4 = 0;
      *a6 = 0;
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    AslLogCallPrintf(1);
  }
  return (unsigned int)ImageNtHeader;
}


// ==================== 0x180021ebc: AslpFileGetPeExportNameAttribute ====================
__int64 __fastcall AslpFileGetPeExportNameAttribute(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  PWSTR v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = nullptr;
  v4 = AslFileMappingEnsure(a2);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 56) != 6 || (int)AslpFileGetExportName(&v8, a2) < 0 )
    {
      *(_DWORD *)(a1 + 760) |= 2u;
      return 0;
    }
    v4 = AslStringXmlSanitize(v8);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 736) = 4;
      v6 = -1;
      do
        ++v6;
      while ( *(_WORD *)(v5 + 2 * v6) != 0 );
      *(_DWORD *)(a1 + 760) |= 5u;
      *(_QWORD *)(a1 + 744) = v6;
      *(_QWORD *)(a1 + 752) = v5;
      return 0;
    }
  }
  AslLogCallPrintf(1);
  return (unsigned int)v4;
}


// ==================== 0x180021f9c: AslpFileGetVersionAttributes ====================
__int64 __fastcall AslpFileGetVersionAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  int VersionBlockImageOnly; // eax
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int StringVersionAttributes; // ebx
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  _DWORD *v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = 0;
  v16 = nullptr;
  if ( *(_DWORD *)(a2 + 72) != 0 )
    VersionBlockImageOnly = AslpFileGetVersionBlockImageOnly(&v15, &v16, a3, a2);
  else
    VersionBlockImageOnly = AslpFileGetVersionBlock(&v15, &v16, a2);
  if ( VersionBlockImageOnly >= 0 )
  {
    v5 = v15;
    v6 = v16;
  }
  else
  {
    if ( (unsigned int)(VersionBlockImageOnly + 1073741687) > 2 )
      AslLogCallPrintf(3);
    v5 = 0;
    v6 = nullptr;
  }
  v7 = (_DWORD *)(a1 + 440);
  v8 = 4;
  if ( v6 != nullptr )
  {
    *(_DWORD *)(a1 + 416) = 2;
    *(_QWORD *)(a1 + 424) = 4;
    v9 = (unsigned int)v6[11];
    *v7 |= 1u;
    *(_QWORD *)(a1 + 432) = v9;
    *(_DWORD *)(a1 + 448) = 2;
    *(_QWORD *)(a1 + 456) = 4;
    v10 = (unsigned int)v6[12];
    *(_DWORD *)(a1 + 472) |= 1u;
    *(_QWORD *)(a1 + 464) = v10;
    *(_DWORD *)(a1 + 480) = 2;
    *(_QWORD *)(a1 + 488) = 4;
    v11 = (unsigned int)v6[8];
    *(_DWORD *)(a1 + 504) |= 1u;
    *(_QWORD *)(a1 + 496) = v11;
    *(_DWORD *)(a1 + 512) = 2;
    *(_QWORD *)(a1 + 520) = 4;
    v12 = (unsigned int)v6[9];
    *(_DWORD *)(a1 + 536) |= 1u;
    *(_QWORD *)(a1 + 528) = v12;
    LODWORD(v15) = v6[5];
    LODWORD(v12) = v6[4];
    *(_DWORD *)(a1 + 152) |= 1u;
    HIDWORD(v15) = v12;
    *(_QWORD *)(a1 + 144) = v15;
    *(_DWORD *)(a1 + 128) = 3;
    *(_QWORD *)(a1 + 136) = 8;
    LODWORD(v15) = v6[3];
    LODWORD(v12) = v6[2];
    *(_DWORD *)(a1 + 120) |= 1u;
    HIDWORD(v15) = v12;
    *(_QWORD *)(a1 + 112) = v15;
    *(_DWORD *)(a1 + 96) = 3;
    *(_QWORD *)(a1 + 104) = 8;
  }
  else
  {
    do
    {
      *v7 |= 2u;
      v7 += 8;
      --v8;
    }
    while ( v8 != 0 );
    *(_DWORD *)(a1 + 152) |= 2u;
    *(_DWORD *)(a1 + 120) |= 2u;
  }
  StringVersionAttributes = AslpFileMakeStringVersionAttributes(a1, v5);
  if ( StringVersionAttributes >= 0 )
    return 0;
  else
    AslLogCallPrintf(1);
  return (unsigned int)StringVersionAttributes;
}


// ==================== 0x180022184: AslpFileGetVersionBlock ====================
__int64 __fastcall AslpFileGetVersionBlock(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  PVOID v9; // r12
  int v10; // eax
  ULONGLONG v11; // rax
  ULONGLONG v12; // rax
  void *v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  int v16; // eax
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v18; // rbx
  SIZE_T Size; // [rsp+48h] [rbp-200h] BYREF
  void *Src; // [rsp+50h] [rbp-1F8h] BYREF
  PVOID P; // [rsp+58h] [rbp-1F0h]
  unsigned __int64 v23; // [rsp+68h] [rbp-1E0h]
  _QWORD *v24; // [rsp+70h] [rbp-1D8h]
  HANDLE Handle[2]; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID BaseAddress[2]; // [rsp+88h] [rbp-1C0h]
  __int128 v27; // [rsp+98h] [rbp-1B0h]
  PVOID v28; // [rsp+A8h] [rbp-1A0h]
  unsigned __int64 v29; // [rsp+B0h] [rbp-198h]
  _QWORD *v30; // [rsp+B8h] [rbp-190h]
  __int64 v31; // [rsp+C0h] [rbp-188h]
  PVOID ProcessHeap; // [rsp+C8h] [rbp-180h]
  struct _OSVERSIONINFOEXW VersionInfo; // [rsp+E0h] [rbp-168h] BYREF
  _QWORD v34[3]; // [rsp+200h] [rbp-48h] BYREF

  v24 = a2;
  v30 = a1;
  v31 = a3;
  Src = nullptr;
  P = nullptr;
  Size = 0;
  *(_OWORD *)Handle = 0;
  *(_OWORD *)BaseAddress = 0;
  v27 = 0;
  v6 = *(_QWORD *)(a3 + 64);
  if ( v6 != 0 )
  {
    v7 = 0;
    if ( *(_WORD *)(v6 + 2) >= 0x34u )
      v7 = v6 + 40;
    *a2 = v7;
    *a1 = *(_QWORD *)(a3 + 64);
    v8 = 0;
    goto LABEL_46;
  }
  v8 = AslFileMappingEnsure(a3);
  if ( v8 < 0 )
  {
    AslLogCallPrintf(1);
    goto LABEL_46;
  }
  if ( *(_DWORD *)(a3 + 56) != 6 )
  {
    v8 = -1073741687;
    goto LABEL_46;
  }
  v34[0] = 16;
  v34[1] = 1;
  v34[2] = 0;
  v9 = *(PVOID *)(a3 + 32);
  v28 = v9;
  v23 = *(_QWORD *)(a3 + 40);
  v29 = v23;
  v10 = LdrResSearchResource(v9, v34, 3, *(_BYTE *)(a3 + 51) == 0 ? 0x200 : 0, &Src, &Size, 0, 0);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v14 = v23;
  }
  else
  {
    if ( (unsigned int)(v10 + 1073741687) <= 2 )
      goto LABEL_46;
    if ( v10 != -1073741701 || *(_BYTE *)(a3 + 51) != 0 || *(_DWORD *)(a3 + 76) != 0 )
      goto LABEL_45;
    memset_0(&VersionInfo, 0, sizeof(VersionInfo));
    VersionInfo.dwOSVersionInfoSize = 284;
    VersionInfo.dwMajorVersion = 6;
    VersionInfo.dwMinorVersion = 2;
    v11 = VerSetConditionMask(0, 2u, 3u);
    v12 = VerSetConditionMask(v11, 1u, 3u);
    if ( RtlVerifyVersionInfo(&VersionInfo, 3u, v12) < 0 )
    {
LABEL_15:
      v8 = -1073741687;
      goto LABEL_46;
    }
    v13 = *(void **)(a3 + 8);
    BYTE8(v27) = 0;
    Handle[0] = v13;
    v8 = RtlFileMapMapView((__int64)Handle, 1);
    if ( v8 < 0
      || (AslLogCallPrintf(3),
          v8 = LdrResSearchResource(BaseAddress[1], v34, 3, 0, &Src, &Size, 0, 0),
          AslLogCallPrintf(2),
          v8 < 0) )
    {
LABEL_45:
      AslLogCallPrintf(1);
      goto LABEL_46;
    }
    v9 = BaseAddress[1];
    v28 = BaseAddress[1];
    v14 = v27;
    v29 = v27;
  }
  if ( Src == nullptr )
  {
    AslLogCallPrintf(1);
    goto LABEL_15;
  }
  v15 = (unsigned __int64)Src + Size;
  if ( (char *)Src + Size < Src )
  {
    v15 = -1;
    v16 = -1073741675;
  }
  else
  {
    v16 = 0;
  }
  v23 = v15;
  if ( v16 < 0
    || Src < v9
    || v15 > (unsigned __int64)v9 + v14
    || *(_BYTE *)(a3 + 51) == 0 && Handle[1] == nullptr && v15 > (unsigned __int64)v9 + *(_QWORD *)(a3 + 24) )
  {
    v8 = -1073741687;
    goto LABEL_45;
  }
  if ( Size < 0x5C || wcsicmp_0((const wchar_t *)Src + 3, L"VS_VERSION_INFO") != 0 )
  {
    v8 = -1073741595;
    goto LABEL_45;
  }
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = (unsigned __int16 *)RtlAllocateHeap(ProcessHeap, 8u, Size);
  v18 = Heap;
  P = Heap;
  if ( Heap == nullptr )
  {
    v8 = -1073741801;
    goto LABEL_45;
  }
  memmove_0(Heap, Src, Size);
  if ( Size < *v18 )
    *v18 = Size;
  *(_QWORD *)(a3 + 64) = v18;
  P = nullptr;
  if ( v18[1] >= 0x34u )
    *v24 = v18 + 20;
  else
    *v24 = 0;
  *v30 = *(_QWORD *)(a3 + 64);
  v8 = 0;
LABEL_46:
  if ( BYTE8(v27) != 0 && Handle[0] != nullptr )
    ZwClose(Handle[0]);
  if ( BYTE9(v27) != 0 && Handle[1] != nullptr )
    ZwClose(Handle[1]);
  if ( BYTE10(v27) != 0 && BaseAddress[1] != nullptr )
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress[1]);
  return (unsigned int)v8;
}


// ==================== 0x1800227e4: AslpFileGetVersionBlockFromResourceRoot ====================
__int64 __fastcall AslpFileGetVersionBlockFromResourceRoot(unsigned __int16 **a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r10
  unsigned __int64 v8; // r15
  __int64 v11; // r11
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  int v19; // eax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v23; // rsi
  unsigned int *v24; // r14
  unsigned int *v25; // rax
  int ImageNtHeader; // ebx
  unsigned __int64 v27; // rax
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int16 *v31; // r8
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // [rsp+70h] [rbp+18h] BYREF

  v5 = *(unsigned __int16 *)(a3 + 14);
  v6 = *(_QWORD *)(a4 + 32);
  v7 = *(unsigned __int16 *)(a3 + 12) + 2LL;
  v8 = *(_QWORD *)(a4 + 40);
  v33 = 0;
  v11 = 0;
  v12 = a3 + 8 * v7;
  if ( v5 != 0 )
  {
    v13 = v8 + v6;
    v14 = v12 + 8;
    while ( v12 >= v6 && v12 <= v14 && v12 <= v13 && v14 >= v6 && v14 <= v13 && v6 <= v13 && v8 >= 8 )
    {
      if ( *(_WORD *)v12 != 16 )
      {
        v12 += 8LL;
        v14 += 8LL;
        if ( ++v11 < v5 )
          continue;
      }
      goto LABEL_12;
    }
    goto LABEL_37;
  }
LABEL_12:
  if ( v11 == v5 )
    return 3221225609LL;
  v15 = *(_DWORD *)(v12 + 4);
  if ( v15 < 0 )
  {
    v16 = v8 + v6;
    v17 = a3 + (v15 & 0x7FFFFFFF);
    v12 = v17 + 16;
    if ( v17 < v6 || v17 > v12 || v17 > v16 || v12 < v6 || v12 > v16 || v6 > v16 || v8 < 0x10 )
      goto LABEL_37;
    if ( *(_WORD *)(v17 + 14) == 0 && *(_WORD *)(v17 + 12) == 0 )
      return 3221225609LL;
    v18 = v17 + 24;
    if ( v12 >= v12 + 8 || v18 < v6 || v18 > v16 )
      goto LABEL_37;
    v19 = *(_DWORD *)(v12 + 4);
    if ( v19 < 0 )
    {
      v20 = a3 + (v19 & 0x7FFFFFFF);
      v12 = v20 + 16;
      if ( v20 < v6 || v20 > v12 || v20 > v16 || v12 < v6 || v12 > v16 )
        goto LABEL_37;
      if ( *(_WORD *)(v20 + 14) != 0 || *(_WORD *)(v20 + 12) != 0 )
      {
        v21 = v20 + 24;
        if ( v12 >= v12 + 8 || v21 < v6 || v21 > v16 )
          goto LABEL_37;
        goto LABEL_41;
      }
      return 3221225609LL;
    }
  }
LABEL_41:
  v23 = v8 + v6;
  v24 = (unsigned int *)(a3 + *(unsigned int *)(v12 + 4));
  v25 = v24 + 4;
  if ( (unsigned __int64)v24 < v6
    || v24 > v25
    || (unsigned __int64)v24 > v23
    || (unsigned __int64)v25 < v6
    || (unsigned __int64)v25 > v23
    || v6 > v23
    || v8 < 0x10 )
  {
    goto LABEL_37;
  }
  ImageNtHeader = AslpFileGetImageNtHeader(&v33, a4);
  if ( ImageNtHeader >= 0 )
  {
    v27 = v33 + 8;
    if ( v33 >= v6 && v33 <= v27 && v33 <= v23 && v27 >= v6 && v27 <= v23 )
    {
      v28 = (unsigned __int16 *)AslpImageRvaToVa(v33, a4 + 8, *v24);
      v29 = v28 + 19;
      if ( (unsigned __int64)v28 >= v6
        && v28 <= v29
        && (unsigned __int64)v28 <= v23
        && (unsigned __int64)v29 >= v6
        && (unsigned __int64)v29 <= v23
        && v8 >= 0x26 )
      {
        v30 = v24[1];
        v31 = (unsigned __int16 *)((char *)v28 + v30);
        if ( v28 <= (unsigned __int16 *)((char *)v28 + v30) && v29 <= v31 && v30 >= 0x26 )
        {
          v32 = *v28;
          if ( v28 <= (unsigned __int16 *)((char *)v28 + v32)
            && (unsigned __int16 *)((char *)v28 + v32) <= v31
            && v32 <= v30 )
          {
            *a1 = v28;
            *a2 = *v28;
            return 0;
          }
        }
      }
LABEL_37:
      AslLogCallPrintf(1);
      return 3221226030LL;
    }
    ImageNtHeader = -1073741266;
  }
  AslLogCallPrintf(1);
  return (unsigned int)ImageNtHeader;
}


// ==================== 0x180022b78: AslpFileGetVersionBlockImageOnly ====================
__int64 __fastcall AslpFileGetVersionBlockImageOnly(_QWORD *a1, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int ImageResourceDirectoryRoot; // eax
  int VersionBlockFromResourceRoot; // eax
  SIZE_T v13; // r10
  unsigned __int64 v14; // rdx
  char *v15; // r8
  unsigned __int64 v16; // r9
  char v17; // al
  size_t v18; // rbx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v20; // rsi
  unsigned __int16 *v21; // rax
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  PVOID ProcessHeap; // [rsp+48h] [rbp-40h]
  SIZE_T Size; // [rsp+A0h] [rbp+18h] BYREF
  void *Src; // [rsp+A8h] [rbp+20h] BYREF

  v23 = 0;
  Src = nullptr;
  Size = 0;
  v7 = *(_QWORD *)(a4 + 64);
  if ( v7 != 0 )
  {
    v8 = nullptr;
    if ( *(_WORD *)(v7 + 2) >= 0x34u )
      v8 = (unsigned __int16 *)(v7 + 40);
    *a2 = v8;
    *a1 = *(_QWORD *)(a4 + 64);
    return 0;
  }
  v9 = AslFileMappingEnsure(a4);
  if ( (v9 & 0x80000000) != 0 )
  {
    AslLogCallPrintf(1);
    return v9;
  }
  if ( *(_DWORD *)(a4 + 56) != 6 )
    return (unsigned int)-1073741687;
  ImageResourceDirectoryRoot = AslpFileGetImageResourceDirectoryRoot((unsigned __int64 *)&v23, v10, a4);
  v9 = ImageResourceDirectoryRoot;
  if ( ImageResourceDirectoryRoot < 0 )
  {
    if ( (unsigned int)(ImageResourceDirectoryRoot + 1073741687) <= 2 )
      return v9;
LABEL_11:
    AslLogCallPrintf(1);
    return v9;
  }
  VersionBlockFromResourceRoot = AslpFileGetVersionBlockFromResourceRoot((unsigned __int16 **)&Src, &Size, v23, a4);
  v9 = VersionBlockFromResourceRoot;
  if ( VersionBlockFromResourceRoot < 0 )
  {
    if ( (unsigned int)(VersionBlockFromResourceRoot + 1073741687) <= 2 )
      return v9;
    goto LABEL_11;
  }
  if ( Size == 0 )
    return (unsigned int)-1073741687;
  if ( Src != nullptr && Size <= 0x7FFF )
  {
    v13 = *(_QWORD *)(a4 + 40);
    v14 = *(_QWORD *)(a4 + 32);
    v15 = (char *)Src + Size;
    v16 = v14 + v13;
    if ( (unsigned __int64)Src < v14
      || Src > v15
      || (unsigned __int64)Src > v16
      || (unsigned __int64)v15 < v14
      || (unsigned __int64)v15 > v16
      || v14 > v16
      || (v17 = 1, Size > v13) )
    {
      v17 = 0;
    }
    if ( v17 != 0 )
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      v18 = Size;
      Heap = (unsigned __int16 *)RtlAllocateHeap(ProcessHeap, 8u, Size);
      v20 = Heap;
      if ( Heap != nullptr )
      {
        memmove_0(Heap, Src, v18);
        if ( v18 < *v20 )
          *v20 = v18;
        v21 = v20 + 20;
        if ( v20[1] < 0x34u )
          v21 = nullptr;
        *a2 = v21;
        *a1 = v20;
        *(_QWORD *)(a4 + 64) = v20;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  AslLogCallPrintf(1);
  return (unsigned int)-1073741687;
}


// ==================== 0x180022e78: AslpFileHasActiveMarkWrapper ====================
__int64 __fastcall AslpFileHasActiveMarkWrapper(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 i; // rdx

  v4 = 0;
  v5 = 0;
  *a1 = 0;
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 >= *(_QWORD *)(a3 + 40) )
    v6 = *(_QWORD *)(a3 + 40);
  if ( v6 - 1025 > 0xFFFFFBFE || *(_DWORD *)(a3 + 76) != 0 || *(_DWORD *)(a3 + 72) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( *(_WORD *)(a2 + 24) == 267 )
    {
      v5 = a2 + 152;
    }
    else if ( *(_WORD *)(a2 + 24) == 523 )
    {
      v5 = a2 + 168;
    }
    if ( v5 != 0 && (v7 = (unsigned int)(*(_DWORD *)(v5 + 4) + 1024), v6 > v7) )
    {
      v8 = v6 - v7 + *(_QWORD *)(a3 + 32);
      for ( i = v8 + 998; i >= v8; --i )
      {
        if ( *(_QWORD *)i == 0x464F564D41534D54LL
          && *(_WORD *)(i + 8) == 1
          && *(unsigned __int16 *)(i + 8)
           + 621LL
           + *(unsigned int *)(i + 10)
           + *(unsigned int *)(i + 14)
           + (unsigned __int64)*(unsigned int *)(i + 18) == *(_DWORD *)(i + 22) )
        {
          *a1 = 1;
          return v4;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v4;
}


// ==================== 0x180022fc8: AslpFileHasSecuromWrapper ====================
__int64 __fastcall AslpFileHasSecuromWrapper(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  const char *v3; // rsi
  unsigned int v6; // r14d
  const char *i; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  v2 = 0;
  v3 = (const char *)(*(unsigned __int16 *)(a1 + 20) + a1 + 24);
  v6 = 0;
  if ( *(_WORD *)(a1 + 6) != 0 )
  {
    for ( i = v3 + 40; ; i += 40 )
    {
      if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        if ( a2 == nullptr
          || (v8 = *a2, v9 = a2[1], v10 = *a2 + v9, (unsigned __int64)v3 < *a2)
          || v3 > i
          || (unsigned __int64)v3 > v10
          || (unsigned __int64)i < v8
          || (unsigned __int64)i > v10
          || v8 > v10
          || v9 < 0x28 )
        {
          AslLogCallPrintf(1);
          return v2;
        }
      }
      if ( *((_DWORD *)i - 7) != 0 && *((_DWORD *)i - 8) != 0 && strncmp(v3, ".securom", 8u) == 0 )
        break;
      ++v6;
      v3 += 40;
      if ( v6 >= *(unsigned __int16 *)(a1 + 6) )
        return v2;
    }
    return 1;
  }
  return v2;
}


// ==================== 0x1800230c8: AslpFileIsArm64XBinary ====================
__int64 __fastcall AslpFileIsArm64XBinary(bool *a1, __int64 a2)
{
  int FileKindDetail; // ebx
  __int64 v5; // r15
  const char *v6; // rbx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  const char *v10; // r12
  char v11; // al
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int64 v17; // [rsp+38h] [rbp-50h]
  unsigned int v18; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+18h]
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  FileKindDetail = -1073741584;
  v18 = 0;
  v20 = 0;
  if ( a1 == nullptr )
    return (unsigned int)FileKindDetail;
  *a1 = false;
  FileKindDetail = AslFileMappingGetFileKindDetail((int *)&v18, a2);
  if ( FileKindDetail < 0 )
  {
LABEL_3:
    AslLogCallPrintf(1);
    return (unsigned int)FileKindDetail;
  }
  if ( v18 <= 4 )
    return (unsigned int)-2147483614;
  if ( v18 != 8 && v18 != 9 && v18 != 10 && v18 != 15 )
    return 0;
  FileKindDetail = AslpFileGetImageNtHeader(&v20, a2);
  if ( FileKindDetail < 0 )
    goto LABEL_3;
  v19 = *(_DWORD *)(v20 + 216);
  if ( v19 == 0 )
    return 0;
  v5 = v20;
  v6 = (const char *)(*(unsigned __int16 *)(v20 + 20) + v20 + 24);
  if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v7 = *(_QWORD *)(a2 + 32);
    v8 = *(_QWORD *)(a2 + 40);
    if ( *(_BYTE *)(a2 + 51) == 0 && *(_QWORD *)(a2 + 24) < v8 )
      v8 = *(_QWORD *)(a2 + 24);
    v17 = 0;
    if ( *(_WORD *)(v5 + 6) != 0 )
    {
      v9 = v8 + v7;
      while ( 1 )
      {
        if ( (unsigned __int64)v6 < v7
          || (v10 = v6 + 40, v6 >= v6 + 40)
          || (unsigned __int64)v6 > v9
          || (unsigned __int64)v10 < v7
          || (unsigned __int64)v10 > v9
          || v7 > v9
          || v8 < 0x28 )
        {
          v11 = 0;
          v10 = v6 + 40;
        }
        else
        {
          v11 = 1;
        }
        if ( v11 == 0 )
          break;
        if ( strncmp(".a64xrm", v6, 8u) == 0 )
        {
          *a1 = true;
          return 0;
        }
        ++v17;
        v6 = v10;
        v9 = v8 + v7;
        if ( v17 >= *(unsigned __int16 *)(v5 + 6) )
          goto LABEL_30;
      }
      AslLogCallPrintf(1);
    }
  }
  else
  {
    v14 = 0;
    if ( *(_WORD *)(v5 + 6) != 0 )
    {
      while ( strncmp(".a64xrm", v6, 8u) != 0 )
      {
        ++v14;
        v6 += 40;
        if ( v14 >= *(unsigned __int16 *)(v5 + 6) )
          goto LABEL_30;
      }
      *a1 = true;
      return 0;
    }
  }
LABEL_30:
  v12 = AslpImageRvaToVa(v5, a2 + 8, v19);
  if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v12 == 0 || a2 == 0 )
      goto LABEL_38;
    v13 = *(_QWORD *)(a2 + 40);
    if ( *(_BYTE *)(a2 + 51) == 0 && *(_QWORD *)(a2 + 24) < v13 )
      v13 = *(_QWORD *)(a2 + 24);
    if ( v13 < 4 || v12 - *(_QWORD *)(a2 + 32) > v13 - 4 )
      goto LABEL_38;
  }
  else if ( v12 == 0 )
  {
LABEL_38:
    FileKindDetail = -1073741275;
    AslLogCallPrintf(1);
    return (unsigned int)FileKindDetail;
  }
  if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    if ( *(_DWORD *)v12 >= 0xD0u )
      *a1 = *(_QWORD *)(v12 + 200) != 0;
    return 0;
  }
  if ( *(_DWORD *)v12 >= 0xD0u && a2 != 0 )
  {
    v15 = *(_QWORD *)(a2 + 40);
    if ( *(_BYTE *)(a2 + 51) == 0 && *(_QWORD *)(a2 + 24) < v15 )
      v15 = *(_QWORD *)(a2 + 24);
    if ( v15 >= 0xD0 && v12 - *(_QWORD *)(a2 + 32) <= v15 - 208 )
      *a1 = *(_QWORD *)(v12 + 200) != 0;
  }
  return 0;
}


// ==================== 0x18002346c: AslpFileMakeStringVersionAttributes ====================
__int64 __fastcall AslpFileMakeStringVersionAttributes(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r14
  int v3; // r12d
  _DWORD *v5; // rax
  __int64 i; // rcx
  int v7; // edi
  int v8; // eax
  unsigned __int16 *v9; // rsi
  unsigned int v10; // r11d
  __int64 v11; // rdi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r15
  __int64 v14; // r13
  int VersionString; // eax
  _WORD *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _WORD *v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v3 = a2;
  v21 = nullptr;
  v22 = 0;
  v24 = 0;
  v23 = 0;
  v25 = 0;
  if ( a2 != 0 )
  {
    v8 = AslpFileVerQueryBlock(a2, L"\\VarFileInfo\\Translation", &v24, &v23);
    v7 = v8;
    if ( v8 == -1073741275 )
    {
      v9 = nullptr;
      v10 = 0;
    }
    else
    {
      if ( v8 < 0 )
      {
LABEL_26:
        AslLogCallPrintf(1);
        return (unsigned int)v7;
      }
      v11 = v24;
      v9 = nullptr;
      if ( (int)AslpFileVerBlockGetValueOffset(&v25, v24, v23) >= 0 && v25 < v12 )
      {
        v9 = (unsigned __int16 *)(v25 + v11);
        v10 = v12 - v25;
      }
    }
    v13 = (unsigned __int64)v10 >> 2;
    do
    {
      v14 = *(int *)((char *)&unk_180028370 + v2 * 8);
      LODWORD(v23) = *(_DWORD *)((char *)&unk_180028370 + v2 * 8);
      VersionString = AslpFileQueryVersionString(
                        (unsigned int)&v21,
                        (unsigned int)&v22,
                        v3,
                        (_DWORD)v9,
                        v13,
                        (__int64)(&off_180028378)[v2]);
      v7 = VersionString;
      if ( VersionString < 0 )
      {
        if ( VersionString != -1073741275 )
          goto LABEL_26;
        *(_DWORD *)(32 * v14 + a1 + 24) |= 2u;
      }
      else
      {
        v16 = v21;
        v7 = AslStringXmlSanitize(v21);
        if ( v7 < 0 )
          goto LABEL_26;
        v17 = 32LL * (int)v23;
        v18 = -1;
        *(_DWORD *)(v17 + a1) = 4;
        do
          ++v18;
        while ( v16[v18] != 0 );
        *(_DWORD *)(v17 + a1 + 24) |= 1u;
        *(_QWORD *)(v17 + a1 + 8) = v18;
        *(_QWORD *)(v17 + a1 + 16) = v16;
      }
      v2 += 2LL;
    }
    while ( v2 < 16 );
    if ( v9 != nullptr && v13 == 1 )
    {
      *(_DWORD *)(a1 + 768) = 2;
      *(_QWORD *)(a1 + 776) = 4;
      v19 = *v9;
      *(_DWORD *)(a1 + 792) |= 1u;
      *(_QWORD *)(a1 + 784) = v19;
    }
    else
    {
      *(_DWORD *)(a1 + 792) |= 2u;
    }
    return 0;
  }
  else
  {
    v5 = (_DWORD *)(a1 + 184);
    for ( i = 8; i != 0; --i )
    {
      *v5 |= 2u;
      v5 += 8;
    }
    *(_DWORD *)(a1 + 792) |= 2u;
    return 0;
  }
}


// ==================== 0x18002367c: AslpFileQuery16BitDescription ====================
__int64 __fastcall AslpFileQuery16BitDescription(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int8 *v11; // rsi
  size_t v12; // r14
  int v13; // eax
  size_t v14; // rdx

  v4 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() != 0
      && *(int *)(v5 + 60) <= 0 )
    {
      goto LABEL_21;
    }
    v6 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v8 = *(_QWORD *)(a2 + 24);
    v9 = *(int *)(v5 + 60) + 64LL;
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      if ( v8 < v9 )
        goto LABEL_21;
      if ( *(_QWORD *)(a2 + 40) < v9 )
        goto LABEL_21;
      v10 = *(int *)(v6 + 44);
      if ( v8 < v10 + 1 || *(_QWORD *)(a2 + 40) < (unsigned __int64)(v10 + 1) )
        goto LABEL_21;
    }
    else
    {
      if ( v8 < v9 )
        goto LABEL_21;
      v10 = *(int *)(v6 + 44);
      if ( v8 < v10 + 1 )
        goto LABEL_21;
    }
    v11 = (unsigned __int8 *)(*(_QWORD *)(a2 + 32) + (int)v10);
    v12 = *v11;
    if ( *v11 != 0 && (unsigned int)(v12 + 1) <= 0x100 )
    {
      v13 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
      v14 = v12 + *(int *)(v6 + 44) + 1LL;
      if ( v13 != 0 )
      {
        if ( *(_QWORD *)(a2 + 24) < v14 || *(_QWORD *)(a2 + 40) < v14 )
          goto LABEL_21;
LABEL_20:
        memcpy_0(a1, v11 + 1, v12);
        a1[v12] = 0;
        return v4;
      }
      if ( *(_QWORD *)(a2 + 24) >= v14 )
        goto LABEL_20;
    }
LABEL_21:
    v4 = 0xC000007B;
    AslLogCallPrintf(1);
    return v4;
  }
  return (unsigned int)-1073741637;
}


// ==================== 0x18002381c: AslpFileQuery16BitModuleName ====================
__int64 __fastcall AslpFileQuery16BitModuleName(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // r10
  unsigned __int64 v11; // r8
  signed int v12; // eax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // r15
  size_t v16; // r13
  int v17; // eax
  size_t v18; // rdx

  v4 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() != 0
      && *(int *)(v5 + 60) <= 0 )
    {
      goto LABEL_27;
    }
    v6 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v8 = *(int *)(v5 + 60);
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      v9 = v8 + *(unsigned __int16 *)(v6 + 38);
      v10 = -1;
      v11 = -1;
      if ( v9 >= v8 )
        v11 = v8 + *(unsigned __int16 *)(v6 + 38);
      v12 = v9 < v8 ? 0xC0000095 : 0;
      if ( v9 >= v8 )
      {
        v13 = v11;
        v14 = v11 + 1;
        if ( v11 + 1 >= v11 )
          v10 = v11 + 1;
        v11 = v10;
        v12 = v14 < v13 ? 0xC0000095 : 0;
      }
      if ( v12 < 0
        || *(_QWORD *)(a2 + 24) < v8 + 64
        || *(_QWORD *)(a2 + 40) < v8 + 64
        || *(_QWORD *)(a2 + 24) < v11
        || *(_QWORD *)(a2 + 40) < v11 )
      {
        goto LABEL_27;
      }
    }
    else if ( *(_QWORD *)(a2 + 24) < v8 + 64
           || *(_QWORD *)(a2 + 24) < (unsigned __int64)*(unsigned __int16 *)(v6 + 38) + 1 )
    {
      goto LABEL_27;
    }
    v15 = (unsigned __int8 *)((int)v8 + *(unsigned __int16 *)(v6 + 38) + *(_QWORD *)(a2 + 32));
    v16 = *v15;
    if ( (_BYTE)v16 != 0 )
    {
      v17 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
      v18 = v16 + *(unsigned __int16 *)(v6 + 38) + *(_DWORD *)(v5 + 60) + 1LL;
      if ( v17 != 0 )
      {
        if ( *(_QWORD *)(a2 + 24) < v18 || *(_QWORD *)(a2 + 40) < v18 )
          goto LABEL_27;
LABEL_26:
        memcpy_0(a1, v15 + 1, v16);
        a1[v16] = 0;
        return v4;
      }
      if ( *(_QWORD *)(a2 + 24) >= v18 )
        goto LABEL_26;
    }
LABEL_27:
    v4 = 0xC000007B;
    AslLogCallPrintf(1);
    return v4;
  }
  return (unsigned int)-1073741637;
}


// ==================== 0x180023a04: AslpFileQueryExportName ====================
__int64 __fastcall AslpFileQueryExportName(_BYTE *a1, __int64 a2)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r12
  int ImageNtHeader; // ebx
  __int64 v7; // r13
  unsigned int *v8; // r14
  unsigned int *v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  _BYTE *v16; // rcx
  __int64 v17; // rdx
  _BYTE *v18; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v23; // [rsp+D0h] [rbp+8h] BYREF

  v3 = a1;
  v23 = 0;
  v4 = *(_QWORD *)(a2 + 32);
  v5 = *(_QWORD *)(a2 + 40);
  *a1 = 0;
  ImageNtHeader = AslpFileGetImageNtHeader(&v23, a2);
  if ( ImageNtHeader >= 0 )
  {
    v7 = v23;
    if ( *(_WORD *)(v23 + 24) == 267 )
    {
      v8 = (unsigned int *)(v23 + 120);
    }
    else
    {
      if ( *(_WORD *)(v23 + 24) != 523 )
        return (unsigned int)-1073741637;
      v8 = (unsigned int *)(v23 + 136);
    }
    v9 = v8 + 2;
    v10 = v4 + v5;
    if ( (unsigned __int64)v8 >= v4
      && v8 <= v9
      && (unsigned __int64)v8 <= v10
      && (unsigned __int64)v9 >= v4
      && (unsigned __int64)v9 <= v10
      && v4 <= v10
      && v5 >= 8 )
    {
      v12 = AslpImageRvaToVa(v23, a2 + 8, *v8);
      v13 = v8[1];
      v14 = v13 + v12;
      if ( v12 >= v4 && v12 <= v14 && v12 <= v10 && v14 >= v4 && v14 <= v10 && v4 <= v10 && v13 <= v5 )
      {
        v16 = (_BYTE *)AslpImageRvaToVa(v7, a2 + 8, *(unsigned int *)(v12 + 12));
        v17 = 256;
        v18 = v16 + 256;
        if ( (unsigned __int64)v16 < v4
          || v16 > v18
          || (unsigned __int64)v16 > v10
          || (unsigned __int64)v18 < v4
          || (unsigned __int64)v18 > v10
          || v4 > v10
          || v5 < 0x100 )
        {
          ImageNtHeader = -1073741701;
          AslLogCallPrintf(2);
          return (unsigned int)ImageNtHeader;
        }
        v20 = 2147483646;
        ImageNtHeader = 0;
        v21 = 0;
        while ( v17 != 0 )
        {
          if ( v20 == 0 || *v16 == 0 )
            goto LABEL_50;
          *v3++ = *v16++;
          --v17;
          --v20;
          ++v21;
        }
        --v3;
        ImageNtHeader = -2147483643;
LABEL_50:
        *v3 = 0;
        if ( ImageNtHeader >= 0 )
          return 0;
        goto LABEL_2;
      }
      if ( v8[1] == 0 && v12 == 0 )
        return (unsigned int)-1073741275;
      AslLogCallPrintf(2);
    }
    return (unsigned int)-1073741701;
  }
LABEL_2:
  AslLogCallPrintf(1);
  return (unsigned int)ImageNtHeader;
}


// ==================== 0x180023d20: AslpFileQueryVersionString ====================
__int64 __fastcall AslpFileQueryVersionString(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v7; // r9
  __int64 v11; // rdi
  __int64 v12; // rdx
  signed __int64 v13; // r8
  wchar_t *v14; // rcx
  wchar_t v15; // ax
  wchar_t *v16; // rax
  signed int v17; // ebx
  int v18; // eax
  unsigned __int64 v19; // rdi
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  wchar_t v28[128]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = a6;
  *a1 = 0;
  v27 = a6;
  *a2 = 0;
  v11 = 0;
  v28[0] = 0;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  while ( 1 )
  {
    v12 = 128;
    v13 = (char *)off_180028348[v11] - (char *)v28;
    v14 = v28;
    do
    {
      if ( v12 == -2147483518 )
        break;
      v15 = *(wchar_t *)((char *)v14 + v13);
      if ( v15 == 0 )
        break;
      *v14++ = v15;
      --v12;
    }
    while ( v12 != 0 );
    v16 = v14 - 1;
    if ( v12 != 0 )
      v16 = v14;
    *v16 = 0;
    v17 = v12 == 0 ? 0x80000005 : 0;
    if ( v12 == 0 )
      break;
    v17 = RtlStringCchCatW(v28, 128, v7);
    if ( v17 < 0 )
      break;
    v18 = AslpFileVerQueryBlock(a3, v28, &v24, &v23);
    v17 = v18;
    if ( v18 >= 0 )
    {
      if ( (int)AslpFileVerStringBlockGetValue(&v26, &v25, v24, v23) >= 0 )
      {
LABEL_25:
        *a2 = v25;
        *a1 = v26;
        return 0;
      }
LABEL_16:
      if ( a4 == nullptr )
        return 3221226021LL;
      v19 = 0;
      if ( a5 == 0 )
        return 3221226021LL;
      while ( 1 )
      {
        LODWORD(v22) = a4[1];
        v17 = RtlStringCchPrintfW(v28, 128, L"\\StringFileInfo\\%04X%04X\\%s", *a4, v22, v27);
        if ( v17 < 0 )
          goto LABEL_26;
        v20 = AslpFileVerQueryBlock(a3, v28, &v24, &v23);
        v17 = v20;
        if ( v20 >= 0 )
        {
          if ( (int)AslpFileVerStringBlockGetValue(&v26, &v25, v24, v23) < 0 )
            return 3221226021LL;
          goto LABEL_25;
        }
        if ( v20 != -1073741275 )
          goto LABEL_26;
        ++v19;
        a4 += 2;
        if ( v19 >= a5 )
          return 3221226021LL;
      }
    }
    if ( v18 != -1073741275 )
      break;
    v7 = v27;
    if ( (unsigned __int64)++v11 >= 4 )
      goto LABEL_16;
  }
LABEL_26:
  AslLogCallPrintf(1);
  return (unsigned int)v17;
}


// ==================== 0x180023f9c: AslpFileStringTokenize ====================
_WORD *__fastcall AslpFileStringTokenize(_WORD *a1, __int64 a2, _WORD **a3)
{
  __int64 v3; // rdx
  const WCHAR *v5; // r10
  WCHAR v6; // r9
  _WORD *v7; // r11
  const WCHAR *v8; // r10
  WCHAR v9; // r8
  WCHAR v10; // r9
  _WORD *v11; // r9

  v3 = 0;
  if ( a3 == nullptr )
    return nullptr;
  if ( a1 == nullptr )
  {
    a1 = *a3;
    if ( *a3 == nullptr )
      return nullptr;
  }
  while ( *a1 != 0 )
  {
    v5 = L"\\";
    if ( asc_180029CDC[0] == 0 )
      break;
    v6 = asc_180029CDC[0];
    while ( v6 != *a1 )
    {
      v6 = *++v5;
      if ( *v5 == 0 )
        goto LABEL_12;
    }
    ++a1;
  }
LABEL_12:
  v7 = a1;
  if ( *a1 != 0 )
  {
    while ( 1 )
    {
      v8 = L"\\";
      v9 = asc_180029CDC[0];
      if ( asc_180029CDC[0] != 0 )
      {
        v10 = asc_180029CDC[0];
        do
        {
          v9 = v10;
          if ( v10 == *a1 )
            break;
          v9 = *++v8;
          v10 = *v8;
        }
        while ( *v8 != 0 );
      }
      v11 = a1 + 1;
      if ( v9 != 0 )
        break;
      ++a1;
      if ( *v11 == 0 )
        goto LABEL_21;
    }
    *a1++ = 0;
  }
LABEL_21:
  *a3 = a1;
  if ( a1 != v7 )
    return v7;
  return (_WORD *)v3;
}


// ==================== 0x180024070: AslpFileVerBlockGetValueOffset ====================
__int64 __fastcall AslpFileVerBlockGetValueOffset(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx

  *a1 = 0;
  if ( (unsigned __int64)(a3 - 8) > 0x7FF7 )
    return 3221225485LL;
  v4 = (_WORD *)(a2 + 6);
  v5 = (unsigned __int64)(a3 - 6) >> 1;
  if ( v4 == nullptr || v5 > 0x7FFFFFFF )
    return 3221225485LL;
  v6 = (unsigned __int64)(a3 - 6) >> 1;
  if ( v5 != 0 )
  {
    do
    {
      if ( *v4 == 0 )
        break;
      ++v4;
      --v6;
    }
    while ( v6 != 0 );
  }
  result = v6 == 0 ? 0xC000000D : 0;
  if ( v6 != 0 )
    v8 = v5 - v6;
  else
    v8 = 0;
  if ( v6 != 0 )
  {
    if ( 2 * v8 + 8 < 2 * v8 )
    {
      return 3221225621LL;
    }
    else
    {
      *a1 = (2 * v8 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
      return 0;
    }
  }
  return result;
}


// ==================== 0x180024108: AslpFileVerQueryBlock ====================
__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  _WORD *v9; // rcx
  char *v10; // rbx
  __int16 v11; // r14
  const wchar_t *v12; // rax
  unsigned int v13; // ecx
  unsigned __int16 v14; // r11
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int16 *v17; // rsi
  __int64 v18; // rdx
  const wchar_t *v19; // r15
  __int64 v20; // rax
  _WORD *v22[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+58h] BYREF

  v6 = a1;
  P = nullptr;
  v22[0] = nullptr;
  v24 = 0;
  *a4 = 0;
  if ( a1[2] != 0 )
    goto LABEL_2;
  v7 = AslStringDuplicate(&P, a2);
  if ( v7 >= 0 )
  {
    if ( (__int16)*v6 < 8 )
    {
LABEL_2:
      v7 = -1073741811;
      AslLogCallPrintf(1);
      goto LABEL_20;
    }
    v9 = P;
    v10 = (char *)v6 + *v6;
    v11 = *((_WORD *)v10 - 1);
    *((_WORD *)v10 - 1) = 0;
    v12 = AslpFileStringTokenize(v9, v8, v22);
LABEL_18:
    v19 = v12;
    if ( v12 != nullptr )
    {
      v13 = (_DWORD)v10 - (_DWORD)v6;
      if ( (unsigned int)((_DWORD)v10 - (_DWORD)v6) >= 8
        && *v6 <= v13
        && (int)AslpFileVerBlockGetValueOffset(&v24, (__int64)v6, v13) >= 0 )
      {
        v15 = *v6;
        v16 = v24 + ((v6[1] + 3) & 0x1FFFC);
        v24 = v16;
        if ( v16 <= v15 )
        {
          v17 = (unsigned __int16 *)((char *)v6 + v15);
          v6 = (unsigned __int16 *)((char *)v6 + v16);
          if ( v6 < v17 )
          {
            while ( *v6 > v14 && *v6 <= (unsigned __int64)((char *)v17 - (char *)v6) )
            {
              if ( wcsicmp_0(v19, v6 + 3) == 0 )
              {
                v12 = AslpFileStringTokenize(nullptr, v18, v22);
                goto LABEL_18;
              }
              v6 = (unsigned __int16 *)((char *)v6 + ((*v6 + 3) & 0x1FFFC));
              if ( v6 >= v17 )
                break;
              v14 = 8;
            }
          }
        }
      }
      *((_WORD *)v10 - 1) = v11;
      v7 = -1073741275;
    }
    else
    {
      v20 = *v6;
      *((_WORD *)v10 - 1) = v11;
      v7 = 0;
      *a4 = v20;
      *a3 = v6;
    }
  }
  else
  {
    AslLogCallPrintf(1);
  }
LABEL_20:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v7;
}


// ==================== 0x180024320: AslpFileVerStringBlockGetValue ====================
__int64 __fastcall AslpFileVerStringBlockGetValue(_QWORD *a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // r11
  unsigned __int64 v10; // rcx
  _WORD *v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _WORD *v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0;
  *a2 = 0;
  v17 = 0;
  result = AslpFileVerBlockGetValueOffset(&v17, a3, a4);
  if ( (int)result >= 0 )
  {
    if ( v17 > v8 )
      return 3221225485LL;
    if ( v17 == v8 )
    {
      v10 = 0;
      v11 = (_WORD *)(a3 + v17 - 2);
      if ( *v11 != 0 )
        return 3221225485LL;
    }
    else
    {
      v12 = v9 - v17;
      v11 = (_WORD *)(v17 + a3);
      v13 = v12 >> 1;
      if ( v17 + a3 == 0 || v13 > 0x7FFFFFFF )
        goto LABEL_17;
      v14 = v12 >> 1;
      v15 = (_WORD *)(v17 + a3);
      if ( v13 != 0 )
      {
        do
        {
          if ( *v15 == 0 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 != 0 );
      }
      v16 = v14 != 0 ? v13 - v14 : 0LL;
      if ( v14 != 0 )
      {
        v10 = 2 * v16;
      }
      else
      {
LABEL_17:
        if ( v12 < 2 )
          return 3221225485LL;
        v10 = v12 - 2;
        v11[(v12 - 2) >> 1] = 0;
      }
    }
    *a2 = v10 >> 1;
    *a1 = v11;
    return 0;
  }
  return result;
}


// ==================== 0x180024410: AslpHasStarForceWrapper ====================
__int64 __fastcall AslpHasStarForceWrapper(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  const char *v3; // rsi
  unsigned int v6; // r14d
  const char *i; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  v2 = 0;
  v3 = (const char *)(*(unsigned __int16 *)(a1 + 20) + a1 + 24);
  v6 = 0;
  if ( *(_WORD *)(a1 + 6) != 0 )
  {
    for ( i = v3 + 40; ; i += 40 )
    {
      if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        if ( a2 == nullptr
          || (v8 = *a2, v9 = a2[1], v10 = *a2 + v9, (unsigned __int64)v3 < *a2)
          || v3 > i
          || (unsigned __int64)v3 > v10
          || (unsigned __int64)i < v8
          || (unsigned __int64)i > v10
          || v8 > v10
          || v9 < 0x28 )
        {
          AslLogCallPrintf(1);
          return v2;
        }
      }
      if ( *((_DWORD *)i - 7) != 0 && *((_DWORD *)i - 8) != 0 && strncmp(v3, ".ps4", 8u) == 0 )
        break;
      ++v6;
      v3 += 40;
      if ( v6 >= *(unsigned __int16 *)(a1 + 6) )
        return v2;
    }
    return 1;
  }
  return v2;
}


// ==================== 0x180024510: AslpImageRvaToSection ====================
unsigned __int64 __fastcall AslpImageRvaToSection(__int64 a1, unsigned __int64 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbx
  int v7; // esi
  unsigned __int64 i; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // ecx

  v3 = *(unsigned __int16 *)(a1 + 20) + a1 + 24;
  v7 = 0;
  if ( *(_WORD *)(a1 + 6) == 0 )
    return 0;
  for ( i = v3 + 40; ; i += 40LL )
  {
    if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( a2 == nullptr
        || (v9 = *a2, v10 = a2[1], v11 = *a2 + v10, v3 < *a2)
        || v3 > i
        || v3 > v11
        || i < v9
        || i > v11
        || v9 > v11
        || v10 < 0x28 )
      {
        AslLogCallPrintf(1);
        return 0;
      }
    }
    v12 = *(_DWORD *)(i - 28);
    if ( a3 >= v12 && a3 < *(_DWORD *)(i - 24) + v12 )
      break;
    v3 += 40LL;
    if ( ++v7 >= (unsigned int)*(unsigned __int16 *)(a1 + 6) )
      return 0;
  }
  return v3;
}


// ==================== 0x180024600: AslpImageRvaToVa ====================
unsigned __int64 __fastcall AslpImageRvaToVa(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v7; // zf
  unsigned __int64 v8; // rax
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 0 )
  {
    if ( *(_BYTE *)(a2 + 43) != 0 )
    {
      if ( (unsigned __int64)a3 < *(_QWORD *)(a2 + 32) )
        return a3 + *(_QWORD *)(a2 + 24);
    }
    else
    {
      if ( (unsigned int)Feature_869414202__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v7 = *(_BYTE *)(a2 + 43) == 0;
        v12[0] = *(_QWORD *)(a2 + 24);
        if ( v7 )
        {
          v8 = *(_QWORD *)(a2 + 16);
          if ( v8 >= *(_QWORD *)(a2 + 32) )
            v8 = *(_QWORD *)(a2 + 32);
        }
        else
        {
          v8 = *(_QWORD *)(a2 + 32);
        }
        v12[1] = v8;
        v9 = v12;
      }
      else
      {
        v9 = nullptr;
      }
      v10 = AslpImageRvaToSection(a1, v9, a3);
      if ( v10 != 0 )
      {
        v11 = a3 + *(_DWORD *)(v10 + 20) - *(_DWORD *)(v10 + 12);
        if ( v11 < *(_QWORD *)(a2 + 16) )
          return v11 + *(_QWORD *)(a2 + 24);
      }
    }
  }
  return 0;
}


// ==================== 0x1800246b0: Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Arm64XMatching__private_featureState & 0x10) != 0 )
    return Feature_Arm64XMatching__private_featureState & 1;
  else
    return Feature_Arm64XMatching__private_IsEnabledFallback(
             (unsigned int)Feature_Arm64XMatching__private_featureState,
             3);
}


// ==================== 0x1800246e0: Feature_Arm64XMatching__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Arm64XMatching__private_IsEnabledFallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Arm64XMatching__private_descriptor,
           a4);
}


// ==================== 0x1800246f4: AslpFileLargeEnsureLargeFileMapping ====================
__int64 __fastcall AslpFileLargeEnsureLargeFileMapping(__int64 a1, __int64 a2)
{
  _DWORD *v5; // r8
  unsigned int i; // edx
  bool v7; // zf
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  bool v13; // zf
  bool v14; // zf
  unsigned int v15; // ecx
  int FileKind; // ebx
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v22; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a2 + 24) < 0x100000u )
    return 3221225712LL;
  v22 = nullptr;
  v5 = (_DWORD *)(a1 + 24);
  for ( i = 0; (int)i < 36; ++i )
  {
    if ( i > 0xE )
    {
      if ( i > 0x1A )
      {
        if ( i == 27 || i == 28 || i == 29 || i == 30 )
          goto LABEL_34;
        v15 = i - 31;
        v14 = i == 31;
      }
      else
      {
        if ( i == 26 || i == 15 || i == 16 || i == 17 || i == 18 || i == 19 )
          goto LABEL_34;
        v15 = i - 22;
        v14 = i == 22;
      }
      if ( v14 )
        goto LABEL_34;
      v13 = v15 == 2;
    }
    else
    {
      if ( i == 14 )
        goto LABEL_34;
      if ( i > 7 )
      {
        v7 = i == 8;
        v8 = i - 8;
      }
      else
      {
        if ( i == 7 || i == 0 )
          goto LABEL_34;
        v8 = i - 1;
        v7 = i == 1;
      }
      if ( v7 )
        goto LABEL_34;
      v9 = v8 - 1;
      if ( v9 == 0 )
        goto LABEL_34;
      v10 = v9 - 1;
      if ( v10 == 0 )
        goto LABEL_34;
      v11 = v10 - 1;
      if ( v11 == 0 )
        goto LABEL_34;
      v12 = v11 - 1;
      if ( v12 == 0 )
        goto LABEL_34;
      v13 = v12 == 1;
    }
    if ( !v13 )
      *v5 |= 2u;
LABEL_34:
    v5 += 8;
  }
  FileKind = AslpFileLargeMapCreate(&v22, a2 + 8, v5);
  if ( FileKind >= 0 )
  {
    v17 = v22;
    v21 = 0;
    if ( (int)AslpFileLargeGetChecksum(&v21, v22) < 0 )
    {
      AslLogCallPrintf(1);
      *(_DWORD *)(a1 + 88) |= 2u;
      goto LABEL_40;
    }
    v18 = v21;
    *(_DWORD *)(a1 + 88) |= 1u;
    v21 = 0;
    *(_QWORD *)(a1 + 80) = v18;
    *(_DWORD *)(a1 + 64) = 2;
    *(_QWORD *)(a1 + 72) = 4;
    if ( (int)AslpFileLargeGetCrcChecksum(&v21, v17) >= 0 )
    {
      v19 = v21;
      *(_DWORD *)(a1 + 856) |= 1u;
      *(_QWORD *)(a1 + 848) = v19;
      *(_DWORD *)(a1 + 832) = 2;
      *(_QWORD *)(a1 + 840) = 4;
    }
    else
    {
      AslLogCallPrintf(1);
LABEL_40:
      *(_DWORD *)(a1 + 856) |= 2u;
      AslLogCallPrintf(1);
    }
    if ( v17 != nullptr )
    {
      *(_QWORD *)(a2 + 16) = v17[1];
      *(_BYTE *)(a2 + 49) = 1;
      v20 = v17[2];
      v17[1] = 0;
      *(_QWORD *)(a2 + 32) = v20;
      *(_QWORD *)(a2 + 40) = v17[3];
      *(_WORD *)(a2 + 50) = 1;
      *(_DWORD *)(a2 + 76) = 1;
      v17[2] = 0;
      v17[3] = 0;
      AslpFileLargeMapDelete(&v22);
      FileKind = AslpFileMappingGetFileKind((_QWORD *)(a2 + 8), (int *)(a2 + 56));
    }
    else
    {
      FileKind = -1073741584;
    }
  }
  AslpFileLargeMapDelete(&v22);
  return (unsigned int)FileKind;
}


// ==================== 0x180024940: AslpFileLargeGetChecksum ====================
__int64 __fastcall AslpFileLargeGetChecksum(unsigned int *a1, _QWORD *a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  unsigned __int64 i; // rdx
  unsigned int v7; // r8d
  int v9; // [rsp+68h] [rbp+10h]

  v3 = 0;
  if ( *(_QWORD *)(*a2 + 16LL) < 0x100000u )
    return 3221225485LL;
  v4 = a2[2];
  if ( v4 == 0 || a2[3] < 0x1200u || a2[4] != 0 )
    return 3221225485LL;
  v5 = (_DWORD *)(v4 + 512);
  for ( i = 0; i < 0x400; ++i )
  {
    v7 = *v5++ + v3;
    v9 = v7 & 1;
    v3 = v7 >> 1;
    if ( v9 != 0 )
      v3 |= 0x80000000;
  }
  *a1 = v3;
  return 0;
}


// ==================== 0x180024a2c: AslpFileLargeGetCrcChecksum ====================
__int64 __fastcall AslpFileLargeGetCrcChecksum(_DWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // r8d
  _BYTE *v8; // r11

  *a1 = 0;
  v4 = *(_QWORD *)(*a2 + 16LL);
  if ( v4 < 0x100000 || a2[5] == 0 || a2[6] < 0x1000u || a2[2] == 0 || a2[3] < 0x1000u || a2[4] != 0 )
    return 3221225485LL;
  if ( v4 - a2[7] <= a2[6] )
  {
    v6 = AslComputeCrc32(0, (_BYTE *)a2[2], 0x1000u);
    *a1 = AslComputeCrc32(v6, v8, v7);
    return 0;
  }
  else
  {
    AslLogCallPrintf(0);
    AslLogCallPrintf(0);
    AslLogCallPrintf(0);
    AslLogCallPrintf(0);
    AslLogCallPrintf(0);
    AslLogCallPrintf(1);
    return 3221226016LL;
  }
}


// ==================== 0x180024bec: AslpFileLargeMapCreate ====================
__int64 __fastcall AslpFileLargeMapCreate(_QWORD *a1, __int64 a2)
{
  char *Heap; // rax
  char *v4; // rbx
  NTSTATUS v5; // edi
  void **v6; // rcx
  void *FileHandle; // rax
  unsigned __int64 v8; // rsi
  NTSTATUS v9; // eax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  char *v13; // [rsp+D0h] [rbp+50h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40u);
  v13 = Heap;
  v4 = Heap;
  if ( Heap != nullptr )
  {
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    v6 = (void **)(Heap + 8);
    FileHandle = *(void **)a2;
    ObjectAttributes.Length = 48;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v5 = ZwCreateSection(v6, 0xF0005u, &ObjectAttributes, nullptr, 2u, 0x8000000u, FileHandle);
    if ( v5 < 0 )
      goto LABEL_4;
    *((_QWORD *)v4 + 7) = *(_QWORD *)(a2 + 16) - 4096LL - (unsigned __int16)(*(_QWORD *)(a2 + 16) - 4096);
    v5 = ZwMapViewOfSection(
           *((HANDLE *)v4 + 1),
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PVOID *)v4 + 5,
           0,
           0,
           (PLARGE_INTEGER)v4 + 7,
           (PSIZE_T)v4 + 6,
           ViewUnmap,
           0x500000u,
           2u);
    if ( v5 < 0 )
      goto LABEL_4;
    v8 = *(_QWORD *)(a2 + 16);
    if ( v8 > 0x20000000 )
      v8 = 0x20000000;
    do
    {
      *((_QWORD *)v4 + 3) = v8;
      *((_QWORD *)v4 + 4) = 0;
      v9 = ZwMapViewOfSection(
             *((HANDLE *)v4 + 1),
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (PVOID *)v4 + 2,
             0,
             0,
             (PLARGE_INTEGER)v4 + 4,
             (PSIZE_T)v4 + 3,
             ViewUnmap,
             0x500000u,
             2u);
      v8 >>= 1;
      v5 = v9;
    }
    while ( v9 == -1073741801 && v8 >= 0x100000 );
    if ( v9 < 0 )
    {
LABEL_4:
      AslLogCallPrintf(1);
    }
    else
    {
      *(_QWORD *)v4 = a2;
      *a1 = v4;
      v4 = nullptr;
      v13 = nullptr;
      v5 = 0;
    }
  }
  else
  {
    v5 = -1073741801;
  }
  if ( v4 != nullptr )
    AslpFileLargeMapDelete(&v13);
  return (unsigned int)v5;
}


// ==================== 0x180024e14: AslpFileLargeMapDelete ====================
BOOLEAN __fastcall AslpFileLargeMapDelete(PVOID **a1)
{
  PVOID *v1; // rbx
  PVOID *v3; // rdi
  PVOID *v4; // rdi
  PVOID v5; // rcx
  BOOLEAN result; // al

  if ( a1 != nullptr )
  {
    v1 = *a1;
    if ( *a1 != nullptr )
    {
      v3 = v1 + 5;
      if ( v1 != (PVOID *)-40LL && *v3 != nullptr )
      {
        ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *v3);
        *v3 = nullptr;
        v1[6] = nullptr;
        v1[7] = nullptr;
      }
      v4 = v1 + 2;
      if ( v1 != (PVOID *)-16LL && *v4 != nullptr )
      {
        ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *v4);
        *v4 = nullptr;
        v1[3] = nullptr;
        v1[4] = nullptr;
      }
      v5 = v1[1];
      if ( v5 != nullptr )
        ZwClose(v5);
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
      *a1 = nullptr;
    }
  }
  return result;
}


// ==================== 0x180024ee8: CiCheckNtHeaderForHvciCompliance ====================
__int64 __fastcall CiCheckNtHeaderForHvciCompliance(__int64 a1, int *a2)
{
  int *v2; // r15
  __int16 v4; // cx
  int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // rcx
  int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // r9d
  int v11; // r11d
  unsigned int v12; // r11d
  unsigned int v13; // ebx
  unsigned int *v14; // r8
  int v15; // r13d
  __int64 i; // r14
  unsigned int v17; // r11d
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // esi
  unsigned int v22; // ebp
  unsigned int v23; // esi
  unsigned int v24; // edx
  int v25; // ecx

  v2 = a2;
  v4 = *(_WORD *)(a1 + 24);
  v5 = 0;
  v6 = 0;
  if ( v4 == 523 )
  {
    v7 = 232;
  }
  else
  {
    if ( v4 != 267 )
      return 3221225595LL;
    v5 = 1;
    v7 = 216;
  }
  v8 = *(_DWORD *)(a1 + 56);
  v9 = *(_DWORD *)(a1 + 84);
  if ( v8 == 0 || (v8 & 0xFFF) != 0 )
    v5 |= 2u;
  v10 = *(_DWORD *)(v7 + a1);
  if ( v10 != 0 )
  {
    v11 = *(_DWORD *)(v7 + a1 + 4);
    if ( v11 != 0 )
    {
      v6 = v11 + v10 - 1;
      if ( v6 < v10 )
      {
        v5 |= 0x40u;
        v6 = 0;
      }
    }
  }
  v12 = *(unsigned __int16 *)(a1 + 6);
  v13 = (*(_DWORD *)(a1 + 84) >> 12) + ((*(_DWORD *)(a1 + 84) & 0xFFF) != 0);
  if ( (_WORD)v12 != 0 )
  {
    v14 = (unsigned int *)(*(unsigned __int16 *)(a1 + 20) + 36LL + a1);
    v15 = v8 - 1;
    for ( i = v12; i != 0; --i )
    {
      v17 = *v14;
      v18 = v5 | 4;
      if ( (v15 & *v14) == 0 )
        v18 = v5;
      v19 = *v14 >> 12;
      v20 = 0;
      v21 = v18 | 0x200;
      if ( v19 >= v13 )
        v21 = v18;
      v22 = v14[6];
      LOBYTE(v20) = (*(v14 - 1) & 0xFFF) != 0;
      v13 = v19 + v20 + (*(v14 - 1) >> 12);
      v5 = v21;
      if ( (v22 & 0xA0000000) == 0xA0000000 )
      {
        if ( (v22 & 0x2000000) == 0 )
          v5 = v21 | 8;
        if ( (v22 & 0x10000000) != 0 )
          v5 |= 0x10u;
      }
      v23 = v14[1];
      if ( v23 != 0 )
      {
        v24 = v14[2];
        v25 = v5 | 0x100;
        if ( v24 == v9 )
          v25 = v5;
        v9 = v24 + v23;
        v5 = v25;
        if ( v24 + v23 < v24 )
          v5 = v25 | 0x400;
      }
      if ( v6 != 0 && (v22 & 0x20000000) != 0 && (v10 >= v17 && v10 < *(v14 - 1) + v17 || v6 >= v17 && v10 < v17) )
        v5 |= 0x20u;
      v14 += 10;
    }
    v2 = a2;
  }
  *v2 = v5;
  return 0;
}


// ==================== 0x1800250a0: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}


// ==================== 0x180025286: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180025380: _alloca_probe ====================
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
      StackLimit -= 4096;
    while ( v1 < StackLimit );
  }
  return result;
}


// ==================== 0x180025716: `std::operator+<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$0 ====================
void __fastcall `std::operator+<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64));
  }
}


// ==================== 0x180025743: `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(a2 + 48);
}


// ==================== 0x180025755: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$1 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a2 + 88);
}


// ==================== 0x180025767: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$13 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$13(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>((wistd::unique_ptr<void, struct wil::process_heap_deleter> *)(a2 + 96));
}


// ==================== 0x180025779: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$14 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire'::`1'::dtor$14(
        __int64 a1,
        __int64 a2)
{
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)(a2 + 56));
}


// ==================== 0x18002578b: `HvciCheckLegacyDrivers'::`1'::catch$2 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `HvciCheckLegacyDrivers'::`1'::catch$2(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = 8;
  return &loc_18000791F;
}


// ==================== 0x1800257b3: `HvciScanDirectory'::`1'::dtor$1 ====================
void __fastcall `HvciScanDirectory'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x1800257c5: `HvciCheckLegacyDrivers'::`1'::dtor$1 ====================
void __fastcall `HvciCheckLegacyDrivers'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x1800257d7: `HvciDriverStoreEnumCallback'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `HvciDriverStoreEnumCallback'::`1'::catch$1(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = 0;
  return &loc_180007D02;
}


// ==================== 0x1800257fc: `HvciDriverStoreEnumCallback'::`1'::dtor$0 ====================
void __fastcall `HvciDriverStoreEnumCallback'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x18002580e: `HvciFindBinaryForService'::`1'::dtor$0 ====================
void __fastcall `HvciFindBinaryForService'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x180025820: `HvciScanDirectory'::`1'::dtor$0 ====================
void __fastcall `HvciScanDirectory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180025832: `HvciScanDirectory'::`1'::dtor$2 ====================
void __fastcall `HvciScanDirectory'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x180025844: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 48));
}


// ==================== 0x180025856: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x180025868: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$5 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 280));
}


// ==================== 0x18002587a: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a2 + 72);
}


// ==================== 0x18002588c: `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$1 ====================
__int64 __fastcall `wil::details_abi::SemaphoreValue::TryGetValueInternal'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(a2 + 56);
}


// ==================== 0x18002589e: `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  size_t v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = nullptr;
  v5 = v3 + 1;
  if ( v5 != 0 )
  {
    v4 = operator new(v5);
    if ( v4 == nullptr )
      std::_Xbad_alloc();
  }
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_18000BBD1;
}


// ==================== 0x1800258e2: `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$0 ====================
void __fastcall __noreturn `std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Copy'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::string::_Tidy(*(void ***)(a2 + 96), 1, 0);
  throw;
}


// ==================== 0x18002590d: `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rax
  unsigned __int64 v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = nullptr;
  v5 = v3 + 1;
  if ( v5 != 0 && (v5 > 0x7FFFFFFFFFFFFFFFLL || (v4 = operator new(2 * v5)) == nullptr) )
    std::_Xbad_alloc();
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_18000BCF7;
}


// ==================== 0x18002595d: `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$0 ====================
void __fastcall __noreturn `std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::_Copy'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy(*(void ***)(a2 + 96), 1, nullptr);
  throw;
}


// ==================== 0x180025b80: `dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_Generic_object''()
{
  std::_Error_objects<int>::_Generic_object = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}


// ==================== 0x180025ba0: `dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_Iostream_object''()
{
  std::_Error_objects<int>::_Iostream_object[0] = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}


// ==================== 0x180025bc0: `dynamic atexit destructor for 'std::_Error_objects<int>::_System_object'' ====================
void **`dynamic atexit destructor for 'std::_Error_objects<int>::_System_object''()
{
  std::_Error_objects<int>::_System_object[0] = &std::error_category::`vftable';
  return &std::error_category::`vftable';
}

