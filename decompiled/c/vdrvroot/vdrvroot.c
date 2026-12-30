// Binary: vdrvroot.sys
// Group:  vdrvroot.c
// Functions: 33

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

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (PWSTR)&unk_1C00051D0;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 )
      goto LABEL_8;
    inited = FxStubInitTypes();
    if ( inited < 0 )
      goto LABEL_8;
    v7 = DriverEntry(DriverObject, RegistryPath);
    inited = v7;
    if ( v7 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v7, &DestinationString);
      FxStubDriverEntryFailure();
LABEL_8:
      FxStubDriverUnloadCommon();
      return inited;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_1C00053D8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c00014e0: WppClassicProviderCallback ====================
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


// ==================== 0x1c0001514: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( DestinationString->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
    return -1073741811;
  v6 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, v6, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}


// ==================== 0x1c00015c0: VdrvDeviceQueryStop ====================
__int64 VdrvDeviceQueryStop()
{
  return 3221225473LL;
}


// ==================== 0x1c000165c: ?FxStubDriverEntryFailure@@YAXXZ ====================
void __fastcall FxStubDriverEntryFailure()
{
  GUID *v0; // [rsp+20h] [rbp-28h] BYREF
  int v1; // [rsp+28h] [rbp-20h]
  _QWORD v2[3]; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( off_1C0005158 != &__KMDF_CLASS_BIND_START )
  {
    memset(v2, 0, 12);
    v0 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
    v1 = 24;
    if ( (int)WdfLdrQueryInterface(&v0) >= 0 )
      (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v2 + 4))(&WdfBindInfo, WdfDriverGlobals);
  }
}


// ==================== 0x1c00016c8: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}


// ==================== 0x1c0001700: FxStubDriverUnload ====================
void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_1C00053D8 != nullptr && qword_1C00053D8 != FxStubDriverUnload )
    qword_1C00053D8();
  FxStubDriverUnloadCommon(a1);
}


// ==================== 0x1c0001734: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  char *i; // rbx
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (char *)&__KMDF_CLASS_BIND_END; ; i = (char *)v4 + *v4 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(i, &__KMDF_CLASS_BIND_END);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)&__KMDF_CLASS_BIND_END )
        return v1;
      off_1C0005158 = (_UNKNOWN *)NextClassBindInfo;
      v5 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 56);
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, v4);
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
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, v4);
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


// ==================== 0x1c0001894: ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z ====================
void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  v1 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C0005158 != &__KMDF_CLASS_BIND_START )
  {
    v2 = (char *)off_1C0005158 + 80;
    while ( 1 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(v1, v2);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)v2 )
        return;
      v5 = *(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 64);
      if ( v5 != nullptr )
        v5(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v4);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v4);
      v1 = (char *)v4 + *v4;
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
}


// ==================== 0x1c0001950: FxGetNextClassBindInfo ====================
_QWORD *__fastcall FxGetNextClassBindInfo(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9

  v2 = a1;
  v3 = a1 + 1;
  v4 = 0;
  while ( (unsigned __int64)v3 <= a2 && *v2 == 0 )
    v3 = ++v2 + 1;
  if ( (unsigned __int64)v2 >= a2 )
    return (_QWORD *)a2;
  if ( (unsigned __int64)(v2 + 10) > a2 )
    return nullptr;
  if ( *(_DWORD *)v2 == 80 )
    return v2;
  return (_QWORD *)v4;
}


// ==================== 0x1c0001998: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c0001b00: __cpu_features_init ====================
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


// ==================== 0x1c0002100: __memset_repmovs ====================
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


// ==================== 0x1c0002180: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0002200: __memset_spec_ermsb ====================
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


// ==================== 0x1c0002340: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c00023c0: __memset_spec_plain ====================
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


