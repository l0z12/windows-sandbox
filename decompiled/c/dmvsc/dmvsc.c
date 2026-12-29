// Binary: dmvsc.sys
// Group:  dmvsc.c
// Functions: 74

// ==================== 0x1400013c0: WppClassicProviderCallback ====================
void __fastcall __spoils<> WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 <= 1u )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v4 = *a3;
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
    }
    *(_QWORD *)(a4 + 24) = v4;
  }
}


// ==================== 0x1400013f4: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_14000B1D8 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_14000B1D8 + 80;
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


// ==================== 0x1400014f0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x140001524: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (PWSTR)&unk_14000B250;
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
      if ( off_14000B1D8 != &__KMDF_CLASS_BIND_START )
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
        qword_14000B458 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1400016b0: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_14000B458 != nullptr && qword_14000B458 != FxStubDriverUnload )
    qword_14000B458();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1400016e4: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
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
    for ( i = (unsigned int *)&__KMDF_CLASS_BIND_END; ; i = (unsigned int *)((char *)v4 + *v4) )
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
      off_14000B1D8 = i;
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


// ==================== 0x14000186c: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x140001940: DmcPowerUpWorkItemRoutine ====================
void __fastcall DmcPowerUpWorkItemRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v3; // rdi
  int v4; // eax
  int v5; // ecx
  int v6; // r8d

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         Context,
         off_14000B110);
  v4 = DmcWorkerStart(Context);
  if ( v4 < 0 && ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
    McTemplateK0zq_EtwWriteTransfer(
      v5,
      (unsigned int)&DMCLOG_OPERATION_FAILURE,
      v6,
      (unsigned int)L"Start channel and worker",
      v4);
  KeSetEvent((PRKEVENT)(v3 + 40), 0, 0);
}


// ==================== 0x140002108: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  int v2; // r10d
  _DWORD *v3; // rax
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v6; // edx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD **)a1;
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 128) = a2;
  *v3 = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v5 = v3[2];
  v6 = v3[1];
  if ( v6 >= v4 || (v6 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 132) = v6;
  if ( v2 == v6 )
  {
    if ( v5 == 0 )
      return 532;
    ++**(_QWORD **)(a1 + 152);
  }
  return 0;
}


// ==================== 0x140002168: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rdi
  unsigned int v4; // r11d
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 40);
  if ( *v2 == (unsigned __int64)a2
    && (unsigned int)(*(_DWORD *)(a1 + 72) + *(_DWORD *)(a1 + 140) - *(_DWORD *)(a1 + 76)) < 0x40 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  }
  v6 = *(_DWORD *)(a1 + 68);
  v7 = 0;
  *(_DWORD *)(a1 + 68) = a2;
  v2[1] = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v8 = *v2;
  v9 = v2[3] & 0xFFFFFFF8;
  if ( *v2 >= v4 || (v8 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 64) = v8;
  if ( v9 != 0 )
  {
    v10 = v6 - v8 - 8;
    if ( v10 >= v4 )
      v10 += v4;
    v11 = a2 - v8 - 8;
    if ( v11 >= v4 )
      v11 += v4;
    if ( v11 >= v9 && v10 < v9 )
      return 532;
  }
  if ( a2 == v8 )
    return 531;
  return v7;
}


// ==================== 0x14000222c: PkGetReceiveBuffer ====================
__int64 __fastcall PkGetReceiveBuffer(__int64 a1, _DWORD *a2, __int128 **a3, unsigned int *a4, _OWORD *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r10d
  unsigned int v9; // r11d
  unsigned int v11; // r10d
  __int128 *v12; // r8
  __int128 v13; // xmm0
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  int v16; // eax

  v5 = (unsigned int)*a2;
  v7 = *(_DWORD *)(a1 + 64);
  v9 = *(_DWORD *)(a1 + 40);
  if ( v7 == (_DWORD)v5 )
  {
    v7 = **(_DWORD **)(a1 + 24);
    if ( v7 >= v9 || (v7 & 7) != 0 )
      return 3221225730LL;
    *(_DWORD *)(a1 + 64) = v7;
    if ( v7 == (_DWORD)v5 )
      return 3221225489LL;
  }
  v11 = v7 - v5;
  v12 = (__int128 *)(*(_QWORD *)(a1 + 32) + v5);
  v13 = *v12;
  v14 = 8 * (unsigned __int16)WORD2(*(_QWORD *)v12);
  v15 = v14 + 8;
  if ( v14 < 0x10 )
    return 3221225730LL;
  if ( v11 >= v9 )
    v11 += v9;
  if ( v15 > v11 )
    return 3221225730LL;
  *a4 = v14;
  *a3 = v12;
  v16 = v15 + v5 - v9;
  if ( v15 + (unsigned int)v5 < v9 )
    v16 = v15 + v5;
  *a2 = v16;
  *a5 = v13;
  return 0;
}


// ==================== 0x1400022e8: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r11d
  unsigned int v6; // ebp
  const void *v7; // rsi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // edx
  signed __int32 v21; // [rsp+0h] [rbp-8h] BYREF

  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v7 = (const void *)(a1[1] + a2);
  v11 = v6 + 8;
  _m_prefetchw(v7);
  v12 = *((_DWORD *)a1 + 33) - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  v13 = 0;
  if ( v12 >= v11 )
    goto LABEL_25;
  v14 = *a1;
  v15 = *(_DWORD *)(*a1 + 4);
  if ( v15 >= v5 || (v15 & 7) != 0 )
    return (unsigned int)-1073741566;
  *((_DWORD *)a1 + 33) = v15;
  v12 = v15 - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  if ( v12 >= v11 )
    goto LABEL_25;
  if ( v11 < v5 )
  {
    if ( *((_DWORD *)a1 + 34) == 0
      && (unsigned int)(*((_DWORD *)a1 + 18) + *((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 19)) < 0x40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 35);
    }
    v16 = a2 - *((_DWORD *)a1 + 32);
    if ( v16 >= v5 )
      v16 += v5;
    v17 = v5 - 8;
    v18 = v11 + v16;
    if ( v18 < v5 )
      v17 = v18;
    *(_DWORD *)(v14 + 12) = v17;
    *((_DWORD *)a1 + 34) = v6;
    _InterlockedOr(&v21, 0);
    v19 = *(_DWORD *)(v14 + 4);
    if ( v19 < v5 && (v19 & 7) == 0 )
    {
      *((_DWORD *)a1 + 33) = v19;
      v12 = v19 - a2 - 8;
      if ( v12 >= v5 )
        v12 += v5;
      if ( v12 < v11 )
        return (unsigned int)-2147483643;
LABEL_25:
      *a4 = v7;
      *a5 = v12 - 8;
      return v13;
    }
    return (unsigned int)-1073741566;
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x140002438: PkSendPacketSimple ====================
__int64 __fastcall PkSendPacketSimple(__int64 a1, const void *a2, unsigned int a3, __int64 a4, int a5)
{
  size_t v5; // rsi
  __int64 v8; // rbx
  __int64 result; // rax
  unsigned int v10; // ebp
  _DWORD *v11; // rcx
  int v12; // eax
  _DWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v13 = nullptr;
  a5 = 0;
  v8 = a3 + 16;
  if ( (unsigned int)v8 > 0x7FFF8 )
    return 3221225485LL;
  v10 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v10, v8, &v13, &a5);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    *v13 = 131078;
    v11[1] = (unsigned __int16)((unsigned __int64)(v8 + 7) >> 3);
    *((_QWORD *)v11 + 1) = 0;
    memmove(v11 + 4, a2, v5);
    v12 = PkWritePacketFooter(a1, v10, (unsigned int)v8);
    return PkCompleteInsertion(a1, v12);
  }
  return result;
}


// ==================== 0x140002508: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r11d
  char v6; // cl
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  v5 = a3;
  v6 = a3 & 7;
  if ( (a3 & 7) != 0 )
  {
    v7 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v7 &= (1LL << (8 * v6)) - 1;
    v5 = (v5 + 7) & 0xFFFFFFF8;
  }
  LODWORD(v11) = 0;
  v8 = a2 + v5;
  HIDWORD(v11) = a2;
  *(_QWORD *)(v8 + a1[1]) = v11;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v9 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v9 + 12) = 0;
  }
  result = (_DWORD)v8 + 8 - v3;
  if ( (int)v8 + 8 < v3 )
    return (unsigned int)(v8 + 8);
  return result;
}


