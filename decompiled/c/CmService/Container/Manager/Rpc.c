// Binary: CmService.dll
// Group:  Container/Manager/Rpc.c
// Functions: 12

// ==================== 0x1801916ec: Container::Manager::Rpc::EnsureAdminOrSystem(void) ====================
__int64 __fastcall Container::Manager::Rpc::EnsureAdminOrSystem(
        Container::Manager::Rpc *this,
        __int64 a2,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *a3)
{
  int v3; // eax
  bool *v4; // r8
  unsigned int v5; // ebx
  char *v7; // rbx
  int IsAdminOrSystem; // eax
  unsigned int v9; // edi
  unsigned int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  hObject = nullptr;
  v3 = Container::Manager::Rpc::OpenRpcClientAccessToken(
         8u,
         (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
         a3);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
      (const char *)(unsigned int)v3,
      v10);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v5;
  }
  v7 = (char *)hObject;
  v12 = 0;
  IsAdminOrSystem = Csl::IsAdminOrSystem(hObject, &v12, v4);
  v9 = IsAdminOrSystem;
  if ( IsAdminOrSystem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
      (const char *)(unsigned int)IsAdminOrSystem,
      v10);
LABEL_7:
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    return v9;
  }
  if ( v12 == 0 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x186,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
           (const char *)5,
           v10);
    goto LABEL_7;
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  return 0;
}

// ==================== 0x180192990: Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *),void *>(ulong,void (*)(_RPC_ASYNC_STATE *,void *),void * &&) ====================
int __fastcall Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *),void *>(
        DWORD dwMilliseconds,
        __int64 a2,
        void (*a3)(_RPC_ASYNC_STATE *, void *),
        void **a4)
{
  unsigned int v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  const char *v10; // r9
  DWORD LastError; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  const char *v14; // r9
  unsigned int v15; // edi
  unsigned int v16; // ebx
  unsigned int Reply[4]; // [rsp+20h] [rbp-98h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+30h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&pAsync, 0, sizeof(pAsync));
  v6 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( v6 != 0 )
  {
    v7 = (const char *)v6;
    v8 = 132;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v7,
             Reply[0]);
  }
  pAsync.u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)CreateEventW(nullptr, false, false, nullptr);
  if ( pAsync.u.APC.NotificationRoutine == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v10);
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  CmaRpcClt_InitiateShutdown(&pAsync, *(_QWORD *)a3);
  LastError = WaitForSingleObject(pAsync.u.APC.NotificationRoutine, dwMilliseconds);
  v12 = 0;
  if ( LastError != 0 )
  {
    if ( LastError == 128 )
    {
      v12 = 735;
    }
    else if ( LastError == 258 )
    {
      v12 = 1460;
    }
    else
    {
      if ( LastError == -1 )
        LastError = GetLastError();
      v12 = LastError;
    }
    v13 = RpcAsyncCancelCall(&pAsync, true);
    if ( v13 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xBE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v13,
        Reply[0]);
    if ( WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF) != 0 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        v14);
  }
  Reply[0] = 0;
  v15 = RpcAsyncCompleteCall(&pAsync, Reply);
  CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v12 != 0 )
  {
    if ( v15 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v15,
        Reply[0]);
    v7 = (const char *)v12;
    v8 = 208;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v7,
             Reply[0]);
  }
  if ( v15 != 0 )
  {
    v7 = (const char *)v15;
    v8 = 212;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v7,
             Reply[0]);
  }
  v16 = Reply[0];
  if ( (Reply[0] & 0x80000000) == 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)Reply[0],
    Reply[0]);
  return v16;
}

