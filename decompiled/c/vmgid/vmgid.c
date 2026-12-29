// Binary: vmgid.sys
// Group:  vmgid.c
// Functions: 17

// ==================== 0x1c0001030: VmGidFastDeviceControl ====================
char __fastcall VmGidFastDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  int ReferenceCounter; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a7 != 3325956 )
    return 0;
  v10[0] = 0;
  if ( a4 != 0 || a3 != 0 || a5 == nullptr )
  {
    *(_DWORD *)a8 = -1073741811;
  }
  else if ( a6 >= 8 )
  {
    ReferenceCounter = WinHvQueryReferenceCounter(v10);
    *(_DWORD *)a8 = ReferenceCounter;
    if ( ReferenceCounter >= 0 )
    {
      *a5 = v10[0];
      *(_QWORD *)(a8 + 8) = 8;
    }
  }
  else
  {
    *(_DWORD *)a8 = -1073741789;
  }
  return 1;
}


// ==================== 0x1c00010c4: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C00041D8 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C00041D8 + 80;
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


// ==================== 0x1c00011c0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c00011f4: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (PWSTR)&unk_1C0004210;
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
      if ( off_1C00041D8 != &__KMDF_CLASS_BIND_START )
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
        qword_1C0004418 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c0001380: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C0004418 != nullptr && qword_1C0004418 != FxStubDriverUnload )
    qword_1C0004418();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c00013b4: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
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
      off_1C00041D8 = i;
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


// ==================== 0x1c000153c: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c00016c0: __cpu_features_init ====================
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


// ==================== 0x1c00019c0: __memset_repmovs ====================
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


// ==================== 0x1c0001a40: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0001ac0: __memset_spec_ermsb ====================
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


// ==================== 0x1c0001c00: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0001c80: __memset_spec_plain ====================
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


// ==================== 0x1c0007008: VmGidDeviceAdd ====================
__int64 __fastcall VmGidDeviceAdd(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+70h] [rbp-90h]
  __int128 v11; // [rsp+80h] [rbp-80h]
  void *v12; // [rsp+90h] [rbp-70h]
  _QWORD v13[12]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v14[4]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t v15[18]; // [rsp+120h] [rbp+20h] BYREF

  v5 = 0;
  v6 = a2;
  LODWORD(v12) = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  memset(v13, 0, sizeof(v13));
  wcscpy((wchar_t *)v14, L"\\Device\\VmGid");
  v7[0] = 1835034;
  v7[1] = v14;
  v8[1] = v15;
  v8[0] = 2359330;
  wcscpy(v15, L"\\DosDevices\\VmGid");
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 560))(
    WdfDriverGlobals,
    a2,
    256,
    0);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 536))(
         WdfDriverGlobals,
         v6,
         v7);
  if ( v3 >= 0 )
  {
    v12 = off_1C00040F8;
    *(_QWORD *)&v10 = 0;
    *((_QWORD *)&v10 + 1) = 0x100000001LL;
    v9 = 0;
    LODWORD(v9) = 56;
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
           WdfDriverGlobals,
           &v6,
           &v9,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 640))(
             WdfDriverGlobals,
             v5,
             v8);
      if ( v3 >= 0 )
      {
        LODWORD(v13[10]) = -1;
        LODWORD(v13[1]) = 2;
        v13[5] = VmGidDeviceControl;
        v13[0] = 0x200000060LL;
        BYTE5(v13[1]) = 1;
        v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _QWORD))(WdfFunctions_01015
                                                                                               + 1216))(
               WdfDriverGlobals,
               v5,
               v13,
               0,
               0);
        if ( v3 >= 0 )
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 216))(WdfDriverGlobals, v5);
      }
    }
  }
  if ( v6 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
  return (unsigned int)v3;
}


// ==================== 0x1c0007270: VmGidDeviceControl ====================
__int64 __fastcall VmGidDeviceControl(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-10h] BYREF

  v8 = 0;
  v9 = nullptr;
  if ( a5 != 3325956 )
  {
    v6 = 0xC0000010;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  if ( a3 < 8 )
  {
    v6 = 0xC0000023;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                               + 2160))(
             WdfDriverGlobals,
             a2,
             8,
             &v9,
             0);
  v6 = result;
  if ( (int)result >= 0 )
  {
    result = WinHvQueryReferenceCounter(&v8);
    v6 = result;
    if ( (int)result >= 0 )
    {
      *v9 = v8;
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
                 WdfDriverGlobals,
                 a2,
                 8);
    }
  }
  if ( v6 != 259 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             v6);
  return result;
}


// ==================== 0x1c0007360: VmGidDriverUnload ====================
void VmGidDriverUnload()
{
  ;
}


// ==================== 0x1c000803c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v8[2]; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v9[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v10; // [rsp+60h] [rbp-39h]
  void (*v11)(); // [rsp+68h] [rbp-31h]
  __int64 v12; // [rsp+70h] [rbp-29h]
  _QWORD v13[12]; // [rsp+80h] [rbp-19h] BYREF

  v7 = 0;
  v9[1] = 0;
  v10 = 0;
  v8[1] = v13;
  wcscpy((wchar_t *)v13, L"D:P(A;;GA;;;SY)(A;;GRGWGX;;;BA)(A;;GRGWGX;;;LS)");
  v12 = 1;
  v11 = VmGidDriverUnload;
  v8[0] = 6291550;
  v9[0] = 32;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _DWORD *, __int64 *))(WdfFunctions_01015 + 928))(
             WdfDriverGlobals,
             DriverObject,
             RegistryPath,
             0,
             v9,
             &v7);
  if ( result >= 0 )
  {
    v4 = v7;
    DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&VmGidFastIoDispatch;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 200))(
           WdfDriverGlobals,
           v4,
           v8);
    if ( v5 != 0 )
      return VmGidDeviceAdd(v6, v5);
    else
      return -1073741670;
  }
  return result;
}