// ==================== 0x1400025a4: PkpInitRingBufferControl ====================
__int64 __fastcall PkpInitRingBufferControl(int **a1)
{
  unsigned int v2; // r10d
  unsigned int v3; // ecx
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int *v8; // rax

  v2 = *a1[3];
  v3 = a1[3][1];
  v4 = **a1;
  v5 = (*a1)[1];
  v6 = *((_DWORD *)a1 + 10);
  if ( v2 >= v6 )
    return 3221225730LL;
  if ( (v2 & 7) != 0 )
    return 3221225730LL;
  if ( v3 >= v6 )
    return 3221225730LL;
  if ( (v3 & 7) != 0 )
    return 3221225730LL;
  v7 = *((_DWORD *)a1 + 4);
  if ( v4 >= v7 || (v4 & 7) != 0 || v5 >= v7 || (v5 & 7) != 0 )
    return 3221225730LL;
  v8 = (unsigned int *)*a1;
  *((_DWORD *)a1 + 17) = v3;
  *((_DWORD *)a1 + 16) = v2;
  *((_DWORD *)a1 + 32) = v4;
  *((_DWORD *)a1 + 33) = v5;
  v8[3] = 0;
  a1[3][2] = 0;
  (*a1)[16] = 0;
  (*a1)[16] |= 1u;
  if ( (unsigned int)(*((_DWORD *)a1 + 18) + *((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
  if ( (unsigned int)(*((_DWORD *)a1 + 18) + *((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)a1 + 35);
  return 0;
}


// ==================== 0x140002688: PkInitializeRingBuffer ====================
__int64 __fastcall PkInitializeRingBuffer(char *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v8; // r14d
  struct _MDL *v10; // rsi
  int inited; // edi
  struct _MDL *v13; // [rsp+20h] [rbp-20h] BYREF
  PMDL Mdl; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF

  v15 = 0;
  v16 = 0;
  Mdl = nullptr;
  v8 = a4 << 12;
  v10 = nullptr;
  v13 = nullptr;
  inited = PkpDoubleMapBuffer(a3, (unsigned int)(a4 << 12), &Mdl, &v15);
  if ( inited >= 0 )
  {
    inited = PkpDoubleMapBuffer(a6, (unsigned int)(a7 << 12), &v13, &v16);
    if ( inited >= 0 )
    {
      memset(a1, 0, 0xC0u);
      *((_QWORD *)a1 + 4) = v15;
      *(_QWORD *)a1 = a5;
      *((_QWORD *)a1 + 1) = v16;
      *((_QWORD *)a1 + 19) = a1 + 144;
      *((_QWORD *)a1 + 3) = a2;
      *((_DWORD *)a1 + 10) = v8;
      *((_DWORD *)a1 + 4) = a7 << 12;
      inited = PkpInitRingBufferControl((int **)a1);
      if ( inited >= 0 )
      {
        inited = 0;
        *((_QWORD *)a1 + 6) = Mdl;
        *((_QWORD *)a1 + 7) = v13;
        return (unsigned int)inited;
      }
    }
    v10 = v13;
  }
  if ( Mdl != nullptr )
    PkpFreeDoubleMappedBuffer(Mdl);
  if ( v10 != nullptr )
    PkpFreeDoubleMappedBuffer(v10);
  return (unsigned int)inited;
}


// ==================== 0x1400027a8: PkUninitializeRingBuffer ====================
__int64 __fastcall PkUninitializeRingBuffer(__int64 a1)
{
  struct _MDL *v2; // rcx
  __int64 result; // rax
  struct _MDL *v4; // rcx

  v2 = *(struct _MDL **)(a1 + 48);
  if ( v2 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v2);
    *(_QWORD *)(a1 + 48) = 0;
  }
  v4 = *(struct _MDL **)(a1 + 56);
  if ( v4 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v4);
    *(_QWORD *)(a1 + 56) = 0;
  }
  return result;
}


// ==================== 0x1400027e4: PkpDoubleMapBuffer ====================
__int64 __fastcall PkpDoubleMapBuffer(void *a1, unsigned int a2, struct _MDL **a3, PVOID *a4)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  int v8; // r12d
  PMDL Mdl; // rax
  struct _MDL *v10; // rbx
  unsigned int v11; // edi

  v6 = a2;
  v7 = 0;
  v8 = 2 * a2;
  Mdl = IoAllocateMdl(a1, 2 * a2, 0, 0, nullptr);
  v10 = Mdl;
  if ( Mdl == nullptr )
    goto LABEL_2;
  Mdl->ByteCount = v6;
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  v7 = 1;
  memmove(&v10[1].Next + (v6 >> 12), &v10[1], 8 * (v6 >> 12));
  v10->ByteCount = v8;
  if ( MmMapLockedPagesSpecifyCache(v10, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u) == nullptr )
  {
    v10->ByteCount >>= 1;
LABEL_2:
    v11 = 0xC000009A;
    goto LABEL_6;
  }
  *a3 = v10;
  *a4 = v10->MappedSystemVa;
  v10 = nullptr;
  v11 = 0;
LABEL_6:
  if ( v10 != nullptr )
  {
    if ( v7 != 0 )
      MmUnlockPages(v10);
    IoFreeMdl(v10);
  }
  return v11;
}


// ==================== 0x14000291c: PkpFreeDoubleMappedBuffer ====================
void __fastcall PkpFreeDoubleMappedBuffer(PMDL Mdl)
{
  MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  Mdl->ByteCount >>= 1;
  MmUnlockPages(Mdl);
  IoFreeMdl(Mdl);
}


// ==================== 0x140002968: HviGetEnlightenmentInformation ====================
__int64 HviGetEnlightenmentInformation()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741828;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x1400029a8: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x1400029e8: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x140002a44: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x140002b60: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x140003180: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x140003200: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140003280: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x1400033c0: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x140003440: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x140004010: DmcEvtChannelSignalArrived ====================
char DmcEvtChannelSignalArrived()
{
  __int64 Pointer; // rax
  __int64 v1; // rax
  __int64 v2; // rax

  Pointer = VmbChannelGetPointer();
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, Pointer);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v1,
         off_14000B110);
  KeSetEvent((PRKEVENT)(v2 + 8), 0, 0);
  return 1;
}


// ==================== 0x140004090: DmcEvtCommReceive ====================
__int64 __fastcall DmcEvtCommReceive(__int64 a1, void *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rdi
  int v8; // ebx
  int ReceiveBuffer; // eax
  PDEVICE_OBJECT v10; // r10
  __int64 v11; // rdx
  __int128 *v12; // rcx
  int v13; // eax
  int v14; // edx
  size_t v15; // r8
  unsigned int v17; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h] BYREF
  __int128 *v19; // [rsp+38h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-18h] BYREF

  v19 = nullptr;
  v18 = 0;
  v20 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B018);
  ExAcquireFastMutex((PFAST_MUTEX)(v7 + 256));
  if ( *(_BYTE *)(v7 + 24) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 23, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
    }
    v8 = -1073741436;
    goto LABEL_37;
  }
  v17 = *(_DWORD *)(v7 + 132);
  ReceiveBuffer = PkGetReceiveBuffer(v7 + 64, &v17, &v19, &v18, &v20);
  v8 = ReceiveBuffer;
  if ( ReceiveBuffer >= 0 )
  {
    v12 = v19;
    v13 = *((unsigned __int16 *)v19 + 1);
    v14 = *((unsigned __int16 *)v19 + 2);
    if ( (unsigned __int16)v13 <= (unsigned __int16)v14 )
    {
      if ( a4 != nullptr )
      {
        v15 = (unsigned int)(8 * (v14 - v13));
        *a4 = v15;
      }
      else
      {
        v15 = MEMORY[0];
      }
      if ( (unsigned int)v15 > a3 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice, 26, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, a3, v15);
        }
        v8 = -1073741789;
        goto LABEL_37;
      }
      memmove(a2, (char *)v12 + 8 * *((unsigned __int16 *)v12 + 1), v15);
      v8 = PkCompleteRemoval(v7 + 64, v17);
      if ( v8 >= 0 )
      {
        if ( v8 == 532 )
          VmbChannelSendInterrupt(*(_QWORD *)(v7 + 8));
        v8 = 0;
        goto LABEL_37;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_37;
      }
      v11 = 27;
    }
    else
    {
      v8 = -1073741811;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_37;
      }
      v11 = 25;
    }
LABEL_14:
    WPP_SF_D(v10->AttachedDevice, v11, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, (unsigned int)v8);
    goto LABEL_37;
  }
  if ( ReceiveBuffer == -1073741807 )
  {
    v8 = -1073741608;
    goto LABEL_37;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v11 = 24;
    goto LABEL_14;
  }
LABEL_37:
  ExReleaseFastMutex((PFAST_MUTEX)(v7 + 256));
  return (unsigned int)v8;
}


// ==================== 0x140004320: DmcEvtCommSend ====================
__int64 __fastcall DmcEvtCommSend(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h]

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B018);
  ExAcquireFastMutex((PFAST_MUTEX)(v5 + 256));
  if ( *(_BYTE *)(v5 + 24) != 0 )
  {
    v8 = PkSendPacketSimple(v5 + 64, a2, a3, v6, v10);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( v8 == 532 )
        VmbChannelSendInterrupt(*(_QWORD *)(v5 + 8));
      v7 = 0;
    }
    else if ( v8 == -2147483643 )
    {
      v7 = 0xC00000D8;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        29,
        &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids,
        (unsigned int)v8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 28, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
    }
    v7 = 0xC0000184;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v5 + 256));
  return v7;
}


// ==================== 0x140004460: DmcEvtDeviceSelfManagedIoRestart ====================
__int64 __fastcall DmcEvtDeviceSelfManagedIoRestart(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rax
  int v3; // ebx
  void *v4; // rdi
  __int64 v5; // rbx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14000B090);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *v1,
         off_14000B018);
  v3 = VmbChannelEnable(*(_QWORD *)(v2 + 8));
  if ( v3 >= 0 )
  {
    v4 = (void *)*v1;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v4,
           off_14000B110);
    KeClearEvent((PRKEVENT)(v5 + 40));
    IoQueueWorkItem(*(PIO_WORKITEM *)(v5 + 64), (PIO_WORKITEM_ROUTINE)DmcPowerUpWorkItemRoutine, DelayedWorkQueue, v4);
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 20, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, (unsigned int)v3);
  }
  return (unsigned int)v3;
}


// ==================== 0x140004580: DmcEvtDeviceSelfManagedIoSuspend ====================
__int64 __fastcall DmcEvtDeviceSelfManagedIoSuspend(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14000B090);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *v1,
         off_14000B018);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *v1,
         off_14000B110);
  KeWaitForSingleObject((PVOID)(v3 + 40), Executive, 0, 0, nullptr);
  if ( *(_QWORD *)(v3 + 136) != 0 )
  {
    *(_DWORD *)(v3 + 32) = 1;
    KeSetEvent((PRKEVENT)(v3 + 8), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(v3 + 136), Executive, 0, 0, nullptr);
    ObfDereferenceObject(*(PVOID *)(v3 + 136));
    *(_QWORD *)(v3 + 136) = 0;
  }
  VmbChannelDisable(*(_QWORD *)(v2 + 8));
  return 0;
}


// ==================== 0x1400046a4: DmcEventLoop ====================
__int64 __fastcall DmcEventLoop(__int64 a1)
{
  __int64 v1; // r14
  _WORD *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r9
  char v10; // bl
  NTSTATUS v11; // eax
  struct _KEVENT *v12; // rsi
  int v13; // eax
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  _QWORD v17[2]; // [rsp+30h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+B0h] [rbp+38h] BYREF
  void *EventHandle; // [rsp+B8h] [rbp+40h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+48h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+C8h] [rbp+50h] BYREF

  v19 = 0;
  v1 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(a1 + 32) != 0 && *(_BYTE *)(a1 + 72) == 0 )
        return *(unsigned int *)(a1 + 36);
      v3 = (_WORD *)(a1 + 224);
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(a1 + 152))(
             *(_QWORD *)a1,
             a1 + 224,
             4096,
             &v19);
      v5 = v4;
      if ( v4 == -1073741608 )
        break;
      if ( v4 < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v15 = 81;
          goto LABEL_63;
        }
        return v5;
      }
      if ( (int)DmcValidateMessageSize(a1 + 224, v19) < 0 )
        goto LABEL_50;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      {
        WPP_SF_LD(WPP_GLOBAL_Control->AttachedDevice, v6, v7, (unsigned __int16)*v3, *(unsigned __int16 *)(a1 + 226));
      }
      switch ( *v3 )
      {
        case 6:
          if ( *(_WORD *)(a1 + 226) < 0x10u )
            goto LABEL_50;
          v8 = DmcProcessBalloonRequest(a1, a1 + 224);
          break;
        case 8:
          if ( *(_WORD *)(a1 + 226) < 0x10u )
            goto LABEL_50;
          v8 = DmcProcessUnballoonRequest(a1, a1 + 224);
          break;
        case 0xA:
          if ( *(_WORD *)(a1 + 226) < 0x10u )
            goto LABEL_50;
          v8 = DmcProcessHotAddRequest(a1, a1 + 224);
          break;
        case 0xC:
          if ( *(_WORD *)(a1 + 226) < 0x10u )
            goto LABEL_50;
          v8 = DmcProcessInformationMessage(a1, a1 + 224);
          break;
        default:
          if ( *v3 != 13 || *(_WORD *)(a1 + 226) < 0x18u )
          {
LABEL_50:
            v5 = 0xC0000186;
            v9 = 3221225862LL;
LABEL_51:
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              v15 = 82;
              goto LABEL_64;
            }
            return v5;
          }
          v8 = DmcProcessRemoveRequest(a1, a1 + 224);
          break;
      }
      v9 = (unsigned int)v8;
      v5 = v8;
      if ( v8 < 0 )
        goto LABEL_51;
    }
    if ( *(_BYTE *)(a1 + 73) != 0 )
    {
      v5 = DmcProcessHotAddRequest(a1, a1 + 80);
      if ( (v5 & 0x80000000) != 0 )
        break;
    }
    if ( *(_BYTE *)(a1 + 177) != 0 )
      goto LABEL_37;
    if ( *(_BYTE *)(a1 + 208) != 0 )
      goto LABEL_47;
    EventHandle = nullptr;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = nullptr;
    v17[1] = L"\\BaseNamedObjects\\SC_AutoStartComplete";
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v17;
    v10 = 0;
    v17[0] = 5111884;
    ObjectAttributes.Attributes = 512;
    v11 = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_D(
          WPP_GLOBAL_Control->AttachedDevice,
          37,
          &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
          (unsigned int)v11);
      }
      goto LABEL_37;
    }
    Object = nullptr;
    ObReferenceObjectByHandle(EventHandle, 1u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, nullptr);
    v12 = (struct _KEVENT *)Object;
    ZwClose(EventHandle);
    if ( KeReadStateEvent(v12) != 0 )
    {
      v10 = 1;
      *(_BYTE *)(a1 + 208) = 1;
    }
    ObfDereferenceObject(v12);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 38, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    if ( v10 != 0 )
    {
LABEL_47:
      if ( (unsigned __int64)(MEMORY[0xFFFFF78000000008] - v1) < 0x989680 )
        goto LABEL_37;
      v1 = MEMORY[0xFFFFF78000000008];
      v13 = DmcSendStatus(a1);
      if ( (int)(v13 + 0x80000000) < 0 || v13 == -1073741670 )
        goto LABEL_37;
      *(_DWORD *)(a1 + 36) = v13;
      *(_DWORD *)(a1 + 32) = 1;
    }
    else
    {
LABEL_37:
      Timeout.QuadPart = -10000000;
      KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, &Timeout);
    }
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v15 = 83;
LABEL_63:
    v9 = v5;
