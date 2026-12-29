// Binary: vpcivsp.sys
// Group:  SharedProxyMux.c
// Functions: 11

// ==================== 0x14000be24: SharedProxyMux::SharedProxyMux(void) ====================
SharedProxyMux *__fastcall SharedProxyMux::SharedProxyMux(SharedProxyMux *this)
{
  *((_QWORD *)this + 3) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 5) = (char *)this + 32;
  *((_QWORD *)this + 4) = (char *)this + 32;
  *((_QWORD *)this + 7) = (char *)this + 48;
  *((_QWORD *)this + 6) = (char *)this + 48;
  return this;
}

// ==================== 0x14000bed8: SharedProxyMux::~SharedProxyMux(void) ====================
void __fastcall SharedProxyMux::~SharedProxyMux(SharedProxyMux *this)
{
  void *v2; // rcx
  _QWORD **v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  CommonProxy **v7; // rsi
  CommonProxy *v8; // rbx
  CommonProxy *v9; // rcx
  CommonProxy **v10; // rax
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    IoUnregisterPlugPlayNotificationEx(v2);
    *((_QWORD *)this + 1) = 0;
  }
  v3 = (_QWORD **)((char *)this + 32);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
      break;
    v5 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*(v6 = (_QWORD *)v4[1]) != v4 )
LABEL_16:
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    ExFreePoolWithTag(v4, 0x49435056u);
  }
  v7 = (CommonProxy **)((char *)this + 48);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (CommonProxy *)v7 )
      break;
    v9 = *(CommonProxy **)v8;
    if ( *(CommonProxy **)(*(_QWORD *)v8 + 8LL) != v8 )
      goto LABEL_16;
    v10 = *((CommonProxy ***)v8 + 1);
    if ( *v10 != v8 )
      goto LABEL_16;
    *v10 = v9;
    *((_QWORD *)v9 + 1) = v10;
    v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11 <= 1;
    v13 = v11 - 1;
    if ( v12 )
    {
      if ( v13 != 0 )
        __fastfail(0xEu);
      CommonProxy::~CommonProxy(v8);
      ExFreePoolWithTag(v8, 0x49435056u);
    }
  }
  if ( *((_QWORD *)this + 3) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
}

// ==================== 0x14000bfe4: SharedProxyMux::FreeFlexIovDevice(_LUID,_LUID) ====================
__int64 __fastcall SharedProxyMux::FreeFlexIovDevice(SharedProxyMux *this, _LUID a2, _LUID a3)
{
  __int64 v6; // rsi
  const _UNICODE_STRING *TargetDevice; // rbx
  unsigned int v8; // ebx
  signed int FlexiovInterface; // eax
  __int16 v10; // dx
  unsigned int v11; // eax
  __m128i v12; // xmm0
  signed int v13; // eax
  __m128i v15[9]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v17[20]; // [rsp+140h] [rbp+40h] BYREF
  WDFIOTARGET__ *v18; // [rsp+200h] [rbp+100h] BYREF

  memset(v16, 0, 0x78u);
  memset(v17, 0, 0x98u);
  v6 = *((_QWORD *)this + 3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v6, 0);
  TargetDevice = (const _UNICODE_STRING *)SharedProxyMux::FindTargetDevice(this, a2);
  if ( TargetDevice == nullptr )
  {
    v8 = VpciTraceErrorMsg("SharedProxyMux::FreeFlexIovDevice", 622, nullptr, 0xC0000225, "luidEntry == nullptr");
    if ( v6 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
    goto LABEL_29;
  }
  v18 = nullptr;
  FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, WDFIOTARGET__ **))(WdfFunctions_01015 + 1336))(
                       WdfDriverGlobals,
                       *(_QWORD *)this,
                       0,
                       &v18);
  if ( FlexiovInterface >= 0 )
  {
    memset(v15, 0, 0x88u);
    v15[0].m128i_i64[0] = 0x200000088LL;
    v12 = (__m128i)TargetDevice[1];
    v15[4].m128i_i32[0] = -1073741824;
    v15[5].m128i_i32[0] = 64;
    v15[3] = v12;
    FlexiovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, __m128i *))(WdfFunctions_01015
                                                                                                  + 1344))(
                         WdfDriverGlobals,
                         v18,
                         v15);
    if ( FlexiovInterface >= 0 )
    {
      if ( QueryFlexiovInterfaceV2(
             v18,
             TargetDevice + 1,
             (struct wil::unique_struct<struct _FLEXIOV_INTERFACE, void (struct _FLEXIOV_INTERFACE *), &void FreeInterface<struct _FLEXIOV_INTERFACE>(struct _FLEXIOV_INTERFACE *), std::nullptr_t, 0> *)v17) < 0
        || v17[8] == 0 )
      {
        FlexiovInterface = QueryFlexiovInterface(
                             v18,
                             TargetDevice + 1,
                             (struct wil::unique_struct<struct _FLEXIBLE_IOV_INTERFACE, void (struct _FLEXIBLE_IOV_INTERFACE *), &void FreeInterface<struct _FLEXIBLE_IOV_INTERFACE>(struct _FLEXIBLE_IOV_INTERFACE *), std::nullptr_t, 0> *)v16);
        if ( FlexiovInterface < 0 )
        {
          v10 = 645;
          goto LABEL_6;
        }
        if ( v16[6] == 0 )
        {
          v11 = VpciTraceErrorMsg(
                  "SharedProxyMux::FreeFlexIovDevice",
                  646,
                  nullptr,
                  0xC0000010,
                  "flexiovInterface.FreeVf == nullptr");
          goto LABEL_7;
        }
      }
      if ( v18 != nullptr )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      if ( v6 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
      if ( v16[6] != 0 )
      {
        v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))v16[6])(v16[1], a3);
        if ( v13 < 0 )
        {
          v8 = VpciTraceError("SharedProxyMux::FreeFlexIovDevice", 653, nullptr, v13);
          goto LABEL_29;
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD))v17[8])(v17[1], a3);
      }
      v8 = 0;
      goto LABEL_29;
    }
    v10 = 636;
  }
  else
  {
    v10 = 629;
  }
