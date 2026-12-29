// Binary: vpcivsp.sys
// Group:  SriovProxy.c
// Functions: 31

// ==================== 0x14000c948: SriovProxy::SriovProxy(void) ====================
SriovProxy *__fastcall SriovProxy::SriovProxy(SriovProxy *this)
{
  *(_QWORD *)this = &SriovProxy::`vftable'{for `ISharedProxy'};
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 1) = &SriovProxy::`vftable'{for `IBackChannelSupport'};
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 2) = &SriovProxy::`vftable'{for `IDeviceMitigationSupport'};
  *((_QWORD *)this + 3) = &SriovProxy::`vftable'{for `IDirectTranslatedP2PSupport'};
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  memset((char *)this + 72, 0, 0x78u);
  memset((char *)this + 192, 0, 0x90u);
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_DWORD *)this + 128) = 0;
  *(_QWORD *)((char *)this + 516) = 0;
  *(_OWORD *)((char *)this + 524) = 0;
  *(_OWORD *)((char *)this + 540) = 0;
  *(_QWORD *)((char *)this + 556) = 0;
  *((_DWORD *)this + 141) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_OWORD *)this + 40) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_BYTE *)this + 664) = 0;
  return this;
}

// ==================== 0x14000cab8: SriovProxy::~SriovProxy(void) ====================
void __fastcall SriovProxy::~SriovProxy(SriovProxy *this)
{
  bool v1; // zf
  _QWORD *v2; // rdi
  struct _IO_WORKITEM *v4; // rcx
  struct _IO_WORKITEM *v5; // rcx
  struct _IO_WORKITEM *v6; // rcx

  v1 = *((_BYTE *)this + 664) == 0;
  *(_QWORD *)this = &SriovProxy::`vftable'{for `ISharedProxy'};
  v2 = (_QWORD *)((char *)this + 616);
  *((_QWORD *)this + 1) = &SriovProxy::`vftable'{for `IBackChannelSupport'};
  *((_QWORD *)this + 2) = &SriovProxy::`vftable'{for `IDeviceMitigationSupport'};
  *((_QWORD *)this + 3) = &SriovProxy::`vftable'{for `IDirectTranslatedP2PSupport'};
  if ( !v1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(WdfDriverGlobals, *v2);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 71));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 60));
    SriovProxy::SendDetach(this);
    *((_BYTE *)this + 664) = 0;
  }
  if ( *((_QWORD *)this + 82) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v4 = *((struct _IO_WORKITEM **)this + 79);
  if ( v4 != nullptr )
    IoFreeWorkItem(v4);
  if ( *((_QWORD *)this + 78) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *v2 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 76) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 75) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v5 = *((struct _IO_WORKITEM **)this + 73);
  if ( v5 != nullptr )
    IoFreeWorkItem(v5);
  if ( *((_QWORD *)this + 72) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 71) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v6 = *((struct _IO_WORKITEM **)this + 63);
  if ( v6 != nullptr )
    IoFreeWorkItem(v6);
  if ( *((_QWORD *)this + 62) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 61) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 60) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( *((_QWORD *)this + 59) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  FreeInterface<_PCI_SECURITY_INTERFACE2>((SriovProxy *)((char *)this + 424));
  FreeInterface<_PCI_SECURITY_INTERFACE2>((SriovProxy *)((char *)this + 376));
  FreeInterface<_MITIGABLE_DEVICE_INTERFACE>((_MITIGABLE_DEVICE_INTERFACE *)((char *)this + 336));
  FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>((_SRIOV_DEVICE_INTERFACE_STANDARD_2 *)((char *)this + 192));
  FreeInterface<_FLEXIBLE_IOV_INTERFACE>((SriovProxy *)((char *)this + 72));
  *((_QWORD *)this + 3) = &IDirectTranslatedP2PSupport::`vftable';
  *((_QWORD *)this + 2) = &IDeviceMitigationSupport::`vftable';
  *((_QWORD *)this + 1) = &IBackChannelSupport::`vftable';
  *(_QWORD *)this = &ISharedProxy::`vftable';
}

// ==================== 0x14000ced0: SriovProxy::GetDeviceMitigationSupportItf(void) ====================
struct IDeviceMitigationSupport *__fastcall SriovProxy::GetDeviceMitigationSupportItf(SriovProxy *this)
{
  return (struct IDeviceMitigationSupport *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
}

// ==================== 0x14000cef0: SriovProxy::GetDirectTranslatedP2PSupportItf(void) ====================
IDirectTranslatedP2PSupport *__fastcall SriovProxy::GetDirectTranslatedP2PSupportItf(SriovProxy *this)
{
  return (IDirectTranslatedP2PSupport *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
}

// ==================== 0x14000cf10: SriovProxy::InvalidateBlockCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall SriovProxy::InvalidateBlockCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[79], SriovProxy::InvalidationWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x14000cf40: SriovProxy::MmioRangeUpdateCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall SriovProxy::MmioRangeUpdateCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[63], SriovProxy::MmioUpdateWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x14000cf70: SriovProxy::NotificationCompletion(WDFREQUEST__ *,WDFIOTARGET__ *,_WDF_REQUEST_COMPLETION_PARAMS *,void *) ====================
static void __fastcall SriovProxy::NotificationCompletion(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        PIO_WORKITEM *a4)
{
  IoQueueWorkItem(a4[73], SriovProxy::NotificationWorkItem, DelayedWorkQueue, a4);
}

// ==================== 0x140033530: SriovProxy::DropProxy(void) ====================
void __fastcall SriovProxy::DropProxy(SriovProxy *this)
{
  __int64 v1; // rsi
  const struct _VSP_FILE_CONTEXT *v3; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v4; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v5; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v6; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v7; // r8
  void (*v8)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+50h] [rbp+20h] BYREF
  void (__fastcall *v9)(struct _FLEXIBLE_IOV_INTERFACE *); // [rsp+58h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 82);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 664) != 0 )
  {
    VpciTraceInfo(
      "SriovProxy::DropProxy",
      356,
      v3,
      "DetachFromTarget",
      (const _UNICODE_STRING *)(*((_QWORD *)this + 4) + 56LL));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 77));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 71));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *((_QWORD *)this + 60));
    (*(void (__fastcall **)(SriovProxy *))(*(_QWORD *)this + 24LL))(this);
    *((_BYTE *)this + 664) = 0;
  }
  *((_QWORD *)this + 7) = 0;
  v9 = (void (__fastcall *)(struct _FLEXIBLE_IOV_INTERFACE *))FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>;
  v8 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 192);
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v9,
    &v8,
    (struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **)v3);
  memset((char *)this + 192, 0, 0x90u);
  v9 = FreeInterface<_FLEXIBLE_IOV_INTERFACE>;
  v8 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 72);
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v9,
    &v8,
    v4);
  memset((char *)this + 72, 0, 0x78u);
  v9 = (void (__fastcall *)(struct _FLEXIBLE_IOV_INTERFACE *))FreeInterface<_MITIGABLE_DEVICE_INTERFACE>;
  v8 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 336);
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v9,
    &v8,
    v5);
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  v9 = FreeInterface<_PCI_SECURITY_INTERFACE2>;
  v8 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 376);
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v9,
    &v8,
    v6);
  *(_OWORD *)((char *)this + 376) = 0;
  v9 = FreeInterface<_PCI_SECURITY_INTERFACE2>;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  v8 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 424);
  wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
    (wistd *)&v9,
    &v8,
    v7);
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
}

