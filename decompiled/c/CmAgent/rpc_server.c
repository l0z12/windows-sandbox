// Binary: CmAgent.dll
// Group:  rpc_server.c
// Functions: 15

// ==================== 0x180004db0: CmaRpcSrv_ApplyAdjustments ====================
__int64 __fastcall CmaRpcSrv_ApplyAdjustments(__int64 a1, Container::Manager::Agent::Core *a2, Csl *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Container::Manager::Agent::Core::ApplyAdjustments(a2, a3, (const unsigned __int16 *)a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16E,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

// ==================== 0x180004e00: CmaRpcSrv_CopyContainerTrace ====================
__int64 __fastcall CmaRpcSrv_CopyContainerTrace(__int64 a1, int a2, const WCHAR *a3, const char *a4)
{
  const WCHAR *v5; // rsi
  const WCHAR *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  ULONG v9; // r12d
  ULONG v10; // r14d
  struct _EVENT_TRACE_PROPERTIES *v11; // rax
  struct _EVENT_TRACE_PROPERTIES *v12; // rdi
  ULONG v13; // eax
  int LastError; // eax
  const std::nothrow_t *v15; // rdx
  const std::nothrow_t *v16; // rdx
  const char *v17; // r9
  int v18; // ebx
  unsigned int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x684,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        a4);
    v5 = L"ContainerSystemCollector";
    v6 = L"C:\\Windows\\Logs\\Containers\\ContainerTraceSystem.etl";
  }
  else
  {
    v5 = L"ContainerUserLogger";
    v6 = L"C:\\Windows\\Logs\\Containers\\ContainerTraceUser.etl";
  }
  v7 = -1;
  v8 = -1;
  do
    ++v8;
  while ( v5[v8] != 0 );
  v9 = 2 * v8 + 122;
  do
    ++v7;
  while ( v6[v7] != 0 );
  v10 = v9 + 2 * (v7 + 1);
  v11 = (struct _EVENT_TRACE_PROPERTIES *)operator new[](v10, (const std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 != nullptr )
  {
    memset_0(v11, 0, v10);
    v12->Wnode.BufferSize = v10;
    v12->Wnode.Flags = 0x20000;
    v12->LoggerNameOffset = 120;
    v12->LogFileNameOffset = v9;
    v13 = ControlTraceW(0, v5, v12, 3u);
    if ( v13 != 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x69E,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
                    (const char *)v13,
                    v20);
    }
    else
    {
      if ( CopyFileW(v6, a3, true) )
      {
        operator delete(v12, v16);
        return 0;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x6A1,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
                    v17);
    }
    v18 = LastError;
    operator delete(v12, v15);
    if ( v18 < 0 )
      goto LABEL_19;
    return 0;
  }
  v18 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x692,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
    (const char *)0x8007000ELL,
    v20);
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x184,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
    (const char *)(unsigned int)v18,
    v20);
  return (unsigned int)v18;
}

// ==================== 0x180004fc0: CmaRpcSrv_InitiateShutdown ====================
RPC_STATUS __fastcall CmaRpcSrv_InitiateShutdown(PRPC_ASYNC_STATE pAsync)
{
  NTSTATUS v2; // eax
  int v3; // eax
  int v4; // ebx
  DWORD v5; // eax
  DWORD dwReason; // [rsp+20h] [rbp-28h]
  DWORD dwReasona; // [rsp+20h] [rbp-28h]
  DWORD dwReasonb; // [rsp+20h] [rbp-28h]
  PVOID v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG v12; // [rsp+60h] [rbp+18h] BYREF
  int Reply; // [rsp+68h] [rbp+20h] BYREF

  v10[0] = nullptr;
  v12 = 19;
  v2 = RtlAcquirePrivilege(&v12, 1u, 0, v10);
  if ( v2 >= 0
    || (v3 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x52,
               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslPrivilege.h",
               (const char *)(unsigned int)v2,
               dwReason),
        v4 = v3,
        v3 >= 0) )
  {
    v5 = InitiateShutdownW(nullptr, nullptr, 0, 0x800Bu, 0x80000000);
    if ( v5 != 0 )
    {
      if ( v5 == 1115 )
        v4 = -2147023781;
      else
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x45B,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
               (const char *)v5,
               dwReasonb);
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x444,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v3,
      dwReasona);
  }
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)v10);
  Reply = v4;
  return RpcAsyncCompleteCall(pAsync, &Reply);
}

