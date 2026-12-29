// Binary: rdp4vs.dll
// Group:  rdp4vs.c
// Functions: 60

// ==================== 0x1800015e0: pre_c_init ====================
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

// ==================== 0x18000161c: _CRT_INIT ====================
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
    if ( dword_18002439C > 0 )
    {
      v5 = 0;
      --dword_18002439C;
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
    ++dword_18002439C;
  }
  return 1;
}

// ==================== 0x180001860: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}

// ==================== 0x1800018a4: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_18002439C != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_1800243A0 = 1;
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
          if ( pRawDllMain != nullptr && dword_1800243A0 != 0 )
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

// ==================== 0x180001ad4: _onexit_0 ====================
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

// ==================== 0x180001bbf: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}

// ==================== 0x180001bd0: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}

// ==================== 0x180001c2c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180001c46: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180001c52: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180001c96: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}

// ==================== 0x180001ca2: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}

// ==================== 0x180001cb0: _FindPESection ====================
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

// ==================== 0x180001d00: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x180000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x180000000LL, a1 - 0x180000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}

// ==================== 0x180001d60: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}

// ==================== 0x180001e73: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180001e7f: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180002074: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}

// ==================== 0x180002080: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}

// ==================== 0x18000208c: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}

// ==================== 0x180002588: _Deletegloballocale ====================
void __fastcall Deletegloballocale(__int64 *a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *a1;
  if ( v1 != 0 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 != nullptr )
      (**v2)(v2, 1);
  }
}

// ==================== 0x1800025d0: tidy_global ====================
void tidy_global()
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  Deletegloballocale(&qword_1800249E8);
  qword_1800249E8 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}

// ==================== 0x18000260c: _Getctype ====================
_Ctypevec *__cdecl Getctype(_Ctypevec *__return_ptr retstr)
{
  const __int16 *v2; // rax
  const unsigned __int16 *v3; // rax
  __int16 *Table; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int128 v7; // xmm1
  const __int16 *v8; // rax

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Delfl = 0;
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_codepage_func();
  v2 = (const __int16 *)calloc(0x100u, 2u);
  retstr->_Table = v2;
  if ( v2 != nullptr )
  {
    v3 = __pctype_func();
    Table = (__int16 *)retstr->_Table;
    v5 = 4;
    v6 = 128;
    do
    {
      *(_OWORD *)Table = *(_OWORD *)v3;
      *((_OWORD *)Table + 1) = *((_OWORD *)v3 + 1);
      *((_OWORD *)Table + 2) = *((_OWORD *)v3 + 2);
      *((_OWORD *)Table + 3) = *((_OWORD *)v3 + 3);
      *((_OWORD *)Table + 4) = *((_OWORD *)v3 + 4);
      *((_OWORD *)Table + 5) = *((_OWORD *)v3 + 5);
      *((_OWORD *)Table + 6) = *((_OWORD *)v3 + 6);
      Table += 64;
      v7 = *((_OWORD *)v3 + 7);
      v3 += 64;
      *((_OWORD *)Table - 1) = v7;
      --v5;
    }
    while ( v5 != 0 );
    retstr->_Delfl = 1;
  }
  else
  {
    v8 = (const __int16 *)__pctype_func();
    retstr->_Delfl = 0;
    retstr->_Table = v8;
  }
  retstr->_LocaleName = (wchar_t *)GetLocaleName(1, v5, v6);
  return retstr;
}

// ==================== 0x1800026e0: _Getcvt ====================
_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void *LocaleName; // rbx
  signed int v5; // ebx
  unsigned __int64 v6; // rsi

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Isleadbyte[4] = 0;
  *(_OWORD *)&retstr->_Isleadbyte[20] = 0;
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 8);
  retstr->_Mbcurmax = ___lc_codepage_func();
  retstr->_Isclocale = ___mb_cur_max_func();
  LocaleName = (void *)GetLocaleName(2, v2, v3);
  *(_DWORD *)retstr->_Isleadbyte = LocaleName == nullptr;
  free(LocaleName);
  if ( LocaleName != nullptr )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( _ismbblead(v5) != 0 )
        retstr->_Isleadbyte[(v6 >> 3) + 4] |= 1 << (v5 & 7);
      ++v5;
      ++v6;
    }
    while ( v5 < 256 );
  }
  return retstr;
}