// ==================== 0x1c0008008: VdrvCheckPolicyValue ====================
__int64 __fastcall VdrvCheckPolicyValue(__int64 a1)
{
  int v1; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-20h] BYREF
  int v7; // [rsp+54h] [rbp-1Ch]
  int v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+5Ch] [rbp-14h]

  KeyHandle = nullptr;
  ResultLength = 0;
  DestinationString = 0;
  v1 = 0;
  if ( (int)IoOpenDriverRegistryKey(a1, 0, 131097, 0, &KeyHandle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnableVhdopDriver");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && ResultLength == 16
      && v7 == 4
      && v8 == 4 )
    {
      v1 = v9;
    }
  }
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  EnableVhdopDriver = v1 != 0;
  return 0;
}


// ==================== 0x1c0008100: WppInitKm ====================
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


// ==================== 0x1c00081a0: VdrvDriverCleanup ====================
__int64 __fastcall VdrvDriverCleanup(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 13);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  WppCleanupKm();
  return McGenEventUnregister_EtwUnregister();
}


// ==================== 0x1c000820c: VdrvpNotifyNetStopEvent ====================
__int64 __fastcall VdrvpNotifyNetStopEvent(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // ebx
  int v5; // edi
  __int64 i; // rsi
  int v7; // eax
  __int64 Timer_high; // rdx

  v3 = 0;
  v5 = 0;
  if ( *a2 == 1 )
  {
    for ( i = 0; i < 224; i += 112 )
    {
      if ( *(_DWORD *)((char *)&WPP_MAIN_CB.Queue.Wcb.CurrentIrp + i) == 3 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))((char *)&WPP_MAIN_CB.Queue.Wcb.DeviceContext + i))(
               *(_QWORD *)((char *)&WPP_MAIN_CB.DeviceType + i),
               (unsigned int)a2[1]);
        if ( v7 < 0 )
          v5 = v7;
      }
    }
    if ( v5 >= 0 )
      return 0;
  }
  else
  {
    v3 = 2;
    v5 = -1073741811;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    Timer_high = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (Timer_high & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice, Timer_high, a3, (unsigned int)v5, v3);
  }
  return (unsigned int)v5;
}


// ==================== 0x1c00082e0: VdrvpRegisterHbaDriver ====================
__int64 __fastcall VdrvpRegisterHbaDriver(void *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  PVOID *v7; // rbx
  PVOID *v8; // rdi
  int v9; // ecx
  PDEVICE_OBJECT v10; // rcx
  unsigned int v11; // ebx

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 32);
  }
  if ( (unsigned int)v3 >= 2 )
    return 3221225485LL;
  v7 = &WPP_MAIN_CB.DeviceExtension + 14 * v3;
  KeEnterCriticalRegion();
  v8 = v7 + 7;
  ExAcquirePushLockExclusiveEx(v7 + 7, 0);
  v9 = *((_DWORD *)v7 + 18);
  if ( ((v9 - 1) & 0xFFFFFFFC) != 0 || v9 == 3 )
  {
    v11 = 0xC0000001;
  }
  else
  {
    *((_DWORD *)v7 + 18) = 3;
    v7[8] = a1;
    *(_OWORD *)v7 = *(_OWORD *)a2;
    *((_OWORD *)v7 + 1) = *(_OWORD *)(a2 + 16);
    *((_OWORD *)v7 + 2) = *(_OWORD *)(a2 + 32);
    v7[6] = *(PVOID *)(a2 + 48);
    KeSetEvent((PRKEVENT)(v7 + 10), 0, 0);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 33, &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids, 0);
    }
    if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 1) != 0 )
      McTemplateK0_EtwWriteTransfer(v10, &DriverRegistration);
    v11 = 0;
  }
  ExReleasePushLockExclusiveEx(v8, 0);
  KeLeaveCriticalRegion();
  return v11;
}