LABEL_6:
  v11 = VpciTraceError("SharedProxyMux::FreeFlexIovDevice", v10, nullptr, FlexiovInterface);
LABEL_7:
  v8 = v11;
  if ( v18 != nullptr )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v6 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
LABEL_29:
  FreeInterface<_FLEXIOV_INTERFACE>((struct _FLEXIOV_INTERFACE *)v17);
  FreeInterface<_FLEXIBLE_IOV_INTERFACE>((struct _FLEXIBLE_IOV_INTERFACE *)v16);
  return v8;
}

// ==================== 0x14000c2e8: SharedProxyMux::ResetAnyVf(_LUID,_VPCI_LUID_INDEX,bool) ====================
__int64 __fastcall SharedProxyMux::ResetAnyVf(SharedProxyMux *this, _LUID a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  struct _MUX_LUID_ENTRY *TargetDevice; // r14
  int v10; // ebx
  signed int v12; // eax
  __int16 v13; // dx
  const _UNICODE_STRING *v14; // r14
  __m128i v15; // xmm0
  VspPersistentState *v16; // r12
  struct VspPersistentState::PROXY_STATE *v17; // rax
  struct VspPersistentState::PROXY_STATE *v18; // rbx
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  int v22; // eax
  int v23; // esi
  char *Format; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+38h] [rbp-D0h]
  _QWORD v27[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+68h] [rbp-A0h]
  _QWORD v29[16]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v30[20]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v31[9]; // [rsp+198h] [rbp+90h] BYREF
  _SRIOV_DEVICE_INTERFACE_STANDARD_2 v32; // [rsp+228h] [rbp+120h] BYREF
  WDFIOTARGET__ *v33; // [rsp+2E8h] [rbp+1E0h] BYREF

  v4 = *((_QWORD *)this + 3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  TargetDevice = SharedProxyMux::FindTargetDevice(this, a2);
  if ( TargetDevice == nullptr )
  {
    v10 = VpciTraceErrorMsg("SharedProxyMux::ResetAnyVf", 259, nullptr, 0xC0000225, "luidEntry == nullptr");
    if ( v4 == 0 )
      return (unsigned int)v10;
LABEL_3:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
    return (unsigned int)v10;
  }
  v33 = nullptr;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, WDFIOTARGET__ **))(WdfFunctions_01015 + 1336))(
          WdfDriverGlobals,
          *(_QWORD *)this,
          0,
          &v33);
  if ( v12 < 0 )
  {
    v13 = 266;
    goto LABEL_7;
  }
  memset(v31, 0, 0x88u);
  v14 = (const _UNICODE_STRING *)((char *)TargetDevice + 16);
  v31[0].m128i_i64[0] = 0x200000088LL;
  v15 = *(__m128i *)v14;
  v31[4].m128i_i32[0] = -1073741824;
  v31[5].m128i_i32[0] = 64;
  v31[3] = v15;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, __m128i *))(WdfFunctions_01015 + 1344))(
          WdfDriverGlobals,
          v33,
          v31);
  if ( v12 < 0 )
  {
    v13 = 272;
LABEL_7:
    v10 = VpciTraceError("SharedProxyMux::ResetAnyVf", v13, nullptr, v12);
    if ( v33 == nullptr )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( a4 != 0 )
  {
    v16 = (VspPersistentState *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                   WdfDriverGlobals,
                                   *(_QWORD *)this,
                                   off_140018048)
                               + 424);
    v17 = VspPersistentState::AcquireProxyState(v16, a2);
    v18 = v17;
    if ( v17 != nullptr )
    {
      if ( (*((_DWORD *)v17 + 2) & 1) == 0 && *((_DWORD *)v17 + 3) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v19 = *((_DWORD *)v18 + 2);
      if ( (v19 & 1) != 0 )
      {
        v20 = 4;
        *((_DWORD *)v18 + 2) = v19 & 0xFFFFFFFE;
      }
      else
      {
        v21 = *((_DWORD *)v18 + 3);
        if ( v21 == 0 || (v22 = v21 - 1, *((_DWORD *)v18 + 3) = v22, v22 != 0) )
        {
LABEL_31:
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
            WdfDriverGlobals,
            *(_QWORD *)v16);
          goto LABEL_32;
        }
        v20 = 0x40000;
      }
      memset(v27, 0, sizeof(v27));
      v28 = 0;
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, GUID *, _QWORD *, __int16, __int16, _QWORD))(WdfFunctions_01015 + 1416))(
             WdfDriverGlobals,
             v33,
             &GUID_PCI_SECURITY_INTERFACE,
             v27,
             48,
             2,
             0) >= 0 )
      {
        if ( (DWORD1(v28) & v20) != 0 || (MicrosoftTelemetryAssertTriggeredNoArgsKM(), (DWORD1(v28) & v20) != 0) )
        {
          if ( (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))&v28 + 1))(v27[1], v20, 0) < 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          LODWORD(Format) = v20;
          VpciTraceInfoMsg(
            "SharedProxyMux::ResetAnyVf",
            (void *)0x145,
            nullptr,
            "Cleared PCI security scenario 0x%08X on device %wZ",
            Format,
            v14);
        }
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      FreeInterface<_PCI_SECURITY_INTERFACE2>((struct _PCI_SECURITY_INTERFACE2 *)v27);
      goto LABEL_31;
    }
  }
