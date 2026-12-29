// Binary: vmrdvcore.dll
// Group:  CGuestRpcServer.c
// Functions: 13

// ==================== 0x180050118: CGuestRpcServer::~CGuestRpcServer(void) ====================
void __fastcall CGuestRpcServer::~CGuestRpcServer(CGuestRpcServer *this)
{
  int v2; // eax
  void *v3; // rcx

  *(_QWORD *)this = &CGuestRpcServer::`vftable';
  v2 = CGuestRpcServer::Terminate(this);
  if ( v2 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
      (unsigned int)v2);
  }
  v3 = *((void **)this + 3);
  if ( v3 != nullptr )
  {
    operator delete(v3);
    *((_QWORD *)this + 3) = 0;
  }
  *(_QWORD *)this = &Singleton::CTUnknownSingletonBase<CGuestRpcServer,0>::`vftable';
  Singleton::CTSingletonBase<CGuestRpcServer,0>::GetLock();
  Singleton::CTSingletonBase<CGuestRpcServer,0>::m_pInstance = nullptr;
  *(_QWORD *)this = &CBaseUnknown::`vftable';
}

// ==================== 0x180050260: CGuestRpcServer::CopyVmbusAppEntryToRPCAppEntry(VmAllowListAppInfo const *,__MIDL_RdvAllowListRpc_0001 *) ====================
static __int64 __fastcall CGuestRpcServer::CopyVmbusAppEntryToRPCAppEntry(
        const struct VmAllowListAppInfo *a1,
        struct __MIDL_RdvAllowListRpc_0001 *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r11
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  char Src[512]; // [rsp+20h] [rbp-628h] BYREF
  unsigned __int16 v11[256]; // [rsp+220h] [rbp-428h] BYREF
  int v12; // [rsp+420h] [rbp-228h]
  unsigned __int16 v13[256]; // [rsp+424h] [rbp-224h] BYREF
  char v14; // [rsp+624h] [rbp-24h]

  memset_0(Src, 0, 0x608u);
  if ( a1 == nullptr || a2 == nullptr )
    return (unsigned int)-2147024809;
  v4 = StringCbCopyW(Src, 0x200u, (char *)a1);
  if ( v4 >= 0 )
  {
    v4 = StringCbCopyW((char *)v11, v5, (char *)a1 + 512);
    if ( v4 >= 0 )
    {
      v12 = *((_DWORD *)a1 + 256);
      v4 = StringCbCopyW((char *)v13, v8, (char *)a1 + 1028);
      if ( v4 >= 0 )
      {
        v14 = *((_BYTE *)a1 + 1540);
        memcpy_0(a2, Src, 0x608u);
        return (unsigned int)v4;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 72;
        goto LABEL_8;
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 71;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 70;
LABEL_8:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x18005040c: CGuestRpcServer::DoStopRpcServer(bool,bool) ====================
__int64 __fastcall CGuestRpcServer::DoStopRpcServer(CGuestRpcServer *this, char a2, char a3)
{
  HANDLE *v3; // rcx
  unsigned int v4; // ebx
  int v7; // eax
  RPC_STATUS v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((HANDLE **)this + 9);
  v4 = 0;
  if ( v3 != nullptr && (v7 = CAllowList::CancelPendingCalls(v3), v4 = v7, v7 < 0) )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        54,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)v7);
    }
  }
  else
  {
    if ( a2 != 0 )
    {
      BindingVector = nullptr;
      v8 = RpcServerInqBindings(&BindingVector);
      if ( v8 != 0 )
      {
        if ( v8 > 0 )
          v4 = (unsigned __int16)v8 | 0x80070000;
        else
          v4 = v8;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 56, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, v4);
        }
      }
      else
      {
        v9 = RpcEpUnregister(&unk_180055B60, BindingVector, nullptr);
        if ( v9 != 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, v9);
        }
      }
      if ( BindingVector != nullptr )
        RpcBindingVectorFree(&BindingVector);
    }
    if ( a3 != 0 )
    {
      v10 = RpcServerUnregisterIf(&unk_180055B60, nullptr, 1u);
      if ( v10 != 0
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, v10);
      }
    }
  }
  return v4;
}

// ==================== 0x1800505c8: CGuestRpcServer::Initialize(CAllowList *) ====================
__int64 __fastcall CGuestRpcServer::Initialize(CGuestRpcServer *this, CAllowList *a2)
{
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9

  v4 = 0;
  if ( *((_BYTE *)this + 16) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 14;
      v7 = 2147549183LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, v7);
    }
  }
  else
  {
    InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 9) = a2;
      (*(void (__fastcall **)(char *))(*((_QWORD *)a2 + 1) + 8LL))((char *)a2 + 8);
      *((_BYTE *)this + 16) = 1;
      return v4;
    }
    v7 = 2147942487LL;
    v4 = 0x80070057;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 15;
      goto LABEL_6;
    }
  }
  return v4;
}

// ==================== 0x180050698: CGuestRpcServer::IsExpectedProtSeq(void *) ====================
static __int64 __fastcall CGuestRpcServer::IsExpectedProtSeq(void *a1)
{
  RPC_STATUS v1; // eax
  signed int v2; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  __int64 v4; // rdx
  BOOL v5; // edi
  RPC_STATUS v6; // eax
  int v7; // eax
  int v8; // eax
  RPC_WSTR Protseq; // [rsp+78h] [rbp+10h] BYREF
  RPC_WSTR StringBinding; // [rsp+80h] [rbp+18h] BYREF

  StringBinding = nullptr;
  Protseq = nullptr;
  v1 = RpcBindingToStringBindingW(a1, &StringBinding);
  v2 = v1;
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( v2 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_9;
    }
    v4 = 43;
    goto LABEL_8;
  }
  v6 = RpcStringBindingParseW(StringBinding, nullptr, &Protseq, nullptr, nullptr, nullptr);
  v2 = v6;
  if ( v6 > 0 )
    v2 = (unsigned __int16)v6 | 0x80070000;
  if ( v2 >= 0 )
  {
    v5 = CompareStringEx(&LocaleName, 1u, Protseq, -1, L"ncalrpc", -1, nullptr, nullptr, 0) != 2;
    goto LABEL_18;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 44;
LABEL_8:
    WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, (unsigned int)v2);
  }
LABEL_9:
  v5 = true;
LABEL_18:
  if ( Protseq != nullptr )
  {
    v7 = RpcStringFreeW(&Protseq);
    if ( v7 != 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        45,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)v7);
    }
  }
  if ( StringBinding != nullptr )
  {
    v8 = RpcStringFreeW(&StringBinding);
    if ( v8 != 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( v8 > 0 )
        v8 = (unsigned __int16)v8 | 0x80070000;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        46,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)v8);
    }
  }
  if ( v2 >= 0 )
    return v5;
  return (unsigned int)v2;
}

// ==================== 0x180050910: CGuestRpcServer::RpcSecurityCallback(void *,void *) ====================
__int64 __fastcall CGuestRpcServer::RpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  signed int IsExpectedProtSeq; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  RPC_STATUS v8; // eax
  unsigned int AuthnLevel; // [rsp+50h] [rbp+18h] BYREF
  RPC_AUTHZ_HANDLE Privs; // [rsp+58h] [rbp+20h] BYREF

  Privs = nullptr;
  AuthnLevel = 0;
  IsExpectedProtSeq = CGuestRpcServer::IsExpectedProtSeq(Context);
  if ( IsExpectedProtSeq < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 37;
LABEL_6:
      WPP_SF_d(
        *((_QWORD *)v4 + 2),
        v5,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)IsExpectedProtSeq);
      return (IsExpectedProtSeq >> 31) & 0x8001011B;
    }
    return (IsExpectedProtSeq >> 31) & 0x8001011B;
  }
  if ( IsExpectedProtSeq == 1 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_13;
    }
    v7 = 38;
    goto LABEL_12;
  }
  v8 = RpcBindingInqAuthClientW(Context, &Privs, nullptr, &AuthnLevel, nullptr, nullptr);
  IsExpectedProtSeq = v8;
  if ( v8 > 0 )
    IsExpectedProtSeq = (unsigned __int16)v8 | 0x80070000;
  if ( IsExpectedProtSeq >= 0 )
  {
    if ( AuthnLevel == 6 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
      }
      return (IsExpectedProtSeq >> 31) & 0x8001011B;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
LABEL_13:
      IsExpectedProtSeq = -2147024891;
      return (IsExpectedProtSeq >> 31) & 0x8001011B;
    }
    v7 = 40;
LABEL_12:
    WPP_SF_(*((_QWORD *)v6 + 2), v7, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    goto LABEL_13;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = 39;
    goto LABEL_6;
  }
  return (IsExpectedProtSeq >> 31) & 0x8001011B;
}

// ==================== 0x180050ab8: CGuestRpcServer::SetServerIsRunning(bool) ====================
__int64 __fastcall CGuestRpcServer::SetServerIsRunning(CGuestRpcServer *this, char a2)
{
  volatile signed __int32 *v2; // r8
  unsigned int v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx

  v2 = *((volatile signed __int32 **)this + 3);
  v3 = 0;
  if ( a2 != 0 )
  {
    if ( _InterlockedCompareExchange(v2, 1, 0) != 0 )
    {
      v3 = 0x8000FFFF;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 22;
LABEL_12:
        WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, 2147549183LL);
      }
    }
  }
  else if ( _InterlockedCompareExchange(v2, 0, 1) != 1 )
  {
    v3 = 0x8000FFFF;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 23;
      goto LABEL_12;
    }
  }
  return v3;
}

// ==================== 0x180050b5c: CGuestRpcServer::ShouldBeStarted(void) ====================
static __int64 __fastcall CGuestRpcServer::ShouldBeStarted()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  unsigned int v3; // ebx
  BOOL v4; // edi
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  struct _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 284;
  VersionInformation.dwMajorVersion = 6;
  v0 = VerSetConditionMask(0, 2u, 1u);
  VersionInformation.dwMinorVersion = 1;
  v1 = VerSetConditionMask(v0, 1u, 1u);
  VersionInformation.wProductType = 1;
  v2 = VerSetConditionMask(v1, 0x80u, 1u);
  v3 = 0;
  v4 = VerifyVersionInfoW(&VersionInformation, 0x83u, v2);
  if ( v4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v6 = 10;
LABEL_10:
      WPP_SF_(*((_QWORD *)v5 + 2), v6, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v6 = 11;
      goto LABEL_10;
    }
  }
  LOBYTE(v3) = !v4;
  return v3;
}

// ==================== 0x180050c90: CGuestRpcServer::StartRpcServer(void) ====================
__int64 __fastcall CGuestRpcServer::StartRpcServer(CGuestRpcServer *this)
{
  signed int v1; // ebx
  char v2; // bp
  char v4; // r14
  signed __int32 *v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RPC_STATUS v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  RPC_STATUS v12; // eax
  RPC_STATUS v13; // eax
  RPC_STATUS v14; // eax
  RPC_STATUS v15; // eax
  int IsRunning; // eax
  int v17; // eax
  RPC_BINDING_VECTOR *BindingVector; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  BindingVector = nullptr;
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = *((signed __int32 **)this + 3);
  _m_prefetchw(v5);
  v6 = *v5;
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5, v6, v6);
  }
  while ( v7 != v6 );
  if ( v6 != 1 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    }
    v8 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 1u, (RPC_WSTR)L"RdvVmAllowListRpc", nullptr);
    v1 = v8;
    if ( v8 == 1740 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
        v9 = WPP_GLOBAL_Control;
      }
      v1 = 0;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( v8 > 0 )
        v1 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v1 >= 0 )
    {
      v12 = RpcServerInqBindings(&BindingVector);
      v1 = v12;
      if ( v12 > 0 )
        v1 = (unsigned __int16)v12 | 0x80070000;
      if ( v1 >= 0 )
      {
        v13 = RpcEpRegisterW(&unk_180055B60, BindingVector, nullptr, (RPC_WSTR)L"VM Allow-List Provider RPC");
        v1 = v13;
        if ( v13 > 0 )
          v1 = (unsigned __int16)v13 | 0x80070000;
        if ( v1 >= 0 )
        {
          v4 = 1;
          v14 = RpcServerRegisterAuthInfoW(nullptr, 0xAu, nullptr, nullptr);
          v1 = v14;
          if ( v14 > 0 )
            v1 = (unsigned __int16)v14 | 0x80070000;
          if ( v1 >= 0 )
          {
            v15 = RpcServerRegisterIfEx(
                    &unk_180055B60,
                    nullptr,
                    nullptr,
                    0x29u,
                    1u,
                    (RPC_IF_CALLBACK_FN *)CGuestRpcServer::RpcSecurityCallback);
            v1 = v15;
            if ( v15 > 0 )
              v1 = (unsigned __int16)v15 | 0x80070000;
            if ( v1 >= 0 )
            {
              v2 = 1;
              IsRunning = CGuestRpcServer::SetServerIsRunning(this, 1);
              v1 = IsRunning;
              if ( IsRunning >= 0 )
              {
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
                }
                v1 = 0;
              }
              else
              {
                v9 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v10 = 32;
                  v11 = (unsigned int)IsRunning;
                  goto LABEL_22;
                }
              }
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 31;
                goto LABEL_21;
              }
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 30;
              goto LABEL_21;
            }
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 29;
            goto LABEL_21;
          }
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 28;
          goto LABEL_21;
        }
      }
    }
    else if ( v9 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)v9 + 28) & 4) != 0
           && *((_BYTE *)v9 + 25) >= 2u )
    {
      v10 = 27;
LABEL_21:
      v11 = (unsigned int)v1;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, v11);
    }
  }
  if ( BindingVector != nullptr )
  {
    RpcBindingVectorFree(&BindingVector);
    BindingVector = nullptr;
  }
  if ( v1 < 0 )
  {
    v17 = CGuestRpcServer::DoStopRpcServer(this, v4, v2);
    if ( v17 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)v17);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return (unsigned int)v1;
}

// ==================== 0x180051040: CGuestRpcServer::StopRpcServer(void) ====================
__int64 __fastcall CGuestRpcServer::StopRpcServer(CGuestRpcServer *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // r14
  signed __int32 *v3; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned int v6; // esi
  int v7; // eax
  int IsRunning; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = *((signed __int32 **)this + 3);
  _m_prefetchw(v3);
  v4 = *v3;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(v3, v4, v4);
  }
  while ( v5 != v4 );
  if ( v4 != 1 )
  {
    v6 = 0x8000FFFF;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 48, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids, 2147549183LL);
    }
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
  }
  v7 = CGuestRpcServer::DoStopRpcServer(this, 1, 1);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
      (unsigned int)v7);
  }
  IsRunning = CGuestRpcServer::SetServerIsRunning(this, 0);
  v6 = IsRunning;
  if ( IsRunning < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
      goto LABEL_27;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      goto LABEL_23;
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51,
      &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
      (unsigned int)IsRunning);
  }
  v9 = WPP_GLOBAL_Control;
LABEL_23:
  if ( v9 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v9 + 28) & 4) != 0
    && *((_BYTE *)v9 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v9 + 2), 52, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
  }
LABEL_27:
  LeaveCriticalSection(v2);
  return v6;
}

// ==================== 0x1800511d8: CGuestRpcServer::Terminate(void) ====================
__int64 __fastcall CGuestRpcServer::Terminate(CGuestRpcServer *this)
{
  unsigned int v2; // edi
  RdVhd::Uvhd::CDirectoryHelper *v3; // rcx
  signed __int32 *v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  __int64 v8; // rcx

  v2 = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 16) != 0 )
  {
    v4 = *((signed __int32 **)this + 3);
    _m_prefetchw(v4);
    v5 = *v4;
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(v4, v5, v5);
    }
    while ( v6 != v5 );
    if ( v5 == 1 && (v7 = CGuestRpcServer::StopRpcServer(this), v2 = v7, v7 < 0) )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20,
          &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
          (unsigned int)v7);
      }
    }
    else
    {
      v8 = *((_QWORD *)this + 9);
      if ( v8 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
        *((_QWORD *)this + 9) = 0;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      *((_BYTE *)this + 16) = 0;
    }
  }
  else if ( v3 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)v3 + 28) & 4) != 0
         && *((_BYTE *)v3 + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)v3 + 2), 19, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
  }
  return v2;
}

// ==================== 0x180051308: CGuestRpcServer::VmGetAppAllowListEntryByAlias(ushort const *,__MIDL_RdvAllowListRpc_0001 *) ====================
__int64 __fastcall CGuestRpcServer::VmGetAppAllowListEntryByAlias(
        CAllowList **this,
        char *a2,
        struct __MIDL_RdvAllowListRpc_0001 *a3)
{
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  int AppAliasAllowListEntry; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[1552]; // [rsp+20h] [rbp-638h] BYREF

  memset_0(v13, 0, 0x608u);
  if ( a3 != nullptr )
  {
    if ( IsValidAliasName((const unsigned __int16 *)a2) )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
      }
      AppAliasAllowListEntry = CAllowList::GetAppAliasAllowListEntry(*(this + 9), a2, (struct VmAllowListAppInfo *)v13);
      v6 = AppAliasAllowListEntry;
      if ( AppAliasAllowListEntry >= 0 )
      {
        AppAliasAllowListEntry = CGuestRpcServer::CopyVmbusAppEntryToRPCAppEntry(
                                   (const struct VmAllowListAppInfo *)v13,
                                   a3);
        v6 = AppAliasAllowListEntry;
        if ( AppAliasAllowListEntry >= 0 )
          return v6;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v6;
        }
        v11 = 63;
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v6;
        }
        v11 = 62;
      }
      WPP_SF_d(
        *((_QWORD *)v10 + 2),
        v11,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)AppAliasAllowListEntry);
      return v6;
    }
    v6 = 0x80070057;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 60;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 0x80070057;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 59;
LABEL_6:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    }
  }
  return v6;
}

// ==================== 0x1800514b0: CGuestRpcServer::VmVerifyIsAppAllowed(ushort const *,ushort const *,bool,bool *) ====================
__int64 __fastcall CGuestRpcServer::VmVerifyIsAppAllowed(CAllowList **this, char *a2, char *a3, char a4, bool *a5)
{
  int IsAppAllowed; // eax
  unsigned int v10; // edi

  if ( a2 != nullptr && a3 != nullptr && a5 != nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    }
    IsAppAllowed = CAllowList::VerifyIsAppAllowed(*(this + 9), a2, a3, a4, a5);
    v10 = IsAppAllowed;
    if ( IsAppAllowed < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68,
        &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids,
        (unsigned int)IsAppAllowed);
    }
  }
  else
  {
    v10 = 0x80070057;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 66, &WPP_8d4d707c5d273bd30da63689d5f06ddb_Traceguids);
    }
  }
  return v10;
}

