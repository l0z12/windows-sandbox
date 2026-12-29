// Binary: vpcivsp.sys
// Group:  FlexiovProxy.c
// Functions: 21

// ==================== 0x14000a940: FlexiovProxy::FlexiovProxy(void) ====================
FlexiovProxy *__fastcall FlexiovProxy::FlexiovProxy(FlexiovProxy *this)
{
  *(_QWORD *)this = &FlexiovProxy::`vftable'{for `ISharedProxy'};
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 1) = &FlexiovProxy::`vftable'{for `IVirtualFunctionAllocation'};
  *((_QWORD *)this + 3) = 0;
  memset((char *)this + 32, 0, 0x78u);
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_BYTE *)this + 304) = 0;
  return this;
}

// ==================== 0x14000aa14: FlexiovProxy::~FlexiovProxy(void) ====================
void __fastcall FlexiovProxy::~FlexiovProxy(FlexiovProxy *this)
{
  bool v1; // zf
  struct _IO_WORKITEM *v3; // rcx
  struct _IO_WORKITEM *v4; // rcx

  v1 = *((_BYTE *)this + 304) == 0;
  *(_QWORD *)this = &FlexiovProxy::`vftable'{for `ISharedProxy'};
  *((_QWORD *)this + 1) = &FlexiovProxy::`vftable'{for `IVirtualFunctionAllocation'};
  if ( !v1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 31));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 20));
    FlexiovProxy::SendDetach(this);
    *((_BYTE *)this + 304) = 0;
  }
  if ( *((_QWORD *)this + 37) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 36) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 35) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v3 = *((struct _IO_WORKITEM **)this + 33);
  if ( v3 != nullptr )
    IoFreeWorkItem(v3);
  if ( *((_QWORD *)this + 32) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 31) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v4 = *((struct _IO_WORKITEM **)this + 23);
  if ( v4 != nullptr )
    IoFreeWorkItem(v4);
  if ( *((_QWORD *)this + 22) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 21) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 20) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 19) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  FreeInterface<_FLEXIBLE_IOV_INTERFACE>((FlexiovProxy *)((char *)this + 32));
  *((_QWORD *)this + 1) = &IDeviceMitigationSupport::`vftable';
  *(_QWORD *)this = &ISharedProxy::`vftable';
}

// ==================== 0x14000ad20: FlexiovProxy::GetBackChannelSupportItf(void) ====================
struct IBackChannelSupport *__fastcall FlexiovProxy::GetBackChannelSupportItf(FlexiovProxy *this)
{
  return nullptr;
}

// ==================== 0x14000ad50: FlexiovProxy::MmioRangeUpdateCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall FlexiovProxy::MmioRangeUpdateCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[23], FlexiovProxy::MmioUpdateWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x14000ad80: FlexiovProxy::NotificationCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall FlexiovProxy::NotificationCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[33], FlexiovProxy::NotificationWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x14002e880: FlexiovProxy::DropProxy(void) ====================
void __fastcall FlexiovProxy::DropProxy(FlexiovProxy *this)
{
  __int64 v1; // rdi
  const struct _VSP_FILE_CONTEXT *v3; // r8
  void (*v4)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // rbx
  void (*v5)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+40h] [rbp+8h] BYREF
  void (__fastcall *v6)(struct _FLEXIBLE_IOV_INTERFACE *); // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 37);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 304) != 0 )
  {
    VpciTraceInfo(
      "FlexiovProxy::DropProxy",
      243,
      v3,
      "DetachFromTarget",
      (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 31));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 20));
    (*(void (__fastcall **)(FlexiovProxy *))(*(_QWORD *)this + 24LL))(this);
    *((_BYTE *)this + 304) = 0;
  }
  *((_QWORD *)this + 3) = 0;
  v4 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 32);
  v6 = FreeInterface<_FLEXIBLE_IOV_INTERFACE>;
  v5 = v4;
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v6,
    &v5,
    (struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **)v3);
  memset(v4, 0, 0x78u);
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
}

