// Binary: vmrdvcore.dll
// Group:  vmrdvcore.c
// Functions: 60

// ==================== 0x180001240: pre_c_init ====================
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

// ==================== 0x18000127c: _CRT_INIT ====================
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
    if ( dword_180074300 > 0 )
    {
      v5 = 0;
      --dword_180074300;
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
    ++dword_180074300;
  }
  return 1;
}

// ==================== 0x1800014c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}

// ==================== 0x180001504: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_180074300 != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_180074304 = 1;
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
          if ( pRawDllMain != nullptr && dword_180074304 != 0 )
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

// ==================== 0x180001726: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}

// ==================== 0x180001732: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}

// ==================== 0x180001740: _FindPESection ====================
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

// ==================== 0x180001790: _IsNonwritableInCurrentImage ====================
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

// ==================== 0x1800017f0: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}

// ==================== 0x180001903: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x18000190f: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180001928: _onexit_0 ====================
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

// ==================== 0x180001bc4: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}

// ==================== 0x180001bd0: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}

// ==================== 0x180001bdc: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}

// ==================== 0x180001ea0: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}

// ==================== 0x180001eb4: _Init_thread_footer ====================
void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&SRWLock);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&SRWLock);
  WakeAllConditionVariable(&ConditionVariable);
}

// ==================== 0x180001f24: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&SRWLock);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &SRWLock, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&SRWLock);
}

// ==================== 0x180001fb0: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}

// ==================== 0x180002006: _callnewh_0 ====================
// attributes: thunk
int __cdecl callnewh_0(size_t Size)
{
  return _callnewh(Size);
}

// ==================== 0x18000205c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180002074: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180002080: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x1800038e0: NdrServerCallAll_0 ====================
// attributes: thunk
void __stdcall NdrServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCallAll(pRpcMsg);
}

// ==================== 0x180003900: NdrServerCall2_0 ====================
// attributes: thunk
void __stdcall NdrServerCall2_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCall2(pRpcMsg);
}

// ==================== 0x180003930: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
    {
      VmRdvCore_DllMain(1);
      DisableThreadLibraryCalls(hinstDLL);
    }
  }
  else
  {
    VmRdvCore_DllMain(0);
  }
  return true;
}

// ==================== 0x180003980: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0, size);
}

// ==================== 0x1800039a0: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}

// ==================== 0x1800039c0: VmRdvCore_CreateInstance ====================
// attributes: thunk
__int64 __fastcall VmRdvCore_CreateInstance(tagRDV_VMENDPOINT_ROLE a1, struct IRdvVmbusTransport **a2)
{
  return VmRdvCore_CreateInstance_Export(a1, a2);
}

// ==================== 0x1800039d0: VmRdvCore_GetInstance ====================
// attributes: thunk
__int64 __fastcall VmRdvCore_GetInstance(struct IRdvVmbusTransport **a1)
{
  return VmRdvCore_GetInstance_Export(a1);
}