// ==================== 0x1c0008460: VdrvpUnregisterHbaDriver ====================
void __fastcall VdrvpUnregisterHbaDriver(PVOID a1, unsigned int a2)
{
  PVOID *v3; // rbx
  __int64 v4; // rcx
  bool v5; // zf

  if ( a2 < 2 )
  {
    v3 = &WPP_MAIN_CB.DeviceExtension + 14 * a2;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3 + 7, 0);
    if ( v3[8] == a1 && *((_DWORD *)v3 + 18) == 3 )
    {
      KeResetEvent((PRKEVENT)(v3 + 10));
      *((_DWORD *)v3 + 18) = 4;
      *(_OWORD *)v3 = 0;
      v5 = ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 1) == 0;
      *((_OWORD *)v3 + 1) = 0;
      *((_OWORD *)v3 + 2) = 0;
      v3[6] = nullptr;
      if ( !v5 )
        McTemplateK0_EtwWriteTransfer(v4, &DriverUnregistration);
    }
    ExReleasePushLockExclusiveEx(v3 + 7, 0);
    KeLeaveCriticalRegion();
  }
}


// ==================== 0x1c000852c: WppCleanupKm ====================
void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 != nullptr )
      {
        if ( v0->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->Vpb = nullptr;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}


// ==================== 0x1c00085b0: WppTraceCallback ====================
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


// ==================== 0x1c0008840: VdrvDeviceListCreatePdo ====================
__int64 __fastcall VdrvDeviceListCreatePdo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int Pdo; // ebx

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 8))(WdfDriverGlobals, a1);
  Pdo = VdrvpCreatePdo(v5, a3, *(unsigned int *)(a2 + 4));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_6c4249c3353f3ed7bdc2f07cc6a69920_Traceguids, Pdo);
  }
  return Pdo;
}