// ==================== 0x180002794: _Wcrtomb ====================
int __cdecl Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  bool v4; // zf
  int result; // eax
  WCHAR WideCharStr; // [rsp+40h] [rbp-58h] BYREF
  BOOL UsedDefaultChar; // [rsp+48h] [rbp-50h] BYREF
  __int128 v8; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int128 v10; // [rsp+70h] [rbp-28h]

  v4 = *(_DWORD *)a4->_Isleadbyte == 0;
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
  UsedDefaultChar = false;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  result = WideCharToMultiByte(
             a4->_Mbcurmax,
             0,
             &WideCharStr,
             1,
             lpMultiByteStr,
             a4->_Isclocale,
             nullptr,
             &UsedDefaultChar);
  if ( result == 0 || UsedDefaultChar )
  {
LABEL_6:
    *_errno() = 42;
    return -1;
  }
  return result;
}

// ==================== 0x180002854: _Mbrtowc ====================
int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  const _Cvtvec *v5; // rbx
  _Cvtvec *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  size_t Isclocale; // r9
  _Cvtvec v15; // [rsp+30h] [rbp-98h] BYREF
  __int128 v16; // [rsp+60h] [rbp-68h] BYREF
  __int128 v17; // [rsp+70h] [rbp-58h]
  __int128 v18; // [rsp+80h] [rbp-48h]

  v5 = a5;
  if ( a2 == nullptr || a3 == 0 )
    return 0;
  if ( *a2 == 0 )
  {
    if ( a1 != nullptr )
      *a1 = 0;
    return 0;
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( a5 == nullptr )
  {
    v11 = Getcvt(&v15);
    v5 = (const _Cvtvec *)&v16;
    v12 = *(_OWORD *)&v11->_Isleadbyte[4];
    v16 = *(_OWORD *)&v11->_Page;
    v13 = *(_OWORD *)&v11->_Isleadbyte[20];
    v17 = v12;
    v18 = v13;
  }
  if ( *(_DWORD *)v5->_Isleadbyte != 0 )
  {
    if ( a1 != nullptr )
      *a1 = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a4->_Wchar != 0 )
  {
    BYTE1(a4->_Wchar) = *a2;
    if ( v5->_Isclocale > 1u && MultiByteToWideChar(v5->_Mbcurmax, 9u, (LPCCH)a4, 2, a1, a1 != nullptr) != 0 )
    {
      a4->_Wchar = 0;
      return v5->_Isclocale;
    }
LABEL_17:
    a4->_Wchar = 0;
LABEL_18:
    *_errno() = 42;
    return -1;
  }
  if ( ((unsigned __int8)(1 << (*a2 & 7)) & v5->_Isleadbyte[((unsigned __int64)*(unsigned __int8 *)a2 >> 3) + 4]) != 0 )
  {
    Isclocale = (unsigned int)v5->_Isclocale;
    if ( a3 < Isclocale )
    {
      LOBYTE(a4->_Wchar) = *a2;
      return -2;
    }
    if ( (unsigned int)Isclocale > 1 && MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, Isclocale, a1, a1 != nullptr) != 0
      || a2[1] != 0 )
    {
      return v5->_Isclocale;
    }
    goto LABEL_17;
  }
  if ( MultiByteToWideChar(v5->_Mbcurmax, 9u, a2, 1, a1, a1 != nullptr) == 0 )
    goto LABEL_18;
  return 1;
}

// ==================== 0x180002a44: _Getwctype ====================
__int16 __cdecl Getwctype(wchar_t a1, const _Ctypevec *a2)
{
  BOOL StringTypeW; // eax
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+40h] [rbp+18h] BYREF

  SrcStr = a1;
  CharType = 0;
  StringTypeW = GetStringTypeW(1u, &SrcStr, 1, &CharType);
  return StringTypeW ? CharType : 0;
}

// ==================== 0x180002a80: _Getwctypes ====================
const wchar_t *__cdecl Getwctypes(const wchar_t *a1, const wchar_t *a2, __int16 *a3, const _Ctypevec *a4)
{
  GetStringTypeW(1u, a1, a2 - a1, (LPWORD)a3);
  return a2;
}

// ==================== 0x180002ab4: _Towlower ====================
wchar_t __cdecl Towlower(wchar_t a1, const _Ctypevec *a2)
{
  __int64 LocaleHandleByType; // rax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t v7; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v8 = a1;
  LocaleHandleByType = GetLocaleHandleByType(a2);
  if ( v7 == 0xFFFF )
    return v8;
  if ( LocaleHandleByType != 0 || v7 >= 0x100u )
  {
    v5 = _crtLCMapStringW_Stub(LocaleHandleByType, 256, (unsigned int)&v7, 1, (__int64)&v8, 1, *(&a2->_Page + 1));
    v4 = v7;
    if ( v5 == 0 )
      return v4;
    return v8;
  }
  if ( (unsigned __int16)(v7 - 65) > 0x19u )
    return v8;
  return v7 + 32;
}