// ==================== 0x14002e9b0: FlexiovProxy::EventComplete(void) ====================
void __fastcall FlexiovProxy::EventComplete(FlexiovProxy *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  _DWORD v5[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+64h] [rbp-24h]
  _DWORD v8[2]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp-18h]

  v6 = 0;
  v7 = 0;
  v5[1] = 0;
  v5[2] = 0;
  v2 = *((_QWORD *)this + 35);
  v5[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(WdfDriverGlobals, v2, v5);
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 3),
         *((_QWORD *)this + 35),
         2254928,
         *((_QWORD *)this + 36),
         0,
         0,
         0) >= 0 )
  {
    v9 = 0;
    v3 = *((_QWORD *)this + 3);
    v4 = *((_QWORD *)this + 35);
    v8[0] = 16;
    v8[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v4,
      v3,
      v8);
  }
}

// ==================== 0x14002eac0: FlexiovProxy::FreeVirtualFunction(_LUID) ====================
__int64 __fastcall FlexiovProxy::FreeVirtualFunction(FlexiovProxy *this, _LUID a2)
{
  __int64 (__fastcall *v2)(_QWORD, _LUID); // rax
  signed int v4; // eax

  v2 = *((__int64 (__fastcall **)(_QWORD, _LUID))this + 9);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxy::FreeVirtualFunction",
             952,
             nullptr,
             0xC0000010,
             "m_FlexiovInterface.FreeVf == nullptr");
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))v2)(*((_QWORD *)this + 4), a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxy::FreeVirtualFunction", 955, nullptr, v4);
}

// ==================== 0x14002ee50: FlexiovProxy::GetHwVirtLevel(_LUID,ulong *) ====================
__int64 __fastcall FlexiovProxy::GetHwVirtLevel(FlexiovProxy *this, _LUID a2, unsigned int *a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD); // rax
  signed int v5; // eax

  *a3 = 448;
  v3 = *((__int64 (__fastcall **)(_QWORD, _QWORD))this + 8);
  if ( v3 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxy::GetHwVirtLevel",
             841,
             nullptr,
             0xC0000010,
             "m_FlexiovInterface.GetVirtualizationFlags == nullptr");
  v5 = v3(*((_QWORD *)this + 5), 0);
  if ( v5 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxy::GetHwVirtLevel", 846, nullptr, v5);
}