// ==================== 0x1800039e0: VmRdvCore_TerminateInstance ====================
// Hidden C++ exception states: #wind=1
__int64 VmRdvCore_TerminateInstance()
{
  int Instance_Export; // ebx
  struct IRdvVmbusTransport *v1; // rcx
  struct IRdvVmbusTransport *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = nullptr;
  Instance_Export = VmRdvCore_GetInstance_Export(&v3);
  if ( Instance_Export < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids,
        (unsigned int)Instance_Export);
    }
    goto LABEL_18;
  }
  if ( g_pSessionMonitor != nullptr )
  {
    CSessionMonitor::Terminate(g_pSessionMonitor);
    (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)g_pSessionMonitor + 16LL))(g_pSessionMonitor);
    g_pSessionMonitor = nullptr;
  }
  if ( g_pZeroConfig != nullptr )
  {
    CRdvVmZeroConfig::Terminate(g_pZeroConfig);
    (*(void (__fastcall **)(CRdvVmZeroConfig *))(*(_QWORD *)g_pZeroConfig + 16LL))(g_pZeroConfig);
    g_pZeroConfig = nullptr;
  }
  if ( g_pUnifiedApi != nullptr )
  {
    (*(void (__fastcall **)(CUnifiedApiEndpoint *))(*(_QWORD *)g_pUnifiedApi + 8LL))(g_pUnifiedApi);
    (*(void (__fastcall **)(char *))(*((_QWORD *)g_pUnifiedApi + 1) + 16LL))((char *)g_pUnifiedApi + 8);
    g_pUnifiedApi = nullptr;
  }
  if ( g_pAllowList != nullptr )
  {
    (*(void (__fastcall **)(CAllowList *))(*(_QWORD *)g_pAllowList + 8LL))(g_pAllowList);
    (*(void (__fastcall **)(char *))(*((_QWORD *)g_pAllowList + 1) + 16LL))((char *)g_pAllowList + 8);
    g_pAllowList = nullptr;
  }
  CTRdvVmGuestChannelBase<UvhdControlChannel::CUvhdControlGuest>::Close();
  if ( g_pTaskManager != nullptr )
  {
    CRdvVmTaskManagerTransport::Terminate(g_pTaskManager);
    (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)g_pTaskManager + 16LL))(g_pTaskManager);
    g_pTaskManager = nullptr;
  }
  CTRdvVmGuestChannelBase<RdvVmTraceChannel::CRdvVmTraceGuest>::Close();
  v1 = v3;
  if ( v3 != nullptr )
  {
    Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v3 + 56LL))(v3);
LABEL_18:
    v1 = v3;
  }
  if ( v1 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v1 + 16LL))(v1);
  return (unsigned int)Instance_Export;
}

// ==================== 0x180005f38: StringCchCopyW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x180005fac: VmRdvCore_CreateInstance_Export(tagRDV_VMENDPOINT_ROLE,IRdvVmbusTransport * *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmRdvCore_CreateInstance_Export(tagRDV_VMENDPOINT_ROLE a1, struct IRdvVmbusTransport **a2)
{
  CRdvVmbusTransport *v4; // rbx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  CRdvVmTaskManagerTransport **v16; // rdx
  CRdvVmZeroConfig **v17; // rdx
  CSessionMonitor **v18; // rdx
  CUnifiedApiEndpoint **v19; // rdx
  CAllowList **v20; // rdx
  int v21; // eax
  CRdvVmbusTransport *v23; // [rsp+30h] [rbp-89h] BYREF
  __int64 v24; // [rsp+38h] [rbp-81h] BYREF
  _GUID v25; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v26[112]; // [rsp+50h] [rbp-69h] BYREF
  __m128i v27; // [rsp+C0h] [rbp+7h]
  __m128i v28; // [rsp+D0h] [rbp+17h]

  v25.Data1 = 0u;
  v25.Data2 = 0u;
  v25.Data3 = 0u;
  v25.Data4[0] = 0;
  *(_DWORD *)&v25.Data4[1] = 0;
  *(_WORD *)&v25.Data4[5] = 0;
  v25.Data4[7] = 0;
  v4 = nullptr;
  v23 = nullptr;
  memset_0(v26, 0, 0x90u);
  v24 = 0;
  if ( a2 == nullptr )
  {
    v5 = 0x80004003;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids, 2147500035LL);
    }
