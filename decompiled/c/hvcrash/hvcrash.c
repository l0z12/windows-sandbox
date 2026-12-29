// Binary: hvcrash.sys
// Group:  hvcrash.c
// Functions: 45

// ==================== 0x1c00010d0: ??$_tlgWriteActivityAutoStop@$00$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<1,4>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 4u && (*((_BYTE *)a1 + 16) & 1) != 0 && (*((_QWORD *)a1 + 3) & 1LL) == *((_QWORD *)a1 + 3) )
    tlgWriteTransfer_EtwWriteTransfer(a1, &unk_1C00058C9, a2, 0, 2, v2);
}


// ==================== 0x1c000113c: <lambda_2c9f845d685a0ccedaec2df770c4e004>::operator() ====================
__int64 __fastcall <lambda_2c9f845d685a0ccedaec2df770c4e004>::operator()(_DWORD **a1)
{
  _DWORD *v1; // r8
  __int64 result; // rax
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[5]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = *a1;
  **a1 = 2;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 )
  {
    result = qword_1C0007040 & 1;
    if ( result == qword_1C0007040 )
    {
      v3 = *a1[1];
      v5[4] = &v4;
      v7 = 0;
      v4 = v3;
      v6 = 4;
      return tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005711, v1 + 2, 0, 3, v5);
    }
  }
  return result;
}


// ==================== 0x1c00011e4: <lambda_943ce50503ab45fdba1c243ff726252d>::operator() ====================
__int64 __fastcall <lambda_943ce50503ab45fdba1c243ff726252d>::operator()(_DWORD **a1)
{
  _DWORD *v1; // r8
  __int64 result; // rax
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[5]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = *a1;
  **a1 = 2;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 )
  {
    result = qword_1C0007040 & 1;
    if ( result == qword_1C0007040 )
    {
      v3 = *a1[1];
      v5[4] = &v4;
      v7 = 0;
      v4 = v3;
      v6 = 4;
      return tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C000583F, v1 + 2, 0, 3, v5);
    }
  }
  return result;
}


// ==================== 0x1c000128c: ?Initialize@Diagnostics@@YAXPEAUWDFDRIVER__@@@Z ====================
void __fastcall Diagnostics::Initialize(Diagnostics *this, WDFDRIVER__ *a2)
{
  int v2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v3; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+40h] [rbp-30h] BYREF
  wchar_t v5[11]; // [rsp+50h] [rbp-20h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, Diagnostics *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 952))(
         WdfDriverGlobals,
         this,
         131097,
         0,
         &v3) >= 0 )
  {
    v2 = 0;
    v4[1] = v5;
    wcscpy(v5, L"DebugFlags");
    v4[0] = 1441812;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, int *))(WdfFunctions_01015 + 1920))(
           WdfDriverGlobals,
           v3,
           v4,
           &v2) >= 0 )
    {
      Diagnostics::g_DbgPrintOnError = v2 & 1;
      Diagnostics::g_DbgBreakOnError = (v2 & 2) != 0;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v3);
  }
}


// ==================== 0x1c000138c: ?NtStatus_ResultErrorCallback@Diagnostics@@YAXAEBUErrorContext@1@@Z ====================
void __fastcall Diagnostics::NtStatus_ResultErrorCallback(
        const char **this,
        const struct Diagnostics::ErrorContext *a2)
{
  _BYTE *v3; // rdx
  const char *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  __int16 v9; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-19h] BYREF
  const char *v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  __int16 *v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  int *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]
  _BYTE *v21; // [rsp+90h] [rbp+37h]
  int v22; // [rsp+98h] [rbp+3Fh]
  int v23; // [rsp+9Ch] [rbp+43h]

  if ( dword_1C0007028 > 2u )
  {
    v3 = *(this + 3);
    v4 = *this;
    v10 = *((_DWORD *)this + 2);
    v9 = *((_WORD *)this + 6);
    v5 = -1;
    if ( v3 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( v3[v6] != 0 );
      v7 = v6 + 1;
    }
    else
    {
      v3 = &unk_1C0005150;
      v7 = 1;
    }
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v22 = v7;
    v18 = &v10;
    v15 = &v9;
    v21 = v3;
    v19 = 4;
    v16 = 2;
    if ( v4 != nullptr )
    {
      do
        ++v5;
      while ( v4[v5] != 0 );
      v8 = v5 + 1;
    }
    else
    {
      v4 = (const char *)&unk_1C0005150;
      v8 = 1;
    }
    v14 = 0;
    v13 = v8;
    v12 = v4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00058F5, 0, 0, 6, v11);
  }
  if ( Diagnostics::g_DbgPrintOnError )
    DbgPrint(
      "HvCrash ERROR: %s:%d status 0x%08x\n   message: %s\n",
      *this,
      *((unsigned __int16 *)this + 6),
      *((_DWORD *)this + 2),
      *(this + 3));
  if ( Diagnostics::g_DbgBreakOnError )
    __debugbreak();
}


// ==================== 0x1c00014f0: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C0007158 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C0007158 + 80;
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


// ==================== 0x1c00015f0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c0001624: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (PWSTR)&unk_1C00071A0;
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
      if ( off_1C0007158 != &__KMDF_CLASS_BIND_START )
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
        qword_1C00073A8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c00017b0: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C00073A8 != nullptr && qword_1C00073A8 != FxStubDriverUnload )
    qword_1C00073A8();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c00017e4: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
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
      off_1C0007158 = i;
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


// ==================== 0x1c000196c: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c0001a40: ?DumpControl@CrashdumpShim@@YAJPEAU_DUMP_DISK_INFO@@W4_DUMP_CONTROL_CODE@@PEAX@Z ====================
__int64 __fastcall CrashdumpShim::DumpControl(CrashdumpShim *this, struct _DUMP_DISK_INFO *a2, __int64 a3, void *a4)
{
  HvCrashWriter *v4; // rcx
  int v6; // ebx
  const char *v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+28h] [rbp-18h]
  int v9; // [rsp+2Ch] [rbp-14h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]

  v4 = *((HvCrashWriter **)this + 6);
  if ( (_DWORD)a2 == 1 )
  {
    *(_BYTE *)(a3 + 1) = 1;
    return 0;
  }
  if ( (_DWORD)a2 == 2 )
  {
    v6 = HvCrashWriter::DumpPrepare(v4, a2, (const _GUID *)a3);
    if ( v6 >= 0 )
      return 0;
    v9 = 101;
  }
  else
  {
    if ( (unsigned int)((_DWORD)a2 - 3) <= 2 )
      return 0;
    if ( (_DWORD)a2 == 6 )
    {
      *(_DWORD *)a3 = 4096;
      *(_DWORD *)(a3 + 4) = 0x4000;
      return 0;
    }
    if ( (_DWORD)a2 == 7 )
    {
      v6 = HvCrashWriter::DumpComplete(v4, a2, (const _GUID *)a3);
      if ( v6 >= 0 )
        return 0;
      v9 = 132;
    }
    else
    {
      v6 = -1073741637;
      v9 = 136;
    }
  }
  v11 = 0;
  v7 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
  v8 = v6;
  v10 = 1;
  Diagnostics::NtStatus_ResultErrorCallback(&v7, a2);
  return (unsigned int)v6;
}


// ==================== 0x1c0001b00: ?DumpFlush@CrashdumpShim@@YAJPEAU_DUMP_DISK_INFO@@PEA_K1@Z ====================
__int64 __fastcall CrashdumpShim::DumpFlush(
        CrashdumpShim *this,
        struct _DUMP_DISK_INFO *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  return 0;
}