// ==================== 0x1800050c0: CmaRpcSrv_NotifyCreating ====================
RPC_STATUS __fastcall CmaRpcSrv_NotifyCreating(
        PRPC_ASYNC_STATE pAsync,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *Reply,
        int a6,
        Container::Manager::Agent::Core *a7,
        __int64 a8)
{
  __int128 v9; // xmm1
  int v10; // edx
  __int128 v11; // xmm0
  int v12; // ecx
  __int128 v13; // xmm2
  int v14; // eax
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  int v17; // [rsp+40h] [rbp-58h]
  __int128 v18; // [rsp+50h] [rbp-48h]
  int v19; // [rsp+60h] [rbp-38h]
  __int128 v20; // [rsp+70h] [rbp-28h]
  int v21; // [rsp+80h] [rbp-18h]

  v9 = 0;
  v10 = 0;
  v17 = 0;
  if ( a3 != nullptr )
  {
    v9 = *a3;
    LOBYTE(v17) = 1;
    v10 = v17;
  }
  v11 = 0;
  v12 = 0;
  v19 = 0;
  if ( a4 != nullptr )
  {
    v11 = *a4;
    LOBYTE(v19) = 1;
    v12 = v19;
  }
  v13 = 0;
  v14 = 0;
  v21 = 0;
  if ( Reply != nullptr )
  {
    v13 = *Reply;
    LOBYTE(v21) = 1;
    LODWORD(Reply) = a6;
    BYTE4(Reply) = 1;
    v14 = v21;
  }
  v20 = v13;
  v21 = v14;
  v18 = v11;
  v19 = v12;
  v16 = v9;
  v17 = v10;
  LODWORD(Reply) = Container::Manager::Agent::Core::NotifyCreating((Csl *)&v16, a7, a8);
  return RpcAsyncCompleteCall(pAsync, &Reply);
}

// ==================== 0x1800051d0: CmaRpcSrv_NotifyCreating2 ====================
// attributes: thunk
RPC_STATUS __fastcall CmaRpcSrv_NotifyCreating2(
        PRPC_ASYNC_STATE pAsync,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *Reply,
        int a6,
        Container::Manager::Agent::Core *a7,
        __int64 a8)
{
  return CmaRpcSrv_NotifyCreating(pAsync, a2, a3, a4, Reply, a6, a7, a8);
}

// ==================== 0x1800051e0: CmaRpcSrv_NotifyResuming ====================
// Hidden C++ exception states: #wind=1
RPC_STATUS __fastcall CmaRpcSrv_NotifyResuming(
        PRPC_ASYNC_STATE pAsync,
        __int64 a2,
        Container::Manager::Agent::Core *a3,
        Container::Manager::Agent::Core *a4)
{
  const struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *v7; // rdx
  int updated; // eax
  int v9; // ebx
  __int64 v10; // rdx
  struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *v11; // rdx
  const char *v13; // r9
  int Reply[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v15[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "NotifyResuming",
    (bool)a3);
  v15[0] = &CmAgentTraceProvider::NotifyResuming::`vftable';
  CmAgentTraceProvider::NotifyResuming::StartActivity((CmAgentTraceProvider::NotifyResuming *)v15);
  try
  {
    if ( a3 != nullptr )
    {
      updated = Container::Manager::Agent::Core::UpdateRuntimeFeatureConfigurations(a3, v7);
      v9 = updated;
      if ( updated < 0 )
      {
        v10 = 749;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)(unsigned int)updated,
          Reply[0]);
        v15[0] = &CmAgentTraceProvider::NotifyResuming::`vftable';
        wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
        wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
LABEL_15:
        Reply[0] = v9;
        return RpcAsyncCompleteCall(pAsync, Reply);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotPatchingImprovements>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HotPatchingImprovements> *)&`wil::Feature<__WilFeatureTraits_Feature_HotPatchingImprovements>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)a4 + 4) != 0 )
      {
        updated = Container::Manager::Agent::Core::UpdateHotPatches(a4, v11);
        v9 = updated;
        if ( updated < 0 )
        {
          v10 = 756;
          goto LABEL_5;
        }
      }
    }
    else if ( a4 != nullptr && *((_DWORD *)a4 + 4) != 0 )
    {
      updated = Container::Manager::Agent::Core::UpdateHotPatches(a4, v11);
      v9 = updated;
      if ( updated < 0 )
      {
        v10 = 763;
        goto LABEL_5;
      }
    }
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
      0);
    v15[0] = &CmAgentTraceProvider::NotifyResuming::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
    v9 = 0;
    goto LABEL_15;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      v13);
  }
}

// ==================== 0x180005340: CmaRpcSrv_NotifyResuming2 ====================
// attributes: thunk
RPC_STATUS __fastcall CmaRpcSrv_NotifyResuming2(
        PRPC_ASYNC_STATE pAsync,
        __int64 a2,
        Container::Manager::Agent::Core *a3,
        Container::Manager::Agent::Core *a4)
{
  return CmaRpcSrv_NotifyResuming(pAsync, a2, a3, a4);
}

// ==================== 0x180005350: CmaRpcSrv_OptimizeSnapshot ====================
__int64 __fastcall CmaRpcSrv_OptimizeSnapshot(__int64 a1, int a2, int *a3)
{
  unsigned int *v4; // rdx
  int v5; // eax
  int v6; // ebx
  int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  int v10[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v11[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v10[0] = a2;
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "OptimizeSnapshot",
    (bool)a3);
  v11[0] = &CmAgentTraceProvider::OptimizeSnapshot::`vftable';
  CmAgentTraceProvider::OptimizeSnapshot::StartActivity((CmAgentTraceProvider::OptimizeSnapshot *)v11);
  v5 = Container::Manager::Agent::Core::WaitForSystemQuiesce((Container::Manager::Agent::Core *)v10, v4);
  v6 = v5;
  if ( v5 == -2147023436 )
  {
    v7 = 1;
  }
  else
  {
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v5,
        v10[0]);
      v7 = 0;
      goto LABEL_7;
    }
    v7 = 0;
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    0);
  v6 = 0;