// ==================== 0x140033750: SriovProxy::EnableDisableAts(bool) ====================
__int64 __fastcall SriovProxy::EnableDisableAts(SriovProxy *this)
{
  __int64 (__fastcall *v1)(_QWORD); // rax
  signed int v3; // eax

  v1 = *((__int64 (__fastcall **)(_QWORD))this + 54);
  if ( v1 == nullptr )
    return VpciTraceErrorMsg(
             "SriovProxy::EnableDisableAts",
             1496,
             nullptr,
             0xC00000BB,
             "m_AtsInterface.SetAddressTranslationServices == nullptr");
  v3 = v1(*((_QWORD *)this + 51));
  if ( v3 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::EnableDisableAts", 1499, nullptr, v3);
}

// ==================== 0x1400337c0: SriovProxy::EnableDisableDirectTranslatedP2P(bool,bool) ====================
__int64 __fastcall SriovProxy::EnableDisableDirectTranslatedP2P(_LUID *this, char a2, char a3)
{
  unsigned int v6; // edi
  VspPersistentState *v8; // r15
  struct VspPersistentState::PROXY_STATE *v9; // rax
  const struct VspPersistentState::PROXY_STATE *v10; // rdx
  struct VspPersistentState::PROXY_STATE *v11; // rbx
  int v12; // eax
  int v13; // eax

  v6 = a2 != 0 ? 0x40000 : 4;
  if ( (v6 & *((_DWORD *)this + 97)) == 0 )
    return VpciTraceErrorMsg(
             "SriovProxy::EnableDisableDirectTranslatedP2P",
             1430,
             nullptr,
             0xC00000BB,
             "!(m_SecurityInterface.SupportedScenarios & scenario)");
  v8 = (VspPersistentState *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                                WdfDriverGlobals,
                                *((_QWORD *)this + 2),
                                off_140018048)
                            + 424);
  v9 = VspPersistentState::AcquireProxyState(v8, *(this + 3));
  v11 = v9;
  if ( v9 != nullptr )
  {
    if ( a2 != 0 )
    {
      v12 = *((_DWORD *)v9 + 3);
      if ( a3 != 0 )
      {
        if ( v12 == 0 )
          (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 49))(*((_QWORD *)this + 45), v6, v6);
        ++*((_DWORD *)v11 + 3);
      }
      else
      {
        v13 = v12 - 1;
        *((_DWORD *)v11 + 3) = v13;
        if ( v13 == 0 )
          (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 49))(*((_QWORD *)this + 45), v6, 0);
      }
    }
    else
    {
      (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 49))(*((_QWORD *)this + 45), v6, a3 != 0 ? v6 : 0);
      if ( a3 != 0 )
        *((_DWORD *)v11 + 2) |= 1u;
      else
        *((_DWORD *)v11 + 2) &= ~1u;
    }
    VspPersistentState::ReleaseProxyState(v8, v10);
    return 0;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return VpciTraceErrorMsg(
             "SriovProxy::EnableDisableDirectTranslatedP2P",
             1435,
             nullptr,
             0xC0000184,
             "proxyState == nullptr");
  }
}

// ==================== 0x140033930: SriovProxy::EventComplete(void) ====================
void __fastcall SriovProxy::EventComplete(SriovProxy *this)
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
  v2 = *((_QWORD *)this + 75);
  v5[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(WdfDriverGlobals, v2, v5);
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         *((_QWORD *)this + 75),
         2252872,
         *((_QWORD *)this + 76),
         0,
         0,
         0) >= 0 )
  {
    v9 = 0;
    v3 = *((_QWORD *)this + 7);
    v4 = *((_QWORD *)this + 75);
    v8[0] = 16;
    v8[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v4,
      v3,
      v8);
  }
}

// ==================== 0x140033a40: SriovProxy::GetAtsInvalidateQueueDepth(uint *) ====================
__int64 __fastcall SriovProxy::GetAtsInvalidateQueueDepth(SriovProxy *this, unsigned int *a2)
{
  *a2 = 0;
  if ( *((_QWORD *)this + 54) == 0 )
    return VpciTraceErrorMsg(
             "SriovProxy::GetAtsInvalidateQueueDepth",
             1514,
             nullptr,
             0xC00000BB,
             "m_AtsInterface.SetAddressTranslationServices == nullptr");
  *a2 = *((unsigned __int8 *)this + 440);
  return 0;
}

// ==================== 0x140033f50: SriovProxy::GetHwVirtLevel(_LUID,ulong *) ====================
__int64 __fastcall SriovProxy::GetHwVirtLevel(SriovProxy *this, _LUID a2, unsigned int *a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD); // rax
  unsigned int v4; // eax

  *a3 = 448;
  if ( *((_BYTE *)this + 64) != 0
    && (v3 = *((__int64 (__fastcall **)(_QWORD, _QWORD))this + 13)) != nullptr
    && ((v4 = v3(*((_QWORD *)this + 10), 0)) & 0x80000000) != 0 )
  {
    return VpciTraceError("SriovProxy::GetHwVirtLevel", 1144, nullptr, v4);
  }
  else
  {
    return 0;
  }
}