// ==================== 0x1c0001b10: ?DumpWrite@CrashdumpShim@@YAJPEAU_DUMP_DISK_INFO@@W4_DUMP_IO_MODE@@PEA_KPEAX3@Z ====================
__int64 __fastcall CrashdumpShim::DumpWrite(
        HvCrashWriter **this,
        struct _DUMP_DISK_INFO *a2,
        unsigned __int64 *a3,
        _MDL *a4)
{
  int v4; // ebx
  const char *v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+28h] [rbp-18h]
  int v8; // [rsp+2Ch] [rbp-14h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  if ( (_DWORD)a2 != 1 )
  {
    v4 = -1073741637;
    v8 = 59;
LABEL_3:
    v10 = 0;
    v6 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
    v7 = v4;
    v9 = 1;
    Diagnostics::NtStatus_ResultErrorCallback(&v6, a2);
    return (unsigned int)v4;
  }
  v4 = HvCrashWriter::DumpWrite(*(this + 6), *a3, a4, (const _GUID *)a4);
  if ( v4 < 0 )
  {
    v8 = 62;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x1c0001b8c: ?GetDriveGeometry@CrashdumpShim@@YAJPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@@Z ====================
__int64 __fastcall CrashdumpShim::GetDriveGeometry(CrashdumpShim *this, WDFDEVICE__ *a2, WDFREQUEST__ *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const struct Diagnostics::ErrorContext *v7; // rdx
  __int64 v9; // rax
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                 + 2160))(
         WdfDriverGlobals,
         a2,
         40,
         &v15,
         0);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_DWORD *)(v15 + 20) = 512;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, CrashdumpShim *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           this,
           off_1C0007018);
    *(_QWORD *)(v15 + 24) = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 16LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
      WdfDriverGlobals,
      a2,
      0,
      40);
    return 0;
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    v14 = 0;
    v10 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
    v11 = v6;
    v12 = 337;
    v13 = 1;
    Diagnostics::NtStatus_ResultErrorCallback(&v10, v7);
    return v6;
  }
}


// ==================== 0x1c0001cb0: ?GetDumpInfo@CrashdumpShim@@YAJPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@@Z ====================
__int64 __fastcall CrashdumpShim::GetDumpInfo(WDFDEVICE__ *this, WDFDEVICE__ *a2, WDFREQUEST__ *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const struct Diagnostics::ErrorContext *v7; // rdx
  _DWORD *Pool2; // rax
  _DWORD *v10; // rbx
  unsigned int v11; // esi
  const struct Diagnostics::ErrorContext *v12; // rdx
  __int64 v13; // r13
  HvCrashWriter *v14; // rax
  const _GUID *v15; // r8
  HvCrashWriter *v16; // rdi
  const struct Diagnostics::ErrorContext *v17; // rdx
  int v18; // eax
  const struct Diagnostics::ErrorContext *v19; // rdx
  void *v20; // rcx
  NTSTATUS Version; // eax
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int64 i; // rdx
  __int128 v25; // xmm1
  _QWORD *v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  const char *v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+38h] [rbp-C8h]
  _DWORD v31[3]; // [rsp+3Ch] [rbp-C4h]
  __int64 v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD VersionInformation[76]; // [rsp+60h] [rbp-A0h] BYREF

  v33 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                 + 2152))(
         WdfDriverGlobals,
         a2,
         72,
         &v33,
         0);
  v6 = v5;
  if ( v5 < 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    *(_QWORD *)v31 = 182;
    v31[2] = 0;
LABEL_3:
    v30 = v6;
    v29 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
    v32 = 0;
    Diagnostics::NtStatus_ResultErrorCallback(&v29, v7);
    return v6;
  }
  if ( *(_DWORD *)v33 != 72 )
  {
    v6 = 0xC000000D;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225485LL);
    v31[0] = 184;
LABEL_6:
    *(_QWORD *)&v31[1] = 1;
    goto LABEL_3;
  }
  if ( *(_DWORD *)(v33 + 4) != 1 )
  {
    v6 = 0xC000000D;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225485LL);
    v31[0] = 185;
    goto LABEL_6;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64, 248, 1917023816);
  v10 = Pool2;
  if ( Pool2 == nullptr )
  {
    v11 = 0xC000009A;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225626LL);
    v30 = -1073741670;
    v29 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
    v31[0] = 201;
    *(_QWORD *)&v31[1] = 1;
    v32 = 0;
    Diagnostics::NtStatus_ResultErrorCallback(&v29, v12);
    return v11;
  }
  memset(Pool2, 0, 0xF8u);
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          this,
          off_1C0007018);
  if ( *(_QWORD *)(v13 + 16) == 0 )
  {
    v14 = (HvCrashWriter *)ExAllocatePool2(64, 344, 1917023816);
    v16 = v14;
    if ( v14 == nullptr )
    {
      v11 = 0xC000009A;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        3221225626LL);
      v31[0] = 219;
      *(_QWORD *)&v31[1] = 1;
LABEL_21:
      v30 = v11;
      v29 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
      v32 = 0;
      Diagnostics::NtStatus_ResultErrorCallback(&v29, v17);
      goto LABEL_22;
    }
    v18 = HvCrashWriter::Initialize(v14, this, v15);
    v11 = v18;
    if ( v18 < 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        (unsigned int)v18);
      v30 = v11;
      v29 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
      *(_QWORD *)v31 = 221;
      v31[2] = 0;
      v32 = 0;
      Diagnostics::NtStatus_ResultErrorCallback(&v29, v19);
      ExFreePoolWithTag(v16, 0);
LABEL_22:
      ExFreePool(v10);
      return v11;
    }
    v20 = *(void **)(v13 + 16);
    *(_QWORD *)(v13 + 16) = v16;
    if ( v20 != nullptr )
      ExFreePoolWithTag(v20, 0);
  }
  memset(&VersionInformation[1], 0, 0x120u);
  VersionInformation[0] = 292;
  Version = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  v11 = Version;
  if ( Version < 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)Version);
    *(_QWORD *)v31 = 229;
    v31[2] = 0;
    goto LABEL_21;
  }
  v22 = *(_OWORD **)(v13 + 16);
  v23 = VersionInformation;
  for ( i = 2; i != 0; --i )
  {
    *v22 = *v23;
    v22[1] = v23[1];
    v22[2] = v23[2];
    v22[3] = v23[3];
    v22[4] = v23[4];
    v22[5] = v23[5];
    v22[6] = v23[6];
    v22 += 8;
    v25 = v23[7];
    v23 += 8;
    *(v22 - 1) = v25;
  }
  *v22 = *v23;
  v22[1] = v23[1];
  *((_DWORD *)v22 + 8) = *((_DWORD *)v23 + 8);
  *v10 = 72;
  *((_QWORD *)v10 + 6) = *(_QWORD *)(v13 + 16);
  *((_QWORD *)v10 + 8) = v10 + 18;
  v10[18] = 176;
  *((_QWORD *)v10 + 12) = CrashdumpShim::LiveControl;
  *((_QWORD *)v10 + 13) = L"HvCrash";
  *((_QWORD *)v10 + 20) = CrashdumpShim::DumpWrite;
  *((_QWORD *)v10 + 21) = CrashdumpShim::DumpFlush;
  *((_QWORD *)v10 + 22) = CrashdumpShim::DumpControl;
  *(_QWORD *)(v33 + 16) = v10;
  v26 = v10 + 2;
  v27 = (_QWORD *)(v33 + 24);
  v28 = *(_QWORD *)(v33 + 24);
  if ( *(_QWORD *)(v28 + 8) != v33 + 24 )
    __fastfail(3u);
  *v26 = v28;
  v26[1] = v27;
  *(_QWORD *)(v28 + 8) = v26;
  *v27 = v26;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
    WdfDriverGlobals,
    a2,
    0,
    72);
  return 0;
}


// ==================== 0x1c0002188: ?GetPartitionInfo@CrashdumpShim@@YAJPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@@Z ====================
__int64 __fastcall CrashdumpShim::GetPartitionInfo(CrashdumpShim *this, WDFDEVICE__ *a2, WDFREQUEST__ *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const struct Diagnostics::ErrorContext *v7; // rdx
  __int64 v9; // rax
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                 + 2160))(
         WdfDriverGlobals,
         a2,
         144,
         &v15,
         0);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_DWORD *)v15 = 2;
    *(_QWORD *)(v15 + 8) = 0;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, CrashdumpShim *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           this,
           off_1C0007018);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 16LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
      WdfDriverGlobals,
      a2,
      0,
      144);
    return 0;
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    v14 = 0;
    v10 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
    v11 = v6;
    v12 = 310;
    v13 = 1;
    Diagnostics::NtStatus_ResultErrorCallback(&v10, v7);
    return v6;
  }
}