LABEL_32:
    if ( g_pSessionMonitor != nullptr )
    {
      CSessionMonitor::Terminate(g_pSessionMonitor);
      (*(void (__fastcall **)(CSessionMonitor *))(*(_QWORD *)g_pSessionMonitor + 16LL))(g_pSessionMonitor);
      g_pSessionMonitor = nullptr;
    }
    if ( g_pZeroConfig != nullptr )
    {
      CRdvVmZeroConfig::Terminate(g_pZeroConfig);
      (*(void (__fastcall **)(CRdvVmZeroConfig *))(*(_QWORD *)g_pZeroConfig + 16LL))(g_pZeroConfig);
      g_pZeroConfig = nullptr;
    }
    if ( g_pTaskManager != nullptr )
    {
      CRdvVmTaskManagerTransport::Terminate(g_pTaskManager);
      (*(void (__fastcall **)(CRdvVmTaskManagerTransport *))(*(_QWORD *)g_pTaskManager + 16LL))(g_pTaskManager);
      g_pTaskManager = nullptr;
    }
    if ( g_pUnifiedApi != nullptr )
    {
      (*(void (__fastcall **)(CUnifiedApiEndpoint *))(*(_QWORD *)g_pUnifiedApi + 8LL))(g_pUnifiedApi);
      (*(void (__fastcall **)(char *))(*((_QWORD *)g_pUnifiedApi + 1) + 16LL))((char *)g_pUnifiedApi + 8);
      g_pUnifiedApi = nullptr;
    }
    if ( g_pAllowList != nullptr )
    {
      (*(void (__fastcall **)(CAllowList *))(*(_QWORD *)g_pAllowList + 8LL))(g_pAllowList);
      (*(void (__fastcall **)(char *))(*((_QWORD *)g_pAllowList + 1) + 16LL))((char *)g_pAllowList + 8);
      g_pAllowList = nullptr;
    }
    goto LABEL_55;
  }
  v6 = CRdvVmbusTransport::CreateInstance(a1, &v23);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids,
        (unsigned int)v6);
    }
    v4 = v23;
    goto LABEL_30;
  }
  v4 = v23;
  if ( a1 == 1 )
  {
    v7 = 40;
    v8 = v26;
    do
    {
      if ( v7 == -2147483606 )
        break;
      v9 = *(_WORD *)((char *)v8 + (char *)L"RdvVmEndPointTransport" - v26);
      if ( v9 == 0 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 != 0 );
    v10 = v8 - 1;
    if ( v7 != 0 )
      v10 = v8;
    *v10 = 0;
    v5 = v7 == 0 ? 0x8007007A : 0;
    if ( v7 == 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 13;
        v13 = v5;
LABEL_29:
        WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids, v13);
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    v27 = (__m128i)v25;
    v28 = (__m128i)RdvVmEndPointInstanceGuidTransport;
    v14 = (*(__int64 (__fastcall **)(CRdvVmbusTransport *, _BYTE *, _QWORD, __int64 *))(*(_QWORD *)v4 + 40LL))(
            v4,
            v26,
            0,
            &v24);
    v5 = v14;
    if ( v14 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 14;
        v13 = (unsigned int)v14;
        goto LABEL_29;
      }
LABEL_30:
      if ( v4 != nullptr )
      {
        (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 56LL))(v4);
        (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 16LL))(v4);
        v4 = nullptr;
        v23 = nullptr;
      }
      goto LABEL_32;
    }
    v15 = RdvVmTraceChannel::CRdvVmTraceGuest::Open();
    if ( v15 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        15,
        &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids,
        (unsigned int)v15);
    }
    CRdvVmTaskManagerTransport::CreateInstance(&v25, v16);
    CRdvVmZeroConfig::CreateInstance(&v25, v17);
    CSessionMonitor::CreateInstance(&v25, v18);
    CUnifiedApiEndpoint::CreateInstance(&v25, v19);
    CAllowList::CreateInstance(&v25, v20);
    v21 = UvhdControlChannel::CUvhdControlGuest::Open();
    if ( v21 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        &WPP_70eeee49c6103b6b4e61c509035504e4_Traceguids,
        (unsigned int)v21);
    }
  }
  *a2 = v4;
  if ( v4 != nullptr )
    (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = 0;
LABEL_55:
  if ( v24 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    v24 = 0;
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 16LL))(v4);
  return v5;
}

