// Binary: vpcivsp.sys
// Group:  FlexiovProxyV2.c
// Functions: 18

// ==================== 0x14000ad30: FlexiovProxyV2::GetVirtualFunctionAllocationItf(void) ====================
IVirtualFunctionAllocation *__fastcall FlexiovProxyV2::GetVirtualFunctionAllocationItf(FlexiovProxyV2 *this)
{
  return (IVirtualFunctionAllocation *)(((unsigned __int64)this + 8) & -(__int64)(this != nullptr));
}

// ==================== 0x14000adb0: FlexiovProxyV2::FlexiovProxyV2(void) ====================
FlexiovProxyV2 *__fastcall FlexiovProxyV2::FlexiovProxyV2(FlexiovProxyV2 *this)
{
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_QWORD *)this = &FlexiovProxyV2::`vftable'{for `ISharedProxy'};
  *((_QWORD *)this + 1) = &FlexiovProxyV2::`vftable'{for `IVirtualFunctionAllocation'};
  memset((char *)this + 32, 0, 0x98u);
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_DWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 260) = 0;
  return this;
}

// ==================== 0x14000ae4c: FlexiovProxyV2::~FlexiovProxyV2(void) ====================
void __fastcall FlexiovProxyV2::~FlexiovProxyV2(FlexiovProxyV2 *this)
{
  bool v1; // zf
  _QWORD *v2; // rdi
  struct _IO_WORKITEM *v4; // rcx

  v1 = *((_BYTE *)this + 200) == 0;
  *(_QWORD *)this = &FlexiovProxyV2::`vftable'{for `ISharedProxy'};
  v2 = (_QWORD *)((char *)this + 208);
  *((_QWORD *)this + 1) = &FlexiovProxyV2::`vftable'{for `IVirtualFunctionAllocation'};
  if ( !v1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(WdfDriverGlobals, *v2);
    FlexiovProxyV2::SendDetach(this);
    *((_BYTE *)this + 200) = 0;
  }
  v4 = *((struct _IO_WORKITEM **)this + 29);
  if ( v4 != nullptr )
    IoFreeWorkItem(v4);
  if ( *((_QWORD *)this + 28) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 27) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *v2 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 24) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 23) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  FreeInterface<_FLEXIOV_INTERFACE>((FlexiovProxyV2 *)((char *)this + 32));
  *((_QWORD *)this + 1) = &IDeviceMitigationSupport::`vftable';
  *(_QWORD *)this = &ISharedProxy::`vftable';
}

// ==================== 0x14000b010: FlexiovProxyV2::MmioRangeUpdateCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall FlexiovProxyV2::MmioRangeUpdateCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[29], FlexiovProxyV2::MmioUpdateWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x140030680: FlexiovProxyV2::DropProxy(void) ====================
void __fastcall FlexiovProxyV2::DropProxy(FlexiovProxyV2 *this)
{
  __int64 v1; // rdi
  const struct _VSP_FILE_CONTEXT *v3; // r8
  void (*v4)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // rbx
  void (*v5)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+40h] [rbp+8h] BYREF
  void (__fastcall *v6)(struct _FLEXIOV_INTERFACE *); // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 200) != 0 )
  {
    VpciTraceInfo(
      "FlexiovProxyV2::DropProxy",
      159,
      v3,
      "DetachFromTarget",
      (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 26));
    (*(void (__fastcall **)(FlexiovProxyV2 *))(*(_QWORD *)this + 24LL))(this);
    *((_BYTE *)this + 200) = 0;
  }
  *((_QWORD *)this + 3) = 0;
  v4 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 32);
  v6 = FreeInterface<_FLEXIOV_INTERFACE>;
  v5 = v4;
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v6,
    &v5,
    (struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **)v3);
  memset(v4, 0, 0x98u);
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
}

// ==================== 0x140030790: FlexiovProxyV2::EventComplete(void) ====================
void __fastcall FlexiovProxyV2::EventComplete(FlexiovProxyV2 *this)
{
  ;
}