// ==================== 0x1c00022b4: ?GetVolumeDiskExtents@CrashdumpShim@@YAJPEAUWDFDEVICE__@@PEAUWDFREQUEST__@@@Z ====================
__int64 __fastcall CrashdumpShim::GetVolumeDiskExtents(CrashdumpShim *this, WDFDEVICE__ *a2, WDFREQUEST__ *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  const struct Diagnostics::ErrorContext *v8; // rdx
  const char *v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64, __int64 *, _QWORD))(WdfFunctions_01015
                                                                                                 + 2160))(
         WdfDriverGlobals,
         a2,
         32,
         &v15,
         0);
  v6 = v5;
  if ( v5 < 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
  }
  else
  {
    *(_DWORD *)v15 = 1;
    *(_DWORD *)(v15 + 8) = 0;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, CrashdumpShim *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           this,
           off_1C0007018);
    *(_QWORD *)(v15 + 24) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
    *(_QWORD *)(v15 + 16) = 0;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
      WdfDriverGlobals,
      a2,
      0,
      32);
  }
  if ( v6 >= 0 )
    return 0;
  v14 = 0;
  v10 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
  v11 = v6;
  v12 = 166;
  v13 = 1;
  Diagnostics::NtStatus_ResultErrorCallback(&v10, v8);
  return (unsigned int)v6;
}


// ==================== 0x1c00023f0: ?LiveControl@CrashdumpShim@@YAJPEAU_DUMP_DISK_INFO@@W4_DUMP_CONTROL_CODE@@PEAX@Z ====================
__int64 __fastcall CrashdumpShim::LiveControl(
        char *P,
        struct _DUMP_DISK_INFO *a2,
        enum _DUMP_CONTROL_CODE a3,
        void *a4)
{
  unsigned int v4; // ebx
  char *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  v4 = 0;
  if ( (_DWORD)a2 != 2 )
  {
    if ( (_DWORD)a2 == 7 )
    {
      v7 = P + 8;
      v8 = *((_QWORD *)P + 1);
      if ( *(char **)(v8 + 8) != P + 8 || (char *)*(v9 = *((_QWORD **)P + 2)) != v7 )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v4;
}


// ==================== 0x1c0002450: ?QueryRetrivalPointers@CrashdumpShim@@YAJPEAU_IRP@@@Z ====================
__int64 __fastcall CrashdumpShim::QueryRetrivalPointers(PIRP Irp, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _QWORD *UserBuffer; // rbx
  _QWORD *Pool2; // rax
  unsigned int v6; // ebx
  const struct Diagnostics::ErrorContext *v7; // rdx
  const char *v9; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-18h]
  int v11; // [rsp+2Ch] [rbp-14h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Read.Length == 8 && CurrentStackLocation->Parameters.Create.Options == 8 )
  {
    UserBuffer = Irp->UserBuffer;
    Pool2 = (_QWORD *)ExAllocatePool2(64, 32, 1917023816);
    *UserBuffer = Pool2;
    if ( Pool2 != nullptr )
    {
      *Pool2 = *(_QWORD *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
      Irp->IoStatus.Status = 0;
      IofCompleteRequest(Irp, 0);
      return 0;
    }
    v6 = 0xC000009A;
    Irp->IoStatus.Status = -1073741670;
    IofCompleteRequest(Irp, 0);
    v11 = 377;
  }
  else
  {
    v6 = 0xC000000D;
    Irp->IoStatus.Status = -1073741811;
    IofCompleteRequest(Irp, 0);
    v11 = 364;
  }
  v13 = 0;
  v9 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\crashdumpshim.cpp";
  v10 = v6;
  v12 = 1;
  Diagnostics::NtStatus_ResultErrorCallback(&v9, v7);
  return v6;
}


// ==================== 0x1c0002548: ??$_tlgWriteActivityAutoStop@$01$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<2,4>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 4u && (*((_BYTE *)a1 + 16) & 2) != 0 && (*((_QWORD *)a1 + 3) & 2LL) == *((_QWORD *)a1 + 3) )
    tlgWriteTransfer_EtwWriteTransfer(a1, &unk_1C0005976, a2, 0, 2, v2);
}


// ==================== 0x1c00025b4: ??$_tlgWriteActivityAutoStop@$01$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<2,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*((_BYTE *)a1 + 16) & 2) != 0 && (*((_QWORD *)a1 + 3) & 2LL) == *((_QWORD *)a1 + 3) )
    tlgWriteTransfer_EtwWriteTransfer(a1, &unk_1C00059F8, a2, 0, 2, v2);
}


// ==================== 0x1c000267c: ?Initialize@HvCrashControl@@QEAAJPEBU_GUID@@@Z ====================
__int64 __fastcall HvCrashControl::Initialize(HvCrashControl *this, __m128i *a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r9
  __m128i *v7; // r9
  __int64 v8; // rcx
  bool v9; // bl
  WDFIOTARGET__ *v10; // rax
  GUID *p_ActivityId; // r9
  const struct Diagnostics::ErrorContext *v12; // rdx
  int v13; // ebx
  __int64 v15; // rcx
  bool v16; // bl
  WDFIOTARGET__ *v17; // rax
  GUID *v18; // r9
  char v19; // [rsp+3Ch] [rbp-35h]
  GUID ActivityId; // [rsp+40h] [rbp-31h] BYREF
  __m128i v21; // [rsp+50h] [rbp-21h] BYREF
  _WDF_MEMORY_DESCRIPTOR v22; // [rsp+60h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp+7h]
  __int128 v24; // [rsp+80h] [rbp+Fh] BYREF

  LOBYTE(a3) = 0;
  v19 = 0;
  if ( a2 != nullptr )
  {
    LOBYTE(a3) = 1;
    v19 = 1;
    v21 = *a2;
  }
  v4 = dword_1C0007028;
  v5 = qword_1C0007040;
  v6 = qword_1C0007038;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 2) != 0 && (qword_1C0007040 & 2) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    LOBYTE(a3) = v19;
    v5 = qword_1C0007040;
    v6 = qword_1C0007038;
    v4 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  if ( v4 > 4 && (v6 & 2) != 0 && (v5 & 2) == v5 )
  {
    if ( (_BYTE)a3 != 0
      && (v21.m128i_i32[0] != 0 || __PAIR64__(v21.m128i_u32[1], 0) != v21.m128i_u32[2] || v21.m128i_i32[3] != 0) )
    {
      v7 = &v21;
    }
    else
    {
      v7 = nullptr;
    }
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005A51, &ActivityId, v7, 2, &v24);
  }
  v8 = *(_QWORD *)&ActivityId.Data1;
  *(_QWORD *)&v22.Type = 1;
  v22.u.HandleType.Offsets = (PWDFMEMORY_OFFSET)8;
  v22.u.BufferType.Buffer = (char *)this + 8;
  v24 = 0;
  if ( ActivityId.Data1 == 0u && ActivityId.Data2 == 0u && ActivityId.Data3 == 0u )
    v8 = *(_QWORD *)ActivityId.Data4 - *((_QWORD *)&v24 + 1);
  v9 = v8 == 0;
  v10 = (WDFIOTARGET__ *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015
                                                                                                  + 336))(
                           WdfDriverGlobals,
                           *(_QWORD *)this,
                           a3,
                           v6);
  p_ActivityId = &ActivityId;
  if ( v9 )
    p_ActivityId = nullptr;
  v13 = TransactRequest(v10, (enum CrashDumpMessageType)1, &v22, p_ActivityId);
  if ( v13 < 0 )
  {
    *(WDFMEMORY *)((char *)&v22.u.HandleType.Memory + 4) = (WDFMEMORY)145;
LABEL_24:
    HIDWORD(v22.u.HandleType.Offsets) = 0;
LABEL_25:
    LODWORD(v22.u.BufferType.Buffer) = v13;
    *(_QWORD *)&v22.Type = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashcontrol.cpp";
    v23 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)&v22, v12);
    _tlgWriteActivityAutoStop<2,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    return (unsigned int)v13;
  }
  if ( (*((_BYTE *)this + 8) & 1) == 0 )
  {
    v13 = -1073741637;
    HIDWORD(v22.u.HandleType.Memory) = 148;
    v22.u.HandleType.Offsets = (PWDFMEMORY_OFFSET)1;
    goto LABEL_25;
  }
  v15 = *(_QWORD *)&ActivityId.Data1;
  v22.u.BufferType.Buffer = (char *)this + 16;
  *(_QWORD *)&v22.Type = 1;
  v22.u.HandleType.Offsets = (PWDFMEMORY_OFFSET)12;
  v24 = 0;
  if ( ActivityId.Data1 == 0u && ActivityId.Data2 == 0u && ActivityId.Data3 == 0u )
    v15 = *(_QWORD *)ActivityId.Data4 - *((_QWORD *)&v24 + 1);
  v16 = v15 == 0;
  v17 = (WDFIOTARGET__ *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 336))(
                           WdfDriverGlobals,
                           *(_QWORD *)this);
  v18 = &ActivityId;
  if ( v16 )
    v18 = nullptr;
  v13 = TransactRequest(v17, (enum CrashDumpMessageType)2, &v22, v18);
  if ( v13 < 0 )
  {
    *(WDFMEMORY *)((char *)&v22.u.HandleType.Memory + 4) = (WDFMEMORY)154;
    goto LABEL_24;
  }
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 2) != 0 && (qword_1C0007040 & 2) == qword_1C0007040 )
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00059A2, &ActivityId, 0, 2, &v22);
  return 0;
}