// ==================== 0x1800063fc: VmRdvCore_DllMain(int) ====================
__int64 __fastcall VmRdvCore_DllMain(int a1)
{
  ULONG64 *v1; // rbx
  const GUID **v2; // rdi
  const GUID *v3; // r8
  RdVhd::Uvhd::CDirectoryHelper *v4; // rbx
  TRACEHANDLE v5; // rcx
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  if ( a1 != 0 )
  {
    qword_180074A98 = 0;
    v1 = (ULONG64 *)&WPP_MAIN_CB;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_RdvVmTransport;
    WPP_GLOBAL_Control = (RdVhd::Uvhd::CDirectoryHelper *)&WPP_MAIN_CB;
    v2 = (const GUID **)&WPP_REGISTRATION_GUIDS;
    WPP_MAIN_CB = 0;
    qword_180074AA0 = 1;
    do
    {
      v3 = *v2;
      TraceGuidReg.Guid = v3;
      ++v2;
      TraceGuidReg.RegHandle = nullptr;
      v1[4] = (ULONG64)v3;
      RegisterTraceGuidsW(WppControlCallback, v1, v3, 1u, &TraceGuidReg, nullptr, nullptr, v1 + 1);
      v1 = (ULONG64 *)*v1;
    }
    while ( v1 != nullptr );
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
    {
      while ( v4 != nullptr )
      {
        v5 = *((_QWORD *)v4 + 1);
        if ( v5 != 0 )
        {
          UnregisterTraceGuids(v5);
          *((_QWORD *)v4 + 1) = 0;
        }
        v4 = *(RdVhd::Uvhd::CDirectoryHelper **)v4;
      }
      WPP_GLOBAL_Control = (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control;
    }
  }
  return 0;
}

// ==================== 0x180006710: WppControlCallback ====================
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

// ==================== 0x18000d5f0: StringCbPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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
    v7 = _vsnwprintf(a1, v3 - 1, a3, Args);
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

// ==================== 0x18000d66c: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v5; // r10
  unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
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
    v7 = v5 == 0 ? 0x80070057 : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 != 0 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646;
        v12 = (char *)(a3 - (char *)v9);
        do
        {
          if ( v11 == 0 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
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
      v7 = v10 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  return v7;
}

// ==================== 0x18000d740: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x18000f8ac: StringCbCopyW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall StringCbCopyW(char *a1, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r9
  signed __int64 v5; // r10
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( v3 != 0 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v4 = 2147483646 - v3;
    v5 = a3 - a1;
    do
    {
      if ( v4 + v3 == 0 )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( v6 == 0 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --v3;
    }
    while ( v3 != 0 );
    v7 = (unsigned __int16 *)(a1 - 2);
    if ( v3 != 0 )
      v7 = (unsigned __int16 *)a1;
    *v7 = 0;
    return v3 == 0 ? 0x8007007A : 0;
  }
  return result;
}

// ==================== 0x18000fc10: staticSessionMonitorThread ====================
__int64 __fastcall staticSessionMonitorThread(HWND *lpThreadParameter)
{
  int v2; // eax

  v2 = CSessionMonitor::MonitorSessions(lpThreadParameter);
  if ( v2 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
      (unsigned int)v2);
  }
  (*((void (__fastcall **)(HWND *))*lpThreadParameter + 2))(lpThreadParameter);
  return 0;
}

// ==================== 0x18000fc80: staticSmWndProc(HWND__ *,uint,unsigned __int64,__int64) ====================
LRESULT __fastcall staticSmWndProc(HWND hWnd, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r14d
  CSessionMonitor *WindowLongPtrW; // rax
  void *v9; // rcx
  int v10; // eax
  BOOL v11; // ebx
  LONG_PTR v12; // rbx
  int (__fastcall *v13)(_QWORD, HWND, __int64, __int64); // rax

  v4 = 0;
  v5 = (unsigned int)a4;
  switch ( a2 )
  {
    case 1u:
      v12 = *a4;
      SetWindowLongPtrW(hWnd, -21, *a4);
      v13 = *(int (__fastcall **)(_QWORD, HWND, __int64, __int64))(v12 + 48);
      if ( v13 != nullptr )
      {
        return (__int64)v13(0, hWnd, 1, 0xFFFFFFFFLL) >> 63;
      }
      else if ( !WTSRegisterSessionNotification(hWnd, 1u) )
      {
        return -1;
      }
      break;
    case 2u:
      v11 = WTSUnRegisterSessionNotification(hWnd);
      PostQuitMessage(0);
      return v11 - 1LL;
    case 0x10u:
      DestroyWindow(hWnd);
      break;
    case 0x2B1u:
      WindowLongPtrW = (CSessionMonitor *)GetWindowLongPtrW(hWnd, -21);
      if ( a3 == 1 || a3 == 2 || a3 == 3 || a3 == 4 || a3 == 5 || a3 == 6 || a3 == 9 )
      {
        v10 = CSessionMonitor::HandleSessionChange(WindowLongPtrW, v5, a3);
        if ( v10 < 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36,
            &WPP_4fee30779ca2352ac37e825c7cd026e6_Traceguids,
            (unsigned int)v10);
        }
      }
      else if ( a3 == 11 )
      {
        v9 = *((void **)WindowLongPtrW + 7);
        if ( v9 != nullptr )
          SetEvent(v9);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
  }
  return v4;
}

// ==================== 0x180018df0: _IfFailHrTraceRdvVmEx(ushort const *,long,ushort const *,...) ====================
void _IfFailHrTraceRdvVmEx(char *a1, int a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 < 0 )
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(a1, 1, a2, a3, va);
}