LABEL_64:
    WPP_SF_D(v14->AttachedDevice, v15, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v9);
  }
  return v5;
}


// ==================== 0x140004a90: DmcEvtWorkerCleanup ====================
LONG __fastcall DmcEvtWorkerCleanup(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B110);
  *(_DWORD *)(v1 + 32) = 1;
  return KeSetEvent((PRKEVENT)(v1 + 8), 0, 0);
}


// ==================== 0x140004ae0: DmcEvtWorkerDestroy ====================
void __fastcall DmcEvtWorkerDestroy(__int64 a1)
{
  _QWORD *v1; // rbx
  struct _IO_WORKITEM *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _PCW_INSTANCE *v5; // rcx
  void *v6; // rcx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14000B110);
  v2 = (struct _IO_WORKITEM *)v1[8];
  if ( v2 != nullptr )
  {
    IoFreeWorkItem(v2);
    v1[8] = 0;
  }
  v3 = (void *)v1[17];
  if ( v3 != nullptr )
  {
    ObfDereferenceObject(v3);
    v1[17] = 0;
  }
  v4 = (void *)v1[23];
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x634D4476u);
    v1[23] = 0;
  }
  v5 = (struct _PCW_INSTANCE *)v1[1572];
  if ( v5 != nullptr )
  {
    PcwCloseInstance(v5);
    v1[1572] = 0;
  }
  v6 = (void *)v1[1573];
  if ( v6 != nullptr )
  {
    ObfDereferenceObject(v6);
    v1[1573] = 0;
  }
  PcwUnregister(DmvscPcChannel);
}


// ==================== 0x140004bcc: DmcNegotiateProtocol ====================
__int64 __fastcall DmcNegotiateProtocol(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r14
  unsigned int v4; // esi
  unsigned int v6; // r9d
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // ecx
  PDEVICE_OBJECT v10; // rcx
  bool v11; // cf
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  __int128 v17; // [rsp+38h] [rbp-29h] BYREF
  __int128 v18; // [rsp+48h] [rbp-19h] BYREF
  __int128 v19; // [rsp+58h] [rbp-9h]
  __int128 v20; // [rsp+68h] [rbp+7h] BYREF
  __int128 v21; // [rsp+78h] [rbp+17h] BYREF

  v3 = (unsigned int *)&unk_1400098B8;
  v4 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  while ( 1 )
  {
    v6 = *v3;
    v17 = 0;
    LODWORD(v17) = 1048577;
    DWORD2(v17) = v6;
    if ( v4 == 2 )
      HIDWORD(v17) |= 1u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->AttachedDevice,
        22,
        &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
        HIWORD(v6),
        (unsigned __int8)v6);
    }
    LOBYTE(a3) = 1;
    v7 = DmcSendMessage(a1, &v17, a3);
    if ( v7 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v7;
      }
      v14 = 23;
LABEL_62:
      WPP_SF_D(v13->AttachedDevice, v14, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v7);
      return (unsigned int)v7;
    }
    v7 = DmcReadMessageSynchronously(a1, 2, &v20);
    if ( v7 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v7;
      }
      v14 = 24;
      goto LABEL_62;
    }
    if ( (BYTE8(v20) & 1) != 0 )
      break;
    ++v4;
    ++v3;
    if ( v4 >= 3 )
      goto LABEL_14;
  }
  *(_DWORD *)(a1 + 168) = DWORD2(v17);
LABEL_14:
  if ( v4 == 3 )
  {
    v7 = -1073741735;
    v9 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v9,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        a3,
        (unsigned int)L"Protocol negotiation",
        89);
    return (unsigned int)v7;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_DD(
      WPP_GLOBAL_Control->AttachedDevice,
      26,
      &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
      HIWORD(*(_DWORD *)(a1 + 168)),
      (unsigned __int8)*(_DWORD *)(a1 + 168));
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 4) != 0 )
    McTemplateK0qq_EtwWriteTransfer(v10, v8, a3, HIWORD(*(_DWORD *)(a1 + 168)), (unsigned __int8)*(_DWORD *)(a1 + 168));
  v11 = *(_BYTE *)(a1 + 125) != 0;
  *(_QWORD *)&v18 = 2097155;
  v12 = (*(_BYTE *)(a1 + 122) != 0 ? 0x40 : 0) | ((-(__int64)(*(_BYTE *)(a1 + 121) != 0) & 2) + 1) | (v11 ? 0x80 : 0);
  *((_QWORD *)&v18 + 1) = v12;
  if ( (v12 & 2) != 0 )
    *((_QWORD *)&v18 + 1) = v12 | 4;
  *((_QWORD *)&v19 + 1) = *(_QWORD *)(a1 + 104);
  LOBYTE(a3) = 1;
  *(_QWORD *)&v19 = *(_QWORD *)(a1 + 112);
  v7 = DmcSendMessage(a1, &v18, a3);
  if ( v7 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v7;
    }
    v14 = 27;
    goto LABEL_62;
  }
  v7 = DmcReadMessageSynchronously(a1, 4, &v21);
  if ( v7 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v7;
    }
    v14 = 28;
    goto LABEL_62;
  }
  v15 = BYTE8(v21);
  if ( (BYTE8(v21) & 1) != 0 )
  {
    if ( (BYTE8(v21) & 2) == 0 )
      *(_BYTE *)(a1 + 122) = 0;
    if ( (v15 & 4) != 0 )
      *(_BYTE *)(a1 + 177) = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 29, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return (unsigned int)-1073700845;
  }
}


// ==================== 0x140004fa0: DmcProcessBalloonRequest ====================
__int64 __fastcall DmcProcessBalloonRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  unsigned int v6; // esi
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  void *v10; // r14
  int v11; // r13d
  int v12; // ebp
  int v13; // edx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+80h] [rbp+18h] BYREF
  void *v20; // [rsp+88h] [rbp+20h]

  *(_BYTE *)(a1 + 72) = 1;
  v2 = a1 + 4320;
  v18 = 0;
  *(_DWORD *)(a1 + 4332) |= 1u;
  v19 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->AttachedDevice,
      70,
      &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
      *(unsigned int *)(a2 + 8));
  }
  if ( KeReadStateEvent(*(PRKEVENT *)(a1 + 12584)) != 0 )
  {
    v6 = 0;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v8 = 71;
LABEL_10:
      WPP_SF_(v7->AttachedDevice, v8, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
  }
  else
  {
    v9 = DmcRemovePages(a1 + 104, *(unsigned int *)(a2 + 8), 0, 2);
    v20 = (void *)v9;
    v10 = (void *)v9;
    if ( v9 != 0 )
    {
      v11 = v9 + 48;
      v12 = *(_DWORD *)(v9 + 40) >> 12;
      v6 = 0;
      if ( v12 != 0 )
      {
        do
        {
          *(_OWORD *)v2 = 0;
          *(_DWORD *)v2 = 1048583;
          *(_DWORD *)(v2 + 4) = *(_DWORD *)(a2 + 4);
          DmcBuildRangesFromPages(v11, v12, (unsigned int)&v18, v2 + 16, 510, (__int64)&v19);
          v13 = v19;
          LOBYTE(v14) = 1;
          v11 += 8 * v18;
          *(_WORD *)(v2 + 2) += 8 * v19;
          v12 -= v18;
          *(_DWORD *)(v2 + 12) = (2 * v13) | (v12 != 0);
          v15 = DmcSendMessage(a1, v2, v14);
          if ( v15 < 0 )
          {
            v6 = v15;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              WPP_SF_D(
                WPP_GLOBAL_Control->AttachedDevice,
                73,
                &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
                (unsigned int)v15);
            }
            DmcUnballoonPageRanges((PMDL)(a1 + 8416));
          }
        }
        while ( v12 != 0 );
        v10 = v20;
      }
      *(_BYTE *)(a1 + 72) = 0;
      *(_DWORD *)(a1 + 212) = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 74, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
      }
      ExFreePoolWithTag(v10, 0);
    }
    else
    {
      v6 = 0xC000009A;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v8 = 72;
        goto LABEL_10;
      }
    }
  }
  if ( (*(_DWORD *)(v2 + 12) & 1) != 0 )
  {
    LOBYTE(v5) = 1;
    *(_OWORD *)v2 = 0;
    *(_DWORD *)v2 = 1048583;
    *(_DWORD *)(v2 + 4) = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(v2 + 12) &= ~1u;
    v16 = DmcSendMessage(a1, v2, v5);
    v6 = v16;
    if ( v16 >= 0 )
    {
      *(_BYTE *)(a1 + 72) = 0;
      *(_DWORD *)(a1 + 212) = 0;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        75,
        &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
        (unsigned int)v16);
    }
  }
  return v6;
}