LABEL_32:
  memset(v30, 0, 0x98u);
  if ( QueryFlexiovInterfaceV2(
         v33,
         v14,
         (struct wil::unique_struct<struct _FLEXIOV_INTERFACE, void (struct _FLEXIOV_INTERFACE *), &void FreeInterface<struct _FLEXIOV_INTERFACE>(struct _FLEXIOV_INTERFACE *), std::nullptr_t, 0> *)v30) >= 0
    && v30[16] != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))v30[16])(v30[1], *(_QWORD *)a3);
    if ( v10 < 0 )
    {
      LODWORD(v26) = *(_DWORD *)a3;
      LODWORD(v25) = *(_DWORD *)(a3 + 4);
      VpciTraceInfoMsg(
        "SharedProxyMux::ResetAnyVf",
        (void *)0x15C,
        nullptr,
        "Failed to reset Flexiov V2 VF: %wZ, LUID = 0x%x-%x",
        v14,
        v25,
        v26);
      goto LABEL_36;
    }
    goto LABEL_49;
  }
  memset(v29, 0, 0x78u);
  if ( (int)QueryFlexiovInterface(
              v33,
              v14,
              (struct wil::unique_struct<struct _FLEXIBLE_IOV_INTERFACE, void (struct _FLEXIBLE_IOV_INTERFACE *), &void FreeInterface<struct _FLEXIBLE_IOV_INTERFACE>(struct _FLEXIBLE_IOV_INTERFACE *), std::nullptr_t, 0> *)v29) >= 0
    && v29[12] != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))v29[12])(v29[1], *(_QWORD *)a3);
    if ( v10 < 0 )
    {
      LODWORD(v26) = *(_DWORD *)a3;
      LODWORD(v25) = *(_DWORD *)(a3 + 4);
      VpciTraceInfoMsg(
        "SharedProxyMux::ResetAnyVf",
        (void *)0x171,
        nullptr,
        "Failed to reset Flexiov VF: %wZ, LUID = 0x%x-%x",
        v14,
        v25,
        v26);
LABEL_42:
      FreeInterface<_FLEXIBLE_IOV_INTERFACE>((struct _FLEXIBLE_IOV_INTERFACE *)v29);
LABEL_36:
      FreeInterface<_FLEXIOV_INTERFACE>((struct _FLEXIOV_INTERFACE *)v30);
      if ( v33 == nullptr )
      {
LABEL_9:
        if ( v4 == 0 )
          return (unsigned int)v10;
        goto LABEL_3;
      }
LABEL_8:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      goto LABEL_9;
    }
    goto LABEL_48;
  }
  memset(&v32, 0, sizeof(v32));
  if ( (int)QuerySriovInterface(
              v33,
              v14,
              (struct wil::unique_struct<_SRIOV_DEVICE_INTERFACE_STANDARD_2, void (_SRIOV_DEVICE_INTERFACE_STANDARD_2 *), &void FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(_SRIOV_DEVICE_INTERFACE_STANDARD_2 *), std::nullptr_t, 0> *)&v32,
              nullptr) >= 0
    && v32.ResetVf != nullptr )
  {
    v23 = *(unsigned __int16 *)(a3 + 8);
    v10 = ((__int64 (__fastcall *)(PVOID, _QWORD))v32.ResetVf)(v32.Context, (unsigned __int16)v23);
    if ( v10 < 0 )
    {
      LODWORD(v25) = v23;
      VpciTraceInfoMsg(
        "SharedProxyMux::ResetAnyVf",
        (void *)0x186,
        nullptr,
        "Failed to reset Sriov VF: %wZ, VF Index = %u",
        v14,
        v25);
      FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(&v32);
      goto LABEL_42;
    }
    FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(&v32);
LABEL_48:
    FreeInterface<_FLEXIBLE_IOV_INTERFACE>((struct _FLEXIBLE_IOV_INTERFACE *)v29);
LABEL_49:
    FreeInterface<_FLEXIOV_INTERFACE>((struct _FLEXIOV_INTERFACE *)v30);
    if ( v33 != nullptr )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    if ( v4 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
    return 0;
  }
  FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(&v32);
  FreeInterface<_FLEXIBLE_IOV_INTERFACE>((struct _FLEXIBLE_IOV_INTERFACE *)v29);
  FreeInterface<_FLEXIOV_INTERFACE>((struct _FLEXIOV_INTERFACE *)v30);
  if ( v33 != nullptr )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  return 3221225473LL;
}