// ==================== 0x1c00088d0: VdrvpCreatePdo ====================
__int64 __fastcall VdrvpCreatePdo(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rdx
  int v6; // eax
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  struct _UNICODE_STRING v16; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  struct _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  struct _UNICODE_STRING v23; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v24; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]
  __int128 v27; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-10h]
  __int128 v29; // [rsp+100h] [rbp+0h]
  __int128 v30; // [rsp+110h] [rbp+10h]
  __int128 v31; // [rsp+120h] [rbp+20h]
  __int128 v32; // [rsp+130h] [rbp+30h]
  __int128 v33; // [rsp+140h] [rbp+40h]
  __int128 v34; // [rsp+150h] [rbp+50h]
  __int128 v35; // [rsp+160h] [rbp+60h]
  __int128 v36; // [rsp+170h] [rbp+70h] BYREF
  __int128 v37; // [rsp+180h] [rbp+80h]
  __int128 v38; // [rsp+190h] [rbp+90h]
  __int128 v39; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v40; // [rsp+1B0h] [rbp+B0h]
  __m128i v41; // [rsp+1C0h] [rbp+C0h]
  __int128 v42; // [rsp+1D0h] [rbp+D0h]
  __int128 v43; // [rsp+1E0h] [rbp+E0h]
  _DWORD v44[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v45; // [rsp+208h] [rbp+108h]
  char v46; // [rsp+210h] [rbp+110h] BYREF

  v14 = a2;
  *(_QWORD *)&v16.Length = 10485760;
  v16.Buffer = (PWSTR)&v46;
  v15 = 0;
  v45 = 0;
  *(_QWORD *)&v35 = 0;
  DWORD2(v35) = 0;
  v20 = 0;
  LODWORD(v21) = 0;
  DestinationString = 0;
  v17 = 0;
  v23 = 0;
  memset(v44, 0, sizeof(v44));
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v18 = 0;
  v19 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_6c4249c3353f3ed7bdc2f07cc6a69920_Traceguids, a3);
  }
  if ( a3 == 1 )
  {
    RtlInitUnicodeString(&DestinationString, L"{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\\MsCompatibleVhdHba");
    RtlInitUnicodeString(&v17, L"{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\\MsVhdHba");
    v5 = L"VHD Bus 0";
  }
  else
  {
    if ( a3 != 2 )
    {
      v4 = 0xC000000D;
      goto LABEL_56;
    }
    RtlInitUnicodeString(&DestinationString, L"{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\\MsCompatibleVhdHba2");
    RtlInitUnicodeString(&v17, L"{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\\MsVhdHba2");
    v5 = L"VHD Bus 1";
  }
  RtlInitUnicodeString(&v23, v5);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 528))(WdfDriverGlobals, v14, 42);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 1696))(
         WdfDriverGlobals,
         v14,
         &v17);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
           WdfDriverGlobals,
           v14,
           &v17);
    if ( (v4 & 0x80000000) == 0 )
    {
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 1720))(
             WdfDriverGlobals,
             v14,
             &DestinationString);
      if ( (v4 & 0x80000000) == 0 )
      {
        v4 = RtlUnicodeStringPrintf(&v16, L"%02d", a3);
        if ( (v4 & 0x80000000) == 0 )
        {
          v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015
                                                                                                 + 1704))(
                 WdfDriverGlobals,
                 v14,
                 &v16);
          if ( (v4 & 0x80000000) == 0 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 504))(WdfDriverGlobals, v14);
            *((_QWORD *)&v34 + 1) = 0;
            *(_QWORD *)&v34 = VdrvDeviceQueryStop;
            v27 = 0;
            LODWORD(v27) = 144;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = 0;
            v35 = 0;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 440))(
              WdfDriverGlobals,
              v14,
              &v27);
            v4 = RtlUnicodeStringPrintf(&v16, L"Microsoft_VHD_ISO_VHBA_%02d", a3);
            if ( (v4 & 0x80000000) == 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
              {
                WPP_SF_S(WPP_GLOBAL_Control->AttachedDevice, v10, v11, v16.Buffer);
              }
              v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, struct _UNICODE_STRING *, int))(WdfFunctions_01015 + 1728))(
                     WdfDriverGlobals,
                     v14,
                     &v16,
                     &v23,
                     1033);
              if ( (v4 & 0x80000000) == 0 )
              {
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1736))(
                  WdfDriverGlobals,
                  v14,
                  1033);
                v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64 *))(WdfFunctions_01015
                                                                                                  + 600))(
                       WdfDriverGlobals,
                       &v14,
                       0,
                       &v15);
                if ( (v4 & 0x80000000) == 0 )
                {
                  *((_QWORD *)&v36 + 1) = 2;
                  *(_QWORD *)&v37 = 0x200000002LL;
                  *((_QWORD *)&v37 + 1) = 2;
                  *(_QWORD *)&v38 = 0x200000002LL;
                  DWORD2(v38) = a3;
                  HIDWORD(v38) = a3;
                  *(_QWORD *)&v36 = 0x200000030LL;
                  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 664))(
                    WdfDriverGlobals,
                    v15,
                    &v36);
                  v44[0] = 28;
                  *(__int128 *)&v44[1] = _xmm;
                  v44[5] = 2;
                  v45 = 2;
                  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 232))(
                    WdfDriverGlobals,
                    v15,
                    v44);
                  *(_QWORD *)&v39 = 0x100000050LL;
                  *((_QWORD *)&v39 + 1) = 0x200000002LL;
                  *((_QWORD *)&v40 + 1) = 0x500000002LL;
                  *(_QWORD *)&v43 = -1;
                  *((_QWORD *)&v43 + 1) = 0x5FFFFFFFFLL;
                  *(_QWORD *)&v40 = 0x200000001LL;
                  *((_QWORD *)&v42 + 1) = 0x700000002LL;
                  v41 = (__m128i)_xmm;
                  *(_QWORD *)&v42 = 0x400000004LL;
                  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 672))(
                    WdfDriverGlobals,
                    v15,
                    &v39);
                  LOBYTE(v12) = 1;
                  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
                    WdfDriverGlobals,
                    v15,
                    1,
                    v12);
                  *(_QWORD *)&v25 = guard_check_icall_nop;
                  *((_QWORD *)&v25 + 1) = guard_check_icall_nop;
                  *(_QWORD *)&v26 = VdrvpRegisterHbaDriver;
                  *((_QWORD *)&v26 + 1) = VdrvpUnregisterHbaDriver;
                  *((_QWORD *)&v18 + 1) = &v24;
                  *(_QWORD *)&v19 = &GUID_VDRV_REGISTRATION_INTERFACE;
                  LODWORD(v24) = 131120;
                  *((_QWORD *)&v24 + 1) = v15;
                  *(_QWORD *)&v18 = 48;
                  *((_QWORD *)&v19 + 1) = 0;
                  v21 = 0;
                  v20 = 0;
                  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 1824))(
                         WdfDriverGlobals,
                         v15,
                         &v18);
                  goto LABEL_56;
                }
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                  return v4;
                if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                  goto LABEL_56;
                v8 = 20;
                v9 = v4;
              }
              else
              {
                v7 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                  return v4;
                if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                  goto LABEL_56;
                v8 = 19;
                v9 = v4;
              }
            }
            else
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
                return v4;
              if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                goto LABEL_56;
              v8 = 17;
              v9 = v4;
            }
          }
          else
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              return v4;
            if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              goto LABEL_56;
            v8 = 16;
            v9 = v4;
          }
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return v4;
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            goto LABEL_56;
          v8 = 15;
          v9 = v4;
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          return v4;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          goto LABEL_56;
        v8 = 14;
        v9 = v4;
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return v4;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        goto LABEL_56;
      v8 = 13;
      v9 = v4;
    }
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v4;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v8 = 12;
    v9 = (unsigned int)v6;