// ==================== 0x140033fa0: SriovProxy::GetMmioMappedPageList(_VPCI_LUID_INDEX,uchar,unsigned __int64,_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST * *) ====================
__int64 __fastcall SriovProxy::GetMmioMappedPageList(
        __int64 a1,
        __m128i *a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  __int64 v5; // r15
  __int64 result; // rax
  __int16 v10; // dx
  char *Format; // rax
  __int64 (__fastcall *v12)(__int64, __int64, __int128 *); // rax
  __int64 v13; // rcx
  signed int v14; // eax
  signed int v15; // eax
  __int64 v16; // rsi
  unsigned int *v17; // r14
  __m128i v18; // xmm0
  __int64 (__fastcall *v19)(_QWORD, __int64, _QWORD, __int64, unsigned int *); // rax
  __int64 v20; // rdx
  int v21; // eax
  signed int v22; // eax
  __int16 v23; // dx
  unsigned int v24; // r9d
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  char *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // eax
  unsigned __int64 v31; // r9
  char *v32; // r10
  __int64 v33; // rcx
  unsigned int v34; // r12d
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // rax
  __int64 v37; // r15
  __int64 v38; // r8
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // edx
  unsigned int v42; // ebx
  void *v43; // rcx
  __m128i v44; // xmm0
  int v45; // ecx
  int v46; // r8d
  int v47; // edx
  signed int v48; // eax
  unsigned int v49; // eax
  _DWORD *v50; // rax
  signed int v51; // eax
  int v52; // edi
  _DWORD *v53; // r10
  unsigned __int64 v54; // r8
  unsigned int v55; // r9d
  _DWORD *v56; // rdx
  unsigned __int64 v57; // rax
  __int64 v58; // rax
  __m128i v59; // [rsp+30h] [rbp-48h] BYREF
  __m128i v60; // [rsp+40h] [rbp-38h] BYREF
  __int128 v61; // [rsp+50h] [rbp-28h] BYREF
  __int64 v62; // [rsp+60h] [rbp-18h]

  v5 = a3;
  if ( a4 == 0 )
  {
    *a5 = 0;
    return 0;
  }
  if ( (a4 & 0xFFF) != 0 )
  {
    v10 = 396;
    Format = "BarLength % PAGE_SIZE != 0";
    return VpciTraceErrorMsg("SriovProxy::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
  }
  v59.m128i_i64[0] = 0;
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *))(a1 + 136);
    if ( v12 != nullptr && *(_QWORD *)(a1 + 144) != 0 )
    {
      v61 = 0;
      v62 = 0;
      v13 = *(_QWORD *)(a1 + 80);
      v59 = *a2;
      v14 = v12(v13, v59.m128i_i64[0], &v61);
      if ( v14 < 0 )
      {
        v15 = VpciTraceError("SriovProxy::GetFlexiovMmioRangeCount", 1630, nullptr, v14);
        if ( v15 < 0 )
          return VpciTraceError("SriovProxy::GetMmioMappedPageList", 405, nullptr, v15);
      }
      v16 = v5;
      if ( *((_DWORD *)&v61 + v5) == 0 )
      {
        v10 = 406;
        Format = "rangeCounts[BarNumber] == 0";
        return VpciTraceErrorMsg("SriovProxy::GetMmioMappedPageList", v10, nullptr, 0xC000000D, Format);
      }
      v17 = (unsigned int *)operator new(saturated_mul(*((unsigned int *)&v61 + v5), 0x18u));
      if ( v17 == nullptr )
        return VpciTraceErrorMsg("SriovProxy::GetMmioMappedPageList", 409, nullptr, 0xC000009A, "!rawNewRanges");
      v18 = *a2;
      v19 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, unsigned int *))(a1 + 144);
      v20 = *((unsigned int *)&v61 + v5);
      v59.m128i_i64[0] = v20;
      v60 = v18;
      if ( v19 != nullptr )
      {
        v22 = v19(*(_QWORD *)(a1 + 80), v60.m128i_i64[0], (unsigned __int16)v5, 24 * v20, v17);
        if ( v22 >= 0 )
          goto LABEL_23;
        v21 = VpciTraceError("SriovProxy::GetFlexiovMmioRanges", 1654, nullptr, v22);
      }
      else
      {
        v21 = VpciTraceErrorMsg(
                "SriovProxy::GetFlexiovMmioRanges",
                1648,
                nullptr,
                0xC0000010,
                "m_FlexIovInterface.GetMmioRanges == nullptr");
      }
      if ( v21 < 0 )
      {
        v23 = 413;
        v24 = v21;
LABEL_41:
        v30 = VpciTraceError("SriovProxy::GetMmioMappedPageList", v23, nullptr, v24);
        goto LABEL_42;
      }
LABEL_23:
      v25 = 40LL * *((unsigned int *)&v61 + v5);
      if ( v25 > 0xFFFFFFFF )
      {
        v23 = 419;
      }
      else
      {
        v26 = (unsigned int)(v25 + 8);
        if ( (unsigned int)v26 >= 8 )
        {
          v27 = (char *)operator new(v26);
          v29 = (__int64)v27;
          if ( v27 == nullptr )
          {
            v30 = VpciTraceErrorMsg(
                    "SriovProxy::GetMmioMappedPageList",
                    429,
                    nullptr,
                    0xC000009A,
                    "!mitigatedRangesOutput");
LABEL_42:
            v42 = v30;
            v43 = v17;
LABEL_43:
            operator delete(v43);
            return v42;
          }
          v31 = *((unsigned int *)&v61 + v5);
          v32 = v27 + 8;
          if ( v27 == (char *)-8LL )
          {
            if ( *((_DWORD *)&v61 + v5) == 0 )
            {
LABEL_29:
              *(_DWORD *)v29 = *((_DWORD *)&v61 + v16);
              *(_DWORD *)(v29 + 4) = *((_DWORD *)&v61 + v16);
              operator delete(v17);
              goto LABEL_71;
            }
          }
          else
          {
            v34 = 0;
            if ( *((_DWORD *)&v61 + v5) == 0 )
              goto LABEL_29;
            v35 = v59.m128i_i64[0];
            v36 = 0;
            while ( v36 < v35 )
            {
              v37 = 3 * v36;
              if ( v36 >= v31 )
                break;
              v38 = 5 * v36;
              v39 = *(_DWORD *)&v32[40 * v36] & 0xFFFFFFFE | (BYTE1(v17[6 * v36 + 4]) != 0);
              *(_DWORD *)&v32[8 * v38] = v39;
              v40 = 0;
              v41 = v39 & 0xFFFFFFFD | (BYTE2(v17[2 * v37 + 4]) != 0 ? 2 : 0);
              *(_DWORD *)&v32[8 * v38] = v41;
              v28 = 4;
              if ( *(_QWORD *)&v17[2 * v37 + 2] == -1 )
                v40 = 4;
              ++v34;
              *(_DWORD *)&v32[8 * v38] = v41 & 0xFFFFFFFB | v40;
              *(_QWORD *)&v32[8 * v38 + 8] = v17[2 * v37 + 5];
              *(_QWORD *)&v32[8 * v38 + 16] = *(_QWORD *)&v17[2 * v37];
              *(_QWORD *)&v32[8 * v38 + 24] = *(_QWORD *)&v17[2 * v37 + 2];
              *(_DWORD *)&v32[8 * v38 + 32] = LOBYTE(v17[2 * v37 + 4]);
              v36 = v34;
              if ( v34 >= v31 )
                goto LABEL_29;
            }
          }
          gsl::details::terminate((gsl::details *)v28);
          __debugbreak();
        }
        v23 = 424;
      }
      v24 = 0xC0000095;
      goto LABEL_41;
    }
  }
  v61 = 0;
  v44 = *a2;
  v62 = 0;
  v60 = v44;
  result = SriovProxy::GetSriovMmioRangeCount(a1, &v60, &v61);
  v45 = result;
  v46 = -1073741275;
  if ( (_DWORD)result == -1073741808 || (_DWORD)result == -1073741822 || (_DWORD)result == -1073741637 )
  {
    v45 = -1073741275;
  }
  else if ( (int)result < 0 )
  {
    return result;
  }
  v47 = *((_DWORD *)&v61 + v5);
  if ( v47 != 0 && v45 != -1073741275 )
  {
    LOBYTE(v46) = v5;
    v60 = *a2;
    v48 = SriovProxy::BuildSriovMitigationRanges(a1, (unsigned int)&v60, v46, a4, v47, (__int64)&v59);
    if ( v48 < 0 )
    {
      v49 = VpciTraceError("SriovProxy::GetMmioMappedPageList", 478, nullptr, v48);
      v43 = (void *)v59.m128i_i64[0];
      v42 = v49;
      if ( v59.m128i_i64[0] == 0 )
        return v42;
      goto LABEL_43;
    }
    v29 = v59.m128i_i64[0];
    goto LABEL_71;
  }
  v50 = operator new(40 * (unsigned int)(a4 >> 31) + 48);
  v29 = (__int64)v50;
  if ( v50 != nullptr )
  {
    v53 = v50 + 2;
    *v50 = 0;
    v54 = 0;
    if ( v50 != (_DWORD *)-8LL )
    {
      v55 = 0;
      if ( a4 == 0 )
      {
LABEL_70:
        *(_DWORD *)(v29 + 4) = 0;
        goto LABEL_71;
      }
      while ( v55 < (a4 >> 31) + 1 )
      {
        v56 = &v53[10 * v55];
        *((_QWORD *)v56 + 2) = v54 >> 12;
        *((_QWORD *)v56 + 3) = v54 >> 12;
        v33 = 8;
        v56[8] = v5;
        *v56 &= ~1u;
        *v56 &= 0xFFFFFFF9;
        v57 = a4 - v54;
        if ( a4 - v54 <= 0x80000000 )
        {
          v54 = a4;
          v58 = (unsigned int)(v57 >> 12);
        }
        else
        {
          v54 += 0x80000000LL;
          v58 = 0x80000;
        }
        *((_QWORD *)v56 + 1) = v58;
        ++v55;
        ++*(_DWORD *)v29;
        if ( v54 >= a4 )
          goto LABEL_70;
      }
    }
    gsl::details::terminate((gsl::details *)v33);
    JUMPOUT(0x140034503LL);
  }
  v51 = VpciTraceErrorMsg(
          "VirtualDeviceBuildUnmitigatedMmioPageList",
          7081,
          nullptr,
          0xC000009A,
          "MitigatedRangesOutput.get() == nullptr");
  if ( v51 >= 0 )
  {
LABEL_71:
    v52 = CommonProxy::ValidateMitigationRanges(
            (CommonProxy *)v33,
            a4,
            (const struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)v29);
    if ( v52 >= 0 )
    {
      *a5 = v29;
      return 0;
    }
    *a5 = 0;
    goto LABEL_60;
  }
  v52 = VpciTraceError("SriovProxy::GetMmioMappedPageList", 470, nullptr, v51);