// ==================== 0x1400322d8: SharedProxyMux::Attach(_LUID,_VPCI_LUID_INDEX,_PROXY_MUX_CLIENT *) ====================
__int64 __fastcall SharedProxyMux::Attach(__int64 a1, _LUID a2, _LUID *a3, __int64 a4)
{
  __int64 v4; // rdi
  CommonProxy *v9; // r13
  CommonProxy *i; // rsi
  _QWORD *v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  __int16 v16; // dx
  unsigned int v17; // r9d
  volatile signed __int64 *v18; // rsi
  CommonProxy *v19; // rax
  CommonProxy *v20; // rax
  volatile signed __int64 *v21; // rbp
  __m128i *v22; // r14
  signed int v23; // eax
  int v24; // ecx
  signed __int64 v25; // rax
  bool v26; // cc
  signed __int64 v27; // rax
  signed int v28; // eax
  signed __int64 v29; // rcx
  signed __int64 v30; // rcx
  volatile signed __int64 **v31; // rax
  WDFDEVICE__ *v32; // [rsp+A0h] [rbp+8h]
  int v33; // [rsp+A0h] [rbp+8h]
  int HighPart; // [rsp+ACh] [rbp+14h]

  HighPart = a2.HighPart;
  v4 = *(_QWORD *)(a1 + 24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  v9 = (CommonProxy *)(a1 + 48);
  for ( i = *(CommonProxy **)(a1 + 48); ; i = *(CommonProxy **)i )
  {
    if ( i == v9 )
      goto LABEL_5;
    if ( *((_QWORD *)i + 6) == __PAIR64__(HighPart, a2.LowPart) )
      break;
  }
  if ( i == nullptr )
  {
LABEL_5:
    v11 = *(_QWORD **)(a1 + 32);
    if ( v11 == (_QWORD *)(a1 + 32) )
      goto LABEL_8;
    while ( v11[4] != __PAIR64__(HighPart, a2.LowPart) )
    {
      v11 = (_QWORD *)*v11;
      if ( v11 == (_QWORD *)(a1 + 32) )
        goto LABEL_8;
    }
    if ( v11 == nullptr )
    {
LABEL_8:
      v12 = VpciTraceErrorMsg("SharedProxyMux::Attach", 160, nullptr, 0xC0000225, "luidEntry == nullptr");
      goto LABEL_9;
    }
    v32 = *(WDFDEVICE__ **)a1;
    v18 = nullptr;
    v19 = (CommonProxy *)operator new(0x120u);
    if ( v19 != nullptr && (v20 = CommonProxy::CommonProxy(v19), v21 = (volatile signed __int64 *)v20, v20 != nullptr) )
    {
      v22 = (__m128i *)(v11 + 2);
      v23 = CommonProxy::Initialize(v20, v32, a2, v22);
      if ( v23 >= 0 )
      {
        v18 = v21;
LABEL_28:
        v28 = CommonProxy::AttachMuxClient((CommonProxy *)v18, *a3, (struct _PROXY_MUX_CLIENT *)a4);
        if ( v28 < 0 )
        {
          v13 = VpciTraceError("SharedProxyMux::Attach", 172, nullptr, v28);
          v29 = _InterlockedExchangeAdd64(v18 + 2, 0xFFFFFFFFFFFFFFFFuLL);
          v26 = v29 <= 1;
          v30 = v29 - 1;
          if ( v26 )
          {
            if ( v30 != 0 )
              __fastfail(0xEu);
            if ( v18 != nullptr )
            {
              CommonProxy::~CommonProxy((CommonProxy *)v18);
              operator delete((void *)v18);
            }
          }
          if ( v4 == 0 )
            return v13;
          goto LABEL_10;
        }
        if ( *(_BYTE *)(a4 + 447) != 0 )
          ++*(_DWORD *)(a1 + 64);
        v31 = *(volatile signed __int64 ***)(a1 + 56);
        if ( *v31 != (volatile signed __int64 *)v9 )
          __fastfail(3u);
        *((_QWORD *)v18 + 1) = v31;
        *v18 = (volatile signed __int64)v9;
        *v31 = v18;
        *(_QWORD *)(a1 + 56) = v18;
        VpciTraceInfoMsg(
          "SharedProxyMux::Attach",
          (void *)0xBE,
          nullptr,
          "%p: Attached client %p to new target proxy: %wZ, LUID = 0x%x-%x",
          v18,
          a4,
          v22,
          HighPart,
          a2.LowPart);
        goto LABEL_44;
      }
      v24 = VpciTraceError("CommonProxy::Create", 54, nullptr, v23);
      v33 = v24;
      v25 = _InterlockedExchangeAdd64(v21 + 2, 0xFFFFFFFFFFFFFFFFuLL);
      v26 = v25 <= 1;
      v27 = v25 - 1;
      if ( v26 )
      {
        if ( v27 != 0 )
          __fastfail(0xEu);
        CommonProxy::~CommonProxy((CommonProxy *)v21);
        operator delete((void *)v21);
        v24 = v33;
      }
    }
    else
    {
      v24 = VpciTraceErrorMsg("CommonProxy::Create", 46, nullptr, 0xC000009A, "newCommonProxy == nullptr");
      v22 = (__m128i *)(v11 + 2);
    }
    if ( v24 < 0 )
    {
      v16 = 166;
      v17 = v24;
      goto LABEL_15;
    }
    goto LABEL_28;
  }
  v15 = CommonProxy::AttachMuxClient(i, *a3, (struct _PROXY_MUX_CLIENT *)a4);
  if ( v15 < 0 )
  {
    v16 = 139;
    v17 = v15;
LABEL_15:
    v12 = VpciTraceError("SharedProxyMux::Attach", v16, nullptr, v17);
LABEL_9:
    v13 = v12;
    if ( v4 == 0 )
      return v13;
LABEL_10:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
    return v13;
  }
  if ( *(_BYTE *)(a4 + 447) != 0 )
    ++*(_DWORD *)(a1 + 64);
  VpciTraceInfoMsg(
    "SharedProxyMux::Attach",
    (void *)0x98,
    nullptr,
    "%p: Attached client %p to existing target proxy: LUID = 0x%x-%x",
    i,
    (const void *)a4,
    HighPart,
    a2.LowPart);
LABEL_44:
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  return 0;
}

// ==================== 0x140032670: SharedProxyMux::Detach(_PROXY_MUX_CLIENT *) ====================
void __fastcall SharedProxyMux::Detach(SharedProxyMux *this, struct _PROXY_MUX_CLIENT *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD *v7; // rcx
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax

  v2 = *((__int64 **)a2 + 2);
  if ( v2 != nullptr )
  {
    v5 = *((_QWORD *)this + 3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v5, 0);
    VpciTraceInfoMsg(
      "SharedProxyMux::Detach",
      (void *)0xDA,
      nullptr,
      "%p: Detaching from client %p, device LUID = 0x%x-%x",
      v2,
      a2,
      HIDWORD(v2[6]),
      *((_DWORD *)v2 + 12));
    if ( *((_BYTE *)a2 + 447) != 0 )
      --*((_DWORD *)this + 16);
    CommonProxy::DetachMuxClient((CommonProxy *)v2, a2);
    if ( (__int64 *)v2[24] == v2 + 24 )
    {
      v6 = *v2;
      if ( *(__int64 **)(*v2 + 8) != v2 || (__int64 *)*(v7 = (_QWORD *)v2[1]) != v2 )
        __fastfail(3u);
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      v2[1] = (__int64)v2;
      *v2 = (__int64)v2;
      CommonProxy::DropProxy((CommonProxy *)v2);
      v8 = _InterlockedExchangeAdd64(v2 + 2, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v8 <= 1;
      v10 = v8 - 1;
      if ( v9 )
      {
        if ( v10 != 0 )
          __fastfail(0xEu);
        CommonProxy::~CommonProxy((CommonProxy *)v2);
        operator delete(v2);
      }
    }
    if ( v5 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v5);
  }
}

// ==================== 0x1400327b8: SharedProxyMux::DeviceArrivalCallback(_UNICODE_STRING const &) ====================
__int64 __fastcall SharedProxyMux::DeviceArrivalCallback(SharedProxyMux *this, const _UNICODE_STRING *a2)
{
  signed int v4; // eax
  __int16 v5; // dx
  unsigned int v6; // ebx
  int FlexiovInterfaceV2; // ebx
  int v9; // eax
  __int16 v10; // dx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v13; // r8
  int FlexiovInterface; // ebx
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v15; // r8
  signed int v16; // eax
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v17; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v18; // r8
  int SriovInterface; // ebx
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v20; // r8
  signed int v21; // eax
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v22; // r8
  char *v23; // rax
  _QWORD *v24; // rbx
  char *v25; // rdi
  __int64 v26; // rax
  signed int ProxyState; // eax
  unsigned int v28; // edi
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v29; // r8
  __int64 v30; // rdi
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v31; // r8
  SharedProxyMux **v32; // rcx
  _QWORD v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v34[18]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v35[20]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v36[11]; // [rsp+180h] [rbp+80h] BYREF
  WDFIOTARGET__ *v37; // [rsp+240h] [rbp+140h] BYREF
  _LUID v38; // [rsp+250h] [rbp+150h] BYREF
  void (*v39)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+258h] [rbp+158h] BYREF

  v37 = nullptr;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, WDFIOTARGET__ **))(WdfFunctions_01015 + 1336))(
         WdfDriverGlobals,
         *(_QWORD *)this,
         0,
         &v37);
  if ( v4 < 0 )
  {
    v5 = 709;
LABEL_3:
    v6 = VpciTraceError("SharedProxyMux::DeviceArrivalCallback", v5, nullptr, v4);
    goto LABEL_4;
  }
  memset(v36, 0, 0x88u);
  v36[3] = (__m128i)*a2;
  v36[0].m128i_i64[0] = 0x200000088LL;
  v36[4].m128i_i32[0] = -1073741824;
  v36[5].m128i_i32[0] = 64;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFIOTARGET__ *, __m128i *))(WdfFunctions_01015 + 1344))(
         WdfDriverGlobals,
         v37,
         v36);
  if ( v4 < 0 )
  {
    v5 = 717;
    goto LABEL_3;
  }
  v38 = 0;
  memset(v35, 0, 0x98u);
  FlexiovInterfaceV2 = QueryFlexiovInterfaceV2(
                         v37,
                         a2,
                         (struct wil::unique_struct<struct _FLEXIOV_INTERFACE, void (struct _FLEXIOV_INTERFACE *), &void FreeInterface<struct _FLEXIOV_INTERFACE>(struct _FLEXIOV_INTERFACE *), std::nullptr_t, 0> *)v35);
  if ( FlexiovInterfaceV2 < 0 )
    goto LABEL_17;
  if ( v35[4] != 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _LUID *))v35[4])(v35[1], &v38);
    if ( v9 < 0 )
    {
      v10 = 729;
      v11 = v9;
LABEL_13:
      v12 = VpciTraceError("SharedProxyMux::DeviceArrivalCallback", v10, nullptr, v11);
LABEL_14:
      v6 = v12;
      v33[0] = FreeInterface<_FLEXIOV_INTERFACE>;
      v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v35;
      wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
        (wistd *)v33,
        &v39,
        v13);
