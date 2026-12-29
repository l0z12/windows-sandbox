// Binary: rdvvmtransport.dll
// Group:  rdvvmtransport.c
// Functions: 34

// ==================== 0x1800012f0: pre_c_init ====================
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

// ==================== 0x18000132c: _CRT_INIT ====================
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
    if ( dword_1800171BC > 0 )
    {
      v5 = 0;
      --dword_1800171BC;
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
    ++dword_1800171BC;
  }
  return 1;
}

// ==================== 0x180001570: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}

// ==================== 0x1800015b4: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_1800171BC != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_1800171C0 = 1;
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
          if ( pRawDllMain != nullptr && dword_1800171C0 != 0 )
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

// ==================== 0x1800017e8: _onexit_0 ====================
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

// ==================== 0x1800018a0: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}

// ==================== 0x1800018ac: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}

// ==================== 0x1800018bd: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}

// ==================== 0x18000190c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180001926: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180001932: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180001976: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}

// ==================== 0x180001982: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}

// ==================== 0x180001990: _FindPESection ====================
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

// ==================== 0x1800019e0: _IsNonwritableInCurrentImage ====================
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

// ==================== 0x180001a40: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}

// ==================== 0x180001b53: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180001b5f: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180001d54: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}

// ==================== 0x180001d60: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}

// ==================== 0x180001d6c: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}

// ==================== 0x180002718: StringCchCopyW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 != 0 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( v3 + a2 == 0 )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( v5 == 0 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 != 0 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 != 0 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}

// ==================== 0x18000278c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  ULONG64 *v4; // rbx
  const GUID **v5; // rdi
  const GUID *v6; // r8
  signed int LastError; // eax
  _QWORD *v8; // rbx
  TRACEHANDLE v9; // rcx
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      qword_180017778 = 0;
      v4 = (ULONG64 *)&WPP_MAIN_CB;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_RdvVmTransport;
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      v5 = (const GUID **)&WPP_REGISTRATION_GUIDS;
      WPP_MAIN_CB = 0;
      qword_180017780 = 1;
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
      if ( !DisableThreadLibraryCalls(hinstDLL)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          10,
          &WPP_9eb985efb00435e2ea0fa8e513d0af5a_Traceguids,
          (unsigned int)LastError);
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      while ( v8 != nullptr )
      {
        v9 = v8[1];
        if ( v9 != 0 )
        {
          UnregisterTraceGuids(v9);
          v8[1] = 0;
        }
        v8 = (_QWORD *)*v8;
      }
      WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
    }
  }
  return true;
}

// ==================== 0x180002920: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0, size);
}

// ==================== 0x180002940: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}

