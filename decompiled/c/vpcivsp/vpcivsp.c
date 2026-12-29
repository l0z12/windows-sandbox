// Binary: vpcivsp.sys
// Group:  vpcivsp.c
// Functions: 237

// ==================== 0x1400012ad: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1400012c0: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}

// ==================== 0x1400012e0: ext_ms_win_ntos_ksr_l1_1_2_KsrClaimPersistedMemory ====================
__int64 ext_ms_win_ntos_ksr_l1_1_2_KsrClaimPersistedMemory()
{
  return 3221225659LL;
}

// ==================== 0x1400012f0: VpciAllocatePool<ushort>(unsigned __int64,unsigned __int64) ====================
unsigned __int16 *__fastcall VpciAllocatePool<unsigned short>(__int64 a1, __int64 a2)
{
  return ExAllocatePool2(64, a2, 1229148246);
}

// ==================== 0x140001318: VpciAllocatePool<_VF_ALLOCATION_ENTRY>(unsigned __int64) ====================
struct _VF_ALLOCATION_ENTRY *__fastcall VpciAllocatePool<_VF_ALLOCATION_ENTRY>()
{
  return (struct _VF_ALLOCATION_ENTRY *)ExAllocatePool2(64, 200, 1229148246);
}

// ==================== 0x140001344: VpciRequestRetrieveInputBuffer<_VPCI_ALLOCATE_HARDWARE_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_ALLOCATE_HARDWARE_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_ALLOCATE_HARDWARE_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_ALLOCATE_HARDWARE_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_ALLOCATE_HARDWARE_INPUT **, unsigned __int64 *))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           28,
           a3,
           a4);
}

// ==================== 0x140001380: VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_READ_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_BACK_CHANNEL_READ_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_READ_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_BACK_CHANNEL_READ_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_BACK_CHANNEL_READ_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           8,
           a3,
           0);
}

// ==================== 0x1400013bc: VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_WRITE_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_BACK_CHANNEL_WRITE_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_WRITE_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_BACK_CHANNEL_WRITE_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_BACK_CHANNEL_WRITE_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           136,
           a3,
           0);
}

// ==================== 0x1400013f8: VpciRequestRetrieveInputBuffer<_VPCI_MAP_INTERRUPT_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_MAP_INTERRUPT_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_MAP_INTERRUPT_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_MAP_INTERRUPT_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_MAP_INTERRUPT_INPUT **, unsigned __int64 *))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           16,
           a3,
           a4);
}

// ==================== 0x140001434: VpciRequestRetrieveInputBuffer<_VPCI_CONNECT_PARTITION_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_CONNECT_PARTITION_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_CONNECT_PARTITION_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_CONNECT_PARTITION_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_CONNECT_PARTITION_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           56,
           a3,
           0);
}

// ==================== 0x140001470: VpciRequestRetrieveInputBuffer<_VPCI_CREATE_DEVICE_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_CREATE_DEVICE_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_CREATE_DEVICE_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_CREATE_DEVICE_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_CREATE_DEVICE_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           72,
           a3,
           0);
}

// ==================== 0x1400014ac: VpciRequestRetrieveInputBuffer<_VPCI_FREE_HARDWARE_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_FREE_HARDWARE_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_FREE_HARDWARE_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_FREE_HARDWARE_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_FREE_HARDWARE_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           20,
           a3,
           0);
}

// ==================== 0x1400014e8: VpciRequestRetrieveInputBuffer<_VPCI_MAP_MMIO_RESOURCES_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_MAP_MMIO_RESOURCES_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_MAP_MMIO_RESOURCES_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_MAP_MMIO_RESOURCES_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_MAP_MMIO_RESOURCES_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           128,
           a3,
           0);
}

// ==================== 0x140001524: VpciRequestRetrieveInputBuffer<_VPCI_SET_DEVICE_POWER_STATE_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_SET_DEVICE_POWER_STATE_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_SET_DEVICE_POWER_STATE_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_SET_DEVICE_POWER_STATE_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_SET_DEVICE_POWER_STATE_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           4,
           a3,
           0);
}

// ==================== 0x140001560: VpciRequestRetrieveInputBuffer<_VPCI_RESTORE_MAPPED_INTERRUPT_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_RESTORE_MAPPED_INTERRUPT_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_RESTORE_MAPPED_INTERRUPT_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_RESTORE_MAPPED_INTERRUPT_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_RESTORE_MAPPED_INTERRUPT_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           9112,
           a3,
           0);
}

// ==================== 0x14000159c: VpciRequestRetrieveInputBuffer<_VPCI_UNMAP_INTERRUPT_INPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_UNMAP_INTERRUPT_INPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<_VPCI_UNMAP_INTERRUPT_INPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_UNMAP_INTERRUPT_INPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_UNMAP_INTERRUPT_INPUT **, _QWORD))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           16,
           a3,
           0);
}

// ==================== 0x1400015d8: VpciRequestRetrieveInputBuffer<void *>(WDFREQUEST__ *,unsigned __int64,void * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveInputBuffer<void *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        void **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, _QWORD, void **, unsigned __int64 *))(WdfFunctions_01015 + 2152))(
           WdfDriverGlobals,
           a1,
           0,
           a3,
           a4);
}

// ==================== 0x140001610: VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_MITIGATIONS_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_QUERY_MITIGATIONS_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_MITIGATIONS_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_QUERY_MITIGATIONS_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_QUERY_MITIGATIONS_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           a2,
           a3,
           0);
}

// ==================== 0x14000164c: VpciRequestRetrieveOutputBuffer<_VPCI_ALLOCATE_HARDWARE_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_ALLOCATE_HARDWARE_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_ALLOCATE_HARDWARE_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_ALLOCATE_HARDWARE_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_ALLOCATE_HARDWARE_OUTPUT **, unsigned __int64 *))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           a2,
           a3,
           a4);
}

// ==================== 0x140001684: VpciRequestRetrieveOutputBuffer<_VPCI_CREATE_DEVICE_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_CREATE_DEVICE_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_CREATE_DEVICE_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_CREATE_DEVICE_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_CREATE_DEVICE_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           444,
           a3,
           0);
}

// ==================== 0x1400016c0: VpciRequestRetrieveOutputBuffer<_VPCI_MAPPED_INTERRUPT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_MAPPED_INTERRUPT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_MAPPED_INTERRUPT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_MAPPED_INTERRUPT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_MAPPED_INTERRUPT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           9112,
           a3,
           0);
}

// ==================== 0x1400016fc: VpciRequestRetrieveOutputBuffer<_VPCI_MAP_INTERRUPT_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_MAP_INTERRUPT_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_MAP_INTERRUPT_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_MAP_INTERRUPT_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_MAP_INTERRUPT_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           16,
           a3,
           0);
}

// ==================== 0x140001738: VpciRequestRetrieveOutputBuffer<_VPCI_MAP_MMIO_RESOURCES_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_MAP_MMIO_RESOURCES_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_MAP_MMIO_RESOURCES_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_MAP_MMIO_RESOURCES_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_MAP_MMIO_RESOURCES_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           4,
           a3,
           0);
}

// ==================== 0x140001774: VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_ERRATA_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_QUERY_ERRATA_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_ERRATA_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_QUERY_ERRATA_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_QUERY_ERRATA_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           3,
           a3,
           0);
}

// ==================== 0x1400017b0: VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_PF_LUID_OUTPUT *>(WDFREQUEST__ *,unsigned __int64,_VPCI_QUERY_PF_LUID_OUTPUT * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_PF_LUID_OUTPUT *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_QUERY_PF_LUID_OUTPUT **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_QUERY_PF_LUID_OUTPUT **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           8,
           a3,
           0);
}

// ==================== 0x1400017ec: VpciRequestRetrieveOutputBuffer<_VPCI_RESTORED_STATE *>(WDFREQUEST__ *,unsigned __int64,_VPCI_RESTORED_STATE * *,unsigned __int64 *) ====================
__int64 __fastcall VpciRequestRetrieveOutputBuffer<_VPCI_RESTORED_STATE *>(
        WDFREQUEST__ *a1,
        __int64 a2,
        struct _VPCI_RESTORED_STATE **a3,
        unsigned __int64 *a4)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, struct _VPCI_RESTORED_STATE **, unsigned __int64 *))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a1,
           136,
           a3,
           a4);
}

// ==================== 0x140001828: VpciAcquireLock ====================
__int64 __fastcall VpciAcquireLock(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, *a2, 0);
  *(_QWORD *)a1 = *a2;
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}

// ==================== 0x140001878: VpciIoctlClientNotificationRequest(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlClientNotificationRequest(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rbx
  KIRQL v12; // r8
  WDFDEVICE__ *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1400180A0);
  v13 = nullptr;
  v7 = v6;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, WDFDEVICE__ **, _QWORD))(WdfFunctions_01015 + 2160))(
         WdfDriverGlobals,
         a2,
         16,
         &v13,
         0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_OWORD *)v13 = 0;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v7 + 456),
      0);
    v11 = *(_QWORD *)(v7 + 464);
    if ( v11 != 0 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 1320));
      if ( *(_DWORD *)(v11 + 1336) != 0 )
      {
        *(_DWORD *)v13 = 3;
        v13[2] = *(WDFDEVICE__ *)(v11 + 1336);
        v13[3] = *(WDFDEVICE__ *)(v11 + 1340);
        *(_DWORD *)(v11 + 1336) = 0;
        *(_DWORD *)(v11 + 1340) = 0;
      }
      else if ( *(_QWORD *)(v11 + 1328) != 0 )
      {
        *(_DWORD *)v13 = 2;
        *((_QWORD *)v13 + 1) = *(_QWORD *)(v11 + 1328);
        *(_QWORD *)(v11 + 1328) = 0;
      }
      else if ( *(_BYTE *)(v11 + 1344) != 0 )
      {
        *(_DWORD *)v13 = 1;
        *(_BYTE *)(v11 + 1344) = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 1320), v12);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(v7 + 456));
    *a3 = 16;
    return 0;
  }
  else
  {
    VpciTraceError("VpciIoctlClientNotificationRequest", 0xE4Du, (const struct _VSP_FILE_CONTEXT *)v7, v8);
    return v9;
  }
}

// ==================== 0x140001a6c: VpciIoctlFastSaveDevice(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlFastSaveDevice(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  char v3; // r13
  char v4; // r12
  void *v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // ebx
  struct _VIRTUAL_PCI_DEVICE *v10; // rdi
  int v11; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v12; // edx
  char v13; // r14
  int v14; // eax
  unsigned __int16 *Pool2; // rbp
  unsigned __int16 v16; // dx
  int v17; // r9d
  int v18; // eax
  int v19; // eax
  unsigned __int16 v20; // dx
  unsigned __int8 v21; // dl
  int v23; // [rsp+28h] [rbp-70h]
  unsigned int v24; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-54h] BYREF
  __int128 v26; // [rsp+48h] [rbp-50h]

  v25 = 0;
  v24 = 0;
  v3 = 0;
  v4 = 0;
  v5 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
                 WdfDriverGlobals,
                 a1,
                 off_140018048);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v6,
         off_1400180A0);
  v8 = v7;
  v26 = 0;
  if ( *(_OWORD *)(v7 + 120) != 0 )
  {
    v10 = VpciLookupDevice((struct _VSP_FILE_CONTEXT *)v7);
    if ( v10 == nullptr )
      return (unsigned int)-1073741808;
    v11 = VpciPhuCallbackRegister(v5);
    v9 = v11;
    if ( v11 < 0 )
    {
      VpciTraceError("VpciIoctlFastSaveDevice", 0x757u, (const struct _VSP_FILE_CONTEXT *)v8, v11);
LABEL_43:
      VirtualDeviceDereference(v10, v12);
      return (unsigned int)v9;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *((_QWORD *)v10 + 45),
      0);
    v13 = 1;
    if ( (*((_DWORD *)v10 + 15) & 0x800) == 0 )
    {
      v14 = VirtualDevicePrepareForHsr(v10);
      v9 = v14;
      if ( v14 < 0 )
      {
        if ( v14 != -2147483598 )
        {
          VpciTraceError("VpciIoctlFastSaveDevice", 0x76Fu, (const struct _VSP_FILE_CONTEXT *)v8, v14);
          goto LABEL_42;
        }
      }
      else
      {
        v4 = 1;
      }
    }
    Pool2 = ExAllocatePool2(256, 0x10000, 1229148246);
    if ( Pool2 == nullptr )
    {
      v9 = -1073741670;
      v16 = 1913;
      v17 = -1073741670;
LABEL_29:
      VpciTraceError("VpciIoctlFastSaveDevice", v16, (const struct _VSP_FILE_CONTEXT *)v8, v17);
LABEL_30:
      if ( v4 != 0 )
        WinHvDetachDeviceRemote(*(_QWORD *)(*(_QWORD *)v10 + 96LL), *((_QWORD *)v10 + 50));
      if ( v3 != 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(v8 + 304))(*(_QWORD *)(v8 + 104), 0, (__int64)v10 + 32) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            15,
            14,
            (__int64)&WPP_7c5c0210c4193323e79c150250e6dbc9_Traceguids,
            (char)v10,
            v9);
        }
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( Pool2 == nullptr )
      {
LABEL_41:
        if ( v13 == 0 )
          goto LABEL_43;
LABEL_42:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          *((_QWORD *)v10 + 45));
        goto LABEL_43;
      }
LABEL_40:
      ExFreePoolWithTag(Pool2, 0x49435056u);
      goto LABEL_41;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(v8 + 296))(
            *(_QWORD *)(v8 + 104),
            &GUID_VPCI_DEVICE_SAVE_TYPE_ID,
            (__int64)v10 + 32,
            0);
    v9 = v18;
    if ( v18 < 0 )
    {
      v16 = 1925;
LABEL_28:
      v17 = v18;
      goto LABEL_29;
    }
    v3 = 1;
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v10);
    v19 = VirtualDeviceBeginSave(v10, 21);
    v9 = v19;
    if ( v19 >= 0 )
    {
      v9 = VirtualDeviceContinueSave(v10, Pool2, 0x10000u, &v25, &v24, 1u);
      if ( v9 < 0 )
      {
        VpciTraceErrorMsg(
          "VpciIoctlFastSaveDevice",
          0x7A6u,
          (const struct _VSP_FILE_CONTEXT *)v8,
          v9,
          "NewLength: %u",
          v24);
LABEL_23:
        *((_DWORD *)v10 + 26) = 0;
        VirtualDeviceUnLockState(v10);
        goto LABEL_30;
      }
      v19 = VirtualDeviceCompleteSave(v10, v21);
      v9 = v19;
      if ( v19 >= 0 )
      {
        VirtualDeviceUnLockState(v10);
        LOBYTE(v23) = 0;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, int, int))(v8 + 384))(
                *(_QWORD *)(v8 + 104),
                0,
                (__int64)v10 + 32,
                Pool2,
                0x10000,
                v23);
        v9 = v18;
        if ( v18 >= 0 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
            WdfDriverGlobals,
            *((_QWORD *)v10 + 45));
          v13 = 0;
          v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v8 + 320))(*(_QWORD *)(v8 + 104), (__int64)v10 + 32);
          v9 = v18;
          if ( v18 >= 0 )
          {
            v9 = 0;
            goto LABEL_40;
          }
          v16 = 2001;
        }
        else
        {
          v16 = 1983;
        }
        goto LABEL_28;
      }
      v20 = 1965;
    }
    else
    {
      v20 = 1945;
    }
    VpciTraceError("VpciIoctlFastSaveDevice", v20, (const struct _VSP_FILE_CONTEXT *)v8, v19);
    goto LABEL_23;
  }
  v9 = -1073741637;
  VpciTraceError("VpciIoctlFastSaveDevice", 0x749u, (const struct _VSP_FILE_CONTEXT *)v7, -1073741637);
  return (unsigned int)v9;
}

// ==================== 0x140001ea0: VspFastIoDeviceControl(_FILE_OBJECT *,uchar,void *,ulong,void *,ulong,ulong,_IO_STATUS_BLOCK *,_DEVICE_OBJECT *) ====================
char __fastcall VspFastIoDeviceControl(
        _FILE_OBJECT *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int a7,
        _IO_STATUS_BLOCK *a8)
{
  unsigned int v8; // ebx
  char v9; // di
  int Register; // eax
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v12[0] = 0;
  v9 = 1;
  switch ( a7 )
  {
    case 0x22400Cu:
      Register = VpciFastIoctlReadWriteConfig(a1, a3, a4, a5, a6, v12);
      break;
    case 0x224034u:
      Register = VpciFastIoctlReadRegister(a1, a3, a4, a5, a6, v12);
      break;
    case 0x224038u:
      Register = VpciFastIoctlWriteRegister(a1, a3, a4);
      break;
    case 0x22404Cu:
      Register = VpciFastIoctlDeliverInterrupt(a1, a3, a4);
      break;
    default:
      return 0;
  }
  if ( Register >= 0 )
    v8 = v12[0];
  a8->Information = v8;
  a8->Status = Register;
  return v9;
}

// ==================== 0x140002548: MuxFinalize(_PROXY_MUX_CONTEXT *) ====================
void __fastcall MuxFinalize(SharedProxyMux **a1)
{
  SharedProxyMux *v2; // rdi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      2,
      10,
      (__int64)&WPP_ef95ea2580bc314341a9eacc8b4d43c4_Traceguids,
      (char)a1);
  v2 = *a1;
  if ( *a1 != nullptr )
  {
    SharedProxyMux::~SharedProxyMux(*a1);
    ExFreePoolWithTag(v2, 0x49435056u);
    *a1 = nullptr;
  }
}

// ==================== 0x1400025cc: MuxFreeFlexIovDevice(_PROXY_MUX_CONTEXT *,_LUID,_LUID) ====================
__int64 __fastcall MuxFreeFlexIovDevice(SharedProxyMux **a1, _LUID a2, _LUID a3)
{
  SharedProxyMux *v3; // rcx
  int v5; // eax

  v3 = *a1;
  if ( v3 == nullptr )
    return VpciTraceErrorMsg("MuxFreeFlexIovDevice", 0x463u, nullptr, -1073741436, "MuxContext->ProxyMux == nullptr");
  v5 = SharedProxyMux::FreeFlexIovDevice(v3, a2, a3);
  if ( v5 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxFreeFlexIovDevice", 0x465u, nullptr, v5);
}

// ==================== 0x140002630: MuxGetSriovVersion(_PROXY_MUX_CLIENT *) ====================
__int64 __fastcall MuxGetSriovVersion(struct _PROXY_MUX_CLIENT *a1)
{
  CommonProxy *v1; // rcx
  const struct SHARED_PROXY_INFO *SharedProxyInfo; // rax

  v1 = *((CommonProxy **)a1 + 2);
  if ( v1 != nullptr && *(_DWORD *)(SharedProxyInfo = CommonProxy::GetSharedProxyInfo(v1)) == 1 )
    return *((unsigned int *)SharedProxyInfo + 1);
  else
    return 0;
}

// ==================== 0x14000265c: MuxHasFullFlexIoHardware(_PROXY_MUX_CLIENT *) ====================
bool __fastcall MuxHasFullFlexIoHardware(struct _PROXY_MUX_CLIENT *a1)
{
  CommonProxy *v1; // rcx

  v1 = *((CommonProxy **)a1 + 2);
  return v1 != nullptr && *(_DWORD *)CommonProxy::GetSharedProxyInfo(v1) == 2;
}

// ==================== 0x140002780: VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(unsigned __int64,unsigned __int64) ====================
struct _VPCI_INTERRUPT_TARGET *__fastcall VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(__int64 a1, __int64 a2)
{
  return (struct _VPCI_INTERRUPT_TARGET *)ExAllocatePool2(a1, a2, 1229148246);
}

// ==================== 0x1400027a4: VpciAllocatePool<_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST>(unsigned __int64,unsigned __int64) ====================
struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *__fastcall VpciAllocatePool<_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST>(
        __int64 a1,
        __int64 a2)
{
  return (struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)ExAllocatePool2(256, a2, 1229148246);
}

// ==================== 0x1400027cc: VpciAllocatePool<_VIRTUAL_PCI_DEVICE>(unsigned __int64) ====================
struct _VIRTUAL_PCI_DEVICE *__fastcall VpciAllocatePool<_VIRTUAL_PCI_DEVICE>()
{
  return (struct _VIRTUAL_PCI_DEVICE *)ExAllocatePool2(64, 1376, 1229148246);
}

// ==================== 0x140002848: VirtualDeviceAttach(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceAttach(struct _VIRTUAL_PCI_DEVICE *a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // edx
  int v6; // r9d
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rsi
  int v10; // eax
  int v11; // edx
  int v13; // edx
  __int16 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0;
  v15 = 0;
  v16 = 0;
  v1 = 0;
  VspGetHvAttachParams(
    a1,
    (union _HV_DEVICE_ID *)&v16,
    (union _HV_PCI_BDF *)&v14,
    (union _HV_ATTACH_DEVICE_FLAGS *)&v15);
  v3 = VirtualDeviceAttachHv((_DWORD)a1, v16, v15, *((_QWORD *)a1 + 50), *((_DWORD *)a1 + 102), v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)a1 + 96) <= 1u )
    {
LABEL_8:
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 1u);
    }
    else
    {
      v15 = 1;
      v1 = 1;
      while ( 1 )
      {
        v6 = v1 + *((_QWORD *)a1 + 50);
        v16 = *(_QWORD *)(*((_QWORD *)a1 + 49) + 8LL * v1);
        v7 = VirtualDeviceAttachHv((_DWORD)a1, v16, 1, v6, 0, 0);
        v4 = v7;
        if ( v7 < 0 )
          break;
        if ( ++v1 >= *((_DWORD *)a1 + 96) )
          goto LABEL_8;
      }
      VpciTraceError("VirtualDeviceAttach", 0xBA6u, nullptr, v7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          3,
          48,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          v4);
      }
    }
    if ( v1 != 0 && v4 < 0 )
    {
      v8 = v1 - 1;
      if ( v8 != 0 )
      {
        v9 = v8;
        do
        {
          v10 = VirtualDeviceDetachHv(a1, v9 + *((_QWORD *)a1 + 50));
          if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v11) = 2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v11,
              3,
              49,
              (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
              v10);
          }
          --v9;
          --v8;
        }
        while ( v8 != 0 );
      }
      return (unsigned int)VirtualDeviceDetachHv(a1, *((_QWORD *)a1 + 50));
    }
  }
  else
  {
    VpciTraceError("VirtualDeviceAttach", 0xB8Bu, nullptr, v3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        3,
        47,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x140002a58: VirtualDeviceAttachHv(_VIRTUAL_PCI_DEVICE *,_HV_DEVICE_ID,_HV_ATTACH_DEVICE_FLAGS,unsigned __int64,_HV_DEVICE_PCI_CAPABILITIES,ushort) ====================
__int64 __fastcall VirtualDeviceAttachHv(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6)
{
  const struct _VSP_FILE_CONTEXT *v6; // r10
  __int64 v11; // rdx
  char v12; // bp
  int v13; // eax
  unsigned int v14; // esi
  int v15; // edx
  int v16; // eax
  int v17; // edx
  int v19; // [rsp+30h] [rbp-48h]

  v6 = *(const struct _VSP_FILE_CONTEXT **)a1;
  if ( a2 >= 0x4000000000000000LL )
    VpciTraceInfoMsg(
      "VirtualDeviceAttachHv",
      0xB2Cu,
      v6,
      "Attaching PCI device to partition: LogicalDeviceId = 0x%llx, VF RID = %x:%x:%x, Flags = 0x%08X, PF RID = 0x%04x",
      a4,
      BYTE1(a2),
      (unsigned __int8)a2 >> 3,
      a2 & 7,
      a3,
      a6);
  else
    VpciTraceInfoMsg(
      "VirtualDeviceAttachHv",
      0xB22u,
      v6,
      "Attaching logical device to partition: LogicalDeviceId = 0x%llx, PreviousLogicalDeviceId = 0x%llx, Flags = 0x%08X",
      a4,
      a2 & 0x3FFFFFFFFFFFFFFFLL,
      a3);
  v12 = 0;
  if ( (*(_DWORD *)(a1 + 60) & 0x900) == 0x100 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 392LL))(*(_QWORD *)(*(_QWORD *)a1 + 104LL));
    v14 = v13;
    if ( v13 < 0 )
    {
      VpciTraceError("VirtualDeviceAttachHv", 0xB36u, nullptr, v13);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          3,
          45,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          v14);
      }
      return v14;
    }
    v12 = 1;
  }
  LOBYTE(v11) = *(_BYTE *)(a1 + 412);
  LOWORD(v19) = a6;
  v16 = WinHvAttachDevice(*(_QWORD *)(*(_QWORD *)a1 + 96LL), v11, a2, a3, a4, a5, v19);
  v14 = v16;
  if ( v16 >= 0 )
  {
    return 0;
  }
  else
  {
    VpciTraceError("VirtualDeviceAttachHv", 0xB48u, nullptr, v16);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        3,
        46,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v14);
    }
    if ( v12 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 400LL))(*(_QWORD *)(*(_QWORD *)a1 + 104LL));
  }
  return v14;
}

// ==================== 0x140002c80: VirtualDeviceBeginSave(_VIRTUAL_PCI_DEVICE *,_VIRTUAL_PCI_DEVICE_SAVE_FLAGS) ====================
__int64 __fastcall VirtualDeviceBeginSave(_DWORD *a1, int a2)
{
  if ( a1[26] != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, a2, 15, 71);
    return 3221225488LL;
  }
  else
  {
    a1[92] = a2;
    a1[93] = 0;
    a1[26] = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        15,
        72,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1);
    }
    return 0;
  }
}

// ==================== 0x140002d34: VirtualDeviceCollectMmioMappings(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceCollectMmioMappings(struct _VIRTUAL_PCI_DEVICE *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned __int8 v5; // di
  __int64 v6; // r14
  __int64 LengthFromBar; // r9
  __int64 v8; // rcx
  int MmioMappedPageList; // eax
  __int64 v10; // rsi
  __int64 *v11; // rdi
  __int64 i; // r15
  void *v13; // rcx
  __int64 v14; // rax
  PVOID *v15; // rbx
  int v17; // edx
  __m128i v18; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v19[6]; // [rsp+40h] [rbp-58h] BYREF

  v3 = 0;
  v5 = 0;
  memset(v19, 0, sizeof(v19));
  v6 = 6;
  while ( 1 )
  {
    if ( *((_BYTE *)a1 + 66) != 0 )
    {
      LengthFromBar = -1;
    }
    else
    {
      if ( (*((_DWORD *)a1 + v5 + 17) & 4) != 0 )
      {
        if ( v5 == 5 )
        {
          v3 = 0xC000000D;
          goto LABEL_19;
        }
        v8 = *((unsigned int *)a1 + v5 + 18);
      }
      else
      {
        v8 = 0;
      }
      LengthFromBar = PciGetLengthFromBar(v8);
      if ( LengthFromBar == 0 )
        goto LABEL_10;
    }
    LOBYTE(a3) = v5;
    v18 = *((__m128i *)a1 + 1);
    MmioMappedPageList = MuxGetMmioMappedPageList(
                           (char *)a1 + 824,
                           &v18,
                           a3,
                           (LengthFromBar + 4095) & 0xFFFFFFFFFFFFF000uLL,
                           &v19[v5]);
    v3 = MmioMappedPageList;
    if ( MmioMappedPageList < 0 )
      break;
LABEL_10:
    if ( *((_BYTE *)a1 + 66) == 0 && (*((_DWORD *)a1 + v5 + 17) & 4) != 0 )
      ++v5;
    if ( ++v5 >= 6u )
    {
      v10 = a1 - (struct _VIRTUAL_PCI_DEVICE *)v19;
      v11 = v19;
      for ( i = 6; i != 0; --i )
      {
        v13 = *(void **)((char *)v11 + v10 + 616);
        if ( v13 != nullptr )
          ExFreePoolWithTag(v13, 0x49435056u);
        v14 = *v11;
        *v11 = 0;
        *(__int64 *)((char *)v11++ + v10 + 616) = v14;
      }
      *((_BYTE *)a1 + 664) = 0;
      goto LABEL_19;
    }
  }
  VpciTraceError("VirtualDeviceCollectMmioMappings", 0x19E4u, nullptr, MmioMappedPageList);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      3,
      90,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      v3);
  }
LABEL_19:
  v15 = (PVOID *)v19;
  do
  {
    if ( *v15 != nullptr )
      ExFreePoolWithTag(*v15, 0x49435056u);
    ++v15;
    --v6;
  }
  while ( v6 != 0 );
  return v3;
}

// ==================== 0x140002f28: VirtualDeviceCollectResourceRequirements(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceCollectResourceRequirements(struct _VIRTUAL_PCI_DEVICE *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  CommonProxy *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // edx
  int v10; // r9d
  unsigned __int8 v11; // di
  int v12; // eax
  int v13; // eax
  __m128i v15; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 26) == 5 )
  {
    v4 = *(_OWORD *)((char *)a1 + 316);
    v5 = *(_QWORD *)((char *)a1 + 332);
    goto LABEL_11;
  }
  if ( *((_BYTE *)a1 + 64) == 0
    || (v6 = *((CommonProxy **)a1 + 105)) != nullptr && *(_DWORD *)CommonProxy::GetSharedProxyInfo(v6) == 2 )
  {
    if ( *((_BYTE *)a1 + 66) == 0 )
    {
      v4 = *(_OWORD *)((char *)a1 + 68);
      v5 = *(_QWORD *)((char *)a1 + 84);
LABEL_11:
      v16[2] = v5;
      *(_OWORD *)v16 = v4;
    }
LABEL_12:
    if ( *((_BYTE *)a1 + 66) == 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        v12 = *((_DWORD *)v16 + v11);
        if ( (v12 & 1) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 3;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              a2,
              1,
              88,
              (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids);
          }
          *((_DWORD *)v16 + v11) = 0;
        }
        else if ( (v12 & 4) != 0 )
        {
          if ( v11 == 5 )
            return (unsigned int)-1073741811;
          ++v11;
        }
        if ( ++v11 >= 6u )
        {
          qmemcpy((char *)a1 + 68, v16, 24);
          break;
        }
      }
    }
    v13 = VirtualDeviceCollectMmioMappings(a1, a2, a3);
    v8 = v13;
    if ( v13 < 0 )
    {
      VpciTraceError("VirtualDeviceCollectResourceRequirements", 0x1994u, nullptr, v13);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 89;
        goto LABEL_26;
      }
    }
    return v8;
  }
  v15 = *((__m128i *)a1 + 1);
  v7 = MuxQueryProbedBars((char *)a1 + 824, &v15, v16);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_12;
  VpciTraceError("VirtualDeviceCollectResourceRequirements", 0x1966u, nullptr, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 87;
LABEL_26:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      3,
      v10,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      v8);
  }
  return v8;
}

// ==================== 0x14000310c: VirtualDeviceCompleteSave(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceCompleteSave(struct _VIRTUAL_PCI_DEVICE *a1)
{
  int v1; // edx

  v1 = *((_DWORD *)a1 + 92);
  if ( v1 == *((_DWORD *)a1 + 93) )
  {
    *((_DWORD *)a1 + 26) = 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(v1) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v1,
        15,
        74,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1);
    }
    return 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->DeviceExtension, v1, 15, 75);
    return 3221225488LL;
  }
}

// ==================== 0x1400031bc: VirtualDeviceContinueSave(_VIRTUAL_PCI_DEVICE *,void *,ulong,ulong *,ulong *,uchar) ====================
__int64 __fastcall VirtualDeviceContinueSave(
        struct _VIRTUAL_PCI_DEVICE *a1,
        __m128i *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v5; // r14
  unsigned int v6; // r12d
  unsigned int *v7; // r13
  __m128i *v8; // rsi
  unsigned int v10; // ebp
  int v12; // eax
  __int32 v13; // ecx
  _QWORD *v14; // rdx
  _QWORD *v15; // r11
  _QWORD *v16; // rdi
  bool v17; // zf
  __int32 v18; // eax
  int v19; // eax
  __int64 v20; // r15
  unsigned int v21; // r14d
  unsigned int v22; // edi
  unsigned int v23; // eax
  __int64 v24; // r8
  _WORD *v25; // rcx
  __int64 i; // r10
  _DWORD *v27; // rdi
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned int v30; // r15d
  __int8 *v31; // rax
  char *v32; // r13
  __int64 v33; // rsi
  _DWORD *v34; // rdi
  unsigned int v35; // edx
  unsigned __int16 v36; // dx
  _DWORD **v37; // rdi
  __int64 j; // r8
  unsigned int v39; // r15d
  unsigned int v40; // edx
  __int32 **v41; // rdi
  char *v42; // rax
  __m128i *k; // r12
  __int32 *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r14
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __m128i *v50; // [rsp+88h] [rbp+10h]
  unsigned int v51; // [rsp+88h] [rbp+10h]
  int v52; // [rsp+90h] [rbp+18h]
  unsigned int v55; // [rsp+A8h] [rbp+30h]

  v50 = a2;
  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = a4;
  v8 = a2;
  v10 = 0;
  if ( *((_DWORD *)a1 + 26) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        15,
        73,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1);
    }
    return 3221225488LL;
  }
  v12 = *((_DWORD *)a1 + 92);
  *a4 = 0;
  if ( (v12 & 1) == 0 || (*((_DWORD *)a1 + 93) & 1) != 0 )
    goto LABEL_22;
  memset(&a2->m128i_u64[1], 0, 0xB8u);
  v13 = v8[3].m128i_i32[1];
  v8->m128i_i64[0] = 2;
  v13 |= 1u;
  v8[1].m128i_i64[0] = *((_QWORD *)a1 + 50);
  v8[3].m128i_i32[0] = *((_DWORD *)a1 + 92);
  v8[3].m128i_i32[1] = v13;
  v8[3].m128i_i32[1] = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(*((_DWORD *)a1 + 339) >> 6)) & 2;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 432),
    0);
  v14 = *(_QWORD **)(v5 + 440);
  v15 = v14;
  v16 = (_QWORD *)*v14;
  if ( (_QWORD *)*v14 == v14 )
    goto LABEL_21;
  while ( 1 )
  {
    if ( *((_DWORD *)v14 + 4) == *((_DWORD *)a1 + 2) && *((_DWORD *)v14 + 5) == *((_DWORD *)a1 + 3) )
    {
      if ( v14[3] == 0 && *((_QWORD *)a1 + 2) == 0 )
      {
        v17 = *((_WORD *)v14 + 16) == *((_WORD *)a1 + 12);
        goto LABEL_15;
      }
      if ( *((_DWORD *)v14 + 6) == *((_DWORD *)a1 + 4) )
        break;
    }
LABEL_16:
    v14 = v16;
    v16 = (_QWORD *)*v16;
    if ( v16 == v15 )
      goto LABEL_21;
  }
  v17 = *((_DWORD *)v14 + 7) == *((_DWORD *)a1 + 5);
LABEL_15:
  if ( !v17 )
    goto LABEL_16;
  if ( *((_BYTE *)v14 + 192) != 0 )
  {
    v8[1].m128i_i64[1] = v14[2];
    v8[2] = *(__m128i *)(v14 + 3);
    v18 = *((_DWORD *)v14 + 10);
    v8[3].m128i_i32[2] = v18;
    if ( v18 == 2 )
    {
      v8[3].m128i_i32[3] = *((unsigned __int16 *)v14 + 24) >> 1;
      memmove(&v8[4], v14 + 8, *((unsigned __int16 *)v14 + 24));
    }
  }
LABEL_21:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 432));
  *v7 += 192;
  v8 += 12;
  *((_DWORD *)a1 + 93) |= 1u;
  v50 = v8;
LABEL_22:
  if ( (*((_DWORD *)a1 + 92) & 4) != 0 && (*((_DWORD *)a1 + 93) & 4) == 0 )
  {
    v19 = *((_DWORD *)a1 + 104);
    v20 = (unsigned int)(72 * v19);
    if ( v19 != 0 )
    {
      v22 = 0;
      do
      {
        if ( *(_WORD *)(*((_QWORD *)a1 + 53) + 72LL * v22 + 2) != 0
          && (int)VirtualDeviceUpdateInterruptRequest(a1, v22) < 0 )
        {
          break;
        }
        ++v22;
      }
      while ( v22 < *((_DWORD *)a1 + 104) );
      v23 = *((_DWORD *)a1 + 104);
      v21 = v20 + 136;
      if ( v23 != 0 )
      {
        v24 = 0;
        v25 = (_WORD *)(*((_QWORD *)a1 + 53) + 2LL);
        for ( i = v23; i != 0; --i )
        {
          if ( *v25 != 0 )
          {
            v27 = *(_DWORD **)(v24 + *((_QWORD *)a1 + 55));
            v28 = (unsigned __int16)*v25;
            do
            {
              v21 += *v27 + 8;
              v27 += 72;
              --v28;
            }
            while ( v28 != 0 );
          }
          v25 += 36;
          v24 += 8;
        }
      }
    }
    else
    {
      v21 = 208;
    }
    if ( v21 + *v7 > 0x10000 )
    {
      v10 = 0x80000005;
      *a5 = v21;
      return v10;
    }
    memset(v8, 0, v21);
    *(__m128i *)((char *)v8 + 8) = *((__m128i *)a1 + 28);
    *(__m128i *)((char *)v8 + 24) = *((__m128i *)a1 + 29);
    *(__m128i *)((char *)v8 + 40) = *((__m128i *)a1 + 30);
    *(__m128i *)((char *)v8 + 56) = *((__m128i *)a1 + 31);
    *(__m128i *)((char *)v8 + 72) = *((__m128i *)a1 + 32);
    *(__m128i *)((char *)v8 + 88) = *((__m128i *)a1 + 33);
    *(__m128i *)((char *)v8 + 104) = *((__m128i *)a1 + 34);
    v8[7].m128i_i64[1] = *((_QWORD *)a1 + 70);
    v8[8].m128i_i32[0] = *((_DWORD *)a1 + 104);
    if ( *((_DWORD *)a1 + 104) != 0 )
    {
      memmove(&v8[8].m128i_u64[1], *((const void **)a1 + 53), (unsigned int)v20);
      v29 = v20 + 136;
      v30 = 0;
      v31 = &v8->m128i_i8[v29];
      if ( *((_DWORD *)a1 + 104) != 0 )
      {
        v32 = v31;
        do
        {
          if ( *(_WORD *)(*((_QWORD *)a1 + 53) + 72LL * v30 + 2) != 0 )
          {
            v33 = *(_QWORD *)(*((_QWORD *)a1 + 55) + 8LL * v30);
            do
            {
              v34 = (_DWORD *)(v33 + 288LL * v6);
              memmove(v32, v34, (unsigned int)(*v34 + 8));
              ++v6;
              v32 += (unsigned int)(*v34 + 8);
            }
            while ( v6 < *(unsigned __int16 *)(*((_QWORD *)a1 + 53) + 72LL * v30 + 2) );
            v6 = 0;
          }
          ++v30;
        }
        while ( v30 < *((_DWORD *)a1 + 104) );
        v8 = v50;
        v10 = 0;
        v7 = a4;
      }
    }
    *v7 += v21;
    v8 = (__m128i *)((char *)v8 + v21);
    *((_DWORD *)a1 + 93) |= 4u;
  }
  if ( (*((_DWORD *)a1 + 92) & 0x10) != 0 && (*((_DWORD *)a1 + 93) & 0x10) == 0 )
  {
    v35 = 96;
    v55 = 0;
    if ( (*((_DWORD *)a1 + 170) & 0xFFFFFFFD) != 0 )
    {
      v10 = 0xC0000184;
      v36 = 5214;
    }
    else
    {
      if ( *((_QWORD *)a1 + 98) == 0 )
      {
        v37 = (_DWORD **)((char *)a1 + 568);
        for ( j = 6; j != 0; --j )
        {
          if ( *v37 != nullptr )
            v35 += 48 * **v37;
          ++v37;
        }
        v39 = v35 - 48;
        if ( v35 <= 0x60 )
          v39 = v35;
        if ( v39 + *v7 > 0x10000 )
        {
          v10 = 0x80000005;
          *a5 = v39;
          return v10;
        }
        memset(v8, 0, v39);
        v40 = 0;
        v41 = (__int32 **)((char *)a1 + 568);
        v51 = 0;
        v42 = (char *)(a1 - (struct _VIRTUAL_PCI_DEVICE *)v8);
        for ( k = v8; ; k = (__m128i *)((char *)k + 4) )
        {
          k[1].m128i_i32[2] = *(_DWORD *)&v42[(_QWORD)k + 68];
          if ( *v41 != nullptr )
          {
            k->m128i_i32[0] = **v41;
            v44 = *v41;
            v45 = 0;
            v52 = 0;
            if ( **v41 != 0 )
            {
              while ( 1 )
              {
                v46 = 20 * v45;
                *(_QWORD *)&v44[20 * v45 + 10] = 0;
                v47 = *(_QWORD *)&(*v41)[20 * v45 + 6];
                if ( v47 != 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int32 *, _QWORD))(*(_QWORD *)a1 + 344LL))(
                          *(_QWORD *)(*(_QWORD *)a1 + 104LL),
                          v47,
                          &(*v41)[v46 + 10],
                          0);
                  if ( (v10 & 0x80000000) != 0 )
                    return v10;
                }
                *(_QWORD *)&(*v41)[v46 + 12] = 0;
                v48 = *(_QWORD *)&(*v41)[v46 + 8];
                if ( v48 != 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int32 *, _QWORD))(*(_QWORD *)a1 + 336LL))(
                          *(_QWORD *)(*(_QWORD *)a1 + 104LL),
                          v48,
                          &(*v41)[v46 + 12],
                          0);
                  if ( (v10 & 0x80000000) != 0 )
                    return v10;
                }
                v49 = 3LL * v55++;
                v8[v49 + 4].m128i_i64[0] = *(_QWORD *)&(*v41)[v46 + 2];
                v8[v49 + 4].m128i_i64[1] = *(_QWORD *)&(*v41)[v46 + 4];
                v8[v49 + 5].m128i_i64[0] = *(_QWORD *)&(*v41)[v46 + 10];
                v8[v49 + 5].m128i_i64[1] = *(_QWORD *)&(*v41)[v46 + 12];
                v45 = (unsigned int)(v52 + 1);
                v44 = *v41;
                v52 = v45;
                if ( (unsigned int)v45 >= **v41 )
                {
                  v40 = v51;
                  break;
                }
              }
            }
          }
          else
          {
            k->m128i_i32[0] = 0;
          }
          v42 = (char *)(a1 - (struct _VIRTUAL_PCI_DEVICE *)v8);
          ++v40;
          ++v41;
          v51 = v40;
          if ( v40 >= 6 )
          {
            *v7 += v39;
            *((_DWORD *)a1 + 93) |= 0x10u;
            return v10;
          }
        }
      }
      v10 = 0xC00000BB;
      v36 = 5222;
    }
    VpciTraceError("VirtualDeviceContinueSave", v36, *(const struct _VSP_FILE_CONTEXT **)a1, v10);
  }
  return v10;
}

// ==================== 0x140003860: VirtualDeviceDereference(_VIRTUAL_PCI_DEVICE *,_VIRTUAL_PCI_DEVICE_REFERENCE_REASON) ====================
void __fastcall VirtualDeviceDereference(struct _VIRTUAL_PCI_DEVICE *a1, _VIRTUAL_PCI_DEVICE_REFERENCE_REASON a2)
{
  signed __int32 v2; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 23);
  if ( v2 == -1 )
    __fastfail(0xEu);
  if ( v2 == 0 )
    VirtualDeviceDestroy(a1);
}

// ==================== 0x140003890: VirtualDeviceDestroy(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceDestroy(struct _EX_RUNDOWN_REF **P)
{
  struct _IO_WORKITEM *v2; // rcx
  int v3; // eax
  __int64 v4; // rsi
  char *v5; // rdi
  void *v6; // rcx
  struct _EX_RUNDOWN_REF *v7; // rcx
  unsigned int i; // edi
  PVOID Ptr; // rcx
  struct _EX_RUNDOWN_REF *v10; // rcx
  struct _EX_RUNDOWN_REF *v11; // rcx
  struct _EX_RUNDOWN_REF *v12; // rcx
  struct _EX_RUNDOWN_REF *v13; // rcx
  struct _EX_RUNDOWN_REF *v14; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      2,
      50,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)P);
  v2 = (struct _IO_WORKITEM *)P[163];
  if ( v2 != nullptr )
    IoFreeWorkItem(v2);
  v3 = *((_DWORD *)P + 26);
  v4 = 6;
  if ( v3 != 3 && v3 != 6 )
  {
    if ( (*((_DWORD *)P + 339) & 1) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( (*((_DWORD *)P + 339) & 0x700) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( *((_DWORD *)P + 340) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( (*((_DWORD *)P + 339) & 0x1000) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *((_BYTE *)P + 64) != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  if ( *P != nullptr )
    ExReleaseRundownProtection(*P + 2);
  v5 = (char *)(P + 71);
  do
  {
    v6 = *((void **)v5 + 6);
    if ( v6 != nullptr )
      ExFreePoolWithTag(v6, 0x49435056u);
    if ( *(_QWORD *)v5 != 0 )
      ExFreePoolWithTag(*(PVOID *)v5, 0x49435056u);
    v5 += 8;
    --v4;
  }
  while ( v4 != 0 );
  v7 = P[53];
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0x49435056u);
  if ( P[55] != nullptr )
  {
    for ( i = 0; i < *((_DWORD *)P + 104); ++i )
    {
      Ptr = P[55][i].Ptr;
      if ( Ptr != nullptr )
        ExFreePoolWithTag(Ptr, 0x49435056u);
    }
    ExFreePoolWithTag(P[55], 0x49435056u);
  }
  v10 = P[54];
  if ( v10 != nullptr )
    ExFreePoolWithTag(v10, 0x49435056u);
  v11 = P[43];
  if ( v11 != nullptr )
    ExFreePoolWithTag(v11, 0x49435056u);
  v12 = P[49];
  if ( v12 != nullptr )
    ExFreePoolWithTag(v12, 0x49435056u);
  v13 = P[84];
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0x49435056u);
  if ( P[12] != nullptr )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( P[45] != nullptr )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  v14 = P[164];
  if ( v14 != nullptr )
    ObfDereferenceObjectWithTag(v14, 0x49435056u);
  ExFreePoolWithTag(P, 0x49435056u);
}

// ==================== 0x140003b30: VirtualDeviceDetach(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceDetach(struct _VIRTUAL_PCI_DEVICE *a1)
{
  int v1; // eax
  unsigned int v3; // r14d
  unsigned int v4; // ebp
  __int64 v5; // r15
  __int64 v6; // r12
  int v7; // eax
  char v8; // r13
  int v9; // edx
  int v10; // r8d
  PDEVICE_OBJECT v11; // rcx
  int v12; // r9d
  char v13; // dl
  int v14; // [rsp+20h] [rbp-48h]

  v1 = *((_DWORD *)a1 + 26);
  if ( v1 == 3 || v1 == 6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v11 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
      return;
    v12 = 42;
    v13 = 5;
LABEL_19:
    WPP_RECORDER_SF_q(
      v11->DeviceExtension,
      v13,
      6,
      v12,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1);
    return;
  }
  if ( (*((_DWORD *)a1 + 339) & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v11 = WPP_GLOBAL_Control;
    v12 = 44;
    v13 = 2;
    goto LABEL_19;
  }
  v3 = *((_DWORD *)a1 + 96);
  v4 = 0;
  if ( v3 == 0 )
    v3 = 1;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = VirtualDeviceDetachHv(a1, v6 + *((_QWORD *)a1 + 50));
    v8 = v7;
    if ( v7 < 0 )
    {
      VpciTraceError("VirtualDeviceDetach", 0xACCu, nullptr, v7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 3;
        WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, v9, v10, 43, v14, (char)a1, v4, v8);
      }
    }
    if ( v4 < *((_DWORD *)a1 + 96) )
      *(_QWORD *)(v5 + *((_QWORD *)a1 + 49)) = 0;
    ++v4;
    ++v6;
    v5 += 8;
  }
  while ( v4 < v3 );
  _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFFFE);
}

// ==================== 0x140003ca8: VirtualDeviceDetachHv(_VIRTUAL_PCI_DEVICE *,unsigned __int64) ====================
__int64 __fastcall VirtualDeviceDetachHv(const struct _VSP_FILE_CONTEXT **a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx

  VpciTraceInfoMsg(
    "VirtualDeviceDetachHv",
    0xA74u,
    *a1,
    "Detaching device from partition: LogicalDeviceID = 0x%llx",
    a2);
  v4 = WinHvDetachDevice(*((_QWORD *)*a1 + 12), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    VpciTraceError("VirtualDeviceDetachHv", 0xA84u, nullptr, v4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        2,
        41,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v5);
    }
  }
  else if ( (*((_DWORD *)a1 + 15) & 0x900) == 0x100 )
  {
    (*((void (__fastcall **)(_QWORD))*a1 + 50))(*((_QWORD *)*a1 + 13));
  }
  return v5;
}

// ==================== 0x140003d84: VirtualDeviceEndPersistedPhu(_VIRTUAL_PCI_DEVICE *,_VID_KM_INTERFACE *) ====================
void __fastcall VirtualDeviceEndPersistedPhu(const struct _VSP_FILE_CONTEXT **a1, struct _VID_KM_INTERFACE *a2)
{
  _DWORD **v4; // rdx
  __int64 i; // r10
  _DWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // edx
  int v10; // r9d
  char v11; // al
  _BYTE v12[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h]

  v12[0] = 0;
  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v13,
    *a1,
    "DeviceEndPhu",
    0,
    false);
  v4 = (_DWORD **)(a1 + 71);
  for ( i = 6; i != 0; --i )
  {
    v6 = *v4;
    if ( *v4 != nullptr )
    {
      v7 = 0;
      if ( *v6 != 0 )
      {
        do
        {
          v8 = 5 * v7;
          v7 = (unsigned int)(v7 + 1);
          v8 *= 2;
          *(_QWORD *)&v6[2 * v8 + 10] = 0;
          *(_QWORD *)&(*v4)[2 * v8 + 12] = 0;
          v6 = *v4;
        }
        while ( (unsigned int)v7 < **v4 );
      }
    }
    ++v4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _VSP_FILE_CONTEXT *, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    a1[45],
    0);
  if ( (*((int (__fastcall **)(_QWORD, _QWORD, GUID *, char *, _QWORD, _QWORD))a2 + 20))(
         *((_QWORD *)*a1 + 13),
         0,
         &GUID_VPCI_DEVICE_SAVE_TYPE_ID,
         (char *)a1 + 32,
         0,
         0) >= 0 )
  {
    if ( (*((int (__fastcall **)(_QWORD, char *, _BYTE *))a2 + 22))(*((_QWORD *)*a1 + 13), (char *)a1 + 32, v12) >= 0 )
    {
      v11 = v12[0];
      if ( v12[0] != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq_guid_(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            15,
            85,
            (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
            (char)a1,
            *(_BYTE *)a1 + 104,
            (__int64)(a1 + 4));
          v11 = v12[0];
        }
        if ( v11 != 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      if ( (*((int (__fastcall **)(_QWORD, _QWORD, char *))a2 + 19))(*((_QWORD *)*a1 + 13), 0, (char *)a1 + 32) >= 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_19;
      }
      v10 = 86;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_19:
        VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)a1);
        *((_DWORD *)a1 + 26) = 0;
        VirtualDeviceUnLockState((struct _VIRTUAL_PCI_DEVICE *)a1);
        goto LABEL_20;
      }
      v10 = 84;
    }
    WPP_RECORDER_SF_qq_guid_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      15,
      v10,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1,
      *(_BYTE *)a1 + 104,
      (__int64)(a1 + 4));
    goto LABEL_19;
  }
LABEL_20:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, const struct _VSP_FILE_CONTEXT *))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    a1[45]);
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v13, 0);
  if ( v14 != 0 )
    VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v13, -1073741823);
}

// ==================== 0x140003ff8: VirtualDeviceFreeAllPersistedPhu(_VPCI_VSP_DEVICE_CONTEXT *,_GUID,unsigned __int64,_VID_KM_INTERFACE *) ====================
void __fastcall VirtualDeviceFreeAllPersistedPhu(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        _GUID *a2,
        __int64 a3,
        struct _VID_KM_INTERFACE *a4)
{
  char v5; // si
  int v7; // edx
  unsigned __int16 *Pool2; // rbx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  __int128 v13; // [rsp+140h] [rbp+40h] BYREF

  v5 = (char)a1;
  v13 = 0;
  Pool2 = ExAllocatePool2(64, 0x10000, 1229148246);
  if ( Pool2 != nullptr )
  {
    if ( (*((int (__fastcall **)(_QWORD, _GUID *, GUID *, _QWORD, __int128 *, _QWORD))a4 + 20))(
           0,
           a2,
           &GUID_VPCI_DEVICE_SAVE_TYPE_ID,
           0,
           &v13,
           0) >= 0 )
    {
      (*((void (__fastcall **)(_QWORD, _GUID *, __int128 *, unsigned __int16 *))a4 + 28))(0, a2, &v13, Pool2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_q_guid__guid_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          v12,
          81,
          0x10000,
          v5,
          (__int64)a2,
          (__int64)&v13,
          (char)Pool2);
      }
    }
    ExFreePoolWithTag(Pool2, 0x49435056u);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q_guid_(WPP_GLOBAL_Control->DeviceExtension, v7, v9, v10);
  }
}

// ==================== 0x140004398: VirtualDeviceInitializeHvInterruptTarget(uint,uchar,uint,ushort const *,_VPCI_HV_INTERRUPT_TARGET *,ulong *) ====================
__int64 __fastcall VirtualDeviceInitializeHvInterruptTarget(
        int a1,
        char a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        union _VPCI_HV_INTERRUPT_TARGET *a5,
        unsigned int *a6)
{
  unsigned int v10; // edi
  int v11; // edx
  unsigned int v12; // r8d
  unsigned __int16 v13; // r11
  unsigned __int64 v14; // r9
  unsigned int v15; // eax

  v10 = 0;
  memset((char *)a5 + 4, 0, 0x114u);
  *(_DWORD *)a5 = a1;
  v11 = 1;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      return (unsigned int)-1073741811;
  }
  else if ( a3 > 1 )
  {
    *((_DWORD *)a5 + 1) |= 1u;
LABEL_7:
    *((_QWORD *)a5 + 1) = 0;
    *((_DWORD *)a5 + 1) |= 2u;
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = a4[v13];
      if ( (unsigned __int16)v14 >= 0x800u )
        break;
      v15 = a4[v13];
      if ( v12 > (unsigned int)v14 )
        v15 = v12;
      v12 = v15;
      ++v13;
      *((_QWORD *)a5 + (v14 >> 6) + 3) |= 1LL << ((int)v14 % 64);
      if ( v13 >= a3 )
      {
        *((_QWORD *)a5 + 2) = (2 << (v15 >> 6)) - 1;
        *a6 = 8 * (v15 >> 6) + 32;
        return v10;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        6,
        53,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v14);
    }
    return (unsigned int)-1073741811;
  }
  if ( a3 == 0 )
    return (unsigned int)-1073741811;
  goto LABEL_7;
}

// ==================== 0x1400044f0: VirtualDeviceInvalidateBlock(_PROXY_MUX_CLIENT *,ushort,unsigned __int64) ====================
void __fastcall VirtualDeviceInvalidateBlock(KSPIN_LOCK *a1, __int16 a2, __int64 a3)
{
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // al
  struct _KEVENT *v7; // rcx
  KIRQL v8; // si

  if ( *((_WORD *)a1 - 400) == a2 || a2 == -1 )
  {
    v5 = a1 + 62;
    v6 = KeAcquireSpinLockRaiseToDpc(a1 + 62);
    v7 = (struct _KEVENT *)a1[61];
    v8 = v6;
    a1[63] |= a3;
    if ( v7 != nullptr )
      KeSetEvent(v7, 0, 0);
    KeReleaseSpinLock(v5, v8);
  }
}

// ==================== 0x140004588: VirtualDeviceMapGpaRangeToMemoryBlock(_VSP_FILE_CONTEXT *,uchar,unsigned __int64,_VPCI_MAPPED_MMIO_REGION *) ====================
__int64 __fastcall VirtualDeviceMapGpaRangeToMemoryBlock(
        struct _VSP_FILE_CONTEXT *a1,
        char a2,
        __int64 a3,
        struct _VPCI_MAPPED_MMIO_REGION *a4)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  char v8; // r14
  __int64 (__fastcall *v9)(_QWORD, _QWORD, unsigned __int64, unsigned __int64); // rax
  int v10; // eax
  unsigned int v11; // edi
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+20h] [rbp-48h]

  v6 = *((_QWORD *)a4 + 5);
  v7 = *((_QWORD *)a4 + 1);
  v8 = a3;
  if ( v6 != 0 )
  {
    v9 = *((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))a1 + 44);
  }
  else
  {
    v9 = *((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))a1 + 33);
    LODWORD(v6) = 256;
    if ( a2 != 2 )
      LODWORD(v6) = 0;
  }
  v16 = v6;
  v10 = v9(*((_QWORD *)a1 + 13), *((_QWORD *)a4 + 2), (unsigned __int64)(a3 + *(_QWORD *)a4) >> 12, v7 >> 12);
  v11 = v10;
  if ( v10 < 0 )
  {
    VpciTraceError("VirtualDeviceMapGpaRangeToMemoryBlock", 0x128Eu, nullptr, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qIiIId(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        v13,
        v14,
        v16,
        (char)a1,
        *((_QWORD *)a1 + 12),
        v8 + *(_QWORD *)a4,
        *((_QWORD *)a4 + 1),
        *((_QWORD *)a4 + 5),
        v11);
  }
  return v11;
}

// ==================== 0x140004690: VirtualDeviceNotifyRemapRequestAndWait(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceNotifyRemapRequestAndWait(struct _VIRTUAL_PCI_DEVICE *a1)
{
  unsigned int v2; // edi
  char v3; // si
  KIRQL v4; // al
  struct _KEVENT *v5; // rcx
  KIRQL v6; // r14
  unsigned int Settings; // r8d
  union _LARGE_INTEGER v8; // rdx
  const struct _VSP_FILE_CONTEXT *v9; // r8
  unsigned __int32 v10; // eax
  unsigned int Timeout; // [rsp+20h] [rbp-28h]
  union _LARGE_INTEGER v13; // [rsp+50h] [rbp+8h] BYREF

  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)a1);
  v2 = 0;
  v3 = 1;
  if ( (*((_DWORD *)a1 + 339) & 0x10) != 0 )
    _InterlockedExchange((volatile __int32 *)a1 + 204, 259);
  else
    v3 = 0;
  *((_BYTE *)a1 + 664) = 1;
  KeResetEvent((PRKEVENT)a1 + 33);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 165);
  v5 = *((struct _KEVENT **)a1 + 164);
  v6 = v4;
  *((_BYTE *)a1 + 1344) = 1;
  if ( v5 != nullptr )
    KeSetEvent(v5, 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 165, v6);
  VirtualDeviceUnLockState(a1);
  if ( v3 != 0 )
  {
    Settings = VpciReadSettings(&stru_1400105F0, 0x1Eu);
    if ( Settings == 0 )
      Settings = 30;
    v8.QuadPart = -10000000LL * Settings;
    Timeout = Settings;
    v9 = *(const struct _VSP_FILE_CONTEXT **)a1;
    v13 = v8;
    VpciTraceInfoMsg(
      "VirtualDeviceNotifyRemapRequestAndWait",
      0x1A7Au,
      v9,
      "Waiting for MMIO remapping, timeout = %u secs",
      Timeout);
    KeWaitForSingleObject((char *)a1 + 792, Executive, 0, 0, &v13);
    *((_BYTE *)a1 + 1344) = 0;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 204, -1073740534, 259);
    if ( v10 == 259 )
      return (unsigned __int32)-1073740534;
    return v10;
  }
  return v2;
}

// ==================== 0x1400047f8: VirtualDeviceNotifyRemoval(_VIRTUAL_PCI_DEVICE *,_VPCI_DEVICE_REMOVAL_REASON,long) ====================
void __fastcall VirtualDeviceNotifyRemoval(KSPIN_LOCK *a1, enum _VPCI_DEVICE_REMOVAL_REASON a2, int a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // al
  struct _KEVENT *v8; // rcx
  KIRQL v9; // r14

  v3 = a1 + 165;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 165);
  v8 = (struct _KEVENT *)a1[164];
  v9 = v7;
  *((_DWORD *)a1 + 334) = a2;
  *((_DWORD *)a1 + 335) = a3;
  if ( v8 != nullptr )
    KeSetEvent(v8, 0, 0);
  KeReleaseSpinLock(v3, v9);
}

// ==================== 0x140004890: VirtualDeviceQueryInterrupts(_VIRTUAL_PCI_DEVICE *,uint,_VPCI_MAPPED_INTERRUPT_ENTRY const *,_VPCI_MAPPED_INTERRUPT_ENTRY *,uchar *) ====================
__int64 __fastcall VirtualDeviceQueryInterrupts(
        struct _VIRTUAL_PCI_DEVICE *a1,
        unsigned int a2,
        const struct _VPCI_MAPPED_INTERRUPT_ENTRY *a3,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // r10d
  struct _VIRTUAL_PCI_DEVICE *v6; // rdx
  unsigned __int8 v7; // r15
  unsigned int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r13d
  _DWORD *v11; // r14
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // edx
  int v16; // edx
  int v18; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-4Ch]
  struct _VIRTUAL_PCI_DEVICE *v20; // [rsp+38h] [rbp-48h]
  void *v21; // [rsp+40h] [rbp-40h]
  unsigned __int8 *v22; // [rsp+48h] [rbp-38h]
  _DWORD v23[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF

  v20 = a1;
  v5 = a2;
  v22 = a5;
  v19 = a2;
  v6 = a1;
  *a5 = 0;
  v21 = a4;
  v18 = 0;
  v7 = 1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  memset(v23, 0, sizeof(v23));
  v23[0] = 1;
  v24 = 0;
  if ( v5 == 0 )
  {
LABEL_19:
    *v22 = v7;
    return v8;
  }
  v11 = (_DWORD *)((char *)a3 + 4);
  v12 = a4 - a3;
  while ( 1 )
  {
    if ( *((_WORD *)v11 - 1) == 0 )
    {
      ++v10;
      goto LABEL_11;
    }
    memset(&v23[2], 0, 8u);
    v13 = *(_QWORD *)v6;
    v14 = *((_QWORD *)v6 + 50);
    v23[2] = v11[1];
    v23[3] = *v11;
    v8 = WinHvQueryDeviceInterruptTarget(*(_QWORD *)(v13 + 96), v14, v23, 0, &v18, &v24);
    if ( (v8 & 0x80000000) != 0 )
      break;
    v16 = v18 != 0;
    if ( v16 != v7 )
    {
      if ( v9 != 0 )
      {
        v8 = 0xC000000D;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            6,
            63,
            (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
            13);
        }
LABEL_14:
        memset(v21, 0, 72LL * v9);
        return v8;
      }
      v7 = 0;
    }
    v6 = v20;
    if ( (*((_DWORD *)v20 + 15) & 0x800) != 0 )
      goto LABEL_19;
    v9 = v10 + 1;
    v5 = v19;
    ++v10;
    *(_QWORD *)((char *)v11 + v12 + 4) = DWORD2(v24);
    *(_DWORD *)((char *)v11 + v12) = HIDWORD(v24);
    *(_WORD *)((char *)v11 + v12 - 2) = *((_WORD *)v11 - 1);
LABEL_11:
    v11 += 18;
    if ( v10 >= v5 )
      goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      6,
      62,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      v8);
  }
  if ( v9 != 0 )
    goto LABEL_14;
  return v8;
}

// ==================== 0x140004ac0: VirtualDeviceReference(_VIRTUAL_PCI_DEVICE *,_VIRTUAL_PCI_DEVICE_REFERENCE_REASON) ====================
void __fastcall VirtualDeviceReference(struct _VIRTUAL_PCI_DEVICE *a1, enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON a2)
{
  if ( _InterlockedIncrement((volatile signed __int32 *)a1 + 23) == 0 )
    __fastfail(0xEu);
}

// ==================== 0x140004ad8: VirtualDeviceRestore(_VIRTUAL_PCI_DEVICE *,void *,ulong,uchar) ====================
__int64 __fastcall VirtualDeviceRestore(struct _VIRTUAL_PCI_DEVICE *a1, _DWORD *a2, unsigned __int64 a3, char a4)
{
  _DWORD *v4; // r14
  unsigned __int64 v6; // r15
  unsigned int v7; // esi
  unsigned int v8; // r8d
  int v9; // edx
  int *v10; // rbx
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // r12
  unsigned int v15; // r13d
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  void *v19; // rcx
  size_t v20; // r8
  unsigned __int64 v21; // rbp
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  __int64 v24; // rdx
  int v25; // edx
  unsigned int i; // edx
  unsigned __int16 *v27; // rcx
  __int64 v28; // r9
  unsigned __int16 *v29; // rax
  __int128 v30; // xmm1
  unsigned int v31; // edx
  unsigned int v32; // r9d
  unsigned int *v33; // r10
  unsigned int v34; // ecx
  __int64 v35; // rbx
  unsigned int v36; // ecx
  unsigned __int16 **v37; // rbp
  unsigned int v38; // r10d
  unsigned int v39; // ebx
  _DWORD *v40; // r13
  __int64 v41; // r12
  unsigned __int16 *Pool2; // rax
  unsigned int v43; // r9d
  unsigned __int16 *v44; // r8
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  int v48; // ecx
  unsigned int v49; // r12d
  unsigned __int16 *v50; // rax
  void *v51; // rcx
  unsigned int v52; // ebx
  void *v53; // rcx
  void *v54; // rcx
  int v56; // [rsp+30h] [rbp-68h]
  unsigned int v57; // [rsp+34h] [rbp-64h]
  int v58; // [rsp+34h] [rbp-64h]
  __int64 v59; // [rsp+38h] [rbp-60h]
  unsigned int *v60; // [rsp+40h] [rbp-58h]
  _DWORD *v61; // [rsp+40h] [rbp-58h]
  unsigned __int16 *v62; // [rsp+48h] [rbp-50h]
  unsigned __int64 v63; // [rsp+48h] [rbp-50h]
  int v64; // [rsp+A0h] [rbp+8h]
  unsigned int v65; // [rsp+A8h] [rbp+10h]
  unsigned int v66; // [rsp+A8h] [rbp+10h]
  int v67; // [rsp+B0h] [rbp+18h]
  char v68; // [rsp+B8h] [rbp+20h]

  v68 = a4;
  v67 = a3;
  v4 = a2;
  v6 = 0;
  v7 = 0;
  v64 = 0;
  v60 = nullptr;
  v65 = 0;
  if ( *((_DWORD *)a1 + 26) == 0 )
  {
    v6 = 192;
    if ( (unsigned int)a3 < 0xC0 )
      goto LABEL_3;
    *((_DWORD *)a1 + 28) = *a2;
    *((_DWORD *)a1 + 29) = a2[1];
    *((_QWORD *)a1 + 50) = *((_QWORD *)a2 + 2);
    *((_DWORD *)a1 + 40) = a2[12];
    *((_QWORD *)a1 + 15) = *((_QWORD *)a2 + 1);
    *((_QWORD *)a1 + 18) = *((_QWORD *)a2 + 4);
    *((_WORD *)a1 + 76) = *((_WORD *)a2 + 20);
    v8 = a2[12];
    *((_QWORD *)a1 + 47) = v8;
    if ( *a2 > 2u )
    {
LABEL_3:
      v7 = 0xC0000010;
      *((_DWORD *)a1 + 26) = 8;
      v64 = -1073741808;
      goto LABEL_94;
    }
    v9 = a2[13];
    if ( a4 != (v9 & 1) || a4 != 0 && (((unsigned __int8)v9 ^ (unsigned __int8)(*((_DWORD *)a1 + 339) >> 6)) & 2) != 0 )
      goto LABEL_6;
    *((_DWORD *)a1 + 26) = (v9 & 1) + 4;
    if ( v8 == 0 )
      goto LABEL_6;
    LODWORD(a3) = v67;
    v4 += 48;
    *((_DWORD *)a1 + 95) = 1;
  }
  v10 = (int *)((char *)a1 + 376);
  v11 = *((_DWORD *)a1 + 94);
  if ( (v11 & 2) != 0 )
  {
    v12 = *((_DWORD *)a1 + 95);
    if ( (v12 & 2) == 0 )
    {
      v6 += 12LL;
      if ( (unsigned int)a3 < v6 )
        return v7;
      *((_QWORD *)a1 + 38) = *(_QWORD *)v4;
      v13 = v4[2];
      v4 += 3;
      *((_DWORD *)a1 + 78) = v13;
      *((_DWORD *)a1 + 95) = v12 | 2;
    }
  }
  if ( (v11 & 4) == 0 || (*((_DWORD *)a1 + 95) & 4) != 0 )
  {
LABEL_52:
    if ( (*v10 & 0x10) != 0 && (*((_DWORD *)a1 + 95) & 0x10) == 0 )
    {
      if ( a4 != 0 )
      {
        a3 = (unsigned int)a3;
        v63 = a3;
        if ( (unsigned int)a3 < v6 + 96 )
          return 0;
        v61 = v4;
        v37 = (unsigned __int16 **)((char *)a1 + 568);
        v38 = 0;
        v66 = 0;
        v39 = 48;
        v58 = 0;
        v40 = v4;
        while ( 1 )
        {
          v41 = (unsigned int)*v40;
          if ( (unsigned int)v41 > 0x800 || a3 < v6 + 48 * v41 + v39 )
            break;
          if ( (_DWORD)v41 != 0 )
          {
            Pool2 = ExAllocatePool2(256, 80 * v41 + 8, 1229148246);
            *v37 = Pool2;
            if ( Pool2 == nullptr )
              goto LABEL_27;
            v43 = 0;
            v38 = v66;
            *(_DWORD *)Pool2 = *v40;
            v44 = *v37;
            if ( *(_DWORD *)*v37 != 0 )
            {
              do
              {
                v45 = v43++;
                v46 = 5 * v45;
                v47 = v38;
                v46 *= 2;
                ++v38;
                *(_QWORD *)&v44[4 * v46 + 4] = *(_QWORD *)&v4[12 * v47 + 16];
                *(_QWORD *)&v44[4 * v46 + 8] = *(_QWORD *)&v4[12 * v47 + 18];
                *(_QWORD *)&v44[4 * v46 + 20] = *(_QWORD *)&v4[12 * v47 + 20];
                *(_QWORD *)&v44[4 * v46 + 24] = *(_QWORD *)&v4[12 * v47 + 22];
                v44 = *v37;
              }
              while ( v43 < *(_DWORD *)*v37 );
              v66 = v38;
            }
            a3 = v63;
            v39 += 48 * v41;
          }
          ++v37;
          ++v40;
          if ( (unsigned int)++v58 >= 6 )
          {
            if ( v39 < 0x60 )
              v39 = 96;
            LODWORD(v6) = v39 + v6;
            v4 = (_DWORD *)((char *)v4 + v39);
            *(_OWORD *)((char *)a1 + 316) = *(_OWORD *)(v61 + 6);
            *(_QWORD *)((char *)a1 + 332) = *((_QWORD *)v61 + 5);
            if ( v38 != 0 && (*((_DWORD *)a1 + 15) & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)a1 + 339, 8u);
            *((_DWORD *)a1 + 95) |= 0x10u;
            v10 = (int *)((char *)a1 + 376);
            goto LABEL_83;
          }
        }
      }
      goto LABEL_6;
    }
LABEL_83:
    v48 = *v10;
    if ( (*v10 & 8) != 0 && (*((_DWORD *)a1 + 95) & 8) == 0 )
    {
      v49 = v67 - v6;
      if ( v67 != (_DWORD)v6 )
      {
        v50 = ExAllocatePool2(64, v49, 1229148246);
        *((_QWORD *)a1 + 43) = v50;
        if ( v50 == nullptr )
        {
          v7 = 0xC000009A;
          goto LABEL_88;
        }
        memmove(v50, v4, v49);
        v48 = *v10;
        *((_DWORD *)a1 + 88) = v49;
      }
      *((_DWORD *)a1 + 95) |= 8u;
    }
    if ( v48 == *((_DWORD *)a1 + 95) )
    {
      if ( (v7 & 0x80000000) != 0 )
        goto LABEL_94;
      return v7;
    }
    v7 = 0xC0000010;
LABEL_88:
    v64 = v7;
    goto LABEL_94;
  }
  if ( (unsigned int)a3 < v6 + 8 )
    return v7;
  v14 = (unsigned int)v4[32];
  if ( (_DWORD)v14 != 0 )
  {
    if ( (unsigned int)v14 > 0x200 )
    {
LABEL_6:
      v7 = 0xC0000010;
LABEL_7:
      v64 = v7;
      *((_DWORD *)a1 + 26) = 8;
      goto LABEL_94;
    }
    v15 = 72 * v14 + 136;
    if ( *((_DWORD *)a1 + 28) == 0 )
      v15 += 144 * v14;
  }
  else
  {
    v15 = 208;
  }
  if ( (unsigned int)a3 < v6 + v15 )
    goto LABEL_6;
  *((_OWORD *)a1 + 28) = *(_OWORD *)(v4 + 2);
  *((_OWORD *)a1 + 29) = *(_OWORD *)(v4 + 6);
  *((_OWORD *)a1 + 30) = *(_OWORD *)(v4 + 10);
  *((_OWORD *)a1 + 31) = *(_OWORD *)(v4 + 14);
  *((_OWORD *)a1 + 32) = *(_OWORD *)(v4 + 18);
  *((_OWORD *)a1 + 33) = *(_OWORD *)(v4 + 22);
  *((_OWORD *)a1 + 34) = *(_OWORD *)(v4 + 26);
  *((_QWORD *)a1 + 70) = *((_QWORD *)v4 + 15);
  *((_DWORD *)a1 + 104) = v14;
  if ( (_DWORD)v14 == 0 )
  {
LABEL_51:
    v10 = (int *)((char *)a1 + 376);
    v6 += v15;
    v4 = (_DWORD *)((char *)v4 + v15);
    *((_DWORD *)a1 + 95) |= 4u;
    goto LABEL_52;
  }
  v16 = ExAllocatePool2(64, 8 * v14, 1229148246);
  *((_QWORD *)a1 + 55) = v16;
  if ( v16 == nullptr
    || (v17 = ExAllocatePool2(64, (unsigned int)(72 * v14), 1229148246), *((_QWORD *)a1 + 53) = v17, v17 == nullptr)
    || (v18 = ExAllocatePool2(64, (unsigned int)(72 * v14), 1229148246), *((_QWORD *)a1 + 54) = v18, v18 == nullptr) )
  {
LABEL_27:
    v7 = 0xC000009A;
    goto LABEL_7;
  }
  v19 = *((void **)a1 + 53);
  v20 = (unsigned int)(72 * v14);
  if ( *((_DWORD *)a1 + 28) != 0 )
  {
    memmove(v19, v4 + 34, v20);
    v60 = &v4[16 * v14 + 34 + 2 * v14];
    v65 = v67 - v6 - v15;
  }
  else
  {
    memmove(v19, &v4[16 * v14 + 34 + 2 * v14], v20);
  }
  v56 = 0;
  v21 = 0;
  v59 = 0;
  v22 = 0;
  while ( 1 )
  {
    v23 = *(_WORD *)(*((_QWORD *)a1 + 53) + v21 + 2);
    if ( v23 != 0 )
      break;
LABEL_49:
    v22 += 8;
    v59 = v22;
    v21 += 72LL;
    if ( ++v56 >= (unsigned int)v14 )
    {
      LODWORD(a3) = v67;
      a4 = v68;
      goto LABEL_51;
    }
  }
  if ( v23 > 0x20u )
    goto LABEL_6;
  v24 = 9216;
  if ( v23 <= 1u )
    v24 = 288;
  v62 = ExAllocatePool2(64, v24, 1229148246);
  if ( v62 == nullptr )
    goto LABEL_27;
  *(_WORD *)(*((_QWORD *)a1 + 53) + v21) = *(_WORD *)(*((_QWORD *)a1 + 53) + v21) & 0xFFFE
                                         | (*(_WORD *)(*((_QWORD *)a1 + 53) + v21 + 2) > 1u);
  *(_QWORD *)(v59 + *((_QWORD *)a1 + 55)) = v62;
  if ( *((_DWORD *)a1 + 28) == 0 )
  {
    v64 = VirtualDeviceInitializeHvInterruptTarget(
            LOBYTE(v4[v21 / 4 + 34]),
            BYTE1(v4[v21 / 4 + 34]),
            LOWORD(v4[v21 / 4 + 35]),
            (const unsigned __int16 *)&v4[18 * v56 + 35] + 1,
            (union _VPCI_HV_INTERRUPT_TARGET *)(v62 + 4),
            (unsigned int *)v62);
    v7 = v64;
    if ( v64 < 0 )
      goto LABEL_6;
    if ( *(_WORD *)(*((_QWORD *)a1 + 53) + v21 + 2) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v25,
          6,
          76,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids);
      }
      for ( i = 1; i < *(unsigned __int16 *)(*((_QWORD *)a1 + 53) + v21 + 2); ++i )
      {
        v27 = v62;
        v28 = 2;
        v29 = &v62[144 * i];
        do
        {
          *(_OWORD *)v29 = *(_OWORD *)v27;
          *((_OWORD *)v29 + 1) = *((_OWORD *)v27 + 1);
          *((_OWORD *)v29 + 2) = *((_OWORD *)v27 + 2);
          *((_OWORD *)v29 + 3) = *((_OWORD *)v27 + 3);
          *((_OWORD *)v29 + 4) = *((_OWORD *)v27 + 4);
          *((_OWORD *)v29 + 5) = *((_OWORD *)v27 + 5);
          *((_OWORD *)v29 + 6) = *((_OWORD *)v27 + 6);
          v29 += 64;
          v30 = *((_OWORD *)v27 + 7);
          v27 += 64;
          *((_OWORD *)v29 - 1) = v30;
          --v28;
        }
        while ( v28 != 0 );
        *(_OWORD *)v29 = *(_OWORD *)v27;
        *((_OWORD *)v29 + 1) = *((_OWORD *)v27 + 1);
        *(_DWORD *)&v62[144 * i + 4] += i;
      }
    }
LABEL_48:
    v22 = v59;
    goto LABEL_49;
  }
  v31 = 0;
  v57 = 0;
  if ( *(_WORD *)(*((_QWORD *)a1 + 53) + v21 + 2) == 0 )
  {
    v22 = v59;
    goto LABEL_49;
  }
  v32 = v65;
  v33 = v60;
  while ( v32 >= 0x28 )
  {
    v34 = *v33;
    if ( *v33 > v32 - 8 || v34 - 32 > 0xF8 || (v34 & 7) != 0 )
      break;
    v35 = 144LL * v31;
    memmove(&v62[v35 + 4], v33 + 2, v34);
    v31 = v57 + 1;
    *(_DWORD *)&v62[v35] = *v60;
    v36 = *v60 + 8;
    v57 = v31;
    v32 = v65 - v36;
    v33 = (unsigned int *)((char *)v60 + v36);
    v65 -= v36;
    v15 += v36;
    v60 = v33;
    if ( v31 >= *(unsigned __int16 *)(*((_QWORD *)a1 + 53) + v21 + 2) )
      goto LABEL_48;
  }
  v7 = 0xC0000010;
  *((_DWORD *)a1 + 26) = 8;
  v64 = -1073741808;
LABEL_94:
  v51 = *((void **)a1 + 53);
  if ( v51 != nullptr )
  {
    ExFreePoolWithTag(v51, 0x49435056u);
    *((_QWORD *)a1 + 53) = 0;
  }
  if ( *((_QWORD *)a1 + 55) != 0 )
  {
    v52 = 0;
    if ( *((_DWORD *)a1 + 104) != 0 )
    {
      do
      {
        v53 = *(void **)(*((_QWORD *)a1 + 55) + 8LL * v52);
        if ( v53 != nullptr )
          ExFreePoolWithTag(v53, 0x49435056u);
        ++v52;
      }
      while ( v52 < *((_DWORD *)a1 + 104) );
      v7 = v64;
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 55), 0x49435056u);
    *((_QWORD *)a1 + 55) = 0;
  }
  v54 = *((void **)a1 + 54);
  if ( v54 != nullptr )
  {
    ExFreePoolWithTag(v54, 0x49435056u);
    *((_QWORD *)a1 + 54) = 0;
  }
  *((_DWORD *)a1 + 104) = 0;
  *((_DWORD *)a1 + 26) = 0;
  return v7;
}

// ==================== 0x1400054a0: VirtualDeviceRunRestoreStateMachine(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceRunRestoreStateMachine(struct _VIRTUAL_PCI_DEVICE *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  char v4; // si
  unsigned __int8 v5; // bp
  int v7; // eax
  int v8; // edi
  int v9; // edx
  unsigned int v10; // edx
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v11; // r9
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v12; // r8
  int v13; // eax
  int v14; // edx
  int v15; // r9d
  int v16; // eax
  unsigned __int16 v17; // dx
  int updated; // eax
  int v19; // eax
  void *v20; // rcx
  __int64 i; // rsi
  void *v22; // rcx
  void *v23; // rcx
  unsigned __int8 v25; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_DWORD *)a1 + 26) == 5;
  v4 = 1;
  v5 = 1;
  v25 = 0;
  if ( v3 )
  {
    _InterlockedOr((volatile signed __int32 *)a1 + 339, 1u);
    if ( (*((_DWORD *)a1 + 339) & 0x80u) != 0 )
    {
      *((_DWORD *)a1 + 340) |= 4u;
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x100u);
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x200u);
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x400u);
    }
  }
  v7 = VirtualDeviceCollectResourceRequirements(a1, a2, a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *((_DWORD *)a1 + 104);
    if ( v10 == 0 )
      goto LABEL_25;
    v11 = *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 54);
    v12 = *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 53);
    if ( *((_DWORD *)a1 + 26) != 5 )
    {
      v16 = VirtualDeviceRestoreInterrupts(a1, v10, v12, v11, *((struct _VPCI_INTERRUPT_TARGET ***)a1 + 55), 0);
      v8 = v16;
      if ( v16 >= 0 )
        goto LABEL_25;
      v17 = 6055;
      goto LABEL_24;
    }
    v13 = VirtualDeviceQueryInterrupts(a1, v10, v12, v11, &v25);
    v8 = v13;
    if ( v13 == -1070268411 )
    {
      if ( (*((_DWORD *)a1 + 15) & 0x800) != 0 )
      {
        v5 = 0;
LABEL_17:
        v16 = VirtualDeviceRestoreInterrupts(
                a1,
                *((_DWORD *)a1 + 104),
                *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 53),
                *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 54),
                *((struct _VPCI_INTERRUPT_TARGET ***)a1 + 55),
                v5);
        v8 = v16;
        if ( v16 >= 0 )
          goto LABEL_25;
        v17 = 6022;
LABEL_24:
        VpciTraceError("VirtualDeviceRunRestoreStateMachine", v17, *(const struct _VSP_FILE_CONTEXT **)a1, v16);
        goto LABEL_25;
      }
    }
    else if ( v13 >= 0 )
    {
      if ( v25 == 0 )
        goto LABEL_17;
      v4 = 0;
      updated = VirtualDeviceUpdateIDTTrackingTable(
                  *(struct _VPCI_VSP_DEVICE_CONTEXT **)(*(_QWORD *)a1 + 80LL),
                  a1,
                  (enum _VPCI_IDT_TRACKING_OPERATION)1);
      v8 = updated;
      if ( updated >= 0 )
        goto LABEL_25;
      VpciTraceError("VirtualDeviceRunRestoreStateMachine", 0x178Eu, nullptr, updated);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_25;
      v15 = 79;
LABEL_15:
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        2,
        v15,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v8);
      goto LABEL_25;
    }
    VpciTraceError("VirtualDeviceRunRestoreStateMachine", 0x176Au, nullptr, v13);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_25;
    v15 = 78;
    goto LABEL_15;
  }
  VpciTraceError("VirtualDeviceRunRestoreStateMachine", 0x173Cu, nullptr, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      77,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1);
  }
LABEL_25:
  v19 = *((_DWORD *)a1 + 26);
  if ( v19 == 5 )
  {
    if ( (*((_DWORD *)a1 + 15) & 0x800) == 0 || v4 == 0 || *((_BYTE *)a1 + 64) != 0 )
    {
      *((_DWORD *)a1 + 26) = 6;
      goto LABEL_32;
    }
  }
  else if ( v19 == 6 )
  {
    goto LABEL_32;
  }
  *((_DWORD *)a1 + 26) = 0;
LABEL_32:
  if ( v8 < 0 )
  {
    v20 = *((void **)a1 + 53);
    if ( v20 != nullptr )
    {
      ExFreePoolWithTag(v20, 0x49435056u);
      *((_QWORD *)a1 + 53) = 0;
    }
    if ( *((_QWORD *)a1 + 55) != 0 )
    {
      for ( i = 0; (unsigned int)i < *((_DWORD *)a1 + 104); i = (unsigned int)(i + 1) )
      {
        v22 = *(void **)(*((_QWORD *)a1 + 55) + 8 * i);
        if ( v22 != nullptr )
          ExFreePoolWithTag(v22, 0x49435056u);
      }
      ExFreePoolWithTag(*((PVOID *)a1 + 55), 0x49435056u);
      *((_QWORD *)a1 + 55) = 0;
    }
    v23 = *((void **)a1 + 54);
    if ( v23 != nullptr )
    {
      ExFreePoolWithTag(v23, 0x49435056u);
      *((_QWORD *)a1 + 54) = 0;
    }
    *((_DWORD *)a1 + 104) = 0;
  }
  return (unsigned int)v8;
}

// ==================== 0x1400057e8: VirtualDeviceUnmapBARs(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceUnmapBARs(struct _VIRTUAL_PCI_DEVICE *a1)
{
  _DWORD **v1; // rsi
  __int64 v3; // r14
  _DWORD *v4; // rcx
  __int64 v5; // rbp
  struct _KPROCESS *v6; // rcx
  _DWORD *v7; // rcx
  void *v8; // rcx
  union _LARGE_INTEGER Interval; // [rsp+20h] [rbp-58h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF

  *((_DWORD *)a1 + 170) = 0;
  v1 = (_DWORD **)((char *)a1 + 568);
  *((_OWORD *)a1 + 43) = 0;
  v3 = 6;
  *((_OWORD *)a1 + 44) = 0;
  *((_OWORD *)a1 + 45) = 0;
  *((_OWORD *)a1 + 46) = 0;
  *((_OWORD *)a1 + 47) = 0;
  *((_OWORD *)a1 + 48) = 0;
  do
  {
    v4 = *v1;
    if ( *v1 != nullptr )
    {
      v5 = 0;
      if ( *v4 != 0 )
      {
        do
        {
          if ( *(_QWORD *)&v4[20 * v5 + 14] != 0 )
          {
            v6 = *((struct _KPROCESS **)a1 + 98);
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(v6, &ApcState);
            MmUnmapLockedPages(*(PVOID *)&(*v1)[20 * v5 + 14], *(PMDL *)&(*v1)[20 * v5 + 16]);
            KeUnstackDetachProcess(&ApcState);
            IoFreeMdl(*(PMDL *)&(*v1)[20 * v5 + 16]);
            v7 = *v1;
            if ( *(_QWORD *)&(*v1)[20 * v5 + 20] != 0 )
            {
              while ( MmIsIoSpaceActive(*(PHYSICAL_ADDRESS *)&v7[20 * v5 + 20], *(_QWORD *)&v7[20 * v5 + 4]) != 0 )
              {
                Interval.QuadPart = -100000;
                KeDelayExecutionThread(0, 0, &Interval);
                v7 = *v1;
              }
            }
          }
          else
          {
            VirtualDeviceUnmapMmioSpace(
              *(struct _VSP_FILE_CONTEXT **)a1,
              *(void **)&v4[20 * v5 + 6],
              *(void **)&v4[20 * v5 + 8]);
          }
          v4 = *v1;
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < **v1 );
      }
      ExFreePoolWithTag(v4, 0x49435056u);
      *v1 = nullptr;
    }
    ++v1;
    --v3;
  }
  while ( v3 != 0 );
  *((_DWORD *)a1 + 171) = 0;
  VirtualDeviceDisableDma(a1);
  v8 = *((void **)a1 + 98);
  if ( v8 != nullptr )
  {
    ObfDereferenceObjectWithTag(v8, 0x49435056u);
    *((_QWORD *)a1 + 98) = 0;
  }
}

// ==================== 0x1400059d0: VirtualDeviceUpdateIDTTrackingTable(_VPCI_VSP_DEVICE_CONTEXT *,_VIRTUAL_PCI_DEVICE const *,_VPCI_IDT_TRACKING_OPERATION) ====================
__int64 __fastcall VirtualDeviceUpdateIDTTrackingTable(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        const struct _VIRTUAL_PCI_DEVICE *a2,
        enum _VPCI_IDT_TRACKING_OPERATION a3)
{
  unsigned __int16 SegmentIndexForVirtualDevice; // ax
  unsigned int v7; // edi
  int v8; // edx
  unsigned int v9; // edx
  __int64 v10; // rbp
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // ax
  __int16 v13; // ax
  int v15; // edx

  if ( (*((_DWORD *)a2 + 15) & 0x800) != 0 || *((_DWORD *)a2 + 104) == 0 )
    return 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)((char *)a1 + 64));
  SegmentIndexForVirtualDevice = VspFindSegmentIndexForVirtualDevice(a1, a2, a3 == 1);
  if ( SegmentIndexForVirtualDevice == 64 )
  {
    v7 = 0xC0000225;
    VpciTraceError("VirtualDeviceUpdateIDTTrackingTable", 0x1CD8u, nullptr, -1073741275);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, v8, 3, 102);
    goto LABEL_14;
  }
  v9 = 0;
  if ( *((_DWORD *)a2 + 104) == 0 )
  {
LABEL_13:
    v7 = 0;
    goto LABEL_14;
  }
  v10 = SegmentIndexForVirtualDevice;
  while ( 1 )
  {
    v11 = *((_WORD *)a1 + 2 * v10 + 67);
    v12 = *(_WORD *)(*((_QWORD *)a2 + 54) + 72LL * v9 + 2);
    if ( a3 != 1 )
      break;
    v13 = v11 + v12;
LABEL_12:
    ++v9;
    *((_WORD *)a1 + 2 * v10 + 67) = v13;
    if ( v9 >= *((_DWORD *)a2 + 104) )
      goto LABEL_13;
  }
  if ( v11 >= v12 )
  {
    v13 = v11 - v12;
    goto LABEL_12;
  }
  v7 = 0xC00000E5;
  VpciTraceError("VirtualDeviceUpdateIDTTrackingTable", 0x1CF0u, nullptr, -1073741595);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->DeviceExtension, v15, 3, 103);
  *((_WORD *)a1 + 2 * v10 + 67) = 0;
LABEL_14:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)((char *)a1 + 64));
  return v7;
}

// ==================== 0x140005ba4: VirtualDeviceUpdateInterruptRequest(_VIRTUAL_PCI_DEVICE *,uint) ====================
__int64 __fastcall VirtualDeviceUpdateInterruptRequest(struct _VIRTUAL_PCI_DEVICE *a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // r13
  __int64 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r15
  int DeviceInterruptTarget; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  int v12; // edx
  int v13; // r9d
  _DWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 55) + 8LL * a2);
  v5 = 9LL * a2;
  memset(v14, 0, sizeof(v14));
  v6 = *((_QWORD *)a1 + 53);
  v14[0] = 1;
  v14[3] = *(_DWORD *)(v6 + 72LL * a2 + 4);
  v14[2] = *(_DWORD *)(v6 + 72LL * a2 + 8);
  if ( *(_WORD *)(v6 + 72LL * a2 + 2) == 0 )
    return 0;
  while ( 1 )
  {
    v7 = 288LL * v3;
    *(_DWORD *)(v7 + v4) = 280;
    DeviceInterruptTarget = WinHvQueryDeviceInterruptTarget(
                              *(_QWORD *)(*(_QWORD *)a1 + 96LL),
                              *((_QWORD *)a1 + 50),
                              v14,
                              v7 + v4 + 8,
                              v7 + v4,
                              0);
    v9 = DeviceInterruptTarget;
    if ( DeviceInterruptTarget < 0 )
      break;
    v10 = *(unsigned int *)(v7 + v4);
    if ( (_DWORD)v10 == 0 )
    {
      v9 = 0xC000000D;
      VpciTraceError("VirtualDeviceUpdateInterruptRequest", 0x1AE8u, nullptr, -1073741811);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v9;
      v13 = 92;
      goto LABEL_12;
    }
    if ( (unsigned int)v10 < 0x118 )
      memset((void *)(v4 + v7 + v10 + 8), 0, 280 - v10);
    ++v14[3];
    if ( ++v3 >= *(unsigned __int16 *)(*((_QWORD *)a1 + 53) + 8 * v5 + 2) )
      return 0;
  }
  VpciTraceError("VirtualDeviceUpdateInterruptRequest", 0x1ADCu, nullptr, DeviceInterruptTarget);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v9;
  v13 = 91;
LABEL_12:
  WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->DeviceExtension, v12, 3, v13);
  return v9;
}

// ==================== 0x1400076cc: VirtualBusEndPersistedPhu(_VSP_FILE_CONTEXT *,_VID_KM_INTERFACE *) ====================
void __fastcall VirtualBusEndPersistedPhu(struct _VSP_FILE_CONTEXT *a1, struct _VID_KM_INTERFACE *a2)
{
  int (__fastcall *v2)(_QWORD, _QWORD, GUID *, char *, _QWORD, _QWORD); // rax
  char *v3; // rsi
  _QWORD *v4; // r14
  char v6; // bp
  int v7; // edx
  int v8; // r9d
  char v9; // al
  char v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((int (__fastcall **)(_QWORD, _QWORD, GUID *, char *, _QWORD, _QWORD))a2 + 20);
  v3 = (char *)a1 + 24;
  v4 = (_QWORD *)((char *)a1 + 104);
  v10 = 0;
  v6 = (char)a1;
  if ( v2(*((_QWORD *)a1 + 13), 0, &GUID_VPCI_BUS_SAVE_TYPE_ID, (char *)a1 + 24, 0, 0) >= 0 )
  {
    if ( (*((int (__fastcall **)(_QWORD, char *, char *))a2 + 22))(*v4, v3, &v10) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return;
      v8 = 40;
      goto LABEL_13;
    }
    v9 = v10;
    if ( v10 != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq_guid_(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          15,
          41,
          (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
          v6,
          (char)v4,
          (__int64)v3);
        v9 = v10;
      }
      if ( v9 != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (*((int (__fastcall **)(_QWORD, _QWORD, char *))a2 + 19))(*v4, 0, v3) < 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 42;
LABEL_13:
      WPP_RECORDER_SF_qq_guid_(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        15,
        v8,
        (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
        v6,
        (char)v4,
        (__int64)v3);
    }
  }
}

// ==================== 0x140007830: VpciFreeAllPersistedPhu(_VPCI_VSP_DEVICE_CONTEXT *,_GUID,unsigned __int64) ====================
void __fastcall VpciFreeAllPersistedPhu(WDFDEVICE__ **a1, _GUID *a2, __int64 a3)
{
  int v5; // eax
  int v6; // [rsp+E0h] [rbp-80h]
  _GUID v7; // [rsp+F0h] [rbp-70h] BYREF
  _QWORD v8[32]; // [rsp+100h] [rbp-60h] BYREF
  _GUID v9; // [rsp+200h] [rbp+A0h] BYREF
  __int128 v10; // [rsp+210h] [rbp+B0h] BYREF

  v9 = *a2;
  v10 = 0;
  memset(v8, 0, sizeof(v8));
  v5 = PickupVidInterfaces(*a1, (struct _VID_KM_INTERFACE *)v8);
  if ( v5 >= 0 )
  {
    v7 = v9;
    VirtualDeviceFreeAllPersistedPhu((struct _VPCI_VSP_DEVICE_CONTEXT *)a1, &v7, a3, (struct _VID_KM_INTERFACE *)v8);
    while ( ((int (__fastcall *)(_QWORD, _GUID *, GUID *, _QWORD, __int128 *, _QWORD))v8[20])(
              0,
              &v9,
              &GUID_VPCI_BUS_SAVE_TYPE_ID,
              0,
              &v10,
              0) >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _GUID *, __int128 *))v8[19])(0, &v9, &v10);
      if ( v6 < 0 )
        VpciTraceErrorMsg(
          "VpciFreeAllPersistedPhu",
          0x501u,
          nullptr,
          v6,
          "PhuItemUnregister failed: VMID = {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}, ItemID = {%08x-%04x-%04x-"
          "%02x%02x-%02x%02x%02x%02x%02x%02x}",
          v9.Data1,
          v9.Data2,
          v9.Data3,
          v9.Data4[0],
          v9.Data4[1],
          v9.Data4[2],
          v9.Data4[3],
          v9.Data4[4],
          v9.Data4[5],
          v9.Data4[6],
          v9.Data4[7],
          (_DWORD)v10,
          WORD2(v10),
          WORD3(v10),
          BYTE8(v10),
          BYTE9(v10),
          BYTE10(v10),
          BYTE11(v10),
          BYTE12(v10),
          BYTE13(v10),
          BYTE14(v10),
          HIBYTE(v10));
    }
    ((void (__fastcall *)(_QWORD))v8[3])(v8[1]);
  }
  else
  {
    VpciTraceError("VpciFreeAllPersistedPhu", 0x4E1u, nullptr, v5);
  }
}

// ==================== 0x140007dc0: FlexIovGuestMemoryAccess_DereferenceInterface(void *) ====================
void __fastcall FlexIovGuestMemoryAccess_DereferenceInterface(void *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    v2,
    "VpciGuestMemoryInterface",
    1631,
    "onecore\\vm\\dv\\vpci\\vsp\\vpcivsp.c");
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  LOBYTE(v4) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 608))(WdfDriverGlobals, v3, v4);
}

// ==================== 0x140007e70: FlexIovGuestMemoryAccess_LockChildRange(void *,void (*)(void *,long),void *,_LUID,uchar,_PFN_LIST * *,_MDL * *) ====================
__int64 __fastcall FlexIovGuestMemoryAccess_LockChildRange(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        void (*a2)(void *, int),
        void *a3,
        _LUID a4,
        unsigned __int8 a5,
        struct _PFN_LIST **a6)
{
  char LowPart; // bl
  unsigned int v9; // ebp
  struct _VSP_FILE_CONTEXT *v10; // rax
  int v11; // edx
  int v12; // r8d
  struct _VSP_FILE_CONTEXT *v13; // rsi
  unsigned __int16 *Pool2; // r14
  bool v15; // zf
  int v16; // eax
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  int v20; // edi
  char HighPart; // [rsp+8Ch] [rbp+24h]

  HighPart = a4.HighPart;
  LowPart = a4.LowPart;
  if ( a4 == 0 )
    return (unsigned int)-1073741811;
  v10 = VspReferenceFileContextByGuestMemoryAccessVfLuid(a1, a4);
  v13 = v10;
  if ( v10 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, v11, v12, 33);
    return (unsigned int)-1073741275;
  }
  Pool2 = ExAllocatePool2(64, *((unsigned int *)v10 + 34) + 24LL, 1229148246);
  if ( Pool2 == nullptr )
  {
    v9 = 0xC000009A;
    goto LABEL_16;
  }
  v15 = *((_BYTE *)v13 + 408) == 2;
  memset(Pool2, 0, *((unsigned int *)v13 + 34) + 24LL);
  *((_QWORD *)Pool2 + 1) = a2;
  *(_QWORD *)Pool2 = v13;
  *((_QWORD *)Pool2 + 2) = a3;
  v16 = (*((__int64 (__fastcall **)(_QWORD, struct _PFN_LIST **, __int64, unsigned __int64))v13 + 28))(
          *((_QWORD *)v13 + 13),
          a6,
          1,
          ((-(__int64)(a5 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4) | v15);
  v9 = v16;
  if ( v16 < 0 )
  {
    VpciTraceError("FlexIovGuestMemoryAccess_LockChildRange", 0x7B8u, nullptr, v16);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qDDd(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        v18,
        v19,
        (_DWORD)Pool2 + 24,
        (char)v13,
        HighPart,
        LowPart,
        v9);
    goto LABEL_15;
  }
  v20 = _InterlockedIncrement((volatile signed __int32 *)v13 + 18);
  VpciTraceVerboseMsg(
    "VspIncrementOutstandingChildRangeLocks",
    0x714u,
    v13,
    "Child range locked by FlexIO driver, new child lock count %d",
    v20);
  if ( v20 < 0 )
    __fastfail(0xEu);
  v13 = nullptr;
  if ( v9 != 259 )
  {
LABEL_15:
    ExFreePoolWithTag(Pool2, 0x49435056u);
    if ( v13 == nullptr )
      return v9;
LABEL_16:
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v13 + 2);
  }
  return v9;
}

// ==================== 0x1400080a0: FlexIovGuestMemoryAccess_ReferenceInterface(void *) ====================
void __fastcall FlexIovGuestMemoryAccess_ReferenceInterface(void *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 608))(WdfDriverGlobals, v2, 0);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v3,
    "VpciGuestMemoryInterface",
    1606,
    "onecore\\vm\\dv\\vpci\\vsp\\vpcivsp.c");
}

// ==================== 0x140008150: FlexIovGuestMemoryAccess_UnlockChildRange(void *,_LUID,uchar,_PFN_LIST * *,_MDL * *) ====================
__int64 __fastcall FlexIovGuestMemoryAccess_UnlockChildRange(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        _LUID a2,
        __int64 a3,
        struct _PFN_LIST **a4,
        _MDL **a5)
{
  int v7; // edx
  struct _VSP_FILE_CONTEXT *v8; // rdi
  int v9; // r8d
  int v10; // ebx

  if ( a2 == 0 )
    return 3221225485LL;
  v8 = VspReferenceFileContextByGuestMemoryAccessVfLuid(a1, a2);
  if ( v8 != nullptr )
  {
    if ( ((*a5)->MdlFlags & 1) != 0 )
      MmUnmapLockedPages((*a5)->MappedSystemVa, *a5);
    (*((void (__fastcall **)(_QWORD, struct _PFN_LIST **, _MDL **, __int64, bool))v8 + 31))(
      *((_QWORD *)v8 + 13),
      a4,
      a5,
      1,
      *((_BYTE *)v8 + 408) == 2);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v8 + 2);
    v10 = _InterlockedDecrement((volatile signed __int32 *)v8 + 18);
    VpciTraceVerboseMsg(
      "VspDecrementOutstandingChildRangeLocks",
      0x723u,
      v8,
      "Child range unlocked by FlexIO driver, new child lock count %d",
      v10);
    if ( v10 < 0 )
      __fastfail(0xEu);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v8 + 2);
    return 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, v7, v9, 35);
    return 3221226021LL;
  }
}

// ==================== 0x140008288: RtlUnicodeStringPrintf(_UNICODE_STRING *,ushort const *,...) ====================
__int64 RtlUnicodeStringPrintf(_UNICODE_STRING *a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
  unsigned int v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, a2);
  Length = a1->Length;
  if ( (Length & 1) != 0 )
    return (unsigned int)-1073741811;
  MaximumLength = a1->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return (unsigned int)-1073741811;
  if ( Length > MaximumLength )
    return (unsigned int)-1073741811;
  if ( MaximumLength == 0xFFFF )
    return (unsigned int)-1073741811;
  v5 = 0;
  if ( a1->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = (unsigned __int64)a1->MaximumLength >> 1;
    v7 = _vsnwprintf(a1->Buffer, v6, a2, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      LOWORD(v7) = v6;
      v5 = 0x80000005;
    }
    a1->Length = 2 * v7;
  }
  return v5;
}

// ==================== 0x140008460: VpciPhupCallback(void *,void *,void *) ====================
void __fastcall VpciPhupCallback(char *CallbackContext, char *Argument1, const struct _VSP_FILE_CONTEXT *Argument2)
{
  _QWORD *v5; // r14
  __int64 *v6; // rbx
  const struct _VSP_FILE_CONTEXT **v7; // rcx
  _GUID *v8; // rbx
  __int64 v9; // r8
  _GUID v10; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)Argument1 != 0 )
  {
    if ( *(_DWORD *)Argument1 == 1 )
    {
      v8 = (_GUID *)(Argument1 + 4);
      VpciTraceInfo(CallbackContext, 0x557u, Argument2, "VidPhuCallbackReasonFree", (const _GUID *)(Argument1 + 4));
      v9 = *((_QWORD *)Argument1 + 3);
      v10 = *v8;
      VpciFreeAllPersistedPhu((WDFDEVICE__ **)CallbackContext, &v10, v9);
    }
  }
  else
  {
    v5 = Argument1 + 4;
    VpciTraceInfo(CallbackContext, 0x534u, Argument2, "VidPhuCallbackReasonEnd", (const _GUID *)(Argument1 + 4));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *((_QWORD *)CallbackContext + 1),
      0);
    v6 = *((__int64 **)CallbackContext + 2);
    if ( (__int64 *)*v6 != v6 )
    {
      do
      {
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v6 + 2) != 0 )
        {
          if ( *v5 == v6[15] && v5[1] == v6[16] )
          {
            VirtualBusEndPersistedPhu((struct _VSP_FILE_CONTEXT *)v6, (struct _VID_KM_INTERFACE *)(v6 + 19));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
              WdfDriverGlobals,
              v6[57],
              0);
            v7 = (const struct _VSP_FILE_CONTEXT **)v6[58];
            if ( v7 != nullptr )
              VirtualDeviceEndPersistedPhu(v7, (struct _VID_KM_INTERFACE *)(v6 + 19));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6[57]);
          }
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)v6 + 2);
        }
        v6 = (__int64 *)*v6;
      }
      while ( *v6 != *((_QWORD *)CallbackContext + 2) );
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *((_QWORD *)CallbackContext + 1));
  }
}

// ==================== 0x140008604: VpciReadSettings(_UNICODE_STRING const *,uint) ====================
__int64 __fastcall VpciReadSettings(const _UNICODE_STRING *a1, unsigned int a2)
{
  __int64 v5; // [rsp+40h] [rbp-10h] BYREF
  int v6; // [rsp+78h] [rbp+28h] BYREF
  int v7; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+88h] [rbp+38h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 952))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         0x80000000LL,
         0,
         &v5) >= 0 )
  {
    v8 = 0;
    v6 = 0;
    v7 = 0;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const _UNICODE_STRING *, __int64, unsigned int *, int *, int *))(WdfFunctions_01015 + 1880))(
           WdfDriverGlobals,
           v5,
           a1,
           4,
           &v8,
           &v6,
           &v7) >= 0
      && v6 == 4
      && v7 == 4 )
    {
      a2 = v8;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v5);
  }
  return a2;
}

// ==================== 0x1400086dc: VpciSriovProviderPathFromGuid(_GUID const &,_UNICODE_STRING *) ====================
__int64 __fastcall VpciSriovProviderPathFromGuid(const _GUID *a1, _UNICODE_STRING *a2)
{
  int Data3; // [rsp+20h] [rbp-68h]
  int v4; // [rsp+28h] [rbp-60h]
  int v5; // [rsp+30h] [rbp-58h]
  int v6; // [rsp+38h] [rbp-50h]
  int v7; // [rsp+40h] [rbp-48h]
  int v8; // [rsp+48h] [rbp-40h]
  int v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]

  v11 = a1->Data4[7];
  v10 = a1->Data4[6];
  v9 = a1->Data4[5];
  v8 = a1->Data4[4];
  v7 = a1->Data4[3];
  v6 = a1->Data4[2];
  v5 = a1->Data4[1];
  v4 = a1->Data4[0];
  Data3 = a1->Data3;
  return RtlUnicodeStringPrintf(
           a2,
           L"\\??\\SRIOVPROVIDER#{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
           a1->Data1,
           a1->Data2,
           Data3,
           v4,
           v5,
           v6,
           v7,
           v8,
           v9,
           v10,
           v11);
}

// ==================== 0x140008780: VpciTraceError(char const *,ushort,_VSP_FILE_CONTEXT const *,long) ====================
__int64 __fastcall VpciTraceError(const char *a1, __int16 a2, const struct _VSP_FILE_CONTEXT *a3, unsigned int a4)
{
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  __int16 v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+2Ah] [rbp-2Eh]
  __int16 v9; // [rsp+2Eh] [rbp-2Ah]
  const struct _VSP_FILE_CONTEXT *v10; // [rsp+30h] [rbp-28h]
  unsigned int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v6 = a1;
  v8 = 0;
  v9 = 0;
  v7 = a2;
  v10 = a3;
  v11 = a4;
  v12 = 0;
  v13 = 0;
  VpciTraceErrorContext((const struct VpciTraceContext *)&v6);
  return a4;
}

// ==================== 0x1400087c8: VpciTraceErrorContext(VpciTraceContext const &) ====================
void __fastcall VpciTraceErrorContext(const struct VpciTraceContext *a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  const _GUID *v6; // rax
  const _GUID *ActivityIdThread; // rax
  const _GUID *v8; // r9
  int v9; // [rsp+20h] [rbp-39h]
  int v10; // [rsp+60h] [rbp+7h] BYREF
  int v11; // [rsp+64h] [rbp+Bh] BYREF
  __m128i *v12; // [rsp+68h] [rbp+Fh] BYREF
  __m128i *v13; // [rsp+70h] [rbp+17h] BYREF
  __int64 v14; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+27h] BYREF
  __m128i v16; // [rsp+88h] [rbp+2Fh] BYREF
  __m128i v17; // [rsp+98h] [rbp+3Fh] BYREF

  v4 = *((_QWORD *)a1 + 2);
  if ( v4 != 0 )
  {
    v16 = *(__m128i *)(v4 + 120);
    v17 = v16;
    v16 = *(__m128i *)(v4 + 24);
  }
  else
  {
    v16 = 0;
    v17 = 0;
  }
  if ( *((_QWORD *)a1 + 4) != 0 )
  {
    if ( (unsigned int)dword_1400180B8 > 2 )
    {
      v14 = *((_QWORD *)a1 + 4);
      v13 = &v16;
      v12 = &v17;
      v11 = *((_DWORD *)a1 + 6);
      v10 = *((unsigned __int16 *)a1 + 4);
      v15 = *(_QWORD *)a1;
      ActivityIdThread = (const _GUID *)IoGetActivityIdThread();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&v15,
        &unk_1400155C4,
        ActivityIdThread,
        v8,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapperByRef<16> *)&v12,
        (const struct _tlgWrapperByRef<16> *)&v13,
        (const struct _tlgWrapSz<char> *)&v14);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sd_guid__guid_ds(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        a3,
        a4,
        v9,
        *(_QWORD *)a1,
        *((_WORD *)a1 + 4),
        (__int64)&v17,
        (__int64)&v16,
        *((_DWORD *)a1 + 6),
        *((_QWORD *)a1 + 4));
  }
  else
  {
    if ( (unsigned int)dword_1400180B8 > 2 )
    {
      v12 = &v16;
      v13 = &v17;
      v10 = *((_DWORD *)a1 + 6);
      v11 = *((unsigned __int16 *)a1 + 4);
      v14 = *(_QWORD *)a1;
      v6 = (const _GUID *)IoGetActivityIdThread();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        (const struct _tlgProvider_t *)&v14,
        &unk_140015311,
        v6,
        nullptr,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByRef<16> *)&v13,
        (const struct _tlgWrapperByRef<16> *)&v12);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sd_guid__guid_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        a3,
        a4,
        v9,
        *(_QWORD *)a1,
        *((_WORD *)a1 + 4),
        (__int64)&v17,
        (__int64)&v16,
        *((_DWORD *)a1 + 6));
  }
}

// ==================== 0x140008a08: VpciTraceErrorMsg(char const *,ushort,_VSP_FILE_CONTEXT const *,long,char const *,...) ====================
__int64 VpciTraceErrorMsg(
        const char *a1,
        __int16 DeviceObject,
        const struct _VSP_FILE_CONTEXT *a3,
        unsigned int a4,
        char *Format,
        ...)
{
  char *v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  const char *v12; // [rsp+30h] [rbp-30h] BYREF
  __int16 v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ah] [rbp-26h]
  __int16 v15; // [rsp+3Eh] [rbp-22h]
  const struct _VSP_FILE_CONTEXT *v16; // [rsp+40h] [rbp-20h]
  unsigned int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  char *v19; // [rsp+50h] [rbp-10h]
  va_list Args; // [rsp+B8h] [rbp+58h] BYREF

  va_start(Args, Format);
  v12 = a1;
  v19 = nullptr;
  v10 = 0;
  v13 = DeviceObject;
  v14 = 0;
  v15 = 0;
  v16 = a3;
  v17 = a4;
  v18 = 0;
  if ( Format != nullptr )
  {
    DeviceObject = (__int16)WPP_MAIN_CB.Queue.Wcb.DeviceObject;
    if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
    {
      v11 = 0;
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, __int64 *))(WdfFunctions_01015 + 1592))(
             WdfDriverGlobals,
             WPP_MAIN_CB.Queue.Wcb.DeviceObject,
             &v10) >= 0 )
      {
        v11 = 0;
        v6 = (char *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552))(
                       WdfDriverGlobals,
                       v10,
                       &v11);
        if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
        {
          if ( v11 != 0 )
            *v6 = 0;
        }
        else
        {
          v7 = v11 - 1;
          v8 = _vsnprintf(v6, v11 - 1, Format, Args);
          if ( v8 < 0 || v8 >= v7 )
            v6[v7] = 0;
        }
        v19 = v6;
      }
    }
  }
  VpciTraceErrorContext((const struct VpciTraceContext *)&v12, DeviceObject, (int)a3, a4);
  if ( v10 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return a4;
}

// ==================== 0x140008b38: VpciTraceInfo(char const *,ushort,_VSP_FILE_CONTEXT const *,char const *,_GUID const &) ====================
void __fastcall VpciTraceInfo(
        const char *a1,
        __int64 a2,
        const struct _VSP_FILE_CONTEXT *a3,
        const char *a4,
        const _GUID *a5)
{
  __int64 ActivityIdThread; // rax
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // [rsp+30h] [rbp-81h] BYREF
  int v10; // [rsp+34h] [rbp-7Dh] BYREF
  __int128 v11; // [rsp+38h] [rbp-79h] BYREF
  __int128 v12; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-51h] BYREF
  const char *v14; // [rsp+80h] [rbp-31h]
  int v15; // [rsp+88h] [rbp-29h]
  int v16; // [rsp+8Ch] [rbp-25h]
  int *v17; // [rsp+90h] [rbp-21h]
  int v18; // [rsp+98h] [rbp-19h]
  int v19; // [rsp+9Ch] [rbp-15h]
  int *v20; // [rsp+A0h] [rbp-11h]
  int v21; // [rsp+A8h] [rbp-9h]
  int v22; // [rsp+ACh] [rbp-5h]
  __int128 *v23; // [rsp+B0h] [rbp-1h]
  int v24; // [rsp+B8h] [rbp+7h]
  int v25; // [rsp+BCh] [rbp+Bh]
  __int128 *v26; // [rsp+C0h] [rbp+Fh]
  int v27; // [rsp+C8h] [rbp+17h]
  int v28; // [rsp+CCh] [rbp+1Bh]
  const char *v29; // [rsp+D0h] [rbp+1Fh]
  int v30; // [rsp+D8h] [rbp+27h]
  int v31; // [rsp+DCh] [rbp+2Bh]
  const _GUID *v32; // [rsp+E0h] [rbp+2Fh]
  int v33; // [rsp+E8h] [rbp+37h]
  int v34; // [rsp+ECh] [rbp+3Bh]

  if ( (unsigned int)dword_1400180B8 > 4 )
  {
    v9 = 0;
    v11 = 0;
    v10 = (unsigned __int16)a2;
    v12 = 0;
    ActivityIdThread = IoGetActivityIdThread(a1, a2, a3);
    v34 = 0;
    v32 = a5;
    v33 = 16;
    if ( a4 != nullptr )
    {
      v7 = -1;
      do
        ++v7;
      while ( a4[v7] != 0 );
      v8 = v7 + 1;
    }
    else
    {
      a4 = (const char *)&unk_1400127FC;
      v8 = 1;
    }
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v30 = v8;
    v26 = &v11;
    v23 = &v12;
    v20 = &v9;
    v17 = &v10;
    v14 = "VpciPhupCallback";
    v27 = 16;
    v24 = 16;
    v29 = a4;
    v21 = 4;
    v18 = 4;
    v15 = 17;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400180B8, &unk_140015396, ActivityIdThread, 0, 9, v13);
  }
}

// ==================== 0x140008c78: VpciTraceInfo(char const *,ushort,_VSP_FILE_CONTEXT const *,char const *,_UNICODE_STRING const *) ====================
void __fastcall VpciTraceInfo(
        const char *a1,
        __int64 a2,
        const struct _VSP_FILE_CONTEXT *a3,
        const char *a4,
        const _UNICODE_STRING *a5)
{
  const char *v6; // rbx
  __int64 ActivityIdThread; // r8
  int Length; // edx
  wchar_t *Buffer; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-A0h] BYREF
  const char *v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  int *v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+9Ch] [rbp-64h]
  int *v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+ACh] [rbp-54h]
  __int128 *v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  __int128 *v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  const char *v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  _DWORD *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  wchar_t *v40; // [rsp+F0h] [rbp-10h]
  _DWORD v41[2]; // [rsp+F8h] [rbp-8h] BYREF

  v6 = a1;
  if ( (unsigned int)dword_1400180B8 > 4 )
  {
    v14 = 0;
    v16 = 0;
    v15 = (unsigned __int16)a2;
    v17 = 0;
    v39 = 0;
    ActivityIdThread = IoGetActivityIdThread(a1, a2, a3);
    v37 = v41;
    v38 = 2;
    Length = a5->Length;
    Buffer = a5->Buffer;
    v41[1] = 0;
    v40 = Buffer;
    v10 = -1;
    v41[0] = Length;
    if ( a4 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( a4[v11] != 0 );
      v12 = v11 + 1;
    }
    else
    {
      a4 = (const char *)&unk_1400127FC;
      v12 = 1;
    }
    v36 = 0;
    v33 = 0;
    v30 = 0;
    v27 = 0;
    v24 = 0;
    v35 = v12;
    v31 = &v16;
    v28 = &v17;
    v25 = &v14;
    v22 = &v15;
    v34 = a4;
    v32 = 16;
    v29 = 16;
    v26 = 4;
    v23 = 4;
    if ( v6 != nullptr )
    {
      do
        ++v10;
      while ( v6[v10] != 0 );
      v13 = v10 + 1;
    }
    else
    {
      v6 = (const char *)&unk_1400127FC;
      v13 = 1;
    }
    v21 = 0;
    v20 = v13;
    v19 = v6;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400180B8, &unk_140015428, ActivityIdThread, 0, 10, v18);
  }
}

// ==================== 0x140008dfc: VpciTraceInfoMsg(char const *,ushort,_VSP_FILE_CONTEXT const *,char const *,...) ====================
void VpciTraceInfoMsg(const char *a1, void *DeviceObject, const struct _VSP_FILE_CONTEXT *a3, const char *a4, ...)
{
  int v5; // r14d
  const char *v6; // r15
  char *v7; // rbx
  unsigned __int64 v8; // rdi
  int v9; // eax
  __m128i v10; // xmm0
  __m128i *v11; // rax
  const _GUID *ActivityIdThread; // rax
  const _GUID *v13; // r9
  __int64 v14; // [rsp+50h] [rbp-59h] BYREF
  int v15; // [rsp+58h] [rbp-51h] BYREF
  __int64 v16; // [rsp+60h] [rbp-49h] BYREF
  __m128i *v17; // [rsp+68h] [rbp-41h] BYREF
  const char *v18; // [rsp+70h] [rbp-39h] BYREF
  char *v19; // [rsp+78h] [rbp-31h] BYREF
  __m128i *v20; // [rsp+80h] [rbp-29h] BYREF
  __m128i v21; // [rsp+88h] [rbp-21h] BYREF
  __m128i v22; // [rsp+98h] [rbp-11h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+Fh] BYREF
  va_list Args; // [rsp+130h] [rbp+87h] BYREF

  va_start(Args, a4);
  v5 = (unsigned __int16)DeviceObject;
  v6 = a1;
  if ( (unsigned int)dword_1400180B8 > 4 )
  {
    v16 = 0;
    v7 = nullptr;
    if ( a4 != nullptr )
    {
      DeviceObject = WPP_MAIN_CB.Queue.Wcb.DeviceObject;
      if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
      {
        v18 = nullptr;
        if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, __int64 *))(WdfFunctions_01015 + 1592))(
               WdfDriverGlobals,
               WPP_MAIN_CB.Queue.Wcb.DeviceObject,
               &v16) >= 0 )
        {
          v14 = 0;
          v7 = (char *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552))(
                         WdfDriverGlobals,
                         v16,
                         &v14);
          a1 = (const char *)(v14 - 1);
          if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
          {
            if ( v14 != 0 )
              *v7 = 0;
          }
          else
          {
            v8 = v14 - 1;
            v9 = _vsnprintf(v7, v14 - 1, a4, Args);
            if ( v9 < 0 || v9 >= v8 )
              v7[v8] = 0;
          }
        }
      }
    }
    if ( (unsigned int)dword_1400180B8 > 4 )
    {
      v19 = v7;
      if ( a3 != nullptr )
      {
        v10 = *(__m128i *)((char *)a3 + 24);
        v17 = &v21;
        v11 = &v22;
        v21 = v10;
        v22 = *(__m128i *)((char *)a3 + 120);
      }
      else
      {
        v17 = (__m128i *)&v23;
        v11 = (__m128i *)&v24;
        v23 = 0;
        v24 = 0;
      }
      v15 = 0;
      v20 = v11;
      LODWORD(v14) = v5;
      v18 = v6;
      ActivityIdThread = (const _GUID *)IoGetActivityIdThread(a1, DeviceObject, a3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&v18,
        &unk_140015536,
        ActivityIdThread,
        v13,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapperByRef<16> *)&v20,
        (const struct _tlgWrapperByRef<16> *)&v17,
        (const struct _tlgWrapSz<char> *)&v19);
    }
    if ( v16 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
}

// ==================== 0x140008ff4: VpciTraceVerboseMsg(char const *,ushort,_VSP_FILE_CONTEXT const *,char const *,...) ====================
void VpciTraceVerboseMsg(const char *a1, void *DeviceObject, const struct _VSP_FILE_CONTEXT *a3, const char *a4, ...)
{
  int v5; // r14d
  const char *v6; // r15
  char *v7; // rbx
  unsigned __int64 v8; // rdi
  int v9; // eax
  __m128i v10; // xmm0
  __m128i *v11; // rax
  const _GUID *ActivityIdThread; // rax
  const _GUID *v13; // r9
  __int64 v14; // [rsp+50h] [rbp-59h] BYREF
  int v15; // [rsp+58h] [rbp-51h] BYREF
  __int64 v16; // [rsp+60h] [rbp-49h] BYREF
  __m128i *v17; // [rsp+68h] [rbp-41h] BYREF
  const char *v18; // [rsp+70h] [rbp-39h] BYREF
  char *v19; // [rsp+78h] [rbp-31h] BYREF
  __m128i *v20; // [rsp+80h] [rbp-29h] BYREF
  __m128i v21; // [rsp+88h] [rbp-21h] BYREF
  __m128i v22; // [rsp+98h] [rbp-11h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+Fh] BYREF
  va_list Args; // [rsp+130h] [rbp+87h] BYREF

  va_start(Args, a4);
  v5 = (unsigned __int16)DeviceObject;
  v6 = a1;
  if ( (unsigned int)dword_1400180B8 > 5 )
  {
    v16 = 0;
    v7 = nullptr;
    if ( a4 != nullptr )
    {
      DeviceObject = WPP_MAIN_CB.Queue.Wcb.DeviceObject;
      if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
      {
        v18 = nullptr;
        if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, __int64 *))(WdfFunctions_01015 + 1592))(
               WdfDriverGlobals,
               WPP_MAIN_CB.Queue.Wcb.DeviceObject,
               &v16) >= 0 )
        {
          v14 = 0;
          v7 = (char *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552))(
                         WdfDriverGlobals,
                         v16,
                         &v14);
          a1 = (const char *)(v14 - 1);
          if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
          {
            if ( v14 != 0 )
              *v7 = 0;
          }
          else
          {
            v8 = v14 - 1;
            v9 = _vsnprintf(v7, v14 - 1, a4, Args);
            if ( v9 < 0 || v9 >= v8 )
              v7[v8] = 0;
          }
        }
      }
    }
    if ( (unsigned int)dword_1400180B8 > 5 )
    {
      v19 = v7;
      if ( a3 != nullptr )
      {
        v10 = *(__m128i *)((char *)a3 + 24);
        v17 = &v21;
        v11 = &v22;
        v21 = v10;
        v22 = *(__m128i *)((char *)a3 + 120);
      }
      else
      {
        v17 = (__m128i *)&v23;
        v11 = (__m128i *)&v24;
        v23 = 0;
        v24 = 0;
      }
      v15 = 0;
      v20 = v11;
      LODWORD(v14) = v5;
      v18 = v6;
      ActivityIdThread = (const _GUID *)IoGetActivityIdThread(a1, DeviceObject, a3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&v18,
        &unk_1400154EA,
        ActivityIdThread,
        v13,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapperByRef<16> *)&v20,
        (const struct _tlgWrapperByRef<16> *)&v17,
        (const struct _tlgWrapSz<char> *)&v19);
    }
    if ( v16 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
}

// ==================== 0x1400091ec: VpciUpdateAndTraceHandleCounts(_VSP_FILE_CONTEXT *,int) ====================
void __fastcall VpciUpdateAndTraceHandleCounts(struct _VSP_FILE_CONTEXT *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 ActivityIdThread; // rax
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = *((_QWORD *)a1 + 10);
  v3 = (unsigned int)(a2 + *(_DWORD *)(v2 + 32));
  *(_DWORD *)(v2 + 32) = v3;
  if ( (unsigned int)dword_1400180B8 > 4 )
  {
    v5 = v3;
    ActivityIdThread = IoGetActivityIdThread(v3, a2, v2);
    v9 = 0;
    v7 = &v5;
    v8 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400180B8, &unk_1400154BA, ActivityIdThread, 0, 3, v6);
  }
}

// ==================== 0x140009284: VspCompareFileContext(void *,_RTL_BALANCED_NODE *) ====================
__int64 __fastcall VspCompareFileContext(signed __int64 *a1, _RTL_BALANCED_NODE *a2)
{
  signed __int64 v2; // r8
  signed __int64 ParentValue; // rcx

  v2 = *a1;
  ParentValue = a2[-1].ParentValue;
  if ( v2 >= ParentValue )
    return v2 != ParentValue;
  else
    return 0xFFFFFFFFLL;
}

// ==================== 0x1400092b0: VspEvtDeviceDelete(void *) ====================
void __fastcall VspEvtDeviceDelete(void *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  v2 = *(void **)(v1 + 400);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(v1 + 400) = 0;
  }
}

// ==================== 0x140009310: VspEvtPreProcessPower(WDFDEVICE__ *,_IRP *) ====================
int __fastcall VspEvtPreProcessPower(WDFDEVICE__ *a1, _IRP *a2)
{
  __int64 v4; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v6; // rsi
  SharedProxyMux *v7; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = v4;
  if ( CurrentStackLocation->MinorFunction == 2 )
  {
    v9 = 0;
    if ( CurrentStackLocation->Parameters.Create.Options == 0
      && CurrentStackLocation->Parameters.Create.EaLength - 4 <= 1
      && (CurrentStackLocation->Parameters.Read.Length & 0x400000) != 0 )
    {
      VpciTraceInfoMsg("VspEvtPreProcessPower", (void *)0x4F9, nullptr, "Received IRP_MN_SET_POWER for KSR");
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 448) + 12LL) != 0 )
      {
        do
        {
          v10 = *(_QWORD *)(v6 + 456);
          v11 = 16LL * v9;
          if ( *(_QWORD *)(v11 + v10) != 0 )
            *(_DWORD *)(v11 + v10 + 8) |= 2u;
          ++v9;
        }
        while ( v9 < *(_DWORD *)(*(_QWORD *)(v6 + 448) + 12LL) );
      }
    }
  }
  else if ( CurrentStackLocation->MinorFunction == 3
         && CurrentStackLocation->Parameters.Create.Options == 0
         && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2 <= 3 )
  {
    v7 = *(SharedProxyMux **)(v4 + 56);
    if ( v7 != nullptr && (int)SharedProxyMux::DevicesCanSleep(v7) < 0 )
    {
      a2->IoStatus.Status = -1073741436;
      IofCompleteRequest(a2, 0);
      return -1073741436;
    }
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _IRP *))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}

// ==================== 0x140009478: VspFileExitSerializedIoctl(_VSP_FILE_CONTEXT *) ====================
void __fastcall VspFileExitSerializedIoctl(struct _VSP_FILE_CONTEXT *a1)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 106, 0, 1) == 0 )
    __fastfail(0x24u);
}

// ==================== 0x140009498: VspFileTryEnterSerializedIoctl(_VSP_FILE_CONTEXT *) ====================
__int64 __fastcall VspFileTryEnterSerializedIoctl(struct _VSP_FILE_CONTEXT *a1)
{
  return _InterlockedCompareExchange((volatile signed __int32 *)a1 + 106, 1, 0) != 0 ? 0x80000011 : 0;
}

// ==================== 0x1400094b8: VspFindSegmentIndexForVirtualDevice(_VPCI_VSP_DEVICE_CONTEXT *,_VIRTUAL_PCI_DEVICE const *,uchar) ====================
unsigned __int16 __fastcall VspFindSegmentIndexForVirtualDevice(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        const struct _VIRTUAL_PCI_DEVICE *a2,
        char a3)
{
  __int64 *v3; // rax
  unsigned __int16 result; // ax
  __int16 v6; // r8
  __int64 v7; // [rsp+10h] [rbp+10h]

  v3 = *((__int64 **)a2 + 49);
  if ( v3 != nullptr )
    v7 = *v3;
  else
    WORD1(v7) = 0;
  result = 0;
  while ( 1 )
  {
    v6 = *((_WORD *)a1 + 2 * result + 66);
    if ( v6 == WORD1(v7) )
      break;
    if ( v6 == -1 )
    {
      if ( a3 == 0 )
        return 64;
      *((_WORD *)a1 + 2 * result + 66) = WORD1(v7);
      return result;
    }
    if ( ++result >= 0x40u )
      return 64;
  }
  return result;
}

// ==================== 0x140009540: VspGetHvAttachParams(_VIRTUAL_PCI_DEVICE *,_HV_DEVICE_ID *,_HV_PCI_BDF *,_HV_ATTACH_DEVICE_FLAGS *) ====================
void __fastcall VspGetHvAttachParams(
        struct _VIRTUAL_PCI_DEVICE *a1,
        union _HV_DEVICE_ID *a2,
        union _HV_PCI_BDF *a3,
        union _HV_ATTACH_DEVICE_FLAGS *a4)
{
  int v4; // eax
  __int64 v8; // rdi
  int v9; // ebx
  __int16 v10; // r14
  __int64 *v11; // rax
  __int64 *v12; // rsi
  union _HV_DEVICE_ID *v13; // rax
  unsigned __int8 v14; // [rsp+60h] [rbp+8h] BYREF
  union _HV_DEVICE_ID *v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v4 = *((_DWORD *)a1 + 15);
  v14 = 0;
  v8 = 0;
  if ( (v4 & 0x800) != 0 )
  {
    v8 = *((_QWORD *)a1 + 50);
    v9 = 33;
    v10 = 0;
  }
  else if ( (v4 & 0x100) != 0 )
  {
    if ( (*((_DWORD *)a1 + 339) & 0x800) != 0 )
      v10 = *((_WORD *)a1 + 434);
    else
      v10 = 0;
    v12 = *((__int64 **)a1 + 49);
    v9 = ((*((_DWORD *)a1 + 339) & 0x800) != 0 ? 9 : 1) | 0x40;
    if ( *((char *)a1 + 1356) >= 0 )
      v9 = (*((_DWORD *)a1 + 339) & 0x800) != 0 ? 9 : 1;
    if ( v12 != nullptr )
    {
      v8 = *v12;
      if ( (unsigned __int64)*v12 < 0x4000000000000000LL
        && (unsigned int)VpciReadSettings(&stru_140010600, 0) == 0
        && (int)VirtualDeviceIsEndpointAtsEnabled(a1, &v14) >= 0
        && v14 == 1 )
      {
        v9 |= 0x40u;
      }
    }
  }
  else
  {
    v11 = *((__int64 **)a1 + 49);
    v9 = 17;
    v10 = 0;
    if ( v11 != nullptr )
      v8 = *v11;
  }
  v13 = v15;
  *(_DWORD *)a4 = v9;
  *(_WORD *)a3 = v10;
  *(_QWORD *)v13 = v8;
}

// ==================== 0x140009660: VspKsrNotificationCallback(void *,void *,void *) ====================
void __fastcall VspKsrNotificationCallback(_QWORD *CallbackContext, char *Argument1, signed int *Argument2)
{
  char *v5; // rdx
  char *v6; // rdx
  __int64 v7; // rdx
  signed int v8; // eax
  signed int v9; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+28h] [rbp-10h]

  if ( Argument1 != nullptr )
  {
    v5 = Argument1 - 1;
    if ( v5 == nullptr )
    {
LABEL_5:
      VpciTraceInfoMsg("VspKsrNotificationCallback", (void *)0x935, nullptr, "Received KSR CANCEL notification");
      VpciAcquireLock((__int64)&v10, CallbackContext + 53);
      v7 = CallbackContext[64];
      if ( v7 != 0 )
      {
        KsrFreePersistedMemoryBlock(&VPCIVSP_KSR_APPLICATION_ID, v7, 0);
        CallbackContext[64] = 0;
      }
      if ( v11 != 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v10);
      return;
    }
    v6 = v5 - 2;
    if ( v6 != nullptr )
    {
      if ( v6 != (char *)1 )
        return;
      goto LABEL_5;
    }
  }
  VpciTraceInfoMsg("VspKsrNotificationCallback", (void *)0x92E, nullptr, "Received KSR PREPARE notification");
  v8 = VspPersistentState::Persist((VspPersistentState *)(CallbackContext + 53));
  v9 = v8;
  if ( v8 < 0 )
  {
    VpciTraceError("VspKsrNotificationCallback", 2352, nullptr, v8);
    *Argument2 = v9;
  }
}

// ==================== 0x140009770: VspLockChildPagesCompletionRoutine(long,void *) ====================
void __fastcall VspLockChildPagesCompletionRoutine(signed int a1, char *a2)
{
  struct _EX_RUNDOWN_REF **v2; // rdi
  const struct _VSP_FILE_CONTEXT *v4; // r8
  int v5; // ebx

  v2 = (struct _EX_RUNDOWN_REF **)(a2 - 24);
  (*((void (__fastcall **)(_QWORD, _QWORD))a2 - 2))(*((_QWORD *)a2 - 1), (unsigned int)a1);
  if ( a1 < 0 )
  {
    VpciTraceError("VspLockChildPagesCompletionRoutine", 1874, nullptr, a1);
    v4 = (const struct _VSP_FILE_CONTEXT *)*v2;
    v5 = _InterlockedDecrement((volatile signed __int32 *)&(*v2)[9]);
    VpciTraceVerboseMsg(
      "VspDecrementOutstandingChildRangeLocks",
      (void *)0x723,
      v4,
      "Child range unlocked by FlexIO driver, new child lock count %d",
      v5);
    if ( v5 < 0 )
      __fastfail(0xEu);
    ExReleaseRundownProtection(*v2 + 2);
  }
  ExFreePoolWithTag(v2, 0x49435056u);
}

// ==================== 0x140009818: VspReferenceFileContextByGuestMemoryAccessVfLuid(_VPCI_VSP_DEVICE_CONTEXT *,_LUID) ====================
struct _VSP_FILE_CONTEXT *__fastcall VspReferenceFileContextByGuestMemoryAccessVfLuid(volatile LONG *a1, _LUID a2)
{
  volatile LONG *v2; // rbp
  KIRQL v4; // al
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  char v7; // si
  KIRQL v8; // r14
  unsigned __int64 v9; // rbx
  int v10; // esi
  int v11; // eax
  unsigned __int64 v12; // rax
  _LUID v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v2 = a1 + 9;
  v4 = ExAcquireSpinLockShared(a1 + 9);
  v5 = (unsigned __int64)(a1 + 10);
  v6 = 0;
  v7 = *((_BYTE *)a1 + 48);
  v8 = v4;
  v9 = *((_QWORD *)a1 + 5);
  v10 = v7 & 1;
  if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
  {
    if ( v9 != 0 )
    {
      v9 ^= v5;
      goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    while ( v9 != 0 )
    {
      v11 = VspCompareFileContext((signed __int64 *)&v14, (_RTL_BALANCED_NODE *)v9);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
          break;
        v12 = *(_QWORD *)(v9 + 8);
      }
      else
      {
        v12 = *(_QWORD *)v9;
      }
      if ( v10 != 0 && v12 != 0 )
        v9 ^= v12;
      else
        v9 = v12;
    }
    if ( v9 != 0 )
      v6 = (v9 - 48) & -(__int64)(ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v9 - 48 + 16)) != 0);
  }
  ExReleaseSpinLockShared(v2, v8);
  return (struct _VSP_FILE_CONTEXT *)v6;
}

// ==================== 0x1400098ec: VspRegisterVfLuidForGuestMemoryAccess(_VSP_FILE_CONTEXT *,_LUID) ====================
void __fastcall VspRegisterVfLuidForGuestMemoryAccess(struct _VSP_FILE_CONTEXT *a1, _LUID a2)
{
  unsigned int LowPart; // ebx
  char v4; // di
  unsigned int *v5; // rsi
  __int64 v6; // r8
  KIRQL v7; // r12
  __int64 v8; // r14
  unsigned __int64 v9; // rbx
  int v10; // r15d
  unsigned __int64 v11; // rax
  int HighPart; // [rsp+5Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  v4 = 0;
  v5 = (unsigned int *)((char *)a1 + 40);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)a1 + 10) + 36LL));
  if ( __PAIR64__(*((_DWORD *)a1 + 11), *v5) != 0 )
    RtlRbRemoveNode(*((_QWORD *)a1 + 10) + 40LL, (char *)a1 + 48);
  v8 = *((_QWORD *)a1 + 10) + 40LL;
  *((_DWORD *)a1 + 11) = HighPart;
  *v5 = LowPart;
  v9 = *(_QWORD *)v8;
  v10 = *(_BYTE *)(v8 + 8) & 1;
  if ( (*(_BYTE *)(v8 + 8) & 1) != 0 )
  {
    if ( v9 == 0 )
      goto LABEL_13;
    v9 ^= v8;
  }
  if ( v9 != 0 )
  {
    while ( 1 )
    {
      if ( (int)VspCompareFileContext((signed __int64 *)a1 + 5, (_RTL_BALANCED_NODE *)v9) < 0 )
      {
        v11 = *(_QWORD *)v9;
        if ( v10 != 0 )
        {
          if ( v11 == 0 )
            break;
          v11 ^= v9;
        }
        if ( v11 == 0 )
          break;
      }
      else
      {
        v11 = *(_QWORD *)(v9 + 8);
        if ( v10 != 0 )
        {
          if ( v11 == 0 )
            goto LABEL_12;
          v11 ^= v9;
        }
        if ( v11 == 0 )
        {
LABEL_12:
          v4 = 1;
          break;
        }
      }
      v9 = v11;
    }
  }
LABEL_13:
  LOBYTE(v6) = v4;
  RtlRbInsertNodeEx(v8, v9, v6, (char *)a1 + 48);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)a1 + 10) + 36LL), v7);
}

// ==================== 0x140009a10: VspUnregisterVfLuidForGuestMemoryAccess(_VSP_FILE_CONTEXT *) ====================
void __fastcall VspUnregisterVfLuidForGuestMemoryAccess(struct _VSP_FILE_CONTEXT *a1)
{
  KIRQL v2; // si

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)a1 + 10) + 36LL));
  if ( *((_QWORD *)a1 + 5) != 0 )
  {
    RtlRbRemoveNode(*((_QWORD *)a1 + 10) + 40LL, (char *)a1 + 48);
    *((_DWORD *)a1 + 11) = 0;
    *((_DWORD *)a1 + 10) = 0;
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)a1 + 10) + 36LL), v2);
}

// ==================== 0x14000a320: WppClassicProviderCallback ====================
__int64 __fastcall WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  if ( a2 <= 1u )
  {
    result = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v5 = *a3;
      *(_QWORD *)(a4 + 24) = *a3;
      LOBYTE(a4) = *((_BYTE *)a3 + 2);
      return imp_WppRecorderReplay(WPP_GLOBAL_Control, v5, *((unsigned int *)a3 + 1), a4);
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0;
    }
  }
  return result;
}

// ==================== 0x14000a388: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}

// ==================== 0x14000a4e0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}

// ==================== 0x14000a570: FreeInterface<_DEVICE_RESET_INTERFACE_STANDARD>(_DEVICE_RESET_INTERFACE_STANDARD *) ====================
void __fastcall FreeInterface<_DEVICE_RESET_INTERFACE_STANDARD>(struct _DEVICE_RESET_INTERFACE_STANDARD *a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = *((void (__fastcall **)(_QWORD))a1 + 3);
  if ( v1 != nullptr )
    v1(*((_QWORD *)a1 + 1));
  memset(a1, 0, 0x50u);
}

// ==================== 0x14000a5b0: FreeInterface<_FLEXIBLE_IOV_INTERFACE>(_FLEXIBLE_IOV_INTERFACE *) ====================
void __fastcall FreeInterface<_FLEXIBLE_IOV_INTERFACE>(struct _FLEXIBLE_IOV_INTERFACE *a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = *((void (__fastcall **)(_QWORD))a1 + 3);
  if ( v1 != nullptr )
    v1(*((_QWORD *)a1 + 1));
  memset(a1, 0, 0x78u);
}

// ==================== 0x14000a5f0: FreeInterface<_FLEXIOV_INTERFACE>(_FLEXIOV_INTERFACE *) ====================
void __fastcall FreeInterface<_FLEXIOV_INTERFACE>(struct _FLEXIOV_INTERFACE *a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = *((void (__fastcall **)(_QWORD))a1 + 3);
  if ( v1 != nullptr )
    v1(*((_QWORD *)a1 + 1));
  memset(a1, 0, 0x98u);
}

// ==================== 0x14000a630: FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(_SRIOV_DEVICE_INTERFACE_STANDARD_2 *) ====================
void __fastcall FreeInterface<_SRIOV_DEVICE_INTERFACE_STANDARD_2>(_SRIOV_DEVICE_INTERFACE_STANDARD_2 *a1)
{
  PINTERFACE_DEREFERENCE InterfaceDereference; // rax

  InterfaceDereference = a1->InterfaceDereference;
  if ( InterfaceDereference != nullptr )
    ((void (__fastcall *)(PVOID))InterfaceDereference)(a1->Context);
  memset(a1, 0, sizeof(_SRIOV_DEVICE_INTERFACE_STANDARD_2));
}

// ==================== 0x14000bd70: FreeInterface<_PCI_SECURITY_INTERFACE2>(_PCI_SECURITY_INTERFACE2 *) ====================
void __fastcall FreeInterface<_PCI_SECURITY_INTERFACE2>(struct _PCI_SECURITY_INTERFACE2 *a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  v1 = *((void (__fastcall **)(_QWORD))a1 + 3);
  if ( v1 != nullptr )
    v1(*((_QWORD *)a1 + 1));
  *(_OWORD *)a1 = 0;
  *((_OWORD *)a1 + 1) = 0;
  *((_OWORD *)a1 + 2) = 0;
}

// ==================== 0x14000c8e0: FreeInterface<_MITIGABLE_DEVICE_INTERFACE>(_MITIGABLE_DEVICE_INTERFACE *) ====================
void __fastcall FreeInterface<_MITIGABLE_DEVICE_INTERFACE>(_MITIGABLE_DEVICE_INTERFACE *a1)
{
  PINTERFACE_DEREFERENCE InterfaceDereference; // rax

  InterfaceDereference = a1->InterfaceDereference;
  if ( InterfaceDereference != nullptr )
    ((void (__fastcall *)(PVOID))InterfaceDereference)(a1->Context);
  *(_OWORD *)&a1->Size = 0;
  *(_OWORD *)&a1->InterfaceReference = 0;
  a1->ReadWriteMitigatedRegister = nullptr;
}

// ==================== 0x14000cfa0: FxStubDriverUnloadCommon(void) ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_140018218 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_140018218 + 80;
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
  WdfVersionUnbind(&WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink, &WdfBindInfo, WdfDriverGlobals);
}

// ==================== 0x14000d0a0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}

// ==================== 0x14000d0d4: FxDriverEntryWorker ====================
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
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 34078720;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = &WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
  RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink, RegistryPath);
  result = WdfVersionBind(DriverObject, &WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink, &WdfBindInfo, &WdfDriverGlobals);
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
      DbgPrintEx(
        0x4Du,
        0,
        "DriverEntry failed 0x%x for driver %wZ\n",
        (unsigned int)v7,
        &WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink);
      if ( off_140018218 != &__KMDF_CLASS_BIND_START )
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
        qword_140018608 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14000d260: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_140018608 != nullptr && qword_140018608 != FxStubDriverUnload )
    qword_140018608();
  FxStubDriverUnloadCommon();
}

// ==================== 0x14000d294: FxStubBindClasses(_WDF_BIND_INFO *) ====================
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
      off_140018218 = i;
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

// ==================== 0x14000d41c: FxStubInitTypes(void) ====================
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

// ==================== 0x14000d4e4: PciGetLengthFromBar ====================
__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // rdx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 != 0 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    i = -v2;
  }
  else
  {
    i = (unsigned int)-(int)v2;
  }
  if ( ((i - 1) & i) != 0 )
  {
    for ( i = 4; (i | v2) != v2; i *= 2 )
      ;
  }
  return i;
}

// ==================== 0x14000d540: InitializeTelemetryAssertsKMWorkerInternal ====================
__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  unsigned int v2; // ebx
  unsigned __int16 *Pool2; // rax

  KeInitializeSpinLock(&g_AssertSpinLock);
  v2 = 0;
  Pool2 = ExAllocatePool2(64, *(unsigned __int16 *)a1 + 1LL, 1953657665);
  g_ModuleName = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_140018638 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_14001D040);
    TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_14001D008);
    TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_14001D078);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}

// ==================== 0x14000d5f4: MicrosoftTelemetryAssertTriggeredNoArgsKM ====================
__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0);
}

// ==================== 0x14000d624: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  unsigned int v1; // esi
  KIRQL v3; // al
  __int64 *v4; // rcx
  KIRQL v5; // r15
  unsigned __int16 *v6; // rdi
  unsigned __int16 *Pool2; // rax
  __int64 v8; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int16 v14; // cx
  unsigned int v15; // r13d
  unsigned int v16; // r14d
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // edi
  __int64 v21; // rbx
  const char *v22; // rcx
  __int64 v23; // rax
  KIRQL CurrentIrql; // al
  int v25; // edi
  const char *v26; // rax
  KIRQL v27; // al
  __int64 *v28; // rcx
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v31; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v35; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-94h]
  unsigned int v37; // [rsp+78h] [rbp-90h]
  _BYTE v38[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  int *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  int *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  int *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  const char *v47; // [rsp+E8h] [rbp-20h]
  int v49; // [rsp+F4h] [rbp-14h]
  int *v50; // [rsp+F8h] [rbp-10h]
  __int64 v51; // [rsp+100h] [rbp-8h]
  int *v52; // [rsp+108h] [rbp+0h]
  __int64 v53; // [rsp+110h] [rbp+8h]
  int *v54; // [rsp+118h] [rbp+10h]
  int v55; // [rsp+120h] [rbp+18h]
  int v56; // [rsp+124h] [rbp+1Ch]
  const char *v57; // [rsp+128h] [rbp+20h]
  int v58; // [rsp+130h] [rbp+28h]
  int v59; // [rsp+134h] [rbp+2Ch]
  _BYTE v60[32]; // [rsp+138h] [rbp+30h] BYREF
  int *v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h]
  int *v63; // [rsp+168h] [rbp+60h]
  __int64 v64; // [rsp+170h] [rbp+68h]
  int *v65; // [rsp+178h] [rbp+70h]
  __int64 v66; // [rsp+180h] [rbp+78h]
  int *v67; // [rsp+188h] [rbp+80h]
  __int64 v68; // [rsp+190h] [rbp+88h]
  const char *v69; // [rsp+198h] [rbp+90h]
  int v71; // [rsp+1A4h] [rbp+9Ch]
  int *v72; // [rsp+1A8h] [rbp+A0h]
  __int64 v73; // [rsp+1B0h] [rbp+A8h]
  int *v74; // [rsp+1B8h] [rbp+B0h]
  __int64 v75; // [rsp+1C0h] [rbp+B8h]
  int *v76; // [rsp+1C8h] [rbp+C0h]
  __int64 v77; // [rsp+1D0h] [rbp+C8h]

  v1 = 0;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v3 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v4 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v5 = v3;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = ExAllocatePool2(66, 48, 1953657665);
    v6 = Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_42:
      KeReleaseSpinLock(&g_AssertSpinLock, v5);
      return;
    }
    v8 = MEMORY[0xFFFFF78000000320];
    *(_QWORD *)Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_QWORD *)v6 + 2) = 0;
    *((_DWORD *)v6 + 6) = 0;
    *((_QWORD *)v6 + 1) = ((__int64)((unsigned __int128)(v8 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                        + ((unsigned __int64)((unsigned __int128)(v8 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                        - 60001;
    v10 = v6 + 16;
    v11 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v10 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_QWORD *)v6 + 5) = &g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v11 + 8) = v10;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v6 + 16);
  }
  else
  {
    while ( 1 )
    {
      v6 = (unsigned __int16 *)(v4 - 4);
      if ( *(v4 - 4) == a1 )
        break;
      v4 = (__int64 *)*v4;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v4 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v6 + 4);
  ++*((_DWORD *)v6 + 5);
  v12 = MEMORY[0xFFFFF78000000320];
  v13 = v12 * KeQueryTimeIncrement() / 10000;
  if ( (unsigned __int64)(v13 - *((_QWORD *)v6 + 1)) <= 0xEA60 )
    goto LABEL_42;
  v14 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v14 == 267 || v14 == 523 )
  {
    v15 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
    v16 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  if ( a1 >= 0x140000000LL )
  {
    v17 = 0x140000000LL + v16;
    if ( v17 > 0x140000000LL && a1 <= v17 )
      v1 = a1 - 0x40000000;
  }
  v18 = *((_DWORD *)v6 + 4);
  *((_QWORD *)v6 + 1) = v13;
  v36 = v18;
  v19 = *((_DWORD *)v6 + 5);
  v20 = *((_DWORD *)v6 + 6);
  v37 = v19;
  KeReleaseSpinLock(&g_AssertSpinLock, v5);
  v21 = -1;
  if ( (unsigned int)dword_14001D040 > 5
    && (qword_14001D050 & 0x400000000000LL) != 0
    && (qword_14001D058 & 0x400000000000LL) == qword_14001D058 )
  {
    v22 = (const char *)g_ModuleName;
    v39 = &v29;
    v29 = 10;
    v41 = (int *)&v30;
    v43 = (int *)&v31;
    v45 = (int *)&v32;
    v40 = 4;
    v30 = v1;
    v42 = 4;
    v31 = v15;
    v44 = 4;
    v32 = v16;
    v46 = 4;
    if ( g_ModuleName == nullptr )
      v22 = "<unknown>";
    v23 = -1;
    do
      ++v23;
    while ( v22[v23] != 0 );
    v47 = v22;
    v33 = v36;
    v50 = (int *)&v33;
    v34 = v37;
    v52 = (int *)&v34;
    v49 = 0;
    v51 = 4;
    v53 = 4;
    CurrentIrql = KeGetCurrentIrql();
    v56 = 0;
    v59 = 0;
    v35 = CurrentIrql;
    v55 = 4;
    v54 = &v35;
    v57 = "<unknown>";
    v58 = 10;
    tlgWriteTransfer_EtwWriteTransfer(&dword_14001D040, &unk_1400157A2, 0, 0, 11, v38);
  }
  if ( dword_14001D078 != 0 && v20 == 0 && KeGetCurrentIrql() == 0 )
  {
    v25 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v1, g_ModuleName, v15, v16, 0, 0, 0);
    if ( (unsigned int)dword_14001D040 > 5
      && (qword_14001D050 & 0x400000000000LL) != 0
      && (qword_14001D058 & 0x400000000000LL) == qword_14001D058 )
    {
      v62 = 4;
      v61 = &v35;
      v34 = v1;
      v63 = (int *)&v34;
      v35 = 10;
      v65 = (int *)&v33;
      v67 = (int *)&v32;
      v26 = (const char *)g_ModuleName;
      v64 = 4;
      v33 = v15;
      v66 = 4;
      v32 = v16;
      v68 = 4;
      if ( g_ModuleName == nullptr )
        v26 = "<unknown>";
      do
        ++v21;
      while ( v26[v21] != 0 );
      v31 = v36;
      v71 = 0;
      v72 = (int *)&v31;
      v30 = v37;
      v74 = (int *)&v30;
      v76 = &v29;
      v69 = v26;
      v73 = 4;
      v75 = 4;
      v29 = v25;
      v77 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_14001D040, &unk_14001580F, 0, 0, 10, v60);
    }
    if ( v25 == 0 )
    {
      v27 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v28 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v5 = v27;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v28 - 4) != a1 )
        {
          v28 = (__int64 *)*v28;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v28 )
            goto LABEL_42;
        }
        ++*((_DWORD *)v28 - 2);
      }
      goto LABEL_42;
    }
  }
}

// ==================== 0x14000dbdc: UninitializeTelemetryAssertsKM ====================
NTSTATUS UninitializeTelemetryAssertsKM()
{
  NTSTATUS result; // eax
  KIRQL v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  result = _InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( result != 0 )
  {
    _InterlockedDecrement(&g_AssertsOperational);
    v1 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    while ( 1 )
    {
      v2 = g_MicrosoftTelemetryAssertsTriggeredList;
      if ( (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList == &g_MicrosoftTelemetryAssertsTriggeredList )
        break;
      if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList
        || (v3 = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList,
            *(_QWORD *)(*(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList + 8LL) != g_MicrosoftTelemetryAssertsTriggeredList) )
      {
        __fastfail(3u);
      }
      g_MicrosoftTelemetryAssertsTriggeredList = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList;
      *(_QWORD *)(v3 + 8) = &g_MicrosoftTelemetryAssertsTriggeredList;
      ExFreePoolWithTag((PVOID)(v2 - 32), 0x74727341u);
    }
    KeReleaseSpinLock(&g_AssertSpinLock, v1);
    if ( g_ModuleName != nullptr )
    {
      ExFreePoolWithTag(g_ModuleName, 0x74727341u);
      g_ModuleName = nullptr;
    }
    v4 = qword_14001D098;
    qword_14001D098 = 0;
    dword_14001D078 = 0;
    EtwUnregister(v4);
    v5 = qword_14001D028;
    qword_14001D028 = 0;
    dword_14001D008 = 0;
    EtwUnregister(v5);
    v6 = qword_14001D060;
    qword_14001D060 = 0;
    dword_14001D040 = 0;
    return EtwUnregister(v6);
  }
  return result;
}

// ==================== 0x14000dd20: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000de60: __cpu_features_init ====================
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

// ==================== 0x14000dfd0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x14000e040: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x14000e340: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x14000e480: __memset_repmovs ====================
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

// ==================== 0x14000e500: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x14000e580: __memset_spec_ermsb ====================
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

// ==================== 0x14000e6c0: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x14000e740: __memset_spec_plain ====================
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

// ==================== 0x14000f020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x14001e008: VpciFastIoctlDeliverInterrupt(_FILE_OBJECT *,void *,ulong) ====================
__int64 __fastcall VpciFastIoctlDeliverInterrupt(_FILE_OBJECT *a1, __m128i *a2, unsigned int a3)
{
  struct _EX_RUNDOWN_REF *v3; // rdi
  signed int v4; // ebx
  __int64 v5; // r14
  const struct _VSP_FILE_CONTEXT *FsContext; // rsi
  __int16 v7; // dx
  const struct _VSP_FILE_CONTEXT *v8; // r8
  struct _EX_RUNDOWN_REF *v9; // rax
  struct _EX_RUNDOWN_REF *v10; // r15
  __m128i v12; // [rsp+48h] [rbp-50h]
  __int128 v13; // [rsp+58h] [rbp-40h] BYREF

  v3 = nullptr;
  v13 = 0;
  if ( a3 < 0x10 || (v12 = *a2, v5 = a2->m128i_i64[0], a2->m128i_i64[0] > 0xFFFFFFFFuLL) )
  {
    v4 = -1073741811;
    goto LABEL_13;
  }
  FsContext = (const struct _VSP_FILE_CONTEXT *)a1->FsContext;
  if ( FsContext == nullptr )
  {
    v4 = -1073741808;
    v7 = 1767;
    v8 = nullptr;
LABEL_6:
    VpciTraceError("VpciFastIoctlDeliverInterrupt", v7, v8, v4);
    goto LABEL_13;
  }
  v9 = (struct _EX_RUNDOWN_REF *)VpciLookupDevice((struct _VSP_FILE_CONTEXT *)a1->FsContext);
  v3 = v9;
  if ( v9 == nullptr )
  {
    v4 = -1073741275;
    v7 = 1775;
    v8 = FsContext;
    goto LABEL_6;
  }
  v10 = v9 + 171;
  if ( ExAcquireRundownProtection(v9 + 171) != 0 )
  {
    LODWORD(v13) = 1;
    *((_QWORD *)&v13 + 1) = __PAIR64__(v12.m128i_u32[2], v5);
    v4 = WinHvAssertDeviceInterrupt(*((_QWORD *)FsContext + 12), v3[50].Count, &v13);
    ExReleaseRundownProtection(v10);
    if ( v4 < 0 )
      VpciTraceErrorMsg(
        "VpciFastIoctlDeliverInterrupt",
        1800,
        FsContext,
        v4,
        "WinHvAssertDeviceInterrupt failed: MsiAddress = %llx, MsiData = %x",
        v5,
        v12.m128i_i32[2]);
  }
  else
  {
    v4 = -1073741130;
    VpciTraceErrorMsg("VpciFastIoctlDeliverInterrupt", 1782, FsContext, 0xC00002B6, "Device removal in progress");
  }
LABEL_13:
  if ( v3 != nullptr )
    VirtualDeviceDereference((struct _VIRTUAL_PCI_DEVICE *)v3, (_VIRTUAL_PCI_DEVICE_REFERENCE_REASON)a2);
  return (unsigned int)v4;
}

// ==================== 0x14001e1bc: VpciFastIoctlReadRegister(_FILE_OBJECT *,void const *,uint,void *,uint,uint *) ====================
__int64 __fastcall VpciFastIoctlReadRegister(
        _FILE_OBJECT *a1,
        _OWORD *a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  const struct _VSP_FILE_CONTEXT *FsContext; // rsi
  struct _VIRTUAL_PCI_DEVICE *v8; // rdi
  __int16 v9; // dx
  unsigned int v10; // r9d
  unsigned int v11; // ebx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v12; // edx
  struct _VIRTUAL_PCI_DEVICE *v13; // rax
  int v14; // r8d
  int v15; // r9d
  int v16; // eax
  gsl::details *v18; // [rsp+28h] [rbp-70h]
  __int64 v19[2]; // [rsp+40h] [rbp-58h] BYREF
  int v20[4]; // [rsp+50h] [rbp-48h] BYREF
  gsl::details *v21[2]; // [rsp+60h] [rbp-38h]
  __int64 v22[2]; // [rsp+70h] [rbp-28h]
  char v23; // [rsp+B0h] [rbp+18h]

  FsContext = (const struct _VSP_FILE_CONTEXT *)a1->FsContext;
  v19[1] = (__int64)FsContext;
  v8 = nullptr;
  v23 = 0;
  if ( a3 < 0x20 )
  {
    v9 = 1396;
LABEL_3:
    v10 = 0xC0000023;
    v11 = 0xC0000023;
LABEL_4:
    VpciTraceError("VpciFastIoctlReadRegister", v9, FsContext, v10);
    goto LABEL_21;
  }
  *(_OWORD *)v21 = *a2;
  *(_OWORD *)v22 = a2[1];
  if ( a4 == nullptr || a5 < 8 )
  {
    v9 = 1416;
    goto LABEL_3;
  }
  if ( (unsigned int)(LODWORD(v21[0]) - 1) > 7 || LOBYTE(v22[0]) >= 6u )
  {
    v11 = 0xC000000D;
    v9 = 1423;
    goto LABEL_19;
  }
  v13 = VpciLookupDevice(FsContext);
  v8 = v13;
  if ( v13 == nullptr )
  {
    v11 = 0xC0000225;
    v9 = 1431;
LABEL_19:
    v10 = v11;
    goto LABEL_4;
  }
  if ( *((_BYTE *)v13 + 65) != 0 )
  {
    v11 = 0xC0000010;
    v9 = 1440;
    goto LABEL_19;
  }
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v13 + 171) != 0 )
  {
    v23 = 1;
    v19[0] = 0;
    *(__m128i *)v20 = *((__m128i *)v8 + 1);
    LODWORD(v18) = v21[0];
    LOBYTE(v15) = v22[0];
    LOBYTE(v14) = 1;
    v16 = MuxReadWriteMitigatedRegister((int)v8 + 824, (int)v20, v14, v15, v22[1], v18, (__int64)v19);
    v11 = v16;
    if ( v16 < 0 )
    {
      v9 = 1462;
      v10 = v16;
      goto LABEL_4;
    }
    *a4 = v19[0];
    *a6 = 8;
  }
  else
  {
    v11 = 0xC00002B6;
    VpciTraceErrorMsg(
      "VpciFastIoctlReadRegister",
      1447,
      FsContext,
      0xC00002B6,
      "Device removal in progress: LogicalDeviceId = 0x%llx",
      *((_QWORD *)v8 + 50));
  }
LABEL_21:
  if ( v23 != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v8 + 171);
  if ( v8 != nullptr )
    VirtualDeviceDereference(v8, v12);
  return v11;
}

// ==================== 0x14001e400: VpciFastIoctlReadWriteConfig(_FILE_OBJECT *,void const *,uint,void *,uint,uint *) ====================
__int64 __fastcall VpciFastIoctlReadWriteConfig(
        _FILE_OBJECT *a1,
        __m128i *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  const struct _VSP_FILE_CONTEXT *FsContext; // rsi
  struct _VIRTUAL_PCI_DEVICE *v8; // rdi
  __int16 v9; // dx
  unsigned int v10; // r9d
  unsigned int v11; // ebx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v12; // edx
  int v13; // ebx
  int v14; // r14d
  struct _VIRTUAL_PCI_DEVICE *v15; // rax
  int VfConfig; // eax
  unsigned int v18[4]; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+70h] [rbp+8h] BYREF
  char v20; // [rsp+80h] [rbp+18h]

  FsContext = (const struct _VSP_FILE_CONTEXT *)a1->FsContext;
  v8 = nullptr;
  v20 = 0;
  if ( a3 < 0x10 )
  {
    v9 = 352;
LABEL_3:
    v10 = 0xC0000023;
LABEL_4:
    v11 = v10;
LABEL_5:
    VpciTraceError("VpciFastIoctlReadWriteConfig", v9, FsContext, v10);
    goto LABEL_32;
  }
  *(__m128i *)v18 = *a2;
  if ( LOBYTE(v18[0]) == 0 && (a4 == nullptr || a5 < 4) )
  {
    v9 = 374;
    goto LABEL_3;
  }
  v13 = v18[2];
  if ( ((v18[2] - 1) & 0xFFFFFFFC) != 0 || v18[2] == 3 )
  {
    v10 = 0xC000000D;
    v9 = 392;
    goto LABEL_4;
  }
  v14 = v18[1];
  if ( ((v18[2] - 1) & v18[1]) != 0 )
  {
    v10 = 0xC000000D;
    v9 = 398;
    goto LABEL_4;
  }
  if ( v18[1] > 4096 - v18[2] )
  {
    v10 = 0xC000000D;
    v9 = 404;
    goto LABEL_4;
  }
  v15 = VpciLookupDevice(FsContext);
  v8 = v15;
  if ( v15 == nullptr )
  {
    v11 = 0xC0000225;
    v9 = 415;
LABEL_18:
    v10 = v11;
    goto LABEL_5;
  }
  if ( *((_BYTE *)v15 + 65) != 0 )
  {
    v11 = 0xC0000184;
    v9 = 425;
    goto LABEL_18;
  }
  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v15);
  v20 = 1;
  if ( (*((_DWORD *)v8 + 339) & 0x40) != 0 )
  {
    v11 = 0xC00002B6;
    VpciTraceErrorMsg(
      "VpciFastIoctlReadWriteConfig",
      436,
      FsContext,
      0xC00002B6,
      "Device removal in progress: LogicalDeviceId = 0x%llx",
      *((_QWORD *)v8 + 50));
    goto LABEL_32;
  }
  if ( LOBYTE(v18[0]) != 0 )
  {
    VfConfig = VirtualDeviceForwardConfigSpaceWrite(v8, v18[1], v18[2], v18[3]);
    v11 = VfConfig;
    if ( VfConfig < 0 )
    {
      v9 = 445;
LABEL_26:
      v10 = VfConfig;
      goto LABEL_5;
    }
    *a6 = 0;
  }
  else
  {
    v19 = 0;
    *(__m128i *)v18 = *((__m128i *)v8 + 1);
    VfConfig = MuxReadVfConfig((int)v8 + 824, (int)v18, v14, v13, (gsl::details *)&v19);
    v11 = VfConfig;
    if ( VfConfig < 0 )
    {
      v9 = 457;
      goto LABEL_26;
    }
    *a4 = v19;
    *a6 = 4;
  }
LABEL_32:
  if ( v20 != 0 )
    VirtualDeviceUnLockState(v8);
  if ( v8 != nullptr )
    VirtualDeviceDereference(v8, v12);
  return v11;
}

// ==================== 0x14001e67c: VpciFastIoctlWriteRegister(_FILE_OBJECT *,void const *,uint) ====================
__int64 __fastcall VpciFastIoctlWriteRegister(_FILE_OBJECT *a1, const void *a2, unsigned int a3)
{
  const struct _VSP_FILE_CONTEXT *FsContext; // rsi
  struct _VIRTUAL_PCI_DEVICE *v4; // rdi
  char v5; // r14
  unsigned int v6; // ebx
  __int16 v7; // dx
  unsigned int v8; // r9d
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v9; // edx
  struct _VIRTUAL_PCI_DEVICE *v10; // rax
  int v11; // r9d
  int v12; // eax
  gsl::details *v14; // [rsp+28h] [rbp-80h]
  int v15[4]; // [rsp+50h] [rbp-58h] BYREF
  gsl::details *v16[2]; // [rsp+60h] [rbp-48h]
  __int64 v17[2]; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+80h] [rbp-28h] BYREF

  FsContext = (const struct _VSP_FILE_CONTEXT *)a1->FsContext;
  v4 = nullptr;
  *(_QWORD *)v15 = 0;
  v5 = 0;
  *(_OWORD *)v16 = 0;
  *(_OWORD *)v17 = 0;
  v18 = 0;
  if ( a3 < 0x28 )
  {
    v6 = 0xC0000023;
    v7 = 1518;
LABEL_3:
    v8 = v6;
LABEL_4:
    VpciTraceError("VpciFastIoctlWriteRegister", v7, FsContext, v8);
    goto LABEL_16;
  }
  *(_OWORD *)v16 = *(_OWORD *)a2;
  *(_OWORD *)v17 = *((_OWORD *)a2 + 1);
  v18 = *((_QWORD *)a2 + 4);
  if ( (unsigned int)(LODWORD(v16[0]) - 1) > 7 || LOBYTE(v17[0]) >= 6u )
  {
    v6 = 0xC000000D;
    v7 = 1536;
    goto LABEL_3;
  }
  v10 = VpciLookupDevice(FsContext);
  v4 = v10;
  if ( v10 == nullptr )
  {
    v6 = 0xC0000225;
    v7 = 1544;
    goto LABEL_3;
  }
  if ( *((_BYTE *)v10 + 65) != 0 )
  {
    v6 = 0xC0000010;
    v7 = 1553;
    goto LABEL_3;
  }
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v10 + 171) != 0 )
  {
    v5 = 1;
    *(__m128i *)v15 = *((__m128i *)v4 + 1);
    LODWORD(v14) = v16[0];
    LOBYTE(v11) = v17[0];
    v12 = MuxReadWriteMitigatedRegister((int)v4 + 824, (int)v15, 0, v11, v17[1], v14, (__int64)&v18);
    v6 = v12;
    if ( v12 < 0 )
    {
      v7 = 1574;
      v8 = v12;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = 0xC00002B6;
    VpciTraceErrorMsg(
      "VpciFastIoctlWriteRegister",
      1560,
      FsContext,
      0xC00002B6,
      "Device removal in progress: LogicalDeviceId = 0x%llx",
      *((_QWORD *)v4 + 50));
  }
LABEL_16:
  if ( v5 != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)v4 + 171);
  if ( v4 != nullptr )
    VirtualDeviceDereference(v4, v9);
  return v6;
}

// ==================== 0x14001e880: VpciIoctlAllocateHardware(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlAllocateHardware(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  unsigned __int16 *v4; // rbx
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *); // rax
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // eax
  signed int v11; // r15d
  __int16 v12; // dx
  unsigned int v13; // r9d
  __int64 Data1; // rcx
  unsigned __int16 *v15; // rax
  struct _VF_ALLOCATION_ENTRY *v16; // rax
  __int64 v17; // r9
  struct _VF_ALLOCATION_ENTRY *v18; // r12
  unsigned int v19; // r9d
  __int16 v20; // dx
  _UNICODE_STRING *v21; // rsi
  unsigned int v22; // r8d
  unsigned int v23; // edi
  __int64 v24; // rcx
  unsigned __int16 v25; // ax
  int v26; // eax
  _GUID v27; // xmm6
  unsigned int v28; // r15d
  unsigned int v29; // edi
  unsigned __int64 v30; // r8
  signed int DevicePath; // eax
  int v32; // ebx
  struct _VF_ALLOCATION_ENTRY **v33; // rcx
  int v35; // [rsp+A8h] [rbp-90h]
  _VPCI_HARDWARE_ALLOCATION_ATTRIBUTABLE_FAILURE *v36; // [rsp+B8h] [rbp-80h] BYREF
  _GUID v37; // [rsp+C8h] [rbp-70h] BYREF
  size_t Size; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v39; // [rsp+E0h] [rbp-58h]
  const _GUID *v40; // [rsp+E8h] [rbp-50h] BYREF
  int v41; // [rsp+F0h] [rbp-48h]
  unsigned int v42; // [rsp+F4h] [rbp-44h]
  size_t v43; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int64 *v44; // [rsp+100h] [rbp-38h]
  PVOID P; // [rsp+108h] [rbp-30h]
  _GUID v46; // [rsp+118h] [rbp-20h] BYREF
  struct _UNICODE_STRING v47; // [rsp+128h] [rbp-10h] BYREF

  v44 = a3;
  v4 = nullptr;
  v40 = nullptr;
  v36 = nullptr;
  Size = 0;
  v43 = 0;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616);
  P = nullptr;
  v6 = v5(WdfDriverGlobals, a1, off_140018048);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1400180A0);
  v10 = VpciRequestRetrieveInputBuffer<_VPCI_ALLOCATE_HARDWARE_INPUT *>(
          a2,
          v9,
          (struct _VPCI_ALLOCATE_HARDWARE_INPUT **)&v40,
          &Size);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2119;
    v13 = v10;
LABEL_3:
    VpciTraceError("VpciIoctlAllocateHardware", v12, (const struct _VSP_FILE_CONTEXT *)v8, v13);
    return (unsigned int)v11;
  }
  Size -= 28LL;
  v11 = VpciRequestRetrieveOutputBuffer<_VPCI_ALLOCATE_HARDWARE_OUTPUT *>(
          a2,
          0,
          (struct _VPCI_ALLOCATE_HARDWARE_OUTPUT **)&v36,
          &v43);
  if ( v11 < 0 )
  {
    v36 = nullptr;
    v11 = 0;
    v43 = 0;
  }
  Data1 = v40[1].Data1;
  if ( (Data1 & 2) != 0 )
  {
    v11 = -1073741637;
    VpciTraceErrorMsg(
      "VpciIoctlAllocateHardware",
      2142,
      (const struct _VSP_FILE_CONTEXT *)v8,
      0xC00000BB,
      "DirectTranslatedP2P is globally disabled");
    return (unsigned int)v11;
  }
  if ( Size != 0 )
  {
    v15 = VpciAllocatePool<unsigned short>(Data1, Size);
    P = v15;
    v4 = v15;
    if ( v15 == nullptr )
    {
      v13 = 0xC000009A;
      v12 = 2161;
      v11 = -1073741670;
      goto LABEL_3;
    }
    memmove(v15, &v40[1].Data4[4], Size);
  }
  v16 = VpciAllocatePool<_VF_ALLOCATION_ENTRY>();
  v17 = 0;
  v18 = v16;
  if ( v16 != nullptr )
  {
    *((_WORD *)v16 + 25) = 128;
    v21 = (_UNICODE_STRING *)((char *)v16 + 48);
    *((_WORD *)v16 + 24) = 0;
    *((_QWORD *)v16 + 7) = (char *)v16 + 64;
    v22 = v40[1].Data1 & 2;
    *((_BYTE *)v16 + 193) = v22 != 0;
    v23 = v40[1].Data1;
    if ( (v23 & 1) != 0 )
    {
      if ( Size < 0x14 )
      {
        v19 = 0xC0000023;
        v20 = 2191;
        goto LABEL_14;
      }
      if ( *(_QWORD *)v4 == 0 )
      {
        v19 = 0xC000000D;
        v20 = 2199;
        goto LABEL_14;
      }
      v47 = 0;
      if ( v40->Data1 != 0u || v40->Data2 != 0u || v40->Data3 != 0u || *(wchar_t **)v40->Data4 != v47.Buffer )
      {
        if ( (v23 & 4) != 0 )
        {
          *((_DWORD *)v16 + 10) = 2;
          v26 = VpciSriovProviderPathFromGuid(v40, v21);
          v17 = 0;
          v11 = v26;
          if ( v26 < 0 )
          {
            v20 = 2233;
            v19 = v26;
            goto LABEL_15;
          }
        }
        else
        {
          if ( v22 != 0 )
          {
            v19 = 0xC00000BB;
            v20 = 2213;
            goto LABEL_14;
          }
          if ( *((_QWORD *)v4 + 1) == 0 )
          {
            v19 = 0xC000000D;
            v20 = 2221;
            goto LABEL_14;
          }
          *((_DWORD *)v16 + 10) = 1;
        }
      }
      else
      {
        *((_DWORD *)v16 + 10) = 0;
      }
      v24 = 0;
      *((_QWORD *)v18 + 2) = *(_QWORD *)v4;
      *((_QWORD *)v18 + 3) = *((_QWORD *)v4 + 1);
      v25 = v4[8];
    }
    else
    {
      if ( v43 < 0x218 )
      {
        v19 = 0xC0000023;
        v20 = 2250;
        goto LABEL_14;
      }
      v27 = *v40;
      v28 = *(_DWORD *)&v40[1].Data2;
      v29 = v40[1].Data1 & 4;
      v42 = v29;
      v37 = v27;
      v41 = (v29 != 0) + 1;
      v39 = *(_DWORD *)v40[1].Data4;
      memset(v36, 0, v43);
      v40 = nullptr;
      if ( v29 != 0 )
      {
        if ( Size == -1
          || v4 == nullptr && Size != 0
          || (*(_QWORD *)&v47.Length = Size, v47.Buffer = v4, v4 == nullptr) && Size != 0 )
        {
          gsl::details::terminate((gsl::details *)v36);
          JUMPOUT(0x14001EFBFLL);
        }
        v46 = (_GUID)v47;
        v11 = VpciAllocateSriovVf(v6, &v37, &v46, v21, v36 + 1, v36);
        if ( v11 >= 0 )
        {
          DevicePath = MuxQueryDevicePath(
                         (struct _PROXY_MUX_CONTEXT *)(v6 + 56),
                         *(_LUID *)(v36 + 1),
                         v30,
                         (unsigned __int16 *)v36 + 12);
          v11 = DevicePath;
          if ( DevicePath < 0 )
            VpciTraceErrorMsg(
              "VpciIoctlAllocateHardware",
              2313,
              (const struct _VSP_FILE_CONTEXT *)v8,
              DevicePath,
              "Failed to query device path for PF LUID 0x%08x'%08x",
              *((_DWORD *)v36 + 2),
              *((_DWORD *)v36 + 1));
        }
      }
      else
      {
        if ( *((_BYTE *)v18 + 193) != 0 )
        {
          v19 = 0xC00000BB;
          v20 = 2268;
          goto LABEL_14;
        }
        *(_QWORD *)&v47.Length = 33423360;
        v46 = v27;
        v47.Buffer = (wchar_t *)(v36 + 6);
        v11 = MuxAllocFlexIovDevice(
                (struct _PROXY_MUX_CONTEXT *)(v6 + 56),
                &v46,
                v28,
                v39,
                (unsigned __int8 *)v4,
                Size,
                &v47,
                (_LUID *)(v36 + 1),
                (_LUID *)(v36 + 3),
                v36);
        *((_WORD *)v36 + ((unsigned __int64)v47.Length >> 1) + 12) = 0;
      }
      if ( *v36 != 0 )
      {
        v11 = 0;
        *v44 = 4;
        goto LABEL_60;
      }
      if ( v11 < 0 )
      {
        VpciTraceErrorMsg(
          "VpciIoctlAllocateHardware",
          2327,
          (const struct _VSP_FILE_CONTEXT *)v8,
          v11,
          "ProviderGuid = {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
          v37.Data1,
          v37.Data2,
          v37.Data3,
          v37.Data4[0],
          v37.Data4[1],
          v37.Data4[2],
          v37.Data4[3],
          v37.Data4[4],
          v37.Data4[5],
          v37.Data4[6],
          v37.Data4[7]);
        goto LABEL_60;
      }
      v35 = *((unsigned __int16 *)v36 + 10);
      v39 = 2337;
      v32 = v41;
      VpciTraceInfoMsg(
        "VpciIoctlAllocateHardware",
        (void *)0x921,
        (const struct _VSP_FILE_CONTEXT *)v8,
        "Provider allocated VF: ProviderType = %u, ProviderGuid = {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}, Dev"
        "iceLuid = 0x%08x'%08x, VirtualFunctionLuid = 0x%08x'%08x, VirtualFunctionIndex = %u",
        v41,
        v37.Data1,
        v37.Data2,
        v37.Data3,
        v37.Data4[0],
        v37.Data4[1],
        v37.Data4[2],
        v37.Data4[3],
        v37.Data4[4],
        v37.Data4[5],
        v37.Data4[6],
        v37.Data4[7],
        *((_DWORD *)v36 + 2),
        *((_DWORD *)v36 + 1),
        *((_DWORD *)v36 + 4),
        *((_DWORD *)v36 + 3),
        v35);
      if ( *(_QWORD *)(v36 + 1) == 0 )
      {
        v19 = 0xC0000001;
        v20 = 2342;
        goto LABEL_14;
      }
      if ( v42 == 0 && *(_QWORD *)(v36 + 3) == 0 )
      {
        v19 = 0xC0000001;
        v20 = 2349;
        goto LABEL_14;
      }
      *((_DWORD *)v18 + 10) = v32;
      *((_QWORD *)v18 + 2) = *(_QWORD *)(v36 + 1);
      *((_QWORD *)v18 + 3) = *(_QWORD *)(v36 + 3);
      v24 = 536;
      v25 = *((_WORD *)v36 + 10);
    }
    *((_WORD *)v18 + 16) = v25;
    *v44 = v24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v8 + 432),
      0,
      v17);
    v33 = *(struct _VF_ALLOCATION_ENTRY ***)(v8 + 448);
    if ( *v33 != (struct _VF_ALLOCATION_ENTRY *)(v8 + 440) )
      __fastfail(3u);
    *(_QWORD *)v18 = v8 + 440;
    *((_QWORD *)v18 + 1) = v33;
    *v33 = v18;
    *(_QWORD *)(v8 + 448) = v18;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(v8 + 432));
    v18 = nullptr;
    goto LABEL_60;
  }
  v19 = 0xC000009A;
  v20 = 2174;
LABEL_14:
  v11 = v19;
LABEL_15:
  VpciTraceError("VpciIoctlAllocateHardware", v20, (const struct _VSP_FILE_CONTEXT *)v8, v19);
LABEL_60:
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x49435056u);
  if ( v18 != nullptr )
    ExFreePoolWithTag(v18, 0x49435056u);
  return (unsigned int)v11;
}

// ==================== 0x14001efc8: VpciIoctlBackChannelRead(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlBackChannelRead(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  const struct _VSP_FILE_CONTEXT *v7; // rbp
  __int64 v8; // rdx
  unsigned __int64 *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int16 v12; // dx
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v15; // edx
  struct _VIRTUAL_PCI_DEVICE *v16; // rsi
  unsigned __int64 *v17; // r9
  signed int v18; // eax
  unsigned int v19; // ebx
  int v20; // edi
  unsigned __int64 v21; // r14
  signed int VfConfigBlock; // eax
  __m128i v24; // [rsp+30h] [rbp-38h] BYREF
  struct _VPCI_BACK_CHANNEL_READ_INPUT *v25; // [rsp+70h] [rbp+8h] BYREF
  struct _VPCI_QUERY_MITIGATIONS_OUTPUT *v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = (struct _VPCI_BACK_CHANNEL_READ_INPUT *)a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1400180A0);
  v25 = nullptr;
  v7 = (const struct _VSP_FILE_CONTEXT *)v6;
  v10 = VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_READ_INPUT *>(a2, v8, &v25, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 3455;
    v13 = v10;
LABEL_3:
    VpciTraceError("VpciIoctlBackChannelRead", v12, v7, v13);
    return v11;
  }
  v14 = *((_DWORD *)v25 + 1);
  if ( v14 > 0x80 )
  {
    v11 = 0xC000000D;
    VpciTraceErrorMsg("VpciIoctlBackChannelRead", 3462, v7, 0xC000000D, "Invalid back channel data size: %u", v14);
    return v11;
  }
  v16 = VpciLookupDevice(v7);
  if ( v16 == nullptr )
  {
    v11 = 0xC0000225;
    v12 = 3470;
    v13 = 0xC0000225;
    goto LABEL_3;
  }
  if ( *((_DWORD *)v25 + 1) != 0 )
  {
    v26 = nullptr;
    v18 = VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_MITIGATIONS_OUTPUT *>(a2, *((unsigned int *)v25 + 1), &v26, v17);
    v11 = v18;
    if ( v18 >= 0 )
    {
      VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v16);
      if ( (*((_DWORD *)v16 + 339) & 0x40) != 0 )
      {
        v11 = 0xC00002B6;
        VpciTraceErrorMsg(
          "VpciIoctlBackChannelRead",
          3493,
          v7,
          0xC00002B6,
          "Device removal in progress: LogicalDeviceId = 0x%llx",
          *((_QWORD *)v16 + 50));
      }
      else
      {
        v19 = *((_DWORD *)v25 + 1);
        v20 = *(_DWORD *)v25;
        v21 = v19;
        memset(v26, 0, v19);
        v24 = *((__m128i *)v16 + 1);
        VfConfigBlock = MuxReadVfConfigBlock((int)v16 + 824, (unsigned int)&v24, v20, v19, (__int64)v26);
        v11 = VfConfigBlock;
        if ( VfConfigBlock >= 0 )
          *a3 = v21;
        else
          VpciTraceError("VpciIoctlBackChannelRead", 3508, v7, VfConfigBlock);
      }
      VirtualDeviceUnLockState(v16);
    }
    else
    {
      VpciTraceError("VpciIoctlBackChannelRead", 3483, v7, v18);
    }
  }
  VirtualDeviceDereference(v16, v15);
  return v11;
}

// ==================== 0x14001f1e8: VpciIoctlBackChannelWrite(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlBackChannelWrite(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  const struct _VSP_FILE_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  __int16 v10; // dx
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v13; // edx
  struct _VIRTUAL_PCI_DEVICE *v14; // rdi
  int v15; // r9d
  int v16; // r8d
  signed int v17; // eax
  __m128i v19; // [rsp+30h] [rbp-18h] BYREF
  struct _VPCI_BACK_CHANNEL_WRITE_INPUT *v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = (struct _VPCI_BACK_CHANNEL_WRITE_INPUT *)a1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v20 = nullptr;
  v5 = (const struct _VSP_FILE_CONTEXT *)v4;
  v8 = VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_WRITE_INPUT *>(a2, v6, &v20, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3566;
    v11 = v8;
LABEL_3:
    VpciTraceError("VpciIoctlBackChannelWrite", v10, v5, v11);
    return v9;
  }
  v12 = *((_DWORD *)v20 + 1);
  if ( v12 > 0x80 )
  {
    v9 = 0xC000000D;
    VpciTraceErrorMsg("VpciIoctlBackChannelWrite", 3573, v5, 0xC000000D, "Invalid back channel data size: %u", v12);
    return v9;
  }
  v14 = VpciLookupDevice(v5);
  if ( v14 == nullptr )
  {
    v9 = 0xC0000225;
    v10 = 3581;
    v11 = 0xC0000225;
    goto LABEL_3;
  }
  if ( *((_DWORD *)v20 + 1) != 0 )
  {
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v14);
    if ( (*((_DWORD *)v14 + 339) & 0x40) != 0 )
    {
      v9 = 0xC00002B6;
      VpciTraceErrorMsg(
        "VpciIoctlBackChannelWrite",
        3596,
        v5,
        0xC00002B6,
        "Device removal in progress: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v14 + 50));
    }
    else
    {
      v15 = *((_DWORD *)v20 + 1);
      v16 = *(_DWORD *)v20;
      v19 = *((__m128i *)v14 + 1);
      v17 = MuxWriteVfConfigBlock((int)v14 + 824, (unsigned int)&v19, v16, v15, (__int64)v20 + 8);
      v9 = v17;
      if ( v17 < 0 )
        VpciTraceError("VpciIoctlBackChannelWrite", 3607, v5, v17);
    }
    VirtualDeviceUnLockState(v14);
  }
  VirtualDeviceDereference(v14, v13);
  return v9;
}

// ==================== 0x14001f3a4: VpciIoctlCompleteMitigations(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlCompleteMitigations(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  const struct _VSP_FILE_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  signed __int32 v8; // ebx
  __int16 v9; // dx
  unsigned int v10; // r9d
  struct _VIRTUAL_PCI_DEVICE *v11; // rax
  struct _VIRTUAL_PCI_DEVICE *v12; // rdi
  int v13; // eax
  unsigned int v14; // r9d
  __int16 v15; // dx
  __int64 v16; // rdx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v17; // edx
  struct _VPCI_MAP_INTERRUPT_INPUT *v19; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp+20h] BYREF

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v19 = nullptr;
  v20 = 0;
  v5 = (const struct _VSP_FILE_CONTEXT *)v4;
  v7 = VpciRequestRetrieveInputBuffer<_VPCI_MAP_INTERRUPT_INPUT *>(a2, v6, &v19, &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1282;
    v10 = v7;
LABEL_3:
    VpciTraceError("VpciIoctlCompleteMitigations", v9, v5, v10);
    return (unsigned int)v8;
  }
  v11 = VpciLookupDevice(v5);
  v12 = v11;
  if ( v11 == nullptr )
  {
    v8 = -1073741810;
    v9 = 1290;
    v10 = 0xC000000E;
    goto LABEL_3;
  }
  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v11);
  v13 = *((_DWORD *)v12 + 170);
  if ( *((_BYTE *)v19 + 1) != 0 )
  {
    if ( v13 == 1 )
    {
      v16 = *((unsigned int *)v19 + 1);
      if ( v20 >= 8 * v16 + 8 )
      {
        if ( *(_BYTE *)v19 != 0 )
        {
          v8 = VirtualDeviceFinishMappingBARs(v12, v16, (void **)v19 + 1);
          if ( v8 >= 0 )
            goto LABEL_21;
        }
        else
        {
          VirtualDeviceUnmapBARs(v12);
          _InterlockedAnd((volatile signed __int32 *)v12 + 339, 0xFFFFFFEF);
          v8 = -1073741248;
        }
        v15 = 1343;
      }
      else
      {
        v8 = -1073741789;
        v15 = 1326;
      }
      v14 = v8;
    }
    else
    {
      v14 = 0xC0000184;
      v15 = 1315;
      v8 = -1073741436;
    }
LABEL_20:
    VpciTraceError("VpciIoctlCompleteMitigations", v15, v5, v14);
    goto LABEL_21;
  }
  if ( v13 != 0 )
  {
    v14 = 0xC0000184;
    v15 = 1307;
    v8 = -1073741436;
    goto LABEL_20;
  }
  v8 = 0;
LABEL_21:
  if ( _InterlockedCompareExchange((volatile signed __int32 *)v12 + 204, v8, 259) == 259 )
    KeSetEvent((PRKEVENT)v12 + 33, 0, 0);
  VirtualDeviceUnLockState(v12);
  VirtualDeviceDereference(v12, v17);
  return (unsigned int)v8;
}

// ==================== 0x14001f544: VpciIoctlConnectPartition(WDFDEVICE__ *,WDFREQUEST__ *,uchar) ====================
__int64 __fastcall VpciIoctlConnectPartition(WDFDEVICE__ *a1, WDFREQUEST__ *a2, char a3)
{
  char v6; // r13
  __int64 v7; // rax
  HANDLE *v8; // r15
  PVOID v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 *v14; // r9
  int VidPartitionPath; // eax
  signed int v16; // ebx
  __int16 v17; // dx
  unsigned int v18; // r9d
  __int64 v19; // rax
  __int16 v20; // dx
  __int64 (__fastcall *v21)(_QWORD, __int64, __int64, __int64); // rbx
  __int64 v22; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  int Object; // [rsp+28h] [rbp-99h]
  struct _VPCI_CONNECT_PARTITION_INPUT *v28; // [rsp+48h] [rbp-79h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-71h] BYREF
  PVOID v30; // [rsp+60h] [rbp-61h] BYREF
  __m128i v31[9]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v32; // [rsp+140h] [rbp+7Fh] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_140018070);
  v32 = 0;
  v8 = (HANDLE *)v7;
  memset(v31, 0, 0x88u);
  v9 = nullptr;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
          WdfDriverGlobals,
          a2);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v10,
          off_1400180A0);
  v28 = nullptr;
  v12 = v11;
  VidPartitionPath = VpciRequestRetrieveInputBuffer<_VPCI_CONNECT_PARTITION_INPUT *>(a2, v13, &v28, v14);
  v16 = VidPartitionPath;
  if ( VidPartitionPath < 0 )
  {
    v17 = 2535;
LABEL_3:
    v18 = VidPartitionPath;
LABEL_4:
    VpciTraceError("VpciIoctlConnectPartition", v17, (const struct _VSP_FILE_CONTEXT *)v12, v18);
    goto LABEL_27;
  }
  if ( (*((_BYTE *)v28 + 48) & 0xFD) != 0 )
  {
    v16 = -1073741811;
    v17 = 2542;
    v18 = 0xC000000D;
    goto LABEL_4;
  }
  if ( *(_QWORD *)(v12 + 144) != 0 )
  {
    if ( *(_QWORD *)(v12 + 416) != 0 )
    {
      v16 = -1073741436;
      VpciTraceErrorMsg(
        "VpciIoctlConnectPartition",
        2553,
        (const struct _VSP_FILE_CONTEXT *)v12,
        0xC0000184,
        "Client context is already associated to a VMBUS handle");
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  VidPartitionPath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64 *))(WdfFunctions_01015 + 1336))(
                       WdfDriverGlobals,
                       a1,
                       0,
                       &v32);
  v16 = VidPartitionPath;
  if ( VidPartitionPath < 0 )
  {
    v17 = 2562;
    goto LABEL_3;
  }
  if ( a3 != 0 )
  {
    v30 = nullptr;
    VidPartitionPath = ObReferenceObjectByHandle(*(HANDLE *)v28, 1u, (POBJECT_TYPE)IoFileObjectType, 1, &v30, nullptr);
    v9 = v30;
    v16 = VidPartitionPath;
    if ( VidPartitionPath < 0 )
    {
      v17 = 2576;
      goto LABEL_3;
    }
    v31[2].m128i_i64[0] = (__int64)IoGetRelatedDeviceObject((PFILE_OBJECT)v30);
    v31[0].m128i_i64[0] = 0x100000088LL;
    v31[2].m128i_i64[1] = (__int64)v9;
    VidPartitionPath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01015 + 1344))(
                         WdfDriverGlobals,
                         v32,
                         v31);
    v16 = VidPartitionPath;
    if ( VidPartitionPath < 0 )
    {
      v17 = 2585;
      goto LABEL_3;
    }
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140018048);
    VidPartitionPath = GetVidPartitionPath(*(PCWSTR *)(v19 + 400), (_GUID *)((char *)v28 + 8), &DestinationString);
    v16 = VidPartitionPath;
    if ( VidPartitionPath < 0 )
    {
      v17 = 2598;
      goto LABEL_3;
    }
    v31[3] = (__m128i)DestinationString;
    v31[0].m128i_i64[0] = 0x200000088LL;
    v31[4].m128i_i32[0] = 2031616;
    v31[5].m128i_i32[0] = 64;
    v31[4].m128i_i32[3] = 1;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01015 + 1344))(
            WdfDriverGlobals,
            v32,
            v31);
    if ( v16 < 0 )
    {
      v20 = 2607;
LABEL_21:
      VpciTraceErrorMsg(
        "VpciIoctlConnectPartition",
        v20,
        (const struct _VSP_FILE_CONTEXT *)v12,
        v16,
        "PartitionPath = %wZ",
        &DestinationString);
      goto LABEL_27;
    }
  }
  v6 = 1;
  v21 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(v12 + 184);
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1440))(WdfDriverGlobals, v32);
  v16 = v21(*(_QWORD *)(v12 + 160), v22, v12 + 96, 24);
  if ( v16 < 0 )
  {
    v20 = 2619;
    goto LABEL_21;
  }
  *(_DWORD *)(v12 + 136) = (*(__int64 (__fastcall **)(_QWORD))(v12 + 232))(*(_QWORD *)(v12 + 104));
  *(__m128i *)(v12 + 120) = *(__m128i *)((char *)v28 + 8);
  *(_QWORD *)(v12 + 144) = v32;
  v32 = 0;
  *(__m128i *)(v12 + 24) = *(__m128i *)((char *)v28 + 24);
  *(_BYTE *)(v12 + 408) = *((_BYTE *)v28 + 48);
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v12 + 16));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qZ(WPP_GLOBAL_Control->DeviceExtension, v23, v24, v25, Object, v12, (__int64)&DestinationString);
LABEL_26:
  *(_QWORD *)(v12 + 416) = *v8;
LABEL_27:
  if ( v32 != 0 )
  {
    if ( v6 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1360))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  if ( v9 != nullptr )
    ObfDereferenceObject(v9);
  if ( DestinationString.Buffer != nullptr )
    ExFreePoolWithTag(DestinationString.Buffer, 0x49435056u);
  if ( v16 < 0 && *v8 != nullptr )
    ZwClose(*v8);
  return (unsigned int)v16;
}

// ==================== 0x14001f9ec: VpciIoctlCreateDevice(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlCreateDevice(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 *v9; // r9
  __int64 v10; // rdx
  int inserted; // ebx
  unsigned __int64 *v12; // r9
  struct _VPCI_CREATE_DEVICE_INPUT *v13; // r10
  int v14; // eax
  struct _VIRTUAL_PCI_DEVICE *v15; // rdi
  struct _VPCI_CREATE_DEVICE_OUTPUT *v16; // rcx
  __int64 v17; // rdx
  struct _VPCI_CREATE_DEVICE_OUTPUT *v18; // rax
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  struct _VPCI_CREATE_DEVICE_OUTPUT *v23; // [rsp+90h] [rbp+20h] BYREF
  struct _VPCI_CREATE_DEVICE_INPUT *v24; // [rsp+A0h] [rbp+30h] BYREF

  v24 = nullptr;
  v23 = nullptr;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1400180A0);
  *a3 = 0;
  v7 = v6;
  inserted = VpciRequestRetrieveInputBuffer<_VPCI_CREATE_DEVICE_INPUT *>(a2, v8, &v24, v9);
  if ( inserted >= 0 )
  {
    if ( (int)VpciRequestRetrieveOutputBuffer<_VPCI_CREATE_DEVICE_OUTPUT *>(a2, v10, &v23, v12) < 0 )
      v23 = nullptr;
    if ( *(_QWORD *)(v7 + 144) != 0 )
    {
      v13 = v24;
      if ( (*((_DWORD *)v24 + 8) & 1) != 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          WPP_MAIN_CB.Queue.ListEntry.Flink,
          0);
        v14 = inserted;
        if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) == 0 )
          v14 = -1073741436;
        inserted = v14;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          WPP_MAIN_CB.Queue.ListEntry.Flink);
        if ( inserted < 0 )
        {
          VpciTraceError("VpciIoctlCreateDevice", 1000, (const struct _VSP_FILE_CONTEXT *)v7, inserted);
          return (unsigned int)inserted;
        }
        v13 = v24;
      }
      VpciTraceInfoMsg(
        "VpciIoctlCreateDevice",
        (void *)0x3F8,
        (const struct _VSP_FILE_CONTEXT *)v7,
        "CreateDevice: LogicalId = 0x%llx, TargetVtl = %u, DeviceLuid = %x.%x, VfIndex = %u, VfLuid = %x.%x, Restore = %u"
        ", LogicalInterrupts = %u, UseAnyHardware = %u",
        *(_QWORD *)v13,
        *(unsigned __int8 *)(v7 + 408),
        *((_DWORD *)v13 + 4),
        *((_DWORD *)v13 + 3),
        *((unsigned __int16 *)v13 + 14),
        *((_DWORD *)v13 + 6),
        *((_DWORD *)v13 + 5),
        *((_DWORD *)v13 + 8) & 1,
        (*((_DWORD *)v13 + 8) & 2) != 0,
        (*((_DWORD *)v13 + 8) & 4) != 0);
      inserted = VpciInsertDevice((struct _VSP_FILE_CONTEXT *)v7, v24);
      if ( inserted >= 0 )
      {
        if ( v23 != nullptr )
        {
          v15 = VpciLookupDevice((struct _VSP_FILE_CONTEXT *)v7);
          if ( v15 == nullptr )
            __fastfail(5u);
          memset(v23, 0, 0x1BCu);
          v16 = v23;
          v17 = 3;
          *(_QWORD *)v23 = *((_QWORD *)v15 + 6);
          *((_DWORD *)v16 + 2) = *((_DWORD *)v15 + 14);
          v18 = v23;
          *(_OWORD *)((char *)v23 + 12) = *(_OWORD *)((char *)v15 + 68);
          *(_QWORD *)((char *)v18 + 28) = *(_QWORD *)((char *)v15 + 84);
          *((_WORD *)v23 + 18) = *((_WORD *)v15 + 674);
          *((_WORD *)v23 + 19) = *((_WORD *)v15 + 675);
          v19 = (_OWORD *)((char *)v15 + 870);
          v20 = (_OWORD *)((char *)v23 + 40);
          do
          {
            *v20 = *v19;
            v20[1] = v19[1];
            v20[2] = v19[2];
            v20[3] = v19[3];
            v20[4] = v19[4];
            v20[5] = v19[5];
            v20[6] = v19[6];
            v20 += 8;
            v21 = v19[7];
            v19 += 8;
            *(v20 - 1) = v21;
            --v17;
          }
          while ( v17 != 0 );
          *v20 = *v19;
          *((_BYTE *)v23 + 440) = (*((_DWORD *)v15 + 15) & 0x800) == 0;
          *((_WORD *)v23 + 221) = *((_WORD *)v15 + 673);
          VirtualDeviceDereference(v15, (_VIRTUAL_PCI_DEVICE_REFERENCE_REASON)0);
          *a3 = 444;
        }
        else
        {
          *a3 = 0;
        }
      }
    }
    else
    {
      inserted = -1073741436;
      VpciTraceErrorMsg(
        "VpciIoctlCreateDevice",
        983,
        (const struct _VSP_FILE_CONTEXT *)v7,
        0xC0000184,
        "File context must be connected to a partition before assigning a device");
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      3,
      13,
      (__int64)&WPP_7c5c0210c4193323e79c150250e6dbc9_Traceguids,
      (char)a2,
      inserted);
  }
  return (unsigned int)inserted;
}

// ==================== 0x14001fd5c: VpciIoctlDisconnectPartition(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlDisconnectPartition(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v2; // rax
  struct _EX_RUNDOWN_REF *v3; // rax
  struct _EX_RUNDOWN_REF *v4; // rdi

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v3 = (struct _EX_RUNDOWN_REF *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v2,
                                   off_1400180A0);
  v4 = v3;
  if ( v3[18].Count == 0 )
    return 0;
  ExWaitForRundownProtectionRelease(v3 + 2);
  ExRundownCompleted(v4 + 2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, ULONG_PTR))(WdfFunctions_01015 + 1360))(WdfDriverGlobals, v4[18].Count);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, ULONG_PTR))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v4[18].Count);
  v4[18].Count = 0;
  *(__m128i *)&v4[15].Count = (__m128i)0LL;
  *(_OWORD *)&v4[12].Count = 0;
  v4[14].Count = 0;
  return 0;
}

// ==================== 0x14001fe58: VpciIoctlFreeHardware(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlFreeHardware(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 *v8; // r9
  signed int v9; // eax
  _QWORD *v11; // rdi
  signed int v12; // esi
  unsigned __int16 v13; // r15
  __int64 v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // r11
  _QWORD *v17; // rdx
  bool v18; // zf
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  int v23; // ecx
  signed int v24; // eax
  struct _VPCI_FREE_HARDWARE_INPUT *v25; // [rsp+A0h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v4,
         off_1400180A0);
  v25 = nullptr;
  v6 = v5;
  v9 = VpciRequestRetrieveInputBuffer<_VPCI_FREE_HARDWARE_INPUT *>(a2, v7, &v25, v8);
  if ( v9 < 0 )
  {
    VpciTraceError("VpciIoctlFreeHardware", 2420, (const struct _VSP_FILE_CONTEXT *)v6, v9);
    return 3221225488LL;
  }
  v11 = nullptr;
  v12 = -1073741772;
  v13 = *((_WORD *)v25 + 8);
  v14 = *((_QWORD *)v25 + 1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v6 + 432),
    0);
  v15 = *(_QWORD **)(v6 + 440);
  v16 = v15;
  v17 = (_QWORD *)*v15;
  if ( (_QWORD *)*v15 == v15 )
    goto LABEL_19;
  while ( 1 )
  {
    if ( *((_DWORD *)v15 + 4) == *(_DWORD *)v25 && *((_DWORD *)v15 + 5) == *((_DWORD *)v25 + 1) )
    {
      if ( v15[3] == 0 && v14 == 0 )
      {
        v18 = *((_WORD *)v15 + 16) == v13;
        goto LABEL_11;
      }
      if ( *((_DWORD *)v15 + 6) == (_DWORD)v14 )
        break;
    }
LABEL_12:
    v15 = v17;
    v17 = (_QWORD *)*v17;
    if ( v17 == v16 )
      goto LABEL_19;
  }
  v18 = *((_DWORD *)v15 + 7) == HIDWORD(v14);
LABEL_11:
  if ( !v18 )
    goto LABEL_12;
  if ( *((_BYTE *)v15 + 192) == 0 )
  {
    v19 = (_QWORD *)*v15;
    v11 = v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*(v20 = (_QWORD *)v15[1]) != v15 )
      __fastfail(3u);
    *v20 = v19;
    v19[1] = v20;
  }
  v12 = 0;
LABEL_19:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v6 + 432));
  if ( v11 != nullptr )
  {
    v21 = *((_DWORD *)v11 + 10);
    if ( v21 != 0 )
      VpciTraceInfoMsg(
        "VpciIoctlFreeHardware",
        (void *)0x9A1,
        (const struct _VSP_FILE_CONTEXT *)v6,
        "Free VF: ProviderType = %u, DeviceLuid = 0x%08x'%08x, VirtualFunctionLuid = 0x%08x'%08x, VirtualFunctionIndex = %u",
        v21,
        *((_DWORD *)v11 + 5),
        *((_DWORD *)v11 + 4),
        *((_DWORD *)v11 + 7),
        *((_DWORD *)v11 + 6),
        *((unsigned __int16 *)v11 + 16));
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140018048);
    v23 = *((_DWORD *)v11 + 10);
    if ( v23 == 1 )
    {
      v24 = MuxFreeFlexIovDevice((SharedProxyMux **)(v22 + 56), (_LUID)v11[2], (_LUID)v11[3]);
      goto LABEL_27;
    }
    if ( v23 == 2 )
    {
      v24 = VpciFreeSriovVf((struct _VPCI_VSP_DEVICE_CONTEXT *)v22, (const struct _VF_ALLOCATION_ENTRY *)v11);
LABEL_27:
      v12 = v24;
    }
    if ( v12 < 0 )
      VpciTraceError("VpciIoctlFreeHardware", 2480, (const struct _VSP_FILE_CONTEXT *)v6, v12);
    ExFreePoolWithTag(v11, 0x49435056u);
  }
  return (unsigned int)v12;
}

// ==================== 0x1400200e8: VpciIoctlMapInterrupt(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlMapInterrupt(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  const struct _VSP_FILE_CONTEXT *v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 *v10; // r9
  unsigned int v11; // ebx
  __int16 v12; // dx
  unsigned int v13; // r9d
  struct _VIRTUAL_PCI_DEVICE *v14; // rax
  struct _VIRTUAL_PCI_DEVICE *v15; // rdi
  signed int SingleInterrupt; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v17; // edx
  struct _VPCI_MAP_INTERRUPT_INPUT *v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  struct _VPCI_MAP_INTERRUPT_OUTPUT *v21; // [rsp+40h] [rbp-20h] BYREF
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1400180A0);
  v19 = nullptr;
  v20 = 0;
  v22 = 0;
  v7 = (const struct _VSP_FILE_CONTEXT *)v6;
  v9 = VpciRequestRetrieveInputBuffer<_VPCI_MAP_INTERRUPT_INPUT *>(a2, v8, &v19, &v20);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 2979;
LABEL_3:
    v13 = v9;
LABEL_4:
    VpciTraceError("VpciIoctlMapInterrupt", v12, v7, v13);
    return v11;
  }
  if ( *((_WORD *)v19 + 6) > 0x800u )
  {
    v13 = 0xC000000D;
    v12 = 2986;
    v11 = 0xC000000D;
    goto LABEL_4;
  }
  if ( 2 * (unsigned __int64)*((unsigned __int16 *)v19 + 6) > v20 - 14 )
  {
    v13 = 0xC000000D;
    v12 = 2993;
    v11 = 0xC000000D;
    goto LABEL_4;
  }
  if ( *((_BYTE *)v19 + 2) != 0 )
  {
    v13 = 0xC000000D;
    v12 = 3003;
    v11 = 0xC000000D;
    goto LABEL_4;
  }
  v21 = nullptr;
  v9 = VpciRequestRetrieveOutputBuffer<_VPCI_MAP_INTERRUPT_OUTPUT *>(a2, (__int64)v19, &v21, v10);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 3011;
    goto LABEL_3;
  }
  v14 = VpciLookupDevice(v7);
  v15 = v14;
  if ( v14 == nullptr )
  {
    v11 = 0xC0000225;
    v12 = 3019;
    v13 = 0xC0000225;
    goto LABEL_4;
  }
  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v14);
  if ( (*((_DWORD *)v15 + 339) & 0x40) != 0 )
  {
    v11 = 0xC00002B6;
    VpciTraceErrorMsg(
      "VpciIoctlMapInterrupt",
      3028,
      v7,
      0xC00002B6,
      "Device removal in progress: LogicalDeviceId = 0x%llx",
      *((_QWORD *)v15 + 50));
  }
  else if ( *((_DWORD *)v15 + 26) == 3 )
  {
    v11 = 0xC0000184;
    VpciTraceErrorMsg(
      "VpciIoctlMapInterrupt",
      3035,
      v7,
      0xC0000184,
      "Device is fast saved, cannot map interrupts: LogicalDeviceId = 0x%llx",
      *((_QWORD *)v15 + 50));
  }
  else
  {
    SingleInterrupt = VirtualDeviceCreateSingleInterrupt(v15, v19, (struct _VPCI_MAP_INTERRUPT_OUTPUT *)&v22);
    v11 = SingleInterrupt;
    if ( SingleInterrupt >= 0 )
    {
      *(_OWORD *)v21 = v22;
      *a3 = 16;
    }
    else
    {
      VpciTraceError("VpciIoctlMapInterrupt", 3042, v7, SingleInterrupt);
    }
  }
  VirtualDeviceUnLockState(v15);
  VirtualDeviceDereference(v15, v17);
  return v11;
}

// ==================== 0x14002031c: VpciIoctlMapMmioResources(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlMapMmioResources(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  struct _VSP_FILE_CONTEXT *v7; // rsi
  __int64 v8; // rdx
  unsigned __int64 *v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 *v12; // r9
  unsigned __int32 v13; // edi
  __int16 v14; // dx
  unsigned int v15; // r9d
  struct _VIRTUAL_PCI_DEVICE *v16; // rax
  struct _VIRTUAL_PCI_DEVICE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  signed int started; // eax
  __int16 v22; // dx
  struct _VPCI_MAP_MMIO_RESOURCES_INPUT *v23; // rax
  unsigned __int8 v24; // dl
  int v25; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v26; // edx
  struct _VPCI_MAP_MMIO_RESOURCES_INPUT *v28; // [rsp+50h] [rbp+8h] BYREF
  struct _VPCI_MAP_MMIO_RESOURCES_OUTPUT *v29; // [rsp+68h] [rbp+20h] BYREF

  v28 = (struct _VPCI_MAP_MMIO_RESOURCES_INPUT *)a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_1400180A0);
  v28 = nullptr;
  v7 = (struct _VSP_FILE_CONTEXT *)v6;
  v10 = VpciRequestRetrieveInputBuffer<_VPCI_MAP_MMIO_RESOURCES_INPUT *>(a2, v8, &v28, v9);
  v13 = v10;
  if ( v10 >= 0 )
  {
    v29 = nullptr;
    v10 = VpciRequestRetrieveOutputBuffer<_VPCI_MAP_MMIO_RESOURCES_OUTPUT *>(a2, v11, &v29, v12);
    v13 = v10;
    if ( v10 < 0 )
    {
      v14 = 2770;
      goto LABEL_3;
    }
    v16 = VpciLookupDevice(v7);
    v17 = v16;
    if ( v16 == nullptr )
    {
      v13 = 0xC0000225;
      v14 = 2778;
      v15 = 0xC0000225;
      goto LABEL_4;
    }
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v16);
    v20 = *((_DWORD *)v17 + 339);
    if ( (v20 & 0x40) != 0 )
    {
      v13 = 0xC00002B6;
      VpciTraceErrorMsg(
        "VpciIoctlMapMmioResources",
        2787,
        v7,
        0xC00002B6,
        "Device removal in progress: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v17 + 50));
    }
    else if ( (v20 & 0x10) != 0 )
    {
      v13 = 0xC0000184;
      VpciTraceErrorMsg(
        "VpciIoctlMapMmioResources",
        2794,
        v7,
        0xC0000184,
        "MMIO resources already mapped: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v17 + 50));
    }
    else if ( (v20 & 0x20) != 0 )
    {
      if ( *((_DWORD *)v17 + 26) == 3 )
      {
        v13 = 0xC0000184;
        VpciTraceErrorMsg(
          "VpciIoctlMapMmioResources",
          2808,
          v7,
          0xC0000184,
          "Device is fast saved, cannot map MMIO resources: LogicalDeviceId = 0x%llx",
          *((_QWORD *)v17 + 50));
      }
      else
      {
        if ( *((_BYTE *)v17 + 664) != 0
          && (started = VirtualDeviceCollectMmioMappings(v17, v18, v19), v13 = started, started < 0) )
        {
          v22 = 2820;
        }
        else
        {
          v23 = v28;
          v24 = 0xFFu;
          *((_OWORD *)v17 + 28) = *(_OWORD *)((char *)v28 + 4);
          *((_OWORD *)v17 + 29) = *(_OWORD *)((char *)v23 + 20);
          *((_OWORD *)v17 + 30) = *(_OWORD *)((char *)v23 + 36);
          *((_OWORD *)v17 + 31) = *(_OWORD *)((char *)v23 + 52);
          *((_OWORD *)v17 + 32) = *(_OWORD *)((char *)v23 + 68);
          *((_OWORD *)v17 + 33) = *(_OWORD *)((char *)v23 + 84);
          *((_OWORD *)v17 + 34) = *(_OWORD *)((char *)v23 + 100);
          *((_QWORD *)v17 + 70) = *(_QWORD *)((char *)v23 + 116);
          if ( (*(_DWORD *)v28 & 2) != 0 )
            v24 = *((_BYTE *)v28 + 124);
          started = VirtualDeviceStartMappingBARs(v17, v24, *(_BYTE *)v28 & 1);
          v13 = started;
          if ( started >= 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v17 + 339, 0x10u);
            v25 = *((_DWORD *)v17 + 171);
            *a3 = 4;
            *(_DWORD *)v29 = 48 * v25;
LABEL_29:
            VirtualDeviceUnLockState(v17);
            VirtualDeviceDereference(v17, v26);
            return v13;
          }
          v22 = 2837;
        }
        VpciTraceError("VpciIoctlMapMmioResources", v22, v7, started);
      }
    }
    else
    {
      v13 = 0xC0000184;
      VpciTraceErrorMsg(
        "VpciIoctlMapMmioResources",
        2801,
        v7,
        0xC0000184,
        "Device not powered on while mapping MMIO resources: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v17 + 50));
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)v17 + 204, v13, 259) == 259 )
      KeSetEvent((PRKEVENT)v17 + 33, 0, 0);
    goto LABEL_29;
  }
  v14 = 2762;
LABEL_3:
  v15 = v10;
LABEL_4:
  VpciTraceError("VpciIoctlMapMmioResources", v14, v7, v15);
  return v13;
}

// ==================== 0x1400205dc: VpciIoctlQueryAllocatedHardware(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryAllocatedHardware(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  PWDF_DRIVER_GLOBALS v5; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  signed int DevicePath; // eax
  __int16 v12; // dx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  bool v16; // zf
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  char v20; // [rsp+38h] [rbp-8h]
  struct _VPCI_ALLOCATE_HARDWARE_OUTPUT *v21; // [rsp+70h] [rbp+30h] BYREF

  v3 = WdfFunctions_01015;
  v5 = WdfDriverGlobals;
  *a3 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(v3 + 2216))(v5);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1400180A0);
  v21 = nullptr;
  v10 = v9;
  DevicePath = VpciRequestRetrieveOutputBuffer<_VPCI_ALLOCATE_HARDWARE_OUTPUT *>(a2, 536, &v21, nullptr);
  if ( DevicePath < 0 )
  {
    v12 = 4336;
    return VpciTraceError("VpciIoctlQueryAllocatedHardware", v12, nullptr, DevicePath);
  }
  memset(v21, 0, 0x218u);
  VpciAcquireLock((__int64)&v19, (_QWORD *)(v10 + 432));
  v14 = *(_QWORD *)(v10 + 440);
  if ( v14 == v10 + 440 )
  {
    v15 = VpciTraceErrorMsg(
            "VpciIoctlQueryAllocatedHardware",
            4341,
            nullptr,
            0xC0000034,
            "IsListEmpty(&fileContext->AllocatedVfLuidsHead)");
    if ( v20 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v19);
    return v15;
  }
  else
  {
    v16 = v20 == 0;
    *(_QWORD *)((char *)v21 + 4) = *(_QWORD *)(v14 + 16);
    *(_QWORD *)((char *)v21 + 12) = *(_QWORD *)(v14 + 24);
    *((_WORD *)v21 + 10) = *(_WORD *)(v14 + 32);
    if ( !v16 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v19);
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a1,
            off_140018048);
    DevicePath = MuxQueryDevicePath(
                   (struct _PROXY_MUX_CONTEXT *)(v17 + 56),
                   *(_LUID *)((char *)v21 + 4),
                   v18,
                   (unsigned __int16 *)v21 + 12);
    if ( DevicePath < 0 )
    {
      v12 = 4353;
      return VpciTraceError("VpciIoctlQueryAllocatedHardware", v12, nullptr, DevicePath);
    }
    *a3 = 536;
    return 0;
  }
}

// ==================== 0x1400207b8: VpciIoctlQueryErrataInfo(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryErrataInfo(
        WDFDEVICE__ *a1,
        WDFREQUEST__ *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  signed int v6; // ebx
  __int64 v7; // rax
  const struct _VSP_FILE_CONTEXT *v8; // rax
  struct _VPCI_QUERY_ERRATA_OUTPUT *v9; // rax
  struct _VPCI_QUERY_ERRATA_OUTPUT *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v11 = nullptr;
  v6 = VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_ERRATA_OUTPUT *>(a2, (__int64)a2, &v11, a4);
  if ( v6 >= 0 )
  {
    v9 = v11;
    v6 = 0;
    *a3 = 3;
    *(_BYTE *)v9 = 0;
    *((_BYTE *)v11 + 1) = 0;
    *((_BYTE *)v11 + 2) = 0;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
           WdfDriverGlobals,
           a2);
    v8 = (const struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                             WdfDriverGlobals,
                                             v7,
                                             off_1400180A0);
    VpciTraceError("VpciIoctlQueryErrataInfo", 1103, v8, v6);
  }
  return (unsigned int)v6;
}

// ==================== 0x140020884: VpciIoctlQueryMappedInterrupt(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryMappedInterrupt(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // r14d
  struct _VSP_FILE_CONTEXT *v7; // r15
  __int64 v8; // rdx
  unsigned __int64 *v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 *v12; // r9
  unsigned int v13; // edi
  __int16 v14; // dx
  unsigned int v15; // r9d
  int v16; // ebx
  struct _VIRTUAL_PCI_DEVICE *v17; // rax
  struct _VIRTUAL_PCI_DEVICE *v18; // rsi
  __int16 v19; // cx
  char *Format; // rax
  __int64 v21; // r13
  unsigned __int16 v22; // ax
  __int16 v23; // dx
  unsigned int v24; // r9d
  int updated; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  char v28; // cl
  struct _VPCI_MAPPED_INTERRUPT *v29; // r8
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rdx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v33; // edx
  __int64 v35; // [rsp+30h] [rbp-30h]
  struct _VPCI_SET_DEVICE_POWER_STATE_INPUT *v36; // [rsp+40h] [rbp-20h] BYREF
  __int64 v37; // [rsp+48h] [rbp-18h]
  struct _VIRTUAL_PCI_DEVICE *v38; // [rsp+50h] [rbp-10h]
  int v39; // [rsp+A0h] [rbp+40h]
  struct _VPCI_MAPPED_INTERRUPT *v41; // [rsp+B8h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v4,
         off_1400180A0);
  v6 = 0;
  v36 = nullptr;
  v7 = (struct _VSP_FILE_CONTEXT *)v5;
  v10 = VpciRequestRetrieveInputBuffer<_VPCI_SET_DEVICE_POWER_STATE_INPUT *>(a2, v8, &v36, v9);
  v13 = v10;
  if ( v10 >= 0 )
  {
    v16 = *(_DWORD *)v36;
    v39 = *(_DWORD *)v36;
    v41 = nullptr;
    v13 = VpciRequestRetrieveOutputBuffer<_VPCI_MAPPED_INTERRUPT *>(a2, v11, &v41, v12);
    if ( (v13 & 0x80000000) != 0 )
      return v13;
    v17 = VpciLookupDevice(v7);
    v38 = v17;
    v18 = v17;
    if ( v17 == nullptr )
    {
      v15 = 0xC0000225;
      v14 = 3757;
      v13 = 0xC0000225;
      goto LABEL_3;
    }
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v17);
    if ( (unsigned int)(unsigned __int16)v16 >= *((_DWORD *)v18 + 104) )
    {
      v19 = 3767;
      v35 = *((_QWORD *)v18 + 50);
      Format = "Invalid interrupt index %u: LogicalDeviceId = 0x%llx";
LABEL_9:
      v13 = 0xC0000225;
      VpciTraceErrorMsg("VpciIoctlQueryMappedInterrupt", v19, v7, 0xC0000225, Format, (unsigned __int16)v16, v35);
LABEL_27:
      VirtualDeviceUnLockState(v18);
      VirtualDeviceDereference(v18, v33);
      return v13;
    }
    v21 = *((_QWORD *)v18 + 53);
    v37 = (unsigned __int16)v16;
    v22 = *(_WORD *)(v21 + 72LL * (unsigned __int16)v16 + 2);
    if ( v22 == 0 )
    {
      v19 = 3775;
      v35 = *((_QWORD *)v18 + 50);
      Format = "Interrupt entry at index %u is unused: LogicalDeviceId = 0x%llx";
      goto LABEL_9;
    }
    if ( v22 > 0x20u )
    {
      v13 = 0xC0000001;
      v23 = 3785;
LABEL_14:
      v24 = v13;
LABEL_15:
      VpciTraceError("VpciIoctlQueryMappedInterrupt", v23, v7, v24);
      goto LABEL_27;
    }
    updated = VirtualDeviceUpdateInterruptRequest(v18, (unsigned __int16)v16);
    v13 = updated;
    if ( updated < 0 )
    {
      v23 = 3792;
      v24 = updated;
      goto LABEL_15;
    }
    v37 = *(_QWORD *)(*((_QWORD *)v18 + 55) + 8 * v37);
    memset(v41, 0, 0x2398u);
    *(_WORD *)v41 = v16;
    *((_QWORD *)v41 + 1) = *(_QWORD *)(v21 + 72LL * (unsigned __int16)v16 + 8);
    *((_DWORD *)v41 + 4) = *(_DWORD *)(v21 + 72LL * (unsigned __int16)v16 + 4);
    if ( BYTE2(v39) != 0 )
    {
      if ( HIBYTE(v39) >= (unsigned int)*(_WORD *)(v21 + 72LL * (unsigned __int16)v16 + 2) )
      {
        v13 = 0xC000000D;
        v23 = 3812;
        goto LABEL_14;
      }
      v26 = v37;
      *((_BYTE *)v41 + 2) = 1;
      *((_DWORD *)v41 + 4) += HIBYTE(v39);
      v27 = 288LL * HIBYTE(v39);
      *((_DWORD *)v41 + 5) = *(_DWORD *)(v27 + v26);
      memmove((char *)v41 + 24, (const void *)(v26 + 8 + v27), *(unsigned int *)(v27 + v26));
    }
    else
    {
      v28 = *(_BYTE *)(v21 + 72LL * (unsigned __int16)v16 + 2);
      *((_BYTE *)v41 + 2) = v28;
      if ( v28 != 0 )
      {
        v29 = v41;
        v30 = v37;
        do
        {
          v31 = 284LL * v6;
          v32 = 288LL * v6;
          *(_DWORD *)((char *)v29 + v31 + 20) = *(_DWORD *)(v32 + v30);
          memmove((char *)v41 + v31 + 24, (const void *)(v30 + v32 + 8), *(unsigned int *)(v32 + v30));
          v29 = v41;
          ++v6;
        }
        while ( v6 < *((unsigned __int8 *)v41 + 2) );
        v18 = v38;
      }
    }
    *a3 = 9112;
    goto LABEL_27;
  }
  v14 = 3741;
  v15 = v10;
LABEL_3:
  VpciTraceError("VpciIoctlQueryMappedInterrupt", v14, v7, v15);
  return v13;
}

// ==================== 0x140020b74: VpciIoctlQueryMitigations(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryMitigations(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v5; // rax
  struct _VSP_FILE_CONTEXT *v6; // rsi
  struct _VIRTUAL_PCI_DEVICE *v7; // rax
  struct _VIRTUAL_PCI_DEVICE *v8; // rdi
  unsigned int v9; // ebx
  unsigned __int64 *v10; // r9
  __int16 v11; // dx
  unsigned int v12; // r9d
  int v13; // eax
  __int64 v14; // rbp
  char *v15; // r14
  unsigned int v16; // r12d
  _DWORD *v17; // rbx
  __int64 v18; // r15
  char *v19; // rcx
  __int64 v20; // rax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v21; // edx
  struct _VPCI_QUERY_MITIGATIONS_OUTPUT *v23; // [rsp+50h] [rbp+8h] BYREF

  v23 = (struct _VPCI_QUERY_MITIGATIONS_OUTPUT *)a1;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v6 = (struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v5,
                                     off_1400180A0);
  v7 = VpciLookupDevice(v6);
  v8 = v7;
  if ( v7 != nullptr )
  {
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v7);
    if ( *((_DWORD *)v8 + 170) == 1 )
    {
      v23 = nullptr;
      v13 = VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_MITIGATIONS_OUTPUT *>(
              a2,
              48LL * *((unsigned int *)v8 + 171),
              &v23,
              v10);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0;
        v15 = (char *)v8 + 568;
        v16 = 0;
        while ( 1 )
        {
          v17 = *(_DWORD **)v15;
          if ( *(_QWORD *)v15 != 0 )
          {
            v18 = 0;
            if ( *v17 != 0 )
              break;
          }
LABEL_18:
          ++v16;
          v15 += 8;
          if ( v16 >= 6 )
          {
            *a3 = 48LL * *((unsigned int *)v8 + 171);
            v9 = 0;
            goto LABEL_20;
          }
        }
        while ( 1 )
        {
          if ( (unsigned int)v14 >= *((_DWORD *)v8 + 171) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
            if ( (unsigned int)v14 >= *((_DWORD *)v8 + 171) )
              break;
          }
          v19 = (char *)v23 + 48 * v14;
          *(_OWORD *)v19 = 0;
          *((_OWORD *)v19 + 1) = 0;
          *((_OWORD *)v19 + 2) = 0;
          *(_DWORD *)v19 = v16;
          *((_QWORD *)v19 + 1) = (*(_QWORD *)&v17[20 * v18 + 2] + *((_QWORD *)v15 + 15)) >> 12;
          *((_QWORD *)v19 + 2) = *(_QWORD *)&v17[20 * v18 + 2] >> 12;
          *((_QWORD *)v19 + 3) = *(_QWORD *)&v17[20 * v18 + 4] >> 12;
          if ( *(_QWORD *)&v17[20 * v18 + 6] != 0 )
          {
            v19[32] = 1;
          }
          else
          {
            v20 = *(_QWORD *)&v17[20 * v18 + 14];
            if ( v20 != 0 )
            {
              *((_QWORD *)v19 + 5) = v20;
              v19[33] = v17[20 * v18 + 18];
            }
          }
          v17 = *(_DWORD **)v15;
          v14 = (unsigned int)(v14 + 1);
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= **(_DWORD **)v15 )
            goto LABEL_18;
        }
        v9 = 0xC00000E5;
        goto LABEL_20;
      }
      v11 = 1178;
      v12 = v13;
    }
    else
    {
      v9 = 0xC0000184;
      v11 = 1167;
      v12 = 0xC0000184;
    }
    VpciTraceError("VpciIoctlQueryMitigations", v11, v6, v12);
LABEL_20:
    VirtualDeviceUnLockState(v8);
    VirtualDeviceDereference(v8, v21);
    return v9;
  }
  v9 = 0xC000000E;
  VpciTraceError("VpciIoctlQueryMitigations", 1158, v6, 0xC000000E);
  return v9;
}

// ==================== 0x140020d9c: VpciIoctlQueryPfLuid(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryPfLuid(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  char v6; // r15
  struct _FILE_OBJECT *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  const struct _VSP_FILE_CONTEXT *v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 *v12; // r9
  signed int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 *v15; // r9
  unsigned int v16; // ebx
  __int16 v17; // dx
  struct _VPCI_QUERY_PF_LUID_OUTPUT *v18; // rax
  __int64 v19; // rcx
  int Object; // [rsp+20h] [rbp-E0h]
  int Objecta; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+28h] [rbp-D8h]
  PVOID v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  struct _VPCI_QUERY_PF_LUID_OUTPUT *v27; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v28[18]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _VPCI_BACK_CHANNEL_READ_INPUT *v31; // [rsp+1D8h] [rbp+D8h] BYREF

  v6 = 0;
  memset(v28, 0, sizeof(v28));
  v7 = nullptr;
  memset(v29, 0, 0x88u);
  v30 = 0;
  v26 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1400180A0);
  v31 = nullptr;
  v27 = nullptr;
  v10 = (const struct _VSP_FILE_CONTEXT *)v9;
  *a3 = 0;
  v13 = VpciRequestRetrieveInputBuffer<_VPCI_BACK_CHANNEL_READ_INPUT *>(a2, v11, &v31, v12);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4214;
LABEL_3:
    VpciTraceError("VpciIoctlQueryPfLuid", v17, v10, v13);
    goto LABEL_18;
  }
  v13 = VpciRequestRetrieveOutputBuffer<_VPCI_QUERY_PF_LUID_OUTPUT *>(a2, v14, &v27, v15);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4221;
    goto LABEL_3;
  }
  v25 = nullptr;
  v13 = ObReferenceObjectByHandle(*(HANDLE *)v31, 3u, (POBJECT_TYPE)IoFileObjectType, 1, &v25, nullptr);
  v7 = (struct _FILE_OBJECT *)v25;
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4233;
    goto LABEL_3;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64 *))(WdfFunctions_01015 + 1336))(
          WdfDriverGlobals,
          a1,
          0,
          &v30);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4241;
    goto LABEL_3;
  }
  v29[4] = IoGetRelatedDeviceObject(v7);
  v29[0] = 0x100000088LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1344))(
          WdfDriverGlobals,
          v30,
          v29);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4249;
    goto LABEL_3;
  }
  v6 = 1;
  LOWORD(v23) = 2;
  LOWORD(Object) = 144;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD *, int, int, _QWORD))(WdfFunctions_01015
                                                                                               + 1416))(
         WdfDriverGlobals,
         v30,
         &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
         v28,
         Object,
         v23,
         0) < 0 )
  {
    LOWORD(v24) = 1;
    LOWORD(Objecta) = 120;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD *, int, int, _QWORD))(WdfFunctions_01015 + 1416))(
            WdfDriverGlobals,
            v30,
            &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
            v28,
            Objecta,
            v24,
            0);
    v16 = v13;
    if ( v13 < 0 )
    {
      v17 = 4276;
      goto LABEL_3;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64 *))v28[14])(v28[1], &v26);
  v16 = v13;
  if ( v13 < 0 )
  {
    v17 = 4284;
    goto LABEL_3;
  }
  v18 = v27;
  v19 = v26;
  *a3 = 8;
  *(_QWORD *)v18 = v19;
LABEL_18:
  if ( v28[3] != 0 )
    ((void (__fastcall *)(_QWORD))v28[3])(v28[1]);
  if ( v6 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1360))(WdfDriverGlobals, v30);
  if ( v30 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v7 != nullptr )
    ObfDereferenceObject(v7);
  return v16;
}

// ==================== 0x1400210e0: VpciIoctlQueryRestoredState(WDFDEVICE__ *,WDFREQUEST__ *,unsigned __int64 *) ====================
__int64 __fastcall VpciIoctlQueryRestoredState(WDFDEVICE__ *a1, WDFREQUEST__ *a2, unsigned __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // esi
  __int16 v9; // dx
  unsigned int v10; // r9d
  struct _VIRTUAL_PCI_DEVICE *v11; // rax
  struct _VIRTUAL_PCI_DEVICE *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 *v15; // r12
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r15d
  __int64 v19; // rdi
  _WORD *v20; // rdx
  unsigned int v21; // ecx
  unsigned __int64 v22; // r13
  __int64 v23; // r9
  bool v24; // cl
  struct _VPCI_RESTORED_STATE *v25; // rdx
  char *v26; // r10
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  bool v30; // zf
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  _BYTE *v34; // r14
  unsigned int v35; // edi
  __int64 v36; // r13
  char v37; // al
  ULONGLONG v38; // rax
  char *v39; // rdi
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v40; // edx
  struct _VPCI_RESTORED_STATE *v42; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 Start; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-20h]
  unsigned __int64 v45; // [rsp+58h] [rbp-18h] BYREF
  __int64 v46; // [rsp+60h] [rbp-10h]
  char *v47; // [rsp+68h] [rbp-8h]
  char v48; // [rsp+B0h] [rbp+40h]
  size_t Size; // [rsp+C8h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v46 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v4,
          off_1400180A0);
  v48 = 0;
  v42 = nullptr;
  v45 = 0;
  v5 = v46;
  v7 = VpciRequestRetrieveOutputBuffer<_VPCI_RESTORED_STATE *>(a2, v6, &v42, &v45);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v11 = VpciLookupDevice((struct _VSP_FILE_CONTEXT *)v5);
    v12 = v11;
    if ( v11 == nullptr )
    {
      v8 = 0xC0000225;
      v9 = 3972;
      v10 = 0xC0000225;
      goto LABEL_3;
    }
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v11);
    LODWORD(Size) = 0;
    if ( *((_QWORD *)v12 + 43) != 0 )
    {
      LODWORD(Size) = *((_DWORD *)v12 + 88);
      v15 = *((unsigned __int16 **)v12 + 43);
      *((_QWORD *)v12 + 43) = 0;
      *((_DWORD *)v12 + 88) = 0;
    }
    else
    {
      v15 = VpciAllocatePool<unsigned short>(v13, 4096);
      if ( v15 == nullptr )
      {
        v8 = 0xC000009A;
        VpciTraceError("VpciIoctlQueryRestoredState", 3995, (const struct _VSP_FILE_CONTEXT *)v5, 0xC000009A);
LABEL_54:
        VirtualDeviceUnLockState(v12);
        VirtualDeviceDereference(v12, v40);
        return v8;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 *, int, size_t *))(v5 + 376))(
              *(_QWORD *)(v5 + 104),
              0,
              v5 + 24,
              v15,
              4096,
              &Size);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v48 = 1;
      }
      else
      {
        VpciTraceInfoMsg(
          "VpciIoctlQueryRestoredState",
          (void *)0xFA7,
          (const struct _VSP_FILE_CONTEXT *)v5,
          "VMBUS channel state is not present (PhuItemGetData --> 0x%x)",
          v16);
        v8 = 0;
      }
    }
    v17 = *((_DWORD *)v12 + 104);
    v18 = 0;
    if ( v17 != 0 )
    {
      v19 = v17;
      v20 = (_WORD *)(*((_QWORD *)v12 + 53) + 2LL);
      do
      {
        v30 = *v20 == 0;
        v21 = v18 + 1;
        v20 += 36;
        if ( v30 )
          v21 = v18;
        v18 = v21;
        --v19;
      }
      while ( v19 != 0 );
    }
    v22 = 16LL * v18 + (unsigned int)Size + 136LL;
    v44 = v22;
    if ( v22 > v45 )
    {
      v8 = 0xC0000023;
      VpciTraceError("VpciIoctlQueryRestoredState", 4032, (const struct _VSP_FILE_CONTEXT *)v5, 0xC0000023);
LABEL_52:
      if ( v15 != nullptr )
        ExFreePoolWithTag(v15, 0x49435056u);
      goto LABEL_54;
    }
    v23 = 136;
    memset(v42, 0, v22);
    *((_DWORD *)v42 + 1) = *((_DWORD *)v12 + 78);
    *((_QWORD *)v42 + 1) = *((_QWORD *)v12 + 15) >> 12;
    *((_BYTE *)v42 + 24) = (*((_DWORD *)v12 + 15) & 0x800) == 0;
    v24 = *((_DWORD *)v12 + 76) != 6;
    *((_BYTE *)v42 + 25) = v24;
    v25 = v42;
    v26 = (char *)v42 + 136;
    v47 = (char *)v42 + 136;
    if ( !v24 )
    {
LABEL_47:
      if ( (_DWORD)Size != 0 )
      {
        *((_DWORD *)v25 + 4) = v23;
        *((_DWORD *)v42 + 5) = Size;
        memmove(v26, v15, (unsigned int)Size);
      }
      if ( v48 != 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(v5 + 320))(*(_QWORD *)(v5 + 104), v5 + 24, v14, v23);
      *a3 = v22;
      goto LABEL_52;
    }
    v27 = *((_DWORD *)v12 + 77);
    if ( v27 > 12 )
    {
      v32 = v27 - 13;
      if ( v32 == 0 )
        goto LABEL_32;
      v33 = v32 - 1;
      if ( v33 == 0 )
        goto LABEL_32;
      v31 = v33 - 1;
      v30 = v31 == 0;
    }
    else
    {
      if ( v27 == 12 )
        goto LABEL_32;
      v28 = v27 - 1;
      if ( v28 == 0 )
        goto LABEL_32;
      v29 = v28 - 1;
      if ( v29 == 0 )
        goto LABEL_32;
      v31 = v29 - 7;
      v30 = v31 == 0;
    }
    if ( !v30 && (unsigned int)(v31 - 1) >= 2 )
    {
      *((_BYTE *)v42 + 26) = 0;
LABEL_33:
      v34 = (char *)v12 + 448;
      v35 = 0;
      v36 = 80;
      *((_BYTE *)v42 + 28) = ((*((_DWORD *)v12 + 77) - 12) & 0xFFFFFFF7) != 0;
      do
      {
        v37 = *v34 - 3;
        Start = 0;
        if ( (v37 & 0xFB) == 0 )
        {
          v38 = RtlCmDecodeMemIoResource(
                  (PCM_PARTIAL_RESOURCE_DESCRIPTOR)((char *)v12 + 16 * v35 + 4 * v35 + 448),
                  &Start);
          *(_QWORD *)((char *)v42 + v36 - 48) = Start;
          *(_QWORD *)((char *)v42 + v36) = v38;
          if ( Start != 0 )
            *((_BYTE *)v42 + 27) = 1;
        }
        ++v35;
        v36 += 8;
        v34 += 20;
      }
      while ( v35 < 6 );
      v5 = v46;
      v23 = 136;
      if ( v18 != 0 )
      {
        v14 = 0;
        *((_DWORD *)v42 + 33) = 16 * v18;
        *((_DWORD *)v42 + 32) = 136;
        v25 = v42;
        v39 = (char *)v42 + *((unsigned int *)v42 + 32);
        v26 = (char *)v42 + (unsigned int)(*((_DWORD *)v42 + 33) + 136);
        v23 = (unsigned int)(*((_DWORD *)v42 + 33) + 136);
        if ( *((_DWORD *)v12 + 104) == 0 )
        {
LABEL_46:
          v22 = v44;
          goto LABEL_47;
        }
        do
        {
          if ( *(_WORD *)(*((_QWORD *)v12 + 53) + 72LL * (unsigned int)v14 + 2) != 0 )
          {
            *((_WORD *)v39 + 7) = v14;
            *(_QWORD *)v39 = *(_QWORD *)(*((_QWORD *)v12 + 53) + 72LL * (unsigned int)v14 + 8);
            *((_DWORD *)v39 + 2) = *(_DWORD *)(*((_QWORD *)v12 + 53) + 72LL * (unsigned int)v14 + 4);
            *((_WORD *)v39 + 6) = *(_WORD *)(*((_QWORD *)v12 + 53) + 72LL * (unsigned int)v14 + 2);
            v39 += 16;
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < *((_DWORD *)v12 + 104) );
      }
      else
      {
        v26 = v47;
      }
      v25 = v42;
      goto LABEL_46;
    }
LABEL_32:
    *((_BYTE *)v42 + 26) = 1;
    goto LABEL_33;
  }
  v9 = 3963;
  v10 = v7;
LABEL_3:
  VpciTraceError("VpciIoctlQueryRestoredState", v9, (const struct _VSP_FILE_CONTEXT *)v5, v10);
  return v8;
}

// ==================== 0x14002155c: VpciIoctlRemoveDevice(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlRemoveDevice(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rbp
  struct _VIRTUAL_PCI_DEVICE *v5; // rax
  struct _VIRTUAL_PCI_DEVICE *v6; // rbx
  char v7; // si
  int v8; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v9; // edx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v10; // edx

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v5 = VpciLookupDevice((struct _VSP_FILE_CONTEXT *)v4);
  v6 = v5;
  if ( v5 != nullptr )
  {
    v7 = 0;
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v5);
    v8 = *((_DWORD *)v6 + 26);
    if ( v8 != 3 && v8 != 6 )
    {
      VirtualDeviceRemove(v6);
      v7 = 1;
    }
    VirtualDeviceUnLockState(v6);
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(v4 + 456),
        0);
      *(_QWORD *)(v4 + 464) = 0;
      _InterlockedAnd((volatile signed __int32 *)v6 + 339, 0xFFFFFFFD);
      VirtualDeviceDereference(v6, v10);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        *(_QWORD *)(v4 + 456));
    }
    VirtualDeviceDereference(v6, v9);
  }
  else
  {
    v2 = 0xC0000225;
    VpciTraceError("VpciIoctlRemoveDevice", 3174, (const struct _VSP_FILE_CONTEXT *)v4, 0xC0000225);
  }
  return v2;
}

// ==================== 0x140021698: VpciIoctlResetDevice(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlResetDevice(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v2; // rax
  struct _VSP_FILE_CONTEXT *v3; // rbx
  struct _VIRTUAL_PCI_DEVICE *v4; // rax
  unsigned int v5; // esi
  struct _VIRTUAL_PCI_DEVICE *v6; // rdi
  int v7; // eax
  __int16 v8; // dx
  char *Format; // rax
  unsigned int v10; // r9d
  int v11; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v12; // edx
  __int64 v14; // [rsp+28h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v3 = (struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v2,
                                     off_1400180A0);
  v4 = VpciLookupDevice(v3);
  v5 = 0;
  v6 = v4;
  if ( v4 != nullptr )
  {
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v4);
    v7 = *((_DWORD *)v6 + 339);
    if ( (v7 & 0x40) != 0 )
    {
LABEL_16:
      VirtualDeviceUnLockState(v6);
      VirtualDeviceDereference(v6, v12);
      return v5;
    }
    if ( (v7 & 0x10) != 0 )
    {
      v8 = 3264;
      v14 = *((_QWORD *)v6 + 50);
      Format = "Cannot reset device with mapped MMIO resources: LogicalDeviceId = 0x%llx";
    }
    else
    {
      if ( (v7 & 8) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v11 = *((_DWORD *)v6 + 339);
      if ( (v11 & 0x20) == 0 )
      {
        if ( (v11 & 0x100) == 0 )
        {
          if ( *((_BYTE *)v6 + 64) != 0 )
          {
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v6 + 171);
            ExRundownCompleted((PEX_RUNDOWN_REF)v6 + 171);
            VirtualDeviceResetFunction(v6);
            ExReInitializeRundownProtection((PEX_RUNDOWN_REF)v6 + 171);
          }
          goto LABEL_16;
        }
        v10 = 0xC00000BB;
        v14 = *((_QWORD *)v6 + 50);
        v8 = 3282;
        Format = "VPCI_IOCTL_RESET_DEVICE is not supported if DirectP2P is enabled: LogicalDeviceId = 0x%llx";
        goto LABEL_7;
      }
      v8 = 3272;
      v14 = *((_QWORD *)v6 + 50);
      Format = "Cannot reset a powered-on device: LogicalDeviceId = 0x%llx";
    }
    v10 = 0xC0000184;
LABEL_7:
    v5 = v10;
    VpciTraceErrorMsg("VpciIoctlResetDevice", v8, v3, v10, Format, v14);
    goto LABEL_16;
  }
  v5 = 0xC0000225;
  VpciTraceError("VpciIoctlResetDevice", 3249, v3, 0xC0000225);
  return v5;
}

// ==================== 0x140021830: VpciIoctlRestoreMappedInterrupt(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlRestoreMappedInterrupt(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  const struct _VSP_FILE_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  __int16 v10; // dx
  unsigned int v11; // r9d
  struct _VIRTUAL_PCI_DEVICE *v12; // rax
  struct _VIRTUAL_PCI_DEVICE *v13; // rdi
  signed int v14; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v15; // edx
  struct _VPCI_RESTORE_MAPPED_INTERRUPT_INPUT *v17; // [rsp+30h] [rbp+8h] BYREF

  v17 = (struct _VPCI_RESTORE_MAPPED_INTERRUPT_INPUT *)a1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v17 = nullptr;
  v5 = (const struct _VSP_FILE_CONTEXT *)v4;
  v8 = VpciRequestRetrieveInputBuffer<_VPCI_RESTORE_MAPPED_INTERRUPT_INPUT *>(a2, v6, &v17, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3892;
    v11 = v8;
LABEL_3:
    VpciTraceError("VpciIoctlRestoreMappedInterrupt", v10, v5, v11);
    return v9;
  }
  v12 = VpciLookupDevice(v5);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v9 = 0xC0000225;
    v10 = 3900;
    v11 = 0xC0000225;
    goto LABEL_3;
  }
  v14 = VirtualDeviceRestoreSingleInterrupt(v12, v17);
  v9 = v14;
  if ( v14 < 0 )
    VpciTraceError("VpciIoctlRestoreMappedInterrupt", 3907, v5, v14);
  VirtualDeviceDereference(v13, v15);
  return v9;
}

// ==================== 0x140021924: VpciIoctlRestoreState(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlRestoreState(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  struct _VSP_FILE_CONTEXT *v4; // rsi
  struct _VIRTUAL_PCI_DEVICE *v5; // rax
  struct _VIRTUAL_PCI_DEVICE *v6; // rdi
  int v7; // ebx
  __int16 v8; // dx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  unsigned int v13; // r9d
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v14; // edx
  unsigned __int64 v16; // [rsp+30h] [rbp+8h] BYREF
  void *v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = nullptr;
  v16 = 0;
  if ( (int)VpciRequestRetrieveInputBuffer<void *>(a2, (__int64)a2, &v17, &v16) >= 0 && v16 - 1 <= 0xFFFFFFFE )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
           WdfDriverGlobals,
           a2);
    v4 = (struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                       WdfDriverGlobals,
                                       v3,
                                       off_1400180A0);
    v5 = VpciLookupDevice(v4);
    v6 = v5;
    if ( v5 != nullptr )
    {
      VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v5);
      if ( *((_DWORD *)v6 + 26) != 0 )
      {
        v7 = -1073741808;
LABEL_17:
        VirtualDeviceUnLockState(v6);
        VirtualDeviceDereference(v6, v14);
        return (unsigned int)v7;
      }
      if ( (*((_DWORD *)v6 + 15) & 0x800) != 0 )
      {
        v7 = VirtualDeviceRestore(v6, v17, (unsigned int)v16, 0);
        if ( v7 >= 0 )
        {
          v11 = *((_DWORD *)v6 + 94);
          if ( v11 != 0 )
          {
            if ( v11 != *((_DWORD *)v6 + 95) )
              goto LABEL_17;
            v12 = VirtualDeviceRunRestoreStateMachine(v6, v9, v10);
            v7 = v12;
            if ( v12 >= 0 )
              goto LABEL_17;
            v8 = 1690;
            v13 = v12;
            goto LABEL_16;
          }
          v7 = -1073741808;
        }
        v8 = 1677;
      }
      else
      {
        v7 = -1073741436;
        v8 = 1661;
      }
      v13 = v7;
LABEL_16:
      VpciTraceError("VpciIoctlRestoreState", v8, v4, v13);
      goto LABEL_17;
    }
  }
  return 3221225488LL;
}

// ==================== 0x140021a88: VpciIoctlSetDevicePowerState(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlSetDevicePowerState(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  const struct _VSP_FILE_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 *v7; // r9
  int v8; // eax
  unsigned int v9; // edi
  __int16 v10; // dx
  unsigned int v11; // r9d
  struct _VIRTUAL_PCI_DEVICE *v12; // rax
  struct _VIRTUAL_PCI_DEVICE *v13; // rbx
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v17; // edx
  struct _VPCI_SET_DEVICE_POWER_STATE_INPUT *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = (struct _VPCI_SET_DEVICE_POWER_STATE_INPUT *)a1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v19 = nullptr;
  v5 = (const struct _VSP_FILE_CONTEXT *)v4;
  v8 = VpciRequestRetrieveInputBuffer<_VPCI_SET_DEVICE_POWER_STATE_INPUT *>(a2, v6, &v19, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3346;
    v11 = v8;
LABEL_3:
    VpciTraceError("VpciIoctlSetDevicePowerState", v10, v5, v11);
    return v9;
  }
  v12 = VpciLookupDevice(v5);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v9 = 0xC0000225;
    v10 = 3354;
    v11 = 0xC0000225;
    goto LABEL_3;
  }
  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v12);
  v15 = *((_DWORD *)v13 + 339);
  if ( (v15 & 0x40) != 0 )
  {
    if ( *(_DWORD *)v19 == 1 )
    {
      v9 = 0xC00002B6;
      VpciTraceErrorMsg(
        "VpciIoctlSetDevicePowerState",
        3365,
        v5,
        0xC00002B6,
        "Device removal in progress: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v13 + 50));
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qi(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        3,
        18,
        (__int64)&WPP_7c5c0210c4193323e79c150250e6dbc9_Traceguids,
        (char)v5,
        *((_QWORD *)v13 + 50));
    }
  }
  else if ( (v15 & 0x20) != 0 )
  {
    if ( *(_DWORD *)v19 != 1 )
    {
      v16 = *((_DWORD *)v13 + 26);
      if ( v16 != 3 && v16 != 6 )
      {
        if ( (v15 & 0x10) != 0 )
        {
          VirtualDeviceUnmapBARs(v13);
          _InterlockedAnd((volatile signed __int32 *)v13 + 339, 0xFFFFFFEF);
        }
        VirtualDeviceProxyDx(v13, (_VPCI_DEVICE_POWER_REF)2);
        _InterlockedAnd((volatile signed __int32 *)v13 + 339, 0xFFFFFFDF);
      }
    }
  }
  else if ( *(_DWORD *)v19 == 1 )
  {
    if ( *((_DWORD *)v13 + 26) == 3 )
    {
      v9 = 0xC0000184;
      VpciTraceErrorMsg(
        "VpciIoctlSetDevicePowerState",
        3394,
        v5,
        0xC0000184,
        "Device is fast saved, cannot power on: LogicalDeviceId = 0x%llx",
        *((_QWORD *)v13 + 50));
    }
    else
    {
      VirtualDeviceProxyD0(v13, (enum _VPCI_DEVICE_POWER_REF)2);
      _InterlockedOr((volatile signed __int32 *)v13 + 339, 0x20u);
    }
  }
  VirtualDeviceUnLockState(v13);
  VirtualDeviceDereference(v13, v17);
  return v9;
}

// ==================== 0x140021c94: VpciIoctlUnmapInterrupt(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlUnmapInterrupt(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  const struct _VSP_FILE_CONTEXT *v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 *v7; // r9
  int v8; // eax
  unsigned int v9; // edi
  __int16 v10; // dx
  unsigned int v11; // r9d
  struct _VIRTUAL_PCI_DEVICE *v12; // rax
  struct _VIRTUAL_PCI_DEVICE *v13; // rbx
  int v14; // edx
  int v15; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v16; // edx
  struct _VPCI_UNMAP_INTERRUPT_INPUT *v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = (struct _VPCI_UNMAP_INTERRUPT_INPUT *)a1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2216))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1400180A0);
  v18 = nullptr;
  v5 = (const struct _VSP_FILE_CONTEXT *)v4;
  v8 = VpciRequestRetrieveInputBuffer<_VPCI_UNMAP_INTERRUPT_INPUT *>(a2, v6, &v18, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 3101;
    v11 = v8;
LABEL_3:
    VpciTraceError("VpciIoctlUnmapInterrupt", v10, v5, v11);
    return v9;
  }
  v12 = VpciLookupDevice(v5);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v9 = 0xC0000225;
    v10 = 3109;
    v11 = 0xC0000225;
    goto LABEL_3;
  }
  VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v12);
  if ( (*((_DWORD *)v13 + 339) & 0x40) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qi(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        3,
        17,
        (__int64)&WPP_7c5c0210c4193323e79c150250e6dbc9_Traceguids,
        (char)v5,
        *((_QWORD *)v13 + 50));
  }
  else
  {
    v15 = *((_DWORD *)v13 + 26);
    if ( v15 != 3 && v15 != 6 )
      VirtualDeviceDeleteSingleInterrupt(v13, *(_QWORD *)v18, *((_DWORD *)v18 + 2), *((unsigned __int16 *)v18 + 6));
  }
  VirtualDeviceUnLockState(v13);
  VirtualDeviceDereference(v13, v16);
  return v9;
}

// ==================== 0x140021dec: VpciIoctlUnmapMmioResources(WDFDEVICE__ *,WDFREQUEST__ *) ====================
__int64 __fastcall VpciIoctlUnmapMmioResources(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  struct _VSP_FILE_CONTEXT *v4; // rsi
  struct _VIRTUAL_PCI_DEVICE *v5; // rax
  struct _VIRTUAL_PCI_DEVICE *v6; // rbx
  int v7; // edx
  int v8; // eax
  int v9; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v10; // edx

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v4 = (struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v3,
                                     off_1400180A0);
  v5 = VpciLookupDevice(v4);
  v6 = v5;
  if ( v5 != nullptr )
  {
    VirtualDeviceLockState((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v5);
    v8 = *((_DWORD *)v6 + 339);
    if ( (v8 & 0x40) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qi(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          3,
          16,
          (__int64)&WPP_7c5c0210c4193323e79c150250e6dbc9_Traceguids,
          (char)v4,
          *((_QWORD *)v6 + 50));
    }
    else if ( (v8 & 0x10) != 0 )
    {
      v9 = *((_DWORD *)v6 + 26);
      if ( v9 != 3 && v9 != 6 )
      {
        VirtualDeviceUnmapBARs(v6);
        _InterlockedAnd((volatile signed __int32 *)v6 + 339, 0xFFFFFFEF);
      }
    }
    VirtualDeviceUnLockState(v6);
    VirtualDeviceDereference(v6, v10);
  }
  else
  {
    v2 = 0xC0000225;
    VpciTraceError("VpciIoctlUnmapMmioResources", 2908, v4, 0xC0000225);
  }
  return v2;
}

// ==================== 0x140021f20: VspEvtIoDeviceControl(WDFQUEUE__ *,WDFREQUEST__ *,unsigned __int64,unsigned __int64,ulong) ====================
void __fastcall VspEvtIoDeviceControl(WDFQUEUE__ *a1, WDFREQUEST__ *a2, int a3, int a4, unsigned int a5)
{
  WDFDEVICE__ *v7; // rbx
  __int64 v8; // rax
  const struct _VSP_FILE_CONTEXT *v9; // r12
  unsigned int v10; // ecx
  _DWORD *v11; // rdx
  const char **v12; // r14
  int v13; // edx
  WDFDEVICE__ *v14; // rcx
  int v15; // r8d
  unsigned __int64 *v16; // r9
  unsigned int v17; // r15d
  int v18; // edx
  int v19; // eax
  char v20; // r8
  int v21; // ebx
  PDEVICE_OBJECT v22; // rcx
  int v23; // r9d
  int Format; // [rsp+20h] [rbp-60h]
  unsigned __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v26[48]; // [rsp+48h] [rbp-38h] BYREF

  v25 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qDq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)a2, a3, a4);
  v7 = (WDFDEVICE__ *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFQUEUE__ *))(WdfFunctions_01015 + 1256))(
                        WdfDriverGlobals,
                        a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2216))(
         WdfDriverGlobals,
         a2);
  v9 = (const struct _VSP_FILE_CONTEXT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                           WdfDriverGlobals,
                                           v8,
                                           off_1400180A0);
  v10 = 0;
  v11 = &unk_140010450;
  while ( *v11 != a5 )
  {
    ++v10;
    v11 += 4;
    if ( v10 >= 0x1A )
      goto LABEL_9;
  }
  v12 = (const char **)((char *)&unk_140010450 + 16 * v10);
  if ( v12 == nullptr )
  {
LABEL_9:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64, unsigned __int64))(WdfFunctions_01015 + 2120))(
      WdfDriverGlobals,
      a2,
      3221225488LL,
      v25);
    return;
  }
  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v26,
    v9,
    v12[1],
    a5,
    (*((_DWORD *)v12 + 1) & 2) != 0);
  if ( (*((_DWORD *)v12 + 1) & 1) == 0 || ((v17 = VspFileTryEnterSerializedIoctl(v9)) & 0x80000000) == 0 )
  {
    if ( a5 <= 0x224098 )
    {
      switch ( a5 )
      {
        case 0x224008u:
          v19 = VpciIoctlCreateDevice(v14, a2, &v25);
          goto LABEL_70;
        case 0x22402Cu:
          v19 = VpciIoctlQueryMitigations(v14, a2, &v25);
          goto LABEL_70;
        case 0x224030u:
          v19 = VpciIoctlCompleteMitigations(v14, a2);
          goto LABEL_70;
        case 0x224068u:
          v19 = VpciIoctlFreeHardware(v7, a2);
          goto LABEL_70;
        case 0x224074u:
          v19 = VpciIoctlMapMmioResources(v14, a2, &v25);
          goto LABEL_70;
        case 0x224078u:
          v19 = VpciIoctlUnmapMmioResources(v14, a2);
LABEL_70:
          v21 = v19;
LABEL_71:
          if ( (*((_DWORD *)v12 + 1) & 1) != 0 )
            VspFileExitSerializedIoctl(v9);
          if ( v21 == 259 )
            goto LABEL_83;
          if ( v21 >= 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_81;
            v22 = WPP_GLOBAL_Control;
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) == 0 )
              goto LABEL_81;
            v23 = 12;
            LOBYTE(v13) = 5;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
LABEL_81:
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, _QWORD, unsigned __int64))(WdfFunctions_01015 + 2120))(
                WdfDriverGlobals,
                a2,
                (unsigned int)v21,
                v25);
              v18 = v21;
              goto LABEL_82;
            }
            v22 = WPP_GLOBAL_Control;
            v23 = 11;
            LOBYTE(v13) = 2;
          }
          WPP_RECORDER_SF_qDd(v22->DeviceExtension, v13, v15, v23, Format, (char)a2, a5, v21);
          goto LABEL_81;
        case 0x22407Cu:
          v19 = VpciIoctlMapInterrupt(v14, a2, &v25);
          goto LABEL_70;
        case 0x224080u:
          v19 = VpciIoctlUnmapInterrupt(v14, a2);
          goto LABEL_70;
        case 0x224084u:
          v19 = VpciIoctlRemoveDevice(v14, a2);
          goto LABEL_70;
        case 0x224088u:
          v19 = VpciIoctlSetDevicePowerState(v14, a2);
          goto LABEL_70;
        case 0x22408Cu:
          v19 = VpciIoctlBackChannelRead(v14, a2, &v25);
          goto LABEL_70;
        case 0x224090u:
          v19 = VpciIoctlBackChannelWrite(v14, a2);
          goto LABEL_70;
        case 0x224094u:
          v19 = VpciIoctlClientNotificationRequest(v14, a2, &v25);
          goto LABEL_70;
        case 0x224098u:
          v19 = VpciIoctlQueryMappedInterrupt(v14, a2, &v25);
          goto LABEL_70;
        default:
LABEL_64:
          v21 = -1073741808;
          goto LABEL_71;
      }
    }
    switch ( a5 )
    {
      case 0x22409Cu:
        v19 = VpciIoctlRestoreMappedInterrupt(v14, a2);
        goto LABEL_70;
      case 0x2240A8u:
        v19 = VpciIoctlQueryAllocatedHardware(v7, a2, &v25);
        goto LABEL_70;
      case 0x2240ACu:
        v20 = 1;
        break;
      case 0x2240B0u:
        v19 = VpciIoctlDisconnectPartition(v14, a2);
        goto LABEL_70;
      case 0x2240B4u:
        v19 = VpciIoctlResetDevice(v14, a2);
        goto LABEL_70;
      case 0x22C024u:
        v19 = VpciIoctlQueryErrataInfo(v14, a2, &v25, v16);
        goto LABEL_70;
      case 0x22C044u:
        v19 = VpciIoctlRestoreState(v14, a2);
        goto LABEL_70;
      case 0x22C050u:
        v19 = VpciIoctlFastSaveDevice(v7, a2);
        goto LABEL_70;
      case 0x22C064u:
        v19 = VpciIoctlAllocateHardware(v7, a2, &v25);
        goto LABEL_70;
      case 0x22C070u:
        v20 = 0;
        break;
      case 0x22C0A0u:
        v19 = VpciIoctlQueryRestoredState(v14, a2, &v25);
        goto LABEL_70;
      case 0x22C0A4u:
        v19 = VpciIoctlQueryPfLuid(v7, a2, &v25);
        goto LABEL_70;
      default:
        goto LABEL_64;
    }
    v19 = VpciIoctlConnectPartition(v7, a2, v20);
    goto LABEL_70;
  }
  VpciTraceErrorMsg("VspEvtIoDeviceControl", 793, v9, v17, "Serialized IOCTL %x already in progress", a5);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, _QWORD, unsigned __int64))(WdfFunctions_01015 + 2120))(
    WdfDriverGlobals,
    a2,
    v17,
    v25);
  v18 = v17;
LABEL_82:
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v26, v18);
LABEL_83:
  VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v26);
}

// ==================== 0x140022410: VspEvtIoInCallerContext(WDFDEVICE__ *,WDFREQUEST__ *) ====================
void __fastcall VspEvtIoInCallerContext(WDFDEVICE__ *a1, WDFREQUEST__ *a2)
{
  __int64 v4; // rdx
  unsigned __int64 *v5; // r9
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  struct _VPCI_CONNECT_PARTITION_INPUT *v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  __int128 v15; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+50h] [rbp-9h]
  __int128 v17; // [rsp+60h] [rbp+7h]
  void *v18; // [rsp+70h] [rbp+17h]
  __int128 v19; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v20; // [rsp+88h] [rbp+2Fh]
  __int64 v21; // [rsp+98h] [rbp+3Fh]

  v13 = nullptr;
  v14 = 0;
  v18 = nullptr;
  v21 = 0;
  v19 = 0;
  LOWORD(v19) = 40;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v20 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v19);
  if ( DWORD1(v19) == 14 && (DWORD2(v20) == 2277488 || DWORD2(v20) == 2244780) )
  {
    v6 = VpciRequestRetrieveInputBuffer<_VPCI_CONNECT_PARTITION_INPUT *>(a2, v4, &v13, v5);
    v7 = (unsigned int)v6;
    if ( v6 < 0 )
      goto LABEL_10;
    v18 = off_140018070;
    LODWORD(v15) = 56;
    *((_QWORD *)&v16 + 1) = 0x100000001LL;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int128 *, __int64 *))(WdfFunctions_01015
                                                                                               + 1624))(
           WdfDriverGlobals,
           a2,
           &v15,
           &v14);
    v7 = (unsigned int)v8;
    if ( v8 < 0 )
      goto LABEL_10;
    v10 = *((_QWORD *)v13 + 5);
    if ( v10 != 0 )
    {
      LOBYTE(v9) = 1;
      v11 = IoConvertFileHandleToKernelHandle(v10, v9, 2032127, 0, v14);
      v7 = (unsigned int)v11;
      if ( v11 < 0 )
        goto LABEL_10;
    }
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, WDFREQUEST__ *))(WdfFunctions_01015 + 728))(
          WdfDriverGlobals,
          a1,
          a2);
  v7 = (unsigned int)v12;
  if ( v12 < 0 )
LABEL_10:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      v7);
}

// ==================== 0x1400225c0: MuxAllocFlexIovDevice(_PROXY_MUX_CONTEXT *,_GUID,ulong,ulong,uchar *,unsigned __int64,_UNICODE_STRING *,_LUID *,_LUID *,_VPCI_HARDWARE_ALLOCATION_ATTRIBUTABLE_FAILURE *) ====================
__int64 __fastcall MuxAllocFlexIovDevice(
        struct _PROXY_MUX_CONTEXT *a1,
        __m128i *a2,
        int a3,
        int a4,
        unsigned __int8 *a5,
        unsigned __int64 a6,
        PUNICODE_STRING DestinationString,
        _LUID *a8,
        _LUID *a9,
        _VPCI_HARDWARE_ALLOCATION_ATTRIBUTABLE_FAILURE *a10)
{
  __int64 v10; // r10
  signed int v12; // eax
  __int64 v13[2]; // [rsp+50h] [rbp-28h] BYREF
  int v14[4]; // [rsp+60h] [rbp-18h] BYREF

  v10 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0 )
    return VpciTraceErrorMsg("MuxAllocFlexIovDevice", 1183, nullptr, 0xC0000184, "MuxContext->ProxyMux == nullptr");
  if ( a6 == -1
    || (a1 = (struct _PROXY_MUX_CONTEXT *)a5, a5 == nullptr) && a6 != 0
    || (v13[0] = a6, v13[1] = (__int64)a5, a5 == nullptr) && a6 != 0 )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1400226C3LL);
  }
  *(__m128i *)v14 = *a2;
  v12 = SharedProxyMux::AllocFlexIovDevice(
          v10,
          (int)v14,
          a3,
          a4,
          (__int64)v13,
          DestinationString,
          (__int64)a8,
          (__int64)a9,
          (__int64)a10);
  if ( v12 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxAllocFlexIovDevice", 1191, nullptr, v12);
}

// ==================== 0x1400226cc: MuxGetMmioMappedPageList(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,uchar,unsigned __int64,void * *) ====================
__int64 __fastcall MuxGetMmioMappedPageList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST **a5)
{
  CommonProxy *v5; // rcx
  struct ISharedProxy *SharedProxy; // rax
  __m128i *v7; // rdx
  signed int v8; // eax
  __int16 v9; // dx
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v11; // rcx
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST **v12; // rax
  __m128i v13; // [rsp+30h] [rbp-18h] BYREF
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  if ( v5 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v5);
    v13 = *v7;
    v8 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *))(*(_QWORD *)SharedProxy + 48LL))(
           SharedProxy,
           &v13);
    if ( v8 < 0 )
    {
      v9 = 333;
      return VpciTraceError("MuxGetMmioMappedPageList", v9, nullptr, v8);
    }
  }
  else
  {
    v14 = nullptr;
    v8 = VirtualDeviceFullyMapVirtualBar(a4, &v14);
    if ( v8 < 0 )
    {
      v9 = 338;
      return VpciTraceError("MuxGetMmioMappedPageList", v9, nullptr, v8);
    }
    v11 = v14;
    v12 = a5;
    *((_DWORD *)v14 + 1) = 0;
    *v12 = v11;
  }
  return 0;
}

// ==================== 0x140022764: MuxInitialize(WDFDEVICE__ *,_PROXY_MUX_CONTEXT *) ====================
__int64 __fastcall MuxInitialize(WDFDEVICE__ *a1, struct _PROXY_MUX_CONTEXT *a2)
{
  PVOID *v3; // rbx
  SharedProxyMux *v5; // rax
  SharedProxyMux *v6; // rax
  _WDF_OBJECT_ATTRIBUTES *v7; // rdx
  PVOID *Context; // rdi
  NTSTATUS v9; // eax
  __int16 v10; // dx
  __int64 v11; // rax
  struct _DRIVER_OBJECT *v12; // rax
  signed int v13; // eax
  signed int v14; // esi

  v3 = nullptr;
  v5 = (SharedProxyMux *)operator new(0x48u);
  if ( v5 != nullptr )
  {
    v6 = SharedProxyMux::SharedProxyMux(v5);
    Context = (PVOID *)v6;
    if ( v6 != nullptr )
    {
      *(_QWORD *)v6 = a1;
      v9 = wil::details::unique_wdf_wait_lock_storage::create((SharedProxyMux *)((char *)v6 + 24), v7);
      if ( v9 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *))(WdfFunctions_01015 + 312))(
                WdfDriverGlobals,
                a1);
        v12 = (struct _DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(
                                         WdfDriverGlobals,
                                         v11);
        v9 = IoRegisterPlugPlayNotification(
               EventCategoryDeviceInterfaceChange,
               1u,
               (PVOID)&GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
               v12,
               SharedProxyMux::DeviceInterfaceCallback,
               Context,
               Context + 1);
        if ( v9 >= 0 )
          goto LABEL_9;
        v10 = 112;
      }
      else
      {
        v10 = 103;
      }
      v13 = VpciTraceError("SharedProxyMux::Initialize", v10, nullptr, v9);
      if ( v13 < 0 )
      {
        v14 = VpciTraceError("SharedProxyMux::Create", 50, nullptr, v13);
        SharedProxyMux::~SharedProxyMux((SharedProxyMux *)Context);
        operator delete(Context);
        goto LABEL_12;
      }
LABEL_9:
      v3 = Context;
LABEL_10:
      *(_QWORD *)a2 = v3;
      return 0;
    }
  }
  v14 = VpciTraceErrorMsg("SharedProxyMux::Create", 48, nullptr, 0xC000009A, "newProxyMux == nullptr");
LABEL_12:
  if ( v14 >= 0 )
    goto LABEL_10;
  return VpciTraceError("MuxInitialize", 76, nullptr, v14);
}

// ==================== 0x1400228e4: MuxQueryDevicePath(_PROXY_MUX_CONTEXT *,_LUID,unsigned __int64,ushort *) ====================
__int64 __fastcall MuxQueryDevicePath(SharedProxyMux **a1, _LUID a2, unsigned __int64 a3, unsigned __int16 *a4)
{
  SharedProxyMux *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 == nullptr )
    return VpciTraceErrorMsg("MuxQueryDevicePath", 1417, nullptr, 0xC0000002, "MuxContext->ProxyMux == nullptr");
  result = SharedProxyMux::QueryDevicePath(v4, a2, a3, a4);
  if ( (int)result < 0 )
    return VpciTraceError("MuxQueryDevicePath", 1418, nullptr, result);
  return result;
}

// ==================== 0x140022944: MuxQueryProbedBars(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,ulong *) ====================
__int64 __fastcall MuxQueryProbedBars(__int64 a1)
{
  CommonProxy *v1; // rcx
  gsl::details **SharedProxy; // rax
  __m128i *v4; // rdx
  __int64 (__fastcall *v5)(gsl::details **, __m128i *); // r9
  __int64 v6; // r8
  signed int v7; // eax
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(CommonProxy **)(a1 + 16);
  if ( v1 == nullptr )
    return VpciTraceErrorMsg("MuxQueryProbedBars", 578, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = (gsl::details **)CommonProxy::GetSharedProxy(v1);
  v5 = *((__int64 (__fastcall **)(gsl::details **, __m128i *))*SharedProxy + 19);
  if ( v6 == 0 )
  {
    gsl::details::terminate(*SharedProxy);
    JUMPOUT(0x1400229D0LL);
  }
  v8 = *v4;
  v7 = v5(SharedProxy, &v8);
  if ( v7 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxQueryProbedBars", 580, nullptr, v7);
}

// ==================== 0x1400229d8: MuxReadVfConfig(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,ulong,ulong,void *) ====================
__int64 __fastcall MuxReadVfConfig(__int64 a1, __int64 a2, __int64 a3, __int64 a4, gsl::details *a5)
{
  CommonProxy *v5; // rcx
  struct ISharedProxy *SharedProxy; // rax
  __int64 v8; // r8
  unsigned int v9; // r9d
  __m128i *v10; // r10
  __int64 (__fastcall *v11)(struct ISharedProxy *, __m128i *, __int64, _QWORD *); // r11
  signed int v12; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v14; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  if ( v5 == nullptr )
    return VpciTraceErrorMsg("MuxReadVfConfig", 619, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = CommonProxy::GetSharedProxy(v5);
  v13[0] = v9;
  v11 = *(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, __int64, _QWORD *))(*(_QWORD *)SharedProxy + 104LL);
  v13[1] = a5;
  if ( a5 == nullptr && v9 != 0 )
  {
    gsl::details::terminate(nullptr);
    JUMPOUT(0x140022A8FLL);
  }
  v14 = *v10;
  v12 = v11(SharedProxy, &v14, v8, v13);
  if ( v12 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxReadVfConfig", 622, nullptr, v12);
}

// ==================== 0x140022a98: MuxReadVfConfigBlock(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,ulong,ulong,void *) ====================
__int64 __fastcall MuxReadVfConfigBlock(__int64 a1, __m128i *a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  CommonProxy *v5; // rcx
  __int64 v7; // rbx
  struct ISharedProxy *SharedProxy; // rax
  _QWORD *v11; // rax
  gsl::details *v12; // rcx
  _QWORD *v13; // r10
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD *, __m128i *, _QWORD, _QWORD *); // r11
  signed int v16; // eax
  _QWORD v17[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v18; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  v7 = a4;
  if ( v5 == nullptr )
    return VpciTraceErrorMsg("MuxReadVfConfigBlock", 703, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = CommonProxy::GetSharedProxy(v5);
  v11 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)SharedProxy + 184LL))(SharedProxy);
  v13 = v11;
  if ( v11 == nullptr )
    return VpciTraceErrorMsg("MuxReadVfConfigBlock", 705, nullptr, 0xC0000010, "backChannel == nullptr");
  v14 = *v11;
  v17[0] = v7;
  v15 = *(__int64 (__fastcall **)(_QWORD *, __m128i *, _QWORD, _QWORD *))(v14 + 16);
  v17[1] = a5;
  if ( a5 == 0 && (_DWORD)v7 != 0 )
  {
    gsl::details::terminate(v12);
    JUMPOUT(0x140022B9DLL);
  }
  v18 = *a2;
  v16 = v15(v13, &v18, a3, v17);
  if ( v16 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxReadVfConfigBlock", 709, nullptr, v16);
}

// ==================== 0x140022ba4: MuxReadWriteMitigatedRegister(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,uchar,uchar,unsigned __int64,ulong,uchar *) ====================
__int64 __fastcall MuxReadWriteMitigatedRegister(
        __int64 a1,
        __m128i *a2,
        char a3,
        char a4,
        __int64 a5,
        gsl::details *a6,
        __int64 a7)
{
  CommonProxy *v7; // rcx
  struct ISharedProxy *SharedProxy; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // r10
  __int64 v16; // rax
  __int64 (__fastcall *v17)(_QWORD *, __m128i *, __int64, __int64, __m128i *); // r11
  signed int v18; // eax
  __int16 v19; // dx
  __int64 (__fastcall *v20)(_QWORD *, __m128i *, __int64, __int64, __m128i *); // r11
  __m128i v21; // xmm1
  __m128i v22; // [rsp+30h] [rbp-28h] BYREF
  __m128i v23; // [rsp+40h] [rbp-18h] BYREF

  v7 = *(CommonProxy **)(a1 + 16);
  if ( v7 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v7);
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)SharedProxy + 192LL))(SharedProxy);
    v15 = v13;
    if ( v13 == nullptr )
      return VpciTraceErrorMsg("MuxReadWriteMitigatedRegister", 393, nullptr, 0xC0000010, "deviceMitigation == nullptr");
    v16 = *v13;
    if ( a3 != 0 )
    {
      v17 = *(__int64 (__fastcall **)(_QWORD *, __m128i *, __int64, __int64, __m128i *))(v16 + 8);
      v22.m128i_i64[0] = (unsigned int)a6;
      v22.m128i_i64[1] = a7;
      if ( a7 != 0 || (_DWORD)a6 == 0 )
      {
        LOBYTE(v14) = a4;
        v23 = *a2;
        v18 = v17(v15, &v23, v14, a5, &v22);
        if ( v18 < 0 )
        {
          v19 = 400;
          return VpciTraceError("MuxReadWriteMitigatedRegister", v19, nullptr, v18);
        }
        return 0;
      }
    }
    else
    {
      v20 = *(__int64 (__fastcall **)(_QWORD *, __m128i *, __int64, __int64, __m128i *))(v16 + 16);
      if ( a7 != 0 || (_DWORD)a6 == 0 )
      {
        v22.m128i_i64[0] = (unsigned int)a6;
        v22.m128i_i64[1] = a7;
        if ( a7 != 0 || (_DWORD)a6 == 0 )
        {
          v21 = *a2;
          LOBYTE(v14) = a4;
          v23 = v22;
          v22 = v21;
          v18 = v20(v15, &v22, v14, a5, &v23);
          if ( v18 < 0 )
          {
            v19 = 407;
            return VpciTraceError("MuxReadWriteMitigatedRegister", v19, nullptr, v18);
          }
          return 0;
        }
      }
    }
    gsl::details::terminate((gsl::details *)(unsigned int)a6);
    JUMPOUT(0x140022D4ELL);
  }
  return VpciTraceErrorMsg("MuxReadWriteMitigatedRegister", 391, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
}

// ==================== 0x140022d58: MuxSetVfPowerState(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,_DEVICE_POWER_STATE,uchar) ====================
__int64 __fastcall MuxSetVfPowerState(__int64 a1)
{
  CommonProxy *v1; // rcx
  struct ISharedProxy *SharedProxy; // rax
  __m128i *v4; // rdx
  __int64 v5; // r8
  signed int v6; // eax
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(CommonProxy **)(a1 + 16);
  if ( v1 == nullptr )
    return VpciTraceErrorMsg("MuxSetVfPowerState", 1020, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = CommonProxy::GetSharedProxy(v1);
  v7 = *v4;
  v6 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, __int64, _QWORD))(*(_QWORD *)SharedProxy + 80LL))(
         SharedProxy,
         &v7,
         v5,
         0);
  if ( v6 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxSetVfPowerState", 1023, nullptr, v6);
}

// ==================== 0x140022de0: MuxUpdateIntMappings(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,ulong,_VPCI_MAPPED_INTERRUPT_ENTRY const *,_VPCI_MAPPED_INTERRUPT_ENTRY const *) ====================
__int64 __fastcall MuxUpdateIntMappings(__int64 a1, __int64 a2, __int64 a3, __int64 a4, gsl::details *a5)
{
  CommonProxy *v5; // rcx
  struct ISharedProxy *SharedProxy; // rax
  unsigned int v8; // r8d
  __int64 v9; // r9
  __m128i *v10; // r10
  __int64 (__fastcall *v11)(struct ISharedProxy *, __m128i *, _QWORD *, _QWORD *); // r11
  signed int v12; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  __m128i v15; // [rsp+50h] [rbp-18h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  if ( v5 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v5);
    v13[0] = v8;
    v11 = *(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, _QWORD *, _QWORD *))(*(_QWORD *)SharedProxy + 56LL);
    v13[1] = a5;
    if ( a5 == nullptr && v8 != 0 || (v14[0] = v8, v14[1] = v9, v9 == 0) && v8 != 0 )
    {
      gsl::details::terminate(a5);
      JUMPOUT(0x140022EB8LL);
    }
    v15 = *v10;
    v12 = v11(SharedProxy, &v15, v14, v13);
    if ( v12 >= 0 )
      return 0;
    else
      return VpciTraceError("MuxUpdateIntMappings", 1247, nullptr, v12);
  }
  else
  {
    VpciTraceVerboseMsg(
      "MuxUpdateIntMappings",
      (void *)0x4D9,
      nullptr,
      "Ignoring interrupt mapping update with no proxy attached");
    return 3221225860LL;
  }
}

// ==================== 0x140022ec0: MuxWriteVfConfig(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,void const *,ulong,ulong) ====================
__int64 __fastcall MuxWriteVfConfig(__int64 a1, __int64 a2, __int64 a3, __int64 a4, gsl::details *a5)
{
  CommonProxy *v5; // rcx
  struct ISharedProxy *SharedProxy; // rax
  __m128i *v8; // rdx
  unsigned int v9; // r11d
  __int64 v10; // r8
  __int64 (__fastcall *v11)(struct ISharedProxy *, __m128i *, _QWORD, _QWORD *); // r10
  signed int v12; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v14; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  if ( v5 == nullptr )
    return VpciTraceErrorMsg("MuxWriteVfConfig", 661, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = CommonProxy::GetSharedProxy(v5);
  v13[1] = v10;
  v11 = *(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, _QWORD, _QWORD *))(*(_QWORD *)SharedProxy + 112LL);
  v13[0] = (unsigned int)a5;
  if ( v10 == 0 && (_DWORD)a5 != 0 )
  {
    gsl::details::terminate((gsl::details *)(unsigned int)a5);
    JUMPOUT(0x140022F75LL);
  }
  v14 = *v8;
  v12 = v11(SharedProxy, &v14, v9, v13);
  if ( v12 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxWriteVfConfig", 664, nullptr, v12);
}

// ==================== 0x140022f7c: MuxWriteVfConfigBlock(_PROXY_MUX_CLIENT *,_VPCI_LUID_INDEX,ulong,ulong,void *) ====================
__int64 __fastcall MuxWriteVfConfigBlock(__int64 a1, __m128i *a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  CommonProxy *v5; // rcx
  __int64 v7; // rbx
  struct ISharedProxy *SharedProxy; // rax
  __int64 v11; // rax
  gsl::details *v12; // rcx
  __int64 (__fastcall *v13)(__int64, __m128i *, _QWORD, _QWORD *); // r11
  signed int v14; // eax
  _QWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v16; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(CommonProxy **)(a1 + 16);
  v7 = a4;
  if ( v5 == nullptr )
    return VpciTraceErrorMsg("MuxWriteVfConfigBlock", 748, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  SharedProxy = CommonProxy::GetSharedProxy(v5);
  v11 = (*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)SharedProxy + 184LL))(SharedProxy);
  if ( v11 == 0 )
    return VpciTraceErrorMsg("MuxWriteVfConfigBlock", 750, nullptr, 0xC0000010, "backChannel == nullptr");
  v13 = *(__int64 (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD *))(*(_QWORD *)v11 + 24LL);
  if ( a5 == 0 && (_DWORD)v7 != 0 || (v15[0] = v7, v15[1] = a5, a5 == 0) && (_DWORD)v7 != 0 )
  {
    gsl::details::terminate(v12);
    JUMPOUT(0x14002308ALL);
  }
  v16 = *a2;
  v14 = v13(v11, &v16, a3, v15);
  if ( v14 >= 0 )
    return 0;
  else
    return VpciTraceError("MuxWriteVfConfigBlock", 754, nullptr, v14);
}

// ==================== 0x140023094: VirtualDeviceCheckFreeIrtEntries(_VPCI_VSP_DEVICE_CONTEXT *,_VIRTUAL_PCI_DEVICE const *,uint,ushort *) ====================
__int64 __fastcall VirtualDeviceCheckFreeIrtEntries(
        struct _VPCI_VSP_DEVICE_CONTEXT *a1,
        const struct _VIRTUAL_PCI_DEVICE *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  unsigned __int16 SegmentIndexForVirtualDevice; // ax
  unsigned __int16 v8; // dx
  int v10; // ecx
  unsigned int v11; // eax

  SegmentIndexForVirtualDevice = VspFindSegmentIndexForVirtualDevice(a1, a2, 1);
  v8 = SegmentIndexForVirtualDevice;
  if ( SegmentIndexForVirtualDevice == 64 )
    return VpciTraceErrorMsg("VirtualDeviceCheckFreeIrtEntries", 7294, nullptr, 0xC000009A, "Too many PCI segments");
  v10 = *((unsigned __int16 *)a1 + 2 * SegmentIndexForVirtualDevice + 67);
  v11 = *((_DWORD *)a1 + 32) - v10;
  if ( a3 > v11 )
    return VpciTraceErrorMsg(
             "VirtualDeviceCheckFreeIrtEntries",
             7318,
             nullptr,
             0xC000009A,
             "Requested IRT entries = %u, currently allocated = %hu, free entries = %u",
             a3,
             v10,
             v11);
  *a4 = v8;
  return 0;
}

// ==================== 0x140023148: VirtualDeviceCreate(WDFDEVICE__ *,_VIRTUAL_PCI_DEVICE * *) ====================
__int64 __fastcall VirtualDeviceCreate(WDFDEVICE__ *a1, struct _VIRTUAL_PCI_DEVICE **a2)
{
  struct _VIRTUAL_PCI_DEVICE *v4; // rax
  struct _VIRTUAL_PCI_DEVICE *v5; // rdi
  int v6; // ebx
  struct _DEVICE_OBJECT *v7; // rax
  PIO_WORKITEM WorkItem; // rax
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v10; // edx

  v4 = VpciAllocatePool<_VIRTUAL_PCI_DEVICE>();
  v5 = v4;
  if ( v4 != nullptr )
  {
    *((_QWORD *)v4 + 165) = 0;
    KeInitializeEvent((PRKEVENT)v4 + 33, NotificationEvent, 0);
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v5 + 171);
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2496))(
           WdfDriverGlobals,
           0,
           (__int64)v5 + 96);
    if ( v6 >= 0 )
    {
      v7 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *))(WdfFunctions_01015
                                                                                                  + 248))(
                                      WdfDriverGlobals,
                                      a1);
      WorkItem = IoAllocateWorkItem(v7);
      *((_QWORD *)v5 + 163) = WorkItem;
      if ( WorkItem != nullptr )
      {
        v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2496))(
               WdfDriverGlobals,
               0,
               (__int64)v5 + 360);
        if ( v6 >= 0 )
        {
          *((_DWORD *)v5 + 26) = 0;
          VirtualDeviceReference(v5, v10);
          v6 = 0;
          *a2 = v5;
          return (unsigned int)v6;
        }
      }
      else
      {
        v6 = -1073741670;
      }
    }
    VirtualDeviceDestroy((struct _EX_RUNDOWN_REF **)v5);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}

// ==================== 0x140023274: VirtualDeviceCreateMemoryBlocks(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceCreateMemoryBlocks(struct _VIRTUAL_PCI_DEVICE *a1, char a2)
{
  char v2; // r12
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned int v6; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // rcx
  ULONGLONG v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  int v12; // r13d
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v13; // rax
  unsigned int v14; // r12d
  unsigned int *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r10d
  __int64 v21; // r8
  _MDL *v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // r8
  _DWORD *v28; // rax
  unsigned int v29; // esi
  _DWORD *v30; // rdx
  __int64 v31; // r10
  _DWORD *v32; // r8
  signed int v33; // eax
  int v34; // edx
  int v35; // r9d
  unsigned int v36; // r9d
  __int16 v37; // dx
  int v38; // edx
  int v40; // [rsp+20h] [rbp-68h]
  unsigned __int64 Start; // [rsp+A0h] [rbp+18h] BYREF

  v2 = a2;
  Start = 0;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)a1 + 16 * v5 + 4 * v5 + 448);
    if ( ((v7->Type - 3) & 0xFB) == 0 )
      break;
    *((_QWORD *)a1 + v5 + 86) = 0;
    *((_QWORD *)a1 + v5 + 92) = 0;
LABEL_40:
    ++v5;
    if ( ++v6 >= 7 )
      return v4;
  }
  v8 = RtlCmDecodeMemIoResource(v7, &Start);
  if ( Start == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        Start + 2,
        Start + 25,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v5);
    }
    goto LABEL_40;
  }
  v11 = *((_DWORD **)a1 + v5 + 77);
  if ( v11 != nullptr && v11[1] == 0 && *((_BYTE *)a1 + 64) != 0 && *((_QWORD *)a1 + 84) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qDiI(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)v11, Start, v8, v40, (char)a1, v5, Start, v8);
    goto LABEL_40;
  }
  v12 = *((_DWORD *)a1 + v5 + 17);
  if ( (v12 & 4) != 0 )
  {
    if ( v6 == 6 )
    {
      v36 = 0xC0000001;
      v37 = 1467;
      v4 = 0xC0000001;
LABEL_45:
      VpciTraceError("VirtualDeviceCreateMemoryBlocks", v37, nullptr, v36);
      return v4;
    }
    v10 = 5LL * v6;
    if ( *((_BYTE *)a1 + 20 * v6 + 448) != 0 )
    {
      v4 = 0xC0000001;
      VpciTraceError("VirtualDeviceCreateMemoryBlocks", 1475, nullptr, 0xC0000001);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v35 = 27;
LABEL_56:
      LOBYTE(v34) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v34,
        2,
        v35,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v5);
      return v4;
    }
  }
  if ( v12 == 0 )
  {
    v4 = 0xC0000001;
    VpciTraceError("VirtualDeviceCreateMemoryBlocks", 1489, nullptr, 0xC0000001);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v4;
    v35 = 28;
    goto LABEL_56;
  }
  *((_QWORD *)a1 + v5 + 86) = Start;
  *((_QWORD *)a1 + v5 + 92) = v8;
  if ( (unsigned int)(*((_DWORD *)a1 + 26) - 5) > 1 )
  {
    if ( v11 != nullptr )
    {
      v13 = VpciAllocatePool<_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST>(v10, (unsigned int)(80 * *v11 + 8));
      *((_QWORD *)a1 + v5 + 71) = v13;
      if ( v13 == nullptr )
        return (unsigned int)-1073741670;
      *(_DWORD *)v13 = 0;
      v14 = 0;
      v15 = *((unsigned int **)a1 + v5 + 77);
      if ( *v15 != 0 )
      {
        do
        {
          v16 = v15[10 * v14 + 10];
          if ( (v15[10 * v14 + 2] & 4) != 0 )
          {
            v17 = 80LL * v14;
            *(_QWORD *)(*((_QWORD *)a1 + v5 + 71) + v17 + 24) = 0;
            *(_QWORD *)(v17 + *((_QWORD *)a1 + v5 + 71) + 32) = 0;
          }
          else
          {
            if ( (unsigned int)v16 >= *((_DWORD *)a1 + 167) )
              return (unsigned int)-1073741811;
            v18 = *((_QWORD *)a1 + 84);
            v19 = 3 * v16;
            v20 = *(_DWORD *)(v18 + 8 * v19);
            v21 = v18 + 8 * v19;
            if ( v20 == 2 && (v22 = *(_MDL **)(v21 + 8)) != nullptr )
            {
              v23 = *((_QWORD *)a1 + v5 + 71);
              v17 = 80LL * v14;
              v24 = VirtualDeviceMapMdlMmioSpace(
                      *(struct _VSP_FILE_CONTEXT **)a1,
                      v22,
                      v15[10 * v14 + 8],
                      *((_QWORD *)a1 + v5 + 86) + (*(_QWORD *)&v15[10 * v14 + 6] << 12),
                      *(_QWORD *)&v15[10 * v14 + 4] << 12,
                      a2,
                      (void **)(v17 + v23 + 24),
                      (void **)(v23 + v17 + 32));
            }
            else
            {
              if ( v20 != 1 || (v25 = *(_QWORD *)(v21 + 8)) == 0 )
              {
                v4 = 0xC000009A;
                v37 = 1622;
                goto LABEL_48;
              }
              v26 = *((_QWORD *)a1 + v5 + 71);
              v17 = 80LL * v14;
              v24 = VirtualDeviceMapMmioSpace(
                      *(struct _VSP_FILE_CONTEXT **)a1,
                      v25 + (*(_QWORD *)&v15[10 * v14 + 8] << 12),
                      *((_QWORD *)a1 + v5 + 86) + (*(_QWORD *)&v15[10 * v14 + 6] << 12),
                      *(_QWORD *)&v15[10 * v14 + 4] << 12,
                      a2,
                      (void **)(v26 + v17 + 24),
                      (void **)(v26 + v17 + 32));
            }
            v4 = v24;
          }
          if ( (v4 & 0x80000000) != 0 )
          {
            v37 = 1628;
LABEL_48:
            v36 = v4;
            goto LABEL_45;
          }
          v27 = v14++;
          *(_QWORD *)(*((_QWORD *)a1 + v5 + 71) + v17 + 8) = *(_QWORD *)(*((_QWORD *)a1 + v5 + 77) + 40 * v27 + 24) << 12;
          *(_QWORD *)(*((_QWORD *)a1 + v5 + 71) + v17 + 16) = *(_QWORD *)(*((_QWORD *)a1 + v5 + 77) + 40 * v27 + 16) << 12;
          v28 = *((_DWORD **)a1 + v5 + 71);
          ++*v28;
          v15 = *((unsigned int **)a1 + v5 + 77);
        }
        while ( v14 < *v15 );
      }
      v2 = a2;
    }
    goto LABEL_38;
  }
  v29 = 0;
  v30 = *((_DWORD **)a1 + v5 + 71);
  if ( *v30 == 0 )
  {
LABEL_38:
    *((_DWORD *)a1 + 171) += **((_DWORD **)a1 + v5 + 71);
    if ( (v12 & 4) != 0 )
    {
      ++v5;
      ++v6;
    }
    goto LABEL_40;
  }
  while ( 1 )
  {
    v31 = 20LL * v29;
    if ( *(_QWORD *)&v30[v31 + 10] != 0 )
    {
      v32 = &v30[v31 + 6];
      v40 = v31 * 4 + (_DWORD)v30 + 24;
      LOBYTE(v32) = v2;
      v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(*(_QWORD *)a1 + 360LL))(
              *(_QWORD *)(*(_QWORD *)a1 + 104LL),
              *(_QWORD *)&v30[v31 + 4] >> 12,
              v32);
      v4 = v33;
      if ( v33 < 0 )
        break;
    }
    v30 = *((_DWORD **)a1 + v5 + 71);
    if ( ++v29 >= *v30 )
      goto LABEL_38;
  }
  VpciTraceError("VirtualDeviceCreateMemoryBlocks", 1531, nullptr, v33);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v38 = 0;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(v38) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v38,
        15,
        29,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1);
    }
  }
  return v4;
}

// ==================== 0x140023804: VirtualDeviceCreateSingleInterrupt(_VIRTUAL_PCI_DEVICE *,_VPCI_MAP_INTERRUPT_INPUT const *,_VPCI_MAP_INTERRUPT_OUTPUT *) ====================
__int64 __fastcall VirtualDeviceCreateSingleInterrupt(
        struct _VIRTUAL_PCI_DEVICE *a1,
        const struct _VPCI_MAP_INTERRUPT_INPUT *a2,
        struct _VPCI_MAP_INTERRUPT_OUTPUT *a3)
{
  const struct _VPCI_MAP_INTERRUPT_INPUT *v4; // r14
  struct _VPCI_INTERRUPT_TARGET *v5; // r15
  __int64 v6; // rsi
  unsigned int v7; // edi
  unsigned int v8; // ebp
  unsigned int v9; // r13d
  int v10; // r9d
  struct _VPCI_INTERRUPT_TARGET *v11; // rdi
  struct _VPCI_INTERRUPT_TARGET *v12; // r12
  struct _VPCI_INTERRUPT_TARGET *v13; // r14
  struct _VPCI_INTERRUPT_TARGET *v14; // rax
  __int64 v15; // rdx
  struct _VPCI_INTERRUPT_TARGET *v16; // rdx
  signed int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  void *v20; // rsi
  int v21; // edx
  gsl::details *v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  struct _VPCI_INTERRUPT_TARGET *P; // [rsp+40h] [rbp-58h]
  struct _VPCI_INTERRUPT_TARGET *v27; // [rsp+48h] [rbp-50h]
  int v28[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v29; // [rsp+A8h] [rbp+10h]
  unsigned __int8 v31; // [rsp+B8h] [rbp+20h] BYREF

  v31 = 0;
  v4 = a2;
  v5 = nullptr;
  v29 = 1;
  memset(a3, 0, 0x10u);
  v6 = *(unsigned __int16 *)a2;
  if ( (_WORD)v6 != 0xFFFF )
  {
    if ( (unsigned __int16)v6 < 0x200u )
    {
      v8 = *((_DWORD *)a1 + 104);
      if ( (unsigned int)v6 >= v8 || *(_WORD *)(*((_QWORD *)a1 + 53) + 72 * v6 + 2) == 0 )
        goto LABEL_9;
      if ( *((_BYTE *)a2 + 2) != 0 && *((_BYTE *)a2 + 3) != 0 )
      {
        v29 = 0;
        goto LABEL_9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 11;
        goto LABEL_16;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 10;
LABEL_16:
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)a2, 2, v10);
    }
    return (unsigned int)-1073741303;
  }
  if ( *((_BYTE *)a2 + 2) != 0 && *((_BYTE *)a2 + 3) != 0 )
    return (unsigned int)-1073741811;
  v8 = *((_DWORD *)a1 + 104);
  LOWORD(v6) = 0;
  if ( v8 != 0 )
  {
    a2 = *((const struct _VPCI_MAP_INTERRUPT_INPUT **)a1 + 53);
    do
    {
      if ( *((_WORD *)a2 + 36 * (unsigned __int16)v6 + 1) == 0 )
        break;
      LOWORD(v6) = v6 + 1;
    }
    while ( (unsigned __int16)v6 < v8 );
  }
LABEL_9:
  if ( (unsigned __int16)v6 < v8 )
  {
    v11 = *((struct _VPCI_INTERRUPT_TARGET **)a1 + 53);
    v9 = v8;
    v12 = *((struct _VPCI_INTERRUPT_TARGET **)a1 + 54);
    v5 = *((struct _VPCI_INTERRUPT_TARGET **)a1 + 55);
    P = v11;
  }
  else
  {
    v9 = (unsigned __int16)v6 + 1;
    if ( v9 > 0x200 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)a2,
          2,
          12,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          (char)a1);
      }
      return (unsigned int)-1073741303;
    }
    P = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 72 * v9);
    v11 = P;
    if ( P == nullptr )
      return (unsigned int)-1073741670;
    v12 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 72 * v9);
    if ( v12 == nullptr || (v14 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 8LL * v9), v5 = v14, v14 == nullptr) )
    {
      v13 = P;
      v7 = 0xC000009A;
      goto LABEL_59;
    }
    if ( v8 != 0 )
    {
      memmove(v14, *((const void **)a1 + 55), 8LL * *((unsigned int *)a1 + 104));
      memmove(P, *((const void **)a1 + 53), 72LL * *((unsigned int *)a1 + 104));
      memmove(v12, *((const void **)a1 + 54), 72LL * *((unsigned int *)a1 + 104));
    }
  }
  if ( v29 != 0 )
  {
    if ( *((_BYTE *)v4 + 2) != 0 || (v15 = 288, *((_BYTE *)v4 + 5) > 1u) )
      v15 = 9216;
    v27 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, v15);
    v16 = v27;
    if ( v27 == nullptr )
    {
      v13 = P;
      v7 = 0xC000009A;
      goto LABEL_58;
    }
  }
  else
  {
    v16 = *((struct _VPCI_INTERRUPT_TARGET **)v5 + (unsigned __int16)v6);
    v27 = v16;
  }
  *(_QWORD *)v28 = (char *)v11 + 72 * (unsigned __int16)v6;
  v17 = VirtualDeviceMapInterrupt(
          a1,
          v6,
          v29,
          v4,
          *(struct _VPCI_MAPPED_INTERRUPT_ENTRY **)v28,
          (struct _VPCI_INTERRUPT_TARGET *)((char *)v12 + 72 * (unsigned __int16)v6),
          v16,
          &v31);
  v7 = v17;
  if ( v17 < 0 )
  {
    v20 = (void *)((unsigned __int64)v27 & -(__int64)(v29 != 0));
    VpciTraceError("VirtualDeviceCreateSingleInterrupt", 614, nullptr, v17);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v21,
        2,
        13,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v7);
    }
  }
  else
  {
    v18 = *(_QWORD *)v28;
    *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)v28 + 8LL);
    *((_WORD *)a3 + 7) = v6;
    if ( *((_BYTE *)v4 + 2) != 0 )
    {
      *((_WORD *)a3 + 6) = 1;
      v19 = *(_DWORD *)(v18 + 4) + *((unsigned __int8 *)v4 + 3);
    }
    else
    {
      *((_WORD *)a3 + 6) = *(_WORD *)(v18 + 2);
      v19 = *(_DWORD *)(v18 + 4);
    }
    *((_DWORD *)a3 + 2) = v19;
    if ( v29 != 0 )
      *((_QWORD *)v5 + (unsigned __int16)v6) = v27;
    v20 = nullptr;
    if ( v9 > v8 )
    {
      *((_DWORD *)a1 + 104) = v9;
      if ( v8 != 0 )
      {
        ExFreePoolWithTag(*((PVOID *)a1 + 53), 0x49435056u);
        ExFreePoolWithTag(*((PVOID *)a1 + 54), 0x49435056u);
        ExFreePoolWithTag(*((PVOID *)a1 + 55), 0x49435056u);
      }
      v13 = P;
      *((_QWORD *)a1 + 53) = P;
      *((_QWORD *)a1 + 54) = v12;
      *((_QWORD *)a1 + 55) = v5;
      goto LABEL_54;
    }
  }
  v13 = P;
LABEL_54:
  if ( v31 != 0 )
  {
    v22 = *((gsl::details **)a1 + 54);
    v23 = *((_QWORD *)a1 + 53);
    v24 = *((unsigned int *)a1 + 104);
    *(__m128i *)v28 = *((__m128i *)a1 + 1);
    MuxUpdateIntMappings((__int64)a1 + 824, (__int64)v28, v24, v23, v22);
  }
  if ( v20 != nullptr )
    ExFreePoolWithTag(v20, 0x49435056u);
LABEL_58:
  if ( v13 != nullptr )
  {
LABEL_59:
    if ( v13 != *((struct _VPCI_INTERRUPT_TARGET **)a1 + 53) )
      ExFreePoolWithTag(v13, 0x49435056u);
  }
  if ( v12 != nullptr && v12 != *((struct _VPCI_INTERRUPT_TARGET **)a1 + 54) )
    ExFreePoolWithTag(v12, 0x49435056u);
  if ( v5 != nullptr && v5 != *((struct _VPCI_INTERRUPT_TARGET **)a1 + 55) )
    ExFreePoolWithTag(v5, 0x49435056u);
  return v7;
}

// ==================== 0x140023d44: VirtualDeviceCriticalFailure(_VIRTUAL_PCI_DEVICE *,_VPCI_DEVICE_REMOVAL_REASON,long) ====================
void __fastcall VirtualDeviceCriticalFailure(struct _EX_RUNDOWN_REF *a1, _VPCI_DEVICE_REMOVAL_REASON a2, int a3)
{
  if ( a1[98].Count != 0 )
  {
    if ( LOBYTE(a1[8].Count) != 0 && a2 == 1 )
    {
      ExWaitForRundownProtectionRelease(a1 + 171);
      VirtualDeviceDropProxy((struct _VIRTUAL_PCI_DEVICE *)a1);
    }
  }
  else
  {
    VirtualDeviceRemove((struct _VIRTUAL_PCI_DEVICE *)a1);
  }
  VirtualDeviceNotifyRemoval(&a1->Count, a2, a3);
}

// ==================== 0x140023db8: VirtualDeviceDeleteSingleInterrupt(_VIRTUAL_PCI_DEVICE *,unsigned __int64,uint,uint) ====================
void __fastcall VirtualDeviceDeleteSingleInterrupt(struct _VIRTUAL_PCI_DEVICE *a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  unsigned int v6; // ebx
  __int64 v7; // rcx
  PVOID *v8; // r14
  PVOID *v9; // rsi
  __int64 v10; // rdx
  gsl::details *v11; // rax
  PVOID v12; // r9
  __int64 v13; // r8
  int v14[4]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_DWORD *)a1 + 104);
  if ( a2 != 0 )
  {
    v6 = 0;
    if ( v4 != 0 )
    {
      v7 = *((_QWORD *)a1 + 53);
      do
      {
        if ( *(_WORD *)(v7 + 72LL * v6 + 2) != 0
          && *(_QWORD *)(v7 + 72LL * v6 + 8) == a2
          && *(_DWORD *)(v7 + 72LL * v6 + 4) == a3 )
        {
          break;
        }
        ++v6;
      }
      while ( v6 < v4 );
      if ( v6 < v4 )
        goto LABEL_12;
    }
LABEL_21:
    VpciTraceInfoMsg(
      "VirtualDeviceDeleteSingleInterrupt",
      (void *)0x30D,
      *(const struct _VSP_FILE_CONTEXT **)a1,
      "Interrupt entry not found: Address = %llx, Data = %x, Index = %u",
      a2,
      a3,
      a4);
    return;
  }
  if ( a4 >= v4 || *(_WORD *)(*((_QWORD *)a1 + 53) + 2LL) == 0 )
    goto LABEL_21;
  v6 = a4;
LABEL_12:
  v8 = (PVOID *)((char *)a1 + 432);
  v9 = (PVOID *)((char *)a1 + 424);
  VirtualDeviceUnmapInterrupts(
    a1,
    1u,
    (struct _VPCI_MAPPED_INTERRUPT_ENTRY *)(*((_QWORD *)a1 + 53) + 72LL * v6),
    (struct _VPCI_MAPPED_INTERRUPT_ENTRY *)(*((_QWORD *)a1 + 54) + 72LL * v6),
    (struct _VPCI_INTERRUPT_TARGET **)(*((_QWORD *)a1 + 55) + 8LL * v6),
    0,
    0,
    0);
  if ( v6 == v4 - 1 )
  {
    if ( v6 != 0 )
    {
      do
      {
        v10 = v6 - 1;
        if ( *((_WORD *)*v9 + 36 * v10 + 1) != 0 )
          break;
        --v6;
      }
      while ( (_DWORD)v10 != 0 );
      v9 = (PVOID *)((char *)a1 + 424);
      v8 = (PVOID *)((char *)a1 + 432);
    }
    else
    {
      v6 = 0;
    }
    *((_DWORD *)a1 + 104) = v6;
    if ( v6 == 0 )
    {
      ExFreePoolWithTag(*v9, 0x49435056u);
      ExFreePoolWithTag(*((PVOID *)a1 + 55), 0x49435056u);
      ExFreePoolWithTag(*v8, 0x49435056u);
      *v9 = nullptr;
      *((_QWORD *)a1 + 55) = 0;
      *v8 = nullptr;
    }
  }
  v11 = (gsl::details *)*v8;
  v12 = *v9;
  v13 = *((unsigned int *)a1 + 104);
  *(__m128i *)v14 = *((__m128i *)a1 + 1);
  MuxUpdateIntMappings((__int64)a1 + 824, (__int64)v14, v13, (__int64)v12, v11);
}

// ==================== 0x140023f98: VirtualDeviceDisableDma(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceDisableDma(struct _VIRTUAL_PCI_DEVICE *a1)
{
  union _LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)a1 + 339) & 8) != 0 )
  {
    if ( (int)VirtualDeviceSetBusMasterEnable(a1, 0) < 0 && *((_DWORD *)a1 + 324) != 5 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( (*((_DWORD *)a1 + 339) & 0x200) != 0 )
    {
      Interval.QuadPart = -1000000;
      KeDelayExecutionThread(0, 1u, &Interval);
    }
  }
  if ( (*((_DWORD *)a1 + 339) & 0x400) != 0 && (int)VirtualDeviceEnableDisableIommuAts(a1, 0) < 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
}

// ==================== 0x14002401c: VirtualDeviceDropProxy(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceDropProxy(struct _VIRTUAL_PCI_DEVICE *a1)
{
  struct _PROXY_MUX_CLIENT *v2; // rdi
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v3; // edx
  SharedProxyMux *v4; // rcx

  if ( *((_BYTE *)a1 + 64) != 0 )
  {
    v2 = (struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 824);
    if ( *((_QWORD *)a1 + 105) != 0
      && CommonProxy::CancelWaitForNotification(a1, (struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 824)) )
    {
      VirtualDeviceDereference(a1, v3);
    }
    v4 = *(SharedProxyMux **)(*(_QWORD *)(*(_QWORD *)a1 + 80LL) + 56LL);
    if ( v4 != nullptr )
      SharedProxyMux::Detach(v4, v2);
    *((_BYTE *)a1 + 64) = 0;
  }
}

// ==================== 0x140024080: VirtualDeviceEnableDisableAts(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceEnableDisableAts(struct _VIRTUAL_PCI_DEVICE *a1, char a2)
{
  CommonProxy *v4; // rcx
  signed int v5; // eax
  struct ISharedProxy *SharedProxy; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  signed int v9; // eax
  int v10; // ebx
  int v11; // edx
  int v12; // r8d
  const char *v13; // rax
  int v14; // eax
  int v15; // edx
  char *v16; // r14
  signed int VfConfig; // eax
  int v18; // edx
  int v19; // r9d
  __int16 v20; // dx
  __int64 v21; // r9
  signed int v22; // eax
  int Format; // [rsp+20h] [rbp-58h]
  char *Formata; // [rsp+20h] [rbp-58h]
  int v26[4]; // [rsp+40h] [rbp-38h] BYREF
  int v27[4]; // [rsp+50h] [rbp-28h] BYREF
  int v28; // [rsp+88h] [rbp+10h] BYREF

  if ( (*((_DWORD *)a1 + 339) & 0x800) != 0 )
  {
    v14 = *((unsigned __int16 *)a1 + 676);
    LOWORD(v28) = 0;
    if ( (_WORD)v14 == 0 )
    {
      v10 = -1073741637;
      VpciTraceError("VirtualDeviceEnableDisableAts", 7824, nullptr, 0xC00000BB);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          3,
          105,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          (char)a1);
      }
      goto LABEL_27;
    }
    v16 = (char *)a1 + 824;
    *(__m128i *)v26 = *((__m128i *)a1 + 1);
    VfConfig = MuxReadVfConfig((__int64)a1 + 824, (__int64)v26, (unsigned int)(v14 + 6), 2, (gsl::details *)&v28);
    v10 = VfConfig;
    if ( VfConfig >= 0 )
    {
      v20 = v28 & 0x7FFF | (a2 != 0 ? 0x8000 : 0);
      LOWORD(v28) = v20;
      if ( a2 != 0 )
        LOWORD(v28) = v20 & 0xFFE0;
      v21 = (unsigned int)*((unsigned __int16 *)a1 + 676) + 6;
      LODWORD(Formata) = 2;
      *(__m128i *)v27 = *((__m128i *)a1 + 1);
      v22 = MuxWriteVfConfig((__int64)v16, (__int64)v27, (__int64)&v28, v21, (gsl::details *)Formata);
      v10 = v22;
      if ( v22 >= 0 )
        goto LABEL_27;
      VpciTraceError("VirtualDeviceEnableDisableAts", 7858, nullptr, v22);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_27;
      v19 = 107;
    }
    else
    {
      VpciTraceError("VirtualDeviceEnableDisableAts", 7838, nullptr, VfConfig);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_27;
      v19 = 106;
    }
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      3,
      v19,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1,
      v10);
    goto LABEL_27;
  }
  v4 = *((CommonProxy **)a1 + 105);
  if ( v4 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v4);
    v7 = (*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)SharedProxy + 208LL))(SharedProxy);
    if ( v7 != 0 )
    {
      LOBYTE(v8) = a2 != 0;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 16LL))(v7, v8);
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_27;
      }
      v5 = VpciTraceError("MuxEnableDisableAts", 1366, nullptr, v9);
    }
    else
    {
      v5 = VpciTraceErrorMsg("MuxEnableDisableAts", 1364, nullptr, 0xC0000010, "deviceP2PItf == nullptr");
    }
  }
  else
  {
    v5 = VpciTraceErrorMsg("MuxEnableDisableAts", 1362, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  }
  v10 = v5;
  if ( v5 < 0 )
  {
    VpciTraceError("VirtualDeviceEnableDisableAts", 7809, nullptr, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = "enable";
      if ( a2 == 0 )
        v13 = "disable";
      WPP_RECORDER_SF_sqd(WPP_GLOBAL_Control->DeviceExtension, v11, v12, 104, Format, (__int64)v13, (char)a1, v10);
    }
  }
LABEL_27:
  if ( a2 != 0 )
  {
    if ( v10 >= 0 )
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x200u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFDFF);
  }
  return (unsigned int)v10;
}

// ==================== 0x1400243b8: VirtualDeviceEnableDisableDirectTranslatedP2P(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceEnableDisableDirectTranslatedP2P(struct _VIRTUAL_PCI_DEVICE *a1, char a2)
{
  int v2; // ebx
  CommonProxy *v4; // rcx
  bool v6; // bl
  signed int v7; // eax
  struct ISharedProxy *SharedProxy; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  signed int v12; // eax
  int v13; // ebx
  int v14; // edx
  int v15; // r8d
  const char *v16; // rax
  int Format; // [rsp+20h] [rbp-28h]

  v2 = *((_DWORD *)a1 + 339);
  v4 = *((CommonProxy **)a1 + 105);
  v6 = (v2 & 0x800) != 0;
  if ( v4 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v4);
    v9 = (*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)SharedProxy + 208LL))(SharedProxy);
    if ( v9 != 0 )
    {
      LOBYTE(v10) = v6;
      LOBYTE(v11) = a2 != 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v10, v11);
      if ( v12 >= 0 )
      {
        v13 = 0;
        goto LABEL_14;
      }
      v7 = VpciTraceError("MuxEnableDisableDirectTranslatedP2P", 1332, nullptr, v12);
    }
    else
    {
      v7 = VpciTraceErrorMsg(
             "MuxEnableDisableDirectTranslatedP2P",
             1329,
             nullptr,
             0xC0000010,
             "deviceP2PItf == nullptr");
    }
  }
  else
  {
    v7 = VpciTraceErrorMsg(
           "MuxEnableDisableDirectTranslatedP2P",
           1327,
           nullptr,
           0xC0000184,
           "MuxClient->ProxyNode == nullptr");
  }
  v13 = v7;
  if ( v7 < 0 )
  {
    VpciTraceError("VirtualDeviceEnableDisableDirectTranslatedP2P", 7979, nullptr, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = "enable";
      if ( a2 == 0 )
        v16 = "disable";
      WPP_RECORDER_SF_sqd(WPP_GLOBAL_Control->DeviceExtension, v14, v15, 109, Format, (__int64)v16, (char)a1, v13);
    }
  }
LABEL_14:
  if ( a2 != 0 )
  {
    if ( v13 >= 0 )
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x100u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFEFF);
  }
  return (unsigned int)v13;
}

// ==================== 0x140024518: VirtualDeviceEnableDisableIommuAts(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceEnableDisableIommuAts(struct _VIRTUAL_PCI_DEVICE *a1, char a2)
{
  __int64 v3; // rcx
  __int64 *v5; // rax
  signed int v6; // eax
  int v7; // edi
  int v8; // edx
  int v9; // r8d
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  v3 = 0;
  v5 = *((__int64 **)a1 + 49);
  if ( v5 != nullptr )
    v3 = *v5;
  LOBYTE(v11) = a2;
  v6 = WinHvSetPhysicalDeviceProperty(v3, 1, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    VpciTraceError("VirtualDeviceEnableDisableIommuAts", 8048, nullptr, v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_sqd(WPP_GLOBAL_Control->DeviceExtension, v8, v9, 110);
  }
  if ( a2 != 0 )
  {
    if ( v7 >= 0 )
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x400u);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFBFF);
  }
  return (unsigned int)v7;
}

// ==================== 0x140024604: VirtualDeviceEnableEndpointAcs(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceEnableEndpointAcs(struct _VIRTUAL_PCI_DEVICE *a1)
{
  bool v2; // zf
  unsigned int v3; // ebx
  int v4; // eax
  char *v5; // rsi
  signed int VfConfig; // eax
  __int16 v7; // dx
  __int128 v8; // xmm0
  __int64 v9; // r9
  gsl::details *v11; // [rsp+20h] [rbp-28h]
  int v12[4]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = (*((_DWORD *)a1 + 339) & 0x800) == 0;
  v3 = 0;
  LOWORD(v13) = 0;
  if ( !v2 )
  {
    v4 = *((unsigned __int16 *)a1 + 674);
    if ( (_WORD)v4 != 0 )
    {
      v5 = (char *)a1 + 824;
      *(__m128i *)v12 = *((__m128i *)a1 + 1);
      VfConfig = MuxReadVfConfig((__int64)a1 + 824, (__int64)v12, (unsigned int)(v4 + 6), 2, (gsl::details *)&v13);
      v3 = VfConfig;
      if ( VfConfig < 0 )
      {
        v7 = 1161;
LABEL_7:
        VpciTraceError("VirtualDeviceEnableEndpointAcs", v7, nullptr, VfConfig);
        return v3;
      }
      v8 = *((_OWORD *)a1 + 1);
      LODWORD(v11) = 2;
      v9 = (unsigned int)*((unsigned __int16 *)a1 + 674) + 6;
      LOWORD(v13) = (v13 & 0xFFD3 | 0xC) ^ ((v13 & 0xD3 | 0xC) ^ (unsigned __int8)(*((_DWORD *)a1 + 339) >> 1)) & 0x40;
      *(__int128 *)v12 = v8;
      VfConfig = MuxWriteVfConfig((__int64)v5, (__int64)v12, (__int64)&v13, v9, v11);
      v3 = VfConfig;
      if ( VfConfig < 0 )
      {
        v7 = 1177;
        goto LABEL_7;
      }
    }
  }
  return v3;
}

// ==================== 0x140024714: VirtualDeviceFinishMappingBARs(_VIRTUAL_PCI_DEVICE *,uint,void * *) ====================
__int64 __fastcall VirtualDeviceFinishMappingBARs(struct _VIRTUAL_PCI_DEVICE *a1, unsigned int a2, void **a3)
{
  unsigned int v3; // eax
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned int v8; // ebp
  _DWORD *v9; // rdx
  __int64 v10; // rsi
  signed int v11; // eax
  unsigned int v12; // r14d
  int updated; // eax
  __int16 v14; // dx
  unsigned int v15; // r9d
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  signed int v19; // eax
  int v20; // edi
  int v21; // edx
  int v22; // r9d
  signed int v23; // eax
  signed int v24; // eax
  unsigned int v25; // edi
  void **v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v3 = a2;
  if ( *((_DWORD *)a1 + 170) != 1 )
    return VpciTraceErrorMsg(
             "VirtualDeviceFinishMappingBARs",
             1713,
             nullptr,
             0xC0000184,
             "Device->MmioMappingState != VirtualDeviceMmioMappingState::Started");
  if ( *((_QWORD *)a1 + 98) != 0 )
  {
LABEL_19:
    if ( *((_BYTE *)a1 + 64) == 0 || MuxHasFullFlexIoHardware((struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 824)) )
    {
LABEL_36:
      *((_DWORD *)a1 + 170) = 2;
      return 0;
    }
    v19 = VirtualDeviceEnableEndpointAcs(a1);
    v20 = v19;
    if ( v19 >= 0 )
    {
      if ( (*((_DWORD *)a1 + 339) & 0x80u) == 0
        || (v23 = VirtualDeviceEnableDisableIommuAts(a1, 1), v20 = v23, v23 >= 0) )
      {
        v24 = VirtualDeviceSetBusMasterEnable(a1, 1u);
        v20 = v24;
        if ( v24 >= 0 )
          goto LABEL_33;
        VpciTraceError("VirtualDeviceEnableDma", 1322, nullptr, v24);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = 24;
          goto LABEL_31;
        }
      }
      else
      {
        VpciTraceError("VirtualDeviceEnableDma", 1313, nullptr, v23);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = 23;
          goto LABEL_31;
        }
      }
    }
    else
    {
      VpciTraceError("VirtualDeviceEnableDma", 1303, nullptr, v19);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = 22;
LABEL_31:
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v21,
          3,
          v22,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          (char)a1,
          v20);
      }
    }
    VirtualDeviceDisableDma(a1);
LABEL_33:
    if ( v20 < 0 )
    {
      v14 = 1752;
      v15 = v20;
      goto LABEL_35;
    }
    goto LABEL_36;
  }
  v6 = 0;
  v7 = 568;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD **)((char *)a1 + v7);
    if ( v9 != nullptr )
    {
      v10 = 0;
      if ( *v9 != 0 )
        break;
    }
LABEL_12:
    ++v8;
    v7 += 8;
    if ( v8 >= 6 )
    {
      updated = VirtualDeviceUpdateMitigatedPages(a1);
      if ( updated < 0 )
      {
        v14 = 1748;
        v15 = updated;
        goto LABEL_35;
      }
      goto LABEL_19;
    }
  }
  while ( 1 )
  {
    if ( (unsigned int)v6 >= v3 )
    {
      v14 = 1732;
      v15 = 0xC0000023;
      goto LABEL_35;
    }
    if ( *(_QWORD *)&v9[20 * v10 + 6] != 0 )
      break;
LABEL_11:
    v9 = *(_DWORD **)((char *)a1 + v7);
    v6 = (unsigned int)(v6 + 1);
    v3 = a2;
    v10 = (unsigned int)(v10 + 1);
    if ( (unsigned int)v10 >= *v9 )
      goto LABEL_12;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *))(*(_QWORD *)a1 + 200LL))(
          *(_QWORD *)(*(_QWORD *)a1 + 104LL),
          *(_QWORD *)&v9[20 * v10 + 6],
          a3[v6]);
  v12 = v11;
  if ( v11 >= 0 )
  {
    a3 = v27;
    goto LABEL_11;
  }
  VpciTraceError("VirtualDeviceSetMbClientContext", 4803, nullptr, v11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dIqq(WPP_GLOBAL_Control->DeviceExtension, v16, v17, v18);
  v14 = 1739;
  v15 = v12;
LABEL_35:
  v25 = VpciTraceError("VirtualDeviceFinishMappingBARs", v14, nullptr, v15);
  VirtualDeviceUnmapBARs(a1);
  return v25;
}

// ==================== 0x140024a00: VirtualDeviceForwardConfigSpaceWrite(_VIRTUAL_PCI_DEVICE *,uint,uint,ulong) ====================
__int64 __fastcall VirtualDeviceForwardConfigSpaceWrite(
        struct _VIRTUAL_PCI_DEVICE *a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  gsl::details *v11; // [rsp+20h] [rbp-28h]
  int v12[4]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  v4 = 0;
  v5 = a2 + a3;
  if ( a2 + a3 <= 0x10 )
  {
    if ( v5 <= 4 )
      goto LABEL_10;
  }
  else if ( a2 < 0x28 )
  {
    return v4;
  }
  if ( a2 < 6 )
  {
    if ( a3 >= 2 )
    {
      if ( (*((_DWORD *)a1 + 339) & 8) != 0 )
        LOWORD(v13) = v13 | 4;
      else
        LOWORD(v13) = v13 & 0xFFFB;
      goto LABEL_24;
    }
    return v4;
  }
LABEL_10:
  v6 = *((unsigned __int16 *)a1 + 673);
  if ( (_WORD)v6 != 0 && v5 > v6 && a2 < v6 + 52 )
  {
    if ( (*((_DWORD *)a1 + 339) & 0x80) == 0 )
    {
LABEL_24:
      LODWORD(v11) = a3;
      *(__m128i *)v12 = *((__m128i *)a1 + 1);
      return (unsigned int)MuxWriteVfConfig((__int64)a1 + 824, (__int64)v12, (__int64)&v13, a2, v11);
    }
  }
  else
  {
    v7 = *((unsigned __int16 *)a1 + 674);
    if ( (_WORD)v7 == 0 || v5 <= v7 || a2 >= v7 + 12 )
    {
      v8 = *((unsigned __int16 *)a1 + 676);
      if ( (_WORD)v8 == 0 || v5 <= v8 || a2 >= v8 + 8 )
      {
        v9 = *((unsigned __int16 *)a1 + 675);
        if ( (_WORD)v9 == 0 || v5 <= v9 || a2 >= v9 + 8 )
          goto LABEL_24;
      }
    }
  }
  return v4;
}

// ==================== 0x140024b04: VirtualDeviceFullyMapVirtualBar(unsigned __int64,_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST * *) ====================
__int64 __fastcall VirtualDeviceFullyMapVirtualBar(
        unsigned __int64 a1,
        struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST **a2)
{
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST **v2; // r14
  unsigned __int64 v3; // rdi
  int v5; // r9d
  unsigned int v6; // ebx
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v11; // rdx
  __int64 v12; // rax

  v2 = a2;
  v3 = (a1 + 0x7FFFFFFF) >> 31;
  if ( (a1 & 0xFFF) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 93;
LABEL_7:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        2,
        v5,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v6 = 0;
  if ( (_DWORD)v3 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 94;
      goto LABEL_7;
    }
    return 3221225485LL;
  }
  v8 = VpciAllocatePool<_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST>(
         (unsigned int)(5 * (v3 - 1)),
         (unsigned int)(40 * (v3 - 1) + 48));
  *v2 = v8;
  if ( v8 != nullptr )
  {
    *(_DWORD *)v8 = 0;
    v10 = 0;
    do
    {
      v11 = *v2;
      *(_QWORD *)((char *)v11 + v10 + 32) = -1;
      *(_DWORD *)((char *)v11 + v10 + 8) |= 7u;
      *(_QWORD *)((char *)v11 + v10 + 24) = v6 << 19;
      *(_DWORD *)((char *)v11 + v10 + 40) = 255;
      if ( (unsigned int)v3 <= 1 )
        v12 = (unsigned int)(a1 >> 12);
      else
        v12 = 0x80000;
      *(_QWORD *)((char *)v11 + v10 + 16) = v12;
      ++v6;
      v10 += 40;
      ++*(_DWORD *)*v2;
    }
    while ( v6 < (unsigned int)v3 );
    return 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        95,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids);
    }
    return 3221225626LL;
  }
}

// ==================== 0x140024c60: VirtualDeviceIsEndpointAtsEnabled(_VIRTUAL_PCI_DEVICE *,uchar *) ====================
__int64 __fastcall VirtualDeviceIsEndpointAtsEnabled(struct _VIRTUAL_PCI_DEVICE *a1, bool *a2)
{
  char v3; // di
  int v4; // eax
  unsigned int v5; // ebx
  signed int VfConfig; // eax
  int v7; // edx
  int v9[4]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0;
  v3 = (char)a1;
  v4 = *((unsigned __int16 *)a1 + 676);
  if ( (_WORD)v4 != 0 )
  {
    *(__m128i *)v9 = *((__m128i *)a1 + 1);
    VfConfig = MuxReadVfConfig((__int64)a1 + 824, (__int64)v9, (unsigned int)(v4 + 6), 2, (gsl::details *)&v10);
    v5 = VfConfig;
    if ( VfConfig >= 0 )
    {
      v5 = 0;
      *a2 = v10 < 0;
    }
    else
    {
      VpciTraceError("VirtualDeviceIsEndpointAtsEnabled", 7927, nullptr, VfConfig);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          3,
          108,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          v3,
          v5);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v5;
}

// ==================== 0x140024d50: VirtualDeviceLockState(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceLockState(struct _VIRTUAL_PCI_DEVICE *a1)
{
  __int64 v1; // rdx

  VirtualDeviceReference(a1, (enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v1 + 96),
    0);
}

// ==================== 0x140024d8c: VirtualDeviceMapInterrupt(_VIRTUAL_PCI_DEVICE *,ushort,uchar,_VPCI_MAP_INTERRUPT_INPUT const *,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_INTERRUPT_TARGET *,uchar *) ====================
__int64 __fastcall VirtualDeviceMapInterrupt(
        struct _VIRTUAL_PCI_DEVICE *a1,
        unsigned __int16 a2,
        char a3,
        const struct _VPCI_MAP_INTERRUPT_INPUT *a4,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a5,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a6,
        struct _VPCI_INTERRUPT_TARGET *a7,
        unsigned __int8 *a8)
{
  __int64 v8; // r15
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v9; // r12
  struct _VIRTUAL_PCI_DEVICE *v10; // r13
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rbx
  signed int v15; // eax
  const struct _VSP_FILE_CONTEXT *v16; // r8
  __int16 v17; // dx
  int v18; // edx
  unsigned int v19; // r8d
  int v20; // ecx
  char v21; // dl
  size_t v22; // rdi
  signed int v23; // eax
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rax
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v28; // r10
  int v29; // r13d
  size_t v30; // r12
  struct _VPCI_INTERRUPT_TARGET *v31; // rsi
  __int64 v32; // rbx
  char *v33; // rdi
  struct _VPCI_INTERRUPT_TARGET *v34; // r15
  int v36; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v38; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v39; // [rsp+88h] [rbp-78h]
  unsigned __int16 v40; // [rsp+8Ah] [rbp-76h]
  size_t Size; // [rsp+8Ch] [rbp-74h] BYREF
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v42; // [rsp+98h] [rbp-68h]
  struct _VPCI_INTERRUPT_TARGET *v43; // [rsp+A0h] [rbp-60h]
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v44; // [rsp+A8h] [rbp-58h]
  struct _VIRTUAL_PCI_DEVICE *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v47; // [rsp+C0h] [rbp-40h]
  _QWORD v48[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v49; // [rsp+D8h] [rbp-28h]
  _QWORD v50[37]; // [rsp+E8h] [rbp-18h] BYREF

  v8 = 0;
  v9 = a5;
  v10 = a1;
  v42 = a6;
  v43 = a7;
  v12 = 0;
  v47 = a8;
  v13 = *(_QWORD *)a1;
  v40 = a2;
  v45 = a1;
  v14 = *(_QWORD *)(v13 + 80);
  v39 = 0;
  v38 = 0;
  v44 = a5;
  v46 = v14;
  v49 = 0;
  memset(v50, 0, sizeof(v50));
  Size = 0;
  *(_OWORD *)v48 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 64));
  if ( (*((_DWORD *)v10 + 15) & 0x800) == 0 )
  {
    v15 = VirtualDeviceCheckFreeIrtEntries(
            (struct _VPCI_VSP_DEVICE_CONTEXT *)v14,
            v10,
            *((unsigned __int8 *)a4 + 5),
            &v38);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = *(const struct _VSP_FILE_CONTEXT **)v10;
      v17 = 3564;
LABEL_4:
      VpciTraceError("VirtualDeviceMapInterrupt", v17, v16, v15);
      goto LABEL_38;
    }
    v39 = v38;
  }
  v18 = *((unsigned __int8 *)a4 + 5);
  if ( (_BYTE)v18 == 0 )
    goto LABEL_38;
  if ( (unsigned __int8)v18 > 0x20u
    || a3 == 0 && ((*(_BYTE *)a5 & 1) == 0 || *((unsigned __int8 *)a4 + 3) != *((_WORD *)a5 + 1)) )
  {
    v12 = 0xC000000D;
    goto LABEL_38;
  }
  v19 = *((unsigned __int16 *)a4 + 6);
  memset(v50, 0, 0x10u);
  v20 = *((_DWORD *)a4 + 2);
  LODWORD(v50[1]) = v18;
  v21 = *((_BYTE *)a4 + 4);
  v50[0] = 0;
  v15 = VirtualDeviceInitializeHvInterruptTarget(
          v20,
          v21,
          v19,
          (const unsigned __int16 *)a4 + 7,
          (union _VPCI_HV_INTERRUPT_TARGET *)&v50[2],
          (unsigned int *)&Size);
  v12 = v15;
  if ( v15 < 0 )
  {
    v17 = 3619;
    v16 = nullptr;
    goto LABEL_4;
  }
  if ( (*((_DWORD *)v10 + 339) & 4) != 0 )
  {
    HIDWORD(Size) = 4;
    memset(v48, 0, sizeof(v48));
    LODWORD(v48[0]) = 1;
    v48[1] = 4 * (v40 | 0xFFB80000);
    if ( *((_BYTE *)a4 + 2) != 0 )
      HIDWORD(v48[1]) = *((unsigned __int8 *)a4 + 3);
  }
  v22 = (unsigned int)Size;
  v36 = Size + 16;
  v23 = WinHvMapDeviceInterruptEx(*(_QWORD *)(*(_QWORD *)v10 + 96LL), *((_QWORD *)v10 + 50), HIDWORD(Size), v50);
  HIDWORD(Size) = v23;
  v12 = v23;
  if ( v23 < 0 )
  {
    VpciTraceError("VirtualDeviceMapInterrupt", 3667, nullptr, v23);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v24) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v24,
        6,
        54,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v12);
    }
    goto LABEL_38;
  }
  v25 = DWORD2(v49);
  v26 = HIDWORD(v49);
  if ( a3 != 0 )
  {
    *((_WORD *)a5 + 1) = *((unsigned __int8 *)a4 + 5);
    if ( (*((_DWORD *)v10 + 339) & 4) != 0 )
    {
      *((_DWORD *)a5 + 1) = HIDWORD(v48[1]);
      v27 = LODWORD(v48[1]);
    }
    else
    {
      *((_DWORD *)a5 + 1) = v26;
      v27 = v25;
    }
    *((_QWORD *)a5 + 1) = v27;
    if ( *((_BYTE *)a4 + 2) != 0 || *((_BYTE *)a4 + 5) > 1u )
      *(_WORD *)a5 |= 1u;
    v28 = v42;
    *((_QWORD *)v42 + 1) = v25;
    *((_DWORD *)v28 + 1) = v26;
    *((_WORD *)v28 + 1) = *((unsigned __int8 *)a4 + 5);
    if ( *((_BYTE *)a4 + 5) == 0 )
      goto LABEL_33;
    v29 = Size;
    v30 = v22;
    v31 = v43;
    do
    {
      v32 = 288 * v8;
      v33 = (char *)v31 + 288 * v8;
      memmove(v33 + 8, &v50[2], v30);
      *((_DWORD *)v33 + 2) += v8;
      v8 = (unsigned int)(v8 + 1);
      *(_DWORD *)((char *)v31 + v32) = v29;
    }
    while ( (unsigned int)v8 < *((unsigned __int8 *)a4 + 5) );
    v12 = HIDWORD(Size);
    v9 = v44;
    v10 = v45;
    v14 = v46;
  }
  else
  {
    v34 = v43;
    ++*((_WORD *)a5 + 1);
    memmove((char *)v34 + 288 * *((unsigned __int8 *)a4 + 3) + 8, &v50[2], v22);
    *((_DWORD *)v34 + 72 * *((unsigned __int8 *)a4 + 3)) = v22;
  }
  v28 = v42;
LABEL_33:
  if ( (*((_DWORD *)v10 + 15) & 0x800) == 0 )
    *(_WORD *)(v14 + 4LL * v39 + 134) += *((unsigned __int8 *)a4 + 5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qDDDDDDiDiD(
      WPP_GLOBAL_Control->DeviceExtension,
      *((unsigned __int8 *)a4 + 4),
      *((unsigned __int16 *)a4 + 7),
      v40,
      v36,
      (char)v10,
      v40,
      *((_WORD *)a4 + 7),
      *((_DWORD *)a4 + 2),
      *((_BYTE *)a4 + 5),
      *((_BYTE *)a4 + 4),
      *((_WORD *)a4 + 6),
      *((_QWORD *)v9 + 1),
      *((_DWORD *)v9 + 1),
      *((_QWORD *)v28 + 1),
      *((_DWORD *)v28 + 1));
  *v47 = 1;
LABEL_38:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 64));
  return v12;
}

// ==================== 0x1400251f8: VirtualDeviceMapMdlMmioSpace(_VSP_FILE_CONTEXT *,_MDL *,ulong,unsigned __int64,unsigned __int64,uchar,void * *,void * *) ====================
__int64 __fastcall VirtualDeviceMapMdlMmioSpace(
        struct _VSP_FILE_CONTEXT *a1,
        _MDL *a2,
        unsigned int a3,
        char a4,
        unsigned __int64 a5,
        char a6,
        void **a7,
        void **a8)
{
  __int64 v10; // r9
  unsigned int v11; // ebx
  signed int v12; // eax
  int v13; // edx
  int v14; // r8d
  signed int v15; // eax
  void *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = nullptr;
  v10 = a3;
  if ( ((a5 + 4095) & 0xFFFFFFFFFFFFF000uLL) <= a2->ByteCount )
  {
    LOBYTE(v10) = a6;
    v12 = (*((__int64 (__fastcall **)(_QWORD, char *, unsigned __int64, __int64))a1 + 24))(
            *((_QWORD *)a1 + 13),
            (char *)&a2[1].Next + 8 * a3,
            a5 >> 12,
            v10);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v15 = (*((__int64 (__fastcall **)(_QWORD, void *, _QWORD))a1 + 25))(*((_QWORD *)a1 + 13), v17, 0);
      v11 = v15;
      if ( v15 >= 0 )
      {
        *a7 = v17;
        *a8 = nullptr;
        return 0;
      }
      VpciTraceError("VirtualDeviceMapMdlMmioSpace", 4666, nullptr, v15);
    }
    else
    {
      VpciTraceError("VirtualDeviceMapMdlMmioSpace", 4644, nullptr, v12);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_dIii(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          v14,
          67,
          (unsigned int)&v17,
          v11,
          *((_QWORD *)a1 + 12),
          a4,
          0);
    }
    if ( v17 != nullptr )
      (*((void (__fastcall **)(_QWORD))a1 + 27))(*((_QWORD *)a1 + 13));
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}

// ==================== 0x140025360: VirtualDeviceMapMmioRangeToClientVA(_VIRTUAL_PCI_DEVICE *,_VIRTUAL_DEVICE_MMIO_RANGE const *,_VPCI_MAPPED_MMIO_REGION *) ====================
__int64 __fastcall VirtualDeviceMapMmioRangeToClientVA(
        struct _VIRTUAL_PCI_DEVICE *a1,
        const struct _VIRTUAL_DEVICE_MMIO_RANGE *a2,
        struct _VPCI_MAPPED_MMIO_REGION *a3)
{
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v6; // r8
  __int64 v7; // r9
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *v8; // rax
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // r14
  __int16 v12; // dx
  char *v13; // rax
  char *v14; // r12
  struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 **v15; // r8
  struct _MDL *Mdl; // r15
  unsigned int v17; // eax
  __int64 v18; // rdx
  signed int v19; // eax
  MEMORY_CACHING_TYPE v20; // r8d
  ULONG Priority; // ecx
  void (*v22)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // rax
  unsigned int v23; // ebx
  PMDL v24; // rax
  unsigned int v25; // ebx
  PMDL MemoryDescriptorList; // [rsp+40h] [rbp-68h] BYREF
  int v27; // [rsp+48h] [rbp-60h]
  void (*v28)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+50h] [rbp-58h] BYREF
  void (*v29[2])(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *); // [rsp+58h] [rbp-50h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp-40h] BYREF

  *(_QWORD *)a3 = *((_QWORD *)a2 + 2) << 12;
  *((_QWORD *)a3 + 1) = *((_QWORD *)a2 + 1) << 12;
  if ( (*(_DWORD *)a2 & 4) != 0 )
    return 0;
  if ( *((_DWORD *)a2 + 8) >= *((_DWORD *)a1 + 167) )
    return VpciTraceErrorMsg(
             "VirtualDeviceMapMmioRangeToClientVA",
             8100,
             nullptr,
             0xC000000D,
             "hostResourceIndex >= Device->HostResourceCount");
  if ( (*(_DWORD *)a2 & 1) != 0 )
    return 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MDL *, void (_MDL *), &void IoFreeMdl(_MDL *), struct wistd::integral_constant<unsigned __int64, 0>, _MDL *, _MDL *, 0, std::nullptr_t>>> *)&MemoryDescriptorList);
  v8 = v6[84];
  v9 = *((_DWORD *)v8 + 6 * v7);
  v10 = (__int64)v8 + 24 * v7;
  if ( v9 != 2 || (v11 = *(_QWORD *)(v10 + 8)) == 0 )
  {
    if ( v9 != 1 )
    {
      v17 = VpciTraceErrorMsg(
              "VirtualDeviceMapMmioRangeToClientVA",
              8156,
              nullptr,
              0xC000000D,
              "Invalid host resource type: Device = %p, HostResourceNumber = %u",
              v6,
              v7);
      goto LABEL_30;
    }
    v18 = *(_QWORD *)(v10 + 8);
    if ( v18 == 0 || (v18 & 0xFFF) != 0 )
    {
      v12 = 8138;
      v13 = "physicalBaseAddress == 0 || (physicalBaseAddress % PAGE_SIZE) != 0";
      goto LABEL_29;
    }
    v30[1] = *((_QWORD *)a2 + 1) << 12;
    v30[0] = v18 + (*((_QWORD *)a2 + 3) << 12);
    if ( MemoryDescriptorList != nullptr )
    {
      v29[0] = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))MemoryDescriptorList;
      v28 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))IoFreeMdl;
      wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
        (wistd *)&v28,
        v29,
        v6);
    }
    MemoryDescriptorList = nullptr;
    v19 = MmAllocateMdlForIoSpace(v30, 1, &MemoryDescriptorList);
    if ( v19 < 0 )
    {
      v17 = VpciTraceError("VirtualDeviceMapMmioRangeToClientVA", 8144, nullptr, v19);
      goto LABEL_30;
    }
    *((_QWORD *)a3 + 9) = v30[0];
    goto LABEL_22;
  }
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
  {
    v12 = 8122;
    v13 = "sourceMdl->MdlFlags & (MDL_MAPPED_TO_SYSTEM_VA | MDL_SOURCE_IS_NONPAGED_POOL)";
LABEL_29:
    v17 = VpciTraceErrorMsg("VirtualDeviceMapMmioRangeToClientVA", v12, nullptr, 0xC000000D, v13);
    goto LABEL_30;
  }
  v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, nullptr, 0, 0x40000010u)
      + 4096 * *((_QWORD *)a2 + 3);
  Mdl = IoAllocateMdl(nullptr, *((_DWORD *)a2 + 2) << 12, 0, 0, nullptr);
  if ( MemoryDescriptorList != nullptr )
  {
    v28 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))MemoryDescriptorList;
    v29[0] = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))IoFreeMdl;
    wistd::invoke<void (*)(_VPCI_INTERNAL_INTERFACE_STANDARD_V1 *),_VPCI_INTERNAL_INTERFACE_STANDARD_V1 * &>(
      (wistd *)v29,
      &v28,
      v15);
  }
  MemoryDescriptorList = Mdl;
  if ( Mdl != nullptr )
  {
    IoBuildPartialMdl((PMDL)v11, Mdl, v14, (unsigned int)*((_QWORD *)a2 + 1) << 12);
LABEL_22:
    v20 = *((_QWORD *)a3 + 9) == 0;
    Priority = 16;
    v27 = 16;
    if ( (*(_BYTE *)a2 & 2) != 0 )
      Priority = 0x80000010;
    v27 = Priority;
    v22 = (void (*)(struct _VPCI_INTERNAL_INTERFACE_STANDARD_V1 *))MmMapLockedPagesSpecifyCache(
                                                                     MemoryDescriptorList,
                                                                     1,
                                                                     v20,
                                                                     nullptr,
                                                                     0,
                                                                     Priority);
    v29[1] = v22;
    if ( v22 == nullptr )
    {
      v23 = VpciTraceErrorMsg("VirtualDeviceMapMmioRangeToClientVA", 8174, nullptr, 0xC000009A, "mappedVA == nullptr");
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MDL *, void (_MDL *), &void IoFreeMdl(_MDL *), struct wistd::integral_constant<unsigned __int64, 0>, _MDL *, _MDL *, 0, std::nullptr_t>>> *)&MemoryDescriptorList);
      return v23;
    }
    *((_QWORD *)a3 + 6) = v22;
    v24 = MemoryDescriptorList;
    MemoryDescriptorList = nullptr;
    *((_QWORD *)a3 + 7) = v24;
    *((_BYTE *)a3 + 64) = (*(_DWORD *)a2 & 2) != 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MDL *, void (_MDL *), &void IoFreeMdl(_MDL *), struct wistd::integral_constant<unsigned __int64, 0>, _MDL *, _MDL *, 0, std::nullptr_t>>> *)&MemoryDescriptorList);
    return 0;
  }
  v17 = VpciTraceErrorMsg("VirtualDeviceMapMmioRangeToClientVA", 8130, nullptr, 0xC000009A, "!mdl");
LABEL_30:
  v25 = v17;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MDL *,void (_MDL *),&void IoFreeMdl(_MDL *),wistd::integral_constant<unsigned __int64,0>,_MDL *,_MDL *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MDL *, void (_MDL *), &void IoFreeMdl(_MDL *), struct wistd::integral_constant<unsigned __int64, 0>, _MDL *, _MDL *, 0, std::nullptr_t>>> *)&MemoryDescriptorList);
  return v25;
}

// ==================== 0x140025734: VirtualDeviceMapMmioSpace(_VSP_FILE_CONTEXT *,unsigned __int64,unsigned __int64,unsigned __int64,uchar,void * *,void * *) ====================
__int64 __fastcall VirtualDeviceMapMmioSpace(
        struct _VSP_FILE_CONTEXT *a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        char a5,
        void **a6,
        void **a7)
{
  signed int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  int v13; // r8d
  signed int v14; // eax
  int v15; // edx
  int v16; // r8d
  PMDL Mdl; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-50h] BYREF

  Mdl = nullptr;
  v19[1] = (a4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v19[0] = a2 & 0xFFFFFFFFFFFFF000uLL;
  v10 = MmAllocateMdlForIoSpace(v19, 1, &Mdl);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = VirtualDeviceMapMdlMmioSpace(a1, Mdl, 0, a3, a4, a5, a6, a7);
    v11 = v14;
    if ( v14 < 0 )
    {
      VpciTraceError("VirtualDeviceMapMmioSpace", 4549, nullptr, v14);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_dIii(WPP_GLOBAL_Control->DeviceExtension, v15, v16, 66);
    }
    if ( Mdl != nullptr )
      IoFreeMdl(Mdl);
  }
  else
  {
    VpciTraceError("VirtualDeviceMapMmioSpace", 4525, nullptr, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dIii(WPP_GLOBAL_Control->DeviceExtension, v12, v13, 65);
  }
  return v11;
}

// ==================== 0x1400258d4: VirtualDeviceMinimalRemap(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceMinimalRemap(struct _VIRTUAL_PCI_DEVICE *a1)
{
  const struct _VSP_FILE_CONTEXT *v1; // rdx
  __int64 v3; // r12
  __int64 v4; // r8
  __int64 *v5; // rcx
  __int64 i; // rdx
  __int64 v7; // rax
  signed int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // r9d
  _DWORD **v12; // r8
  unsigned int j; // r14d
  unsigned int *v14; // rdx
  _DWORD *v15; // rcx
  unsigned int v16; // r10d
  __int64 v17; // r15
  __int64 v18; // r9
  signed int updated; // eax
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  PVOID *v26; // rbx
  PVOID *v27; // rsi
  int v29; // [rsp+20h] [rbp-69h]
  _BYTE v30[48]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v31[6]; // [rsp+80h] [rbp-9h] BYREF

  v1 = *(const struct _VSP_FILE_CONTEXT **)a1;
  memset(v31, 0, sizeof(v31));
  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v30,
    v1,
    "UpdateMitigations",
    0,
    false);
  VirtualDeviceLockState(a1);
  v3 = 6;
  v4 = (char *)v31 - (char *)a1;
  v5 = (__int64 *)((char *)a1 + 616);
  for ( i = 6; i != 0; --i )
  {
    v7 = *v5;
    *v5 = 0;
    *(__int64 *)((char *)v5++ + v4 - 616) = v7;
  }
  v8 = VirtualDeviceCollectMmioMappings(a1, 0, v4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = (_DWORD **)v31;
    for ( j = 0; j < 6; ++j )
    {
      v14 = *(_DWORD **)((char *)v12 + a1 - (struct _VIRTUAL_PCI_DEVICE *)v31 + 616);
      v15 = *v12;
      if ( v14 != nullptr )
      {
        if ( v15 == nullptr )
        {
          v9 = 0xC0000184;
          VpciTraceError("VirtualDeviceMinimalRemap", 7177, nullptr, 0xC0000184);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_39;
          v25 = 97;
          goto LABEL_38;
        }
        v16 = *v14;
        if ( *v14 != *v15 || v14[1] != v15[1] )
        {
          v9 = 0xC0000184;
          VpciTraceError("VirtualDeviceMinimalRemap", 7188, nullptr, 0xC0000184);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_39;
          v25 = 98;
LABEL_38:
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, v23, v24, v25, v29, (char)a1, j, 132);
          goto LABEL_39;
        }
        v17 = 0;
        if ( v16 != 0 )
        {
          v18 = *(__int64 *)((char *)v12
                           + (struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 616)
                           - (struct _VIRTUAL_PCI_DEVICE *)v31);
          while ( *(_QWORD *)(v18 + 40 * v17 + 24) == *(_QWORD *)&v15[10 * v17 + 6]
               && *(_QWORD *)(v18 + 40 * v17 + 32) == *(_QWORD *)&v15[10 * v17 + 8]
               && *(_DWORD *)(v18 + 40 * v17 + 40) == v15[10 * v17 + 10]
               && *(_QWORD *)(v18 + 40 * v17 + 16) == *(_QWORD *)&v15[10 * v17 + 4] )
          {
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= v16 )
              goto LABEL_21;
          }
          v9 = 0xC0000184;
          VpciTraceError("VirtualDeviceMinimalRemap", 7202, nullptr, 0xC0000184);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qddd(WPP_GLOBAL_Control->DeviceExtension, v20, v21, v22, v29, (char)a1, j, v17);
          goto LABEL_39;
        }
      }
      else if ( v15 != nullptr )
      {
        v9 = 0xC0000184;
        VpciTraceError("VirtualDeviceMinimalRemap", 7215, nullptr, 0xC0000184);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_39;
        v25 = 100;
        goto LABEL_38;
      }
LABEL_21:
      ++v12;
    }
    updated = VirtualDeviceUpdateMitigatedPages(a1);
    v9 = updated;
    if ( updated >= 0 )
    {
      v26 = (PVOID *)v31;
      do
      {
        if ( *v26 != nullptr )
          ExFreePoolWithTag(*v26, 0x49435056u);
        ++v26;
        --v3;
      }
      while ( v3 != 0 );
      v9 = 0;
      goto LABEL_44;
    }
    VpciTraceError("VirtualDeviceMinimalRemap", 7228, nullptr, updated);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v11 = 101;
  }
  else
  {
    VpciTraceError("VirtualDeviceMinimalRemap", 7160, nullptr, v8);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_39;
    v11 = 96;
  }
  LOBYTE(v10) = 2;
  WPP_RECORDER_SF_qd(
    WPP_GLOBAL_Control->DeviceExtension,
    v10,
    2,
    v11,
    (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
    (char)a1,
    v9);
LABEL_39:
  v27 = (PVOID *)((char *)a1 + 616);
  do
  {
    if ( *v27 != nullptr )
      ExFreePoolWithTag(*v27, 0x49435056u);
    *v27 = *(PVOID *)((char *)v27 + (char *)v31 - (char *)a1 - 616);
    ++v27;
    --v3;
  }
  while ( v3 != 0 );
  VirtualDeviceUpdateMitigatedPages(a1);
LABEL_44:
  VirtualDeviceUnLockState(a1);
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v30, v9);
  VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v30);
  return v9;
}

// ==================== 0x140025cc0: VirtualDeviceNotificationWorkItem(_DEVICE_OBJECT *,void *) ====================
void __fastcall VirtualDeviceNotificationWorkItem(PDEVICE_OBJECT DeviceObject, char *Context)
{
  int v3; // edi
  int v4; // edx
  CommonProxy *v5; // rcx
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v6; // edx
  _BYTE v7[48]; // [rsp+40h] [rbp-48h] BYREF

  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v7,
    *(const struct _VSP_FILE_CONTEXT **)Context,
    "PfEvent",
    *((_DWORD *)Context + 324),
    false);
  v3 = 0;
  VirtualDeviceLockState((struct _VIRTUAL_PCI_DEVICE *)Context);
  if ( *((_DWORD *)Context + 324) == 1 )
    goto LABEL_10;
  if ( *((_DWORD *)Context + 324) != 2 )
  {
    if ( *((_DWORD *)Context + 324) == 3 )
    {
      v3 = *((_QWORD *)Context + 98) != 0 ? 0xC0000001 : 0;
      goto LABEL_11;
    }
    if ( *((_DWORD *)Context + 324) == 4 )
      goto LABEL_11;
    if ( *((_DWORD *)Context + 324) != 5 )
    {
LABEL_10:
      v3 = -1073741823;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, v4, 2, 64);
      VirtualDeviceCriticalFailure(
        (struct _EX_RUNDOWN_REF *)Context,
        *((_VPCI_DEVICE_REMOVAL_REASON *)Context + 325),
        -1073740720);
    }
  }
LABEL_11:
  if ( Context[64] != 0 )
  {
    v5 = *((CommonProxy **)Context + 105);
    if ( v5 != nullptr )
      CommonProxy::NotificationStatus(v5, v3, (struct _PROXY_MUX_CLIENT *)(Context + 824));
    VirtualDeviceSendNotificationRequest((enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)Context);
  }
  VirtualDeviceUnLockState((struct _VIRTUAL_PCI_DEVICE *)Context);
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v7, v3);
  VirtualDeviceDereference((struct _VIRTUAL_PCI_DEVICE *)Context, v6);
  VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v7);
}

// ==================== 0x140025e08: VirtualDevicePrepareForHsr(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDevicePrepareForHsr(struct _VIRTUAL_PCI_DEVICE *a1)
{
  int v1; // r12d
  signed int SystemInformation; // eax
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // r9d
  int v8; // eax
  int v9; // edx
  bool HasFullFlexIoHardware; // r13
  unsigned int v11; // r15d
  __int64 v12; // r14
  signed int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  signed int v17; // eax
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  int v21; // edx
  __int128 *v23; // [rsp+20h] [rbp-60h]
  _WORD v24[2]; // [rsp+50h] [rbp-30h] BYREF
  int v25; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  __int128 v28; // [rsp+68h] [rbp-18h] BYREF

  v1 = 0;
  v25 = 0;
  v27 = 0;
  v28 = 0;
  v26 = 0;
  v24[0] = 0;
  VirtualDeviceLockState(a1);
  SystemInformation = WinHvGetSystemInformation(14, 0, 0, &v26, 8, 0);
  v5 = SystemInformation;
  if ( SystemInformation < 0 )
  {
    if ( SystemInformation != -1070268388 && SystemInformation != -1070268411 )
    {
      VpciTraceError("VirtualDevicePrepareForHsr", 1987, nullptr, SystemInformation);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_33;
      v7 = 32;
LABEL_14:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        15,
        v7,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v5);
      goto LABEL_33;
    }
  }
  else if ( v26 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qi(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        15,
        31,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        1);
LABEL_32:
    v5 = 0x80000032;
    goto LABEL_33;
  }
  VspGetHvAttachParams(a1, (union _HV_DEVICE_ID *)&v27, (union _HV_PCI_BDF *)v24, (union _HV_ATTACH_DEVICE_FLAGS *)&v25);
  LODWORD(v23) = *((_DWORD *)a1 + 102);
  v8 = WinHvAttachDeviceRemote(
         *(_QWORD *)(*(_QWORD *)a1 + 96LL),
         v27,
         v25 & 0xFFFFFFFB | (*((_DWORD *)a1 + 339) >> 8) & 4,
         *((_QWORD *)a1 + 50));
  v5 = v8;
  if ( v8 == -1070268408 || v8 == -1070268403 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        15,
        33,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1,
        v8);
    }
    goto LABEL_32;
  }
  if ( v8 < 0 )
  {
    VpciTraceError("VirtualDevicePrepareForHsr", 2032, nullptr, v8);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    v7 = 34;
    goto LABEL_14;
  }
  HasFullFlexIoHardware = MuxHasFullFlexIoHardware((struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 824));
  LODWORD(v28) = 1;
  v11 = 0;
  if ( *((_DWORD *)a1 + 104) == 0 )
  {
LABEL_24:
    v5 = 0;
    goto LABEL_33;
  }
  while ( 1 )
  {
    v12 = *((_QWORD *)a1 + 53);
    if ( *(_WORD *)(v12 + 72LL * v11 + 2) == 0 )
      goto LABEL_23;
    if ( !HasFullFlexIoHardware )
      break;
LABEL_22:
    v14 = *(_QWORD *)a1;
    v15 = *((_QWORD *)a1 + 50);
    v16 = *((_DWORD *)a1 + 339) & 4;
    *((_QWORD *)&v28 + 1) = 0;
    HIDWORD(v28) = *(_DWORD *)(v12 + 72LL * v11 + 4);
    DWORD2(v28) = *(_DWORD *)(v12 + 72LL * v11 + 8);
    v23 = &v28;
    v17 = WinHvReserveDeviceInterruptRemote(
            *(_QWORD *)(v14 + 96),
            v15,
            *(unsigned __int16 *)(v12 + 72LL * v11 + 2),
            v16);
    v5 = v17;
    if ( v17 < 0 )
    {
      VpciTraceError("VirtualDevicePrepareForHsr", 2125, nullptr, v17);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v21,
          6,
          36,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          (char)a1,
          v5);
      }
      goto LABEL_29;
    }
LABEL_23:
    if ( ++v11 >= *((_DWORD *)a1 + 104) )
      goto LABEL_24;
  }
  *((_QWORD *)&v28 + 1) = 0;
  HIDWORD(v28) = *(_DWORD *)(v12 + 72LL * v11 + 4);
  DWORD2(v28) = *(_DWORD *)(v12 + 72LL * v11 + 8);
  if ( *(_WORD *)(v12 + 72LL * v11 + 2) == 0 )
  {
LABEL_21:
    v1 = 0;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v13 = WinHvAssertDeviceInterrupt(*(_QWORD *)(*(_QWORD *)a1 + 96LL), *((_QWORD *)a1 + 50), &v28);
    v5 = v13;
    if ( v13 < 0 )
      break;
    ++HIDWORD(v28);
    if ( ++v1 >= (unsigned int)*(unsigned __int16 *)(v12 + 72LL * v11 + 2) )
      goto LABEL_21;
  }
  VpciTraceError("VirtualDevicePrepareForHsr", 2088, nullptr, v13);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdiD(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      v19,
      v20,
      (_DWORD)v23,
      (char)a1,
      v5,
      *(_QWORD *)(v12 + 72LL * v11 + 8),
      *(_DWORD *)(v12 + 72LL * v11 + 4));
LABEL_29:
  WinHvDetachDeviceRemote(*(_QWORD *)(*(_QWORD *)a1 + 96LL), *((_QWORD *)a1 + 50));
LABEL_33:
  VirtualDeviceUnLockState(a1);
  return v5;
}

// ==================== 0x140026254: VirtualDeviceProxyD0(_VIRTUAL_PCI_DEVICE *,_VPCI_DEVICE_POWER_REF) ====================
__int64 __fastcall VirtualDeviceProxyD0(struct _VIRTUAL_PCI_DEVICE *a1, enum _VPCI_DEVICE_POWER_REF a2)
{
  int v2; // eax
  signed int v6; // eax
  unsigned int v7; // edi
  int v8; // edx

  v2 = *((_DWORD *)a1 + 340);
  if ( (v2 & a2) != 0 )
    return 3221225860LL;
  if ( *((_BYTE *)a1 + 64) == 0 || v2 != 0 || (v6 = MuxSetVfPowerState((__int64)a1 + 824), v7 = v6, v6 >= 0) )
  {
    *((_DWORD *)a1 + 340) |= a2;
    return 0;
  }
  else
  {
    VpciTraceError("VirtualDeviceProxyD0", 1898, nullptr, v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        2,
        30,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v7);
    }
    return v7;
  }
}

// ==================== 0x140026328: VirtualDeviceProxyDx(_VIRTUAL_PCI_DEVICE *,_VPCI_DEVICE_POWER_REF) ====================
void __fastcall VirtualDeviceProxyDx(struct _VIRTUAL_PCI_DEVICE *a1, _VPCI_DEVICE_POWER_REF a2)
{
  int v2; // eax
  __int32 v4; // edx
  bool v5; // zf
  signed int v6; // eax
  char v7; // di
  int v8; // edx

  v2 = *((_DWORD *)a1 + 340);
  if ( (v2 & a2) != 0 )
  {
    v4 = v2 & ~a2;
    v5 = *((_BYTE *)a1 + 64) == 0;
    *((_DWORD *)a1 + 340) = v4;
    if ( !v5 && v4 == 0 )
    {
      if ( (*((_DWORD *)a1 + 339) & 0x400) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      if ( (*((_DWORD *)a1 + 339) & 0x200) != 0 && *((_DWORD *)a1 + 324) != 5 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v6 = MuxSetVfPowerState((__int64)a1 + 824);
      v7 = v6;
      if ( v6 < 0 )
      {
        VpciTraceError("VirtualDeviceProxyDx", 2245, nullptr, v6);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->DeviceExtension,
            v8,
            2,
            37,
            (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
            (char)a1,
            v7);
        }
      }
    }
  }
}

// ==================== 0x14002641c: VirtualDeviceRemove(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceRemove(struct _VIRTUAL_PCI_DEVICE *a1)
{
  int v2; // eax
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v3; // edx

  if ( (*((_DWORD *)a1 + 339) & 0x40) == 0 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 171);
    v2 = *((_DWORD *)a1 + 26);
    if ( v2 == 3 || v2 == 6 )
    {
      VirtualDeviceUpdateIDTTrackingTable(
        *(struct _VPCI_VSP_DEVICE_CONTEXT **)(*(_QWORD *)a1 + 80LL),
        a1,
        (enum _VPCI_IDT_TRACKING_OPERATION)0);
    }
    else
    {
      if ( (*((_DWORD *)a1 + 339) & 0x10) != 0 )
      {
        VirtualDeviceUnmapBARs(a1);
        _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFFEF);
      }
      if ( (*((_DWORD *)a1 + 339) & 0x20) != 0 )
      {
        VirtualDeviceProxyDx(a1, (_VPCI_DEVICE_POWER_REF)2);
        _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFFFDF);
      }
      VirtualDeviceUnmapIDT(a1);
      if ( (*((_DWORD *)a1 + 339) & 1) != 0 )
      {
        VirtualDeviceResetFunction(a1);
        VirtualDeviceDetach(a1);
      }
      if ( (*((_DWORD *)a1 + 339) & 0x1000) != 0 )
      {
        VpciUnpinAllocatedVf(
          *(struct _VSP_FILE_CONTEXT **)a1,
          *(_LUID *)((char *)a1 + 8),
          (struct _VIRTUAL_PCI_DEVICE *)((char *)a1 + 16));
        _InterlockedAnd((volatile signed __int32 *)a1 + 339, 0xFFFFEFFF);
      }
    }
    if ( *((_BYTE *)a1 + 64) != 0 )
      VirtualDeviceDropProxy(a1);
    _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x40u);
    VirtualDeviceDereference(a1, v3);
  }
}

// ==================== 0x14002651c: VirtualDeviceResetFunction(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceResetFunction(struct _VIRTUAL_PCI_DEVICE *a1)
{
  CommonProxy *v2; // rcx
  signed int v3; // eax
  struct ISharedProxy *SharedProxy; // rax
  __m128i v5; // xmm0
  signed int v6; // eax
  char v7; // di
  int v8; // edx
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_BYTE *)a1 + 64) != 0 )
  {
    if ( (*((_DWORD *)a1 + 339) & 0x200) != 0 )
    {
      VirtualDeviceEnableDisableAts(a1, 0);
      VirtualDeviceEnableDisableDirectTranslatedP2P(a1, 0);
      VirtualDeviceProxyDx(a1, (_VPCI_DEVICE_POWER_REF)4);
    }
    if ( (*((_DWORD *)a1 + 339) & 0x400) != 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v2 = *((CommonProxy **)a1 + 105);
    if ( v2 != nullptr )
    {
      SharedProxy = CommonProxy::GetSharedProxy(v2);
      v9 = v5;
      v6 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *))(*(_QWORD *)SharedProxy + 72LL))(
             SharedProxy,
             &v9);
      if ( v6 >= 0 )
        return;
      v3 = VpciTraceError("MuxResetVf", 1055, nullptr, v6);
    }
    else
    {
      v3 = VpciTraceErrorMsg("MuxResetVf", 1054, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
    }
    v7 = v3;
    if ( v3 < 0 )
    {
      VpciTraceError("VirtualDeviceResetFunction", 2311, nullptr, v3);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          2,
          39,
          (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
          (char)a1,
          v7);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      2,
      2,
      38,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1);
  }
}

// ==================== 0x140026698: VirtualDeviceRestoreInterrupts(_VIRTUAL_PCI_DEVICE *,uint,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_INTERRUPT_TARGET * *,uchar) ====================
__int64 __fastcall VirtualDeviceRestoreInterrupts(
        struct _VIRTUAL_PCI_DEVICE *a1,
        unsigned int a2,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a3,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a4,
        struct _VPCI_INTERRUPT_TARGET **a5,
        unsigned __int8 a6)
{
  unsigned int v6; // r12d
  unsigned int v9; // edi
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rsi
  unsigned __int8 v13; // r13
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  int v16; // eax
  signed int v17; // eax
  unsigned int v18; // r13d
  struct _VPCI_INTERRUPT_TARGET **v19; // rdx
  unsigned int v20; // eax
  signed __int64 v21; // r15
  char *v22; // rsi
  struct _VPCI_INTERRUPT_TARGET *v23; // r9
  unsigned int v24; // edx
  signed int v25; // eax
  unsigned int v26; // r12d
  __int64 v27; // rdi
  signed int v28; // eax
  int v29; // edx
  int v30; // r9d
  int v31; // edx
  struct _VPCI_INTERRUPT_TARGET **v33; // [rsp+20h] [rbp-E0h]
  unsigned int v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v35; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h]
  unsigned int v37; // [rsp+6Ch] [rbp-94h]
  unsigned int v38; // [rsp+70h] [rbp-90h]
  struct _VPCI_INTERRUPT_TARGET *v39; // [rsp+78h] [rbp-88h]
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v40; // [rsp+80h] [rbp-80h]
  struct _VPCI_INTERRUPT_TARGET **v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  struct _VPCI_INTERRUPT_TARGET **v43; // [rsp+98h] [rbp-68h]
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v44; // [rsp+A0h] [rbp-60h]
  _QWORD v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v46; // [rsp+B8h] [rbp-48h]
  _QWORD v47[37]; // [rsp+C8h] [rbp-38h] BYREF

  v6 = 0;
  v40 = a3;
  v36 = a2;
  v43 = a5;
  v34 = 0;
  v46 = 0;
  v9 = 0;
  v35 = 0;
  v44 = a4;
  memset(v47, 0, sizeof(v47));
  v10 = *(_QWORD *)a1;
  *(_OWORD *)v45 = 0;
  v11 = 0;
  v12 = *(_QWORD *)(v10 + 80);
  v42 = v12;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 64));
  v13 = a6;
  v38 = 0;
  if ( a6 != 0 || (*((_DWORD *)a1 + 15) & 0x800) != 0 )
    goto LABEL_9;
  if ( a2 != 0 )
  {
    v14 = a2;
    v15 = (unsigned __int16 *)((char *)v40 + 2);
    do
    {
      v16 = *v15;
      v15 += 36;
      v6 += v16;
      --v14;
    }
    while ( v14 != 0 );
    v38 = v6;
  }
  v17 = VirtualDeviceCheckFreeIrtEntries((struct _VPCI_VSP_DEVICE_CONTEXT *)v12, a1, v6, &v35);
  v11 = v17;
  if ( v17 >= 0 )
  {
LABEL_9:
    v37 = 8;
    memset(v45, 0, sizeof(v45));
    LODWORD(v45[0]) = 1;
    memset(v47, 0, 0x10u);
    v47[0] = 0;
    LODWORD(v47[1]) = 1;
    if ( a6 == 0 || (*((_DWORD *)a1 + 339) & 4) != 0 )
      v37 = 12;
    v18 = 0;
    if ( a2 != 0 )
    {
      v19 = v43;
      v20 = v36;
      v21 = v40 - v44;
      v22 = (char *)v44 + 4;
      v41 = v43;
      while ( 1 )
      {
        v23 = *v19;
        v24 = *(unsigned __int16 *)&v22[v21 - 2];
        v39 = v23;
        if ( (_WORD)v24 != 0 )
        {
          memset(&v45[1], 0, sizeof(_QWORD));
          LODWORD(v45[1]) = *(_DWORD *)&v22[v21 + 4];
          HIDWORD(v45[1]) = *(_DWORD *)&v22[v21];
          if ( a6 == 0 )
          {
            v33 = (struct _VPCI_INTERRUPT_TARGET **)v45;
            v25 = WinHvReserveDeviceInterrupt(*(_QWORD *)(*(_QWORD *)a1 + 96LL), *((_QWORD *)a1 + 50), v24, 4);
            v11 = v25;
            if ( v25 < 0 )
            {
              VpciTraceError("VirtualDeviceRestoreInterrupts", 4056, nullptr, v25);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v30 = 58;
                goto LABEL_30;
              }
LABEL_31:
              v9 = v34;
              v13 = a6;
              goto LABEL_37;
            }
            v23 = v39;
            v34 = v18 + 1;
          }
          v26 = 0;
          if ( *(_WORD *)&v22[v21 - 2] != 0 )
          {
            while ( 1 )
            {
              v27 = 288LL * v26;
              memmove(&v47[2], (char *)v23 + v27 + 8, *(unsigned int *)((char *)v23 + v27));
              LODWORD(v33) = *(_DWORD *)((char *)v39 + v27) + 16;
              v28 = WinHvMapDeviceInterruptEx(*(_QWORD *)(*(_QWORD *)a1 + 96LL), *((_QWORD *)a1 + 50), v37, v47);
              v11 = v28;
              if ( v28 < 0 )
                break;
              if ( v26 == 0 )
              {
                *(_QWORD *)(v22 + 4) = DWORD2(v46);
                *(_DWORD *)v22 = HIDWORD(v46);
                *((_WORD *)v22 - 1) = *(_WORD *)&v22[v21 - 2];
                v34 = v18 + 1;
              }
              ++HIDWORD(v45[1]);
              ++v26;
              v23 = v39;
              if ( v26 >= *(unsigned __int16 *)&v22[v21 - 2] )
                goto LABEL_23;
            }
            VpciTraceError("VirtualDeviceRestoreInterrupts", 4085, nullptr, v28);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v30 = 59;
LABEL_30:
              LOBYTE(v29) = 2;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                v29,
                6,
                v30,
                (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
                v11);
            }
            goto LABEL_31;
          }
LABEL_23:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qiDiDD(
              WPP_GLOBAL_Control->DeviceExtension,
              v24,
              0,
              (_DWORD)v23,
              (_DWORD)v33,
              (char)a1,
              *(_QWORD *)&v22[v21 + 4],
              *(_DWORD *)&v22[v21],
              *(_QWORD *)(v22 + 4),
              *(_DWORD *)v22,
              *((_WORD *)v22 - 1));
          v20 = v36;
        }
        ++v18;
        v19 = v41 + 1;
        v22 += 72;
        ++v41;
        if ( v18 >= v20 )
        {
          v12 = v42;
          LOWORD(v6) = v38;
          break;
        }
      }
    }
    v9 = v34;
    v13 = a6;
    if ( (*((_DWORD *)a1 + 15) & 0x800) == 0 )
      *(_WORD *)(v12 + 4LL * v35 + 134) += v6;
  }
  else
  {
    VpciTraceError("VirtualDeviceRestoreInterrupts", 3997, *(const struct _VSP_FILE_CONTEXT **)a1, v17);
  }
LABEL_37:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v42 + 64));
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v31,
        6,
        61,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        v11);
    }
    if ( v9 != 0 )
      VirtualDeviceUnmapInterrupts(a1, v9, v40, v44, v43, 1u, v13, 1u);
  }
  return (unsigned int)v11;
}

// ==================== 0x140026b44: VirtualDeviceRestoreSingleInterrupt(_VIRTUAL_PCI_DEVICE *,_VPCI_MAPPED_INTERRUPT *) ====================
__int64 __fastcall VirtualDeviceRestoreSingleInterrupt(
        struct _VIRTUAL_PCI_DEVICE *a1,
        struct _VPCI_MAPPED_INTERRUPT *a2)
{
  unsigned int v2; // r13d
  unsigned int v5; // esi
  struct _VPCI_INTERRUPT_TARGET *v6; // r12
  __int64 v7; // r15
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // edx
  int v13; // r9d
  unsigned int v14; // edi
  struct _VPCI_INTERRUPT_TARGET *v15; // r13
  struct _VPCI_INTERRUPT_TARGET *v16; // r15
  struct _VPCI_INTERRUPT_TARGET *v17; // rax
  unsigned int v18; // ecx
  bool v19; // zf
  signed int v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rdi
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // rdx
  signed int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // edx
  int v33; // r8d
  int v34; // r9d
  char v35; // cl
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  gsl::details *v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  int v44; // edx
  int v45; // r8d
  int v46; // r9d
  int v47; // edx
  unsigned int v49; // [rsp+20h] [rbp-E0h]
  char v50; // [rsp+60h] [rbp-A0h]
  char v51; // [rsp+61h] [rbp-9Fh]
  unsigned __int16 v52; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h]
  struct _VPCI_INTERRUPT_TARGET *v54; // [rsp+70h] [rbp-90h]
  _DWORD v55[6]; // [rsp+78h] [rbp-88h] BYREF
  int v56[4]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v57[74]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = 0;
  v50 = 0;
  v51 = 0;
  v5 = 0;
  v6 = nullptr;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 80LL);
  v53 = v7;
  VirtualDeviceLockState(a1);
  v8 = *((_DWORD *)a1 + 339);
  if ( (v8 & 0x40) == 0 )
  {
    if ( (v8 & 4) == 0 )
    {
      v5 = 0xC00000BB;
      VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 838, nullptr, 0xC00000BB);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_58;
      v10 = 15;
      goto LABEL_4;
    }
    if ( (unsigned __int8)(*((_BYTE *)a2 + 2) - 1) > 0x1Fu )
    {
      v5 = 0xC000000D;
      VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 846, nullptr, 0xC000000D);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_58;
      v13 = 16;
      goto LABEL_57;
    }
    v11 = *(unsigned __int16 *)a2;
    if ( (unsigned __int16)v11 >= 0x200u )
    {
      v5 = 0xC0000209;
      VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 855, nullptr, 0xC0000209);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_58;
      v13 = 17;
LABEL_57:
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, v12, 3, v13);
      goto LABEL_58;
    }
    if ( (unsigned int)v11 >= *((_DWORD *)a1 + 104) )
    {
      v14 = v11 + 1;
      v15 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, (unsigned int)(72 * (v11 + 1)));
      if ( v15 == nullptr )
        goto LABEL_17;
      v16 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 72 * v14);
      if ( v16 == nullptr || (v17 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 8LL * v14), v54 = v17, v17 == nullptr) )
      {
        v5 = 0xC000009A;
        ExFreePoolWithTag(v15, 0x49435056u);
        goto LABEL_46;
      }
      v18 = *((_DWORD *)a1 + 104);
      if ( v18 != 0 )
      {
        memmove(v17, *((const void **)a1 + 55), 8LL * v18);
        memmove(v15, *((const void **)a1 + 53), 72LL * *((unsigned int *)a1 + 104));
        memmove(v16, *((const void **)a1 + 54), 72LL * *((unsigned int *)a1 + 104));
        ExFreePoolWithTag(*((PVOID *)a1 + 53), 0x49435056u);
        ExFreePoolWithTag(*((PVOID *)a1 + 54), 0x49435056u);
        ExFreePoolWithTag(*((PVOID *)a1 + 55), 0x49435056u);
        v17 = v54;
      }
      *((_QWORD *)a1 + 53) = v15;
      v2 = 0;
      *((_QWORD *)a1 + 54) = v16;
      v7 = v53;
      *((_QWORD *)a1 + 55) = v17;
      *((_DWORD *)a1 + 104) = v14;
    }
    else if ( *(_WORD *)(*((_QWORD *)a1 + 53) + 72 * v11 + 2) != 0 )
    {
      v5 = 0xC0000209;
      VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 868, nullptr, 0xC0000209);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_58;
      v13 = 18;
      goto LABEL_57;
    }
    v6 = VpciAllocatePool<_VPCI_INTERRUPT_TARGET>(256, 288LL * *((unsigned __int8 *)a2 + 2));
    if ( v6 != nullptr )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 64));
      v19 = (*((_DWORD *)a1 + 15) & 0x800) == 0;
      v52 = 0;
      if ( v19
        && (v20 = VirtualDeviceCheckFreeIrtEntries(
                    (struct _VPCI_VSP_DEVICE_CONTEXT *)v7,
                    a1,
                    *((unsigned __int8 *)a2 + 2),
                    &v52),
            v5 = v20,
            v20 < 0) )
      {
        VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 954, *(const struct _VSP_FILE_CONTEXT **)a1, v20);
      }
      else
      {
        v51 = 1;
        memset(v55, 0, 0x10u);
        v55[2] = *((_DWORD *)a2 + 2);
        v55[3] = *((_DWORD *)a2 + 4);
        v55[0] = 1;
        memset(&v57[3], 0, 0x11Cu);
        LOBYTE(v21) = *((_BYTE *)a2 + 2);
        v50 = 1;
        memset(v57, 0, 0x10u);
        *(_QWORD *)v57 = 0;
        v57[2] = 1;
        if ( (_BYTE)v21 != 0 )
        {
          while ( 1 )
          {
            v22 = 284LL * v2;
            v54 = (struct _VPCI_INTERRUPT_TARGET *)v22;
            v23 = *(_DWORD *)((char *)a2 + v22 + 20);
            if ( v23 > 0x118 )
              break;
            memmove(&v57[4], (char *)a2 + v22 + 24, v23);
            v24 = *(_QWORD *)a1;
            v25 = *((_QWORD *)a1 + 50);
            *(_OWORD *)v56 = 0;
            v49 = v23 + 16;
            v26 = WinHvMapDeviceInterruptEx(*(_QWORD *)(v24 + 96), v25, 4, v57);
            v5 = v26;
            if ( v26 < 0 )
            {
              VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 1010, nullptr, v26);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qDDDDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v44,
                  v45,
                  v46,
                  v49,
                  (char)a1,
                  v55[2],
                  v55[3],
                  v2,
                  *((_BYTE *)a2 + 2),
                  v5);
              goto LABEL_40;
            }
            if ( v2 == 0 )
            {
              v27 = *((_QWORD *)a1 + 54);
              v28 = 9LL * *(unsigned __int16 *)a2;
              *(_QWORD *)(v27 + 8 * v28 + 8) = (unsigned int)v56[2];
              *(_DWORD *)(v27 + 8 * v28 + 4) = v56[3];
              *(_WORD *)(v27 + 8 * v28 + 2) = *((unsigned __int8 *)a2 + 2);
              v29 = *((_QWORD *)a1 + 53);
              v30 = 9LL * *(unsigned __int16 *)a2;
              *(_QWORD *)(v29 + 8 * v30 + 8) = v55[2];
              *(_DWORD *)(v29 + 8 * v30 + 4) = v55[3];
              *(_WORD *)(v29 + 8 * v30 + 2) = *((unsigned __int8 *)a2 + 2);
              v22 = (__int64)v54;
            }
            v31 = 288LL * v2;
            *(_DWORD *)((char *)v6 + v31) = *(_DWORD *)((char *)a2 + v22 + 20);
            memmove((char *)v6 + v31 + 8, (char *)a2 + v22 + 24, *(unsigned int *)((char *)a2 + v22 + 20));
            v35 = LOBYTE(v55[3]) + 1;
            ++v55[3];
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qDDDDDD(
                WPP_GLOBAL_Control->DeviceExtension,
                v32,
                v33,
                v34,
                v49,
                (char)a1,
                v55[2],
                v35,
                v56[2],
                v56[3],
                v2,
                *((_BYTE *)a2 + 2));
            v21 = *((unsigned __int8 *)a2 + 2);
            if ( ++v2 >= v21 )
            {
              v7 = v53;
              goto LABEL_37;
            }
          }
          v5 = 0xC000000D;
          VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 986, nullptr, 0xC000000D);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v47) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v47,
              3,
              19,
              (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
              (char)a1);
          }
        }
        else
        {
LABEL_37:
          if ( (*((_DWORD *)a1 + 15) & 0x800) == 0 )
            *(_WORD *)(v7 + 4LL * v52 + 134) += (unsigned __int8)v21;
          v50 = 0;
          *(_QWORD *)(*((_QWORD *)a1 + 55) + 8LL * *(unsigned __int16 *)a2) = v6;
          v6 = nullptr;
        }
      }
LABEL_40:
      v16 = nullptr;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v53 + 64));
      if ( v50 != 0 )
      {
        v36 = *(unsigned __int16 *)a2;
        v37 = *((_QWORD *)a1 + 53);
        if ( *(_WORD *)(v37 + 72 * v36 + 2) != 0 )
        {
          v55[0] = 1;
          v55[3] = *(_DWORD *)(v37 + 72 * v36 + 4);
          v38 = *(_DWORD *)(v37 + 72 * v36 + 8);
          v39 = *(_QWORD *)a1;
          v40 = *((_QWORD *)a1 + 50);
          v55[2] = v38;
          WinHvUnmapDeviceInterrupt(*(_QWORD *)(v39 + 96), v40, v55, 0);
        }
        memset((void *)(*((_QWORD *)a1 + 53) + 72LL * *(unsigned __int16 *)a2), 0, 0x48u);
        memset((void *)(*((_QWORD *)a1 + 54) + 72LL * *(unsigned __int16 *)a2), 0, 0x48u);
      }
      if ( v51 != 0 )
      {
        v41 = *((gsl::details **)a1 + 54);
        v42 = *((_QWORD *)a1 + 53);
        v43 = *((unsigned int *)a1 + 104);
        *(__m128i *)v56 = *((__m128i *)a1 + 1);
        MuxUpdateIntMappings((__int64)a1 + 824, (__int64)v56, v43, v42, v41);
LABEL_46:
        if ( v16 != nullptr )
          ExFreePoolWithTag(v16, 0x49435056u);
      }
      if ( v6 != nullptr )
        ExFreePoolWithTag(v6, 0x49435056u);
      goto LABEL_58;
    }
LABEL_17:
    v5 = 0xC000009A;
    goto LABEL_58;
  }
  v5 = 0xC00002B6;
  VpciTraceError("VirtualDeviceRestoreSingleInterrupt", 830, nullptr, 0xC00002B6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 14;
LABEL_4:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      3,
      v10,
      (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
      (char)a1);
  }
LABEL_58:
  VirtualDeviceUnLockState(a1);
  return v5;
}

// ==================== 0x14002732c: VirtualDeviceSendNotificationRequest(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceSendNotificationRequest(struct _VIRTUAL_PCI_DEVICE *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  CommonProxy *v3; // rcx

  VirtualDeviceReference(a1, (enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON)a1);
  v2 = v1 + 824;
  v3 = *(CommonProxy **)(v2 + 16);
  if ( v3 != nullptr )
    CommonProxy::WaitForNotification(v3, (struct _PROXY_MUX_CLIENT *)v2);
}

// ==================== 0x14002735c: VirtualDeviceSetBusMasterEnable(_VIRTUAL_PCI_DEVICE *,uchar) ====================
__int64 __fastcall VirtualDeviceSetBusMasterEnable(__m128i *a1, char a2)
{
  __m128i v2; // xmm0
  __int8 *v3; // rbp
  signed int VfConfig; // edi
  __int16 v7; // dx
  __int64 result; // rax
  __int16 v9; // ax
  __m128i v10; // xmm0
  gsl::details *v11; // [rsp+20h] [rbp-48h]
  __m128i v12; // [rsp+30h] [rbp-38h] BYREF
  int v13[4]; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = a1[1];
  v3 = &a1[51].m128i_i8[8];
  LOWORD(v14) = 0;
  v12 = v2;
  VfConfig = MuxReadVfConfig((__int64)&a1[51].m128i_i64[1], (__int64)&v12, 4, 2, (gsl::details *)&v14);
  if ( VfConfig < 0 )
  {
    v7 = 1222;
LABEL_3:
    VpciTraceError("VirtualDeviceSetBusMasterEnable", v7, nullptr, VfConfig);
    return (unsigned int)VfConfig;
  }
  if ( a2 != 0 )
    v9 = v14 | 4;
  else
    v9 = v14 & 0xFFFB;
  v10 = a1[1];
  LOWORD(v14) = v9;
  LODWORD(v11) = 2;
  *(__m128i *)v13 = v10;
  result = MuxWriteVfConfig((__int64)v3, (__int64)v13, (__int64)&v14, 4, v11);
  VfConfig = result;
  if ( (int)result < 0 )
  {
    v7 = 1243;
    goto LABEL_3;
  }
  if ( a2 != 0 )
    _InterlockedOr(&a1[84].m128i_i32[3], 8u);
  else
    _InterlockedAnd(&a1[84].m128i_i32[3], 0xFFFFFFF7);
  return result;
}

// ==================== 0x14002745c: VirtualDeviceStartMappingBARs(_VIRTUAL_PCI_DEVICE *,uchar,bool) ====================
__int64 __fastcall VirtualDeviceStartMappingBARs(struct _VIRTUAL_PCI_DEVICE *a1, char a2, char a3)
{
  CommonProxy *v7; // rcx
  signed int v8; // eax
  struct ISharedProxy *SharedProxy; // rax
  __m128i v10; // xmm0
  signed int v11; // eax
  int v12; // eax
  void *v13; // rcx
  int v14; // edi
  __int16 v15; // dx
  unsigned int v16; // r9d
  void *v17; // rcx
  void *CurrentProcess; // rax
  __int64 v19; // rcx
  unsigned int v20; // r15d
  _QWORD *v21; // rdi
  _DWORD *v22; // rsi
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v23; // rax
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *v24; // rbp
  __int64 v25; // r14
  signed int v26; // eax
  int MemoryBlocks; // eax
  unsigned int v28; // edi
  void *v29; // [rsp+30h] [rbp-38h] BYREF
  __m128i v30; // [rsp+40h] [rbp-28h] BYREF
  int v31; // [rsp+88h] [rbp+20h] BYREF

  if ( *((_DWORD *)a1 + 170) != 0 )
    return VpciTraceErrorMsg(
             "VirtualDeviceStartMappingBARs",
             1671,
             nullptr,
             0xC0000184,
             "Device->MmioMappingState != VirtualDeviceMmioMappingState::Uninitialized");
  v7 = *((CommonProxy **)a1 + 105);
  v31 = 0;
  v29 = nullptr;
  if ( v7 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v7);
    v30 = v10;
    v11 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, int *, void **))(*(_QWORD *)SharedProxy + 96LL))(
            SharedProxy,
            &v30,
            &v31,
            &v29);
    if ( v11 >= 0 )
      goto LABEL_12;
    v8 = VpciTraceError("MuxGetResources", 982, nullptr, v11);
  }
  else
  {
    v8 = VpciTraceErrorMsg("MuxGetResources", 978, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  }
  if ( v8 < 0 )
  {
    v12 = VpciTraceError("VirtualDeviceCollectHostResources", 6700, nullptr, v8);
    v13 = v29;
    v14 = v12;
    v29 = nullptr;
    if ( v13 != nullptr )
      operator delete(v13);
    if ( v14 < 0 )
    {
      v15 = 1677;
      v16 = v14;
LABEL_33:
      v28 = VpciTraceError("VirtualDeviceStartMappingBARs", v15, nullptr, v16);
      VirtualDeviceUnmapBARs(a1);
      return v28;
    }
    goto LABEL_15;
  }
LABEL_12:
  v17 = *((void **)a1 + 84);
  if ( v17 != nullptr )
    operator delete(v17);
  *((_DWORD *)a1 + 167) = v31;
  *((_QWORD *)a1 + 84) = v29;
LABEL_15:
  *((_DWORD *)a1 + 171) = 0;
  if ( a3 == 0 )
  {
    MemoryBlocks = VirtualDeviceCreateMemoryBlocks(a1, a2);
    if ( MemoryBlocks >= 0 )
      goto LABEL_25;
    v15 = 1690;
LABEL_32:
    v16 = MemoryBlocks;
    goto LABEL_33;
  }
  CurrentProcess = (void *)PsGetCurrentProcess();
  *((_QWORD *)a1 + 98) = CurrentProcess;
  ObfReferenceObjectWithTag(CurrentProcess, 0x49435056u);
  v20 = 0;
  v21 = (_QWORD *)((char *)a1 + 736);
  while ( 1 )
  {
    *(v21 - 6) = 0;
    *v21 = 0;
    v22 = (_DWORD *)*(v21 - 15);
    if ( v22 != nullptr && *v22 != 0 )
    {
      v23 = VpciAllocatePool<_VIRTUAL_DEVICE_MITIGATED_PAGE_LIST>(v19, (unsigned int)(80 * *v22 + 8));
      *(v21 - 21) = v23;
      v24 = v23;
      if ( v23 == nullptr )
      {
        MemoryBlocks = VpciTraceErrorMsg(
                         "VirtualDeviceMapBARsToClientVA",
                         8225,
                         nullptr,
                         0xC000009A,
                         "Device->GuestMappings[barIndex] == nullptr");
        goto LABEL_28;
      }
      v25 = 0;
      if ( *v22 != 0 )
        break;
LABEL_23:
      *((_DWORD *)a1 + 171) += *(_DWORD *)v24;
    }
    ++v20;
    ++v21;
    if ( v20 >= 6 )
      goto LABEL_25;
  }
  while ( 1 )
  {
    v26 = VirtualDeviceMapMmioRangeToClientVA(
            a1,
            (const struct _VIRTUAL_DEVICE_MMIO_RANGE *)&v22[8 * v25 + 2 + 2 * (unsigned int)v25],
            (struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST *)((char *)v24 + 80 * v25 + 8));
    if ( v26 < 0 )
      break;
    ++*(_DWORD *)v24;
    v25 = (unsigned int)(v25 + 1);
    if ( (unsigned int)v25 >= *v22 )
      goto LABEL_23;
  }
  MemoryBlocks = VpciTraceError("VirtualDeviceMapBARsToClientVA", 8229, nullptr, v26);
LABEL_28:
  if ( MemoryBlocks < 0 )
  {
    v15 = 1684;
    goto LABEL_32;
  }
LABEL_25:
  *((_DWORD *)a1 + 170) = 1;
  return 0;
}

// ==================== 0x140027734: VirtualDeviceUnLockState(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceUnLockState(struct _VIRTUAL_PCI_DEVICE *a1)
{
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v2; // edx

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 12));
  VirtualDeviceDereference(a1, v2);
}

// ==================== 0x140027770: VirtualDeviceUnmapIDT(_VIRTUAL_PCI_DEVICE *) ====================
void __fastcall VirtualDeviceUnmapIDT(struct _VIRTUAL_PCI_DEVICE *a1)
{
  int v1; // eax
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v3; // r8
  void *v4; // rcx
  void *v5; // rcx
  __int128 v6; // xmm0
  int v7[4]; // [rsp+40h] [rbp-18h] BYREF

  v1 = *((_DWORD *)a1 + 26);
  if ( v1 == 3 || v1 == 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        6,
        40,
        (__int64)&WPP_b729c24a6f20308439014deee500ea38_Traceguids,
        (char)a1);
    }
  }
  else
  {
    v3 = *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 53);
    if ( v3 != nullptr )
    {
      VirtualDeviceUnmapInterrupts(
        a1,
        *((_DWORD *)a1 + 104),
        v3,
        *((struct _VPCI_MAPPED_INTERRUPT_ENTRY **)a1 + 54),
        *((struct _VPCI_INTERRUPT_TARGET ***)a1 + 55),
        0,
        0,
        0);
      ExFreePoolWithTag(*((PVOID *)a1 + 53), 0x49435056u);
      v4 = *((void **)a1 + 55);
      *((_QWORD *)a1 + 53) = 0;
      ExFreePoolWithTag(v4, 0x49435056u);
      v5 = *((void **)a1 + 54);
      *((_QWORD *)a1 + 55) = 0;
      ExFreePoolWithTag(v5, 0x49435056u);
      v6 = *((_OWORD *)a1 + 1);
      *((_QWORD *)a1 + 54) = 0;
      *((_DWORD *)a1 + 104) = 0;
      *(__int128 *)v7 = v6;
      MuxUpdateIntMappings((__int64)a1 + 824, (__int64)v7, 0, 0, nullptr);
    }
  }
}

// ==================== 0x1400278b4: VirtualDeviceUnmapInterrupts(_VIRTUAL_PCI_DEVICE *,uint,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_MAPPED_INTERRUPT_ENTRY *,_VPCI_INTERRUPT_TARGET * *,uchar,uchar,uchar) ====================
void __fastcall VirtualDeviceUnmapInterrupts(
        struct _VIRTUAL_PCI_DEVICE *a1,
        unsigned int a2,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a3,
        struct _VPCI_MAPPED_INTERRUPT_ENTRY *a4,
        struct _VPCI_INTERRUPT_TARGET **a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        unsigned __int8 a8)
{
  __int64 v8; // rax
  __int64 v11; // r15
  struct _VPCI_MAPPED_INTERRUPT_ENTRY *v12; // r14
  unsigned int v13; // ebp
  _QWORD *v14; // rbx
  __int64 v15; // r13
  unsigned int v16; // ecx
  signed int v17; // edi
  unsigned __int16 SegmentIndexForVirtualDevice; // ax
  unsigned __int16 v19; // cx
  __int64 v20; // rdi
  unsigned __int16 v21; // ax
  __int16 v22; // ax
  int Format; // [rsp+20h] [rbp-88h]
  unsigned int v24; // [rsp+40h] [rbp-68h]
  _QWORD v27[2]; // [rsp+58h] [rbp-50h] BYREF

  v8 = *(_QWORD *)a1;
  *(_OWORD *)v27 = 0;
  v11 = *(_QWORD *)(v8 + 80);
  v12 = a3;
  v24 = a2;
  memset(v27, 0, sizeof(v27));
  v13 = 0;
  if ( a2 != 0 )
  {
    v14 = (_QWORD *)((char *)a3 + 8);
    v15 = a4 - a3;
    do
    {
      if ( *((_WORD *)v14 - 3) != 0 )
      {
        v16 = *((_DWORD *)v14 - 1);
        v27[1] = __PAIR64__(v16, *(_DWORD *)v14);
        LODWORD(v27[0]) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qiD(
            WPP_GLOBAL_Control->DeviceExtension,
            a2,
            (unsigned int)&WPP_RECORDER_INITIALIZED,
            (_DWORD)a4,
            Format,
            (char)a1,
            *v14,
            v16);
        v17 = WinHvUnmapDeviceInterrupt(*(_QWORD *)(*(_QWORD *)a1 + 96LL), *((_QWORD *)a1 + 50), v27, a7 != 0);
        if ( v17 >= 0 )
        {
          if ( a8 == 0 && (*((_DWORD *)a1 + 15) & 0x800) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 64));
            SegmentIndexForVirtualDevice = VspFindSegmentIndexForVirtualDevice(
                                             (struct _VPCI_VSP_DEVICE_CONTEXT *)v11,
                                             a1,
                                             0);
            if ( SegmentIndexForVirtualDevice < 0x40u )
            {
              v19 = *(_WORD *)((char *)v14 + v15 - 6);
              v20 = SegmentIndexForVirtualDevice;
              v21 = *(_WORD *)(v11 + 4LL * SegmentIndexForVirtualDevice + 134);
              if ( v21 >= v19 )
              {
                v22 = v21 - v19;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  WPP_RECORDER_SF_qDD(
                    WPP_GLOBAL_Control->DeviceExtension,
                    (unsigned int)&WPP_RECORDER_INITIALIZED,
                    6,
                    57);
                v22 = 0;
              }
              *(_WORD *)(v11 + 4 * v20 + 134) = v22;
            }
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 64));
            v12 = a3;
          }
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          VpciTraceErrorMsg(
            "VirtualDeviceUnmapInterrupts",
            3863,
            *(const struct _VSP_FILE_CONTEXT **)a1,
            v17,
            "MsiAddress = %I64x, MsiData = %08x",
            *v14,
            *((_DWORD *)v14 - 1));
        }
        if ( a6 == 0 )
        {
          memset((char *)v12 + 72 * v13, 0, 0x48u);
          ExFreePoolWithTag(*a5, 0x49435056u);
          *a5 = nullptr;
        }
        a2 = v24;
        memset((char *)a4 + 72 * v13, 0, 0x48u);
      }
      ++v13;
      v14 += 9;
      ++a5;
    }
    while ( v13 < a2 );
  }
}

// ==================== 0x140027b30: VirtualDeviceUnmapMmioSpace(_VSP_FILE_CONTEXT *,void *,void *) ====================
void __fastcall VirtualDeviceUnmapMmioSpace(struct _VSP_FILE_CONTEXT *a1, void *a2, void *a3)
{
  if ( a3 != nullptr )
    (*((void (__fastcall **)(_QWORD, void *))a1 + 34))(*((_QWORD *)a1 + 13), a3);
  if ( a2 != nullptr )
    (*((void (__fastcall **)(_QWORD, void *))a1 + 27))(*((_QWORD *)a1 + 13), a2);
}

// ==================== 0x140027b8c: VirtualDeviceUpdateMitigatedPages(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VirtualDeviceUpdateMitigatedPages(struct _VIRTUAL_PCI_DEVICE *a1)
{
  _QWORD *v1; // rdi
  int v2; // ebx
  unsigned int v3; // ebp
  _DWORD *v5; // rax
  unsigned int v6; // r15d
  _DWORD *v7; // r11
  __int64 v8; // rsi
  __int64 v9; // r13
  int v10; // ecx
  signed int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v16; // [rsp+20h] [rbp-58h]
  unsigned __int64 Start; // [rsp+88h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)a1 + 568);
  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    if ( *v1 != 0 )
    {
      Start = 0;
      RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)((char *)a1 + 16 * v3 + 4 * v3 + 448), &Start);
      v5 = (_DWORD *)*v1;
      v6 = 0;
      if ( *(_DWORD *)*v1 != 0 )
        break;
    }
LABEL_14:
    ++v3;
    ++v1;
    if ( v3 >= 6 )
      return (unsigned int)v2;
  }
  v7 = (_DWORD *)*v1;
  while ( 1 )
  {
    v8 = 20LL * v6;
    if ( *(_QWORD *)&v5[v8 + 6] != 0 )
    {
      v9 = *(_QWORD *)a1;
      v10 = ((*(_DWORD *)(v1[6] + 40LL * v6 + 8) & 1) + 196608) | 2;
      if ( (*(_DWORD *)(v1[6] + 40LL * v6 + 8) & 2) == 0 )
        v10 = (*(_DWORD *)(v1[6] + 40LL * v6 + 8) & 1) + 196608;
      v16 = v10;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 208LL))(
              *(_QWORD *)(v9 + 104),
              *(_QWORD *)&v7[v8 + 6],
              0,
              *(_QWORD *)&v7[v8 + 4] >> 12);
      v2 = v11;
      if ( v11 < 0 )
      {
        VpciTraceError("VirtualDeviceMitigatePages", 4929, nullptr, v11);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          break;
      }
      if ( v2 < 0 )
        return (unsigned int)v2;
      if ( *(_QWORD *)(*v1 + v8 * 4 + 32) == 0 )
      {
        v2 = VirtualDeviceMapGpaRangeToMemoryBlock(
               *(struct _VSP_FILE_CONTEXT **)a1,
               *((_BYTE *)a1 + 412),
               Start,
               (struct _VPCI_MAPPED_MMIO_REGION *)(v8 * 4 + *v1 + 8LL));
        if ( v2 < 0 )
          return (unsigned int)v2;
      }
    }
    v5 = (_DWORD *)*v1;
    ++v6;
    v7 = (_DWORD *)*v1;
    if ( v6 >= *(_DWORD *)*v1 )
      goto LABEL_14;
  }
  WPP_RECORDER_SF_qIiId(WPP_GLOBAL_Control->DeviceExtension, v12, v13, v14, v16, v9, *(_QWORD *)(v9 + 96));
  return (unsigned int)v2;
}

// ==================== 0x140027d40: GetVidPartitionPath(ushort *,_GUID *,_UNICODE_STRING *) ====================
__int64 __fastcall GetVidPartitionPath(PCWSTR SourceString, _GUID *Guid, _UNICODE_STRING *a3)
{
  NTSTATUS appended; // ebx
  unsigned __int16 v6; // bx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  struct _UNICODE_STRING GuidString; // [rsp+20h] [rbp-30h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&GuidString.Length = 0;
  GuidString.Buffer = nullptr;
  DestinationString = 0;
  Destination = 0;
  appended = RtlStringFromGUID(Guid, &GuidString);
  if ( appended >= 0 )
  {
    memmove(GuidString.Buffer, GuidString.Buffer + 1, GuidString.Length - 4LL);
    GuidString.Length -= 4;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v6 = GuidString.Length + DestinationString.Length + 2;
    v8 = VpciAllocatePool<unsigned short>(v7, v6);
    v9 = v8;
    if ( v8 != nullptr )
    {
      Destination.MaximumLength = v6;
      Destination.Buffer = v8;
      RtlCopyUnicodeString(&Destination, &DestinationString);
      appended = RtlAppendUnicodeToString(&Destination, L"\\");
      if ( appended < 0 )
      {
        ExFreePoolWithTag(v9, 0x49435056u);
      }
      else
      {
        RtlAppendUnicodeStringToString(&Destination, &GuidString);
        appended = 0;
        *a3 = Destination;
      }
    }
    else
    {
      appended = -1073741670;
    }
  }
  if ( GuidString.Buffer != nullptr )
    RtlFreeUnicodeString(&GuidString);
  return (unsigned int)appended;
}

// ==================== 0x140027e8c: VpciGetDevicePnpIds(_VIRTUAL_PCI_DEVICE *,_VPCI_LUID_INDEX,_VPCI_PNP_ID *) ====================
__int64 __fastcall VpciGetDevicePnpIds(__int64 a1, __int64 a2, __int64 a3)
{
  CommonProxy *v4; // rcx
  signed int v6; // eax
  struct ISharedProxy *SharedProxy; // rax
  __m128i v8; // xmm0
  __int64 v9; // r8
  signed int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  int v14; // esi
  unsigned int *i; // rbx
  __int64 v16; // r9
  __int64 v17; // r8
  gsl::details *v18; // rax
  signed int VfConfig; // eax
  unsigned int v20; // edi
  int v21; // edx
  int v22[4]; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(CommonProxy **)(a1 + 840);
  if ( v4 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v4);
    *(__m128i *)v22 = v8;
    v10 = (*(__int64 (__fastcall **)(struct ISharedProxy *, int *, __int64, __int64))(*(_QWORD *)SharedProxy + 160LL))(
            SharedProxy,
            v22,
            v9,
            v9 + 2);
    if ( v10 >= 0 )
      goto LABEL_9;
    v6 = VpciTraceError("MuxGetVendorAndDevice", 835, nullptr, v10);
  }
  else
  {
    v6 = VpciTraceErrorMsg("MuxGetVendorAndDevice", 832, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  }
  v11 = v6;
  if ( v6 < 0 )
  {
    VpciTraceError("VpciGetDevicePnpIds", 125, nullptr, v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        3,
        10,
        (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
        v11);
    }
    return v11;
  }
LABEL_9:
  v14 = 0;
  for ( i = (unsigned int *)&unk_140018154; ; i += 3 )
  {
    v16 = *i;
    v17 = *(i - 1);
    v18 = (gsl::details *)(a3 + i[1]);
    *(__m128i *)v22 = *(__m128i *)(a1 + 16);
    VfConfig = MuxReadVfConfig(a1 + 824, (__int64)v22, v17, v16, v18);
    v20 = VfConfig;
    if ( VfConfig < 0 )
      break;
    if ( (unsigned int)++v14 >= 6 )
      return 0;
  }
  VpciTraceError("VpciGetDevicePnpIds", 146, nullptr, VfConfig);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      3,
      11,
      (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
      v20);
  }
  return v20;
}

// ==================== 0x140028044: VpciGetHypervisorDeviceIds(_VIRTUAL_PCI_DEVICE *) ====================
__int64 __fastcall VpciGetHypervisorDeviceIds(struct _VIRTUAL_PCI_DEVICE *a1)
{
  CommonProxy *v2; // rcx
  signed int v3; // eax
  struct ISharedProxy *SharedProxy; // rax
  __m128i v5; // xmm0
  signed int v6; // eax
  unsigned int v7; // eax
  void *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v11; // eax
  void *v12; // rcx
  void *v13; // rdi
  void *v14; // rcx
  __int64 v15; // r9
  unsigned __int64 v16; // rcx
  void *v17; // rcx
  __m128i v18; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+50h] [rbp+10h] BYREF
  void *v20; // [rsp+58h] [rbp+18h] BYREF

  v19 = 0;
  v2 = *((CommonProxy **)a1 + 105);
  v20 = nullptr;
  if ( v2 != nullptr )
  {
    SharedProxy = CommonProxy::GetSharedProxy(v2);
    v18 = v5;
    v6 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __m128i *, unsigned int *, void **))(*(_QWORD *)SharedProxy
                                                                                              + 64LL))(
           SharedProxy,
           &v18,
           &v19,
           &v20);
    if ( v6 >= 0 )
      goto LABEL_10;
    v3 = VpciTraceError("MuxGetDeviceLocations", 795, nullptr, v6);
  }
  else
  {
    v3 = VpciTraceErrorMsg("MuxGetDeviceLocations", 791, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
  }
  if ( v3 < 0 )
  {
    v7 = VpciTraceError("VpciGetHypervisorDeviceIds", 505, nullptr, v3);
LABEL_7:
    v8 = v20;
    v9 = v7;
    v20 = nullptr;
    if ( v8 != nullptr )
      operator delete(v8);
    return v9;
  }
LABEL_10:
  v11 = v19;
  if ( v19 != 0 )
  {
    if ( v19 != *((_DWORD *)a1 + 96) )
    {
      v13 = operator new(saturated_mul(v19, 8u));
      if ( v13 == nullptr )
      {
        v7 = VpciTraceErrorMsg("VpciGetHypervisorDeviceIds", 525, nullptr, 0xC000009A, "!newDeviceIds");
        goto LABEL_7;
      }
      v14 = *((void **)a1 + 49);
      if ( v14 != nullptr )
        operator delete(v14);
      v11 = v19;
      *((_DWORD *)a1 + 96) = v19;
      *((_QWORD *)a1 + 49) = v13;
    }
    v15 = 0;
    if ( v11 != 0 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)a1 + 49) + 8 * v15) = *((_QWORD *)v20 + v15);
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < v19 );
    }
    v16 = **((_QWORD **)a1 + 49);
    if ( v16 >> 62 == 1
      && (*((_DWORD *)a1 + 15) & 0x100) != 0
      && *((_BYTE *)a1 + 864) != 0
      && (_WORD)v16 != *((_WORD *)a1 + 434) )
    {
      _InterlockedOr((volatile signed __int32 *)a1 + 339, 0x800u);
    }
  }
  else
  {
    if ( (*((_DWORD *)a1 + 15) & 0x800) == 0 )
    {
      v7 = VpciTraceErrorMsg(
             "VpciGetHypervisorDeviceIds",
             511,
             nullptr,
             0xC0000184,
             "(Device->HwVirtualizedLevel & FIOV_FLAG_HOST_VIRTUAL_DEVICE) == 0");
      goto LABEL_7;
    }
    v12 = *((void **)a1 + 49);
    if ( v12 != nullptr )
      operator delete(v12);
    *((_DWORD *)a1 + 96) = 0;
    *((_QWORD *)a1 + 49) = 0;
  }
  v17 = v20;
  v20 = nullptr;
  if ( v17 != nullptr )
    operator delete(v17);
  return 0;
}

// ==================== 0x140028260: VpciInsertDevice(_VSP_FILE_CONTEXT *,_VPCI_CREATE_DEVICE_INPUT const *) ====================
__int64 __fastcall VpciInsertDevice(struct _VSP_FILE_CONTEXT *a1, const struct _VPCI_CREATE_DEVICE_INPUT *a2)
{
  bool v2; // zf
  char v5; // r13
  __int16 v6; // ax
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // ebx
  signed int v10; // eax
  __int16 v11; // dx
  __int64 v12; // rdx
  __m128i *v13; // rdi
  NTSTATUS v14; // eax
  __int16 v15; // dx
  unsigned int v16; // r9d
  void *v17; // rcx
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v18; // edx
  __int64 v19; // r8
  volatile signed __int32 *v20; // rdi
  _LUID v21; // r8
  bool v22; // dl
  struct _VF_ALLOCATION_ENTRY *v23; // rcx
  __m128i *v24; // r13
  __int64 v25; // rsi
  __m128i v26; // xmm0
  __int64 v27; // rdx
  __int64 v28; // rcx
  signed int v29; // eax
  signed int v30; // eax
  int v31; // r9d
  bool HasFullFlexIoHardware; // al
  bool *v33; // rdx
  int v34; // r9d
  char *v35; // r8
  CommonProxy *v36; // rcx
  signed int v37; // eax
  struct ISharedProxy *v38; // rax
  __int64 v39; // rdx
  signed int v40; // eax
  CommonProxy *v41; // rcx
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v42; // edx
  struct ISharedProxy *SharedProxy; // rax
  __int64 v44; // rdx
  signed int v45; // eax
  CommonProxy **v46; // r14
  signed int v47; // eax
  struct ISharedProxy *v48; // rax
  __int64 v49; // rax
  signed int v50; // eax
  CommonProxy *v51; // rcx
  signed int v52; // eax
  struct ISharedProxy *v53; // rax
  signed int v54; // eax
  signed int v55; // eax
  signed int HypervisorDeviceIds; // eax
  int v57; // eax
  signed int v58; // eax
  __int64 v59; // r13
  __int64 v60; // xmm1_8
  unsigned int v61; // r12d
  __int64 v62; // rbx
  unsigned int v63; // ecx
  __int64 LengthFromBar; // rax
  struct _VIRTUAL_DEVICE_MITIGATED_PAGE_LIST **v65; // r10
  signed int v66; // eax
  int v67; // eax
  signed int v68; // eax
  signed int v69; // eax
  signed int v70; // eax
  signed int v71; // eax
  int v72; // edx
  signed int v73; // eax
  int v74; // edx
  char Object; // [rsp+30h] [rbp-61h]
  char v77; // [rsp+48h] [rbp-49h]
  char v78; // [rsp+49h] [rbp-48h]
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v79[2]; // [rsp+50h] [rbp-41h] BYREF
  int v80; // [rsp+58h] [rbp-39h] BYREF
  struct _VF_ALLOCATION_ENTRY *v81; // [rsp+60h] [rbp-31h] BYREF
  CommonProxy **v82; // [rsp+68h] [rbp-29h]
  volatile signed __int32 *v83; // [rsp+70h] [rbp-21h]
  __int8 *v84; // [rsp+78h] [rbp-19h]
  __m128i *v85; // [rsp+80h] [rbp-11h]
  __int128 v86; // [rsp+88h] [rbp-9h] BYREF
  __m128i v87; // [rsp+98h] [rbp+7h] BYREF
  __m128i v88; // [rsp+A8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)((char *)a2 + 12) == 0;
  *(_QWORD *)v79 = 0;
  v78 = 0;
  if ( !v2 || (v5 = 0, (*((_DWORD *)a2 + 8) & 4) != 0) )
    v5 = 1;
  v6 = *((_WORD *)a2 + 14);
  v86 = 0;
  WORD4(v86) = v6;
  v7 = *(_QWORD *)((char *)a2 + 20);
  v8 = *((_QWORD *)a1 + 57);
  *(_QWORD *)&v86 = v7;
  v77 = v5;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(WdfDriverGlobals, v8, 0);
  if ( *((_QWORD *)a1 + 58) != 0 )
  {
    v9 = -1073740528;
    VpciTraceError("VpciInsertDevice", 602, a1, 0xC0000510);
    goto LABEL_152;
  }
  v10 = VirtualDeviceCreate(**((WDFDEVICE__ ***)a1 + 10), (struct _VIRTUAL_PCI_DEVICE **)v79);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 611;
LABEL_8:
    VpciTraceError("VpciInsertDevice", v11, a1, v10);
    v13 = *(__m128i **)v79;
    goto LABEL_30;
  }
  v13 = *(__m128i **)v79;
  **(_QWORD **)v79 = a1;
  ExAcquireRundownProtection((PEX_RUNDOWN_REF)a1 + 2);
  if ( *(_QWORD *)a2 == 0 )
  {
    v14 = -1073741811;
    v15 = 621;
    v9 = -1073741811;
LABEL_11:
    v16 = v14;
LABEL_12:
    VpciTraceError("VpciInsertDevice", v15, a1, v16);
    goto LABEL_30;
  }
  v13[25].m128i_i64[0] = *(_QWORD *)a2;
  v13[25].m128i_i8[12] = *((_BYTE *)a1 + 408);
  v85 = v13 + 25;
  v17 = *((void **)a2 + 8);
  if ( v17 != nullptr )
  {
    v14 = ObReferenceObjectByHandleWithTag(
            v17,
            2u,
            (POBJECT_TYPE)ExEventObjectType,
            1,
            0x49435056u,
            (PVOID *)&v13[82],
            nullptr);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 638;
      goto LABEL_11;
    }
  }
  VirtualDeviceLockState((struct _VIRTUAL_PCI_DEVICE *)v13);
  v78 = 1;
  VirtualDeviceReference((struct _VIRTUAL_PCI_DEVICE *)v13, v18);
  *((_QWORD *)a1 + 58) = v13;
  v20 = &v13[84].m128i_i32[3];
  v83 = v20;
  _InterlockedOr(v20, 2u);
  if ( (*((_DWORD *)a2 + 8) & 2) != 0 )
    _InterlockedOr(v20, 4u);
  if ( v5 != 0 )
  {
    v21 = *(_LUID *)((char *)a2 + 12);
    v22 = (*((_DWORD *)a2 + 8) & 4) != 0;
    v81 = nullptr;
    v10 = VpciPinAllocatedVf(a1, v22, v21, (const struct _VPCI_LUID_INDEX *)&v86, &v81);
    v9 = v10;
    if ( v10 < 0 )
    {
      v11 = 669;
      goto LABEL_8;
    }
    _InterlockedOr(v20, 0x1000u);
    v13 = *(__m128i **)v79;
    v23 = v81;
    v24 = (__m128i *)(*(_QWORD *)v79 + 16LL);
    v25 = *(_QWORD *)v79 + 824LL;
    *(_QWORD *)(*(_QWORD *)v79 + 8LL) = *((_QWORD *)v81 + 2);
    v26 = *(__m128i *)((char *)v23 + 24);
    *v24 = v26;
    v27 = v13->m128i_i64[1];
    v28 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 56LL);
    if ( v28 != 0 )
    {
      v87 = v26;
      v30 = SharedProxyMux::Attach(v28, v27, &v87, v25);
      if ( v30 >= 0 )
      {
        v9 = 0;
        goto LABEL_35;
      }
      v29 = VpciTraceError("MuxAttach", 148, nullptr, v30);
    }
    else
    {
      v29 = VpciTraceErrorMsg("MuxAttach", 145, nullptr, 0xC0000184, "MuxContext->ProxyMux == nullptr");
    }
    v9 = v29;
    if ( v29 < 0 )
    {
      VpciTraceError("VpciInsertDevice", 687, nullptr, v29);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = 23;
        goto LABEL_28;
      }
      goto LABEL_30;
    }
LABEL_35:
    v13[4].m128i_i8[0] = 1;
    v84 = &v13[4].m128i_i8[1];
    HasFullFlexIoHardware = MuxHasFullFlexIoHardware((struct _PROXY_MUX_CLIENT *)v25);
    *v33 = HasFullFlexIoHardware;
    if ( v13[1].m128i_i16[4] != 0 && (unsigned int)MuxGetSriovVersion((struct _PROXY_MUX_CLIENT *)v25) > 1 )
    {
      v9 = -1073741811;
      VpciTraceError("VpciInsertDevice", 701, nullptr, 0xC000000D);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_30;
      v34 = 24;
      goto LABEL_39;
    }
    v35 = "MuxClient->ProxyNode == nullptr";
    if ( (v24->m128i_i32[0] | v13[1].m128i_i32[1]) == 0
      || (unsigned int)MuxGetSriovVersion((struct _PROXY_MUX_CLIENT *)v25) <= 1 )
    {
LABEL_51:
      v41 = (CommonProxy *)v13[52].m128i_i64[1];
      v82 = (CommonProxy **)&v13[52].m128i_i64[1];
      if ( v41 != nullptr )
      {
        SharedProxy = CommonProxy::GetSharedProxy(v41);
        v45 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __int64, __int64))(*(_QWORD *)SharedProxy + 168LL))(
                SharedProxy,
                v44,
                (__int64)&v13[3].m128i_i64[1] + 4);
        if ( v45 < 0 )
          VpciTraceError("MuxGetHwVirtLevel", 480, nullptr, v45);
      }
      else
      {
        VpciTraceErrorMsg("MuxGetHwVirtLevel", 479, nullptr, 0xC0000184, v35);
      }
      if ( v9 < 0 )
      {
        v15 = 739;
LABEL_57:
        v16 = v9;
        goto LABEL_12;
      }
      if ( *((_BYTE *)v81 + 193) == 0 )
      {
        v46 = v82;
LABEL_73:
        VirtualDeviceReference((struct _VIRTUAL_PCI_DEVICE *)v13, v42);
        v51 = *(CommonProxy **)(v25 + 16);
        if ( v51 != nullptr )
          CommonProxy::WaitForNotification(v51, (struct _PROXY_MUX_CLIENT *)v25);
        if ( *((_QWORD *)a1 + 52) != 0 )
        {
          if ( *v46 == nullptr )
          {
            v52 = VpciTraceErrorMsg("MuxSendVmBusHandle", 444, nullptr, 0xC0000184, "MuxClient->ProxyNode == nullptr");
            goto LABEL_80;
          }
          v53 = CommonProxy::GetSharedProxy(*v46);
          v54 = (*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)v53 + 176LL))(v53);
          if ( v54 < 0 )
          {
            v52 = VpciTraceError("MuxSendVmBusHandle", 446, nullptr, v54);
LABEL_80:
            v9 = v52;
            if ( v52 < 0 )
            {
              VpciTraceError("VpciInsertDevice", 787, nullptr, v52);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v31 = 28;
                goto LABEL_28;
              }
              goto LABEL_30;
            }
          }
        }
        if ( *v84 == 0 )
        {
          v88 = *v24;
          v55 = VpciScanDeviceCapabilities(v13, &v88);
          v9 = v55;
          if ( v55 < 0 )
          {
            VpciTraceError("VpciInsertDevice", 802, nullptr, v55);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v31 = 29;
              goto LABEL_28;
            }
            goto LABEL_30;
          }
        }
        HypervisorDeviceIds = VpciGetHypervisorDeviceIds((struct _VIRTUAL_PCI_DEVICE *)v13);
        v9 = HypervisorDeviceIds;
        if ( HypervisorDeviceIds < 0 )
        {
          VpciTraceError("VpciInsertDevice", 815, nullptr, HypervisorDeviceIds);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v31 = 30;
            goto LABEL_28;
          }
          goto LABEL_30;
        }
        v5 = v77;
        goto LABEL_92;
      }
      if ( (v13[3].m128i_i32[3] & 0x100) == 0 )
      {
        v9 = -1073741811;
        VpciTraceError("VpciInsertDevice", 755, nullptr, 0xC000000D);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_30;
        v34 = 26;
LABEL_39:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          3,
          v34,
          (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids);
        goto LABEL_30;
      }
      v80 = 0;
      v46 = v82;
      if ( *v82 != nullptr )
      {
        v48 = CommonProxy::GetSharedProxy(*v82);
        v49 = (*(__int64 (__fastcall **)(struct ISharedProxy *))(*(_QWORD *)v48 + 208LL))(v48);
        if ( v49 != 0 )
        {
          v50 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v49 + 24LL))(v49, &v80);
          if ( v50 >= 0 )
          {
LABEL_71:
            _InterlockedOr(v83, 0x80u);
            v13 = *(__m128i **)v79;
            *(_DWORD *)(*(_QWORD *)v79 + 408LL) = *(_DWORD *)(*(_QWORD *)v79 + 408LL) & 0xFFFFFC1F | (32 * (v80 & 0x1F));
            goto LABEL_73;
          }
          v47 = VpciTraceError("MuxGetAtsInvalidateQueueDepth", 1401, nullptr, v50);
        }
        else
        {
          v47 = VpciTraceErrorMsg("MuxGetAtsInvalidateQueueDepth", 1399, nullptr, 0xC0000010, "deviceP2PItf == nullptr");
        }
      }
      else
      {
        v47 = VpciTraceErrorMsg(
                "MuxGetAtsInvalidateQueueDepth",
                1397,
                nullptr,
                0xC0000184,
                "MuxClient->ProxyNode == nullptr");
      }
      v9 = v47;
      if ( v47 < 0 )
      {
        VpciTraceError("VpciInsertDevice", 766, nullptr, v47);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = 27;
          goto LABEL_28;
        }
        goto LABEL_30;
      }
      goto LABEL_71;
    }
    v36 = (CommonProxy *)v13[52].m128i_i64[1];
    if ( v36 != nullptr )
    {
      v38 = CommonProxy::GetSharedProxy(v36);
      v40 = (*(__int64 (__fastcall **)(struct ISharedProxy *, __int64, __m128i *))(*(_QWORD *)v38 + 120LL))(
              v38,
              v39,
              v24);
      if ( v40 >= 0 )
      {
        v9 = 0;
LABEL_50:
        v35 = "MuxClient->ProxyNode == nullptr";
        goto LABEL_51;
      }
      v37 = VpciTraceError("MuxQueryLuidForVfIndex", 870, nullptr, v40);
    }
    else
    {
      v37 = VpciTraceErrorMsg("MuxQueryLuidForVfIndex", 868, nullptr, 0xC0000184, v35);
    }
    v9 = v37;
    if ( v37 < 0 )
    {
      VpciTraceError("VpciInsertDevice", 727, nullptr, v37);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = 25;
        goto LABEL_28;
      }
      goto LABEL_30;
    }
    goto LABEL_50;
  }
  v13 = *(__m128i **)v79;
  *(_DWORD *)(*(_QWORD *)v79 + 60LL) |= 0x800u;
  v13[4].m128i_i8[1] = 1;
LABEL_92:
  v13[2].m128i_i32[0] = v13->m128i_i32[2];
  v13[2].m128i_i32[1] = v13->m128i_i32[3];
  v13[2].m128i_i32[2] = v13[1].m128i_u16[4];
  v13[2].m128i_i32[3] = *((_DWORD *)a2 + 2);
  v57 = *((_DWORD *)a2 + 8);
  if ( (v57 & 1) != 0 )
  {
    if ( (v13[3].m128i_i32[3] & 0x800) != 0 )
    {
      v9 = VirtualDeviceAttach((struct _VIRTUAL_PCI_DEVICE *)v13);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1070268411 )
      {
        v15 = 858;
        goto LABEL_57;
      }
    }
    v58 = VpciPhuRestoreDevice((struct _VIRTUAL_PCI_DEVICE *)v13, (struct _VSP_FILE_CONTEXT *)((char *)a1 + 152));
    v9 = v58;
    if ( v58 < 0 )
    {
      VpciTraceError("VpciInsertDevice", 866, nullptr, v58);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = 31;
        goto LABEL_28;
      }
      goto LABEL_30;
    }
LABEL_146:
    if ( v5 != 0 && MuxHasFullFlexIoHardware((struct _PROXY_MUX_CLIENT *)&v13[51].m128i_u64[1]) )
      VspRegisterVfLuidForGuestMemoryAccess(a1, *(_LUID *)v13[1].m128i_i8);
LABEL_149:
    if ( v13 != nullptr && v78 != 0 )
      VirtualDeviceUnLockState((struct _VIRTUAL_PCI_DEVICE *)v13);
    goto LABEL_152;
  }
  if ( v13[4].m128i_i8[1] == 0 )
  {
    v68 = VirtualDeviceCollectResourceRequirements((struct _VIRTUAL_PCI_DEVICE *)v13, v12, v19);
    v9 = v68;
    if ( v68 < 0 )
    {
      VpciTraceError("VpciInsertDevice", 967, nullptr, v68);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_30;
      v31 = 35;
LABEL_28:
      Object = v9;
      goto LABEL_29;
    }
LABEL_130:
    v69 = VirtualDeviceAttach((struct _VIRTUAL_PCI_DEVICE *)v13);
    v9 = v69;
    if ( v69 >= 0 )
    {
      if ( (*v83 & 0x80u) == 0 )
        goto LABEL_146;
      v70 = VirtualDeviceProxyD0((struct _VIRTUAL_PCI_DEVICE *)v13, (enum _VPCI_DEVICE_POWER_REF)4);
      v9 = v70;
      if ( v70 >= 0 )
      {
        v71 = VirtualDeviceEnableDisableDirectTranslatedP2P((struct _VIRTUAL_PCI_DEVICE *)v13, 1);
        v9 = v71;
        if ( v71 >= 0 )
        {
          v73 = VirtualDeviceEnableDisableAts((struct _VIRTUAL_PCI_DEVICE *)v13, 1);
          v9 = v73;
          if ( v73 >= 0 )
          {
            VpciTraceInfoMsg(
              "VpciInsertDevice",
              (void *)0x3FF,
              a1,
              "Device assigned with DirectTranslatedP2P enabled: LogicalDeviceId = 0x%llx",
              v85->m128i_i64[0]);
            goto LABEL_146;
          }
          VpciTraceError("VpciInsertDevice", 1015, nullptr, v73);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v74) = 2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v74,
              3,
              39,
              (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
              v9);
          }
          VirtualDeviceEnableDisableDirectTranslatedP2P((struct _VIRTUAL_PCI_DEVICE *)v13, 0);
        }
        else
        {
          VpciTraceError("VpciInsertDevice", 1004, nullptr, v71);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v72) = 2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              v72,
              3,
              38,
              (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
              v9);
          }
        }
        VirtualDeviceProxyDx((struct _VIRTUAL_PCI_DEVICE *)v13, (_VPCI_DEVICE_POWER_REF)4);
        goto LABEL_30;
      }
      VpciTraceError("VpciInsertDevice", 996, nullptr, v70);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_30;
      v31 = 37;
    }
    else
    {
      VpciTraceError("VpciInsertDevice", 984, nullptr, v69);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_30;
      v31 = 36;
    }
    goto LABEL_28;
  }
  if ( (v57 & 8) != 0 )
  {
    v13[4].m128i_i8[2] = 1;
LABEL_120:
    if ( v5 != 0 )
    {
      v67 = VirtualDeviceCollectMmioMappings((struct _VIRTUAL_PCI_DEVICE *)v13, v12, v19);
      v9 = v67;
      if ( v67 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_30;
        v31 = 34;
        Object = v67;
LABEL_29:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          3,
          v31,
          (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
          Object);
        goto LABEL_30;
      }
    }
    goto LABEL_130;
  }
  v59 = 0;
  *(__m128i *)((char *)v13 + 68) = *(__m128i *)((char *)a2 + 36);
  v60 = *(_QWORD *)((char *)a2 + 52);
  v61 = 1;
  *(__int64 *)((char *)v13[5].m128i_i64 + 4) = v60;
  while ( 1 )
  {
    v12 = v13[4].m128i_u32[v59 + 1];
    v62 = (unsigned int)v59;
    if ( (v12 & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 3;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          1,
          32,
          (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids);
      }
      v13[4].m128i_i32[v59 + 1] = 0;
      goto LABEL_116;
    }
    if ( (_DWORD)v12 != 0 )
    {
      if ( (v12 & 4) != 0 )
      {
        if ( v61 == 6 )
        {
          v9 = -1073741811;
          goto LABEL_30;
        }
        v63 = v13[4].m128i_u32[v61 + 1];
      }
      else
      {
        v63 = 0;
      }
      if ( v77 == 0 )
        break;
    }
LABEL_116:
    if ( (v13[4].m128i_i32[v62 + 1] & 4) != 0 )
    {
      LODWORD(v59) = v59 + 1;
      ++v61;
    }
    v59 = (unsigned int)(v59 + 1);
    if ( ++v61 >= 7 )
    {
      v5 = v77;
      goto LABEL_120;
    }
  }
  LengthFromBar = PciGetLengthFromBar(v63, v12);
  v66 = VirtualDeviceFullyMapVirtualBar((LengthFromBar + 4095) & 0xFFFFFFFFFFFFF000uLL, v65);
  v9 = v66;
  if ( v66 >= 0 )
  {
    v62 = (unsigned int)v59;
    goto LABEL_116;
  }
  VpciTraceError("VpciInsertDevice", 929, nullptr, v66);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = 33;
    goto LABEL_28;
  }
LABEL_30:
  if ( v13 != nullptr )
  {
    if ( (v13[84].m128i_i32[3] & 2) != 0 )
    {
      *((_QWORD *)a1 + 58) = 0;
      _InterlockedAnd(&v13[84].m128i_i32[3], 0xFFFFFFFD);
      v13 = *(__m128i **)v79;
      VirtualDeviceDereference(*(struct _VIRTUAL_PCI_DEVICE **)v79, (_VIRTUAL_PCI_DEVICE_REFERENCE_REASON)v12);
    }
    VirtualDeviceRemove((struct _VIRTUAL_PCI_DEVICE *)v13);
    goto LABEL_149;
  }
LABEL_152:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 57));
  return (unsigned int)v9;
}

// ==================== 0x140028ec4: VpciLookupDevice(_VSP_FILE_CONTEXT *) ====================
struct _VIRTUAL_PCI_DEVICE *__fastcall VpciLookupDevice(struct _VSP_FILE_CONTEXT *a1)
{
  enum _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v2; // edx
  struct _VIRTUAL_PCI_DEVICE *v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  VpciAcquireLock((__int64)&v6, (_QWORD *)a1 + 57);
  v3 = *((struct _VIRTUAL_PCI_DEVICE **)a1 + 58);
  if ( v3 != nullptr )
    VirtualDeviceReference(v3, v2);
  v4 = *((_QWORD *)a1 + 58);
  if ( v7 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v6);
  return (struct _VIRTUAL_PCI_DEVICE *)v4;
}

// ==================== 0x140028f2c: VpciPhuRestoreDevice(_VIRTUAL_PCI_DEVICE *,_VID_KM_INTERFACE *) ====================
__int64 __fastcall VpciPhuRestoreDevice(struct _VIRTUAL_PCI_DEVICE *a1, struct _VID_KM_INTERFACE *a2)
{
  unsigned __int16 *Pool2; // rax
  int v5; // edx
  unsigned __int16 *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // r14
  signed int v9; // eax
  int v10; // edx
  int v11; // r9d
  signed int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  signed int v15; // eax
  int v16; // edx
  int v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 45),
    0);
  Pool2 = ExAllocatePool2(256, 0x10000, 1229148246);
  v6 = Pool2;
  if ( Pool2 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        1,
        19,
        (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
        (char)a1);
    }
    v7 = 0xC000009A;
    goto LABEL_12;
  }
  v8 = *(_QWORD *)a1;
  v9 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int16 *, int, int *))a2 + 28))(
         *(_QWORD *)(*(_QWORD *)a1 + 104LL),
         0,
         (char *)a1 + 32,
         Pool2,
         0x10000,
         &v18);
  v7 = v9;
  if ( v9 < 0 )
  {
    VpciTraceError("VpciPhuRestoreDevice", 415, nullptr, v9);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_12;
    v11 = 20;
    goto LABEL_11;
  }
  v12 = VirtualDeviceRestore(a1, v6, 0x10000u, 1);
  v7 = v12;
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *((_QWORD *)a1 + 45));
    v15 = VirtualDeviceRunRestoreStateMachine(a1, v13, v14);
    v7 = v15;
    if ( v15 >= 0 )
    {
      (*((void (__fastcall **)(_QWORD, char *))a2 + 21))(*(_QWORD *)(v8 + 104), (char *)a1 + 32);
    }
    else
    {
      VpciTraceError("VpciPhuRestoreDevice", 441, nullptr, v15);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          1,
          22,
          (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
          v7);
      }
    }
    goto LABEL_18;
  }
  VpciTraceError("VpciPhuRestoreDevice", 428, nullptr, v12);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 21;
LABEL_11:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      1,
      v11,
      (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
      v7);
  }
LABEL_12:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 45));
  if ( v6 != nullptr )
LABEL_18:
    ExFreePoolWithTag(v6, 0x49435056u);
  return v7;
}

// ==================== 0x1400291a0: VpciPinAllocatedVf(_VSP_FILE_CONTEXT *,bool,_LUID,_VPCI_LUID_INDEX const &,_VF_ALLOCATION_ENTRY * *) ====================
__int64 __fastcall VpciPinAllocatedVf(
        struct _VSP_FILE_CONTEXT *a1,
        char a2,
        _LUID a3,
        const struct _VPCI_LUID_INDEX *a4,
        struct _VF_ALLOCATION_ENTRY **a5)
{
  unsigned int LowPart; // ebx
  signed int v9; // edi
  __int64 v10; // rdx
  struct _VSP_FILE_CONTEXT *v11; // r8
  bool v12; // zf
  int HighPart; // [rsp+84h] [rbp+1Ch]

  HighPart = a3.HighPart;
  LowPart = a3.LowPart;
  v9 = -1073741772;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 54),
    0);
  v10 = *((_QWORD *)a1 + 55);
  if ( (struct _VSP_FILE_CONTEXT *)v10 != (struct _VSP_FILE_CONTEXT *)((char *)a1 + 440) )
  {
    v11 = *((struct _VSP_FILE_CONTEXT **)a1 + 55);
    if ( a2 == 0 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(v10 + 16) == LowPart && *(_DWORD *)(v10 + 20) == HighPart )
        {
          if ( *(_QWORD *)(v10 + 24) == 0 && *(_QWORD *)a4 == 0 )
          {
            v12 = *(_WORD *)(v10 + 32) == *((_WORD *)a4 + 4);
            goto LABEL_10;
          }
          if ( *(_DWORD *)(v10 + 24) == *(_DWORD *)a4 )
          {
            v12 = *(_DWORD *)(v10 + 28) == *((_DWORD *)a4 + 1);
LABEL_10:
            if ( v12 )
              break;
          }
        }
        v11 = *(struct _VSP_FILE_CONTEXT **)v11;
        if ( v11 == (struct _VSP_FILE_CONTEXT *)((char *)a1 + 440) )
          goto LABEL_16;
      }
    }
    if ( *(_BYTE *)(v10 + 192) != 0 )
    {
      v9 = -1073740024;
    }
    else
    {
      v9 = 0;
      *(_BYTE *)(v10 + 192) = 1;
      *a5 = (struct _VF_ALLOCATION_ENTRY *)v10;
    }
  }
LABEL_16:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 54));
  if ( v9 < 0 )
  {
    if ( a2 != 0 )
      VpciTraceErrorMsg("VpciPinAllocatedVf", 1422, a1, v9, "Hardware has not bee allocated to this client context");
    else
      VpciTraceErrorMsg(
        "VpciPinAllocatedVf",
        1431,
        a1,
        v9,
        "PF LUID = 0x%x.%x, VF LUID = 0x%x.%x, VF Index = %u",
        HighPart,
        LowPart,
        *((_DWORD *)a4 + 1),
        *(_DWORD *)a4,
        *((unsigned __int16 *)a4 + 4));
  }
  return (unsigned int)v9;
}

// ==================== 0x140029324: VpciScanDeviceCapabilities(_VIRTUAL_PCI_DEVICE *,_VPCI_LUID_INDEX) ====================
__int64 __fastcall VpciScanDeviceCapabilities(__int64 a1, __m128i *a2)
{
  char v3; // si
  signed int DevicePnpIds; // eax
  unsigned int v6; // edi
  int v7; // edx
  int v8; // r9d
  __m128i v10; // xmm0
  signed int VfConfig; // eax
  unsigned __int16 v12; // ax
  signed int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  int v16; // r9d
  int v17; // r8d
  __int16 v18; // ax
  __int16 v19; // cx
  __int16 v20; // dx
  unsigned __int16 v21; // r8
  signed int v22; // eax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  int v26; // [rsp+20h] [rbp-30h]
  int v27[4]; // [rsp+40h] [rbp-10h] BYREF
  __int16 v28; // [rsp+90h] [rbp+40h] BYREF
  __int16 v29; // [rsp+98h] [rbp+48h] BYREF
  int v30; // [rsp+A0h] [rbp+50h] BYREF

  *(__m128i *)v27 = *a2;
  v30 = 0;
  v29 = 0;
  v3 = 0;
  DevicePnpIds = VpciGetDevicePnpIds(a1, (__int64)v27, a1 + 48);
  v6 = DevicePnpIds;
  if ( DevicePnpIds < 0 )
  {
    VpciTraceError("VpciScanDeviceCapabilities", 193, nullptr, DevicePnpIds);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v6;
    v8 = 12;
LABEL_4:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      3,
      v8,
      (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids,
      v6);
    return v6;
  }
  v10 = *a2;
  v28 = 0;
  *(__m128i *)v27 = v10;
  VfConfig = MuxReadVfConfig(a1 + 824, (__int64)v27, 52, 1, (gsl::details *)&v28);
  v6 = VfConfig;
  if ( VfConfig < 0 )
  {
    VpciTraceError("VpciScanDeviceCapabilities", 215, nullptr, VfConfig);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v6;
    v8 = 13;
    goto LABEL_4;
  }
  v12 = v28;
  if ( v28 != 0 )
  {
    while ( 1 )
    {
      if ( (v12 & 1) != 0 )
      {
LABEL_17:
        if ( v3 != 0 )
          goto LABEL_25;
        goto LABEL_18;
      }
      *(__m128i *)v27 = *(__m128i *)(a1 + 16);
      v13 = MuxReadVfConfig(a1 + 824, (__int64)v27, v12, 2, (gsl::details *)&v29);
      v6 = v13;
      if ( v13 < 0 )
        break;
      if ( (unsigned __int8)v29 == 1 )
      {
        *(_WORD *)(a1 + 1350) = v28;
      }
      else if ( (unsigned __int8)v29 == 16 )
      {
        v3 = 1;
        *(_WORD *)(a1 + 1346) = v28;
      }
      v12 = HIBYTE(v29);
      v28 = HIBYTE(v29);
      if ( HIBYTE(v29) == 0 )
        goto LABEL_17;
    }
    VpciTraceError("VpciScanDeviceCapabilities", 242, nullptr, v13);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v6;
    v8 = 14;
    goto LABEL_4;
  }
LABEL_18:
  if ( *(_BYTE *)(a1 + 55) == 3 )
  {
LABEL_25:
    v28 = 256;
    if ( v3 != 0 )
    {
      v18 = 256;
      v19 = 256;
      LOBYTE(v20) = 0;
      v21 = 256;
      while ( v18 != 0 )
      {
        if ( (unsigned __int16)v19 < 0x100u || (v20 & 3) != 0 )
        {
          v6 = 0xC0000186;
          VpciTraceError("VpciScanDeviceCapabilities", 293, nullptr, 0xC0000186);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->DeviceExtension, v23, v24, v25, v26, v28, a1);
          return v6;
        }
        *(__m128i *)v27 = *(__m128i *)(a1 + 16);
        v22 = MuxReadVfConfig(a1 + 824, (__int64)v27, v21, 4, (gsl::details *)&v30);
        v6 = v22;
        if ( v22 < 0 )
        {
          VpciTraceError("VpciScanDeviceCapabilities", 310, nullptr, v22);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v6;
          v8 = 17;
          goto LABEL_4;
        }
        switch ( (unsigned __int16)v30 )
        {
          case 0xDu:
            *(_WORD *)(a1 + 1348) = v28;
            break;
          case 0xFu:
            *(_WORD *)(a1 + 1352) = v28;
            break;
          case 0xFFFFu:
            if ( v28 == 256 )
              return 0;
            v14 = 0xC000009C;
            VpciTraceError("VpciScanDeviceCapabilities", 337, nullptr, 0xC000009C);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v16 = 18;
              v17 = 3;
              goto LABEL_21;
            }
            return v14;
          default:
            break;
        }
        v18 = HIWORD(v30) >> 4;
        v28 = HIWORD(v30) >> 4;
        v19 = HIWORD(v30) >> 4;
        v20 = HIWORD(v30) >> 4;
        v21 = HIWORD(v30) >> 4;
      }
    }
    return 0;
  }
  else
  {
    v14 = 0xC0000001;
    VpciTraceError("VpciScanDeviceCapabilities", 274, nullptr, 0xC0000001);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 15;
      v17 = 1;
LABEL_21:
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        v17,
        v16,
        (__int64)&WPP_3254925da6e53332087952928dc8e5a5_Traceguids);
    }
    return v14;
  }
}

// ==================== 0x1400296ec: VpciUnpinAllocatedVf(_VSP_FILE_CONTEXT *,_LUID,_VPCI_LUID_INDEX const &) ====================
void __fastcall VpciUnpinAllocatedVf(struct _VSP_FILE_CONTEXT *a1, _LUID a2, const struct _VPCI_LUID_INDEX *a3)
{
  unsigned int LowPart; // ebx
  __int64 *v6; // r8
  int v7; // ebp
  __int64 v8; // rdx
  bool v9; // zf
  int HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 54),
    0);
  v6 = *((__int64 **)a1 + 55);
  if ( v6 != (__int64 *)((char *)a1 + 440) )
  {
    v7 = *((_DWORD *)v6 + 4);
    v8 = *((_QWORD *)a1 + 55);
    do
    {
      if ( v7 == LowPart && *(_DWORD *)(v8 + 20) == HighPart )
      {
        if ( *(_QWORD *)(v8 + 24) != 0 || *(_QWORD *)a3 != 0 )
        {
          if ( *(_DWORD *)(v8 + 24) != *(_DWORD *)a3 )
            goto LABEL_11;
          v9 = *(_DWORD *)(v8 + 28) == *((_DWORD *)a3 + 1);
        }
        else
        {
          v9 = *(_WORD *)(v8 + 32) == *((_WORD *)a3 + 4);
        }
        if ( v9 )
        {
          *(_BYTE *)(v8 + 192) = 0;
          break;
        }
      }
LABEL_11:
      v6 = (__int64 *)*v6;
    }
    while ( v6 != (__int64 *)((char *)a1 + 440) );
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)a1 + 54));
}

// ==================== 0x1400297d0: PickupVidInterfaces(WDFDEVICE__ *,_VID_KM_INTERFACE *) ====================
__int64 __fastcall PickupVidInterfaces(WDFDEVICE__ *a1, struct _VID_KM_INTERFACE *a2)
{
  __int64 v4; // r14
  PCWSTR *v5; // rdi
  NTSTATUS DeviceInterfaces; // ebx
  int v7; // edx
  int v8; // r9d
  signed int v9; // eax
  signed int v10; // eax
  void (__fastcall *v11)(_QWORD); // rax
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __m128i v14[9]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v15; // [rsp+120h] [rbp+77h] BYREF

  memset(v14, 0, 0x88u);
  DestinationString = 0;
  v15 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 392),
    0);
  v5 = (PCWSTR *)(v4 + 400);
  if ( *(_QWORD *)(v4 + 400) != 0 )
    DeviceInterfaces = 0;
  else
    DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVICEINTERFACE_VID, nullptr, 0, (PZZWSTR *)(v4 + 400));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 392));
  if ( DeviceInterfaces >= 0 )
  {
    if ( **v5 != 0 )
    {
      RtlInitUnicodeString(&DestinationString, *v5);
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD, __int64 *))(WdfFunctions_01015 + 1336))(
             WdfDriverGlobals,
             a1,
             0,
             &v15);
      DeviceInterfaces = v9;
      if ( v9 >= 0 )
      {
        v14[3] = (__m128i)DestinationString;
        v14[0].m128i_i64[0] = 0x200000088LL;
        v14[4].m128i_i32[0] = 2031616;
        v14[5].m128i_i32[0] = 64;
        v14[4].m128i_i32[3] = 1;
        v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01015 + 1344))(
                WdfDriverGlobals,
                v15,
                v14);
        DeviceInterfaces = v10;
        if ( v10 >= 0 )
        {
          DeviceInterfaces = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, struct _VID_KM_INTERFACE *, __int16, __int16, _QWORD))(WdfFunctions_01015 + 1416))(
                               WdfDriverGlobals,
                               v15,
                               &GUID_VID_VSMM_INTERFACE,
                               a2,
                               256,
                               264,
                               0);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1360))(WdfDriverGlobals, v15);
          if ( DeviceInterfaces >= 0 )
          {
            DeviceInterfaces = 0;
            goto LABEL_25;
          }
          VpciTraceError("PickupVidInterfaces", 1168, nullptr, DeviceInterfaces);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v8 = 28;
            goto LABEL_19;
          }
        }
        else
        {
          VpciTraceError("PickupVidInterfaces", 1140, nullptr, v10);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v8 = 27;
            goto LABEL_19;
          }
        }
      }
      else
      {
        VpciTraceError("PickupVidInterfaces", 1122, nullptr, v9);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v8 = 26;
          goto LABEL_19;
        }
      }
    }
    else
    {
      DeviceInterfaces = -1073741632;
      VpciTraceError("PickupVidInterfaces", 1102, nullptr, 0xC00000C0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 25;
        goto LABEL_19;
      }
    }
  }
  else
  {
    VpciTraceError("PickupVidInterfaces", 1091, nullptr, DeviceInterfaces);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 24;
LABEL_19:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        1,
        v8,
        (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
        DeviceInterfaces);
    }
  }
  v11 = *((void (__fastcall **)(_QWORD))a2 + 3);
  if ( v11 != nullptr )
  {
    v11(*((_QWORD *)a2 + 1));
    *((_QWORD *)a2 + 3) = 0;
  }
  if ( *v5 != nullptr )
  {
    ExFreePoolWithTag((PVOID)*v5, 0);
    *v5 = nullptr;
  }
LABEL_25:
  if ( v15 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)DeviceInterfaces;
}

// ==================== 0x14002a020: VpciFreeSriovVf(_VPCI_VSP_DEVICE_CONTEXT *,_VF_ALLOCATION_ENTRY const *) ====================
__int64 __fastcall VpciFreeSriovVf(struct _VPCI_VSP_DEVICE_CONTEXT *a1, const struct _VF_ALLOCATION_ENTRY *a2)
{
  __int64 v2; // rax
  signed int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __m128i *v8; // rbx
  __m128i v9; // xmm0
  signed int v10; // eax
  signed int v11; // eax
  signed int v12; // eax
  __int16 v13; // dx
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v17[9]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+100h] [rbp+0h] BYREF
  __int64 v19; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+110h] [rbp+10h]
  _DWORD v21[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v22; // [rsp+120h] [rbp+20h]

  v2 = *((_QWORD *)a2 + 2);
  v19 = 0;
  v20 = 0;
  v18 = v2;
  if ( *((_QWORD *)a2 + 3) != 0 )
    v19 = *((_QWORD *)a2 + 3);
  else
    LOWORD(v20) = *((_WORD *)a2 + 16);
  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 1336))(
         WdfDriverGlobals,
         *(_QWORD *)a1,
         0,
         &v14);
  if ( v4 < 0 )
  {
    v5 = VpciTraceError("VpciFreeSriovVf", 2488, nullptr, v4);
    goto LABEL_6;
  }
  memset(v17, 0, 0x88u);
  v8 = (__m128i *)((char *)a2 + 48);
  v17[0].m128i_i64[0] = 0x200000088LL;
  v9 = *v8;
  v17[4].m128i_i32[0] = -1073741824;
  v17[5].m128i_i32[0] = 64;
  v17[3] = v9;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01015 + 1344))(
          WdfDriverGlobals,
          v14,
          v17);
  if ( v10 < 0 )
  {
    v5 = VpciTraceErrorMsg("VpciFreeSriovVf", 2497, nullptr, v10, "Failed to open target for IOCTL, path = %wZ", v8);
LABEL_6:
    v6 = v5;
    if ( v14 == 0 )
      return v6;
LABEL_7:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return v6;
  }
  v15 = 0;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          0,
          v14,
          &v15);
  if ( v11 < 0 )
  {
    v6 = VpciTraceError("VpciFreeSriovVf", 2502, nullptr, v11);
    if ( v15 == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v16 = 0;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *, __int64, __int64 *))(WdfFunctions_01015 + 1544))(
          WdfDriverGlobals,
          0,
          &v18,
          20,
          &v16);
  if ( v12 < 0 )
  {
    v13 = 2508;
    goto LABEL_18;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1496))(
          WdfDriverGlobals,
          v14,
          v15,
          2253060,
          v16,
          0,
          0,
          0);
  if ( v12 < 0 )
  {
    v13 = 2516;
    goto LABEL_18;
  }
  v22 = 0;
  v21[0] = 16;
  v21[1] = 2;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD *))(WdfFunctions_01015 + 2024))(
    WdfDriverGlobals,
    v15,
    v14,
    v21);
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v15);
  if ( v12 < 0 )
  {
    v13 = 2521;
LABEL_18:
    v6 = VpciTraceError("VpciFreeSriovVf", v13, nullptr, v12);
    if ( v16 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    if ( v15 == 0 )
    {
LABEL_14:
      if ( v14 == 0 )
        return v6;
      goto LABEL_7;
    }
LABEL_13:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    goto LABEL_14;
  }
  if ( v16 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v15 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v14 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return 0;
}

// ==================== 0x14002a3e8: VpciPhuCallbackRegister(void *) ====================
__int64 __fastcall VpciPhuCallbackRegister(PVOID CallbackContext)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    WPP_MAIN_CB.Queue.ListEntry.Flink,
    0);
  if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) == 1 )
    goto LABEL_11;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\VidPhu");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 592;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v2 = ExCreateCallback((PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, &ObjectAttributes, 1u, 1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    VpciTraceError("VpciPhuCallbackRegister", 1429, nullptr, v2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 29;
LABEL_8:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        1,
        v5,
        (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
        v3);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = ExRegisterCallback(
                                          *(PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters,
                                          (PCALLBACK_FUNCTION)VpciPhupCallback,
                                          CallbackContext);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext != nullptr )
  {
    LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = 1;
LABEL_11:
    v3 = 0;
    goto LABEL_12;
  }
  v3 = 0xC0000184;
  VpciTraceError("VpciPhuCallbackRegister", 1443, nullptr, 0xC0000184);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 30;
    goto LABEL_8;
  }
LABEL_9:
  VpciPhuCallbackTeardown();
LABEL_12:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    WPP_MAIN_CB.Queue.ListEntry.Flink);
  return v3;
}

// ==================== 0x14002a5a4: VpciPhuCallbackTeardown(void) ====================
void __fastcall VpciPhuCallbackTeardown()
{
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext != nullptr )
  {
    ExUnregisterCallback(WPP_MAIN_CB.Queue.Wcb.DeviceContext);
    WPP_MAIN_CB.Queue.Wcb.DeviceContext = nullptr;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    ObfDereferenceObject(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
  }
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = 0;
}

// ==================== 0x14002a600: VspDriverUnload(WDFDRIVER__ *) ====================
void __fastcall VspDriverUnload(WDFDRIVER__ *a1)
{
  REGHANDLE v2; // rcx
  __int64 v3; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      10,
      (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    WPP_MAIN_CB.Queue.ListEntry.Flink,
    0);
  VpciPhuCallbackTeardown();
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _LIST_ENTRY *))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    WPP_MAIN_CB.Queue.ListEntry.Flink);
  if ( g_wil_details_featureChangeNotification != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  v2 = RegHandle;
  RegHandle = 0;
  g_wil_details_isFeatureStagingInitialized = 0;
  dword_1400180B8 = 0;
  EtwUnregister(v2);
  UninitializeTelemetryAssertsKM();
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  WppCleanupKm(v3);
}

// ==================== 0x14002a740: VspEvtDeviceAdd(WDFDRIVER__ *,WDFDEVICE_INIT *) ====================
__int64 __fastcall VspEvtDeviceAdd(WDFDRIVER__ *a1, struct WDFDEVICE_INIT *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  signed int v6; // eax
  signed int v7; // eax
  unsigned int v8; // esi
  int v9; // edx
  int v10; // r9d
  signed int v11; // eax
  WDFDEVICE__ **v12; // rsi
  signed int v13; // eax
  unsigned int v14; // r14d
  int v15; // edx
  int v16; // r9d
  signed int v17; // eax
  signed int v18; // eax
  _WORD *v19; // rax
  __int64 i; // rcx
  signed int v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  signed int v25; // eax
  int v26; // eax
  signed int v27; // eax
  signed int v28; // eax
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  WDFDEVICE__ *v30; // [rsp+50h] [rbp-B8h] BYREF
  struct WDFDEVICE_INIT *v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v33[2]; // [rsp+68h] [rbp-A0h] BYREF
  void (__fastcall *v34)(WDFDEVICE__ *, WDFREQUEST__ *, WDFFILEOBJECT__ *); // [rsp+70h] [rbp-98h]
  void (__fastcall *v35)(WDFFILEOBJECT__ *); // [rsp+78h] [rbp-90h]
  void (__fastcall *v36)(WDFFILEOBJECT__ *); // [rsp+80h] [rbp-88h]
  int v37; // [rsp+88h] [rbp-80h]
  int v38; // [rsp+8Ch] [rbp-7Ch]
  __int128 v39; // [rsp+90h] [rbp-78h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h]
  __int64 v41; // [rsp+A8h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-58h]
  void *v43; // [rsp+C0h] [rbp-48h]
  _QWORD v44[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v46[3]; // [rsp+E0h] [rbp-28h] BYREF
  int v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+FCh] [rbp-Ch]
  __m128i v49; // [rsp+100h] [rbp-8h]
  void *v50; // [rsp+110h] [rbp+8h]
  __int128 v51; // [rsp+118h] [rbp+10h] BYREF
  __int64 v52; // [rsp+128h] [rbp+20h]
  __int64 v53; // [rsp+130h] [rbp+28h]
  __int128 v54; // [rsp+138h] [rbp+30h]
  __int64 v55; // [rsp+148h] [rbp+40h]
  _QWORD v56[12]; // [rsp+158h] [rbp+50h] BYREF
  wchar_t v57[20]; // [rsp+1B8h] [rbp+B0h] BYREF

  v31 = a2;
  HIDWORD(v46[0]) = 0;
  v49 = 0;
  v33[1] = 0;
  v44[1] = v57;
  wcscpy(v57, L"\\DosDevices\\vpcivsp");
  v32 = 0;
  v30 = nullptr;
  v45 = 0;
  v44[0] = 2621478;
  if ( InitSafeBootMode != 0 )
  {
    v4 = 0xC0000001;
    VpciTraceErrorMsg("VspEvtDeviceAdd", 374, nullptr, 0xC0000001, "SafeBoot");
    return v4;
  }
  if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) == 0 )
  {
    VpciTraceInfoMsg("VspEvtDeviceAdd", (void *)0x17C, nullptr, "Hypervisor not present");
    v33[0] = 40;
    v34 = nullptr;
    v35 = nullptr;
    v36 = nullptr;
    v38 = 4;
    v37 = 2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, _DWORD *, _QWORD))(WdfFunctions_01015 + 568))(
      WdfDriverGlobals,
      v31,
      v33,
      0);
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT **, _QWORD, WDFDEVICE__ **))(WdfFunctions_01015 + 600))(
           WdfDriverGlobals,
           &v31,
           0,
           &v30);
    v4 = v6;
    if ( v6 < 0 )
      VpciTraceError("VspEvtDeviceAdd", 391, nullptr, v6);
    return v4;
  }
  LOWORD(v29) = 515;
  LOBYTE(a4) = 22;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, int (__fastcall *)(WDFDEVICE__ *, _IRP *), __int64, __int64 *, int))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         a2,
         VspEvtPreProcessPower,
         a4,
         &v29,
         2);
  v8 = v7;
  if ( v7 < 0 )
  {
    VpciTraceError("VspEvtDeviceAdd", 407, nullptr, v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 11;
LABEL_45:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        1,
        v10,
        (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
        v8);
      return v8;
    }
    return v8;
  }
  v34 = VspEvtDeviceFileCreate;
  v33[0] = 40;
  v40 = 0;
  v35 = VspEvtFileClose;
  v36 = VspEvtFileCleanup;
  v43 = off_1400180A0;
  v39 = 0;
  v38 = 4;
  v37 = 2;
  v42 = 0;
  LODWORD(v39) = 56;
  v41 = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, _DWORD *, __int128 *))(WdfFunctions_01015 + 568))(
    WdfDriverGlobals,
    v31,
    v33,
    &v39);
  v50 = off_140018048;
  v46[1] = VspEvtDeviceCleanup;
  v46[2] = VspEvtDeviceDelete;
  v46[0] = 56;
  v49 = 0;
  v47 = 1;
  v48 = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, void (__fastcall *)(WDFDEVICE__ *, WDFREQUEST__ *)))(WdfFunctions_01015 + 592))(
    WdfDriverGlobals,
    v31,
    VspEvtIoInCallerContext);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT **, _QWORD *, WDFDEVICE__ **))(WdfFunctions_01015 + 600))(
          WdfDriverGlobals,
          &v31,
          v46,
          &v30);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v12 = (WDFDEVICE__ **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                            WdfDriverGlobals,
                            v30,
                            off_140018048);
    memset(v12, 0, 0x208u);
    *v12 = v30;
    v12[5] = nullptr;
    v12[3] = (WDFDEVICE__ *)(v12 + 2);
    v12[2] = (WDFDEVICE__ *)(v12 + 2);
    v12[6] = nullptr;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
            WdfDriverGlobals,
            v30,
            &GUID_DEVINTERFACE_VPCI_VSP,
            0);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD *))(WdfFunctions_01015 + 640))(
              WdfDriverGlobals,
              v30,
              v44);
      v14 = v17;
      if ( v17 < 0 )
      {
        VpciTraceError("VspEvtDeviceAdd", 484, nullptr, v17);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v14;
        v16 = 14;
        goto LABEL_16;
      }
      v18 = ((__int64 (__fastcall *)(__int64, __int64, WDFDEVICE__ **, int *))HalDispatchTable->HalQuerySystemInformation)(
              27,
              12,
              v12 + 15,
              &v32);
      v14 = v18;
      if ( v18 < 0 )
      {
        VpciTraceError("VspEvtDeviceAdd", 496, nullptr, v18);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v14;
        v16 = 15;
        goto LABEL_16;
      }
      v19 = (_WORD *)v12 + 66;
      for ( i = 64; i != 0; --i )
      {
        *v19 = -1;
        v19 += 2;
      }
      memset(v56, 0, sizeof(v56));
      LODWORD(v56[10]) = -1;
      v56[5] = VspEvtIoDeviceControl;
      v56[0] = 0x200000060LL;
      v55 = 0;
      v52 = 0;
      LODWORD(v56[1]) = 2;
      v51 = 0;
      BYTE5(v56[1]) = 1;
      v54 = 0;
      LODWORD(v51) = 56;
      v53 = 0x400000002LL;
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD *, __int128 *))(WdfFunctions_01015
                                                                                                + 1216))(
              WdfDriverGlobals,
              v30,
              v56,
              &v51);
      v14 = v21;
      if ( v21 < 0 )
      {
        VpciTraceError("VspEvtDeviceAdd", 531, nullptr, v21);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_D(WPP_GLOBAL_Control->DeviceExtension, v22, v23, v24, (unsigned int)&v45, v14);
        return v14;
      }
      KeInitializeGuardedMutex((PKGUARDED_MUTEX)(v12 + 8));
      v43 = nullptr;
      v40 = 0;
      v41 = 0x100000001LL;
      v42 = (unsigned __int64)v30;
      v39 = 0;
      LODWORD(v39) = 56;
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, WDFDEVICE__ **))(WdfFunctions_01015 + 2496))(
              WdfDriverGlobals,
              &v39,
              v12 + 49);
      if ( (v14 & 0x80000000) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v14;
        v16 = 17;
        goto LABEL_16;
      }
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, WDFDEVICE__ **))(WdfFunctions_01015 + 2496))(
              WdfDriverGlobals,
              &v39,
              v12 + 1);
      if ( (v14 & 0x80000000) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v14;
        v16 = 18;
        goto LABEL_16;
      }
      v25 = VspExposeInterfaces(v30);
      v14 = v25;
      if ( v25 < 0 )
      {
        VpciTraceError("VspEvtDeviceAdd", 571, nullptr, v25);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v14;
        v16 = 19;
        goto LABEL_16;
      }
      v26 = VspKsrNotifyRegister((struct _VPCI_VSP_DEVICE_CONTEXT *)v12);
      if ( v26 < 0 )
        VpciTraceInfoMsg("VspEvtDeviceAdd", (void *)0x248, nullptr, "KSR support not installed: 0x%08X", v26);
      v27 = VspPersistentState::Initialize((PVOID *)v12 + 53, v12[52] != nullptr);
      v14 = v27;
      if ( v27 >= 0 )
      {
        VpciPhuCallbackRegister(v12);
        v28 = MuxInitialize(v30, (struct _PROXY_MUX_CONTEXT *)(v12 + 7));
        v8 = v28;
        if ( v28 >= 0 )
          return v8;
        VpciTraceError("VspEvtDeviceAdd", 609, nullptr, v28);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v8;
        v10 = 20;
        goto LABEL_45;
      }
      VpciTraceError("VspEvtDeviceAdd", 590, nullptr, v27);
    }
    else
    {
      VpciTraceError("VspEvtDeviceAdd", 475, nullptr, v13);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 13;
LABEL_16:
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          1,
          v16,
          (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
          v14);
      }
    }
    return v14;
  }
  VpciTraceError("VspEvtDeviceAdd", 443, nullptr, v11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 12;
    goto LABEL_45;
  }
  return v8;
}

// ==================== 0x14002af40: VspEvtDeviceCleanup(void *) ====================
void __fastcall VspEvtDeviceCleanup(void *a1)
{
  __int64 v1; // rbx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  MuxFinalize((SharedProxyMux **)(v1 + 56));
  VspKsrNotifyUnregister((struct _VPCI_VSP_DEVICE_CONTEXT *)v1);
  VspPersistentState::Cleanup((VspPersistentState *)(v1 + 424));
}

// ==================== 0x14002afa0: VspEvtDeviceFileCreate(WDFDEVICE__ *,WDFREQUEST__ *,WDFFILEOBJECT__ *) ====================
void __fastcall VspEvtDeviceFileCreate(WDFDEVICE__ *a1, WDFREQUEST__ *a2, WDFFILEOBJECT__ *a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  signed int v8; // eax
  unsigned int v9; // ebx
  __int16 v10; // dx
  _QWORD *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h]
  __int128 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  _BYTE v17[48]; // [rsp+68h] [rbp-11h] BYREF

  v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   a3,
                   off_1400180A0);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  memset(v6, 0, 0x1D8u);
  v6[10] = v7;
  v6[11] = a3;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v6 + 2);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v6 + 2);
  ExRundownCompleted((PEX_RUNDOWN_REF)v6 + 2);
  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v17,
    (const struct _VSP_FILE_CONTEXT *)v6,
    "FileCreate",
    0,
    false);
  v16 = 0;
  v13 = 0;
  v14 = 0x100000001LL;
  v12 = 0;
  LODWORD(v12) = 56;
  v15 = (unsigned __int64)a3;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         &v12,
         v6 + 54);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 681;
LABEL_3:
    VpciTraceError("VspEvtDeviceFileCreate", v10, (const struct _VSP_FILE_CONTEXT *)v6, v8);
    goto LABEL_11;
  }
  v6[56] = v6 + 55;
  v6[55] = v6 + 55;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         &v12,
         v6 + 57);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 689;
    goto LABEL_3;
  }
  v8 = PickupVidInterfaces(a1, (struct _VID_KM_INTERFACE *)(v6 + 19));
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 696;
    goto LABEL_3;
  }
  *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *))(WdfFunctions_01015 + 1120))(
                WdfDriverGlobals,
                a3)
            + 24) = v6;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v7 + 8),
    0);
  v11 = *(_QWORD **)(v7 + 24);
  if ( *v11 != v7 + 16 )
    __fastfail(3u);
  v6[1] = v11;
  *v6 = v7 + 16;
  *v11 = v6;
  *(_QWORD *)(v7 + 24) = v6;
  VpciUpdateAndTraceHandleCounts((struct _VSP_FILE_CONTEXT *)v6, 1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v7 + 8));
LABEL_11:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, _QWORD))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    a2,
    v9);
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v17, v9);
  VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v17);
}

// ==================== 0x14002b240: VspEvtFileCleanup(WDFFILEOBJECT__ *) ====================
void __fastcall VspEvtFileCleanup(WDFFILEOBJECT__ *a1)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *, void *))(WdfFunctions_01015 + 1616))(
    WdfDriverGlobals,
    a1,
    off_1400180A0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(WPP_GLOBAL_Control->DeviceExtension, v1, v2, v3);
}

// ==================== 0x14002b2b0: VspEvtFileClose(WDFFILEOBJECT__ *) ====================
void __fastcall VspEvtFileClose(WDFFILEOBJECT__ *a1)
{
  char v1; // bp
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // eax
  __int64 (__fastcall *v5)(__int64, __int64, _BYTE *); // rax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  _VIRTUAL_PCI_DEVICE_REFERENCE_REASON v11; // edx
  _QWORD *v12; // rsi
  _QWORD *v13; // rdi
  __int64 v14; // rax
  signed int v15; // eax
  void (__fastcall *v16)(_QWORD); // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  void *v19; // rcx
  int Format; // [rsp+20h] [rbp-88h]
  _BYTE v21[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v22[48]; // [rsp+68h] [rbp-40h] BYREF

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400180A0);
  VpciTraceLoggingActivityFile::VpciTraceLoggingActivityFile(
    (VpciTraceLoggingActivityFile *)v22,
    (const struct _VSP_FILE_CONTEXT *)v2,
    "FileClose",
    0,
    false);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 456),
    0);
  v3 = *(_QWORD *)(v2 + 464);
  if ( v3 != 0 )
  {
    VirtualDeviceLockState(*(struct _VIRTUAL_PCI_DEVICE **)(v2 + 464));
    v4 = *(_DWORD *)(v3 + 104);
    if ( v4 == 3 || v4 == 6 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(v2 + 328);
      v6 = *(_QWORD *)(v2 + 104);
      v21[0] = 0;
      v7 = v5(v6, v3 + 32, v21);
      if ( v7 < 0 )
      {
        v21[0] = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq_guid_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v8,
            v9,
            v10,
            Format,
            v3,
            *(_QWORD *)(v2 + 104),
            v3 + 32,
            v7);
      }
      else if ( v21[0] != 0 )
      {
        v1 = 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq_guid_(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          3,
          22,
          (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
          v3,
          *(_QWORD *)(v2 + 104),
          v3 + 32);
      }
    }
    VirtualDeviceRemove((struct _VIRTUAL_PCI_DEVICE *)v3);
    VirtualDeviceUnLockState((struct _VIRTUAL_PCI_DEVICE *)v3);
    *(_QWORD *)(v2 + 464) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1356), 0xFFFFFFFD);
    VirtualDeviceDereference((struct _VIRTUAL_PCI_DEVICE *)v3, v11);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 456));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v2 + 16));
  VspUnregisterVfLuidForGuestMemoryAccess((struct _VSP_FILE_CONTEXT *)v2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 432),
    0);
  v12 = (_QWORD *)(v2 + 440);
  while ( 1 )
  {
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 == v12 )
      break;
    if ( (_QWORD *)v13[1] != v12 )
      goto LABEL_35;
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13 )
      goto LABEL_35;
    *v12 = v14;
    *(_QWORD *)(v14 + 8) = v12;
    if ( v1 == 0 )
    {
      if ( *((_BYTE *)v13 + 192) != 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      if ( *((_DWORD *)v13 + 10) == 1 )
      {
        v15 = MuxFreeFlexIovDevice((SharedProxyMux **)(*(_QWORD *)(v2 + 80) + 56LL), (_LUID)v13[2], (_LUID)v13[3]);
      }
      else
      {
        if ( *((_DWORD *)v13 + 10) != 2 )
          goto LABEL_25;
        v15 = VpciFreeSriovVf(*(struct _VPCI_VSP_DEVICE_CONTEXT **)(v2 + 80), (const struct _VF_ALLOCATION_ENTRY *)v13);
      }
      if ( v15 < 0 )
        VpciTraceErrorMsg(
          "VspEvtFileClose",
          916,
          (const struct _VSP_FILE_CONTEXT *)v2,
          v15,
          "Provider failed to to free virtual function: ProviderType = %u, DeviceLUID = 0x%8xl'%8xl, VfLUID = 0x%8xl'%8xl, VfIndex = %u",
          *((_DWORD *)v13 + 10),
          *((_DWORD *)v13 + 5),
          *((_DWORD *)v13 + 4),
          *((_DWORD *)v13 + 7),
          *((_DWORD *)v13 + 6),
          *((unsigned __int16 *)v13 + 16));
    }
LABEL_25:
    ExFreePoolWithTag(v13, 0x49435056u);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 432));
  v16 = *(void (__fastcall **)(_QWORD))(v2 + 176);
  if ( v16 != nullptr )
  {
    v16(*(_QWORD *)(v2 + 160));
    *(_QWORD *)(v2 + 176) = 0;
  }
  if ( *(_QWORD *)(v2 + 144) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1360))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v2 + 144));
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v2 + 80) + 8LL),
    0);
  v17 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *(v18 = *(_QWORD **)(v2 + 8)) != v2 )
LABEL_35:
    __fastfail(3u);
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  VpciUpdateAndTraceHandleCounts((struct _VSP_FILE_CONTEXT *)v2, 0xFFFFFFFFLL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v2 + 80) + 8LL));
  v19 = *(void **)(v2 + 416);
  if ( v19 != nullptr )
    ZwClose(v19);
  VpciTraceLoggingActivityFile::Stop((VpciTraceLoggingActivityFile *)v22, 0);
  VpciTraceLoggingActivityFile::~VpciTraceLoggingActivityFile((VpciTraceLoggingActivityFile *)v22);
}

// ==================== 0x14002b6f0: VspExposeInterfaces(WDFDEVICE__ *) ====================
__int64 __fastcall VspExposeInterfaces(WDFDEVICE__ *a1)
{
  __int64 v2; // rax
  signed int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // r9d
  signed int v7; // eax
  _DWORD v9[2]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v10; // [rsp+40h] [rbp-1h]
  void (__fastcall *v11)(void *); // [rsp+48h] [rbp+7h]
  void (__fastcall *v12)(void *); // [rsp+50h] [rbp+Fh]
  __int64 (__fastcall *v13)(struct _VPCI_VSP_DEVICE_CONTEXT *, void (*)(void *, int), void *, _LUID, unsigned __int8, struct _PFN_LIST **); // [rsp+58h] [rbp+17h]
  __int64 (__fastcall *v14)(struct _VPCI_VSP_DEVICE_CONTEXT *, _LUID, __int64, struct _PFN_LIST **, _MDL **); // [rsp+60h] [rbp+1Fh]
  _DWORD v15[2]; // [rsp+68h] [rbp+27h] BYREF
  _DWORD *v16; // [rsp+70h] [rbp+2Fh]
  GUID *v17; // [rsp+78h] [rbp+37h]
  __int64 v18; // [rsp+80h] [rbp+3Fh]
  __int64 v19; // [rsp+88h] [rbp+47h]
  __int64 v20; // [rsp+90h] [rbp+4Fh]

  v9[1] = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140018048);
  v15[1] = 0;
  v18 = 0;
  v20 = 0;
  v19 = 0;
  v10 = v2;
  v11 = FlexIovGuestMemoryAccess_ReferenceInterface;
  v12 = FlexIovGuestMemoryAccess_DereferenceInterface;
  v15[0] = 48;
  v13 = FlexIovGuestMemoryAccess_LockChildRange;
  v14 = FlexIovGuestMemoryAccess_UnlockChildRange;
  v16 = v9;
  v9[0] = 65584;
  v17 = &GUID_DEVINTERFACE_FLEXIBLE_IOV_MEMORY_ACCESS_DEVICE;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _DWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
           WdfDriverGlobals,
           a1,
           &GUID_DEVINTERFACE_FLEXIBLE_IOV_MEMORY_ACCESS_DEVICE,
           0);
    v4 = v7;
    if ( v7 < 0 )
    {
      VpciTraceError("VspExposeInterfaces", 1570, nullptr, v7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 32;
        goto LABEL_7;
      }
    }
  }
  else
  {
    VpciTraceError("VspExposeInterfaces", 1557, nullptr, v3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 31;
LABEL_7:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        1,
        v6,
        (__int64)&WPP_894f91b6515b3b53ccb37292628f02bb_Traceguids,
        v4);
    }
  }
  return v4;
}

// ==================== 0x14002b89c: VspKsrNotifyRegister(_VPCI_VSP_DEVICE_CONTEXT *) ====================
__int64 __fastcall VspKsrNotifyRegister(PCALLBACK_OBJECT *a1)
{
  PCALLBACK_OBJECT *v1; // rdi
  NTSTATUS v3; // eax
  unsigned int v4; // eax
  struct _CALLBACK_OBJECT *v5; // rax
  unsigned int v6; // edi
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v1 = a1 + 51;
  ObjectAttributes.RootDirectory = nullptr;
  v8[1] = L"\\Callback\\SoftRestart";
  v8[0] = 2883626;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  v3 = ExCreateCallback(a1 + 51, &ObjectAttributes, 0, 0);
  if ( v3 < 0 )
  {
    v4 = VpciTraceError("VspKsrNotifyRegister", 2299, nullptr, v3);
LABEL_5:
    v6 = v4;
    VspKsrNotifyUnregister((struct _VPCI_VSP_DEVICE_CONTEXT *)a1);
    return v6;
  }
  v5 = (struct _CALLBACK_OBJECT *)ExRegisterCallback(*v1, (PCALLBACK_FUNCTION)VspKsrNotificationCallback, a1);
  a1[52] = v5;
  if ( v5 == nullptr )
  {
    v4 = VpciTraceErrorMsg(
           "VspKsrNotifyRegister",
           2304,
           nullptr,
           0xC0000001,
           "DeviceContext->KsrCallbackRegistration == nullptr");
    goto LABEL_5;
  }
  return 0;
}

// ==================== 0x14002b9a0: VspKsrNotifyUnregister(_VPCI_VSP_DEVICE_CONTEXT *) ====================
void __fastcall VspKsrNotifyUnregister(struct _VPCI_VSP_DEVICE_CONTEXT *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *((void **)a1 + 52);
  if ( v2 != nullptr )
  {
    ExUnregisterCallback(v2);
    *((_QWORD *)a1 + 52) = 0;
  }
  v3 = *((void **)a1 + 51);
  if ( v3 != nullptr )
  {
    ObfDereferenceObject(v3);
    *((_QWORD *)a1 + 51) = 0;
  }
}

// ==================== 0x14002baa8: WppCleanupKm ====================
void __fastcall WppCleanupKm(__int64 a1)
{
  PDEVICE_OBJECT v1; // rbx

  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v1 != nullptr )
      {
        if ( v1->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v1->Vpb = nullptr;
        }
        v1 = v1->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, a1);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}

// ==================== 0x14002bb58: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(_DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, _VPB **); // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(_DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, _VPB **))pfnEtwRegisterClassicProvider;
        v4->Vpb = nullptr;
        v5(v4->DriverObject, 0, WppClassicProviderCallback, v4, &v4->Vpb);
        v4 = v4->NextDevice;
      }
      while ( v4 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, a1, a2);
    WPP_RECORDER_INITIALIZED = &WPP_MAIN_CB;
  }
}

// ==================== 0x14002bc34: WppLoadTracingSupport ====================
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

// ==================== 0x14002bd80: WppTraceCallback ====================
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

// ==================== 0x14002c08c: wil_details_EvaluateFeatureDependencies ====================
void wil_details_EvaluateFeatureDependencies()
{
  ;
}

// ==================== 0x14002c1a4: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x14002c1dc: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}

// ==================== 0x14002c2f0: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  unsigned __int32 **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = (unsigned __int32 **)&wil_details_featureDescriptors_a;
            i < (unsigned __int32 **)&wil_details_featureDescriptors_a;
            ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = *i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), i[1]);
            for ( i += 7; i < (unsigned __int32 **)&wil_details_featureDescriptors_a; ++i )
            {
              if ( *i != nullptr )
                goto LABEL_15;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}

// ==================== 0x14002c370: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}

// ==================== 0x14002c390: wil_details_ReevaluateOnFeatureConfigurationChange ====================
void wil_details_ReevaluateOnFeatureConfigurationChange()
{
  volatile signed __int32 **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  for ( i = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
        i < (volatile signed __int32 **)&wil_details_featureDescriptors_a;
        ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        break;
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
               v1,
               1,
               &v5,
               &v6);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v6) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v6) & 0xB0 | (4 * (BYTE4(v6) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (volatile signed __int32 **)&wil_details_featureDescriptors_a; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      break;
    }
  }
  wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x14003703c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  bool v3; // al
  signed int v4; // eax
  __int16 v5; // dx
  NTSTATUS v6; // edi
  unsigned __int8 IsSoftBoot; // al
  _DRIVER_OBJECT **v9; // [rsp+48h] [rbp-9h] BYREF
  char v10; // [rsp+50h] [rbp-1h]
  struct _STRING DestinationString; // [rsp+58h] [rbp+7h] BYREF
  __m128i v12; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v13[4]; // [rsp+78h] [rbp+27h] BYREF
  _DRIVER_OBJECT *v14; // [rsp+B8h] [rbp+67h] BYREF

  v14 = DriverObject;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VpciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)v14, (__int64)RegistryPath);
  DestinationString = 0;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
  {
    RtlInitAnsiString(&DestinationString, "vpcivsp.sys");
    v12 = (__m128i)DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)&v12);
  }
  TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_1400180B8);
  wil_InitializeFeatureStaging();
  v10 = 1;
  v9 = &v14;
  memset(&VspFastIoDispatch, 0, sizeof(VspFastIoDispatch));
  v3 = (int)WinHvReportPresentHypervisor() >= 0;
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = v3;
  if ( InitSafeBootMode == 0 && v3 )
  {
    VspFastIoDispatch.SizeOfFastIoDispatch = 224;
    qword_1400182E0 = (__int64)VspFastIoDeviceControl;
    v14->FastIoDispatch = &VspFastIoDispatch;
  }
  v13[1] = VspEvtDeviceAdd;
  v13[0] = 32;
  v13[2] = VspDriverUnload;
  v13[3] = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, _QWORD))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         v14,
         RegistryPath,
         0,
         v13,
         0);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, int, void **))(WdfFunctions_01015 + 1584))(
           WdfDriverGlobals,
           0,
           512,
           512,
           0,
           1229148246,
           &WPP_MAIN_CB.Queue.Wcb.DeviceObject);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, $178C8E784DFB44063357A0503D7C08A7 *))(WdfFunctions_01015 + 2496))(
             WdfDriverGlobals,
             0,
             &WPP_MAIN_CB.Queue);
      if ( v4 >= 0 )
      {
        IsSoftBoot = ExIsSoftBoot();
        VpciTraceInfoMsg("DriverEntry", (void *)0xD8, nullptr, "VPCIVP driver loaded (SoftBoot = %u)", IsSoftBoot);
        v10 = 0;
        v6 = 0;
        goto LABEL_14;
      }
      v5 = 214;
    }
    else
    {
      v5 = 212;
    }
  }
  else
  {
    v5 = 204;
  }
  v6 = VpciTraceError("DriverEntry", v5, nullptr, v4);
LABEL_14:
  wil::details::lambda_call<<lambda_b4310cfa6cc14b43488fd2619fac8fee> >::~lambda_call<<lambda_b4310cfa6cc14b43488fd2619fac8fee> >(&v9);
  return v6;
}

// ==================== 0x1400372b0: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  __int64 v0; // rcx
  _QWORD *v1; // rbx
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+28h] [rbp-38h] BYREF
  int v4; // [rsp+40h] [rbp-20h]
  int v5; // [rsp+44h] [rbp-1Ch]
  int v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+4Ch] [rbp-14h]
  int v8; // [rsp+54h] [rbp-Ch]

  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v0);
  wil_details_EvaluateFeatureDependencies();
  v1 = wil_details_featureDescriptors_a;
  v5 = 0;
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  while ( v1 < wil_details_featureDescriptors_a )
  {
    if ( *v1 != 0 )
      goto LABEL_7;
    ++v1;
  }
  v1 = nullptr;
LABEL_7:
  v3[0] = v1;
  v3[1] = wil_details_featureDescriptors_a;
  v3[2] = 0;
  v4 = 1;
  v6 = 56;
  v7 = 8;
  v8 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v3,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result == 0 )
    return 0;
  g_wil_details_featureUsageProvider = 0;
  return result;
}

// ==================== 0x140037440: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *i; // rbx
  int v1; // eax
  __int64 *v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= wil_details_featureDescriptors_a )
      return;
    if ( *i != 0 )
      break;
  }
LABEL_20:
  if ( i == nullptr )
    return;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)i + 29) != 0 || *((_BYTE *)i + 30) != 0 )
    goto LABEL_14;
  v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
         *((unsigned int *)i + 6),
         (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u,
         &v4,
         &v5);
  if ( v1 != -2147483614 )
  {
    if ( v1 != -1073741275 )
    {
      if ( v1 == 0 )
      {
        v4 = (8 * (BYTE4(v5) & 0xB0 | (4 * (BYTE4(v5) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == 279 )
      {
        v4 = (8 * (BYTE4(v5) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    v4 = 262662;
LABEL_15:
    v2 = (__int64 *)*i;
    i += 7;
    *v2 = v4;
    while ( i < wil_details_featureDescriptors_a )
    {
      if ( *i != 0 )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = (_QWORD *)*i;
  i += 7;
  *v3 = 262662;
  while ( i < wil_details_featureDescriptors_a )
  {
    if ( *i != 0 )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}

