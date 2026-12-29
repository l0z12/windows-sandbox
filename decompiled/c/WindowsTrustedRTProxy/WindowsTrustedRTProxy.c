// Binary: WindowsTrustedRTProxy.sys
// Group:  WindowsTrustedRTProxy.c
// Functions: 9

// ==================== 0x1c0001020: DriverUnload ====================
void __fastcall DriverUnload(struct _DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  ;
}


// ==================== 0x1c000102c: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&WindowsTrustedRT_BIND_INFO;
  if ( off_1C00040A8 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C00040A8 + 80;
    while ( 1 )
    {
      while ( v0 + 8 <= v1 && *(_QWORD *)v0 == 0 )
        v0 += 8;
      if ( v0 < v1 )
      {
        if ( v0 + 80 > v1 || *(_DWORD *)v0 != 80 )
        {
LABEL_16:
          DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
          break;
        }
      }
      else
      {
        v0 = v1;
      }
      if ( v0 == nullptr )
        goto LABEL_16;
      if ( v0 >= v1 )
        break;
      v2 = *((void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *))v0
           + 8);
      if ( v2 != nullptr )
        v2(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v0);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v0);
      v0 += *(unsigned int *)v0;
    }
  }
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}


// ==================== 0x1c0001130: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c0001164: FxDriverEntryWorker ====================
NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  int inited; // ebx
  NTSTATUS v7; // eax
  GUID *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  _QWORD v10[3]; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (PWSTR)&unk_1C00040F0;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes()) < 0 )
    {
LABEL_10:
      FxStubDriverUnloadCommon();
      return inited;
    }
    v7 = DriverEntry(DriverObject, RegistryPath);
    inited = v7;
    if ( v7 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v7, &DestinationString);
      if ( off_1C00040A8 != &__KMDF_CLASS_BIND_START )
      {
        memset(v10, 0, 12);
        v8 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v9 = 24;
        if ( (int)WdfLdrQueryInterface(&v8) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v10 + 4))(&WdfBindInfo, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_1C00042F8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c00012f0: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C00042F8 != nullptr && qword_1C00042F8 != FxStubDriverUnload )
    qword_1C00042F8();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c0001324: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (unsigned int *)&WindowsTrustedRT_BIND_INFO; ; i = (unsigned int *)((char *)v4 + *v4) )
    {
      while ( i + 2 <= (unsigned int *)&__KMDF_CLASS_BIND_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&__KMDF_CLASS_BIND_END )
        return v1;
      if ( i + 20 > (unsigned int *)&__KMDF_CLASS_BIND_END )
        break;
      if ( *i != 80 )
        break;
      v4 = i;
      if ( i == nullptr )
        break;
      v5 = *((__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))i
           + 7);
      off_1C00040A8 = i;
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, i);
        v1 = v6;
        if ( v6 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v4 + 7),
            v4,
            *((const wchar_t **)v4 + 1),
            v6);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v4,
            *((const wchar_t **)v4 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &__KMDF_CLASS_BIND_START,
      &__KMDF_CLASS_BIND_END,
      -1073741701);
  }
  return 3221225595LL;
}


// ==================== 0x1c00014ac: ?FxStubInitTypes@@YAJXZ ====================
__int64 __fastcall FxStubInitTypes()
{
  unsigned int *i; // rcx
  unsigned int *v2; // rbx
  __int64 (*v3)(void); // rax

  if ( &__KMDF_TYPE_INIT_START <= (_UNKNOWN *)__KMDF_TYPE_INIT_END )
  {
    for ( i = (unsigned int *)__KMDF_TYPE_INIT_END; ; i = (unsigned int *)((char *)v2 + *v2) )
    {
      while ( i + 2 <= (unsigned int *)__KMDF_TYPE_INIT_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)__KMDF_TYPE_INIT_END )
        break;
      if ( i + 10 > (unsigned int *)__KMDF_TYPE_INIT_END || *i != 40 || (v2 = i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = *((__int64 (**)(void))i + 4);
      if ( v3 != nullptr )
        *((_QWORD *)i + 3) = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &__KMDF_TYPE_INIT_START,
      __KMDF_TYPE_INIT_END,
      -1073741701);
    return 3221225595LL;
  }
}


// ==================== 0x1c0007010: TreeProxyEvtAddDevice ====================
__int64 __fastcall TreeProxyEvtAddDevice(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _WORD *v4; // rax
  _WORD *v5; // rdx
  __int16 v6; // ax
  __int16 v7; // cx
  WCHAR *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  v13 = 0;
  v10 = 0;
  v11 = 0;
  Guid = 0;
  GuidString = 0;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1016))(
             WdfDriverGlobals,
             a2,
             1,
             512,
             0,
             &v10);
  if ( (int)result >= 0 )
  {
    v4 = (_WORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64 *))(WdfFunctions_01015 + 1552))(
                    WdfDriverGlobals,
                    v10,
                    &v11);
    v5 = v4;
    if ( v4[(v11 >> 1) - 1] != 0 )
      return 3221225858LL;
    v6 = *v4;
    if ( v6 != 0 )
    {
      v7 = v6;
      do
      {
        v6 = v7;
        if ( v7 == 92 )
          break;
        v6 = *++v5;
        v7 = *v5;
      }
      while ( *v5 != 0 );
    }
    if ( v6 != 92 )
      return 3221225858LL;
    v8 = v5 + 1;
    GuidString.Buffer = v8;
    v9 = -1;
    do
      ++v9;
    while ( v8[v9] != 0 );
    GuidString.Length = 2 * v9;
    GuidString.MaximumLength = 2 * v9;
    if ( RtlGUIDFromString(&GuidString, &Guid) < 0 )
      return 3221225858LL;
    else
      return ((__int64 (__fastcall *)(WDFOBJECT, __int64, GUID *, _QWORD, __int64 *))qword_1C0004328)(
               TrBindContext,
               a2,
               &Guid,
               0,
               &v13);
  }
  return result;
}


// ==================== 0x1c000803c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v3; // ebx
  _DWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall *v6)(__int64, __int64); // [rsp+48h] [rbp-20h]
  void (__fastcall *v7)(struct _DRIVER_OBJECT *, PVOID, ULONG); // [rsp+50h] [rbp-18h]
  __int64 v8; // [rsp+58h] [rbp-10h]
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v5[1] = 0;
  v8 = 0;
  v9 = 0;
  v5[0] = 32;
  v6 = TreeProxyEvtAddDevice;
  v7 = DriverUnload;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _DWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0,
         v5,
         &v9);
  if ( v3 >= 0 )
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)DriverUnload, nullptr);
  return v3;
}