LABEL_7:
  v11[0] = &CmAgentTraceProvider::OptimizeSnapshot::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
  if ( v6 >= 0 )
  {
    *a3 = v7;
    result = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      (const char *)(unsigned int)v6,
      v10[0]);
    result = (unsigned int)v6;
  }
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      v8);
  }
  return result;
}

// ==================== 0x180005460: CmaRpcSrv_PrepareForSnapshot ====================
__int64 __fastcall CmaRpcSrv_PrepareForSnapshot(__int64 a1, _DWORD *a2, BOOL a3)
{
  unsigned int v3; // ebx
  int started; // eax
  Csl *v5; // rcx
  const unsigned __int16 *v6; // r8
  int v7; // edi
  int updated; // eax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  HKEY hKey; // [rsp+20h] [rbp-178h] BYREF
  HKEY v13; // [rsp+28h] [rbp-170h]
  _QWORD v14[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v3 = 0;
  v13 = nullptr;
  if ( a2 != nullptr )
  {
    LODWORD(hKey) = *a2;
    BYTE4(hKey) = 1;
    v3 = (unsigned int)hKey;
    v13 = hKey;
  }
  LODWORD(hKey) = a3;
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "PrepareForSnapshot",
    a3);
  v14[0] = &CmAgentTraceProvider::PrepareForSnapshot::`vftable';
  CmAgentTraceProvider::PrepareForSnapshot::StartActivity((CmAgentTraceProvider::PrepareForSnapshot *)v14);
  started = Container::Manager::Agent::Core::`anonymous namespace'::WaitForAutoStartServices(&hKey);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)started,
      (int)hKey);
    goto LABEL_17;
  }
  updated = Csl::CreateOrOpenRegistryKey(v5, (HKEY)&stru_1800419D8, v6, (enum Csl::RegistryKeyAccess)&hKey, nullptr);
  v7 = updated;
  if ( updated < 0 )
  {
    v9 = 1257;
    goto LABEL_7;
  }
  updated = Csl::RegistryKey::SetDwordValue((Csl::RegistryKey *)&hKey, L"Respecialize", 0);
  v7 = updated;
  if ( updated < 0 )
  {
    v9 = 1259;
    goto LABEL_7;
  }
  if ( BYTE4(v13) != 0 )
  {
    updated = Container::Manager::Agent::Core::`anonymous namespace'::UpdateUbrRegistryValue(v3);
    v7 = updated;
    if ( updated < 0 )
    {
      v9 = 1266;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
        (const char *)(unsigned int)updated,
        (int)hKey);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_17;
    }
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    0);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v7 = 0;
LABEL_17:
  v14[0] = &CmAgentTraceProvider::PrepareForSnapshot::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  if ( v7 >= 0 )
  {
    result = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      (const char *)(unsigned int)v7,
      (int)hKey);
    result = (unsigned int)v7;
  }
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x116,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      v10);
  }
  return result;
}

// ==================== 0x180005620: CmaRpcSrv_SetupViewOfMappedStorage ====================
__int64 __fastcall CmaRpcSrv_SetupViewOfMappedStorage(
        __int64 a1,
        Container::Manager::Agent::Core *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Agent::Core::SetupViewOfMappedStorage(a2, a3, a4, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x158,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180005670: CmaRpcSrv_UpdateHotPatches ====================
RPC_STATUS __fastcall CmaRpcSrv_UpdateHotPatches(
        PRPC_ASYNC_STATE pAsync,
        struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *a2,
        Container::Manager::Agent::Core *a3)
{
  int Reply; // [rsp+48h] [rbp+20h] BYREF

  Reply = Container::Manager::Agent::Core::UpdateHotPatches(a3, a2);
  return RpcAsyncCompleteCall(pAsync, &Reply);
}

// ==================== 0x1800056b0: CmaRpcSrv_UpdateHotPatches2 ====================
// attributes: thunk
RPC_STATUS __fastcall CmaRpcSrv_UpdateHotPatches2(
        PRPC_ASYNC_STATE pAsync,
        struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *a2,
        Container::Manager::Agent::Core *a3)
{
  return CmaRpcSrv_UpdateHotPatches(pAsync, a2, a3);
}

// ==================== 0x1800056c0: CmaRpcSrv_UpdateRuntimeFeatureConfigurations ====================
RPC_STATUS __fastcall CmaRpcSrv_UpdateRuntimeFeatureConfigurations(
        PRPC_ASYNC_STATE pAsync,
        const struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *a2,
        Container::Manager::Agent::Core *a3)
{
  int Reply; // [rsp+48h] [rbp+20h] BYREF

  Reply = Container::Manager::Agent::Core::UpdateRuntimeFeatureConfigurations(a3, a2);
  return RpcAsyncCompleteCall(pAsync, &Reply);
}

// ==================== 0x180005700: CmaRpcSrv_WaitForFirstBootExperienceComplete ====================
__int64 __fastcall CmaRpcSrv_WaitForFirstBootExperienceComplete(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4)
{
  int BootExperienceComplete; // eax
  int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  bool v11[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v12[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v11[0] = false;
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
    "WaitForFirstBootExperience",
    a3);
  v12[0] = &CmAgentTraceProvider::WaitForFirstBootExperience::`vftable';
  CmAgentTraceProvider::WaitForFirstBootExperience::StartActivity((CmAgentTraceProvider::WaitForFirstBootExperience *)v12);
  BootExperienceComplete = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForFirstBootExperienceComplete(
                             qword_18004D018,
                             a2,
                             a3,
                             v11);
  v8 = BootExperienceComplete;
  if ( BootExperienceComplete >= 0 )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
      0);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x486,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)BootExperienceComplete,
      *(int *)v11);
  }
  v12[0] = &CmAgentTraceProvider::WaitForFirstBootExperience::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
  if ( v8 >= 0 )
  {
    *a4 = v11[0];
    result = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      (const char *)(unsigned int)v8,
      *(int *)v11);
    result = (unsigned int)v8;
  }
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      v9);
  }
  return result;
}