// ==================== 0x14002eed0: FlexiovProxy::GetMmioMappedPageList(_VPCI_LUID_INDEX,uchar,unsigned __int64,_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST * *) ====================
__int64 __fastcall FlexiovProxy::GetMmioMappedPageList(
        _QWORD *a1,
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
  unsigned int *v15; // rdi
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD, unsigned __int64, unsigned int *); // rax
  unsigned __int64 v17; // r12
  int v18; // eax
  signed int v19; // eax
  __int16 v20; // dx
  unsigned int v21; // r9d
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  char *v24; // rax
  __int64 v25; // rcx
  char *v26; // rbx
  unsigned int v27; // eax
  unsigned __int64 v28; // r9
  char *v29; // r10
  int v30; // eax
  int v31; // esi
  unsigned int v32; // ebx
  unsigned int v33; // r15d
  unsigned __int64 v34; // rax
  __int64 v35; // r11
  __int64 v36; // r8
  unsigned int v37; // ecx
  int v38; // eax
  unsigned int v39; // edx
  __int128 v40; // [rsp+40h] [rbp-58h] BYREF
  __int64 v41; // [rsp+50h] [rbp-48h]

  v6 = a3;
  if ( a4 == 0 )
  {
    *a5 = 0;
    return 0;
  }
  if ( a4 != -1 && (a4 & 0xFFF) != 0 )
  {
    v10 = 280;
    Format = "BarLength % PAGE_SIZE != 0";
    return VpciTraceErrorMsg("FlexiovProxy::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
  }
  v40 = 0;
  v41 = 0;
  v12 = (__int64 (__fastcall *)(_QWORD, _QWORD, __int128 *))a1[12];
  if ( v12 != nullptr )
  {
    v14 = v12(a1[5], *a2, &v40);
    if ( v14 >= 0 )
      goto LABEL_14;
    v13 = VpciTraceError("FlexiovProxy::GetMmioRangeCount", 979, nullptr, v14);
  }
  else
  {
    v13 = VpciTraceErrorMsg(
            "FlexiovProxy::GetMmioRangeCount",
            975,
            nullptr,
            0xC0000010,
            "m_FlexiovInterface.GetMmioRangeCount == nullptr");
  }
  if ( v13 < 0 )
    return VpciTraceError("FlexiovProxy::GetMmioMappedPageList", 284, nullptr, v13);
LABEL_14:
  if ( *((_DWORD *)&v40 + v6) == 0 )
  {
    v10 = 285;
    Format = "rangeCounts[BarNumber] == 0";
    return VpciTraceErrorMsg("FlexiovProxy::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
  }
  v15 = (unsigned int *)operator new(saturated_mul(*((unsigned int *)&v40 + v6), 0x18u));
  if ( v15 == nullptr )
    return VpciTraceErrorMsg("FlexiovProxy::GetMmioMappedPageList", 288, nullptr, 0xC000009A, "!rawNewRanges");
  v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64, unsigned int *))a1[13];
  v17 = *((unsigned int *)&v40 + v6);
  if ( v16 != nullptr )
  {
    v19 = v16(a1[5], *a2, (unsigned __int16)v6, 24 * v17, v15);
    if ( v19 >= 0 )
      goto LABEL_24;
    v18 = VpciTraceError("FlexiovProxy::GetMmioRanges", 1003, nullptr, v19);
  }
  else
  {
    v18 = VpciTraceErrorMsg(
            "FlexiovProxy::GetMmioRanges",
            997,
            nullptr,
            0xC0000010,
            "m_FlexiovInterface.GetMmioRanges == nullptr");
  }
  if ( v18 < 0 )
  {
    v20 = 292;
    v21 = v18;
LABEL_44:
    v27 = VpciTraceError("FlexiovProxy::GetMmioMappedPageList", v20, nullptr, v21);
    goto LABEL_45;
  }
LABEL_24:
  v22 = 40LL * *((unsigned int *)&v40 + v6);
  if ( v22 > 0xFFFFFFFF )
  {
    v20 = 298;
    goto LABEL_43;
  }
  v23 = (unsigned int)(v22 + 8);
  if ( (unsigned int)v23 < 8 )
  {
    v20 = 303;
LABEL_43:
    v21 = 0xC0000095;
    goto LABEL_44;
  }
  v24 = (char *)operator new(v23);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v28 = *((unsigned int *)&v40 + v6);
    v29 = v24 + 8;
    if ( v24 == (char *)-8LL )
    {
      if ( *((_DWORD *)&v40 + v6) == 0 )
      {
LABEL_30:
        v30 = *((_DWORD *)&v40 + v6);
        *(_DWORD *)v26 = v30;
        *((_DWORD *)v26 + 1) = v30;
        v31 = CommonProxy::ValidateMitigationRanges(
                (CommonProxy *)v25,
                a4,
                (const struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)v26);
        if ( v31 >= 0 )
        {
          *a5 = v26;
          operator delete(v15);
          return 0;
        }
        *a5 = 0;
        operator delete(v26);
        v32 = v31;
        goto LABEL_46;
      }
    }
    else
    {
      v33 = 0;
      if ( *((_DWORD *)&v40 + v6) == 0 )
        goto LABEL_30;
      v34 = 0;
      while ( v34 < v17 )
      {
        v35 = 3 * v34;
        if ( v34 >= v28 )
          break;
        v36 = 5 * v34;
        v37 = *(_DWORD *)&v29[40 * v34] & 0xFFFFFFFE | (BYTE1(v15[6 * v34 + 4]) != 0);
        *(_DWORD *)&v29[8 * v36] = v37;
        v38 = 0;
        v39 = v37 & 0xFFFFFFFD | (BYTE2(v15[2 * v35 + 4]) != 0 ? 2 : 0);
        *(_DWORD *)&v29[8 * v36] = v39;
        v25 = 4;
        if ( *(_QWORD *)&v15[2 * v35 + 2] == -1 )
          v38 = 4;
        ++v33;
        *(_DWORD *)&v29[8 * v36] = v39 & 0xFFFFFFFB | v38;
        *(_QWORD *)&v29[8 * v36 + 8] = v15[2 * v35 + 5];
        *(_QWORD *)&v29[8 * v36 + 16] = *(_QWORD *)&v15[2 * v35];
        *(_QWORD *)&v29[8 * v36 + 24] = *(_QWORD *)&v15[2 * v35 + 2];
        *(_DWORD *)&v29[8 * v36 + 32] = LOBYTE(v15[2 * v35 + 4]);
        v34 = v33;
        if ( v33 >= v28 )
          goto LABEL_30;
      }
    }
    gsl::details::terminate((gsl::details *)v25);
    JUMPOUT(0x14002F27BLL);
  }
  v27 = VpciTraceErrorMsg("FlexiovProxy::GetMmioMappedPageList", 309, nullptr, 0xC000009A, "!mitigatedRangesOutput");
