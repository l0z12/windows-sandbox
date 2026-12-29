// Binary: cmclient.dll
// Group:  CmDebuggerApi.c
// Functions: 10

// ==================== 0x18000a8b0: CmDebuggerApi::CloseActivity(void *) ====================
__int64 __fastcall CmDebuggerApi::CloseActivity(CmDebuggerApi *this, __int64 a2, void **a3)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return CmsCloseActivity((__int64)&v4, a2, a3);
}

// ==================== 0x18000a8d0: CmDebuggerApi::CloseContainer(void * *) ====================
__int64 __fastcall CmDebuggerApi::CloseContainer(CmDebuggerApi *this, void **a2, void **a3)
{
  return CmsCloseContainer((__int64 *)a2, (__int64)a2, a3);
}

// ==================== 0x18000aa20: CmDebuggerApi::EnumerateContainers(_GUID *,ulong,ulong *) ====================
__int64 __fastcall CmDebuggerApi::EnumerateContainers(
        CmDebuggerApi *this,
        _GUID *a2,
        unsigned int a3,
        unsigned int *a4)
{
  *a4 = a3;
  return CmsDiagEnumerateContainers(a2);
}

// ==================== 0x18000aa40: CmDebuggerApi::GetContainerFriendlyName(void *,ushort *,ulong,ulong *) ====================
__int64 __fastcall CmDebuggerApi::GetContainerFriendlyName(
        CmDebuggerApi *this,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  return CmsGetContainerFriendlyName(a2, a3, a4, (int **)a5);
}

// ==================== 0x18000aab0: CmDebuggerApi::MapFolderToContainer(void *,ushort const *,ushort const *,int) ====================
__int64 __fastcall CmDebuggerApi::MapFolderToContainer(
        CmDebuggerApi *this,
        Container::Manager::Rpc *a2,
        const unsigned __int16 *a3,
        struct _CMS_MAPPED_FOLDER_PROPERTIES **a4,
        char a5)
{
  _QWORD v6[3]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]

  v7 = 0;
  v8 = 0;
  v6[2] = a5 & 1;
  v6[0] = a3;
  v6[1] = a4;
  return CmsMapFolderToContainerEx(a2, v6, (__int64)a3, a4);
}

// ==================== 0x18000aaf0: CmDebuggerApi::OpenContainer(_GUID *,void * *) ====================
__int64 __fastcall CmDebuggerApi::OpenContainer(CmDebuggerApi *this, _GUID *a2, void **a3)
{
  return CmsOpenContainer(a2, 12, 983295, (__int64)a3);
}

// ==================== 0x18000ad20: CmDebuggerApi::RunProcessInContainer(void *,ushort const *,ushort const *,int,ulong,void * *,void * *,ulong *) ====================
__int64 __fastcall CmDebuggerApi::RunProcessInContainer(
        CmDebuggerApi *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        DWORD dwMilliseconds,
        void **a7,
        void **a8,
        _DWORD *hObject)
{
  _DWORD *v9; // rsi
  int v11; // eax
  __int64 *v12; // rbx
  wil::details *v13; // rcx
  HANDLE Event; // rdi
  int v15; // eax
  unsigned int v16; // edi
  const char *v17; // r9
  int LastErrorFailHr; // eax
  DWORD v20; // eax
  __int64 v21; // rdx
  void **v22; // r8
  const char *v23; // r9
  __int64 *v24; // rcx
  int v25; // eax
  const char *v26; // r9
  __int64 v27; // rdx
  void **v28; // r8
  int v29; // eax
  const char *v30; // r9
  int v31; // [rsp+20h] [rbp-40h]
  int v32; // [rsp+20h] [rbp-40h]
  int v33; // [rsp+20h] [rbp-40h]
  _QWORD v34[3]; // [rsp+40h] [rbp-20h] BYREF
  int v35; // [rsp+58h] [rbp-8h]
  int v36; // [rsp+5Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 *v38; // [rsp+90h] [rbp+30h] BYREF

  v9 = hObject;
  v11 = a5;
  v12 = nullptr;
  v38 = nullptr;
  v34[1] = 0;
  v36 = 0;
  v34[0] = a3;
  v34[2] = a4;
  *hObject = -2147467259;
  v35 = v11;
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      (void **)&hObject,
      Event);
    v12 = (__int64 *)hObject;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v13);
    v16 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v31);
      return v16;
    }
  }
  v15 = CmsCreateProcessInContainer(a2, v34, v12, nullptr, a7, a8, &v38);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v20 = WaitForSingleObjectEx(v12, dwMilliseconds, false);
    if ( v20 == 258 )
    {
      v16 = 0x80070102;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)0x80070102LL,
        v32);
      v29 = CmsCloseProcess(&v38, v27, v28);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
          (const char *)(unsigned int)v29,
          v33);
      if ( v12 != nullptr && !CloseHandle(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9DD,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v30);
    }
    else
    {
      if ( v20 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xAE4,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v23);
      v24 = v38;
      *v9 = *((_DWORD *)v38 + 7);
      v16 = *((_DWORD *)v24 + 6);
      v25 = CmsCloseProcess(&v38, v21, v22);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
          (const char *)(unsigned int)v25,
          v32);
      if ( v12 != nullptr && !CloseHandle(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9DD,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v26);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)(unsigned int)v15,
      v32);
    if ( v12 != nullptr && !CloseHandle(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v17);
  }
  return v16;
}