LABEL_4:
      if ( v37 == nullptr )
        return v6;
LABEL_5:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      return v6;
    }
  }
  else
  {
    FlexiovInterfaceV2 = -1073741823;
  }
  if ( FlexiovInterfaceV2 < 0 )
  {
LABEL_17:
    memset(v34, 0, 0x78u);
    FlexiovInterface = QueryFlexiovInterface(
                         v37,
                         a2,
                         (struct wil::unique_struct<struct _FLEXIBLE_IOV_INTERFACE, void (struct _FLEXIBLE_IOV_INTERFACE *), &void FreeInterface<struct _FLEXIBLE_IOV_INTERFACE>(struct _FLEXIBLE_IOV_INTERFACE *), std::nullptr_t, 0> *)v34);
    if ( FlexiovInterface >= 0 )
    {
      if ( v34[14] != 0 )
      {
        v16 = ((__int64 (__fastcall *)(_QWORD, _LUID *))v34[14])(v34[1], &v38);
        if ( v16 < 0 )
        {
          v6 = VpciTraceError("SharedProxyMux::DeviceArrivalCallback", 748, nullptr, v16);
          v33[0] = FreeInterface<_FLEXIBLE_IOV_INTERFACE>;
          v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v34;
          wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
            (wistd *)v33,
            &v39,
            v17);
          goto LABEL_21;
        }
      }
      else
      {
        FlexiovInterface = -1073741823;
      }
    }
    v33[0] = FreeInterface<_FLEXIBLE_IOV_INTERFACE>;
    v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v34;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v33,
      &v39,
      v15);
    if ( FlexiovInterface < 0 )
    {
      memset(v34, 0, sizeof(v34));
      SriovInterface = QuerySriovInterface(
                         v37,
                         a2,
                         (struct wil::unique_struct<_SRIOV_DEVICE_INTERFACE_STANDARD_2, void (_SRIOV_DEVICE_INTERFACE_STANDARD_2 *), &void FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(_SRIOV_DEVICE_INTERFACE_STANDARD_2 *), std::nullptr_t, 0> *)v34,
                         nullptr);
      if ( SriovInterface >= 0 )
      {
        if ( v34[14] != 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD, _LUID *))v34[14])(v34[1], &v38);
          if ( v21 < 0 )
          {
            v6 = VpciTraceError("SharedProxyMux::DeviceArrivalCallback", 769, nullptr, v21);
            v33[0] = FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>;
            v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v34;
            wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
              (wistd *)v33,
              &v39,
              v22);