// ==================== 0x180192c08: Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(ulong,void (*)(_RPC_ASYNC_STATE *,void *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void * &&,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &) ====================
int __fastcall Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(
        DWORD dwMilliseconds,
        void (__fastcall *a2)(struct _RPC_ASYNC_STATE *, _QWORD, _QWORD),
        void (*a3)(_RPC_ASYNC_STATE *, void *, struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *),
        void **a4)
{
  unsigned int v8; // eax
  const char *v9; // r9
  __int64 v10; // rdx
  const char *v12; // r9
  DWORD LastError; // eax
  unsigned int v14; // ebx
  unsigned int v15; // eax
  const char *v16; // r9
  unsigned int v17; // edi
  unsigned int v18; // ebx
  unsigned int Reply[4]; // [rsp+20h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  memset_0(&pAsync, 0, sizeof(pAsync));
  v8 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( v8 != 0 )
  {
    v9 = (const char *)v8;
    v10 = 132;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v9,
             Reply[0]);
  }
  pAsync.u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)CreateEventW(nullptr, false, false, nullptr);
  if ( pAsync.u.APC.NotificationRoutine == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v12);
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  a2(&pAsync, *(_QWORD *)a3, *a4);
  LastError = WaitForSingleObject(pAsync.u.APC.NotificationRoutine, dwMilliseconds);
  v14 = 0;
  if ( LastError != 0 )
  {
    if ( LastError == 128 )
    {
      v14 = 735;
    }
    else if ( LastError == 258 )
    {
      v14 = 1460;
    }
    else
    {
      if ( LastError == -1 )
        LastError = GetLastError();
      v14 = LastError;
    }
    v15 = RpcAsyncCancelCall(&pAsync, true);
    if ( v15 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xBE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v15,
        Reply[0]);
    if ( WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF) != 0 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        v16);
  }
  Reply[0] = 0;
  v17 = RpcAsyncCompleteCall(&pAsync, Reply);
  CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v14 != 0 )
  {
    if ( v17 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v17,
        Reply[0]);
    v9 = (const char *)v14;
    v10 = 208;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v9,
             Reply[0]);
  }
  if ( v17 != 0 )
  {
    v9 = (const char *)v17;
    v10 = 212;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v9,
             Reply[0]);
  }
  v18 = Reply[0];
  if ( (Reply[0] & 0x80000000) == 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)Reply[0],
    Reply[0]);
  return v18;
}

// ==================== 0x180192e88: Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *),void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *>(ulong,void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *),void * &&,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &&) ====================
int __fastcall Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *),void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *>(
        DWORD dwMilliseconds,
        __int64 a2,
        void (*a3)(_RPC_ASYNC_STATE *, void *, struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *),
        void **a4)
{
  unsigned int v7; // eax
  const char *v8; // r9
  __int64 v9; // rdx
  const char *v11; // r9
  DWORD LastError; // eax
  unsigned int v13; // ebx
  unsigned int v14; // eax
  const char *v15; // r9
  unsigned int v16; // edi
  unsigned int v17; // ebx
  unsigned int Reply[4]; // [rsp+20h] [rbp-A8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&pAsync, 0, sizeof(pAsync));
  v7 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( v7 != 0 )
  {
    v8 = (const char *)v7;
    v9 = 132;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v8,
             Reply[0]);
  }
  pAsync.u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)CreateEventW(nullptr, false, false, nullptr);
  if ( pAsync.u.APC.NotificationRoutine == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v11);
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  CmaRpcClt_UpdateRuntimeFeatureConfigurations(&pAsync, *(_QWORD *)a3, *a4);
  LastError = WaitForSingleObject(pAsync.u.APC.NotificationRoutine, dwMilliseconds);
  v13 = 0;
  if ( LastError != 0 )
  {
    if ( LastError == 128 )
    {
      v13 = 735;
    }
    else if ( LastError == 258 )
    {
      v13 = 1460;
    }
    else
    {
      if ( LastError == -1 )
        LastError = GetLastError();
      v13 = LastError;
    }
    v14 = RpcAsyncCancelCall(&pAsync, true);
    if ( v14 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xBE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v14,
        Reply[0]);
    if ( WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF) != 0 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        v15);
  }
  Reply[0] = 0;
  v16 = RpcAsyncCompleteCall(&pAsync, Reply);
  CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v13 != 0 )
  {
    if ( v16 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v16,
        Reply[0]);
    v8 = (const char *)v13;
    v9 = 208;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v8,
             Reply[0]);
  }
  if ( v16 != 0 )
  {
    v8 = (const char *)v16;
    v9 = 212;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v8,
             Reply[0]);
  }
  v17 = Reply[0];
  if ( (Reply[0] & 0x80000000) == 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)Reply[0],
    Reply[0]);
  return v17;
}