// ==================== 0x180018e28: _TraceErrRdvVmEx(ushort const *,long,ushort const *,...) ====================
void _TraceErrRdvVmEx(char *a1, int a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(a1, 1, a2, a3, va);
}

// ==================== 0x180018e5c: _TraceNrmRdvVmEx(ushort const *,long,ushort const *,...) ====================
void _TraceNrmRdvVmEx(char *a1, int a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(a1, 3, a2, a3, va);
}

// ==================== 0x180018e90: _TraceWrnRdvVmEx(ushort const *,long,ushort const *,...) ====================
void _TraceWrnRdvVmEx(char *a1, int a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHostExV(a1, 2, a2, a3, va);
}

// ==================== 0x180019620: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180019680: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&stru_180074240);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_180074250 = 0;
    }
    ReleaseSRWLockExclusive(&stru_180074240);
  }
}

// ==================== 0x1800196e0: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x180021a8c: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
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
  __int64 i; // rdx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  LONG v17; // r8d
  unsigned __int64 v18; // r14
  LONG v19; // esi
  wil::details *v20; // rcx
  HANDLE Semaphore; // rdi
  int LastErrorFailHr; // eax
  unsigned int v23; // r8d
  unsigned int v24; // edi
  __int64 v25; // rdx
  LONG v26; // r8d
  wil::details *v27; // rcx
  HANDLE v28; // rdi
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  __int64 v31; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v35; // [rsp+30h] [rbp-D0h] BYREF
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
  v35 = 0;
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
  StringCchCatW(Name, 260, (char *)L"_p0");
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
      &v35,
      Semaphore);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
    v24 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v25 = 136;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        v23,
        (const char *)(unsigned int)LastErrorFailHr,
        dwFlagsa);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)v24, dwFlagsb);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v35);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v9);
      return v24;
    }
  }
  StringCchCatW(Name, 260, (char *)L"h");
  v26 = 1;
  if ( (_DWORD)v18 != 0 )
    v26 = v9 >> 33;
  v28 = CreateSemaphoreExW(nullptr, v18, v26, Name, 0, 0x1F0003u);
  if ( v28 != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &v35.m128i_u64[1],
      v28);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v27);
    v24 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v25 = 141;
      goto LABEL_21;
    }
  }
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = *a2;
  v31 = v35.m128i_i64[0];
  *a2 = 0;
  *(_OWORD *)(v9 + 16) = __PAIR128__(v35.m128i_u64[1], v31);
  v35 = 0u;
  memset_0((void *)(v9 + 34), 0, 0x56u);
  *(_WORD *)(v9 + 32) = 88;
  *(_DWORD *)(v9 + 36) = 1;
  memset_0((void *)(v9 + 40), 0, 0x50u);
  *a3 = v9;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v35);
  return 0;
}