// ==================== 0x180005810: CmaRpcSrv_WaitForFirstBootNoLogon ====================
__int64 __fastcall CmaRpcSrv_WaitForFirstBootNoLogon(__int64 a1, int a2, BOOL a3, int *a4)
{
  int started; // eax
  unsigned int *v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-188h] BYREF
  BOOL v13; // [rsp+28h] [rbp-180h] BYREF
  _QWORD v14[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v13 = a3;
  v12 = a2;
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "WaitForFirstBootNoLogon",
    a3);
  v14[0] = &CmAgentTraceProvider::WaitForFirstBootNoLogon::`vftable';
  CmAgentTraceProvider::WaitForFirstBootNoLogon::StartActivity((CmAgentTraceProvider::WaitForFirstBootNoLogon *)v14);
  started = Container::Manager::Agent::Core::`anonymous namespace'::WaitForAutoStartServices(&v12);
  v7 = started;
  if ( started < 0 )
  {
    v8 = 1198;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
      (const char *)(unsigned int)started,
      v12);
    v9 = 0;
    goto LABEL_10;
  }
  started = Container::Manager::Agent::Core::WaitForSystemQuiesce((Container::Manager::Agent::Core *)&v13, v6);
  v7 = started;
  if ( started == -2147023436 )
  {
    v9 = 1;
  }
  else
  {
    if ( started < 0 )
    {
      v8 = 1210;
      goto LABEL_3;
    }
    v9 = 0;
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14,
    0);
  v7 = 0;
LABEL_10:
  v14[0] = &CmAgentTraceProvider::WaitForFirstBootNoLogon::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v14);
  if ( v7 >= 0 )
  {
    *a4 = v9;
    result = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      (const char *)(unsigned int)v7,
      v12);
    result = (unsigned int)v7;
  }
  try
  {
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\api.cpp",
      v10);
  }
  return result;
}