LABEL_45:
  v32 = v27;
LABEL_46:
  operator delete(v15);
  return v32;
}

// ==================== 0x14002f2a0: FlexiovProxy::Initialize(WDFDEVICE__ *,WDFIOTARGET__ *,_LUID,CommonProxy *) ====================
__int64 __fastcall FlexiovProxy::Initialize(
        FlexiovProxy *this,
        _WDF_OBJECT_ATTRIBUTES *a2,
        WDFIOTARGET__ *a3,
        _LUID a4,
        CommonProxy *a5)
{
  __int16 v7; // dx
  char *v8; // rax
  unsigned int v9; // r9d
  signed int FlexiovInterface; // eax
  __int16 v12; // dx
  _QWORD *v13; // r13
  _QWORD *v14; // r15
  __int64 v15; // rdi
  _QWORD *v16; // r12
  _QWORD *v17; // r14
  _QWORD *v18; // rsi
  struct _DEVICE_OBJECT *v19; // rbp
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v21; // rcx
  PIO_WORKITEM v22; // rdi
  PIO_WORKITEM v23; // rax
  struct _IO_WORKITEM *v24; // rcx
  PIO_WORKITEM v25; // rdi
  __int64 v26; // rax
  const struct _VSP_FILE_CONTEXT *v27; // r8

  if ( a3 == nullptr )
  {
    v7 = 52;
    v8 = "IoTarget == nullptr";
LABEL_3:
    v9 = 0xC000000D;
    return VpciTraceErrorMsg("FlexiovProxy::Initialize", v7, nullptr, v9, v8);
  }
  if ( a5 == nullptr )
  {
    v7 = 53;
    v8 = "ProxyNode == nullptr";
    goto LABEL_3;
  }
  *((_QWORD *)this + 3) = a3;
  *((_QWORD *)this + 2) = a5;
  FlexiovInterface = wil::details::unique_wdf_wait_lock_storage::create((FlexiovProxy *)((char *)this + 296), a2);
  if ( FlexiovInterface < 0 )
  {
    v12 = 59;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = QueryFlexiovInterface(
                       *((WDFIOTARGET__ **)this + 3),
                       (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL),
                       (FlexiovProxy *)((char *)this + 32));
  if ( FlexiovInterface < 0 )
  {
    v12 = 64;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v13 = (_QWORD *)((char *)this + 152);
  if ( *((_QWORD *)this + 19) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v13 = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                       WdfDriverGlobals,
                       0,
                       *((_QWORD *)this + 3),
                       (char *)this + 152);
  if ( FlexiovInterface < 0 )
  {
    v12 = 70;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  if ( *((_QWORD *)this + 31) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 31) = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                       WdfDriverGlobals,
                       0,
                       *((_QWORD *)this + 3),
                       (char *)this + 248);
  if ( FlexiovInterface < 0 )
  {
    v12 = 74;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  if ( *((_QWORD *)this + 35) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 35) = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                       WdfDriverGlobals,
                       0,
                       *((_QWORD *)this + 3),
                       (char *)this + 280);
  if ( FlexiovInterface < 0 )
  {
    v12 = 78;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  if ( *((_QWORD *)this + 20) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 20) = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                       WdfDriverGlobals,
                       0,
                       *((_QWORD *)this + 3),
                       (char *)this + 160);
  if ( FlexiovInterface < 0 )
  {
    v12 = 82;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v14 = (_QWORD *)((char *)this + 256);
  if ( *((_QWORD *)this + 32) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v14 = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 272,
                       4,
                       (char *)this + 256);
  if ( FlexiovInterface < 0 )
  {
    v12 = 87;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v15 = *((_QWORD *)this + 2);
  v16 = (_QWORD *)((char *)this + 288);
  if ( *((_QWORD *)this + 36) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v16 = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       v15 + 84,
                       4,
                       (char *)this + 288);
  if ( FlexiovInterface < 0 )
  {
    v12 = 93;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v17 = (_QWORD *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v17 = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 192,
                       8,
                       (char *)this + 168);
  if ( FlexiovInterface < 0 )
  {
    v12 = 98;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v18 = (_QWORD *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v18 = 0;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 200,
                       44,
                       (char *)this + 176);
  if ( FlexiovInterface < 0 )
  {
    v12 = 103;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v19 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _WDF_OBJECT_ATTRIBUTES *))(WdfFunctions_01015 + 248))(
                                   WdfDriverGlobals,
                                   a2);
  WorkItem = IoAllocateWorkItem(v19);
  v21 = *((struct _IO_WORKITEM **)this + 33);
  v22 = WorkItem;
  if ( v21 != nullptr )
    IoFreeWorkItem(v21);
  *((_QWORD *)this + 33) = v22;
  if ( v22 == nullptr )
  {
    v7 = 107;
    v8 = "!m_NotificationWorkItem.get()";
LABEL_48:
    v9 = 0xC000009A;
    return VpciTraceErrorMsg("FlexiovProxy::Initialize", v7, nullptr, v9, v8);
  }
  v23 = IoAllocateWorkItem(v19);
  v24 = *((struct _IO_WORKITEM **)this + 23);
  v25 = v23;
  if ( v24 != nullptr )
    IoFreeWorkItem(v24);
  *((_QWORD *)this + 23) = v25;
  if ( v25 == nullptr )
  {
    v7 = 110;
    v8 = "!m_MmioUpdateWorkItem.get()";
    goto LABEL_48;
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                       WdfDriverGlobals,
                       *((_QWORD *)this + 3),
                       *v13,
                       2254932,
                       0,
                       0,
                       0,
                       0);
  if ( FlexiovInterface < 0 )
  {
    v12 = 120;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                       WdfDriverGlobals,
                       *((_QWORD *)this + 3),
                       *((_QWORD *)this + 31),
                       2254924,
                       0,
                       0,
                       *v14,
                       0);
  if ( FlexiovInterface < 0 )
  {
    v12 = 128;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                       WdfDriverGlobals,
                       *((_QWORD *)this + 3),
                       *((_QWORD *)this + 35),
                       2254928,
                       *v16,
                       0,
                       0,
                       0);
  if ( FlexiovInterface < 0 )
  {
    v12 = 136;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                       WdfDriverGlobals,
                       *((_QWORD *)this + 3),
                       *((_QWORD *)this + 20),
                       2254940,
                       *v17,
                       0,
                       *v18,
                       0);
  if ( FlexiovInterface < 0 )
  {
    v12 = 144;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(FlexiovProxy *))(*(_QWORD *)this + 16LL))(this);
  if ( FlexiovInterface < 0 )
  {
    v12 = 147;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  v26 = *(_QWORD *)this;
  *((_DWORD *)this + 49) = -1;
  *((_DWORD *)this + 48) = -1;
  FlexiovInterface = (*(__int64 (__fastcall **)(FlexiovProxy *))(v26 + 40))(this);
  if ( FlexiovInterface < 0 )
  {
    v12 = 152;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  FlexiovInterface = (*(__int64 (__fastcall **)(FlexiovProxy *))(*(_QWORD *)this + 136LL))(this);
  if ( FlexiovInterface < 0 )
  {
    v12 = 157;
    return VpciTraceError("FlexiovProxy::Initialize", v12, nullptr, FlexiovInterface);
  }
  VpciTraceInfo(
    "FlexiovProxy::Initialize",
    159,
    v27,
    "AttachedToTarget:FlexIOV",
    (const _UNICODE_STRING *)(*((_QWORD *)this + 2) + 56LL));
  return 0;
}

// ==================== 0x14002f920: FlexiovProxy::MmioRangeUpdate(void) ====================
__int64 __fastcall FlexiovProxy::MmioRangeUpdate(FlexiovProxy *this)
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

  v1 = *((_QWORD *)this + 37);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_QWORD *)this + 3) == 0 )
  {
    v3 = VpciTraceErrorMsg("FlexiovProxy::MmioRangeUpdate", 345, nullptr, 0xC0000010, "m_IoTarget == nullptr");
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 304) == 0 )
  {
    v3 = VpciTraceErrorMsg("FlexiovProxy::MmioRangeUpdate", 346, nullptr, 0xC0000010, "!m_IsAttached");
    goto LABEL_3;
  }
  v13 = 0;
  v14 = 0;
  v12[1] = 0;
  v12[2] = 0;
  v6 = *((_QWORD *)this + 20);
  v12[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v6,
    v12);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 3),
         *((_QWORD *)this + 20),
         2254940,
         *((_QWORD *)this + 21),
         0,
         *((_QWORD *)this + 22),
         0);
  if ( v7 < 0 )
  {
    v3 = VpciTraceError("FlexiovProxy::MmioRangeUpdate", 360, nullptr, v7);
LABEL_3:
    v4 = v3;
    if ( v1 == 0 )
      return v4;
LABEL_4:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
    return v4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, FlexiovProxy *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 20),
    FlexiovProxy::MmioRangeUpdateCompletion,
    this);
  v8 = *((volatile signed __int64 **)this + 2);
  if ( _InterlockedIncrement64(v8 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 20),
         *((_QWORD *)this + 3),
         0) == 0 )
  {
    v4 = VpciTraceErrorMsg(
           "FlexiovProxy::MmioRangeUpdate",
           370,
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

// ==================== 0x14002fbb0: FlexiovProxy::MmioUpdateWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall FlexiovProxy::MmioUpdateWorkItem(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // rdx
  char v6; // r9
  volatile signed __int64 *v7; // rbx
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  __m128i v11; // [rsp+30h] [rbp-28h]
  __m128i v12; // [rsp+40h] [rbp-18h] BYREF

  v2 = Context[25];
  v3 = Context[2];
  v5 = Context[20];
  v11 = (__m128i)v2;
  v11.m128i_i16[4] = -1;
  v6 = *((_BYTE *)Context + 240) != 0;
  v12 = v11;
  if ( (int)CommonProxy::MmioRangeUpdateCompletion(v3, v5, (__int64)&v12, v6, nullptr) >= 0 )
  {
    Context[24] = Context[25];
    (*(void (__fastcall **)(_QWORD *))(*Context + 40LL))(Context);
  }
  v7 = (volatile signed __int64 *)Context[2];
  v8 = _InterlockedExchangeAdd64(v7 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 != 0 )
      __fastfail(0xEu);
    if ( v7 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v7);
      operator delete((void *)v7);
    }
  }
}