// ==================== 0x1400307a0: FlexiovProxyV2::FreeVirtualFunction(_LUID) ====================
__int64 __fastcall FlexiovProxyV2::FreeVirtualFunction(FlexiovProxyV2 *this, _LUID a2)
{
  void (__fastcall *v2)(_QWORD, _LUID); // rax

  v2 = *((void (__fastcall **)(_QWORD, _LUID))this + 11);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::FreeVirtualFunction",
             806,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.FreeVirtualDevice == nullptr");
  ((void (__fastcall *)(_QWORD, _QWORD))v2)(*((_QWORD *)this + 4), a2);
  return 0;
}

// ==================== 0x140030c70: FlexiovProxyV2::GetHwVirtLevel(_LUID,ulong *) ====================
__int64 __fastcall FlexiovProxyV2::GetHwVirtLevel(FlexiovProxyV2 *this, _LUID a2, unsigned int *a3)
{
  __int64 (__fastcall *v3)(__int64, _LUID, __int64 *); // rax
  int v4; // ebx
  __int64 v7; // rcx
  signed int v8; // eax
  bool v9; // zf
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((__int64 (__fastcall **)(__int64, _LUID, __int64 *))this + 13);
  v4 = 0;
  if ( v3 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::GetHwVirtLevel",
             698,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.GetVirtualDeviceProperties == nullptr");
  v7 = *((_QWORD *)this + 5);
  v10 = 8;
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v3)(v7, a2, &v10);
  if ( v8 < 0 )
    return VpciTraceError("FlexiovProxyV2::GetHwVirtLevel", 705, nullptr, v8);
  v9 = (v10 & 0x100000000LL) == 0;
  *a3 = 0;
  if ( !v9 )
  {
    v4 = 256;
    *a3 = 256;
  }
  if ( (v10 & 0x200000000LL) != 0 )
    *a3 = v4 | 0x800;
  return 0;
}

// ==================== 0x140030d20: FlexiovProxyV2::GetMmioMappedPageList(_VPCI_LUID_INDEX,uchar,unsigned __int64,_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST * *) ====================
__int64 __fastcall FlexiovProxyV2::GetMmioMappedPageList(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  __int64 v6; // r13
  __int16 v10; // dx
  char *Format; // rax
  __int64 (__fastcall *v12)(_QWORD, _QWORD, __int128 *); // rax
  signed int v13; // eax
  signed int v14; // eax
  _DWORD *v15; // rax
  __int64 v16; // r8
  void *v17; // rdi
  unsigned __int64 v18; // r14
  int v19; // eax
  signed int v20; // eax
  __int16 v21; // dx
  unsigned int v22; // r9d
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  char *v25; // rax
  CommonProxy *v26; // rcx
  char *v27; // rbx
  unsigned int v28; // eax
  unsigned __int64 v29; // r9
  char *v30; // r10
  unsigned int v31; // r11d
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  unsigned int v34; // edx
  int v35; // eax
  int v36; // esi
  unsigned int v37; // ebx
  __m128i v38; // [rsp+30h] [rbp-68h]
  __int128 v39; // [rsp+40h] [rbp-58h] BYREF
  __int64 v40; // [rsp+50h] [rbp-48h]

  v6 = a3;
  if ( a4 == 0 )
  {
    *a5 = 0;
    return 0;
  }
  if ( a4 != -1 && (a4 & 0xFFF) != 0 )
  {
    v10 = 195;
    Format = "BarLength % PAGE_SIZE != 0";
    return VpciTraceErrorMsg("FlexiovProxyV2::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
  }
  v39 = 0;
  v40 = 0;
  v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(a1 + 136);
  if ( v12 != nullptr )
  {
    v14 = v12(*(_QWORD *)(a1 + 40), *a2, &v39);
    if ( v14 >= 0 )
      goto LABEL_14;
    v13 = VpciTraceError("FlexiovProxyV2::GetMmioRangeCount", 834, nullptr, v14);
  }
  else
  {
    v13 = VpciTraceErrorMsg(
            "FlexiovProxyV2::GetMmioRangeCount",
            830,
            nullptr,
            0xC0000010,
            "m_FlexibleiovInterface.GetVirtualDeviceMmioRangeCounts == nullptr");
  }
  if ( v13 < 0 )
    return VpciTraceError("FlexiovProxyV2::GetMmioMappedPageList", 199, nullptr, v13);
LABEL_14:
  if ( *((_DWORD *)&v39 + v6) == 0 )
  {
    v10 = 200;
    Format = "rangeCounts[BarNumber] == 0";
    return VpciTraceErrorMsg("FlexiovProxyV2::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
  }
  v15 = operator new(saturated_mul(*((unsigned int *)&v39 + v6), 0x28u));
  v17 = v15;
  if ( v15 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::GetMmioMappedPageList",
             203,
             nullptr,
             0xC000009A,
             "rawNewRanges.get() == nullptr");
  v18 = *((unsigned int *)&v39 + v6);
  v38 = *(__m128i *)a2;
  if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    if ( *((_DWORD *)&v39 + v6) != 0 )
    {
      *v15 = 40;
      LOBYTE(v16) = v6;
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _DWORD *))(a1 + 144))(
              *(_QWORD *)(a1 + 40),
              v38.m128i_i64[0],
              v16,
              (unsigned int)v18,
              v15);
      if ( v20 >= 0 )
        goto LABEL_26;
      v19 = VpciTraceError("FlexiovProxyV2::GetMmioRanges", 862, nullptr, v20);
    }
    else
    {
      v19 = VpciTraceErrorMsg("FlexiovProxyV2::GetMmioRanges", 853, nullptr, 0xC000000D, "Ranges.size() == 0");
    }
  }
  else
  {
    v19 = VpciTraceErrorMsg(
            "FlexiovProxyV2::GetMmioRanges",
            852,
            nullptr,
            0xC0000010,
            "m_FlexibleiovInterface.GetVirtualDeviceMmioRanges == nullptr");
  }
  if ( v19 < 0 )
  {
    v21 = 207;
    v22 = v19;
LABEL_44:
    v28 = VpciTraceError("FlexiovProxyV2::GetMmioMappedPageList", v21, nullptr, v22);
    goto LABEL_45;
  }