// ==================== 0x180002b44: _Towupper ====================
wchar_t __cdecl Towupper(wchar_t a1, const _Ctypevec *a2)
{
  __int64 LocaleHandleByType; // rax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t v7; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v8 = a1;
  LocaleHandleByType = GetLocaleHandleByType(a2);
  if ( v7 == 0xFFFF )
    return v8;
  if ( LocaleHandleByType != 0 || v7 >= 0x100u )
  {
    v5 = _crtLCMapStringW_Stub(LocaleHandleByType, 512, (unsigned int)&v7, 1, (__int64)&v8, 1, *(&a2->_Page + 1));
    v4 = v7;
    if ( v5 == 0 )
      return v4;
    return v8;
  }
  if ( (unsigned __int16)(v7 - 97) > 0x19u )
    return v8;
  return v7 - 32;
}

// ==================== 0x180002ce8: _Mtxdst ====================
// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}

// ==================== 0x180002cf8: _Mtxinit ====================
BOOL __fastcall Mtxinit(struct _RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}

// ==================== 0x180002d0c: _Mtxlock ====================
// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}

// ==================== 0x180002d1c: _Mtxunlock ====================
// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}

// ==================== 0x180002d2c: _Atexit(void (*)(void)) ====================
void __fastcall _Atexit(void (*a1)())
{
  PVOID v1; // rax

  if ( qword_180024258 == 0 )
    abort();
  v1 = EncodePointer(a1);
  qword_180024A40[--qword_180024258] = v1;
}

// ==================== 0x180002d70: _GetLocaleHandleByType ====================
__int64 __fastcall GetLocaleHandleByType(unsigned int *a1)
{
  return *a1;
}

// ==================== 0x180002d7c: _GetLocaleName ====================
wchar_t *__fastcall GetLocaleName(int a1)
{
  wchar_t *result; // rax

  result = _wsetlocale(a1, nullptr);
  if ( result != nullptr )
  {
    if ( *result != 67 || result[1] != 0 )
      return _wcsdup(result);
    else
      return nullptr;
  }
  return result;
}

// ==================== 0x180002db8: __crtInitializeCriticalSectionEx ====================
// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}

// ==================== 0x180002dc8: __crtLCMapStringW_Stub ====================
__int64 __fastcall _crtLCMapStringW_Stub(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7)
{
  return _crtLCMapStringW_0(0, a1, a2, a3, a4, a5, a6, a7);
}

// ==================== 0x180002e14: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}

// ==================== 0x180002ec5: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180002ed1: __crtLCMapStringW_0 ====================
// attributes: thunk
__int64 __fastcall _crtLCMapStringW_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8)
{
  return __crtLCMapStringW(a1, a2, a3, a4, a5, a6, a7, a8);
}

// ==================== 0x180002ee0: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

  if ( LODWORD(Context->Ptr) != 0 )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    if ( LODWORD(Context->Ptr) != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)Context, v5);
      LOBYTE(Context[3].Ptr) = 0;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}

// ==================== 0x180002f40: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_1800242E0 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}

// ==================== 0x180002fa0: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x180006c00: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  unsigned int v8; // r8d
  unsigned __int64 v9; // rbx
  unsigned __int64 v11; // rsi
  WCHAR *v12; // rcx
  __int64 v13; // rdi
  unsigned __int64 i; // rdx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  LONG v17; // r8d
  unsigned __int64 v18; // r14
  LONG v19; // esi
  wil::details *v20; // rcx
  HANDLE Semaphore; // rdi
  int LastErrorFailHr; // eax
  unsigned __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // edi
  __int64 v26; // rdx
  LONG v27; // r8d
  wil::details *v28; // rcx
  HANDLE v29; // rdi
  unsigned int v30; // r8d
  HANDLE ProcessHeap; // rax
  __int64 v32; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v36; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v9 = v6;
  if ( v6 == 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v8, (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
  v36 = 0;
  if ( (v6 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  v11 = v6 >> 2;
  v12 = Name;
  v13 = a1 - (_QWORD)Name;
  for ( i = 260; i != 0; --i )
  {
    if ( i == -2147483386 )
      break;
    v15 = *(WCHAR *)((char *)v12 + v13);
    if ( v15 == 0 )
      break;
    *v12++ = v15;
  }
  v16 = v12 - 1;
  if ( i != 0 )
    v16 = v12;
  *v16 = 0;
  StringCchCatW(Name, i, L"_p0");
  v17 = 1;
  v18 = v9 >> 33;
  v19 = v11 & 0x7FFFFFFF;
  if ( v19 != 0 )
    v17 = v19;
  Semaphore = CreateSemaphoreExW(nullptr, v19, v17, Name, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &v36,
      Semaphore);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
    v25 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v26 = 136;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        v24,
        (const char *)(unsigned int)LastErrorFailHr,
        dwFlagsa);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)v25, dwFlagsb);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v9);
      return v25;
    }
  }
  StringCchCatW(Name, v23, L"h");
  v27 = 1;
  if ( (_DWORD)v18 != 0 )
    v27 = v9 >> 33;
  v29 = CreateSemaphoreExW(nullptr, v18, v27, Name, 0, 0x1F0003u);
  if ( v29 != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &v36.m128i_u64[1],
      v29);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v28);
    v25 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v26 = 141;
      goto LABEL_21;
    }
  }
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = *a2;
  v32 = v36.m128i_i64[0];
  *a2 = 0;
  *(_OWORD *)(v9 + 16) = __PAIR128__(v36.m128i_u64[1], v32);
  v36 = 0u;
  memset_0((void *)(v9 + 34), 0, 0x56u);
  *(_WORD *)(v9 + 32) = 88;
  *(_DWORD *)(v9 + 36) = 1;
  memset_0((void *)(v9 + 40), 0, 0x50u);
  *a3 = v9;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
  return 0;
}