LABEL_21:
            v33[0] = FreeInterface<_FLEXIOV_INTERFACE>;
            v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v35;
            wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
              (wistd *)v33,
              &v39,
              v18);
            if ( v37 == nullptr )
              return v6;
            goto LABEL_5;
          }
        }
        else
        {
          SriovInterface = -1073741823;
        }
      }
      v33[0] = FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>;
      v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v34;
      wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
        (wistd *)v33,
        &v39,
        v20);
      if ( SriovInterface < 0 )
      {
        v10 = 779;
        v11 = SriovInterface;
        goto LABEL_13;
      }
    }
  }
  VpciTraceInfoMsg(
    "SharedProxyMux::DeviceArrivalCallback",
    (void *)0x30E,
    nullptr,
    "DeviceInterfaceArrival: %wZ, LUID = %x.%x",
    a2,
    v38.HighPart,
    v38.LowPart);
  v23 = (char *)operator new(a2->Length + 40LL);
  v24 = v23;
  if ( v23 == nullptr )
  {
    v12 = VpciTraceErrorMsg("SharedProxyMux::DeviceArrivalCallback", 786, nullptr, 0xC000009A, "luidEntry == nullptr");
    goto LABEL_14;
  }
  v25 = v23 + 40;
  memmove(v23 + 40, a2->Buffer, a2->Length);
  v24[3] = v25;
  *((_WORD *)v24 + 8) = a2->Length;
  *((_WORD *)v24 + 9) = a2->Length;
  v24[4] = v38;
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)this,
          off_140018048);
  ProxyState = VspPersistentState::CreateProxyState((VspPersistentState *)(v26 + 424), v38);
  if ( ProxyState >= 0 )
  {
    v30 = *((_QWORD *)this + 3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v30, 0);
    v32 = *((SharedProxyMux ***)this + 5);
    if ( *v32 != (SharedProxyMux *)((char *)this + 32) )
      __fastfail(3u);
    *v24 = (char *)this + 32;
    v24[1] = v32;
    *v32 = (SharedProxyMux *)v24;
    *((_QWORD *)this + 5) = v24;
    if ( v30 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v30);
    v33[0] = FreeInterface<_FLEXIOV_INTERFACE>;
    v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v35;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v33,
      &v39,
      v31);
    if ( v37 != nullptr )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return 0;
  }
  else
  {
    v28 = VpciTraceError("SharedProxyMux::DeviceArrivalCallback", 797, nullptr, ProxyState);
    operator delete(v24);
    v33[0] = FreeInterface<_FLEXIOV_INTERFACE>;
    v39 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))v35;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v33,
      &v39,
      v29);
    if ( v37 != nullptr )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return v28;
  }
}