LABEL_26:
  v23 = 40LL * *((unsigned int *)&v39 + v6);
  if ( v23 > 0xFFFFFFFF )
  {
    v21 = 213;
    goto LABEL_43;
  }
  v24 = (unsigned int)(v23 + 8);
  if ( (unsigned int)v24 < 8 )
  {
    v21 = 218;
LABEL_43:
    v22 = 0xC0000095;
    goto LABEL_44;
  }
  v25 = (char *)operator new(v24);
  v27 = v25;
  if ( v25 != nullptr )
  {
    v29 = *((unsigned int *)&v39 + v6);
    v30 = v25 + 8;
    if ( v25 == (char *)-8LL )
    {
      if ( *((_DWORD *)&v39 + v6) == 0 )
        goto LABEL_38;
    }
    else
    {
      v31 = 0;
      if ( *((_DWORD *)&v39 + v6) == 0 )
      {
LABEL_38:
        v35 = *((_DWORD *)&v39 + v6);
        *(_DWORD *)v27 = v35;
        *((_DWORD *)v27 + 1) = v35;
        v36 = CommonProxy::ValidateMitigationRanges(v26, a4, (const struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)v27);
        if ( v36 >= 0 )
        {
          *a5 = v27;
          operator delete(v17);
          return 0;
        }
        *a5 = 0;
        operator delete(v27);
        v37 = v36;
        goto LABEL_46;
      }
      v32 = 0;
      while ( v32 < v18 && v32 < v29 )
      {
        v33 = 5 * v32;
        ++v31;
        v26 = (CommonProxy *)(*(_DWORD *)&v30[40 * v32]
                            ^ (*((_DWORD *)v17 + 10 * v32 + 1)
                             ^ *(_DWORD *)&v30[40 * v32])
                            & 1u);
        *(_DWORD *)&v30[8 * v33] = (_DWORD)v26;
        v34 = (unsigned int)v26 ^ (*((_DWORD *)v17 + 10 * v32 + 1) ^ (unsigned int)v26) & 2;
        *(_DWORD *)&v30[8 * v33] = v34;
        *(_DWORD *)&v30[8 * v33] = v34 ^ (*((_DWORD *)v17 + 10 * v32 + 1) ^ v34) & 4;
        *(_QWORD *)&v30[8 * v33 + 8] = *((_QWORD *)v17 + 5 * v32 + 1);
        *(_QWORD *)&v30[8 * v33 + 16] = *((_QWORD *)v17 + 5 * v32 + 2);
        *(_QWORD *)&v30[8 * v33 + 24] = *((_QWORD *)v17 + 5 * v32 + 3);
        *(_DWORD *)&v30[8 * v33 + 32] = *((_DWORD *)v17 + 10 * v32 + 8);
        v32 = v31;
        if ( v31 >= v29 )
          goto LABEL_38;
      }
    }
    gsl::details::terminate(v26);
    JUMPOUT(0x1400310CDLL);
  }
  v28 = VpciTraceErrorMsg("FlexiovProxyV2::GetMmioMappedPageList", 224, nullptr, 0xC000009A, "!mitigatedRangesOutput");