// ==================== 0x180007510: RdpWppGetCurrentThreadActivityIdPrefix(void) ====================
__int64 __fastcall RdpWppGetCurrentThreadActivityIdPrefix()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF
  __int64 v4; // [rsp+2Ch] [rbp-1Ch]
  int v5; // [rsp+34h] [rbp-14h]

  phModule = nullptr;
  v3 = 0xF4E10000;
  v4 = 0;
  v5 = 0;
  if ( GetModuleHandleExA(0, "Advapi32.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "EventActivityIdControl");
    if ( ProcAddress != nullptr )
      ((void (__fastcall *)(__int64, unsigned int *))ProcAddress)(1, &v3);
    FreeLibrary(phModule);
  }
  return v3;
}

// ==================== 0x180009594: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x18000963c: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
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

// ==================== 0x18000a014: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x18000a2d8: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x18000ee3c: RDP4VSIMPL_CreateInstance ====================
__int64 __fastcall RDP4VSIMPL_CreateInstance(__int64 a1, __int64 a2)
{
  CRDP4VS *v4; // rax
  CRDP4VS *v5; // rax
  CRDP4VS *v6; // rbx
  int v7; // edi
  int CurrentThreadActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  int v11; // eax
  int v13; // [rsp+28h] [rbp-10h]

  v4 = (CRDP4VS *)operator new(0x100u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr )
  {
    v5 = CRDP4VS::CRDP4VS(v4);
    v6 = v5;
    if ( v5 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 9) + 8LL))(*((_QWORD *)v5 + 9));
      v7 = CRDP4VS::Initialize((CRDP4VS *)((char *)v6 + 48));
      if ( v7 >= 0 )
      {
        v7 = (***((__int64 (__fastcall ****)(_QWORD, __int64, __int64))v6 + 9))(*((_QWORD *)v6 + 9), a1, a2);
        if ( v7 >= 0
          || WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v9 = 12;
        v10 = "Failed to QI";
      }
      else
      {
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_14;
        }
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v9 = 11;
        v10 = "Initialize failed";
      }
      v13 = v7;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v9,
        (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v10,
        v13);
LABEL_14:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 9) + 16LL))(*((_QWORD *)v6 + 9));
      return (unsigned int)v7;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_2d19de83f47732a253f8380529dcfc8d_Traceguids,
      v11,
      (__int64)"CRDP4VS");
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x18000f0e8: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  ULONG64 *v4; // rdi
  const GUID **v5; // r14
  const GUID *v6; // r8
  _QWORD *v7; // rdi
  TRACEHANDLE v8; // rcx
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  if ( fdwReason == 1 )
  {
    qword_180024D80 = 1;
    qword_180024D78 = 0;
    v4 = (ULONG64 *)&WPP_MAIN_CB;
    WPP_MAIN_CB = 0;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_RDP4VSTrace;
    v5 = (const GUID **)&WPP_REGISTRATION_GUIDS;
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    do
    {
      v6 = *v5;
      TraceGuidReg.Guid = v6;
      ++v5;
      TraceGuidReg.RegHandle = nullptr;
      v4[4] = (ULONG64)v6;
      RegisterTraceGuidsW(WppControlCallback, v4, v6, 1u, &TraceGuidReg, nullptr, nullptr, v4 + 1);
      v4 = (ULONG64 *)*v4;
    }
    while ( v4 != nullptr );
    DisableThreadLibraryCalls(hinstDLL);
  }
  else if ( fdwReason == 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      while ( v7 != nullptr )
      {
        v8 = v7[1];
        if ( v8 != 0 )
        {
          UnregisterTraceGuids(v8);
          v7[1] = 0;
        }
        v7 = (_QWORD *)*v7;
      }
      WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
    }
  }
  return true;
}