LABEL_15:
    WPP_SF_D(v7->AttachedDevice, v8, &WPP_6c4249c3353f3ed7bdc2f07cc6a69920_Traceguids, v9);
  }
LABEL_56:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_6c4249c3353f3ed7bdc2f07cc6a69920_Traceguids, v4);
  }
  return v4;
}


// ==================== 0x1c00090d0: VdrvDeviceControl ====================
void VdrvDeviceControl(__int64 a1, __int64 a2, ...)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  unsigned int v13; // ebp
  __int64 v14; // rsi
  unsigned int v15; // r14d
  __int64 v16; // rax
  int v17; // edi
  PVOID *v18; // r13
  unsigned int v19; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h] BYREF
  _DWORD *v22; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h] BYREF
  va_list va; // [rsp+B0h] [rbp+18h]
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF
  va_list va1; // [rsp+B8h] [rbp+20h]
  __int64 v27; // [rsp+C0h] [rbp+28h]
  va_list va2; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  v27 = va_arg(va2, _QWORD);
  v22 = nullptr;
  v21 = 0;
  v20 = nullptr;
  v19 = 0;
  KeEnterCriticalRegion();
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v6 = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 21, v5, v4);
  }
  if ( (_DWORD)v27 == 2971948 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, __int64 *))(WdfFunctions_01015
                                                                                                + 2152))(
           WdfDriverGlobals,
           a2,
           32,
           &v22,
           (__int64 *)va1);
    if ( v7 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_47;
      }
      v11 = 22;
      goto LABEL_24;
    }
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64 *, __int64 *))(WdfFunctions_01015
                                                                                               + 2160))(
           WdfDriverGlobals,
           a2,
           0,
           &v21,
           (__int64 *)va);
    if ( v7 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_47;
      }
      v11 = 23;
LABEL_24:
      WPP_SF_D(v10->AttachedDevice, v11, &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids, (unsigned int)v7);
      goto LABEL_47;
    }
    v12 = v22;
    v13 = v23;
    v14 = v21;
    v15 = v25;
    v16 = 0;
    if ( EnableVhdopDriver != 0 && *v22 > 1u )
    {
      v16 = (unsigned int)v22[8];
      if ( (unsigned int)v16 > 2 )
      {
        v7 = -1073741811;
        v17 = -1073741811;
LABEL_42:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->AttachedDevice,
            24,
            &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids,
            (unsigned int)v17);
        }
        goto LABEL_47;
      }
    }
    v18 = &WPP_MAIN_CB.DeviceExtension + 14 * v16;
    ExAcquirePushLockSharedEx(v18 + 7, 0);
    if ( *((_DWORD *)v18 + 18) <= 1u )
    {
      ExReleasePushLockSharedEx(v18 + 7, 0);
      v17 = VdrvpDoStaticEnumeration(v6, v18);
      if ( v17 < 0 )
        goto LABEL_41;
      ExAcquirePushLockSharedEx(v18 + 7, 0);
    }
    if ( *((_DWORD *)v18 + 18) == 3 )
      v17 = ((__int64 (__fastcall *)(PVOID, _QWORD, _DWORD *, _QWORD, __int64, unsigned int *))v18[5])(
              v18[1],
              v15,
              v12,
              v13,
              v14,
              &v19);
    else
      v17 = -1073741637;
    ExReleasePushLockSharedEx(v18 + 7, 0);