// ==================== 0x180193100: Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(ulong,void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void * &&,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &) ====================
int __fastcall Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(
        DWORD dwMilliseconds,
        void (__fastcall *a2)(struct _RPC_ASYNC_STATE *, _QWORD, _QWORD, _QWORD),
        void (*a3)(_RPC_ASYNC_STATE *, void *, struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *, struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *),
        void **a4,
        struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION **a5)
{
  unsigned int v9; // eax
  const char *v10; // r9
  __int64 v11; // rdx
  const char *v13; // r9
  DWORD LastError; // eax
  unsigned int v15; // ebx
  unsigned int v16; // eax
  const char *v17; // r9
  unsigned int v18; // edi
  int v19; // ebx
  unsigned int v20; // [rsp+20h] [rbp-C8h]
  int Reply[4]; // [rsp+30h] [rbp-B8h] BYREF
  struct _RPC_ASYNC_STATE pAsync; // [rsp+40h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(&pAsync, 0, sizeof(pAsync));
  v9 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( v9 != 0 )
  {
    v10 = (const char *)v9;
    v11 = 132;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v11,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v10,
             v20);
  }
  pAsync.u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)CreateEventW(nullptr, false, false, nullptr);
  if ( pAsync.u.APC.NotificationRoutine == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v13);
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  a2(&pAsync, *(_QWORD *)a3, *a4, *a5);
  LastError = WaitForSingleObject(pAsync.u.APC.NotificationRoutine, dwMilliseconds);
  v15 = 0;
  if ( LastError != 0 )
  {
    if ( LastError == 128 )
    {
      v15 = 735;
    }
    else if ( LastError == 258 )
    {
      v15 = 1460;
    }
    else
    {
      if ( LastError == -1 )
        LastError = GetLastError();
      v15 = LastError;
    }
    v16 = RpcAsyncCancelCall(&pAsync, true);
    if ( v16 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xBE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v16,
        v20);
    if ( WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF) != 0 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        v17);
  }
  Reply[0] = 0;
  v18 = RpcAsyncCompleteCall(&pAsync, Reply);
  CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v15 != 0 )
  {
    if ( v18 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v18,
        v20);
    v10 = (const char *)v15;
    v11 = 208;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v11,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v10,
             v20);
  }
  if ( v18 != 0 )
  {
    v10 = (const char *)v18;
    v11 = 212;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v11,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v10,
             v20);
  }
  v19 = Reply[0];
  if ( Reply[0] >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Reply[0],
    v20);
  return v19;
}

// ==================== 0x180193390: Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_GUID *,_GUID *,_GUID *,ulong,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_GUID * &,_GUID * &,_GUID * &,ulong &,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(ulong,void (*)(_RPC_ASYNC_STATE *,void *,_GUID *,_GUID *,_GUID *,ulong,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void * &&,_GUID * &,_GUID * &,_GUID * &,ulong &,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &) ====================
int __fastcall Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *,_GUID *,_GUID *,_GUID *,unsigned long,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *,_CMA_HOT_PATCH_MIRRORING_INFORMATION *),void *,_GUID * &,_GUID * &,_GUID * &,unsigned long &,_CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION * &,_CMA_HOT_PATCH_MIRRORING_INFORMATION * &>(
        DWORD dwMilliseconds,
        void (__fastcall *a2)(struct _RPC_ASYNC_STATE *, _QWORD, _QWORD, _QWORD),
        void (*a3)(_RPC_ASYNC_STATE *, void *, _GUID *, _GUID *, _GUID *, unsigned int, struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION *, struct _CMA_HOT_PATCH_MIRRORING_INFORMATION *),
        void **a4,
        _GUID **a5,
        _GUID **a6,
        _GUID **a7,
        unsigned int *a8,
        struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION **a9)
{
  unsigned int v13; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  const char *v17; // r9
  DWORD LastError; // eax
  unsigned int v19; // ebx
  unsigned int v20; // eax
  const char *v21; // r9
  unsigned int v22; // edi
  int v23; // ebx
  unsigned int v24[2]; // [rsp+20h] [rbp-108h]
  int Reply; // [rsp+50h] [rbp-D8h] BYREF
  struct _CMA_RUNTIME_VELOCITY_MIRRORING_INFORMATION **v26; // [rsp+58h] [rbp-D0h]
  unsigned int *v27; // [rsp+60h] [rbp-C8h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v27 = a8;
  v26 = a9;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v13 = RpcAsyncInitializeHandle(&pAsync, 0x70u);
  if ( v13 != 0 )
  {
    v14 = (const char *)v13;
    v15 = 132;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v15,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v14,
             v24[0]);
  }
  pAsync.u.APC.NotificationRoutine = (PFN_RPCNOTIFICATION_ROUTINE)CreateEventW(nullptr, false, false, nullptr);
  if ( pAsync.u.APC.NotificationRoutine == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v17);
  pAsync.UserInfo = nullptr;
  pAsync.NotificationType = RpcNotificationTypeEvent;
  *(_QWORD *)v24 = *a6;
  a2(&pAsync, *(_QWORD *)a3, *a4, *a5);
  LastError = WaitForSingleObject(pAsync.u.APC.NotificationRoutine, dwMilliseconds);
  v19 = 0;
  if ( LastError != 0 )
  {
    if ( LastError == 128 )
    {
      v19 = 735;
    }
    else if ( LastError == 258 )
    {
      v19 = 1460;
    }
    else
    {
      if ( LastError == -1 )
        LastError = GetLastError();
      v19 = LastError;
    }
    v20 = RpcAsyncCancelCall(&pAsync, true);
    if ( v20 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xBE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v20,
        v24[0]);
    if ( WaitForSingleObject(pAsync.u.APC.NotificationRoutine, 0xFFFFFFFF) != 0 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xBF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        v21);
  }
  Reply = 0;
  v22 = RpcAsyncCompleteCall(&pAsync, &Reply);
  CloseHandle(pAsync.u.APC.NotificationRoutine);
  if ( v19 != 0 )
  {
    if ( v22 != 0 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xCF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
        (const char *)v22,
        v24[0]);
    v14 = (const char *)v19;
    v15 = 208;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v15,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v14,
             v24[0]);
  }
  if ( v22 != 0 )
  {
    v14 = (const char *)v22;
    v15 = 212;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v15,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
             v14,
             v24[0]);
  }
  v23 = Reply;
  if ( Reply >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)Reply,
    v24[0]);
  return v23;
}