// ==================== 0x1800255b8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x180025908: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x180029100: CreateNestedDirectory(ushort const *,_SECURITY_ATTRIBUTES *) ====================
__int64 __fastcall CreateNestedDirectory(char *lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  unsigned int v2; // ebx
  char *v5; // rax
  __int64 i; // rdx
  __int16 v7; // cx
  __int64 v8; // rcx
  char *v9; // rax
  signed int LastError; // eax
  bool v11; // sf
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  signed __int64 v15; // rdi
  WCHAR v16; // ax
  WCHAR *v17; // rax
  __int16 v18; // cx
  __int16 *v19; // rdi
  __int16 *v20; // rbp
  bool v21; // zf
  struct _SECURITY_ATTRIBUTES *v22; // rdx
  bool v23; // sf
  WCHAR PathName[3]; // [rsp+20h] [rbp-248h] BYREF
  __int16 v26; // [rsp+26h] [rbp-242h] BYREF

  v2 = 0;
  if ( lpPathName == nullptr )
    return (unsigned int)-2147024735;
  v5 = lpPathName;
  for ( i = 0x7FFFFFFF; i != 0; --i )
  {
    if ( *(_WORD *)v5 == 0 )
      break;
    v5 += 2;
  }
  if ( i != 0 && ((0x7FFFFFFF - i) & (unsigned __int64)-(__int64)(i != 0)) >= 2 && *((_WORD *)lpPathName + 1) == 58 )
  {
    v7 = *(_WORD *)lpPathName;
    if ( (unsigned __int16)(*(_WORD *)lpPathName - 97) <= 0x19u || (unsigned __int16)(v7 - 65) <= 0x19u )
      goto LABEL_17;
  }
  v8 = 0x7FFFFFFF;
  v9 = lpPathName;
  do
  {
    if ( *(_WORD *)v9 == 0 )
      break;
    v9 += 2;
    --v8;
  }
  while ( v8 != 0 );
  if ( v8 != 0
    && ((0x7FFFFFFF - v8) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64)) >= 2
    && *(_WORD *)lpPathName == 92
    && *((_WORD *)lpPathName + 1) == 92 )
  {
LABEL_17:
    if ( CreateDirectoryW((LPCWSTR)lpPathName, lpSecurityAttributes) )
    {
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v11 = LastError < 0;
      }
      if ( v11 )
      {
        if ( LastError == -2147024893 )
        {
          v12 = -1;
          do
            ++v12;
          while ( *(_WORD *)&lpPathName[2 * v12] != 0 );
          v13 = PathName;
          v14 = 260;
          if ( *(_WORD *)&lpPathName[2 * v12 - 2] == 92 )
          {
            v15 = lpPathName - (char *)PathName;
            do
            {
              if ( v14 == -2147483386 )
                break;
              v16 = *(WCHAR *)((char *)v13 + v15);
              if ( v16 == 0 )
                break;
              *v13++ = v16;
              --v14;
            }
            while ( v14 != 0 );
            v17 = v13 - 1;
            if ( v14 != 0 )
              v17 = v13;
            *v17 = 0;
            LastError = v14 == 0 ? 0x8007007A : 0;
          }
          else
          {
            LastError = StringCchPrintfW(PathName, 260, L"%s\\", lpPathName);
          }
          if ( LastError < 0 )
          {
            LastError = -2147024690;
          }
          else
          {
            v18 = v26;
            v19 = &v26;
            if ( v26 != 0 )
            {
              do
              {
                v20 = v19 + 1;
                if ( v18 == 92 )
                {
                  v21 = *v20 == 0;
                  v22 = lpSecurityAttributes;
                  *v19 = 0;
                  if ( !v21 )
                    v22 = nullptr;
                  if ( CreateDirectoryW(PathName, v22) )
                  {
                    LastError = 0;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v23 = LastError < 0;
                    if ( LastError > 0 )
                    {
                      LastError = (unsigned __int16)LastError | 0x80070000;
                      v23 = LastError < 0;
                    }
                    if ( !v23 )
                      LastError = -2147467259;
                  }
                  *v19 = 92;
                }
                v18 = *v20;
                ++v19;
              }
              while ( *v20 != 0 );
            }
          }
        }
      }
      else
      {
        LastError = -2147467259;
      }
    }
    if ( LastError != -2147024713 )
      return (unsigned int)LastError;
  }
  else
  {
    return (unsigned int)-2147024735;
  }
  return v2;
}

