// Binary: vmrdvcore.dll
// Group:  Singleton/CTUnknownSingletonBase.c
// Functions: 5

// ==================== 0x180005e00: Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::Release(void) ====================
__int64 __fastcall Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::Release(
        Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0> *this)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rbx
  unsigned __int32 v3; // edi

  Lock = Singleton::CTSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest,0>::GetLock();
  EnterCriticalSection(Lock);
  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v3 == 0 && this != nullptr )
    (*(void (__fastcall **)(Singleton::CTUnknownSingletonBase<RdvVmTraceChannel::CRdvVmTraceGuest, 0> *, __int64))(*(_QWORD *)this + 24LL))(
      this,
      1);
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  return v3;
}

// ==================== 0x180005e80: Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::Release(void) ====================
__int64 __fastcall Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::Release(
        Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0> *this)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rbx
  unsigned __int32 v3; // edi

  Lock = Singleton::CTSingletonBase<UvhdControlChannel::CUvhdControlGuest,0>::GetLock();
  EnterCriticalSection(Lock);
  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v3 == 0 && this != nullptr )
    (*(void (__fastcall **)(Singleton::CTUnknownSingletonBase<UvhdControlChannel::CUvhdControlGuest, 0> *, __int64))(*(_QWORD *)this + 24LL))(
      this,
      1);
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  return v3;
}

// ==================== 0x180011e18: Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::GetInstance(CGuestRpcServer * *) ====================
// Hidden C++ exception states: #wind=4
static __int64 __fastcall Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::GetInstance(CGuestRpcServer **a1)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rdi
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _DWORD *v6; // rax
  CGuestRpcServer *v7; // rdi
  struct _RTL_CRITICAL_SECTION *v9; // [rsp+38h] [rbp+10h]

  Lock = Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  v9 = Lock;
  EnterCriticalSection(Lock);
  if ( a1 == nullptr )
  {
    v3 = 0x80070057;
    goto LABEL_14;
  }
  *a1 = nullptr;
  if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance != nullptr )
    goto LABEL_10;
  v4 = operator new(0x50u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *v4 = &CBaseUnknown::`vftable';
    *((_DWORD *)v4 + 2) = 0;
    *v4 = &CGuestRpcServer::`vftable';
    *((_BYTE *)v4 + 16) = 0;
    v4[3] = 0;
    v4[9] = 0;
    v6 = operator new(4u);
    v5[3] = v6;
    *v6 = 0;
    memset(v5 + 4, 0, 0x28u);
  }
  else
  {
    v5 = nullptr;
  }
  if ( v5 != nullptr )
  {
    Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance = (CGuestRpcServer *)v5;
LABEL_10:
    v3 = 0;
    v7 = Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance;
    if ( Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance != nullptr )
      (*(void (__fastcall **)(CGuestRpcServer *))(*(_QWORD *)Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance
                                                + 8LL))(Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance);
    *a1 = v7;
    goto LABEL_13;
  }
  v3 = 0x8007000E;
LABEL_13:
  Lock = v9;
LABEL_14:
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  return v3;
}

// ==================== 0x1800500dc: Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::~CTUnknownSingletonBase<CGuestRpcServer,0>(void) ====================
void __fastcall Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::~CTUnknownSingletonBase<CGuestRpcServer,0>(
        Singleton::CTUnknownSingletonBase<class CGuestRpcServer, 0> *this)
{
  *(_QWORD *)this = &Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::`vftable';
  Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance = nullptr;
  *(_QWORD *)this = &CBaseUnknown::`vftable';
}

// ==================== 0x180050890: Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::Release(void) ====================
__int64 __fastcall Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::Release(
        Singleton::CTUnknownSingletonBase<CGuestRpcServer, 0> *this)
{
  struct _RTL_CRITICAL_SECTION *Lock; // rbx
  unsigned __int32 v3; // edi

  Lock = Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  EnterCriticalSection(Lock);
  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v3 == 0 && this != nullptr )
    (*(void (__fastcall **)(Singleton::CTUnknownSingletonBase<CGuestRpcServer, 0> *, __int64))(*(_QWORD *)this + 24LL))(
      this,
      1);
  if ( Lock != nullptr )
    LeaveCriticalSection(Lock);
  return v3;
}