LABEL_41:
    v7 = v17;
    if ( v17 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2200))(
        WdfDriverGlobals,
        a2,
        v19);
      v7 = 0;
      goto LABEL_47;
    }
    goto LABEL_42;
  }
  if ( (_DWORD)v27 != 2988344 )
  {
    v7 = -1073741808;
    goto LABEL_47;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01015 + 2152))(
         WdfDriverGlobals,
         a2,
         8,
         &v20,
         0);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        25,
        &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids,
        (unsigned int)v7);
    }
    goto LABEL_47;
  }
  v7 = VdrvpNotifyNetStopEvent(v8, v20, v9);
  if ( v7 >= 0 )
  {
    v7 = 0;
    goto LABEL_47;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v11 = 26;
    goto LABEL_24;
  }
LABEL_47:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    (unsigned int)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 27);
  }
  KeLeaveCriticalRegion();
}


// ==================== 0x1c0009530: VdrvAddDevice ====================
__int64 __fastcall VdrvAddDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v14[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h]
  __int128 v16; // [rsp+90h] [rbp-70h]
  __int128 v17; // [rsp+A0h] [rbp-60h]
  __int128 v18; // [rsp+B0h] [rbp-50h]
  __int128 v19; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v20; // [rsp+D0h] [rbp-30h]
  __int128 v21; // [rsp+E0h] [rbp-20h]
  __int128 v22; // [rsp+F0h] [rbp-10h]
  __int128 v23; // [rsp+100h] [rbp+0h]
  __int128 v24; // [rsp+110h] [rbp+10h]
  GUID v25; // [rsp+120h] [rbp+20h] BYREF
  __int64 v26; // [rsp+130h] [rbp+30h]

  v11 = a2;
  v26 = 0;
  v10 = 0;
  v3 = a1;
  v12 = 0;
  v25 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memset(v14, 0, sizeof(v14));
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  DestinationString = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 14, a3, a1);
    a2 = v11;
  }
  if ( VdrvDeviceCount != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 15);
    }
    v4 = 0xC0000001;
    goto LABEL_33;
  }
  VdrvDeviceCount = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 528))(
    WdfDriverGlobals,
    a2,
    42,
    v3);
  *(_QWORD *)&v20 = VdrvDeviceListCreatePdo;
  *(_QWORD *)&v19 = 0x800000060LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1040))(
    WdfDriverGlobals,
    v11,
    &v19,
    0);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64 *))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v11,
             0,
             &v10);
  v4 = result;
  if ( (int)result < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return result;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_33;
    v7 = 16;
    v8 = (unsigned int)result;
    goto LABEL_16;
  }
  *((_QWORD *)&v15 + 1) = VdrvDeviceControl;
  v14[0] = 96;
  BYTE1(v14[3]) = 1;
  *(_QWORD *)&v14[1] = 0x200000002LL;
  LODWORD(v18) = -1;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __int64 *))(WdfFunctions_01015
                                                                                                + 1216))(
             WdfDriverGlobals,
             v10,
             v14,
             0,
             &v12);
  v4 = result;
  if ( (int)result < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return result;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_33;
    v7 = 17;
    v8 = (unsigned int)result;
    goto LABEL_16;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
             WdfDriverGlobals,
             v10,
             &GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE,
             0);
  v4 = result;
  if ( (int)result < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return result;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_33;
    v7 = 18;
    v8 = (unsigned int)result;
    goto LABEL_16;
  }
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\GLOBAL\\VDRVROOT");
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 640))(
             WdfDriverGlobals,
             v10,
             &DestinationString);
  v4 = result;
  if ( (int)result >= 0 )
  {
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
      WdfDriverGlobals,
      v10,
      1,
      v9);
    v25 = GUID_DEVCLASS_VDRVROOT;
    v26 = 15;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(
      WdfDriverGlobals,
      v10,
      &v25);
    KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, NotificationEvent, 0);
    LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) = 1;
    KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, NotificationEvent, 0);
    WPP_MAIN_CB.DeviceLock.Header.LockNV = 2;
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return result;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v7 = 19;
      v8 = (unsigned int)result;