// ==================== 0x1c000298c: ?TransactRequest@@YAJPEAUWDFIOTARGET__@@W4CrashDumpMessageType@@AEAU_WDF_MEMORY_DESCRIPTOR@@PEBU_GUID@@@Z ====================
__int64 __fastcall TransactRequest(WDFIOTARGET__ *a1, __int64 a2, _WDF_MEMORY_DESCRIPTOR *a3, __m128i *a4)
{
  char v5; // cl
  __m128i v8; // xmm0
  unsigned int v9; // r8d
  __int64 v10; // rdx
  char v11; // r9
  GUID v12; // xmm1
  __m128i *v13; // r9
  int v14; // eax
  const struct Diagnostics::ErrorContext *v15; // rdx
  int v16; // ebx
  const struct Diagnostics::ErrorContext *v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[3]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v24[6]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  char v27; // [rsp+A4h] [rbp-5Ch]
  GUID ActivityId; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v29; // [rsp+B8h] [rbp-48h] BYREF
  GUID v30; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  _BYTE v32[32]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]

  v26 = 0;
  v5 = 0;
  v27 = 0;
  if ( a4 != nullptr )
  {
    v8 = *a4;
    v5 = 1;
    v27 = 1;
    v29 = v8;
  }
  v9 = dword_1C0007028;
  v10 = qword_1C0007040;
  v11 = qword_1C0007038;
  if ( dword_1C0007028 > 5u && (qword_1C0007038 & 2) != 0 && (qword_1C0007040 & 2) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v12 = ActivityId;
    v5 = v27;
    v10 = qword_1C0007040;
    v11 = qword_1C0007038;
    v9 = dword_1C0007028;
  }
  else
  {
    v12 = 0;
    ActivityId = 0;
  }
  v26 = 1;
  if ( v9 > 5 && (v11 & 2) != 0 && (v10 & 2) == v10 )
  {
    *(_QWORD *)v24 = a2;
    if ( v5 != 0
      && (v29.m128i_i32[0] != 0 || __PAIR64__(v29.m128i_u32[1], 0) != v29.m128i_u32[2] || v29.m128i_i32[3] != 0) )
    {
      v13 = &v29;
    }
    else
    {
      v13 = nullptr;
    }
    v34 = 8;
    v33 = v24;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00059CC, &ActivityId, v13, 3, v32);
    v12 = ActivityId;
  }
  v30.Data1 = 0u;
  v30.Data2 = 0u;
  v30.Data3 = 0u;
  *(_QWORD *)v30.Data4 = 0;
  v31 = a2;
  *(_OWORD *)v24 = 0;
  if ( __PAIR128__(_mm_srli_si128((__m128i)v12, 8).m128i_u64[0], *(unsigned __int64 *)&v12.Data1) == 0 )
    EtwActivityIdControl(3u, &v30);
  else
    v30 = v12;
  v22[1] = &v30;
  v22[0] = 1;
  v22[2] = 24;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, _QWORD, _QWORD *, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1472))(
          WdfDriverGlobals,
          a1,
          0,
          v22,
          0,
          0,
          0);
  v16 = v14;
  if ( v14 < 0 )
  {
    v24[2] = v14;
    *(_QWORD *)v24 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashcontrol.cpp";
    *(_QWORD *)&v24[3] = 74;
    v24[5] = 0;
    v25 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)v24, v15);
LABEL_23:
    if ( v26 == 1 )
    {
      v26 = 2;
      _tlgWriteActivityAutoStop<2,5>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
    return (unsigned int)v16;
  }
  v19 = a3->u.BufferType.Length + 24LL;
  v20 = 0;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          0,
          1,
          1917023816,
          v19,
          &v20,
          0);
  if ( v16 < 0 )
  {
    *(_QWORD *)&v24[3] = 84;
    goto LABEL_28;
  }
  v23[1] = v20;
  v23[0] = 3;
  v23[2] = 0;
  v21 = 0;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, _QWORD, _QWORD *, _QWORD, _QWORD, unsigned __int64 *))(WdfFunctions_01015 + 1456))(
          WdfDriverGlobals,
          a1,
          0,
          v23,
          0,
          0,
          &v21);
  if ( v16 < 0 )
  {
    *(_QWORD *)&v24[3] = 95;
    goto LABEL_28;
  }
  if ( v21 < 0x18 )
  {
    v24[3] = 100;
LABEL_36:
    v24[2] = -1073741591;
    *(_QWORD *)v24 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashcontrol.cpp";
    *(_QWORD *)&v24[4] = 1;
    v25 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)v24, v18);
    if ( v20 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    if ( v26 == 1 )
    {
      v26 = 2;
      _tlgWriteActivityAutoStop<2,5>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
    return 3221225705LL;
  }
  if ( (v31 & 0xFFFFFFFFFFFEFFFFuLL) != a2 )
  {
    v24[3] = 101;
    goto LABEL_36;
  }
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, PVOID, _QWORD))(WdfFunctions_01015 + 1568))(
          WdfDriverGlobals,
          v20,
          24,
          a3->u.BufferType.Buffer,
          a3->u.BufferType.Length);
  if ( v16 < 0 )
  {
    *(_QWORD *)&v24[3] = 107;
LABEL_28:
    v24[2] = v16;
    *(_QWORD *)v24 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashcontrol.cpp";
    v24[5] = 0;
    v25 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)v24, v18);
    if ( v20 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    goto LABEL_23;
  }
  v26 = 2;
  if ( dword_1C0007028 > 5u && (qword_1C0007038 & 2) != 0 && (qword_1C0007040 & 2) == qword_1C0007040 )
  {
    v24[0] = a3->u.BufferType.Length;
    v34 = 4;
    v33 = v24;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005A24, &ActivityId, 0, 3, v32);
  }
  if ( v20 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v26 == 1 )
  {
    v26 = 2;
    _tlgWriteActivityAutoStop<2,5>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
  }
  return 0;
}


// ==================== 0x1c0002e6c: ?DumpComplete@HvCrashWriter@@QEAAJAEAU_DUMP_CLEANUP_INFO@@PEBU_GUID@@@Z ====================
__int64 __fastcall HvCrashWriter::DumpComplete(HvCrashWriter *this, struct _DUMP_CLEANUP_INFO *a2, const _GUID *a3)
{
  GUID ActivityId; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+30h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+50h] [rbp-10h]

  v8 = 0;
  ActivityId = 0;
  v6 = 5u;
  v7 = 0;
  EtwActivityIdControl(3u, &ActivityId);
  *((_QWORD *)&v6 + 1) = *(_QWORD *)((char *)this + 4);
  LODWORD(v7) = *((_DWORD *)this + 3);
  DWORD1(v7) = *((unsigned __int16 *)this + 138);
  DWORD2(v7) = *((unsigned __int16 *)this + 139);
  HIDWORD(v7) = *((unsigned __int16 *)this + 140);
  v8 = *((unsigned __int8 *)this + 282);
  Details::VmbCrashWrite((HvCrashWriter *)((char *)this + 296), &ActivityId, 0x34u, false);
  return 0;
}