// ==================== 0x14002fc70: FlexiovProxy::NotificationWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall FlexiovProxy::NotificationWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  int v2; // ecx
  enum _MUX_PF_EVENT v4; // r8d
  volatile signed __int64 *v5; // rbx
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax

  v2 = *((_DWORD *)Context + 68);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
      v4 = 2;
    else
      v4 = 5;
  }
  else
  {
    v4 = 1;
  }
  CommonProxy::PnpNotificationCompletion(*((struct _KEVENT **)Context + 2), *((WDFREQUEST__ **)Context + 31), v4);
  v5 = *((volatile signed __int64 **)Context + 2);
  v6 = _InterlockedExchangeAdd64(v5 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6 <= 1;
  v8 = v6 - 1;
  if ( v7 )
  {
    if ( v8 != 0 )
      __fastfail(0xEu);
    if ( v5 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v5);
      operator delete((void *)v5);
    }
  }
}

// ==================== 0x14002fd00: FlexiovProxy::QueryLuid(_LUID *) ====================
__int64 __fastcall FlexiovProxy::QueryLuid(FlexiovProxy *this, _LUID *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _LUID *); // rax
  signed int v4; // eax

  v2 = *((__int64 (__fastcall **)(_QWORD, _LUID *))this + 18);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxy::QueryLuid",
             564,
             nullptr,
             0xC0000010,
             "m_FlexiovInterface.QueryLuid == nullptr");
  v4 = v2(*((_QWORD *)this + 5), a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxy::QueryLuid", 567, nullptr, v4);
}