LABEL_45:
  v37 = v28;
LABEL_46:
  operator delete(v17);
  return v37;
}

// ==================== 0x1400310e0: FlexiovProxyV2::Initialize(WDFDEVICE__ *,WDFIOTARGET__ *,_LUID,CommonProxy *) ====================
__int64 __fastcall FlexiovProxyV2::Initialize(
        FlexiovProxyV2 *this,
        _WDF_OBJECT_ATTRIBUTES *a2,
        WDFIOTARGET__ *a3,
        _LUID a4,
        CommonProxy *a5)
{
  __int16 v7; // dx
  char *v8; // rax
  signed int FlexiovInterfaceV2; // eax
  __int16 v11; // dx
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  _QWORD *v14; // rsi
  struct _DEVICE_OBJECT *v15; // rax
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v17; // rcx
  PIO_WORKITEM v18; // rbp
  __int64 v19; // rax
  const struct _VSP_FILE_CONTEXT *v20; // r8

  if ( a3 == nullptr )
  {
    v7 = 51;
    v8 = "IoTarget == nullptr";
    return VpciTraceErrorMsg("FlexiovProxyV2::Initialize", v7, nullptr, 0xC000000D, v8);
  }
  if ( a5 == nullptr )
  {
    v7 = 52;
    v8 = "ProxyNode == nullptr";
    return VpciTraceErrorMsg("FlexiovProxyV2::Initialize", v7, nullptr, 0xC000000D, v8);
  }
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 2) = a5;
  FlexiovInterfaceV2 = wil::details::unique_wdf_wait_lock_storage::create((FlexiovProxyV2 *)((char *)this + 192), a2);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 58;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  FlexiovInterfaceV2 = QueryFlexiovInterfaceV2(
                         *((WDFIOTARGET__ **)this + 3),
                         (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL),
                         (FlexiovProxyV2 *)((char *)this + 32));
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 63;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  v12 = (_QWORD *)((char *)this + 208);
  if ( *((_QWORD *)this + 26) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v12 = 0;
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                         WdfDriverGlobals,
                         0,
                         *((_QWORD *)this + 3),
                         (char *)this + 208);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 68;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  v13 = (_QWORD *)((char *)this + 216);
  if ( *((_QWORD *)this + 27) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v13 = 0;
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                         WdfDriverGlobals,
                         0,
                         (char *)this + 240,
                         20,
                         (char *)this + 216);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 73;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  v14 = (_QWORD *)((char *)this + 224);
  if ( *((_QWORD *)this + 28) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v14 = 0;
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                         WdfDriverGlobals,
                         0,
                         (char *)this + 260,
                         16,
                         (char *)this + 224);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 78;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  v15 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _WDF_OBJECT_ATTRIBUTES *))(WdfFunctions_01015 + 248))(
                                   WdfDriverGlobals,
                                   a2);
  WorkItem = IoAllocateWorkItem(v15);
  v17 = *((struct _IO_WORKITEM **)this + 29);
  v18 = WorkItem;
  if ( v17 != nullptr )
    IoFreeWorkItem(v17);
  *((_QWORD *)this + 29) = v18;
  if ( v18 == nullptr )
    return VpciTraceErrorMsg("FlexiovProxyV2::Initialize", 82, nullptr, 0xC000009A, "!m_MmioUpdateWorkItem.get()");
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                         WdfDriverGlobals,
                         *((_QWORD *)this + 3),
                         *v12,
                         2255104,
                         *v13,
                         0,
                         *v14,
                         0);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 90;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(FlexiovProxyV2 *))(*(_QWORD *)this + 16LL))(this);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 93;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  v19 = *(_QWORD *)this;
  *((_DWORD *)this + 61) &= ~1u;
  *((_DWORD *)this + 60) = 20;
  FlexiovInterfaceV2 = (*(__int64 (__fastcall **)(FlexiovProxyV2 *))(v19 + 40))(this);
  if ( FlexiovInterfaceV2 < 0 )
  {
    v11 = 98;
    return VpciTraceError("FlexiovProxyV2::Initialize", v11, nullptr, FlexiovInterfaceV2);
  }
  VpciTraceInfo(
    "FlexiovProxyV2::Initialize",
    100,
    v20,
    "AttachedToTarget:Flexible-IOV V2",
    (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL));
  return 0;
}