// ==================== 0x18000f220: RDP4VS_CreateInstance ====================
__int64 __fastcall RDP4VS_CreateInstance(_QWORD *a1, const _GUID *a2, void **a3)
{
  unsigned int v3; // r9d

  v3 = 0x80040154;
  if ( *a1 != 0x42D40020BDC0CFD7LL || a1[1] != 0x371E922AF5DD92A4LL )
  {
    if ( *a1 == 0x42D40040BDC0CFD7LL && a1[1] == 0x371E922AF5DD92A4LL )
      return (unsigned int)CRDP4VSListener::CreateInstance(a2, a3);
    if ( *a1 != 0x42D40022BDC0CFD7LL || a1[1] != 0x371E922AF5DD92A4LL )
    {
      if ( *a1 == 0x42D40080BDC0CFD7LL && a1[1] == 0x371E922AF5DD92A4LL )
        return (unsigned int)CRDP4VPCNamedPipeListener::CreateInstance(a2, a3);
      return v3;
    }
  }
  return (unsigned int)RDP4VSIMPL_CreateInstance((__int64)a2, (__int64)a3);
}

// ==================== 0x18000f2c8: RDPAPI_CreateInstance ====================
__int64 __fastcall RDPAPI_CreateInstance(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = RDPSERVERBASE_CreateInstance();
  if ( (int)result < 0 )
    return RDPBASE_CreateInstance(a1, a2, a3, a4);
  return result;
}

// ==================== 0x18000f330: WppControlCallback ====================
__int64 __fastcall WppControlCallback(
        WMIDPREQUESTCODE RequestCode,
        _QWORD *RequestContext,
        ULONG *BufferSize,
        PVOID Buffer)
{
  TRACEHANDLE TraceLoggerHandle; // rdi
  ULONG TraceEnableFlags; // eax
  UCHAR TraceEnableLevel; // si

  *BufferSize = 0;
  if ( RequestCode != WMI_ENABLE_EVENTS )
  {
    if ( RequestCode != WMI_DISABLE_EVENTS )
      return 87;
    TraceLoggerHandle = 0;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(Buffer);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*((_BYTE *)RequestContext + 26) & 2) != 0 && RequestContext[2] != 0 )
    RequestContext = (_QWORD *)RequestContext[2];
  *((_DWORD *)RequestContext + 7) = TraceEnableFlags;
  RequestContext[2] = TraceLoggerHandle;
  *((_BYTE *)RequestContext + 25) = TraceEnableLevel;
  return 0;
}

// ==================== 0x1800199e8: TokenValidatorImpl_CreateInstance ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall TokenValidatorImpl_CreateInstance(__int64 a1, __int64 a2)
{
  TokenValidator *v3; // rbx
  TokenValidator *v4; // rax
  TokenValidator *v5; // rax
  TokenValidator *v6; // rdi
  int v7; // ebp
  __int64 v8; // rcx
  int CurrentThreadActivityIdPrefix; // eax
  int v10; // eax
  int v12; // [rsp+28h] [rbp-10h]

  v3 = nullptr;
  v4 = (TokenValidator *)operator new(0xA8u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr && (v5 = TokenValidator::TokenValidator(v4), v6 = v5, v5 != nullptr) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 5) + 8LL))(*((_QWORD *)v5 + 5));
    *((_DWORD *)v6 + 9) |= 2u;
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64))v6 + 5))(
           *((_QWORD *)v6 + 5),
           &IID_ITokenValidator,
           a2);
    v8 = (__int64)v6 + 40;
    v3 = v6;
    if ( v7 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v12 = v7;
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"Failed to QI",
        v12);
      v8 = (__int64)v6 + 40;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_bf1932b51d3c393b709affc83f9d99bf_Traceguids,
        v10,
        (__int64)"TokenValidator");
    }
    v7 = -2147024882;
    v8 = 40;
  }
  if ( v3 != nullptr )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  return (unsigned int)v7;
}

// ==================== 0x180019be6: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}

// ==================== 0x180019cb0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x180019cd0: _alloca_probe ====================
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