// ==================== 0x14002fd80: FlexiovProxy::ResetVf(_VPCI_LUID_INDEX) ====================
__int64 __fastcall FlexiovProxy::ResetVf(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 128);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg("FlexiovProxy::ResetVf", 530, nullptr, 0xC0000010, "m_FlexiovInterface.ResetVf == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 40), *a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxy::ResetVf", 533, nullptr, v4);
}

// ==================== 0x14002fdf0: FlexiovProxy::SendAttach(void) ====================
__int64 __fastcall FlexiovProxy::SendAttach(FlexiovProxy *this)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  signed int v4; // eax
  __int16 v5; // dx
  unsigned int v6; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  _DWORD v10[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+5Ch] [rbp-2Ch]
  int v12; // [rsp+64h] [rbp-24h]
  _DWORD v13[2]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-18h]

  v1 = *((_QWORD *)this + 37);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 304) == 0 )
  {
    v11 = 0;
    v12 = 0;
    v10[1] = 0;
    v10[2] = 0;
    v3 = *((_QWORD *)this + 19);
    v10[0] = 24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v3,
      v10);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
           WdfDriverGlobals,
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 19),
           2254932,
           0,
           0,
           0,
           0);
    if ( v4 < 0 )
    {
      v5 = 186;
LABEL_4:
      v6 = VpciTraceError("FlexiovProxy::SendAttach", v5, nullptr, v4);
      if ( v1 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
      return v6;
    }
    v14 = 0;
    v8 = *((_QWORD *)this + 3);
    v9 = *((_QWORD *)this + 19);
    v13[0] = 16;
    v13[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v9,
      v8,
      v13);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(
           WdfDriverGlobals,
           *((_QWORD *)this + 19));
    if ( v4 < 0 )
    {
      v5 = 193;
      goto LABEL_4;
    }
    *((_BYTE *)this + 304) = 1;
  }
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
  return 0;
}