// ==================== 0x140031420: FlexiovProxyV2::MmioRangeUpdate(void) ====================
__int64 __fastcall FlexiovProxyV2::MmioRangeUpdate(FlexiovProxyV2 *this)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rdx
  signed int v7; // eax
  volatile signed __int64 *v8; // rsi
  signed __int64 v9; // rdx
  bool v10; // cc
  signed __int64 v11; // rdx
  _DWORD v12[3]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+5Ch] [rbp-1Ch]
  int v14; // [rsp+64h] [rbp-14h]

  v1 = *((_QWORD *)this + 24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_QWORD *)this + 3) == 0 )
  {
    v3 = VpciTraceErrorMsg("FlexiovProxyV2::MmioRangeUpdate", 260, nullptr, 0xC0000010, "m_IoTarget == nullptr");
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 200) == 0 )
  {
    v3 = VpciTraceErrorMsg("FlexiovProxyV2::MmioRangeUpdate", 261, nullptr, 0xC0000010, "!m_IsAttached");
    goto LABEL_3;
  }
  v13 = 0;
  v14 = 0;
  v12[1] = 0;
  v12[2] = 0;
  v6 = *((_QWORD *)this + 26);
  v12[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v6,
    v12);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 3),
         *((_QWORD *)this + 26),
         2255104,
         *((_QWORD *)this + 27),
         0,
         *((_QWORD *)this + 28),
         0);
  if ( v7 < 0 )
  {
    v3 = VpciTraceError("FlexiovProxyV2::MmioRangeUpdate", 275, nullptr, v7);
LABEL_3:
    v4 = v3;
    if ( v1 == 0 )
      return v4;
LABEL_4:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
    return v4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, FlexiovProxyV2 *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 26),
    FlexiovProxyV2::MmioRangeUpdateCompletion,
    this);
  v8 = *((volatile signed __int64 **)this + 2);
  if ( _InterlockedIncrement64(v8 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 26),
         *((_QWORD *)this + 3),
         0) == 0 )
  {
    v4 = VpciTraceErrorMsg(
           "FlexiovProxyV2::MmioRangeUpdate",
           285,
           nullptr,
           0xC0000001,
           "!WdfRequestSend(m_MmioRangeUpdateRequest.get(), m_IoTarget, WDF_NO_SEND_OPTIONS)");
    v9 = _InterlockedExchangeAdd64(v8 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( v11 != 0 )
        __fastfail(0xEu);
      if ( v8 != nullptr )
      {
        CommonProxy::~CommonProxy((CommonProxy *)v8);
        operator delete((void *)v8);
      }
    }
    if ( v1 == 0 )
      return v4;
    goto LABEL_4;
  }
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
  return 0;
}

// ==================== 0x1400316b0: FlexiovProxyV2::MmioUpdateWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall FlexiovProxyV2::MmioUpdateWorkItem(PDEVICE_OBJECT DeviceObject, char *Context)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // rdx
  char v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  volatile signed __int64 *v9; // rbx
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  __m128i v13; // [rsp+30h] [rbp-28h]
  __m128i v14; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(Context + 268);
  v3 = *((_QWORD *)Context + 2);
  v5 = *((_QWORD *)Context + 26);
  v13 = (__m128i)v2;
  v13.m128i_i16[4] = -1;
  v6 = Context[264] & 1;
  v14 = v13;
  if ( (int)CommonProxy::MmioRangeUpdateCompletion(v3, v5, (__int64)&v14, v6, (int *)Context + 64) >= 0 )
  {
    v7 = *(_QWORD *)(Context + 268);
    *((_DWORD *)Context + 61) |= 1u;
    *((_QWORD *)Context + 31) = v7;
    v8 = *(_QWORD *)Context;
    *((_DWORD *)Context + 60) = 20;
    (*(void (__fastcall **)(char *))(v8 + 40))(Context);
  }
  v9 = *((volatile signed __int64 **)Context + 2);
  v10 = _InterlockedExchangeAdd64(v9 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( v12 != 0 )
      __fastfail(0xEu);
    if ( v9 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v9);
      operator delete((void *)v9);
    }
  }
}