LABEL_60:
  if ( v29 != 0 )
    operator delete((void *)v29);
  return (unsigned int)v52;
}

// ==================== 0x140034510: SriovProxy::GetSecurityInterface(void) ====================
struct _PCI_SECURITY_INTERFACE2 *__fastcall SriovProxy::GetSecurityInterface(SriovProxy *this)
{
  return (SriovProxy *)((char *)this + 352);
}

// ==================== 0x140034650: SriovProxy::GetVendorAndDevice(_VPCI_LUID_INDEX,ushort *,ushort *) ====================
__int64 __fastcall SriovProxy::GetVendorAndDevice(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, _QWORD); // rax

  v2 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 264);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "SriovProxy::GetVendorAndDevice",
             1119,
             nullptr,
             0xC0000010,
             "m_SriovInterface.GetVendorAndDevice == nullptr");
  v2(*(_QWORD *)(a1 + 200), *(unsigned __int16 *)(a2 + 8));
  return 0;
}

// ==================== 0x1400346b0: SriovProxy::Initialize(WDFDEVICE__ *,WDFIOTARGET__ *,_LUID,CommonProxy *) ====================
__int64 __fastcall SriovProxy::Initialize(
        SriovProxy *this,
        _WDF_OBJECT_ATTRIBUTES *a2,
        WDFIOTARGET__ *a3,
        _LUID a4,
        CommonProxy *a5)
{
  __int16 v6; // dx
  char *v7; // rax
  unsigned int v8; // r9d
  CommonProxy *v10; // rax
  signed int SriovInterface; // eax
  __int16 v12; // dx
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v13; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v14; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v15; // r8
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v16; // r8
  _QWORD *v17; // r15
  _QWORD *v18; // r13
  __int64 v19; // rdi
  _QWORD *v20; // r12
  _UNICODE_STRING **v21; // rsi
  __int64 v22; // rdx
  struct _DEVICE_OBJECT *v23; // r14
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v25; // rcx
  PIO_WORKITEM v26; // rdi
  PIO_WORKITEM v27; // rax
  struct _IO_WORKITEM *v28; // rcx
  PIO_WORKITEM v29; // rdi
  PIO_WORKITEM v30; // rax
  struct _IO_WORKITEM *v31; // rcx
  PIO_WORKITEM v32; // rdi
  __int64 v33; // r8
  __int64 (__fastcall *v34)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _UNICODE_STRING *, _QWORD, __int64, _QWORD); // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  const struct _VSP_FILE_CONTEXT *v37; // r8
  __int64 v38; // rdx
  const char *v39; // r9
  int v40; // [rsp+20h] [rbp-40h]
  int v41; // [rsp+20h] [rbp-40h]
  int v42; // [rsp+20h] [rbp-40h]
  _UNICODE_STRING *v43; // [rsp+20h] [rbp-40h]
  int v44; // [rsp+28h] [rbp-38h]
  int v45; // [rsp+28h] [rbp-38h]
  int v46; // [rsp+28h] [rbp-38h]
  __int64 v47; // [rsp+30h] [rbp-30h]
  _QWORD v48[2]; // [rsp+50h] [rbp-10h] BYREF
  void (*v49)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+A0h] [rbp+40h] BYREF

  if ( a3 == nullptr )
  {
    v6 = 53;
    v7 = "IoTarget == nullptr";
LABEL_3:
    v8 = 0xC000000D;
    return VpciTraceErrorMsg("SriovProxy::Initialize", v6, nullptr, v8, v7);
  }
  v10 = a5;
  if ( a5 == nullptr )
  {
    v6 = 54;
    v7 = "ProxyNode == nullptr";
    goto LABEL_3;
  }
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 7) = a3;
  *((_LUID *)this + 6) = a4;
  *((_QWORD *)this + 4) = v10;
  SriovInterface = wil::details::unique_wdf_wait_lock_storage::create((SriovProxy *)((char *)this + 656), a2);
  if ( SriovInterface < 0 )
  {
    v12 = 62;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = QuerySriovInterface(
                     *((WDFIOTARGET__ **)this + 7),
                     (const _UNICODE_STRING *)(*((_QWORD *)this + 4) + 56LL),
                     (SriovProxy *)((char *)this + 192),
                     nullptr);
  if ( SriovInterface < 0 )
  {
    v12 = 67;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, char *, __int16, __int16, __int64))(WdfFunctions_01015 + 1416))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         &GUID_FLEXIOV_INTERFACE,
         (char *)this + 72,
         120,
         1,
         *((_QWORD *)this + 4) + 56LL) < 0 )
  {
    v49 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 72);
    v48[0] = FreeInterface<_FLEXIBLE_IOV_INTERFACE>;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v48,
      &v49,
      v13);
    memset((char *)this + 72, 0, 0x78u);
  }
  else
  {
    *((_BYTE *)this + 64) = 1;
  }
  LOWORD(v44) = 1;
  LOWORD(v40) = 40;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, char *, int, int, __int64))(WdfFunctions_01015 + 1416))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         &GUID_MITIGABLE_DEVICE_INTERFACE,
         (char *)this + 336,
         v40,
         v44,
         *((_QWORD *)this + 4) + 56LL) < 0 )
  {
    v49 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 336);
    v48[0] = FreeInterface<_MITIGABLE_DEVICE_INTERFACE>;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v48,
      &v49,
      v14);
    *((_OWORD *)this + 21) = 0;
    *((_OWORD *)this + 22) = 0;
    *((_QWORD *)this + 46) = 0;
  }
  LOWORD(v45) = 2;
  LOWORD(v41) = 48;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, char *, int, int, _QWORD))(WdfFunctions_01015 + 1416))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         &GUID_PCI_SECURITY_INTERFACE,
         (char *)this + 376,
         v41,
         v45,
         0) < 0 )
  {
    v49 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 376);
    v48[0] = FreeInterface<_PCI_SECURITY_INTERFACE2>;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v48,
      &v49,
      v15);
    *(_OWORD *)((char *)this + 376) = 0;
    *(_OWORD *)((char *)this + 392) = 0;
    *(_OWORD *)((char *)this + 408) = 0;
  }
  LOWORD(v46) = 1;
  LOWORD(v42) = 48;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, char *, int, int, _QWORD))(WdfFunctions_01015 + 1416))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         &GUID_PCI_ATS_INTERFACE,
         (char *)this + 424,
         v42,
         v46,
         0) < 0 )
  {
    v49 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))((char *)this + 424);
    v48[0] = FreeInterface<_PCI_SECURITY_INTERFACE2>;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v48,
      &v49,
      v16);
    *(_OWORD *)((char *)this + 424) = 0;
    *(_OWORD *)((char *)this + 440) = 0;
    *(_OWORD *)((char *)this + 456) = 0;
  }
  if ( *((_QWORD *)this + 59) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 59) = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                     WdfDriverGlobals,
                     0,
                     *((_QWORD *)this + 7),
                     (char *)this + 472);
  if ( SriovInterface < 0 )
  {
    v12 = 124;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( *((_QWORD *)this + 71) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 71) = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                     WdfDriverGlobals,
                     0,
                     *((_QWORD *)this + 7),
                     (char *)this + 568);
  if ( SriovInterface < 0 )
  {
    v12 = 128;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( *((_QWORD *)this + 75) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 75) = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                     WdfDriverGlobals,
                     0,
                     *((_QWORD *)this + 7),
                     (char *)this + 600);
  if ( SriovInterface < 0 )
  {
    v12 = 132;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( *((_QWORD *)this + 60) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 60) = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                     WdfDriverGlobals,
                     0,
                     *((_QWORD *)this + 7),
                     (char *)this + 480);
  if ( SriovInterface < 0 )
  {
    v12 = 136;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( *((_QWORD *)this + 77) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *((_QWORD *)this + 77) = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 1976))(
                     WdfDriverGlobals,
                     0,
                     *((_QWORD *)this + 7),
                     (char *)this + 616);
  if ( SriovInterface < 0 )
  {
    v12 = 140;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v17 = (_QWORD *)((char *)this + 576);
  if ( *((_QWORD *)this + 72) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v17 = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                     WdfDriverGlobals,
                     0,
                     (char *)this + 592,
                     4,
                     (char *)this + 576);
  if ( SriovInterface < 0 )
  {
    v12 = 145;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v18 = (_QWORD *)((char *)this + 624);
  if ( *((_QWORD *)this + 78) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v18 = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                     WdfDriverGlobals,
                     0,
                     (char *)this + 640,
                     16,
                     (char *)this + 624);
  if ( SriovInterface < 0 )
  {
    v12 = 150;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v19 = *((_QWORD *)this + 4);
  v20 = (_QWORD *)((char *)this + 608);
  if ( *((_QWORD *)this + 76) != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  *v20 = 0;
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, char *))(WdfFunctions_01015 + 1544))(
                     WdfDriverGlobals,
                     0,
                     v19 + 84,
                     4,
                     (char *)this + 608);
  if ( SriovInterface < 0 )
  {
    v12 = 156;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v21 = (_UNICODE_STRING **)((char *)this + 488);
  v22 = *((_QWORD *)this + 61);
  if ( *((_BYTE *)this + 64) != 0 )
  {
    if ( v22 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *v21 = nullptr;
    SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 516,
                       8,
                       (char *)this + 488);
    if ( SriovInterface < 0 )
    {
      v12 = 163;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
    if ( *((_QWORD *)this + 62) != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *((_QWORD *)this + 62) = 0;
    SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 524,
                       44,
                       (char *)this + 496);
    if ( SriovInterface < 0 )
    {
      v12 = 168;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
  }
  else
  {
    if ( v22 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *v21 = nullptr;
    SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 512,
                       2,
                       (char *)this + 488);
    if ( SriovInterface < 0 )
    {
      v12 = 175;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
    if ( *((_QWORD *)this + 62) != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *((_QWORD *)this + 62) = 0;
    SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64, char *))(WdfFunctions_01015 + 1544))(
                       WdfDriverGlobals,
                       0,
                       (char *)this + 514,
                       2,
                       (char *)this + 496);
    if ( SriovInterface < 0 )
    {
      v12 = 180;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
  }
  v23 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
                                   WdfDriverGlobals,
                                   *((_QWORD *)this + 5));
  WorkItem = IoAllocateWorkItem(v23);
  v25 = *((struct _IO_WORKITEM **)this + 73);
  v26 = WorkItem;
  if ( v25 != nullptr )
    IoFreeWorkItem(v25);
  *((_QWORD *)this + 73) = v26;
  if ( v26 == nullptr )
  {
    v6 = 185;
    v7 = "!m_NotificationWorkItem.get()";
LABEL_74:
    v8 = 0xC000009A;
    return VpciTraceErrorMsg("SriovProxy::Initialize", v6, nullptr, v8, v7);
  }
  v27 = IoAllocateWorkItem(v23);
  v28 = *((struct _IO_WORKITEM **)this + 63);
  v29 = v27;
  if ( v28 != nullptr )
    IoFreeWorkItem(v28);
  *((_QWORD *)this + 63) = v29;
  if ( v29 == nullptr )
  {
    v6 = 188;
    v7 = "!m_MmioUpdateWorkItem.get()";
    goto LABEL_74;
  }
  v30 = IoAllocateWorkItem(v23);
  v31 = *((struct _IO_WORKITEM **)this + 79);
  v32 = v30;
  if ( v31 != nullptr )
    IoFreeWorkItem(v31);
  *((_QWORD *)this + 79) = v32;
  if ( v32 == nullptr )
  {
    v6 = 191;
    v7 = "!m_InvalidationWorkItem.get()";
    goto LABEL_74;
  }
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                     WdfDriverGlobals,
                     *((_QWORD *)this + 7),
                     *((_QWORD *)this + 59),
                     2252876,
                     0,
                     0,
                     0,
                     0);
  if ( SriovInterface < 0 )
  {
    v12 = 201;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                     WdfDriverGlobals,
                     *((_QWORD *)this + 7),
                     *((_QWORD *)this + 71),
                     2252868,
                     0,
                     0,
                     *v17,
                     0);
  if ( SriovInterface < 0 )
  {
    v12 = 209;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                     WdfDriverGlobals,
                     *((_QWORD *)this + 7),
                     *((_QWORD *)this + 75),
                     2252872,
                     *v20,
                     0,
                     0,
                     0);
  if ( SriovInterface < 0 )
  {
    v12 = 217;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
                     WdfDriverGlobals,
                     *((_QWORD *)this + 7),
                     *((_QWORD *)this + 77),
                     2252884,
                     0,
                     0,
                     *v18,
                     0);
  if ( SriovInterface < 0 )
  {
    v12 = 225;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v33 = *((_QWORD *)this + 60);
  v34 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _UNICODE_STRING *, _QWORD, __int64, _QWORD))(WdfFunctions_01015 + 1496);
  v47 = *((_QWORD *)this + 62);
  v43 = *v21;
  v35 = *((_QWORD *)this + 7);
  if ( *((_BYTE *)this + 64) != 0 )
  {
    SriovInterface = v34(WdfDriverGlobals, v35, v33, 2254940, v43, 0, v47, 0);
    if ( SriovInterface < 0 )
    {
      v12 = 235;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
  }
  else
  {
    SriovInterface = v34(WdfDriverGlobals, v35, v33, 2252896, v43, 0, v47, 0);
    if ( SriovInterface < 0 )
    {
      v12 = 245;
      return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
    }
  }
  SriovInterface = (*(__int64 (__fastcall **)(SriovProxy *))(*(_QWORD *)this + 16LL))(this);
  if ( SriovInterface < 0 )
  {
    v12 = 249;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8);
  if ( SriovInterface < 0 )
  {
    v12 = 252;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  v36 = *(_QWORD *)this;
  *((_WORD *)this + 256) = -1;
  *((_DWORD *)this + 130) = -1;
  *((_DWORD *)this + 129) = -1;
  SriovInterface = (*(__int64 (__fastcall **)(SriovProxy *))(v36 + 40))(this);
  if ( SriovInterface < 0 )
  {
    v12 = 258;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  SriovInterface = (*(__int64 (__fastcall **)(SriovProxy *))(*(_QWORD *)this + 136LL))(this);
  if ( SriovInterface < 0 )
  {
    v12 = 263;
    return VpciTraceError("SriovProxy::Initialize", v12, nullptr, SriovInterface);
  }
  if ( *((_BYTE *)this + 64) != 0 )
  {
    v38 = 267;
    v39 = "AttachedToTarget:GPUP";
  }
  else
  {
    v38 = 271;
    v39 = "AttachedToTarget:SRIOV";
  }
  VpciTraceInfo("SriovProxy::Initialize", v38, v37, v39, (const _UNICODE_STRING *)(*((_QWORD *)this + 4) + 56LL));
  return 0;
}

// ==================== 0x1400351a0: SriovProxy::InvalidationWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall SriovProxy::InvalidationWorkItem(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // r9
  __int16 v3; // r8
  WDFREQUEST__ *v5; // rdx
  volatile signed __int64 *v6; // rbx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  bool v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)Context + 81);
  v3 = *((_WORD *)Context + 320);
  v5 = *((WDFREQUEST__ **)Context + 77);
  v10 = false;
  CommonProxy::InvalidateBlockCompletion(*((CommonProxy **)Context + 4), v5, v3, v2, &v10);
  if ( v10 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)Context + 1) + 8LL))(Context + 8);
  v6 = *((volatile signed __int64 **)Context + 4);
  v7 = _InterlockedExchangeAdd64(v6 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( v8 )
  {
    if ( v9 != 0 )
      __fastfail(0xEu);
    if ( v6 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v6);
      operator delete((void *)v6);
    }
  }
}