// ==================== 0x1c0002f2c: ?DumpPrepare@HvCrashWriter@@QEAAJAEAU_DUMP_PREPARE_INFO@@PEBU_GUID@@@Z ====================
__int64 __fastcall HvCrashWriter::DumpPrepare(HvCrashWriter *this, struct _DUMP_PREPARE_INFO *a2, const _GUID *a3)
{
  struct _VMBUS_CRASH_INTERFACE *v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  char *Args; // [rsp+28h] [rbp-21h]
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  const char *v9; // [rsp+38h] [rbp-11h] BYREF
  int v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+44h] [rbp-5h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  __int64 v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh] BYREF
  GUID ActivityId; // [rsp+60h] [rbp+17h] BYREF
  __int64 v16; // [rsp+70h] [rbp+27h]
  __int128 v17; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+3Fh]
  char *v19; // [rsp+90h] [rbp+47h]

  v3 = (HvCrashWriter *)((char *)this + 296);
  if ( (*((unsigned __int8 (__fastcall **)(_QWORD, struct _DUMP_PREPARE_INFO *, const _GUID *))this + 38))(
         *((_QWORD *)this + 37),
         a2,
         a3) != 0 )
  {
    ActivityId.Data1 = 0u;
    ActivityId.Data2 = 0u;
    ActivityId.Data3 = 0u;
    *(_QWORD *)ActivityId.Data4 = 0;
    v16 = 3;
    EtwActivityIdControl(3u, &ActivityId);
    v5 = Details::VmbCrashWrite(v3, &ActivityId, 0x18u, false);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v8 = 28;
      v14 = 0;
      v17 = 0;
      v18 = 0;
      LODWORD(v19) = 0;
      while ( (*((unsigned __int8 (__fastcall **)(_QWORD, char *, __int64 *, __int128 *, __int64 *))v3 + 3))(
                *(_QWORD *)v3,
                (char *)&v8 + 4,
                &v14,
                &v17,
                &v8) == 0 )
        KeStallExecutionProcessor(0x32u);
      if ( (_DWORD)v19 != 0 )
      {
        LODWORD(Args) = (_DWORD)v19;
        return Diagnostics::NtStatus_ErrorMsg(
                 (Diagnostics *)0xDF,
                 (unsigned __int16)"onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp",
                 (const char *)0xC0000001LL,
                 1,
                 (enum Diagnostics::ErrorType)"host status 0x%08x",
                 Args,
                 v8);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      v12 = 0;
      v10 = v5;
      v9 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp";
      v13 = 0;
      v11 = 212;
      Diagnostics::NtStatus_ResultErrorCallback(
        &v9,
        (const struct Diagnostics::ErrorContext *)"onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp");
      return v6;
    }
  }
  else
  {
    v13 = 0;
    v9 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp";
    v10 = -1073741823;
    v11 = 203;
    v12 = 1;
    Diagnostics::NtStatus_ResultErrorCallback(
      &v9,
      (const struct Diagnostics::ErrorContext *)"onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp");
    return 3221225473LL;
  }
}


// ==================== 0x1c00030c8: ?DumpWrite@HvCrashWriter@@QEAAJ_KPEAU_MDL@@PEBU_GUID@@@Z ====================
__int64 __fastcall HvCrashWriter::DumpWrite(HvCrashWriter *this, __int64 a2, _MDL *a3, const _GUID *a4)
{
  char *MappedSystemVa; // rdi
  ULONG ByteCount; // ebx
  struct _VMBUS_CRASH_INTERFACE *v9; // r15
  unsigned int v10; // eax
  const struct Diagnostics::ErrorContext *v11; // rdx
  int v12; // esi
  const char *v14; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+38h] [rbp-48h]
  int v16; // [rsp+3Ch] [rbp-44h]
  int v17; // [rsp+40h] [rbp-40h]
  int v18; // [rsp+44h] [rbp-3Ch]
  __int64 v19; // [rsp+48h] [rbp-38h]
  GUID ActivityId; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]
  unsigned int v23; // [rsp+70h] [rbp-10h]

  if ( (a3->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)a3->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, nullptr, 0, 0xC0000020);
  ByteCount = a3->ByteCount;
  if ( ByteCount == 0 )
    return 0;
  v9 = (HvCrashWriter *)((char *)this + 296);
  while ( 1 )
  {
    ActivityId.Data1 = 0u;
    ActivityId.Data2 = 0u;
    ActivityId.Data3 = 0u;
    *(_QWORD *)ActivityId.Data4 = 0;
    v22 = 0;
    v23 = 0;
    v21 = 4;
    EtwActivityIdControl(3u, &ActivityId);
    v10 = 0x4000;
    v22 = a2;
    if ( ByteCount < 0x4000 )
      v10 = ByteCount;
    v23 = v10;
    Details::VmbCrashWrite(v9, &ActivityId, 0x24u, false);
    v12 = Details::VmbCrashWrite(v9, MappedSystemVa, v23, true);
    if ( v12 < 0 )
      break;
    a2 += v23;
    MappedSystemVa += v23;
    ByteCount -= v23;
    if ( ByteCount == 0 )
      return 0;
  }
  v17 = 0;
  v14 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp";
  v15 = v12;
  v19 = 0;
  v16 = 264;
  v18 = 0;
  Diagnostics::NtStatus_ResultErrorCallback(&v14, v11);
  return (unsigned int)v12;
}


// ==================== 0x1c0003214: ?Initialize@HvCrashWriter@@QEAAJPEAUWDFDEVICE__@@PEBU_GUID@@@Z ====================
__int64 __fastcall HvCrashWriter::Initialize(HvCrashWriter *this, WDFDEVICE__ *a2, const _GUID *a3)
{
  __int64 v3; // rax
  const struct Diagnostics::ErrorContext *v4; // rdx
  int v5; // ebx
  _DWORD v7[2]; // [rsp+50h] [rbp-19h] BYREF
  int v9; // [rsp+60h] [rbp-9h]
  int v10; // [rsp+64h] [rbp-5h]
  _DWORD v11[2]; // [rsp+68h] [rbp-1h] BYREF
  _DWORD *v12; // [rsp+70h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+Fh]
  int v14; // [rsp+7Ch] [rbp+13h]
  const char *v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+8Ch] [rbp+23h]
  int v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+94h] [rbp+2Bh]
  __int64 v20; // [rsp+98h] [rbp+2Fh]
  _DWORD v21[2]; // [rsp+A0h] [rbp+37h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+3Fh]

  v22 = 0;
  v11[1] = 0;
  v14 = 0;
  v7[1] = 0;
  v10 = 0;
  v12 = v21;
  v21[0] = 6;
  v21[1] = 18;
  v11[0] = 1;
  v13 = 16;
  v7[0] = 1;
  v9 = 48;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a2);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _DWORD *, _DWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
         WdfDriverGlobals,
         v3,
         0,
         4112512,
         v11,
         v7,
         0,
         0);
  if ( v5 >= 0 )
    return 0;
  v18 = 0;
  v15 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp";
  v16 = v5;
  v20 = 0;
  v17 = 163;
  v19 = 0;
  Diagnostics::NtStatus_ResultErrorCallback(&v15, v4);
  return (unsigned int)v5;
}


// ==================== 0x1c0003344: ?NtStatus_ErrorMsg@Diagnostics@@YAJGPEBDJW4ErrorType@1@0ZZ ====================
__int64 Diagnostics::NtStatus_ErrorMsg(
        Diagnostics *this,
        const char *a2,
        const char *a3,
        int a4,
        const char *Format,
        const char *Args,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h]
  __int16 v10; // [rsp+2Ch] [rbp-D4h]
  __int16 v11; // [rsp+2Eh] [rbp-D2h]
  int v12; // [rsp+30h] [rbp-D0h]
  int v13; // [rsp+34h] [rbp-CCh]
  char *v14; // [rsp+38h] [rbp-C8h]
  char Dest[512]; // [rsp+50h] [rbp-B0h] BYREF

  v8 = a2;
  v14 = nullptr;
  v6 = (unsigned int)a3;
  v9 = (int)a3;
  v10 = (__int16)this;
  v11 = 0;
  v12 = a4;
  v13 = 0;
  if ( Format != nullptr )
  {
    _vsnprintf(Dest, 0x1FFu, Format, (va_list)&Args);
    v14 = Dest;
  }
  Diagnostics::NtStatus_ResultErrorCallback(&v8, (const struct Diagnostics::ErrorContext *)a2);
  return v6;
}