// ==================== 0x18003f32c: VmRdvCore_GetInstance_Export(IRdvVmbusTransport * *) ====================
__int64 __fastcall VmRdvCore_GetInstance_Export(struct IRdvVmbusTransport **a1)
{
  unsigned int v1; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // r9

  if ( a1 == nullptr )
  {
    v1 = 0x80070057;
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      return v1;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_18;
    v3 = 15;
LABEL_16:
    v5 = v1;
    goto LABEL_17;
  }
  *a1 = nullptr;
  if ( CRdvVmbusTransport::m_SingletonInstance == nullptr )
  {
    v1 = 0x80004003;
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      return v1;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_18;
    v3 = 17;
    goto LABEL_16;
  }
  v4 = (**(__int64 (__fastcall ***)(CRdvVmbusTransport *, GUID *, struct IRdvVmbusTransport **))CRdvVmbusTransport::m_SingletonInstance)(
         CRdvVmbusTransport::m_SingletonInstance,
         &IID_IRdvVmbusTransport,
         a1);
  v1 = v4;
  if ( v4 >= 0 )
    return v1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
    return v1;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 16;
    v5 = (unsigned int)v4;
LABEL_17:
    WPP_SF_d(*((_QWORD *)v2 + 2), v3, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v5);
    v2 = WPP_GLOBAL_Control;
  }
LABEL_18:
  if ( v2 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v2 + 28) & 1) != 0
    && *((_BYTE *)v2 + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)v2 + 2), 67, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v1);
  }
  return v1;
}

// ==================== 0x1800515e0: VmGetAppAllowListEntryByAlias ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmGetAppAllowListEntryByAlias(__int64 a1, char *a2, struct __MIDL_RdvAllowListRpc_0001 *a3)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rsi
  CGuestRpcServer *v6; // rbx
  int AppAllowListEntryByAlias; // ebp
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  _DWORD *v10; // rax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  signed __int32 *v13; // rdx
  signed __int32 v14; // eax
  signed __int32 v15; // ett

  Lock = Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  EnterCriticalSection(Lock);
  v6 = nullptr;
  AppAllowListEntryByAlias = 0;
  if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance == nullptr )
  {
    v8 = operator new(0x50u);
    v9 = v8;
    if ( v8 != nullptr )
    {
      *v8 = &CBaseUnknown::`vftable';
      *((_DWORD *)v8 + 2) = 0;
      *v8 = &CGuestRpcServer::`vftable';
      *((_BYTE *)v8 + 16) = 0;
      v8[3] = 0;
      v8[9] = 0;
      v10 = operator new(4u);
      v9[3] = v10;
      *v10 = 0;
      memset(v9 + 4, 0, 0x28u);
    }
    else
    {
      v9 = nullptr;
    }
    if ( v9 == nullptr )
    {
      AppAllowListEntryByAlias = -2147024882;
      goto LABEL_10;
    }
    Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance = (CGuestRpcServer *)v9;
  }
  v6 = Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(CGuestRpcServer *))(*(_QWORD *)Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance
                                              + 8LL))(Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance);
LABEL_10:
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  if ( AppAllowListEntryByAlias < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 73;
LABEL_29:
      WPP_SF_d(
        *((_QWORD *)v11 + 2),
        v12,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)AppAllowListEntryByAlias);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  v13 = *((signed __int32 **)v6 + 3);
  _m_prefetchw(v13);
  v14 = *v13;
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange(v13, v14, v14);
  }
  while ( v15 != v14 );
  if ( v14 != 1 )
  {
    AppAllowListEntryByAlias = -2147418113;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 74;
      goto LABEL_29;
    }