// ==================== 0x140031790: FlexiovProxyV2::QueryLuid(_LUID *) ====================
__int64 __fastcall FlexiovProxyV2::QueryLuid(FlexiovProxyV2 *this, _LUID *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _LUID *); // rax
  signed int v4; // eax

  v2 = *((__int64 (__fastcall **)(_QWORD, _LUID *))this + 8);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::QueryLuid",
             529,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.QueryPhysicalFunctionLuid == nullptr");
  v4 = v2(*((_QWORD *)this + 5), a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxyV2::QueryLuid", 533, nullptr, v4);
}

// ==================== 0x140031800: FlexiovProxyV2::ResetVf(_VPCI_LUID_INDEX) ====================
__int64 __fastcall FlexiovProxyV2::ResetVf(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 160);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::ResetVf",
             492,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.ResetVirtualDevice == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 40), *a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxyV2::ResetVf", 496, nullptr, v4);
}

// ==================== 0x140031870: FlexiovProxyV2::SendAttach(void) ====================
__int64 __fastcall FlexiovProxyV2::SendAttach(FlexiovProxyV2 *this)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rax
  unsigned int v4; // eax
  unsigned int v5; // edi
  signed int v7; // eax

  v1 = *((_QWORD *)this + 24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 200) == 0 )
  {
    v3 = *((__int64 (__fastcall **)(_QWORD))this + 9);
    if ( v3 == nullptr )
    {
      v4 = VpciTraceErrorMsg(
             "FlexiovProxyV2::SendAttach",
             116,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.AttachToPhysicalFunction == nullptr");
LABEL_4:
      v5 = v4;
      if ( v1 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
      return v5;
    }
    v7 = v3(*((_QWORD *)this + 5));
    if ( v7 < 0 )
    {
      v4 = VpciTraceError("FlexiovProxyV2::SendAttach", 119, nullptr, v7);
      goto LABEL_4;
    }
    *((_BYTE *)this + 200) = 1;
  }
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
  return 0;
}

// ==================== 0x140031970: FlexiovProxyV2::SendDetach(void) ====================
void __fastcall FlexiovProxyV2::SendDetach(FlexiovProxyV2 *this)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( *((_BYTE *)this + 200) != 0 )
  {
    v2 = *((void (__fastcall **)(_QWORD))this + 10);
    if ( v2 != nullptr )
      v2(*((_QWORD *)this + 5));
    else
      VpciTraceError("FlexiovProxyV2::SendDetach", 143, nullptr, 0xC0000010);
    *((_BYTE *)this + 200) = 0;
  }
}

// ==================== 0x1400319d0: FlexiovProxyV2::SetFunctionVmbus(_LUID,void *) ====================
__int64 __fastcall FlexiovProxyV2::SetFunctionVmbus(FlexiovProxyV2 *this, _LUID a2, void *a3)
{
  __int64 (__fastcall *v3)(_QWORD, _LUID, void *); // rax
  unsigned int v4; // eax

  v3 = *((__int64 (__fastcall **)(_QWORD, _LUID, void *))this + 22);
  if ( v3 != nullptr
    && ((v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v3)(*((_QWORD *)this + 5), a2, a3)) & 0x80000000) != 0 )
  {
    return VpciTraceError("FlexiovProxyV2::SetFunctionVmbus", 736, nullptr, v4);
  }
  else
  {
    return 0;
  }
}

// ==================== 0x140031a20: FlexiovProxyV2::SetPowerState(_VPCI_LUID_INDEX,_DEVICE_POWER_STATE,bool) ====================
__int64 __fastcall FlexiovProxyV2::SetPowerState(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 168);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxyV2::SetPowerState",
             511,
             nullptr,
             0xC0000010,
             "m_FlexibleiovInterface.SetVirtualDevicePowerState == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 40), *a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxyV2::SetPowerState", 516, nullptr, v4);
}