// ==================== 0x140035240: SriovProxy::MmioRangeUpdate(void) ====================
__int64 __fastcall SriovProxy::MmioRangeUpdate(SriovProxy *this)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 (__fastcall *v8)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, char *, _QWORD, __int64, _QWORD); // rax
  __int64 v9; // rdx
  signed int v10; // eax
  __int16 v11; // dx
  volatile signed __int64 *v12; // rsi
  signed __int64 v13; // rdx
  bool v14; // cc
  signed __int64 v15; // rdx
  char *Format; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  _DWORD v18[3]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+5Ch] [rbp-1Ch]
  int v20; // [rsp+64h] [rbp-14h]

  v1 = *((_QWORD *)this + 82);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_QWORD *)this + 7) == 0 )
  {
    v3 = VpciTraceErrorMsg("SriovProxy::MmioRangeUpdate", 501, nullptr, 0xC0000010, "m_IoTarget == nullptr");
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 664) == 0 )
  {
    v3 = VpciTraceErrorMsg("SriovProxy::MmioRangeUpdate", 502, nullptr, 0xC0000010, "!m_IsAttached");
    goto LABEL_3;
  }
  v19 = 0;
  v20 = 0;
  v18[1] = 0;
  v18[2] = 0;
  v6 = *((_QWORD *)this + 60);
  v18[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v6,
    v18);
  v7 = *((_QWORD *)this + 60);
  v17 = *((_QWORD *)this + 62);
  v8 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, char *, _QWORD, __int64, _QWORD))(WdfFunctions_01015 + 1496);
  Format = *((char **)this + 61);
  v9 = *((_QWORD *)this + 7);
  if ( *((_BYTE *)this + 64) != 0 )
  {
    v10 = v8(WdfDriverGlobals, v9, v7, 2254940, Format, 0, v17, 0);
    if ( v10 < 0 )
    {
      v11 = 518;
LABEL_11:
      v3 = VpciTraceError("SriovProxy::MmioRangeUpdate", v11, nullptr, v10);
LABEL_3:
      v4 = v3;
      if ( v1 == 0 )
        return v4;
LABEL_4:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
      return v4;
    }
  }
  else
  {
    v10 = v8(WdfDriverGlobals, v9, v7, 2252896, Format, 0, v17, 0);
    if ( v10 < 0 )
    {
      v11 = 528;
      goto LABEL_11;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, SriovProxy *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 60),
    SriovProxy::MmioRangeUpdateCompletion,
    this);
  v12 = *((volatile signed __int64 **)this + 4);
  if ( _InterlockedIncrement64(v12 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 60),
         *((_QWORD *)this + 7),
         0) == 0 )
  {
    v4 = VpciTraceErrorMsg(
           "SriovProxy::MmioRangeUpdate",
           539,
           nullptr,
           0xC0000001,
           "!WdfRequestSend(m_MmioRangeUpdateRequest.get(), m_IoTarget, WDF_NO_SEND_OPTIONS)");
    v13 = _InterlockedExchangeAdd64(v12 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( v15 != 0 )
        __fastfail(0xEu);
      if ( v12 != nullptr )
      {
        CommonProxy::~CommonProxy((CommonProxy *)v12);
        operator delete((void *)v12);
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

// ==================== 0x1400354f0: SriovProxy::MmioUpdateWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall SriovProxy::MmioUpdateWorkItem(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rcx
  __int64 v4; // rdx
  char v5; // r9
  volatile signed __int64 *v6; // rbx
  signed __int64 v7; // rax
  bool v8; // cc
  signed __int64 v9; // rax
  __m128i v10; // [rsp+30h] [rbp-20h]
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF

  v2 = Context[4];
  v4 = Context[60];
  v10 = 0;
  if ( *((_BYTE *)Context + 64) != 0 )
  {
    v10.m128i_i64[0] = *(_QWORD *)((char *)Context + 524);
    v10.m128i_i16[4] = -1;
    v5 = *((_BYTE *)Context + 564) != 0;
    v11 = v10;
    if ( (int)CommonProxy::MmioRangeUpdateCompletion(v2, v4, (__int64)&v11, v5, nullptr) < 0 )
      goto LABEL_7;
    *(_QWORD *)((char *)Context + 516) = *(_QWORD *)((char *)Context + 524);
  }
  else
  {
    v10.m128i_i64[0] = -1;
    v10.m128i_i16[4] = *((_WORD *)Context + 257);
    v11 = v10;
    if ( (int)CommonProxy::MmioRangeUpdateCompletion(v2, v4, (__int64)&v11, 0, nullptr) < 0 )
      goto LABEL_7;
    *((_WORD *)Context + 256) = *((_WORD *)Context + 257);
  }
  (*(void (__fastcall **)(_QWORD *))(*Context + 40LL))(Context);
LABEL_7:
  v6 = (volatile signed __int64 *)Context[4];
  v7 = _InterlockedExchangeAdd64(v6 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  v9 = v7 - 1;
  if ( v8 )
  {
    if ( v9 != 0 )
      __fastfail(0xEu);
    if ( v6 != nullptr )
    {
      CommonProxy::~CommonProxy((CommonProxy *)v6);
      operator delete((void *)v6);
    }
  }
}

// ==================== 0x140035600: SriovProxy::NotificationWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall SriovProxy::NotificationWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  int v2; // ecx
  enum _MUX_PF_EVENT v4; // r8d
  volatile signed __int64 *v5; // rbx
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax

  v2 = *((_DWORD *)Context + 148);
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
  CommonProxy::PnpNotificationCompletion(*((struct _KEVENT **)Context + 4), *((WDFREQUEST__ **)Context + 71), v4);
  v5 = *((volatile signed __int64 **)Context + 4);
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

// ==================== 0x140035690: SriovProxy::QueryLuid(_LUID *) ====================
__int64 __fastcall SriovProxy::QueryLuid(SriovProxy *this, _LUID *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _LUID *); // rax
  signed int v4; // eax

  v2 = *((__int64 (__fastcall **)(_QWORD, _LUID *))this + 38);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg("SriovProxy::QueryLuid", 778, nullptr, 0xC0000010, "m_SriovInterface.QueryLuid == nullptr");
  v4 = v2(*((_QWORD *)this + 25), a2);
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::QueryLuid", 780, nullptr, v4);
}

// ==================== 0x140035700: SriovProxy::QueryLuidForVfIndex(_LUID,_VPCI_LUID_INDEX *) ====================
__int64 __fastcall SriovProxy::QueryLuidForVfIndex(SriovProxy *this, _LUID a2, struct _VPCI_LUID_INDEX *a3)
{
  __int64 (__fastcall *v3)(_QWORD, _LUID, char *); // rax
  signed int v5; // eax

  v3 = *((__int64 (__fastcall **)(_QWORD, _LUID, char *))this + 41);
  if ( v3 == nullptr )
    return VpciTraceErrorMsg(
             "SriovProxy::QueryLuidForVfIndex",
             924,
             nullptr,
             0xC0000010,
             "m_SriovInterface.QueryLuidVf == nullptr");
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v3)(*((_QWORD *)this + 25), a2, (char *)a3 + 8);
  if ( v5 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::QueryLuidForVfIndex", 928, nullptr, v5);
}

// ==================== 0x140035820: SriovProxy::QueryVfIndexForLuid(ushort,_VPCI_LUID_INDEX *) ====================
__int64 __fastcall SriovProxy::QueryVfIndexForLuid(SriovProxy *this, __int64 a2, struct _VPCI_LUID_INDEX *a3)
{
  __int64 (__fastcall *v3)(_QWORD, __int64, struct _VPCI_LUID_INDEX *); // rax
  signed int v5; // eax

  v3 = *((__int64 (__fastcall **)(_QWORD, __int64, struct _VPCI_LUID_INDEX *))this + 40);
  if ( v3 == nullptr )
    return VpciTraceErrorMsg(
             "SriovProxy::QueryVfIndexForLuid",
             941,
             nullptr,
             0xC0000010,
             "m_SriovInterface.QueryVfLuid == nullptr");
  v5 = v3(*((_QWORD *)this + 25), a2, a3);
  if ( v5 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::QueryVfIndexForLuid", 945, nullptr, v5);
}

// ==================== 0x140035a80: SriovProxy::ResetVf(_VPCI_LUID_INDEX) ====================
__int64 __fastcall SriovProxy::ResetVf(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 280);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg("SriovProxy::ResetVf", 744, nullptr, 0xC0000010, "m_SriovInterface.ResetVf == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 200), *(unsigned __int16 *)(a2 + 8));
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::ResetVf", 747, nullptr, v4);
}

// ==================== 0x140035b00: SriovProxy::SendAttach(void) ====================
__int64 __fastcall SriovProxy::SendAttach(SriovProxy *this)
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

  v1 = *((_QWORD *)this + 82);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_BYTE *)this + 664) == 0 )
  {
    v11 = 0;
    v12 = 0;
    v10[1] = 0;
    v10[2] = 0;
    v3 = *((_QWORD *)this + 59);
    v10[0] = 24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v3,
      v10);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
           WdfDriverGlobals,
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 59),
           2252876,
           0,
           0,
           0,
           0);
    if ( v4 < 0 )
    {
      v5 = 299;
LABEL_4:
      v6 = VpciTraceError("SriovProxy::SendAttach", v5, nullptr, v4);
      if ( v1 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
      return v6;
    }
    v14 = 0;
    v8 = *((_QWORD *)this + 7);
    v9 = *((_QWORD *)this + 59);
    v13[0] = 16;
    v13[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v9,
      v8,
      v13);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(
           WdfDriverGlobals,
           *((_QWORD *)this + 59));
    if ( v4 < 0 )
    {
      v5 = 306;
      goto LABEL_4;
    }
    *((_BYTE *)this + 664) = 1;
  }
  if ( v1 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
  return 0;
}