// ==================== 0x1c00033ec: ?PollForWriteErrorResponse@Details@@YAJAEAU_VMBUS_CRASH_INTERFACE@@@Z ====================
__int64 __fastcall Details::PollForWriteErrorResponse(struct _VMBUS_CRASH_INTERFACE *a1)
{
  unsigned __int8 (__fastcall *v1)(__int64, _DWORD *, _DWORD *, __int128 *, int *); // rax
  __int64 v2; // rcx
  char *Args; // [rsp+28h] [rbp-48h]
  int v5; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v6[3]; // [rsp+34h] [rbp-3Ch] BYREF
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h]
  char *v9; // [rsp+58h] [rbp-18h]

  v5 = 28;
  memset(v6, 0, sizeof(v6));
  v8 = 0;
  LODWORD(v9) = 0;
  v1 = *((unsigned __int8 (__fastcall **)(__int64, _DWORD *, _DWORD *, __int128 *, int *))a1 + 3);
  v2 = *(_QWORD *)a1;
  v7 = 0;
  if ( v1(v2, v6, &v6[1], &v7, &v5) == 0 || v8 != 65540 )
    return 0;
  if ( (WdfDriverGlobals->DriverFlags & 4) != 0 && v5 != 28 )
    RtlAssert(
      "responseSize == sizeof(response)",
      "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp",
      0x3Fu,
      nullptr);
  if ( (WdfDriverGlobals->DriverFlags & 4) != 0 && (_DWORD)v9 == 0 )
    RtlAssert("response.Status != 0", "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp", 0x40u, nullptr);
  LODWORD(Args) = (_DWORD)v9;
  return Diagnostics::NtStatus_ErrorMsg(
           (Diagnostics *)0x42,
           "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp",
           (const char *)0xC0000001LL,
           1,
           "host status 0x%08x",
           Args);
}


// ==================== 0x1c0003510: ?VmbCrashWrite@Details@@YAJAEAU_VMBUS_CRASH_INTERFACE@@PEAXI_N@Z ====================
__int64 __fastcall Details::VmbCrashWrite(struct _VMBUS_CRASH_INTERFACE *a1, void *a2, unsigned int a3, char a4)
{
  const struct Diagnostics::ErrorContext *v8; // rdx
  int v9; // ebx
  const char *v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  int v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]
  __int64 v16; // [rsp+58h] [rbp-8h]

  if ( (WdfDriverGlobals->DriverFlags & 4) != 0 && a3 > 0x4000 )
    RtlAssert(
      "ByteCount <= HvCrashWriter::c_MaxIoSize",
      "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp",
      0x5Bu,
      nullptr);
  while ( (*((unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD, void *, unsigned int, _QWORD, _DWORD))a1 + 2))(
            *(_QWORD *)a1,
            1,
            0,
            a2,
            a3,
            0,
            0) == 0 )
  {
    if ( a4 != 0 )
    {
      v9 = Details::PollForWriteErrorResponse(a1);
      if ( v9 < 0 )
      {
        v13 = 97;
LABEL_9:
        v14 = 0;
        v12 = v9;
        v16 = 0;
        v11 = "onecore\\vm\\dv\\crashdump\\driver\\lib\\hvcrashwriter.cpp";
        v15 = 0;
        Diagnostics::NtStatus_ResultErrorCallback(&v11, v8);
        return (unsigned int)v9;
      }
    }
    KeStallExecutionProcessor(0x32u);
  }
  if ( a4 != 0 )
  {
    v9 = Details::PollForWriteErrorResponse(a1);
    if ( v9 < 0 )
    {
      v13 = 105;
      goto LABEL_9;
    }
  }
  return 0;
}


// ==================== 0x1c00036f0: __cpu_features_init ====================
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


// ==================== 0x1c0003a00: __memset_repmovs ====================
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


// ==================== 0x1c0003a80: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0003b00: __memset_spec_ermsb ====================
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


// ==================== 0x1c0003c40: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0003cc0: __memset_spec_plain ====================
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


// ==================== 0x1c000a010: HvCrashDeviceControl ====================
void __fastcall HvCrashDeviceControl(__int64 a1, WDFDEVICE__ *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // r8
  char v7; // dl
  __int64 v9; // rcx
  int v10; // ebx
  CrashdumpShim *v11; // rax
  WDFREQUEST__ *v12; // r8
  int PartitionInfo; // eax
  WDFDEVICE__ *v14; // rax
  WDFREQUEST__ *v15; // r8
  CrashdumpShim *v16; // rax
  WDFREQUEST__ *v17; // r8
  CrashdumpShim *v18; // rax
  WDFREQUEST__ *v19; // r8
  int v20; // [rsp+30h] [rbp-31h] BYREF
  int v21; // [rsp+38h] [rbp-29h]
  char v22; // [rsp+3Ch] [rbp-25h]
  GUID ActivityId; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-1h] BYREF
  int *v25; // [rsp+80h] [rbp+1Fh]
  int v26; // [rsp+88h] [rbp+27h]
  int v27; // [rsp+8Ch] [rbp+2Bh]

  v21 = 0;
  LOBYTE(a4) = 0;
  v5 = dword_1C0007028;
  v7 = qword_1C0007038;
  v9 = qword_1C0007040;
  v22 = 0;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    LOBYTE(a4) = v22;
    v9 = qword_1C0007040;
    v7 = qword_1C0007038;
    v5 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  v21 = 1;
  if ( (unsigned int)v5 > 4 && (v7 & 1) != 0 && (v9 & 1) == v9 )
  {
    v20 = a5;
    v27 = 0;
    v25 = &v20;
    v26 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005775, &ActivityId, 0, 3, v24);
  }
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64, __int64))(WdfFunctions_01015
                                                                                               + 2240))(
         WdfDriverGlobals,
         a2,
         v5,
         a4) != 0 )
    goto LABEL_11;
  switch ( a5 )
  {
    case 458824:
      v18 = (CrashdumpShim *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(
                               WdfDriverGlobals,
                               a1);
      PartitionInfo = CrashdumpShim::GetPartitionInfo(v18, a2, v19);
      goto LABEL_20;
    case 458912:
      v16 = (CrashdumpShim *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(
                               WdfDriverGlobals,
                               a1);
      PartitionInfo = CrashdumpShim::GetDriveGeometry(v16, a2, v17);
      goto LABEL_20;
    case 2954827:
      v14 = (WDFDEVICE__ *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(
                             WdfDriverGlobals,
                             a1);
      PartitionInfo = CrashdumpShim::GetDumpInfo(v14, a2, v15);
      goto LABEL_20;
    case 5636096:
      v11 = (CrashdumpShim *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(
                               WdfDriverGlobals,
                               a1);
      PartitionInfo = CrashdumpShim::GetVolumeDiskExtents(v11, a2, v12);
LABEL_20:
      v10 = PartitionInfo;
      goto LABEL_21;
    default:
      break;
  }
LABEL_11:
  v10 = -1073741637;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    3221225659LL);
LABEL_21:
  v21 = 2;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    v27 = 0;
    v25 = &v20;
    v20 = v10;
    v26 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005748, &ActivityId, 0, 3, v24);
    if ( v21 == 1 )
    {
      v21 = 2;
      _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
  }
}


// ==================== 0x1c000a2b0: HvCrashEvtDeviceAdd ====================
__int64 __fastcall HvCrashEvtDeviceAdd(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  char v4; // dl
  __int64 v5; // r9
  const struct Diagnostics::ErrorContext *v6; // rdx
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // eax
  const struct Diagnostics::ErrorContext *v13; // rdx
  unsigned int v14; // edi
  void *v15; // rcx
  __int64 Pool2; // rax
  HvCrashControl *v17; // rdi
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m256i v21; // [rsp+68h] [rbp-A0h] BYREF
  int v22; // [rsp+88h] [rbp-80h]
  int v23; // [rsp+8Ch] [rbp-7Ch]
  __int128 v24; // [rsp+90h] [rbp-78h]
  void *v25; // [rsp+A0h] [rbp-68h]
  _DWORD v26[24]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v27[18]; // [rsp+108h] [rbp+0h] BYREF
  int v28; // [rsp+198h] [rbp+90h]
  char v29; // [rsp+19Ch] [rbp+94h]
  GUID ActivityId; // [rsp+1A0h] [rbp+98h] BYREF
  const char *v31; // [rsp+1C0h] [rbp+B8h] BYREF
  int v32; // [rsp+1C8h] [rbp+C0h]
  _DWORD v33[3]; // [rsp+1CCh] [rbp+C4h]
  __int64 v34; // [rsp+1D8h] [rbp+D0h]
  wchar_t v35[20]; // [rsp+1E0h] [rbp+D8h] BYREF

  v2 = dword_1C0007028;
  v3 = qword_1C0007040;
  v18 = a2;
  v4 = qword_1C0007038;
  v28 = 0;
  v29 = 0;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v3 = qword_1C0007040;
    v4 = qword_1C0007038;
    v2 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  v28 = 1;
  if ( v2 > 4 && (v4 & 1) != 0 && (v3 & 1) == v3 )
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005875, &ActivityId, 0, 2, &v31);
  v25 = off_1C0007018;
  memset(&v21.m256i_u64[1], 0, 24);
  v21.m256i_i32[2] = 56;
  v22 = 1;
  v23 = 1;
  v24 = 0;
  memset(v27, 0, sizeof(v27));
  v27[9] = HvCrashEvtDeviceSelfManagedIoInit;
  v27[8] = HvCrashEvtDeviceSelfManagedIoFlush;
  LODWORD(v27[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v18,
    v27);
  LOBYTE(v5) = 13;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, _DWORD))(WdfFunctions_01015
                                                                                                + 584))(
         WdfDriverGlobals,
         v18,
         &HvCrashEvtIrpFileSystemControl,
         v5,
         0,
         0);
  if ( v7 < 0 )
  {
    *(_QWORD *)v33 = 205;
LABEL_12:
    v33[2] = 0;
LABEL_13:
    v32 = v7;
    v31 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
    v34 = 0;
    Diagnostics::NtStatus_ResultErrorCallback(&v31, v6);
    if ( v28 == 1 )
    {
      v28 = 2;
      _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
    return (unsigned int)v7;
  }
  LOBYTE(v8) = 5;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, _DWORD))(WdfFunctions_01015
                                                                                                + 584))(
         WdfDriverGlobals,
         v18,
         &HvCrashEvtIrpQueryInformation,
         v8,
         0,
         0);
  if ( v7 < 0 )
  {
    *(_QWORD *)v33 = 210;
    goto LABEL_12;
  }
  v20[1] = v35;
  wcscpy(v35, L"\\Device\\HvCrashDump");
  v20[0] = 2621478;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 536))(
         WdfDriverGlobals,
         v18,
         v20);
  if ( v7 < 0 )
  {
    *(_QWORD *)v33 = 213;
    goto LABEL_12;
  }
  v19 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, unsigned __int64 *, __int64 *))(WdfFunctions_01015
                                                                                                + 600))(
         WdfDriverGlobals,
         &v18,
         &v21.m256i_u64[1],
         &v19);
  if ( v7 < 0 )
  {
    *(_QWORD *)v33 = 216;
    goto LABEL_12;
  }
  LOBYTE(v10) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v19,
    3,
    v10);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v19,
          off_1C0007018);
  memset(v26, 0, sizeof(v26));
  v26[0] = 96;
  *(_QWORD *)&v26[1] = 1;
  BYTE1(v26[3]) = 1;
  *(_QWORD *)&v26[10] = HvCrashDeviceControl;
  v21.m256i_i64[0] = 0;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __m256i *))(WdfFunctions_01015 + 1216))(
          WdfDriverGlobals,
          v19,
          v26,
          0,
          &v21);
  v14 = v12;
  if ( v12 >= 0 )
  {
    v15 = *(void **)(v11 + 16);
    *(_QWORD *)(v11 + 16) = 0;
    if ( v15 != nullptr )
      ExFreePoolWithTag(v15, 0);
    Pool2 = ExAllocatePool2(64, 40, 1917023816);
    if ( Pool2 != 0 )
    {
      *(_QWORD *)Pool2 = v19;
      *(_QWORD *)(Pool2 + 8) = 0;
      *(_QWORD *)(Pool2 + 16) = 0;
      *(_DWORD *)(Pool2 + 24) = 0;
      *(_QWORD *)(Pool2 + 32) = 0;
    }
    else
    {
      Pool2 = 0;
    }
    v17 = *(HvCrashControl **)(v11 + 8);
    *(_QWORD *)(v11 + 8) = Pool2;
    if ( v17 != nullptr )
    {
      HvCrashControl::~HvCrashControl(v17);
      ExFreePoolWithTag(v17, 0);
    }
    if ( *(_QWORD *)(v11 + 8) == 0 )
    {
      v7 = -1073741670;
      v33[0] = 236;
      *(_QWORD *)&v33[1] = 1;
      goto LABEL_13;
    }
    v28 = 2;
    if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00057D9, &ActivityId, 0, 2, &v31);
      if ( v28 == 1 )
      {
        v28 = 2;
        _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
      }
    }
    return 0;
  }
  else
  {
    v32 = v12;
    v31 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
    *(_QWORD *)v33 = 232;
    v33[2] = 0;
    v34 = 0;
    Diagnostics::NtStatus_ResultErrorCallback(&v31, v13);
    if ( v28 == 1 )
    {
      v28 = 2;
      _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
    return v14;
  }
}