// ==================== 0x140032d70: SharedProxyMux::DeviceInterfaceCallback(void *,void *) ====================
__int64 __fastcall SharedProxyMux::DeviceInterfaceCallback(char *NotificationStructure, SharedProxyMux *Context)
{
  const struct _VSP_FILE_CONTEXT *v3; // r8
  const UNICODE_STRING *v4; // rsi
  int v5; // eax
  __int16 v6; // dx
  unsigned int v7; // r9d
  __int64 v8; // rdi
  __int64 *i; // rbx
  __int64 v11; // rax
  __int64 *v12; // rcx
  _QWORD *v13; // rax

  v3 = (const struct _VSP_FILE_CONTEXT *)(*(_QWORD *)(NotificationStructure + 4) - 0x11D046F0CB3A4004LL);
  if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4004LL )
    v3 = (const struct _VSP_FILE_CONTEXT *)(*(_QWORD *)(NotificationStructure + 12) - 0x3F05139760008FB0LL);
  v4 = *((const UNICODE_STRING **)NotificationStructure + 5);
  if ( v3 != nullptr )
  {
    VpciTraceInfo(
      "SharedProxyMux::DeviceRemovalCallback",
      816,
      v3,
      "DeviceInterfaceRemoval",
      *((const _UNICODE_STRING **)NotificationStructure + 5));
    v8 = *((_QWORD *)Context + 3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v8, 0);
    for ( i = *((__int64 **)Context + 4); ; i = (__int64 *)*i )
    {
      if ( i == (__int64 *)((char *)Context + 32) )
      {
        if ( v8 != 0 )
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v8);
        v6 = 688;
        v7 = 0xC0000225;
        return VpciTraceError("SharedProxyMux::DeviceInterfaceCallback", v6, nullptr, v7);
      }
      if ( RtlCompareUnicodeString(v4, (PCUNICODE_STRING)i + 1, 1u) == 0 )
        break;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)Context,
            off_140018048);
    if ( VspPersistentState::DeleteProxyState((VspPersistentState *)(v11 + 424), (_LUID)i[4]) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v12 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i || (__int64 *)*(v13 = (_QWORD *)i[1]) != i )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (__int64)v13;
    ExFreePoolWithTag(i, 0x49435056u);
    if ( v8 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v8);
    return 0;
  }
  v5 = SharedProxyMux::DeviceArrivalCallback(Context, *((const _UNICODE_STRING **)NotificationStructure + 5));
  if ( v5 >= 0 )
    return 0;
  v6 = 684;
  v7 = v5;
  return VpciTraceError("SharedProxyMux::DeviceInterfaceCallback", v6, nullptr, v7);
}