// ==================== 0x140035ce0: SriovProxy::SendBlockInvalidateRequest(void) ====================
__int64 __fastcall SriovProxy::SendBlockInvalidateRequest(SriovProxy *this)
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

  v1 = *((_QWORD *)this + 81);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *((_QWORD *)this + 6) == 0 )
  {
    v3 = VpciTraceErrorMsg("SriovProxy::SendBlockInvalidateRequest", 1230, nullptr, 0xC0000010, "m_IoTarget == nullptr");
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 656) == 0 )
  {
    v3 = VpciTraceErrorMsg("SriovProxy::SendBlockInvalidateRequest", 1231, nullptr, 0xC0000010, "!m_IsAttached");
    goto LABEL_3;
  }
  v13 = 0;
  v14 = 0;
  v12[1] = 0;
  v12[2] = 0;
  v6 = *((_QWORD *)this + 76);
  v12[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v6,
    v12);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 6),
         *((_QWORD *)this + 76),
         2252884,
         0,
         0,
         *((_QWORD *)this + 77),
         0);
  if ( v7 < 0 )
  {
    v3 = VpciTraceError("SriovProxy::SendBlockInvalidateRequest", 1245, nullptr, v7);
LABEL_3:
    v4 = v3;
    if ( v1 == 0 )
      return v4;
LABEL_4:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v1);
    return v4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, char *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 76),
    SriovProxy::InvalidateBlockCompletion,
    (char *)this - 8);
  v8 = *((volatile signed __int64 **)this + 3);
  if ( _InterlockedIncrement64(v8 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 76),
         *((_QWORD *)this + 6),
         0) == 0 )
  {
    v4 = VpciTraceErrorMsg(
           "SriovProxy::SendBlockInvalidateRequest",
           1255,
           nullptr,
           0xC0000001,
           "!WdfRequestSend(m_InvalidationRequest.get(), m_IoTarget, WDF_NO_SEND_OPTIONS)");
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

// ==================== 0x140035f60: SriovProxy::SendDetach(void) ====================
void __fastcall SriovProxy::SendDetach(SriovProxy *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  _DWORD v5[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+64h] [rbp-24h]
  _DWORD v8[2]; // [rsp+68h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp-18h]

  if ( *((_BYTE *)this + 664) != 0 )
  {
    v6 = 0;
    v7 = 0;
    v5[1] = 0;
    v5[2] = 0;
    v2 = *((_QWORD *)this + 59);
    v5[0] = 24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v2,
      v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
      WdfDriverGlobals,
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 59),
      2252880,
      0,
      0,
      0,
      0);
    v9 = 0;
    v3 = *((_QWORD *)this + 7);
    v4 = *((_QWORD *)this + 59);
    v8[0] = 16;
    v8[1] = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
      WdfDriverGlobals,
      v4,
      v3,
      v8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2032))(
      WdfDriverGlobals,
      *((_QWORD *)this + 59));
    *((_BYTE *)this + 664) = 0;
  }
}