// ==================== 0x140005290: DmcProcessHotAddRequest ====================
__int64 __fastcall DmcProcessHotAddRequest(__m128i *a1, __m128i *a2)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // edi
  unsigned __int64 v7; // rcx
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  __int32 v11; // eax
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rdx
  unsigned int v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+28h] [rbp-18h] BYREF
  __int32 v17; // [rsp+2Ch] [rbp-14h]
  unsigned int v18; // [rsp+30h] [rbp-10h]
  int v19; // [rsp+34h] [rbp-Ch]

  v15 = 0;
  a1[4].m128i_i8[8] = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->AttachedDevice,
      50,
      &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
      (unsigned __int64)a2->m128i_i64[1] >> 40);
  }
  v4 = DmcHotAddPageRange(
         &a1[6].m128i_u64[1],
         a2->m128i_i64[1] & 0xFFFFFFFFFFLL,
         (unsigned __int64)a2->m128i_i64[1] >> 40,
         &v15);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v17 = a2->m128i_i32[1];
    LOBYTE(v5) = 1;
    v18 = v15;
    v16 = 1048587;
    v19 = 1;
    v6 = DmcSendMessage(a1, &v16, v5);
    if ( v6 >= 0 )
    {
      if ( a1[4].m128i_i8[9] != 0 )
      {
        a1[6].m128i_i32[0] = 0;
        a1[4].m128i_i8[9] = 0;
      }
      a1[13].m128i_i32[1] = 0;
      a1[4].m128i_i8[8] = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 57, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v15);
      }
      return 0;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v13 = 56;
      goto LABEL_25;
    }
  }
  else if ( v4 == -1073741670 )
  {
    if ( (unsigned __int64)a2->m128i_i64[1] >> 41 >= 0x200 )
    {
      v7 = a2->m128i_i64[1] & 0xFFFFFFFFFFLL | ((unsigned __int64)a2->m128i_i64[1] >> 1) & 0x7FFFFF0000000000LL;
      a2->m128i_i64[1] = v7;
      if ( ((v7 >> 40) & 0x1FF) != 0 )
        a2->m128i_i64[1] = v7 ^ (v7 ^ (v7 - (((v7 >> 40) & 0x1FF) << 40))) & 0xFFFFFF0000000000uLL;
    }
    if ( a2 != &a1[5] )
    {
      a1[5] = *a2;
      a1[4].m128i_i8[9] = 1;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
      {
        return 0;
      }
      v9 = 51;
      goto LABEL_31;
    }
    v10 = a1[6].m128i_i32[0] + 1;
    a1[6].m128i_i32[0] = v10;
    if ( v10 != 60 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
      {
        return 0;
      }
      v9 = 54;
LABEL_31:
      WPP_SF_I(v8->AttachedDevice, v9, v5, (unsigned __int64)a2->m128i_i64[1] >> 40);
      return 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 52, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, 60);
    }
    v11 = a2->m128i_i32[1];
    v18 = 0;
    LOBYTE(v5) = 1;
    v19 = 0;
    v17 = v11;
    v16 = 1048587;
    v6 = DmcSendMessage(a1, &v16, v5);
    if ( v6 >= 0 )
    {
      a1[6].m128i_i32[0] = 0;
      a1[13].m128i_i32[1] = 0;
      a1[4].m128i_i8[9] = 0;
      a1[4].m128i_i8[8] = 0;
      return 0;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v13 = 53;
LABEL_25:
      WPP_SF_D(v12->AttachedDevice, v13, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v6);
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v13 = 55;
      goto LABEL_25;
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x1400055dc: DmcProcessInformationMessage ====================
__int64 __fastcall DmcProcessInformationMessage(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v5; // r10d
  __int64 v6; // r11
  unsigned int v7; // ecx
  _QWORD *v8; // rax
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx

  v2 = 0;
  v3 = *(_DWORD *)(a2 + 12);
  v5 = 0;
  if ( v3 <= 0xFF0 )
  {
    if ( *(unsigned __int16 *)(a2 + 2) - 16 == v3 )
    {
      if ( v3 != 0 )
      {
        while ( v3 - v5 >= 8 )
        {
          v6 = v5;
          v5 += 8;
          v7 = *(_DWORD *)(v6 + a2 + 20);
          if ( v7 != 0 )
          {
            if ( v3 - v5 < v7 )
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                v10 = 79;
LABEL_33:
                WPP_SF_(v9->AttachedDevice, v10, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
                return (unsigned int)-1073741820;
              }
              return (unsigned int)-1073741820;
            }
            v8 = (_QWORD *)(a2 + v5 + 16LL);
            v5 += v7;
          }
          else
          {
            v8 = nullptr;
          }
          if ( *(_DWORD *)(v6 + a2 + 16) == 0 )
          {
            if ( v7 != 8 )
              return (unsigned int)-1073741811;
            *(_QWORD *)(a1 + 12568) = *v8 >> 8;
          }
          v3 = *(_DWORD *)(a2 + 12);
          if ( v5 >= v3 )
            return v2;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v10 = 78;
          goto LABEL_33;
        }
        return (unsigned int)-1073741820;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 77, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
      }
      return (unsigned int)-1073741434;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 76, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return (unsigned int)-1073741789;
  }
  return v2;
}


// ==================== 0x140005760: DmcProcessRemoveRequest ====================
__int64 __fastcall DmcProcessRemoveRequest(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // rax
  void *v7; // r15
  int v8; // r14d
  int v9; // r10d
  unsigned int v10; // ebp
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-48h]
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+90h] [rbp+18h] BYREF
  int v23; // [rsp+98h] [rbp+20h] BYREF

  *(_BYTE *)(a1 + 72) = 1;
  v22 = 0;
  v2 = a1 + 4320;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_DD(
      WPP_GLOBAL_Control->AttachedDevice,
      64,
      &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
      (unsigned int)a2[3],
      a2[2]);
  }
  if ( KeReadStateEvent(*(PRKEVENT *)(a1 + 12584)) != 0
    || (v6 = DmcRemovePages(a1 + 104, (unsigned int)a2[3], (unsigned int)a2[2], (unsigned int)a2[4]),
        v7 = (void *)v6,
        v6 == 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 65, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    *(_OWORD *)v2 = 0;
    *(_QWORD *)(v2 + 16) = 0;
    LOBYTE(v5) = 1;
    *(_DWORD *)v2 = 1572878;
    *(_DWORD *)(v2 + 4) = a2[1];
    *(_QWORD *)(v2 + 16) &= ~1uLL;
    *(_DWORD *)(v2 + 8) = 0;
    v8 = DmcSendMessage(a1, v2, v5);
    if ( v8 >= 0 )
    {
      *(_BYTE *)(a1 + 72) = 0;
      *(_DWORD *)(a1 + 212) = 0;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        66,
        &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
        (unsigned int)v8);
    }
  }
  else
  {
    v8 = 0;
    v9 = v6 + 48;
    v10 = *(_DWORD *)(v6 + 40) >> 12;
    v21 = 0;
    v20 = v6 + 48;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 67, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v10);
      v9 = (_DWORD)v7 + 48;
    }
    if ( v10 != 0 )
    {
      v11 = v2 + 24;
      do
      {
        *(_OWORD *)v2 = 0;
        *(_QWORD *)(v2 + 16) = 0;
        *(_DWORD *)v2 = 1572878;
        *(_DWORD *)(v2 + 4) = a2[1];
        DmcBuildRangesFromPages(v9, v10, (unsigned int)&v21, v11, 509, (__int64)&v22);
        LOBYTE(v12) = 1;
        v10 -= v21;
        v13 = v20 + 8LL * v21;
        v14 = v22;
        *(_DWORD *)(v2 + 12) = v22;
        *(_WORD *)(v2 + 2) += 8 * v14;
        v15 = *(_QWORD *)(v2 + 16);
        v20 = v13;
        *(_DWORD *)(v2 + 8) = 0;
        *(_QWORD *)(v2 + 16) = v15 & 0xFFFFFFFFFFFFFFFEuLL | (v10 != 0);
        v16 = DmcSendMessage(a1, v2, v12);
        if ( v16 < 0 )
        {
          v8 = v16;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_D(
              WPP_GLOBAL_Control->AttachedDevice,
              68,
              &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
              (unsigned int)v16);
          }
          v17 = *(unsigned int *)(v2 + 12);
          v23 = 0;
          v18 = DmcHotAddPageRanges(a1 + 104, v2 + 24, v17, &v23);
          if ( (v18 < 0 || v23 != v21)
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_D(
              WPP_GLOBAL_Control->AttachedDevice,
              69,
              &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
              (unsigned int)v18);
          }
        }
        v9 = v20;
        v11 = v2 + 24;
      }
      while ( v10 != 0 );
    }
    *(_DWORD *)(a1 + 212) = 0;
    *(_BYTE *)(a1 + 72) = 0;
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v8;
}


// ==================== 0x140005aa4: DmcProcessUnballoonRequest ====================
__int64 __fastcall DmcProcessUnballoonRequest(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // r15
  unsigned int v7; // eax
  unsigned __int64 *v8; // rcx
  __int64 i; // rdx
  unsigned __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r8
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // r12d
  unsigned int v18; // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 2);
  v19 = 0;
  v18 = 0;
  if ( *(_DWORD *)(a2 + 12) != (unsigned int)(v2 - 16) >> 3 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 58, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return (unsigned int)-1073741434;
  }
  v6 = 0;
  *(_BYTE *)(a1 + 72) = 1;
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 != 0 )
  {
    v8 = (unsigned __int64 *)(a2 + 16);
    for ( i = v7; i != 0; --i )
    {
      v10 = *v8++;
      v6 += v10 >> 40;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_I(WPP_GLOBAL_Control->AttachedDevice, 59, 8, v6);
  }
  if ( *(_BYTE *)(a1 + 122) != 0 )
  {
    v11 = DmcHotAddPageRanges(a1 + 104, a2 + 16, *(unsigned int *)(a2 + 12), &v18);
    v5 = v11;
    if ( v11 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return v5;
      }
      v14 = 60;
      v15 = (unsigned int)v11;
      goto LABEL_20;
    }
    v16 = v18;
    if ( v18 < v6
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 61, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
  }
  else
  {
    v16 = DmcUnballoonPageRanges((PMDL)(a1 + 8416));
  }
  if ( (*(_DWORD *)(a2 + 8) & 1) == 0 )
  {
    HIDWORD(v19) = *(_DWORD *)(a2 + 4);
    LOBYTE(v12) = 1;
    LODWORD(v19) = 524297;
    v5 = DmcSendMessage(a1, &v19, v12);
    if ( (v5 & 0x80000000) != 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return v5;
      }
      v14 = 62;
      v15 = v5;
LABEL_20:
      WPP_SF_D(v13->AttachedDevice, v14, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v15);
      return v5;
    }
    *(_DWORD *)(a1 + 212) = 0;
    *(_BYTE *)(a1 + 72) = 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 63, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v16);
  }
  return 0;
}


// ==================== 0x140005cdc: DmcReadMessageSynchronously ====================
__int64 __fastcall DmcReadMessageSynchronously(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0;
  while ( 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *))(a1 + 152))(
           *(_QWORD *)a1,
           a3,
           16,
           &v11);
    v7 = v6;
    if ( v6 != -1073741608 )
      break;
    if ( *(_DWORD *)(a1 + 32) != 0 )
    {
      v7 = 0xC00002B6;
LABEL_7:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 31, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, v7);
      }
      return v7;
    }
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, nullptr);
  }
  if ( v6 < 0 )
    goto LABEL_7;
  v8 = DmcValidateMessageSize(a3, v11);
  if ( v8 >= 0 )
  {
    if ( __PAIR64__(a3[1], *a3) == (a2 | 0x1000000000LL) )
      return 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_LdLd(WPP_GLOBAL_Control->AttachedDevice, a3[1], v9, a2);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 32, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v8);
  }
  return (unsigned int)-1073741436;
}