// ==================== 0x14002ffd0: FlexiovProxy::SendDetach(void) ====================
void __fastcall FlexiovProxy::SendDetach(FlexiovProxy *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  _DWORD v5[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+64h] [rbp-24h]
  _DWORD v8[2]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp-18h]

  if ( *((_BYTE *)this + 304) != 0 )
  {
    v6 = 0;
    v7 = 0;
    v5[1] = 0;
    v5[2] = 0;
    v2 = *((_QWORD *)this + 19);
    v5[0] = 24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v2,
      v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
      WdfDriverGlobals,
      *((_QWORD *)this + 3),
      *((_QWORD *)this + 19),
      2254936,
      0,
      0,
      0,
      0);
    v9 = 0;
    v3 = *((_QWORD *)this + 3);
    v4 = *((_QWORD *)this + 19);
    v8[0] = 16;
    v8[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v4,
      v3,
      v8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(
      WdfDriverGlobals,
      *((_QWORD *)this + 19));
    *((_BYTE *)this + 304) = 0;
  }
}

// ==================== 0x140030110: FlexiovProxy::SendNotificationRequest(void) ====================
__int64 __fastcall FlexiovProxy::SendNotificationRequest(FlexiovProxy *this)
{
  __int64 v2; // rdx
  signed int v3; // eax
  volatile signed __int64 *v5; // rbx
  unsigned int v6; // edi
  signed __int64 v7; // rdx
  bool v8; // cc
  signed __int64 v9; // rdx
  _DWORD v10[10]; // [rsp+50h] [rbp-28h] BYREF

  memset(&v10[1], 0, 20);
  v2 = *((_QWORD *)this + 31);
  v10[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v2,
    v10);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 3),
         *((_QWORD *)this + 31),
         2254924,
         0,
         0,
         *((_QWORD *)this + 32),
         0);
  if ( v3 < 0 )
    return VpciTraceError("FlexiovProxy::SendNotificationRequest", 689, nullptr, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, FlexiovProxy *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 31),
    FlexiovProxy::NotificationCompletion,
    this);
  v5 = *((volatile signed __int64 **)this + 2);
  if ( _InterlockedIncrement64(v5 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 31),
         *((_QWORD *)this + 3),
         0) != 0 )
    return 0;
  v6 = VpciTraceErrorMsg(
         "FlexiovProxy::SendNotificationRequest",
         699,
         nullptr,
         0xC0000001,
         "!WdfRequestSend(m_NotificationRequest.get(), m_IoTarget, WDF_NO_SEND_OPTIONS)");
  v7 = _InterlockedExchangeAdd64(v5 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( v8 )
  {
    if ( v9 != 0 )
      __fastfail(0xEu);
    if ( v5 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v5);
      operator delete((void *)v5);
    }
  }
  return v6;
}