// ==================== 0x180193690: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,ulong,int *),void *,ulong &,ulong &,int *>(long (*)(void *,ulong,ulong,int *),void * &&,ulong &,ulong &,int * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,unsigned long,int *),void *,unsigned long &,unsigned long &,int *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, unsigned int, int *),
        void **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this)(
         *(_QWORD *)a2,
         *(unsigned int *)a3,
         *a4,
         *(_QWORD *)a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x18019371c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong,int *),void *,ulong &,int *>(long (*)(void *,ulong,int *),void * &&,ulong &,int * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long,int *),void *,unsigned long &,int *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int, int *),
        void **a3,
        unsigned int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmaRpcClt_OptimizeSnapshot(*(_QWORD *)a2, *(unsigned int *)a3, *(_QWORD *)a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x18019378c: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ulong *,ulong),void *,ulong * &,ulong &>(long (*)(void *,ulong *,ulong),void * &&,ulong * &,ulong &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned long *,unsigned long),void *,unsigned long * &,unsigned long &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, unsigned int *, unsigned int),
        void **a3,
        unsigned int **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmaRpcClt_PrepareForSnapshot(*(_QWORD *)a2, *a3, *(unsigned int *)a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1801937fc: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ushort const *,ushort const *,ushort const *),void *,ushort const *,ushort const *,ushort const * &>(long (*)(void *,ushort const *,ushort const *,ushort const *),void * &&,ushort const * &&,ushort const * &&,ushort const * &) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *),void *,unsigned short const *,unsigned short const *,unsigned short const * &>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *),
        void **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CmaRpcClt_SetupViewOfMappedStorage(*(_QWORD *)a2, *a3, *a4, *a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v5,
    v8);
  return v6;
}

// ==================== 0x180193878: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,ushort const *,ushort const *),void *,ushort const *,ushort const *>(long (*)(void *,ushort const *,ushort const *),void * &&,ushort const * &&,ushort const * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,unsigned short const *,unsigned short const *),void *,unsigned short const *,unsigned short const *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, const unsigned __int16 *, const unsigned __int16 *),
        void **a3,
        const unsigned __int16 **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmaRpcClt_ApplyAdjustments(*(_QWORD *)a2, *a3, *a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1801938e8: Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,_CMA_LOGGER_TYPE,ushort const *),void *,_CMA_LOGGER_TYPE &,ushort const *>(long (*)(void *,_CMA_LOGGER_TYPE,ushort const *),void * &&,_CMA_LOGGER_TYPE &,ushort const * &&) ====================
__int64 __fastcall Container::Manager::Rpc::InvokeStubFunction<long (*)(void *,enum _CMA_LOGGER_TYPE,unsigned short const *),void *,enum _CMA_LOGGER_TYPE &,unsigned short const *>(
        Container::Manager::Rpc *this,
        int (*a2)(void *, enum _CMA_LOGGER_TYPE, const unsigned __int16 *),
        void **a3,
        enum _CMA_LOGGER_TYPE *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmaRpcClt_CopyContainerTrace(*(_QWORD *)a2, *(unsigned int *)a3, *(_QWORD *)a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\RpcUtilities.h",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