// ==================== 0x140005e5c: DmcSendMessage ====================
__int64 __fastcall DmcSendMessage(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  union _LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)(a2 + 4) = ++*(_DWORD *)(a1 + 12560);
  while ( 1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 160))(
               *(_QWORD *)a1,
               a2,
               *(unsigned __int16 *)(a2 + 2));
    if ( (_DWORD)result != -1073741608 || a3 == 0 )
      break;
    Timeout.QuadPart = -10000000;
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, &Timeout);
  }
  return result;
}


// ==================== 0x140005eec: DmcSendStatus ====================
__int64 __fastcall DmcSendStatus(__int64 a1)
{
  unsigned int PressureReport; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v4; // rdx
  int v5; // eax
  _DWORD v7[12]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  v7[0] = 3145733;
  PressureReport = DmcGeneratePressureReport(a1, v7);
  if ( (PressureReport & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      v4 = 34;
LABEL_6:
      WPP_SF_D(AttachedDevice, v4, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, PressureReport);
      return PressureReport;
    }
    return PressureReport;
  }
  if ( *(_BYTE *)(a1 + 176) == 0 )
  {
    *(_BYTE *)(a1 + 176) = 1;
    return 0;
  }
  v5 = DmcSendMessage(a1, (__int64)v7, 0);
  PressureReport = v5;
  if ( v5 >= 0 )
    return 0;
  if ( v5 == -1073741608 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 35, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    v4 = 36;
    goto LABEL_6;
  }
  return PressureReport;
}


// ==================== 0x140006040: DmcThread ====================
void __fastcall DmcThread(PVOID StartContext)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  int v6; // eax
  void (__fastcall *v7)(PVOID, _QWORD); // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         StartContext,
         off_14000B110);
  KeWaitForSingleObject((PVOID)(v2 + 8), Executive, 0, 0, nullptr);
  if ( *(_DWORD *)(v2 + 32) != 0 )
  {
    v5 = *(_DWORD *)(v2 + 36);
    goto LABEL_9;
  }
  v6 = DmcNegotiateProtocol(v2, v3, v4);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v5 = DmcEventLoop(v2);
LABEL_9:
    if ( v5 >= 0 )
      goto LABEL_16;
    goto LABEL_10;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 39, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v6);
  }
LABEL_10:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 40, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v5);
  }
  v7 = *(void (__fastcall **)(PVOID, _QWORD))(v2 + 144);
  if ( v7 != nullptr )
    v7(StartContext, (unsigned int)v5);
LABEL_16:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, _QWORD, __int64, const struct _CLIENT_ID *))(WdfFunctions_01015
                                                                                                 + 1648))(
    WdfDriverGlobals,
    StartContext,
    0,
    1683,
    &ClientId);
  PsTerminateSystemThread(v5);
}


// ==================== 0x1400061a4: DmcValidateMessageSize ====================
__int64 __fastcall DmcValidateMessageSize(__int64 a1, unsigned int a2)
{
  PDEVICE_OBJECT v2; // rcx
  __int64 v3; // rdx

  if ( a2 < 8 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return 3221225860LL;
    }
    v3 = 41;
LABEL_6:
    WPP_SF_dd(v2->AttachedDevice, v3);
    return 3221225860LL;
  }
  if ( a2 < *(unsigned __int16 *)(a1 + 2) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return 3221225860LL;
    }
    v3 = 42;
    goto LABEL_6;
  }
  return 0;
}


// ==================== 0x140006230: DmcWorkerIoReady ====================
LONG __fastcall DmcWorkerIoReady(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B110);
  return KeSetEvent((PRKEVENT)(v1 + 8), 0, 0);
}


// ==================== 0x14000627c: DmcBuildRangesFromPages ====================
_DWORD *__fastcall DmcBuildRangesFromPages(
        __int64 *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  __int64 v6; // r11
  __int64 v7; // r10
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 *v10; // rcx

  v6 = *a1;
  v7 = 0;
  v8 = 1;
  v9 = 1;
  if ( a2 > 1 )
  {
    v10 = a1 + 1;
    do
    {
      if ( *v10 == v8 + v6 )
      {
        ++v8;
      }
      else
      {
        *(_QWORD *)(a4 + 8 * v7) = v6 & 0xFFFFFFFFFFLL | ((unsigned __int64)v8 << 40);
        v7 = (unsigned int)(v7 + 1);
        if ( (_DWORD)v7 == a5 )
          goto LABEL_9;
        v6 = *v10;
        v8 = 1;
      }
      ++v9;
      ++v10;
    }
    while ( v9 < a2 );
  }
  *(_QWORD *)(a4 + 8 * v7) = v6 & 0xFFFFFFFFFFLL | ((unsigned __int64)v8 << 40);
  LODWORD(v7) = v7 + 1;
LABEL_9:
  *a3 = v9;
  *a6 = v7;
  return a6;
}


// ==================== 0x140006324: DmcHotAddPageRange ====================
__int64 __fastcall DmcHotAddPageRange(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdi
  int v15; // ecx
  union _LARGE_INTEGER NumberOfBytes; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER StartAddress; // [rsp+38h] [rbp-30h] BYREF

  StartAddress.QuadPart = 0;
  NumberOfBytes.QuadPart = 0;
  v6 = (unsigned int)a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_iD(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a2, a3);
  }
  v8 = 0;
  v9 = v6 << 12;
  if ( v6 << 12 != 0 )
  {
    while ( 1 )
    {
      StartAddress.QuadPart = ((a2 << 12) + v8) | 1;
      NumberOfBytes.QuadPart = v9 - v8;
      v10 = MmAddPhysicalMemory(&StartAddress, &NumberOfBytes);
      v12 = -1073741585;
      v13 = v10;
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741585 )
        break;
      if ( v10 == -1073741585 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->AttachedDevice,
            18,
            &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids,
            3221225711LL);
        }
        goto LABEL_11;
      }
      if ( NumberOfBytes.QuadPart == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
        }
        goto LABEL_11;
      }
      v8 += NumberOfBytes.QuadPart;
      if ( v8 >= v9 )
        goto LABEL_11;
    }
    v15 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))WPP_SF_IId)(
        WPP_GLOBAL_Control->AttachedDevice,
        v11,
        3221225711LL,
        (LARGE_INTEGER)StartAddress.QuadPart,
        (union _LARGE_INTEGER)NumberOfBytes.QuadPart,
        v10);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v15,
        (unsigned int)&DMCLOG_MEMORY_OPERATION_FAILURE,
        v12,
        (unsigned int)L"Hot add memory range",
        v13);
  }
  else
  {
LABEL_11:
    v14 = v8 >> 12;
    *a4 = v14;
    if ( (unsigned int)v14 >= (unsigned int)v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_D(
          WPP_GLOBAL_Control->AttachedDevice,
          22,
          &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids,
          (unsigned int)v14);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
      {
        WPP_SF_DD(
          WPP_GLOBAL_Control->AttachedDevice,
          20,
          &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids,
          (unsigned int)v6,
          v14);
      }
      if ( *a4 == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
        }
        if ( *(_BYTE *)(a1 + 16) == 0 )
        {
          *(_BYTE *)(a1 + 16) = 1;
          *(_QWORD *)a1 = a2 - 1;
        }
      }
    }
    return 0;
  }
  return v13;
}


// ==================== 0x1400065f4: DmcHotAddPageRanges ====================
__int64 __fastcall DmcHotAddPageRanges(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned int v7; // r12d
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r15
  __int64 v12; // rdx
  unsigned int v13; // ebx
  int v14; // ecx
  int v15; // ecx
  unsigned int v18; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  v7 = a3;
  v9 = a1;
  if ( (_DWORD)a3 == 0 )
  {
LABEL_17:
    *a4 = v4;
    v15 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids, v4);
    }
    v13 = 0;
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 2) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v15,
        (unsigned int)&DMCLOG_MEMORY_OPERATION_SUCCEEDED,
        a3,
        (unsigned int)L"Hot add memory ranges",
        v4);
    return v13;
  }
  while ( 1 )
  {
    v10 = *a2;
    v18 = 0;
    v11 = v10 >> 40;
    v13 = DmcHotAddPageRange(v9, v10 & 0xFFFFFFFFFFLL, v10 >> 40, &v18);
    if ( (v13 & 0x80000000) != 0 )
      break;
    v4 += v18;
    if ( v18 >= *a2 >> 40 )
    {
      v9 = a1;
      ++v5;
      ++a2;
      if ( v5 < v7 )
        continue;
    }
    goto LABEL_17;
  }
  if ( v4 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_dDD(WPP_GLOBAL_Control->AttachedDevice, v12, a3, v13, v11, v18);
    }
    goto LABEL_17;
  }
  v14 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_dD(WPP_GLOBAL_Control->AttachedDevice, 23, a3, v13, v11);
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
    McTemplateK0zq_EtwWriteTransfer(
      v14,
      (unsigned int)&DMCLOG_MEMORY_OPERATION_FAILURE,
      a3,
      (unsigned int)L"Hot add memory ranges",
      v13);
  return v13;
}


// ==================== 0x140006798: DmcRemovePages ====================
__int64 __fastcall DmcRemovePages(__int64 a1, unsigned int a2, int a3, char a4)
{
  __int64 v4; // r15
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  int v8; // r10d
  int v9; // r12d
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  int v12; // ecx
  void *v13; // rdx
  unsigned __int64 v14; // rbx
  int v15; // ecx
  int v16; // eax
  int v17; // esi
  __int64 NodePagesForMdl; // rax
  char v19; // cl
  int v20; // eax
  unsigned int v21; // ebx
  char v23; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+88h] [rbp+10h]

  v4 = 0;
  v5 = a2;
  v6 = a1;
  v8 = a3;
  v9 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = 0x40000;
  }
  else
  {
    v6 = a1;
    v10 = (a4 & 1) != 0 ? 512LL : 1LL;
  }
  v11 = a2;
  if ( v10 > a2 )
  {
    v12 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 29, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
    {
      v23 = 0;
LABEL_11:
      v13 = &DMCLOG_MEMORY_OPERATION_FAILURE;
LABEL_60:
      McTemplateK0zq_EtwWriteTransfer(v12, (_DWORD)v13, v11, (unsigned int)L"Remove memory", v23);
    }
    return v4;
  }
  if ( a2 < 0x40000 )
  {
    if ( a2 < 0x200 )
      v14 = (-(__int64)(a2 < 0x10) & 0xFFFFFFFFFFFFFFF1uLL) + 16;
    else
      v14 = 512;
  }
  else if ( (a4 & 4) != 0 )
  {
    v14 = 0x40000;
  }
  else
  {
    v14 = 512;
  }
  v15 = *(_BYTE *)(v6 + 18) != 0 ? 273 : 17;
  v16 = v15 | 0x60;
  if ( v14 <= 1 )
    v16 = v15;
  v25 = v16;
  v17 = v16 | 2;
  while ( 1 )
  {
    NodePagesForMdl = MmAllocateNodePagesForMdlEx(0, -1, v14 << 12, (v11 - v11 % v14) << 12, 1, v8, v17);
    v4 = NodePagesForMdl;
    if ( NodePagesForMdl != 0 )
      break;
    switch ( v14 )
    {
      case 0x40000uLL:
        v14 = 512;
        break;
      case 0x200uLL:
        v19 = v17;
        if ( (v17 & 0x40) == 0 )
          v14 = 16;
        v20 = v17 | 0x40;
        v17 &= ~0x40u;
        if ( (v19 & 0x40) == 0 )
          v17 = v20;
        break;
      case 0x10uLL:
        v14 = 1;
        v17 &= 0xFFFFFF9F;
        break;
      default:
        v14 = 0;
        break;
    }
    v8 = a3;
    v11 = v5;
    if ( v14 < v10 )
    {
      if ( (v17 & 2) == 0 || (a4 & 2) != 0 || *(_QWORD *)(a1 + 24) <= 1u )
      {
        v12 = (int)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 32, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
        }
        if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
        {
          v23 = 0;
          goto LABEL_11;
        }
        return v4;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
      }
      v17 = v25;
      if ( (unsigned int)v5 >= 0x40000 )
      {
        if ( v9 != 0 )
        {
          v14 = 0x40000;
          goto LABEL_47;
        }
LABEL_45:
        v14 = 512;
        goto LABEL_47;
      }
      if ( (unsigned int)v5 >= 0x200 )
        goto LABEL_45;
      v14 = (-(__int64)((unsigned int)v5 < 0x10) & 0xFFFFFFFFFFFFFFF1uLL) + 16;
LABEL_47:
      v8 = a3;
      v11 = v5;
    }
  }
  v21 = *(_DWORD *)(NodePagesForMdl + 40) >> 12;
  v12 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 31, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids, v21);
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 2) != 0 )
  {
    v23 = v21;
    v13 = &DMCLOG_MEMORY_OPERATION_SUCCEEDED;
    goto LABEL_60;
  }
  return v4;
}