// ==================== 0x1400302c0: FlexiovProxy::SetFunctionVmbus(_LUID,void *) ====================
__int64 __fastcall FlexiovProxy::SetFunctionVmbus(FlexiovProxy *this, _LUID a2, void *a3)
{
  __int64 v3; // rdx
  signed int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+60h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+70h] [rbp-18h]
  int v11; // [rsp+74h] [rbp-14h]

  v8[1] = 0;
  v11 = 0;
  v8[0] = 1;
  v9 = v7;
  v7[0] = a2;
  v3 = *((_QWORD *)this + 3);
  v7[1] = a3;
  v10 = 16;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _DWORD *, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
         WdfDriverGlobals,
         v3,
         0,
         2254920,
         v8,
         0,
         0,
         0);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -1073741808 || v4 == -1073741822 || v4 == -1073741637 )
      return 0;
    else
      VpciTraceError("FlexiovProxy::SetFunctionVmbus", 882, nullptr, v4);
  }
  return v5;
}

// ==================== 0x140030380: FlexiovProxy::SetPowerState(_VPCI_LUID_INDEX,_DEVICE_POWER_STATE,bool) ====================
__int64 __fastcall FlexiovProxy::SetPowerState(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 136);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "FlexiovProxy::SetPowerState",
             547,
             nullptr,
             0xC0000010,
             "m_FlexiovInterface.SetPartPowerState == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 40), *a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("FlexiovProxy::SetPowerState", 552, nullptr, v4);
}