LABEL_16:
      WPP_SF_D(v6->AttachedDevice, v7, &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids, v8);
    }
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 20, &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids, v4);
  }
  return v4;
}


// ==================== 0x1c0009960: VdrvpDoStaticEnumeration ====================
__int64 __fastcall VdrvpDoStaticEnumeration(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  NTSTATUS v5; // ebx
  unsigned int v6; // ebx
  __int64 v7; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+6Ch] [rbp+14h]
  union _LARGE_INTEGER Timeout; // [rsp+70h] [rbp+18h] BYREF

  Timeout.QuadPart = 0;
  DestinationString = 0;
  ExAcquirePushLockExclusiveEx(a2 + 14, 0);
  v4 = a2[18];
  if ( v4 != 0 )
  {
    if ( v4 != 1 )
    {
LABEL_17:
      v5 = 0;
      goto LABEL_18;
    }
LABEL_15:
    ExReleasePushLockExclusiveEx(a2 + 14, 0);
    Timeout.QuadPart = -450000000;
    KeWaitForSingleObject(a2 + 20, Executive, 0, 1u, &Timeout);
    ExAcquirePushLockExclusiveEx(a2 + 14, 0);
    if ( a2[18] == 1 )
      a2[18] = 2;
    goto LABEL_17;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FsDepends");
  v5 = ZwLoadDriver(&DestinationString);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -1073741554 )
  {
    v6 = a2[26];
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 28, &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids, v6);
    }
    v10 = 8;
    v11 = v6;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1056))(WdfDriverGlobals, a1);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01015 + 72))(
           WdfDriverGlobals,
           v7,
           &v10,
           0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        29,
        &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids,
        (unsigned int)v5);
    }
    if ( v5 >= 0 )
    {
      a2[18] = 1;
      goto LABEL_15;
    }
  }
LABEL_18:
  ExReleasePushLockExclusiveEx(a2 + 14, 0);
  return (unsigned int)v5;
}


// ==================== 0x1c0009b40: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+8h] BYREF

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


// ==================== 0x1c000a040: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // edi
  __int64 v5; // r8
  _QWORD v7[2]; // [rsp+40h] [rbp-68h] BYREF
  __m128i v8; // [rsp+50h] [rbp-58h]
  _QWORD v9[3]; // [rsp+60h] [rbp-48h] BYREF
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+7Ch] [rbp-2Ch]
  __m128i v12; // [rsp+80h] [rbp-28h]
  __int64 v13; // [rsp+90h] [rbp-18h]
  __int64 v14; // [rsp+C0h] [rbp+18h] BYREF

  HIDWORD(v7[0]) = 0;
  v14 = 0;
  HIDWORD(v9[0]) = 0;
  McGenEventRegister_EtwRegister();
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VdrvRootTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10);
  }
  VdrvCheckPolicyValue((__int64)DriverObject);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->AttachedDevice,
      11,
      &WPP_173a767f697c32c0a426cb4ba1809f53_Traceguids,
      (unsigned __int8)EnableVhdopDriver);
  }
  v9[0] = 56;
  v9[2] = 0;
  v9[1] = VdrvDriverCleanup;
  v7[1] = VdrvAddDevice;
  v12 = 0;
  v13 = 0;
  v10 = 1;
  v11 = 1;
  v7[0] = 32;
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v9,
         v7,
         &v14);
  if ( v4 >= 0 )
    return IoReportRootDevice(DriverObject);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, v5, v14);
  }
  WppCleanupKm();
  McGenEventUnregister_EtwUnregister();
  return v4;
}