// ==================== 0x140006aa4: DmcUnballoonPageRanges ====================
__int64 __fastcall DmcUnballoonPageRanges(PMDL MemoryDescriptorList, __int64 a2, unsigned int a3, __int64 *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 i; // r15
  __int64 v9; // rcx
  unsigned int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG v13; // ebx
  int v14; // ecx

  v6 = 0;
  v7 = 0;
  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      v9 = *a4;
      v10 = 0;
      if ( (*a4 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v11 = 0;
        do
        {
          ++v7;
          v12 = v6++;
          *((_QWORD *)&MemoryDescriptorList[1].Next + v12) = v11 + (v9 & 0xFFFFFFFFFFLL);
          if ( v6 == 512 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 26, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids, 512);
            }
            MemoryDescriptorList->ByteCount = 0x200000;
            MemoryDescriptorList->Next = nullptr;
            MemoryDescriptorList->Size = 4144;
            MemoryDescriptorList->MdlFlags = 0;
            MemoryDescriptorList->StartVa = nullptr;
            MemoryDescriptorList->ByteOffset = 0;
            MmFreePagesFromMdl(MemoryDescriptorList);
            v6 = 0;
          }
          v9 = *a4;
          v11 = ++v10;
        }
        while ( v10 < (unsigned __int64)*a4 >> 40 );
      }
      ++a4;
    }
    if ( v6 != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 27, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids, v6);
      }
      v13 = v6 << 12;
      MemoryDescriptorList->ByteCount = v13;
      MemoryDescriptorList->Next = nullptr;
      MemoryDescriptorList->Size = 8 * (((unsigned __int64)v13 >> 12) + 6);
      MemoryDescriptorList->MdlFlags = 0;
      MemoryDescriptorList->StartVa = nullptr;
      MemoryDescriptorList->ByteOffset = 0;
      MmFreePagesFromMdl(MemoryDescriptorList);
    }
  }
  v14 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 28, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids, v7);
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 2) != 0 )
    McTemplateK0zq_EtwWriteTransfer(
      v14,
      (unsigned int)&DMCLOG_MEMORY_OPERATION_SUCCEEDED,
      a3,
      (unsigned int)L"Unballoon memory",
      v7);
  return v7;
}


// ==================== 0x140006ca8: DmcpQueryNumaNodeCount ====================
__int64 __fastcall DmcpQueryNumaNodeCount(_QWORD *a1)
{
  __int64 result; // rax
  _DWORD v3[60]; // [rsp+30h] [rbp-108h] BYREF

  memset(&v3[3], 0, 0xE4u);
  if ( a1 == nullptr )
    return 3221225485LL;
  v3[0] = 0;
  v3[2] = -1;
  v3[1] = -1;
  result = ZwManagePartition(-2, 0, 0, v3, 240);
  if ( (int)result >= 0 )
  {
    *a1 = v3[3];
    return 0;
  }
  return result;
}


// ==================== 0x140006d44: DmcGeneratePressureReport ====================
__int64 __fastcall DmcGeneratePressureReport(__int64 a1, __int64 a2)
{
  void *Pool2; // rax
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  unsigned int *v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax
  bool v17; // cf
  __int64 v18; // rdx
  ULONG ReturnLength[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v21[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[22]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD SystemInformation[96]; // [rsp+150h] [rbp+50h] BYREF

  memset(SystemInformation, 0, 0x178u);
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, sizeof(v22));
  Pool2 = *(void **)(a1 + 184);
  ReturnLength[0] = 0;
  if ( Pool2 != nullptr )
  {
LABEL_4:
    while ( 1 )
    {
      v5 = NtQuerySystemInformation(SystemPageFileInformation, Pool2, *(_DWORD *)(a1 + 192), ReturnLength);
      v6 = v5;
      if ( v5 >= 0 )
        break;
      if ( v5 != -1073741820 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v6;
        }
        v8 = 12;
        goto LABEL_22;
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 184), 0x634D4476u);
      Pool2 = (void *)ExAllocatePool2(64, (unsigned int)(*(_DWORD *)(a1 + 192) + 512), 1666008182);
      *(_QWORD *)(a1 + 184) = Pool2;
      if ( Pool2 == nullptr )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_9400fa280a7934e5b8edeb5038407bb5_Traceguids);
        }
        *(_DWORD *)(a1 + 192) = 0;
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(a1 + 192) += 512;
    }
    v9 = *(unsigned int **)(a1 + 184);
    v10 = 0;
    v11 = (unsigned __int64)v9 + *(unsigned int *)(a1 + 192);
    while ( (unsigned __int64)(v9 + 8) <= v11 )
    {
      v10 += v9[2];
      v12 = *v9;
      if ( (_DWORD)v12 == 0 )
        break;
      v9 = (unsigned int *)((char *)v9 + v12);
    }
    *(_QWORD *)(a2 + 24) = v10;
    v6 = NtQuerySystemInformation(SystemPerformanceInformation, SystemInformation, 0x178u, ReturnLength);
    if ( v6 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v6;
      }
      v8 = 13;
      goto LABEL_22;
    }
    v13 = SystemInformation[24];
    *(_QWORD *)(a2 + 8) = SystemInformation[11];
    *(_QWORD *)(a2 + 16) = SystemInformation[12];
    *(_DWORD *)(a2 + 40) = v13 - *(_DWORD *)(a1 + 196);
    *(_DWORD *)(a1 + 196) = v13;
    v6 = NtQuerySystemInformation(SystemFileCacheInformation, v21, 0x40u, ReturnLength);
    if ( v6 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v6;
      }
      v8 = 14;
      goto LABEL_22;
    }
    v15 = SystemInformation[20];
    v16 = v21[4];
    *(_DWORD *)(a2 + 44) = v21[4] + *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 204) - SystemInformation[20];
    v17 = *(_DWORD *)(a1 + 172) < 6u;
    *(_DWORD *)(a1 + 204) = v16;
    *(_DWORD *)(a1 + 200) = v15;
    if ( v17 )
    {
      v18 = 0;
    }
    else
    {
      v6 = NtQuerySystemInformation(SystemMemoryListInformation, v22, 0xB0u, ReturnLength);
      if ( v6 < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v6;
        }
        v8 = 15;
LABEL_22:
        WPP_SF_D(v7->AttachedDevice, v8, &WPP_9400fa280a7934e5b8edeb5038407bb5_Traceguids, (unsigned int)v6);
        return (unsigned int)v6;
      }
      v18 = v22[0] + v22[1];
    }
    *(_QWORD *)(a2 + 32) = v18;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_IIIIDd(
        WPP_GLOBAL_Control->AttachedDevice,
        v18,
        v14,
        *(_QWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 16),
        *(_QWORD *)(a2 + 24),
        v18,
        *(_DWORD *)(a2 + 40),
        *(_DWORD *)(a2 + 44));
    }
    return 0;
  }
  Pool2 = (void *)ExAllocatePool2(64, 512, 1666008182);
  *(_QWORD *)(a1 + 184) = Pool2;
  if ( Pool2 != nullptr )
  {
    *(_DWORD *)(a1 + 192) = 512;
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_9400fa280a7934e5b8edeb5038407bb5_Traceguids);
  }
  return (unsigned int)-1073741670;
}


// ==================== 0x14000e008: DmcChannelCreate ====================
__int64 __fastcall DmcChannelCreate(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  int v4; // ebx
  int v5; // r8d
  int v6; // ecx
  _DWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall *v9)(); // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v10)(); // [rsp+40h] [rbp-20h]
  __m128i v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+58h] [rbp-8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  v13 = 0;
  v12 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v11 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, v2);
  v4 = VmbChannelAllocate(v3, 0, &v13);
  if ( v4 >= 0 )
  {
    VmbChannelInitSuppressQueueManagement(v13, DmcEvtChannelSignalArrived);
    VmbClientChannelInitSetRingBufferPageCount(v13, 2, 2);
    v12 = 0;
    v9 = DmcEvtChannelOpened;
    v8[0] = 1;
    v10 = DmcEvtChannelClosed;
    v11 = 0;
    v8[1] = 48;
    VmbChannelInitSetStateChangeCallbacks(v13, v8);
    VmbChannelSetPointer(v13, a1);
    *(_QWORD *)(a1 + 8) = v13;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 34, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
    }
    return 0;
  }
  else
  {
    v6 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        33,
        &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids,
        (unsigned int)v4);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v6,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v5,
        (unsigned int)L"Create KMCL channel",
        v4);
    DmcChannelDestroy(a1);
  }
  return (unsigned int)v4;
}