// ==================== 0x1c000a870: HvCrashEvtDeviceSelfManagedIoFlush ====================
void __fastcall HvCrashEvtDeviceSelfManagedIoFlush(__int64 a1)
{
  __int64 v1; // rbx
  HvCrashControl *v2; // rdi
  void *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0007018);
  v2 = *(HvCrashControl **)(v1 + 8);
  *(_QWORD *)(v1 + 8) = 0;
  if ( v2 != nullptr )
  {
    HvCrashControl::~HvCrashControl(v2);
    ExFreePoolWithTag(v2, 0);
  }
  v3 = *(void **)(v1 + 16);
  *(_QWORD *)(v1 + 16) = 0;
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
}


// ==================== 0x1c000a900: HvCrashEvtDeviceSelfManagedIoInit ====================
__int64 __fastcall HvCrashEvtDeviceSelfManagedIoInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  char v5; // dl
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  GUID *p_ActivityId; // rdx
  int v11; // eax
  const struct Diagnostics::ErrorContext *v12; // rdx
  unsigned int v13; // ebx
  GUID ActivityId; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v16[5]; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+6Ch] [rbp-14h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v4 = dword_1C0007028;
  v5 = qword_1C0007038;
  v7 = qword_1C0007040;
  LOBYTE(a4) = 0;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    LOBYTE(a4) = 0;
    v7 = qword_1C0007040;
    v5 = qword_1C0007038;
    v4 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  if ( v4 > 4 && (v5 & 1) != 0 && (v7 & 1) == v7 )
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005898, &ActivityId, 0, 2, v16);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0007018,
         a4);
  v9 = *(_QWORD *)&ActivityId.Data1;
  *(_OWORD *)v16 = 0;
  if ( ActivityId.Data1 == 0u && ActivityId.Data2 == 0u && ActivityId.Data3 == 0u )
    v9 = *(_QWORD *)ActivityId.Data4 - *(_QWORD *)&v16[2];
  p_ActivityId = &ActivityId;
  if ( v9 == 0 )
    p_ActivityId = nullptr;
  v11 = HvCrashControl::Initialize(*(HvCrashControl **)(v8 + 8), (__m128i *)p_ActivityId, *(_QWORD *)(v8 + 8));
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
      tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00057A8, &ActivityId, 0, 2, v16);
    return 0;
  }
  else
  {
    v16[2] = v11;
    *(_QWORD *)v16 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
    *(_QWORD *)&v16[3] = 265;
    v17 = 0;
    v18 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)v16, v12);
    _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    return v13;
  }
}


// ==================== 0x1c000ab50: HvCrashEvtDriverCleanup ====================
NTSTATUS __fastcall HvCrashEvtDriverCleanup(__int64 a1)
{
  REGHANDLE v1; // rcx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  v1 = RegHandle;
  RegHandle = 0;
  dword_1C0007028 = 0;
  return EtwUnregister(v1);
}


