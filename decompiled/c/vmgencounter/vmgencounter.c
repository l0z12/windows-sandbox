// Binary: vmgencounter.sys
// Group:  vmgencounter.c
// Functions: 21

// ==================== 0x1c0001030: GenCounterAcpiNotification ====================
__int64 __fastcall GenCounterAcpiNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 128 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 32));
  return result;
}


// ==================== 0x1c0001070: GenCounterFastDeviceControl ====================
char __fastcall GenCounterFastDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *Address,
        unsigned int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD **v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rdx

  if ( a7 != 3325956 || a4 != 0 || a6 < 0x10 )
    return 0;
  v9 = *(_QWORD ***)(a9 + 64);
  if ( ExGetPreviousMode() != 0 )
  {
    ProbeForWrite(Address, 0x10u, 1u);
    v10 = *v9;
    v11 = v10[1];
    *Address = *v10;
    Address[1] = v11;
  }
  else
  {
    v12 = *v9;
    v13 = v12[1];
    *Address = *v12;
    Address[1] = v13;
  }
  *(_QWORD *)(a8 + 8) = 16;
  *(_DWORD *)a8 = 0;
  return 1;
}


// ==================== 0x1c0001164: GenCounterReadCounter ====================
__int64 __fastcall GenCounterReadCounter(__int64 **a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *a1;
  v3 = v2[1];
  result = *v2;
  *a2 = *v2;
  a2[1] = v3;
  return result;
}


// ==================== 0x1c0001190: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C0004258 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C0004258 + 80;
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


// ==================== 0x1c0001290: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c00012c4: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (PWSTR)&unk_1C0004290;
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
      if ( off_1C0004258 != &__KMDF_CLASS_BIND_START )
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
        qword_1C0004498 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c0001450: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C0004498 != nullptr && qword_1C0004498 != FxStubDriverUnload )
    qword_1C0004498();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c0001484: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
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
      off_1C0004258 = i;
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


// ==================== 0x1c000160c: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c0001790: __cpu_features_init ====================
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


// ==================== 0x1c0001ac0: __memset_repmovs ====================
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


// ==================== 0x1c0001b40: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0001bc0: __memset_spec_ermsb ====================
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


// ==================== 0x1c0001d00: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0001d80: __memset_spec_plain ====================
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


// ==================== 0x1c0007010: GenCounterCleanup ====================
void __fastcall GenCounterCleanup(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  void (__fastcall *v4)(_QWORD); // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00040F8);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1312))(WdfDriverGlobals, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1312))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 24));
  if ( *(_BYTE *)(v2 + 128) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(v2 + 120))(*(_QWORD *)(v2 + 48));
    *(_BYTE *)(v2 + 128) = 0;
  }
  v4 = *(void (__fastcall **)(_QWORD))(v2 + 64);
  if ( v4 != nullptr )
  {
    v4(*(_QWORD *)(v2 + 48));
    *(_QWORD *)(v2 + 64) = 0;
  }
  if ( *(_QWORD *)v2 != 0 )
  {
    MmUnmapIoSpace(*(PVOID *)v2, 0x10u);
    *(_QWORD *)v2 = 0;
  }
}