LABEL_30:
    RpcRaiseException((unsigned __int16)AppAllowListEntryByAlias);
  }
  AppAllowListEntryByAlias = CGuestRpcServer::VmGetAppAllowListEntryByAlias((CAllowList **)v6, a2, a3);
  if ( AppAllowListEntryByAlias < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 75;
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  (*(void (__fastcall **)(CGuestRpcServer *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)AppAllowListEntryByAlias;
}

// ==================== 0x1800517d0: VmVerifyAppAllowed ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmVerifyAppAllowed(__int64 a1, char *a2, char *a3, char a4, bool *a5)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rsi
  CGuestRpcServer *v9; // rbx
  int IsAppAllowed; // ebp
  _DWORD *v11; // rax
  _QWORD *v12; // r14
  _DWORD *v13; // rax
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  void *v16; // rdx
  bool v18; // [rsp+30h] [rbp-38h] BYREF
  CGuestRpcServer *v19; // [rsp+38h] [rbp-30h]

  v18 = false;
  Lock = Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  EnterCriticalSection(Lock);
  v9 = nullptr;
  IsAppAllowed = 0;
  if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance == nullptr )
  {
    v11 = operator new(0x50u);
    v12 = v11;
    if ( v11 != nullptr )
    {
      *(_QWORD *)v11 = &CBaseUnknown::`vftable';
      v11[2] = 0;
      *(_QWORD *)v11 = &CGuestRpcServer::`vftable';
      *((_BYTE *)v11 + 16) = 0;
      *((_QWORD *)v11 + 3) = 0;
      *((_QWORD *)v11 + 9) = 0;
      v13 = operator new(4u);
      v12[3] = v13;
      *v13 = 0;
      memset(v12 + 4, 0, 0x28u);
    }
    else
    {
      v12 = nullptr;
    }
    v19 = (CGuestRpcServer *)v12;
    if ( v12 == nullptr )
    {
      IsAppAllowed = -2147024882;
      goto LABEL_10;
    }
    Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance = v19;
  }
  v9 = Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance;
  if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance != nullptr )
    (*(void (__fastcall **)(CGuestRpcServer *))(*(_QWORD *)Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance
                                              + 8LL))(Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance);
LABEL_10:
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  if ( IsAppAllowed < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 76;
LABEL_27:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, (unsigned int)IsAppAllowed);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  v16 = *((void **)v9 + 3);
  _m_prefetchw(v16);
  if ( _InterlockedOr((volatile signed __int32 *)v16, 0) != 1 )
  {
    IsAppAllowed = -2147418113;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 77;
      goto LABEL_27;
    }
LABEL_28:
    RpcRaiseException((unsigned __int16)IsAppAllowed);
  }
  IsAppAllowed = CGuestRpcServer::VmVerifyIsAppAllowed((CAllowList **)v9, a2, a3, a4 != 0, &v18);
  if ( IsAppAllowed < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 78;
      goto LABEL_27;
    }
    goto LABEL_28;
  }
  *a5 = v18;
  if ( v9 != nullptr )
    (*(void (__fastcall **)(CGuestRpcServer *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)IsAppAllowed;
}

// ==================== 0x180052134: IsValidAliasName(ushort const *) ====================
char __fastcall IsValidAliasName(const unsigned __int16 *a1)
{
  char v1; // dl
  const unsigned __int16 *v2; // r8
  int v3; // r9d
  unsigned int v4; // eax
  unsigned __int8 v5; // cl
  __int64 v6; // rax

  v1 = 0;
  v2 = a1;
  if ( a1 != nullptr && *a1 != 0 )
  {
    v3 = 260;
    do
    {
      if ( --v3 == 0 )
        break;
      v4 = *v2++;
      v5 = v4;
      if ( v4 > 0x3C )
      {
        if ( v4 == 62 || v4 == 63 || v4 == 92 || v4 == 124 )
          return v1;
      }
      else
      {
        v6 = 0x1400848400000000LL;
        if ( _bittest64(&v6, v5) )
          return v1;
      }
    }
    while ( *v2 != 0 );
    return 1;
  }
  return v1;
}

// ==================== 0x180052336: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180052342: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180052410: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x180052430: _alloca_probe ====================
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