// ==================== 0x140032f38: SharedProxyMux::DevicesCanSleep(void) ====================
__int64 __fastcall SharedProxyMux::DevicesCanSleep(SharedProxyMux *this)
{
  if ( *((_DWORD *)this + 16) != 0 )
    return VpciTraceErrorMsg("SharedProxyMux::DevicesCanSleep", 410, nullptr, 0xC0000184, "m_AssignedDevicesCount > 0");
  else
    return 0;
}

// ==================== 0x140032f78: SharedProxyMux::FindTargetDevice(_LUID) ====================
struct _MUX_LUID_ENTRY *__fastcall SharedProxyMux::FindTargetDevice(SharedProxyMux *this, _LUID a2)
{
  struct _MUX_LUID_ENTRY *v2; // rcx
  struct _MUX_LUID_ENTRY *result; // rax

  v2 = (SharedProxyMux *)((char *)this + 32);
  result = *(struct _MUX_LUID_ENTRY **)v2;
  if ( *(struct _MUX_LUID_ENTRY **)v2 == v2 )
    return nullptr;
  while ( *((_QWORD *)result + 4) != a2 )
  {
    result = *(struct _MUX_LUID_ENTRY **)result;
    if ( result == v2 )
      return nullptr;
  }
  return result;
}

// ==================== 0x140032fac: SharedProxyMux::QueryDevicePath(_LUID,unsigned __int64,ushort *) ====================
__int64 __fastcall SharedProxyMux::QueryDevicePath(SharedProxyMux *this, _LUID a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rsi
  unsigned int LowPart; // ebx
  char *v8; // rcx
  char *v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // edi
  gsl::details *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF
  int HighPart; // [rsp+7Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v4 = *((_QWORD *)this + 3);
  LowPart = a2.LowPart;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v4, 0);
  v8 = (char *)this + 32;
  v9 = *((char **)this + 4);
  if ( v9 == v8 )
  {
LABEL_4:
    v10 = VpciTraceError("SharedProxyMux::QueryDevicePath", 932, nullptr, 0xC0000225);
LABEL_5:
    v11 = v10;
    if ( v4 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
    return v11;
  }
  while ( *((_QWORD *)v9 + 4) != __PAIR64__(HighPart, LowPart) )
  {
    v9 = *(char **)v9;
    if ( v9 == v8 )
      goto LABEL_4;
  }
  v13 = (gsl::details *)((unsigned __int64)*((unsigned __int16 *)v9 + 8) >> 1);
  if ( (unsigned __int64)v13 + 1 > 0x100 )
  {
    v10 = VpciTraceErrorMsg(
            "SharedProxyMux::QueryDevicePath",
            923,
            nullptr,
            0x80000005,
            "DevicePathLength < entry->TargetName.Length / sizeof(WCHAR) + 1");
    goto LABEL_5;
  }
  if ( a4 == nullptr
    || (v14 = *((_QWORD *)v9 + 3), v16[0] = (unsigned __int64)*((unsigned __int16 *)v9 + 8) >> 1, v16[1] = v14, v14 == 0)
    && v13 != nullptr
    || (v17[0] = 256,
        v17[1] = a4,
        gsl::copy<unsigned short,-1,unsigned short,-1>(v16, v17),
        (v15 = (unsigned __int64)*((unsigned __int16 *)v9 + 8) >> 1) >= 0x100) )
  {
    gsl::details::terminate(v13);
    JUMPOUT(0x140033127LL);
  }
  a4[v15] = 0;
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v4);
  return 0;
}