// ==================== 0x1c0007110: GenCounterDeviceAdd ====================
__int64 __fastcall GenCounterDeviceAdd(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // [rsp+38h] [rbp-D0h] BYREF
  __m256i v5; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+60h] [rbp-A8h]
  __int128 v7; // [rsp+68h] [rbp-A0h]
  void *v8; // [rsp+78h] [rbp-90h]
  __int64 v9; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v10[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v11[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v12[3]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v13; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v14; // [rsp+D0h] [rbp-38h]
  __int64 v15; // [rsp+D8h] [rbp-30h]
  __int128 v16; // [rsp+E0h] [rbp-28h]
  void *v17; // [rsp+F0h] [rbp-18h]
  _DWORD v18[24]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v19[18]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v20[8]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v21[8]; // [rsp+228h] [rbp+120h] BYREF

  v5.m256i_i32[3] = 0;
  wcscpy((wchar_t *)v20, L"\\Device\\VmGenerationCounter");
  HIDWORD(v19[0]) = 0;
  DWORD1(v13) = 0;
  HIDWORD(v12[0]) = 0;
  v10[1] = v20;
  v11[1] = v21;
  wcscpy((wchar_t *)v21, L"\\DosDevices\\VmGenerationCounter");
  v5.m256i_i64[0] = a2;
  v4 = 0;
  v9 = 0;
  v10[0] = 3670070;
  v11[0] = 4194366;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 536))(
             WdfDriverGlobals,
             a2,
             v10);
  if ( (int)result >= 0 )
  {
    memset(v19, 0, sizeof(v19));
    v19[9] = GenCounterInit;
    v19[7] = GenCounterCleanup;
    LODWORD(v19[0]) = 144;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
      WdfDriverGlobals,
      v5.m256i_i64[0],
      v19);
    v8 = off_1C0004120;
    memset(&v5.m256i_u64[1], 0, 24);
    v5.m256i_i32[2] = 56;
    v7 = 0;
    v6 = 0x100000001LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64 *))(WdfFunctions_01015 + 576))(
      WdfDriverGlobals,
      v5.m256i_i64[0],
      &v5.m256i_u64[1]);
    v17 = off_1C00040F8;
    v14 = 0;
    v15 = 0x100000001LL;
    v13 = 0;
    LODWORD(v13) = 56;
    v16 = 0;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __m256i *, __int128 *, unsigned __int64 *))(WdfFunctions_01015 + 600))(
               WdfDriverGlobals,
               &v5,
               &v13,
               &v4);
    if ( (int)result >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             v4,
             off_1C00040F8);
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                + 616))(
                 WdfDriverGlobals,
                 v4,
                 &GUID_DEVINTERFACE_VM_GENCOUNTER,
                 0);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _QWORD *))(WdfFunctions_01015 + 640))(
                   WdfDriverGlobals,
                   v4,
                   v11);
        if ( (int)result >= 0 )
        {
          memset(v18, 0, sizeof(v18));
          v18[20] = -1;
          *(_QWORD *)&v18[10] = GenCounterDeviceControl;
          v18[0] = 96;
          BYTE1(v18[3]) = 1;
          *(_QWORD *)&v18[1] = 2;
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _DWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1216))(
                     WdfDriverGlobals,
                     v4,
                     v18,
                     0,
                     &v9);
          if ( (int)result >= 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
              WdfDriverGlobals,
              v9,
              0,
              0);
            memset(&v18[3], 0, 0x54u);
            v18[0] = 96;
            *(_QWORD *)&v18[1] = 3;
            result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, _DWORD *, _QWORD, __int64))(WdfFunctions_01015 + 1216))(
                       WdfDriverGlobals,
                       v4,
                       v18,
                       0,
                       v3 + 24);
            if ( (int)result >= 0 )
            {
              v12[2] = 1;
              v12[0] = 24;
              v12[1] = GenCounterNotificationWorkerRoutine;
              v8 = off_1C0004148;
              v7 = v4;
              memset((char *)&v5.m256i_u64[1] + 4, 0, 20);
              v5.m256i_i32[2] = 56;
              v6 = 0x100000001LL;
              result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, unsigned __int64 *, __int64))(WdfFunctions_01015 + 3032))(
                         WdfDriverGlobals,
                         v12,
                         &v5.m256i_u64[1],
                         v3 + 32);
              if ( (int)result >= 0 )
              {
                *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                             WdfDriverGlobals,
                             *(_QWORD *)(v3 + 32),
                             off_1C0004148) = v3;
                v8 = nullptr;
                v6 = 0x100000001LL;
                v7 = v4;
                memset(&v5.m256i_u64[1], 0, 24);
                v5.m256i_i32[2] = 56;
                result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64 *, __int64))(WdfFunctions_01015 + 2496))(
                           WdfDriverGlobals,
                           &v5.m256i_u64[1],
                           v3 + 136);
                if ( (int)result >= 0 )
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ==================== 0x1c00075d0: GenCounterDeviceControl ====================
__int64 __fastcall GenCounterDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  __int64 result; // rax
  __int64 v11; // rax
  __int64 *v12; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-10h] BYREF

  v13 = nullptr;
  v12 = nullptr;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C00040F8);
  if ( a5 == 3325956 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 **, _QWORD))(WdfFunctions_01015
                                                                                                  + 2160))(
               WdfDriverGlobals,
               a2,
               16,
               &v12,
               0);
    v9 = result;
    if ( (int)result >= 0 )
    {
      if ( a4 == 0 )
      {
        GenCounterReadCounter((__int64 **)v8, v12);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
          WdfDriverGlobals,
          a2,
          16);
        v9 = 0;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 v9);
      }
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015 + 2152))(
                 WdfDriverGlobals,
                 a2,
                 16,
                 &v13,
                 0);
      v9 = result;
      if ( (int)result >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(v8 + 136),
          0);
        if ( *(_QWORD *)(v8 + 8) == *v13 && *(_QWORD *)(v8 + 16) == v13[1] )
        {
          v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  a2,
                  off_1C0004120);
          *(_QWORD *)(v11 + 16) = a2;
          *(_QWORD *)(v11 + 24) = v12;
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
                 WdfDriverGlobals,
                 a2,
                 *(_QWORD *)(v8 + 24));
          if ( (v9 & 0x80000000) != 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 136));
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     v9);
          }
          v9 = 259;
        }
        else
        {
          *(__m128i *)v12 = *(__m128i *)(v8 + 8);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
            WdfDriverGlobals,
            a2,
            16);
          v9 = 0;
        }
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v8 + 136));
      }
    }
    if ( v9 == 259 )
      return result;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v9);
  }
  v9 = 0xC00000BB;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v9);
}