// ==================== 0x18000af80: CmDebuggerApi::StartActivity(void *,ulong,void * *) ====================
__int64 __fastcall CmDebuggerApi::StartActivity(
        CmDebuggerApi *this,
        const _WNF_STATE_NAME *a2,
        DWORD a3,
        const _WNF_STATE_NAME **a4)
{
  int v7; // eax
  wil::details *v8; // rcx
  HANDLE Event; // rbx
  int v10; // eax
  unsigned int started; // ebx
  const char *v12; // r9
  int LastErrorFailHr; // eax
  const char *v14; // r9
  const _WNF_STATE_NAME *v15; // rdi
  __int64 v16; // rdx
  void **v17; // r8
  int v18; // eax
  const char *v19; // r9
  DWORD v20; // eax
  __int64 v21; // rdx
  void **v22; // r8
  const char *v23; // r9
  const char *v24; // r9
  HANDLE v25; // rcx
  const char *v26; // r9
  int v28; // eax
  const char *v29; // r9
  const _WNF_STATE_NAME *v30; // [rsp+20h] [rbp-20h] BYREF
  HANDLE hObject[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v7 = CmsRegisterForContainerNotifications(
         a2,
         (void (*)(struct _CMS_ACTIVITY_NOTIFICATION *, void *))utl::_RefCountVtable<utl::_RefCountStored<Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThreadState,utl::allocator<int>,0>,0>::_CallDeleter,
         nullptr);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)(unsigned int)v7,
      (int)v30);
  v30 = nullptr;
  *(_OWORD *)hObject = 0;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject[1],
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v8);
    started = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        (int)v30);
      if ( hObject[1] != nullptr && !CloseHandle(hObject[1]) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9DD,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v14);
      return started;
    }
  }
  v10 = CmsCreateActivity((__int64)a2, 12000, &v30);
  started = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)(unsigned int)v10,
      (int)v30);
    if ( hObject[1] != nullptr && !CloseHandle(hObject[1]) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v12);
    return started;
  }
  v15 = v30;
  started = CmsStartActivityAsync(
              v30,
              (void (*)(struct _CMS_ACTIVITY_NOTIFICATION *, void *))ActivityNotificationCallback,
              hObject);
  if ( (started & 0x80000000) != 0 )
  {
    v18 = CmsCloseActivity((__int64)&v30, v16, v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)(unsigned int)v18,
        (int)v30);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)started,
      (int)v30);
    if ( hObject[1] != nullptr && !CloseHandle(hObject[1]) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v19);
    return started;
  }
  v20 = WaitForSingleObjectEx(hObject[1], a3, false);
  if ( v20 == 258 )
  {
    v28 = CmsCloseActivity((__int64)&v30, v21, v22);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)(unsigned int)v28,
        (int)v30);
    started = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xE7,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
                (const char *)0x5B4,
                (unsigned int)v30);
    if ( hObject[1] != nullptr && !CloseHandle(hObject[1]) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v29);
    return started;
  }
  if ( v20 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAE4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v23);
  started = (unsigned int)hObject[0];
  if ( SLODWORD(hObject[0]) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)LODWORD(hObject[0]),
      (int)v30);
    if ( hObject[1] != nullptr && !CloseHandle(hObject[1]) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v24);
    return started;
  }
  v25 = hObject[1];
  *a4 = v15;
  if ( v25 != nullptr && !CloseHandle(v25) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v26);
  return 0;
}

// ==================== 0x18000b2c0: CmDebuggerApi::StartProcessInContainer(void *,ushort const *,ushort const *,int) ====================
__int64 __fastcall CmDebuggerApi::StartProcessInContainer(
        CmDebuggerApi *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v5; // eax
  __int64 v6; // rdx
  void **v7; // r8
  unsigned int v8; // ebx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  _QWORD v12[3]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-10h]
  int v14; // [rsp+5Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v16; // [rsp+80h] [rbp+18h] BYREF

  v12[1] = 0;
  v14 = 0;
  v16 = nullptr;
  v12[0] = a3;
  v12[2] = a4;
  v13 = a5;
  v5 = CmsCreateProcessInContainer(a2, v12, nullptr, nullptr, nullptr, nullptr, &v16);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v10 = CmsCloseProcess(&v16, v6, v7);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x126,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
        (const char *)(unsigned int)v10,
        v11);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\dbgapi.cpp",
      (const char *)(unsigned int)v5,
      v11);
    return v8;
  }
}

// ==================== 0x18000b370: CmDebuggerApi::UnmapFolderFromContainer(void *,ushort const *) ====================
__int64 __fastcall CmDebuggerApi::UnmapFolderFromContainer(
        CmDebuggerApi *this,
        __int64 a2,
        unsigned __int16 *a3,
        int **a4)
{
  return CmsUnmapFolderFromContainer(a2, a3, (__int64)a3, a4);
}