// ==================== 0x1400360a0: SriovProxy::SendNotificationRequest(void) ====================
__int64 __fastcall SriovProxy::SendNotificationRequest(SriovProxy *this)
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
  v2 = *((_QWORD *)this + 71);
  v10[0] = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v2,
    v10);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
         WdfDriverGlobals,
         *((_QWORD *)this + 7),
         *((_QWORD *)this + 71),
         2252868,
         0,
         0,
         *((_QWORD *)this + 72),
         0);
  if ( v3 < 0 )
    return VpciTraceError("SriovProxy::SendNotificationRequest", 967, nullptr, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, SriovProxy *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    *((_QWORD *)this + 71),
    SriovProxy::NotificationCompletion,
    this);
  v5 = *((volatile signed __int64 **)this + 4);
  if ( _InterlockedIncrement64(v5 + 2) <= 1 )
    __fastfail(0xEu);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 2024))(
         WdfDriverGlobals,
         *((_QWORD *)this + 71),
         *((_QWORD *)this + 7),
         0) != 0 )
    return 0;
  v6 = VpciTraceErrorMsg(
         "SriovProxy::SendNotificationRequest",
         977,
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

// ==================== 0x140036250: SriovProxy::SetFunctionVmbus(_LUID,void *) ====================
__int64 __fastcall SriovProxy::SetFunctionVmbus(SriovProxy *this, _LUID a2, void *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  signed int v5; // eax
  _QWORD v7[2]; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+60h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+70h] [rbp-18h]
  int v11; // [rsp+74h] [rbp-14h]

  v3 = 0;
  if ( *((_BYTE *)this + 64) != 0 )
  {
    v8[1] = 0;
    v11 = 0;
    v8[0] = 1;
    v9 = v7;
    v7[0] = a2;
    v4 = *((_QWORD *)this + 7);
    v7[1] = a3;
    v10 = 16;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _DWORD *, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v4,
           0,
           2254920,
           v8,
           0,
           0,
           0);
    v3 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -1073741808 || v5 == -1073741822 || v5 == -1073741637 )
        return 0;
      else
        VpciTraceError("SriovProxy::SetFunctionVmbus", 1186, nullptr, v5);
    }
  }
  return v3;
}

// ==================== 0x140036320: SriovProxy::SetPowerState(_VPCI_LUID_INDEX,_DEVICE_POWER_STATE,bool) ====================
__int64 __fastcall SriovProxy::SetPowerState(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD); // rax
  signed int v4; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 288);
  if ( v2 == nullptr )
    return VpciTraceErrorMsg(
             "SriovProxy::SetPowerState",
             761,
             nullptr,
             0xC0000010,
             "m_SriovInterface.SetVfPowerState == nullptr");
  v4 = v2(*(_QWORD *)(a1 + 200), *(unsigned __int16 *)(a2 + 8));
  if ( v4 >= 0 )
    return 0;
  else
    return VpciTraceError("SriovProxy::SetPowerState", 766, nullptr, v4);
}