// ==================== 0x14000e1b0: DmcChannelDestroy ====================
PDEVICE_OBJECT *__fastcall DmcChannelDestroy(__int64 a1)
{
  __int64 v2; // rcx
  PDEVICE_OBJECT *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 )
  {
    VmbChannelDisable(v2);
    VmbChannelCleanup(*(_QWORD *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0;
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = (PDEVICE_OBJECT *)HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( ((unsigned __int8)result & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 WPP_GLOBAL_Control->AttachedDevice,
                                 35,
                                 &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
  }
  return result;
}


// ==================== 0x14000e230: DmcEvtChannelClosed ====================
PDEVICE_OBJECT *DmcEvtChannelClosed()
{
  __int64 Pointer; // rdi
  PDEVICE_OBJECT *result; // rax

  Pointer = VmbChannelGetPointer();
  ExAcquireFastMutex((PFAST_MUTEX)(Pointer + 256));
  *(_BYTE *)(Pointer + 24) = 0;
  ExReleaseFastMutex((PFAST_MUTEX)(Pointer + 256));
  PkUninitializeRingBuffer(Pointer + 64);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = (PDEVICE_OBJECT *)HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( ((unsigned __int8)result & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 WPP_GLOBAL_Control->AttachedDevice,
                                 32,
                                 &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
  }
  return result;
}


// ==================== 0x14000e2d0: DmcEvtChannelOpened ====================
__int64 __fastcall DmcEvtChannelOpened(__int64 a1)
{
  __int64 Pointer; // rdi
  int v3; // ebx
  __int64 v4; // rax
  signed __int32 v6[8]; // [rsp+0h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+78h] [rbp+28h] BYREF
  int v9; // [rsp+80h] [rbp+30h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v7 = 0;
  v9 = 0;
  v10 = 0;
  v8 = 0;
  Pointer = VmbChannelGetPointer();
  VmbChannelGetRingBuffer(a1, &v7, &v9, &v10, &v8);
  v3 = PkInitializeRingBuffer((char *)(Pointer + 64), v7, v7 + 4096, v9 - 1, v10, v10 + 4096, v8 - 1);
  if ( v3 >= 0 )
  {
    _InterlockedOr(v6, 0);
    *(_BYTE *)(Pointer + 24) = 1;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
           WdfDriverGlobals,
           Pointer);
    DmcWorkerIoReady(v4);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 31, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
    }
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, (unsigned int)v3);
  }
  return (unsigned int)v3;
}


// ==================== 0x14000e420: DmcEvtDeviceAdd ====================
__int64 __fastcall DmcEvtDeviceAdd(__int64 a1, __int64 a2)
{
  int v3; // r8d
  int v4; // ebx
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v17[12]; // [rsp+48h] [rbp-C0h] BYREF
  void *v18; // [rsp+78h] [rbp-90h]
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v20[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v21[18]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v22[2]; // [rsp+138h] [rbp+30h] BYREF

  v16 = 0;
  v19 = a2;
  LODWORD(v18) = 0;
  memset(v17, 0, sizeof(v17));
  memset(v21, 0, 0x8Cu);
  LOBYTE(v15) = 0;
  memset(v22, 0, 28);
  if ( InitSafeBootMode != 0 )
  {
    v4 = -1073741637;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      v6 = 11;
LABEL_26:
      v8 = (unsigned int)v4;
      goto LABEL_27;
    }
    goto LABEL_28;
  }
  memset(v21, 0, sizeof(v21));
  v21[9] = DmcEvtDeviceSelfManagedIoInit;
  LODWORD(v21[0]) = 144;
  v21[10] = DmcEvtDeviceSelfManagedIoSuspend;
  v21[11] = DmcEvtDeviceSelfManagedIoRestart;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(WdfDriverGlobals, a2, v21);
  v18 = off_14000B090;
  *(_QWORD *)&v17[6] = 0x100000001LL;
  memset(v17, 0, 24);
  v17[0] = 56;
  *(_OWORD *)&v17[8] = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _DWORD *, __int64 *))(WdfFunctions_01015 + 600))(
         WdfDriverGlobals,
         &v19,
         v17,
         &v16);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 12;
      v8 = (unsigned int)v7;
LABEL_27:
      WPP_SF_D(v5->AttachedDevice, v6, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, v8);
      goto LABEL_28;
    }
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v16,
         off_14000B090);
  *(_QWORD *)&v17[1] = 0;
  v17[3] = 0;
  v10 = (_QWORD *)v9;
  *(_QWORD *)&v17[10] = 0;
  *(_QWORD *)&v17[4] = DmcEvtDeviceWorkerDestroy;
  v18 = off_14000B018;
  v20[1] = DmcEvtCommReceive;
  v20[2] = DmcEvtCommSend;
  *(_QWORD *)&v17[8] = v16;
  v20[0] = DmcEvtWorkerFailed;
  v17[0] = 56;
  *(_QWORD *)&v17[6] = 0x100000001LL;
  v4 = DmcWorkerCreate(v20, v17, v9, &v15);
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 13;
      goto LABEL_26;
    }
LABEL_28:
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        (_DWORD)v5,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v3,
        (unsigned int)L"Add device",
        v4);
    return (unsigned int)v4;
  }
  v11 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    *v10,
                    off_14000B018);
  v12 = (_BYTE)v15 == 0;
  v13 = (__int64)v11;
  v11[2] = v16;
  *v11 = *v10;
  if ( v12 )
  {
    v22[0].m128i_i64[0] = 0x20000001CLL;
    *(__int128 *)((char *)v22 + 12) = _xmm;
    v22[0].m128i_i32[2] = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01015 + 232))(
      WdfDriverGlobals,
      v16,
      v22);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
    }
  }
  *(_QWORD *)(v13 + 264) = 0;
  *(_DWORD *)(v13 + 272) = 0;
  *(_DWORD *)(v13 + 256) = 1;
  KeInitializeEvent((PRKEVENT)(v13 + 280), SynchronizationEvent, 0);
  v4 = DmcChannelCreate(v13);
  if ( v4 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 15;
      goto LABEL_26;
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
  }
  return 0;
}


// ==================== 0x14000e860: DmcEvtDeviceSelfManagedIoInit ====================
__int64 __fastcall DmcEvtDeviceSelfManagedIoInit(__int64 a1)
{
  PVOID *v1; // rdi
  __int64 v2; // rax
  int v3; // ebx
  int v4; // r8d
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx

  v1 = (PVOID *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  a1,
                  off_14000B090);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *v1,
         off_14000B018);
  v3 = VmbChannelEnable(*(_QWORD *)(v2 + 8));
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 17;
LABEL_11:
      WPP_SF_D(v5->AttachedDevice, v6, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, (unsigned int)v3);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
  v3 = DmcWorkerStart(*v1);
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 18;
      goto LABEL_11;
    }
LABEL_12:
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        (_DWORD)v5,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v4,
        (unsigned int)L"Start channel and worker",
        v3);
    return (unsigned int)v3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids);
  }
  return 0;
}


// ==================== 0x14000e9b0: DmcEvtDeviceWorkerDestroy ====================
PDEVICE_OBJECT *__fastcall DmcEvtDeviceWorkerDestroy(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B018);
  return DmcChannelDestroy(v1);
}


// ==================== 0x14000e9f0: DmcEvtDriverCleanup ====================
__int64 __fastcall DmcEvtDriverCleanup(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  return DmcTracingCleanup();
}


// ==================== 0x14000ea30: DmcEvtWorkerFailed ====================
__int64 __fastcall DmcEvtWorkerFailed(__int64 a1, unsigned int a2)
{
  __int64 v3; // rax
  PDEVICE_OBJECT v4; // rcx
  __int64 result; // rax
  void *v6; // rdx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14000B018);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 696))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 16),
    2);
  v4 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      result = WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, a2);
  }
  switch ( a2 )
  {
    case 0xC0000059:
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) == 0 )
        return result;
      v6 = &DMCLOG_REVISION_MISMATCH;
      break;
    case 0xC00000BB:
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) == 0 )
        return result;
      v6 = &DMCLOG_UNSUPPORTED_NESTED;
      break;
    case 0xC00002B6:
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) == 0 )
        return result;
      v6 = &DMCLOG_DEVICE_REMOVED;
      break;
    case 0xC000A013:
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) == 0 )
        return result;
      v6 = &DMCLOG_UNSUPPORTED_SKU;
      break;
    default:
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) == 0 )
        return result;
      v6 = &DMCLOG_UNEXPECTED_FAILURE;
      break;
  }
  return McTemplateK0_EtwWriteTransfer(v4, v6);
}


// ==================== 0x14000eb48: DmcTracingCleanup ====================
NTSTATUS DmcTracingCleanup()
{
  NTSTATUS result; // eax
  PDEVICE_OBJECT v1; // rbx

  result = McGenEventUnregister_EtwUnregister();
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = WPPTraceSuite;
    if ( WPPTraceSuite == 4 )
    {
      while ( v1 != nullptr )
      {
        if ( v1->Vpb != nullptr )
        {
          result = ((__int64 (*)(void))pfnEtwUnregister)();
          v1->Vpb = nullptr;
        }
        v1 = v1->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      result = IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
  return result;
}


// ==================== 0x14000ebcc: WppInitKm ====================
void WppInitKm()
{
  struct _DEVICE_OBJECT *v0; // rbx
  void (__fastcall *v1)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v0->Vpb = nullptr;
        v1(v0->DriverObject, 0, WppClassicProviderCallback, v0, &v0->Vpb);
        v0 = v0->NextDevice;
      }
      while ( v0 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
  }
}


// ==================== 0x14000ec5c: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}


// ==================== 0x14000eda0: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}


// ==================== 0x14000f028: DmcEnablePerformanceCounters ====================
__int64 __fastcall DmcEnablePerformanceCounters(__int64 a1)
{
  NTSTATUS v2; // ebx
  PDEVICE_OBJECT v3; // rcx
  __int64 v4; // rdx
  struct _PCW_DATA Data; // [rsp+30h] [rbp-50h] BYREF
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+40h] [rbp-40h] BYREF
  __int64 v8; // [rsp+70h] [rbp-10h]

  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  v8 = 0;
  Info.Callback = nullptr;
  Info.CallbackContext = nullptr;
  Info.Name = (PCUNICODE_STRING)L"TV";
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`DmvscPcInitRegistrationInformationChannel'::`2'::Descriptors;
  Info.CounterCount = 1;
  Info.Version = 256;
  v2 = PcwRegister(&DmvscPcChannel, &Info);
  if ( v2 >= 0 )
  {
    Data.Data = (const void *)(a1 + 12568);
    Data.Size = 8;
    v2 = PcwCreateInstance((PPCW_INSTANCE *)(a1 + 12576), DmvscPcChannel, &Name, 1u, &Data);
    if ( v2 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v4 = 19;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v4 = 18;
LABEL_11:
      WPP_SF_D(v3->AttachedDevice, v4, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}


// ==================== 0x14000f16c: DmcWorkerCreate ====================
__int64 __fastcall DmcWorkerCreate(_QWORD *a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  int Version; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v10; // rdx
  PDEVICE_OBJECT v11; // r10
  __int64 v12; // rbx
  struct _DEVICE_OBJECT *v13; // rax
  PIO_WORKITEM WorkItem; // rax
  char v15; // cl
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  void *EventHandle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __m128i v23; // [rsp+70h] [rbp-90h]
  void *v24; // [rsp+80h] [rbp-80h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+C0h] [rbp-40h] BYREF

  v17 = 0;
  v18 = 0;
  LODWORD(v24) = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  memset(&VersionInformation, 0, sizeof(VersionInformation));
  EventHandle = nullptr;
  *a3 = 0;
  *a4 = 0;
  memset(&ObjectAttributes, 0, 44);
  Version = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1656))(
              WdfDriverGlobals,
              a2,
              &v18);
  if ( Version >= 0 )
  {
    v24 = off_14000B110;
    *((_QWORD *)&v21 + 1) = DmcEvtWorkerCleanup;
    *(_QWORD *)&v22 = DmcEvtWorkerDestroy;
    v23 = 0;
    *(_QWORD *)&v21 = 56;
    *((_QWORD *)&v22 + 1) = 0x100000001LL;
    Version = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64 *))(WdfFunctions_01015 + 1624))(
                WdfDriverGlobals,
                v18,
                &v21,
                &v17);
    if ( Version >= 0 )
    {
      KeInitializeEvent((PRKEVENT)(v17 + 8), SynchronizationEvent, 0);
      *(_QWORD *)v17 = v18;
      *(_QWORD *)(v17 + 144) = *a1;
      *(_QWORD *)(v17 + 152) = a1[1];
      *(_QWORD *)(v17 + 160) = a1[2];
      VersionInformation.dwOSVersionInfoSize = 276;
      Version = RtlGetVersion(&VersionInformation);
      if ( Version >= 0 )
      {
        *(_DWORD *)(v17 + 172) = VersionInformation.dwMajorVersion;
        Version = DmcDetectMemoryCapabilities(v17 + 104);
        if ( Version >= 0 )
        {
          *(_BYTE *)(v17 + 177) = 0;
          ObjectAttributes.RootDirectory = nullptr;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)aBd;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
          Version = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
          if ( Version >= 0 )
          {
            v12 = v17;
            Object = nullptr;
            ObReferenceObjectByHandle(EventHandle, 1u, nullptr, 0, &Object, nullptr);
            *(_QWORD *)(v12 + 12584) = Object;
            ZwClose(EventHandle);
            Version = DmcEnablePerformanceCounters(v17);
            if ( Version >= 0 )
            {
              KeInitializeEvent((PRKEVENT)(v17 + 40), SynchronizationEvent, 1u);
              v13 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                                               WdfDriverGlobals,
                                               *(_QWORD *)(a2 + 32));
              WorkItem = IoAllocateWorkItem(v13);
              if ( WorkItem != nullptr )
              {
                *(_QWORD *)(v17 + 64) = WorkItem;
                *a3 = v18;
                v15 = *(_BYTE *)(v17 + 121);
                v18 = 0;
                *a4 = v15;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
                {
                  WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 17, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
                }
                Version = 0;
                goto LABEL_43;
              }
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                goto LABEL_43;
              }
              v10 = 16;
            }
            else
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                goto LABEL_43;
              }
              v10 = 15;
            }
          }
          else
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              goto LABEL_43;
            }
            v10 = 14;
          }
        }
        else
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            goto LABEL_43;
          }
          v10 = 13;
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_43;
        }
        v10 = 12;
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_43;
      }
      v10 = 11;
    }
    AttachedDevice = v11->AttachedDevice;
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    v10 = 10;
LABEL_6:
    WPP_SF_D(AttachedDevice, v10, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids, (unsigned int)Version);
  }