// ==================== 0x1c0007860: GenCounterInit ====================
__int64 __fastcall GenCounterInit(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-69h]
  int v9; // [rsp+28h] [rbp-61h]
  __int64 SystemInformation; // [rsp+50h] [rbp-39h] BYREF
  _DWORD v11[2]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v12; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v13[3]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v14[3]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v15; // [rsp+98h] [rbp+Fh] BYREF
  _DWORD v16[4]; // [rsp+A8h] [rbp+1Fh]
  int v17; // [rsp+B8h] [rbp+2Fh]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00040F8);
  v12 = 0;
  *(_QWORD *)v2 = 0;
  v14[1] = v11;
  v17 = 0;
  v13[1] = &v15;
  qmemcpy(v11, "AeiBADDR", sizeof(v11));
  v14[0] = 1;
  v14[2] = 8;
  v15 = 0;
  v13[0] = 1;
  *(_OWORD *)v16 = 0;
  v13[2] = 36;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, a1);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD *, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
             WdfDriverGlobals,
             v3,
             0,
             3325956,
             v14,
             v13,
             0,
             &v12);
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)v15 == 1114596673 )
    {
      if ( DWORD2(v15) != 2 || WORD6(v15) != 0 )
      {
        return 3221225485LL;
      }
      else
      {
        LODWORD(SystemInformation) = v16[0];
        HIDWORD(SystemInformation) = *(_DWORD *)((char *)&v16[1] + HIWORD(v15));
        ZwSetSystemInformation(SystemExceptionInformation|0x80, &SystemInformation, 8u);
        v5 = MmMapIoSpaceEx(SystemInformation, 16, 2);
        *(_QWORD *)v2 = v5;
        if ( v5 != 0 )
        {
          LOWORD(v9) = 1;
          LOWORD(v8) = 88;
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, __int64, int, int, _QWORD))(WdfFunctions_01015 + 1048))(
                     WdfDriverGlobals,
                     a1,
                     &GUID_ACPI_INTERFACE_STANDARD2,
                     v2 + 40,
                     v8,
                     v9,
                     0);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(__int64, int), __int64))(v2 + 112))(
                       *(_QWORD *)(v2 + 48),
                       GenCounterAcpiNotification,
                       v2);
            if ( (int)result >= 0 )
            {
              v6 = *(_QWORD *)(v2 + 136);
              *(_BYTE *)(v2 + 128) = 1;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
                WdfDriverGlobals,
                v6,
                0);
              GenCounterReadCounter((__int64 **)v2, (__int64 *)(v2 + 8));
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                WdfDriverGlobals,
                *(_QWORD *)(v2 + 136));
              v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                     WdfDriverGlobals,
                     a1);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, v7);
              return 0;
            }
          }
        }
        else
        {
          return 3221225626LL;
        }
      }
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}


// ==================== 0x1c0007b20: GenCounterNotificationWorkerRoutine ====================
__int64 **__fastcall GenCounterNotificationWorkerRoutine(__int64 a1)
{
  __int64 (__fastcall *v1)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v2; // rbx
  __int64 **result; // rax
  __int128 v4; // xmm6
  __int64 ***v5; // rax
  _QWORD *v6; // rcx
  __int64 *v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 **v10; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+18h] BYREF

  v12 = 0;
  v1 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
  v11 = 0;
  v2 = *(_QWORD *)v1(WdfDriverGlobals, a1, off_1C0004148);
  v10 = &v9;
  v9 = (__int64 *)&v9;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 136),
    0);
  GenCounterReadCounter((__int64 **)v2, (__int64 *)&v11);
  if ( v11 == *(_OWORD *)(v2 + 8) )
    return (__int64 **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                         WdfDriverGlobals,
                         *(_QWORD *)(v2 + 136));
  v4 = v11;
  *(_OWORD *)(v2 + 8) = v11;
  while ( (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 1264))(
            WdfDriverGlobals,
            *(_QWORD *)(v2 + 24),
            &v12) == 0 )
  {
    v5 = (__int64 ***)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v12,
                        off_1C0004120);
    *(__int128 *)v5[3] = v4;
    v6 = v10;
    if ( *v10 != (__int64 *)&v9 )
LABEL_13:
      __fastfail(3u);
    v5[1] = v10;
    *v5 = &v9;
    *v6 = v5;
    v10 = (__int64 **)v5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 136));
  while ( 1 )
  {
    v7 = v9;
    result = &v9;
    if ( v9 == (__int64 *)&v9 )
      return result;
    if ( (__int64 **)v9[1] != &v9 )
      goto LABEL_13;
    v8 = (__int64 *)*v9;
    if ( *(__int64 **)(*v9 + 8) != v9 )
      goto LABEL_13;
    v9 = (__int64 *)*v9;
    v8[1] = (__int64)&v9;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
      WdfDriverGlobals,
      v7[2],
      0,
      16);
  }
}


// ==================== 0x1c000803c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  _DWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall *v5)(__int64, __int64); // [rsp+48h] [rbp-20h]
  __m128i v6; // [rsp+50h] [rbp-18h]

  v4[1] = 0;
  v4[0] = 32;
  v6 = 0;
  v5 = GenCounterDeviceAdd;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _DWORD *, _QWORD))(WdfFunctions_01015 + 928))(
             WdfDriverGlobals,
             DriverObject,
             RegistryPath,
             0,
             v4,
             0);
  if ( result >= 0 )
    DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&GenCounterFastIoDispatch;
  return result;
}