// ==================== 0x1c000aba0: HvCrashEvtIrpFileSystemControl ====================
__int64 __fastcall HvCrashEvtIrpFileSystemControl(__int64 a1, IRP *a2)
{
  unsigned int v2; // r8d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v5; // rcx
  _IRP *v6; // rdx
  unsigned int v7; // ebx
  const struct Diagnostics::ErrorContext *v8; // rdx
  DWORD v9; // eax
  int RetrivalPointers; // [rsp+38h] [rbp-39h] BYREF
  DWORD LowPart; // [rsp+3Ch] [rbp-35h] BYREF
  _DWORD *v13[2]; // [rsp+40h] [rbp-31h] BYREF
  char v14; // [rsp+50h] [rbp-21h]
  int v15; // [rsp+58h] [rbp-19h] BYREF
  char v16; // [rsp+5Ch] [rbp-15h]
  GUID ActivityId; // [rsp+60h] [rbp-11h] BYREF
  const char *v18; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+8Ch] [rbp+1Bh]
  __int64 v21; // [rsp+90h] [rbp+1Fh]
  __int64 v22; // [rsp+98h] [rbp+27h]
  DWORD *p_LowPart; // [rsp+A0h] [rbp+2Fh]
  __int64 v24; // [rsp+A8h] [rbp+37h]

  v2 = dword_1C0007028;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = qword_1C0007040;
  v6 = (_IRP *)qword_1C0007038;
  v15 = 0;
  v16 = 0;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v5 = qword_1C0007040;
    v6 = (_IRP *)qword_1C0007038;
    v2 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  v15 = 1;
  if ( v2 > 4 && ((unsigned __int8)v6 & 1) != 0 && (v5 & 1) == v5 )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v24 = 4;
    p_LowPart = &LowPart;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C0005939, &ActivityId, 0, 3, &v18);
  }
  RetrivalPointers = -1073741823;
  v13[0] = &v15;
  v13[1] = &RetrivalPointers;
  if ( a2->RequestorMode != 0 )
  {
    v7 = 0xC00000BB;
    a2->IoStatus.Status = -1073741637;
    IofCompleteRequest(a2, 0);
    v20 = 393;
LABEL_21:
    RetrivalPointers = -1073741637;
    goto LABEL_22;
  }
  v9 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v9 == 589883 )
  {
    RetrivalPointers = CrashdumpShim::QueryRetrivalPointers(a2, v6);
    v7 = RetrivalPointers;
    if ( RetrivalPointers < 0 )
    {
      v20 = 399;
LABEL_22:
      v19 = v7;
      v18 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
      v21 = 1;
      v22 = 0;
      Diagnostics::NtStatus_ResultErrorCallback(&v18, v8);
      v14 = 0;
      <lambda_2c9f845d685a0ccedaec2df770c4e004>::operator()(v13);
      if ( v15 == 1 )
      {
        v15 = 2;
        _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
      }
      return v7;
    }
  }
  else
  {
    if ( v9 != 590340 )
    {
      v7 = 0xC00000BB;
      a2->IoStatus.Status = -1073741637;
      IofCompleteRequest(a2, 0);
      v20 = 410;
      goto LABEL_21;
    }
    a2->IoStatus.Status = 0;
    IofCompleteRequest(a2, 0);
    RetrivalPointers = 0;
  }
  v14 = 0;
  <lambda_2c9f845d685a0ccedaec2df770c4e004>::operator()(v13);
  if ( v15 == 1 )
  {
    v15 = 2;
    _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
  }
  return 0;
}


// ==================== 0x1c000ae10: HvCrashEvtIrpQueryInformation ====================
__int64 __fastcall HvCrashEvtIrpQueryInformation(__int64 a1, IRP *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v7; // dl
  __int64 v9; // rcx
  const struct Diagnostics::ErrorContext *v10; // rdx
  __int64 v11; // rax
  struct _IRP *MasterIrp; // rdx
  struct _MDL *v13; // rcx
  int v15; // [rsp+30h] [rbp-39h] BYREF
  ULONG Options; // [rsp+34h] [rbp-35h] BYREF
  _DWORD *v17[2]; // [rsp+38h] [rbp-31h] BYREF
  char v18; // [rsp+48h] [rbp-21h]
  int v19; // [rsp+50h] [rbp-19h] BYREF
  char v20; // [rsp+54h] [rbp-15h]
  GUID ActivityId; // [rsp+58h] [rbp-11h] BYREF
  const char *v22; // [rsp+78h] [rbp+Fh] BYREF
  int v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+84h] [rbp+1Bh]
  __int64 v25; // [rsp+88h] [rbp+1Fh]
  __int64 v26; // [rsp+90h] [rbp+27h]
  ULONG *p_Options; // [rsp+98h] [rbp+2Fh]
  __int64 v28; // [rsp+A0h] [rbp+37h]

  v4 = dword_1C0007028;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = qword_1C0007038;
  v9 = qword_1C0007040;
  LOBYTE(a4) = 0;
  v19 = 0;
  v20 = 0;
  if ( dword_1C0007028 > 4u && (qword_1C0007038 & 1) != 0 && (qword_1C0007040 & 1) == qword_1C0007040 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    LOBYTE(a4) = v20;
    v9 = qword_1C0007040;
    v7 = qword_1C0007038;
    v4 = dword_1C0007028;
  }
  else
  {
    ActivityId = 0;
  }
  v19 = 1;
  if ( v4 > 4 && (v7 & 1) != 0 && (v9 & 1) == v9 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    v28 = 4;
    p_Options = &Options;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1C0007028, &unk_1C00057FC, &ActivityId, 0, 3, &v22);
  }
  v15 = -1073741823;
  v17[0] = &v19;
  v17[1] = &v15;
  if ( a2->RequestorMode != 0 )
  {
    a2->IoStatus.Status = -1073741637;
    IofCompleteRequest(a2, 0);
    v24 = 444;
LABEL_17:
    v15 = -1073741637;
    v22 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
    v23 = -1073741637;
    v25 = 1;
    v26 = 0;
    Diagnostics::NtStatus_ResultErrorCallback(&v22, v10);
    v18 = 0;
    <lambda_943ce50503ab45fdba1c243ff726252d>::operator()(v17);
    if ( v19 == 1 )
    {
      v19 = 2;
      _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
    }
    return 3221225659LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options != 5 )
  {
    a2->IoStatus.Status = -1073741637;
    IofCompleteRequest(a2, 0);
    v24 = 466;
    goto LABEL_17;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C0007018,
          a4);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v13 = *(struct _MDL **)(*(_QWORD *)(v11 + 8) + 16LL);
  *(_QWORD *)&MasterIrp->Type = v13;
  MasterIrp->MdlAddress = v13;
  MasterIrp->Flags = 0;
  *((_WORD *)&MasterIrp->Flags + 2) = 0;
  a2->IoStatus.Information = 24;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  v15 = 0;
  v18 = 0;
  <lambda_943ce50503ab45fdba1c243ff726252d>::operator()(v17);
  if ( v19 == 1 )
  {
    v19 = 2;
    _tlgWriteActivityAutoStop<1,4>((const struct _tlgProvider_t *)&dword_1C0007028, &ActivityId);
  }
  return 0;
}


// ==================== 0x1c000c03c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  const struct Diagnostics::ErrorContext *v2; // rdx
  NTSTATUS v3; // ebx
  WDFDRIVER__ *v5; // rdx
  Diagnostics *v6; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v7[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall *v8)(__int64, __int64); // [rsp+50h] [rbp-29h]
  __int64 v9; // [rsp+58h] [rbp-21h]
  int v10; // [rsp+60h] [rbp-19h]
  int v11; // [rsp+64h] [rbp-15h]
  _QWORD v12[6]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v13; // [rsp+98h] [rbp+1Fh]
  GUID ProviderId; // [rsp+A0h] [rbp+27h] BYREF
  int v15; // [rsp+B0h] [rbp+37h]
  int v16; // [rsp+B4h] [rbp+3Bh]
  __int64 v17; // [rsp+B8h] [rbp+3Fh]

  v7[1] = 0;
  v9 = 0;
  v10 = 0;
  v6 = nullptr;
  v13 = 0;
  v12[2] = 0;
  v12[3] = 0x100000001LL;
  v12[1] = HvCrashEvtDriverCleanup;
  v8 = HvCrashEvtDeviceAdd;
  *(_OWORD *)&v12[4] = 0;
  v12[0] = 56;
  v7[0] = 32;
  v11 = 1917023816;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _DWORD *, Diagnostics **))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v12,
         v7,
         &v6);
  if ( v3 >= 0 )
  {
    ProviderId = *((GUID *)EventInformation - 1);
    if ( RegHandle != 0 )
      __fastfail(5u);
    xmmword_1C0007050 = 0;
    if ( EtwRegister(&ProviderId, tlgEnableCallback, &dword_1C0007028, &RegHandle) == 0 )
      EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
    Diagnostics::Initialize(v6, v5);
    return 0;
  }
  else
  {
    v15 = 0;
    *(_QWORD *)&ProviderId.Data1 = "onecore\\vm\\dv\\crashdump\\driver\\sys\\drivermain.cpp";
    *(_DWORD *)ProviderId.Data4 = v3;
    v17 = 0;
    *(_DWORD *)&ProviderId.Data4[4] = 145;
    v16 = 0;
    Diagnostics::NtStatus_ResultErrorCallback((const char **)&ProviderId, v2);
    return v3;
  }
}