LABEL_43:
  if ( v18 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)Version;
}


// ==================== 0x14000f668: DmcWorkerStart ====================
__int64 __fastcall DmcWorkerStart(PVOID StartContext)
{
  __int64 v2; // rsi
  NTSTATUS v3; // ebx
  int v4; // r8d
  int v5; // ecx
  void *ThreadHandle; // [rsp+68h] [rbp+10h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF

  ThreadHandle = nullptr;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         StartContext,
         off_14000B110);
  *(_DWORD *)(v2 + 32) = 0;
  *(_DWORD *)(v2 + 36) = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, _QWORD, __int64, const struct _CLIENT_ID *))(WdfFunctions_01015
                                                                                                 + 1640))(
    WdfDriverGlobals,
    StartContext,
    0,
    675,
    &ClientId);
  v3 = PsCreateSystemThread(&ThreadHandle, 0, nullptr, nullptr, nullptr, (PKSTART_ROUTINE)DmcThread, StartContext);
  if ( v3 >= 0 )
  {
    Object = nullptr;
    ObReferenceObjectByHandle(ThreadHandle, 0, (POBJECT_TYPE)PsThreadType, 0, &Object, nullptr);
    ZwClose(ThreadHandle);
    *(_QWORD *)(v2 + 136) = Object;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids);
    }
    return 0;
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, _QWORD, __int64, const struct _CLIENT_ID *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      StartContext,
      0,
      693,
      &ClientId);
    v5 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        20,
        &WPP_bda3c2bb15fa3173c01334032bf352c1_Traceguids,
        (unsigned int)v3);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v5,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v4,
        (unsigned int)L"Create worker thread",
        v3);
  }
  return (unsigned int)v3;
}


// ==================== 0x14000f84c: DmcDetectMemoryCapabilities ====================
__int64 __fastcall DmcDetectMemoryCapabilities(__int64 a1)
{
  unsigned int v2; // ecx
  int v3; // eax
  char v4; // bl
  int v5; // r8d
  NTSTATUS v6; // eax
  __int64 Timer_high; // rdx
  __int64 v8; // r8
  unsigned int v9; // ebx
  PDEVICE_OBJECT v10; // rcx
  PDEVICE_OBJECT v11; // rcx
  int NumaNodeCount; // eax
  int v13; // r8d
  char v14; // bl
  int v15; // ecx
  const char *v16; // rbx
  const char *v17; // r11
  const char *v18; // r10
  const char *v19; // r9
  const char *v20; // r8
  const char *v21; // rdx
  unsigned int v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v27[3]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-68h]
  _BYTE OutputBuffer[80]; // [rsp+B8h] [rbp-50h] BYREF

  v27[0] = 3014700;
  *(_OWORD *)a1 = 0;
  v26[0] = 4063292;
  v27[1] = L"Kernel-MaxPhysicalPage";
  *(_OWORD *)(a1 + 16) = 0;
  v26[1] = L"Kernel-WindowsMaxMemAllowedx64";
  memset(OutputBuffer, 0, 0x4Cu);
  LODWORD(v25) = 0;
  v23 = 0;
  *(_WORD *)(a1 + 19) = 257;
  *(_QWORD *)a1 = 0xFFFFFFFFFFFFFLL;
  *(_BYTE *)(a1 + 21) = 1;
  v24 = 4;
  if ( (int)ZwQueryLicenseValue(v26, &v25, &v23, 4, &v24) >= 0 && (v2 = v23, v23 != 0)
    || (v24 = 4, v3 = ZwQueryLicenseValue(v27, &v25, &v23, 4, &v24), v2 = v23, v4 = v3, v3 >= 0) && v23 != 0 )
  {
    *(_QWORD *)a1 = ((unsigned __int64)v2 << 8) - 1;
  }
  else
  {
    v5 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_dD(WPP_GLOBAL_Control->AttachedDevice, 10, WPP_GLOBAL_Control, (unsigned int)v3, v23);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v2,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v5,
        (unsigned int)L"Query license limit",
        v4);
  }
  *(_WORD *)(a1 + 17) = 0;
  v6 = ZwPowerInformation(SystemPowerCapabilities, nullptr, 0, OutputBuffer, 0x4Cu);
  v9 = v6;
  if ( v6 >= 0 )
  {
    if ( OutputBuffer[6] != 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
      }
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 4) != 0 )
        McTemplateK0_EtwWriteTransfer(v11, &DMCLOG_S4_SYSTEM_STATE_HOT_ADD_REMOVE_UNSUPPORTED);
    }
    else
    {
      v28 = 0;
      HviGetHypervisorFeatures();
      if ( (v28 & 0x100000000000LL) != 0 && (v28 = 0, HviGetEnlightenmentInformation(), (v28 & 0x1000) != 0) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids);
        }
      }
      else
      {
        *(_WORD *)(a1 + 17) = 257;
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      Timer_high = HIDWORD(WPP_GLOBAL_Control->Timer);
      if ( (Timer_high & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        WPP_SF_D(
          WPP_GLOBAL_Control->AttachedDevice,
          11,
          &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids,
          (unsigned int)v6);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0q_EtwWriteTransfer(v10, Timer_high, v8, v9);
  }
  NumaNodeCount = DmcpQueryNumaNodeCount((_QWORD *)(a1 + 24));
  v14 = NumaNodeCount;
  if ( NumaNodeCount < 0 )
  {
    v15 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        14,
        &WPP_ac10446a00c73cfee751e9693afb06f4_Traceguids,
        (unsigned int)NumaNodeCount);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
      McTemplateK0zq_EtwWriteTransfer(
        v15,
        (unsigned int)&DMCLOG_OPERATION_FAILURE,
        v13,
        (unsigned int)L"Query NUMA node count",
        v14);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v16 = "true";
    v17 = "true";
    if ( *(_BYTE *)(a1 + 21) == 0 )
      v17 = "false";
    v18 = "true";
    v19 = "true";
    if ( *(_BYTE *)(a1 + 20) == 0 )
      v18 = "false";
    v20 = "true";
    v21 = "true";
    if ( *(_BYTE *)(a1 + 19) == 0 )
      v19 = "false";
    if ( *(_BYTE *)(a1 + 18) == 0 )
      v20 = "false";
    if ( *(_BYTE *)(a1 + 17) == 0 )
      v21 = "false";
    if ( *(_BYTE *)(a1 + 16) == 0 )
      v16 = "false";
    WPP_SF_iIssssssI(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v21,
      (_DWORD)v20,
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8),
      (__int64)v16,
      (__int64)v21,
      (__int64)v20,
      (__int64)v19,
      (__int64)v18,
      (__int64)v17,
      *(_QWORD *)(a1 + 24));
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 4) != 0 )
    McTemplateK0ixtttttt_EtwWriteTransfer(
      *(unsigned __int8 *)(a1 + 20),
      *(unsigned __int8 *)(a1 + 19),
      *(unsigned __int8 *)(a1 + 18),
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8),
      *(_BYTE *)(a1 + 16),
      *(_BYTE *)(a1 + 17),
      *(_BYTE *)(a1 + 18),
      *(_BYTE *)(a1 + 19),
      *(_BYTE *)(a1 + 20),
      *(_BYTE *)(a1 + 21));
  return 0;
}


// ==================== 0x14001003c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // ebx
  int v5; // r8d
  int v6; // ecx
  _QWORD v8[3]; // [rsp+48h] [rbp-9h] BYREF
  int v9; // [rsp+60h] [rbp+Fh]
  int v10; // [rsp+64h] [rbp+13h]
  _QWORD v11[6]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v12; // [rsp+98h] [rbp+47h]
  __int64 v13; // [rsp+C8h] [rbp+77h] BYREF

  v8[0] = 32;
  v13 = 0;
  v12 = 0;
  v11[1] = DmcEvtDriverCleanup;
  v11[2] = 0;
  v11[0] = 56;
  v8[1] = DmcEvtDeviceAdd;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_DmVscTraceGuid;
  *(_OWORD *)&v11[4] = 0;
  v11[3] = 0x100000001LL;
  v8[2] = 0;
  v9 = 0;
  v10 = 1464681590;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  McGenEventRegister_EtwRegister();
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v11,
         v8,
         &v13);
  if ( v4 >= 0 )
    return 0;
  v6 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_ab82e7143ca83409bf464b3e0bbfcdae_Traceguids, (unsigned int)v4);
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
    McTemplateK0zq_EtwWriteTransfer(v6, (unsigned int)&DMCLOG_OPERATION_FAILURE, v5, (unsigned int)L"Create driver", v4);
  DmcTracingCleanup();
  return v4;
}