// ==================== 0x180002960: RdvTransport_CreateInstance ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdvTransport_CreateInstance(tagRDV_VMENDPOINT_ROLE a1, CRdvVmbusTransport **a2)
{
  CRdvVmbusTransport *v4; // rbx
  signed int v5; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  CRedirAuthMan **v12; // rdx
  CRdvVmbusTransport *v14; // [rsp+30h] [rbp-89h] BYREF
  __int64 v15; // [rsp+38h] [rbp-81h] BYREF
  _GUID v16; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v17[112]; // [rsp+50h] [rbp-69h] BYREF
  __m128i v18; // [rsp+C0h] [rbp+7h]
  __m128i v19; // [rsp+D0h] [rbp+17h]

  v16.Data1 = 0u;
  v16.Data2 = 0u;
  v16.Data3 = 0u;
  v16.Data4[0] = 0;
  *(_DWORD *)&v16.Data4[1] = 0;
  *(_WORD *)&v16.Data4[5] = 0;
  v16.Data4[7] = 0;
  v4 = nullptr;
  v14 = nullptr;
  memset_0(v17, 0, 0x90u);
  v15 = 0;
  if ( a2 == nullptr )
  {
    v5 = -2147467261;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 12;
LABEL_29:
      WPP_SF_d(v6[2], v7, &WPP_9eb985efb00435e2ea0fa8e513d0af5a_Traceguids, (unsigned int)v5);
    }
LABEL_30:
    if ( *a2 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 56LL))(*a2);
      *a2 = nullptr;
    }
    if ( g_spRedirAuthMan != nullptr )
    {
      (*(void (__fastcall **)(CRedirAuthMan *))(*(_QWORD *)g_spRedirAuthMan + 8LL))(g_spRedirAuthMan);
      (*(void (__fastcall **)(char *))(*((_QWORD *)g_spRedirAuthMan + 1) + 16LL))((char *)g_spRedirAuthMan + 8);
      g_spRedirAuthMan = nullptr;
    }
    goto LABEL_38;
  }
  v5 = CRdvVmbusTransport::CreateInstance(a1, &v14);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        &WPP_9eb985efb00435e2ea0fa8e513d0af5a_Traceguids,
        (unsigned int)v5);
    }
    v4 = v14;
    goto LABEL_30;
  }
  v4 = v14;
  if ( a1 == 1 )
  {
    v8 = 40;
    v9 = v17;
    do
    {
      if ( v8 == -2147483606 )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)L"RdvVmEndPointTransport" - v17);
      if ( v10 == 0 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 != 0 );
    v11 = v9 - 1;
    if ( v8 != 0 )
      v11 = v9;
    *v11 = 0;
    v5 = v8 == 0 ? 0x8007007A : 0;
    if ( v8 == 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_30;
      }
      v7 = 14;
      goto LABEL_29;
    }
    v18 = (__m128i)v16;
    v19 = (__m128i)RdvVmEndPointInstanceGuidTransport;
    v5 = (*(__int64 (__fastcall **)(CRdvVmbusTransport *, _BYTE *, _QWORD, __int64 *))(*(_QWORD *)v4 + 40LL))(
           v4,
           v17,
           0,
           &v15);
    if ( v5 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_30;
      }
      v7 = 15;
      goto LABEL_29;
    }
    CRedirAuthMan::CreateInstance(&v16, v12);
  }
  *a2 = v4;
  if ( v4 != nullptr )
    (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = 0;
LABEL_38:
  if ( v15 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v15 = 0;
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

// ==================== 0x180002c30: RdvTransport_GetInstance ====================
__int64 __fastcall RdvTransport_GetInstance(struct IRdvVmbusTransport **a1)
{
  int Instance; // ebx

  Instance = CRdvVmbusTransport::GetInstance(a1);
  if ( Instance < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      &WPP_9eb985efb00435e2ea0fa8e513d0af5a_Traceguids,
      (unsigned int)Instance);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180002c90: RdvTransport_TerminateInstance ====================
// Hidden C++ exception states: #wind=1
__int64 RdvTransport_TerminateInstance()
{
  int Instance; // eax
  struct IRdvVmbusTransport *v1; // rcx
  struct IRdvVmbusTransport *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = nullptr;
  Instance = RdvTransport_GetInstance(&v3);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22,
        &WPP_9eb985efb00435e2ea0fa8e513d0af5a_Traceguids,
        (unsigned int)Instance);
    }
    goto LABEL_10;
  }
  if ( g_spRedirAuthMan != nullptr )
  {
    (*(void (__fastcall **)(CRedirAuthMan *))(*(_QWORD *)g_spRedirAuthMan + 8LL))(g_spRedirAuthMan);
    (*(void (__fastcall **)(char *))(*((_QWORD *)g_spRedirAuthMan + 1) + 16LL))((char *)g_spRedirAuthMan + 8);
    g_spRedirAuthMan = nullptr;
  }
  v1 = v3;
  if ( v3 != nullptr )
  {
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v3 + 56LL))(v3);
LABEL_10:
    v1 = v3;
  }
  if ( v1 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v1 + 16LL))(v1);
  return 0;
}

// ==================== 0x180002dd0: WppControlCallback ====================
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

// ==================== 0x180004fe0: VmRdvCore_GetInstance_Export(IRdvVmbusTransport * *) ====================
__int64 __fastcall VmRdvCore_GetInstance_Export(struct IRdvVmbusTransport **a1)
{
  int Instance; // ebx

  Instance = CRdvVmbusTransport::GetInstance(a1);
  if ( Instance < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67,
      &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
      (unsigned int)Instance);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180006410: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x18000f546: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x18000f610: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x18000f630: _alloca_probe ====================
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

