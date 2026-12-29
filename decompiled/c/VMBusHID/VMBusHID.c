// Binary: VMBusHID.sys
// Group:  VMBusHID.c
// Functions: 44

// ==================== 0x1c0001020: BeginShutdown ====================
BOOLEAN __fastcall BeginShutdown(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL i; // al
  KIRQL v4; // bp
  __int64 v5; // rax
  IRP *v6; // rbx
  __int64 v7; // rax
  IRP *v8; // rbx
  __int64 v9; // rax
  IRP *v10; // rbx
  __int64 **v11; // rbx
  __int64 *v12; // r15
  __int64 *v13; // r14
  __int64 *v14; // rax
  __int64 **v15; // rax

  v1 = (KSPIN_LOCK *)(a1 + 40);
  for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40)); ; i = KeAcquireSpinLockRaiseToDpc(v1) )
  {
    v4 = i;
    v5 = IrpQueueRemoveNext((PIO_CSQ)(a1 + 192));
    v6 = (IRP *)v5;
    if ( v5 == 0 )
      break;
    *(_DWORD *)(v5 + 48) = -1073741738;
    KeReleaseSpinLock(v1, v4);
    IofCompleteRequest(v6, 0);
  }
  while ( 1 )
  {
    v7 = IrpQueueRemoveNext((PIO_CSQ)(a1 + 280));
    v8 = (IRP *)v7;
    if ( v7 == 0 )
      break;
    *(_DWORD *)(v7 + 48) = -1073741738;
    KeReleaseSpinLock(v1, v4);
    IofCompleteRequest(v8, 0);
    v4 = KeAcquireSpinLockRaiseToDpc(v1);
  }
  while ( 1 )
  {
    v9 = IrpQueueRemoveNext((PIO_CSQ)(a1 + 368));
    v10 = (IRP *)v9;
    if ( v9 == 0 )
      break;
    *(_DWORD *)(v9 + 48) = -1073741738;
    KeReleaseSpinLock(v1, v4);
    IofCompleteRequest(v10, 0);
    v4 = KeAcquireSpinLockRaiseToDpc(v1);
  }
  v11 = (__int64 **)(a1 + 176);
  if ( *v11 != (__int64 *)v11 )
  {
    v12 = *(__int64 **)(a1 + 184);
    do
    {
      v13 = *v11;
      if ( (__int64 **)(*v11)[1] != v11
        || (v14 = (__int64 *)*v13, *(__int64 **)(*v13 + 8) != v13)
        || (*v11 = v14, v14[1] = (__int64)v11, *(v15 = *(__int64 ***)(a1 + 184)) != (__int64 *)v11) )
      {
        __fastfail(3u);
      }
      *v13 = (__int64)v11;
      v13[1] = (__int64)v15;
      *v15 = v13;
      *(_QWORD *)(a1 + 184) = v13;
      KeReleaseSpinLock(v1, v4);
      IoCancelIrp((PIRP)v13[2]);
      v4 = KeAcquireSpinLockRaiseToDpc(v1);
    }
    while ( v13 != v12 );
  }
  KeReleaseSpinLock(v1, v4);
  return IoCancelIrp(*(PIRP *)(*(_QWORD *)(a1 + 168) + 16LL));
}


// ==================== 0x1c000121c: CompleteShutdown ====================
void __fastcall CompleteShutdown(_QWORD *a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _DWORD *v8; // rdi
  __int64 v9; // rsi
  PVOID *v10; // rbx

  v2 = (_QWORD **)(a1 + 22);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = v2;
    FreeIoPackage(v3);
  }
  v5 = (void *)a1[21];
  if ( v5 != nullptr )
  {
    FreeIoPackage(v5);
    a1[21] = 0;
  }
  v6 = (void *)a1[15];
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x64684D56u);
    a1[15] = 0;
  }
  v7 = (void *)a1[16];
  if ( v7 != nullptr )
  {
    ExFreePoolWithTag(v7, 0x64684D56u);
    a1[16] = 0;
  }
  v8 = a1 + 158;
  v9 = 100;
  v10 = (PVOID *)(a1 + 58);
  do
  {
    if ( *v10 != nullptr )
    {
      ExFreePoolWithTag(*v10, 0x64684D56u);
      *v10 = nullptr;
    }
    *v8 = 0;
    ++v10;
    ++v8;
    --v9;
  }
  while ( v9 != 0 );
}


// ==================== 0x1c0001320: DispatchSystemControl ====================
NTSTATUS __fastcall DispatchSystemControl(__int64 a1, IRP *a2)
{
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 64) + 8LL), a2);
}


// ==================== 0x1c0001350: DispatchInternalIoctl ====================
__int64 __fastcall DispatchInternalIoctl(__int64 a1, IRP *a2)
{
  __int64 v4; // rbp
  NTSTATUS v5; // eax
  unsigned int v6; // edi
  unsigned int HidDescriptor; // eax

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter InternalIoctl\n");
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL);
  v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 8), a2, &File, 1u, 0x20u);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: InternalIoctl: Failed to acquire remove lock: %x\n\n", v5);
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
    return v6;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 48) - 5) > 1 )
  {
    switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
    {
      case 0xB0003u:
        if ( g_TracingEnabled != 0 )
          DbgPrint(
            "VMBusHID: IOCTL_HID_GET_DEVICE_DESCRIPTOR\n",
            a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 720899);
        HidDescriptor = GetHidDescriptor(a1, a2);
        break;
      case 0xB0007u:
        if ( g_TracingEnabled != 0 )
          DbgPrint(
            "VMBusHID: IOCTL_HID_GET_REPORT_DESCRIPTOR\n",
            a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 720903);
        HidDescriptor = GetReportDescriptor(a1, a2);
        break;
      case 0xB000Bu:
        if ( g_TracingEnabled != 0 )
          DbgPrint(
            "VMBusHID: IOCTL_HID_READ_REPORT\n",
            a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 720907);
        HidDescriptor = ReadReport(a1, a2);
        break;
      case 0xB0027u:
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: IOCTL_HID_GET_DEVICE_ATTRIBUTES\n");
        HidDescriptor = GetDeviceAttributes(a1, a2);
        break;
      default:
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: Unsupported internal IOCTL.\n");
        v6 = 0xC00000BB;
        goto LABEL_29;
    }
    v6 = HidDescriptor;
    goto LABEL_30;
  }
  v6 = 0xC0000056;
LABEL_29:
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 0);
LABEL_30:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 8), a2, 0x20u);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit InternalIoctl\n");
  return v6;
}


// ==================== 0x1c0001570: DispatchPower ====================
NTSTATUS __fastcall DispatchPower(__int64 a1, IRP *a2)
{
  NTSTATUS v4; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v7; // rax
  bool v8; // zf

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter Power\n");
  v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL) + 8LL), a2, &File, 1u, 0x20u);
  if ( v4 >= 0 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v7[-1].Context = nullptr;
    v8 = g_TracingEnabled == 0;
    v7[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PowerComplete;
    v7[-1].Control = 0xE0u;
    if ( !v8 )
      DbgPrint("VMBusHID: Exit Power\n");
    return PoCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 64) + 8LL), a2);
  }
  else
  {
    PoStartNextPowerIrp(a2);
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: Power: Failed to acquire remove lock: %x\n\n", v4);
    a2->IoStatus.Status = v4;
    IofCompleteRequest(a2, 0);
    return v4;
  }
}


// ==================== 0x1c00016b0: PnPStartComplete ====================
__int64 __fastcall PnPStartComplete(PDEVICE_OBJECT DeviceObject, PIRP Irp, struct _KEVENT *Context)
{
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter PnPComplete\n");
  if ( Irp->PendingReturned != 0 )
    KeSetEvent(Context, 0, 0);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit PnPComplete\n");
  return 3221225494LL;
}


// ==================== 0x1c0001730: PowerComplete ====================
__int64 __fastcall PowerComplete(PDEVICE_OBJECT DeviceObject, _DWORD *Tag)
{
  char *v2; // r8
  int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rax

  v2 = (char *)(Tag + 46);
  v4 = Tag[12];
  v6 = *((_QWORD *)DeviceObject->DeviceExtension + 2);
  if ( *((_BYTE *)Tag + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)v2 + 3LL) |= 1u;
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 1LL) == 2 && *(_DWORD *)(v7 + 16) == 1 )
    {
      v8 = *(_DWORD *)(v7 + 24);
      if ( v8 == 1 )
      {
        if ( *(_DWORD *)(v6 + 56) != 1 )
          v4 = Startup(DeviceObject);
      }
      else if ( v8 == 4 && *(_DWORD *)(v6 + 56) != 4 )
      {
        BeginShutdown(v6);
        v9 = *(_QWORD *)(v6 + 168);
        v4 = 0;
        *(_BYTE *)(v6 + 112) = 0;
        *(_DWORD *)(v9 + 32) = 2;
      }
      PoSetPowerState(DeviceObject, DevicePowerState, *(POWER_STATE *)(v7 + 24));
    }
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 8), Tag, 0x20u);
  return (unsigned int)v4;
}


// ==================== 0x1c0001814: Startup ====================
__int64 __fastcall Startup(_QWORD *Context)
{
  int v1; // ebx
  __int64 v3; // rsi

  v1 = 0;
  v3 = *(_QWORD *)(Context[8] + 16LL);
  if ( *(_BYTE *)(v3 + 112) != 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: PnP Stop/Start detected.\n");
  }
  else
  {
    *(_BYTE *)(v3 + 112) = 1;
    KeResetEvent((PRKEVENT)(v3 + 64));
    KeResetEvent((PRKEVENT)(v3 + 88));
    v1 = DoProtocolNegotiation(Context);
    if ( v1 >= 0 )
      return (unsigned int)WaitForDeviceInformation(Context);
  }
  return (unsigned int)v1;
}


// ==================== 0x1c00018a8: GetDeviceAttributes ====================
__int64 __fastcall GetDeviceAttributes(__int64 a1, IRP *a2)
{
  unsigned int v2; // edi
  _WORD *UserBuffer; // rdx
  _WORD *v6; // rcx

  v2 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter GetDeviceAttributes\n\n");
  UserBuffer = a2->UserBuffer;
  v6 = *(_WORD **)(*(_QWORD *)(a1 + 64) + 16LL);
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 0x20 )
  {
    a2->IoStatus.Information = 32;
    *(_DWORD *)UserBuffer = 32;
    UserBuffer[2] = v6[70];
    UserBuffer[3] = v6[71];
    UserBuffer[4] = v6[72];
  }
  else
  {
    a2->IoStatus.Information = 0;
    v2 = 0xC0000023;
  }
  a2->IoStatus.Status = v2;
  IofCompleteRequest(a2, 0);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit GetDeviceAttributes\n\n");
  return v2;
}


// ==================== 0x1c0001978: GetHidDescriptor ====================
__int64 __fastcall GetHidDescriptor(__int64 a1, IRP *a2)
{
  unsigned int v2; // edi
  ULONG Length; // r8d
  ULONG_PTR v6; // rsi
  unsigned __int8 *v7; // rdx
  ULONG v8; // eax

  v2 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter GetHidDescriptor\n\n");
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length != 0 )
  {
    v7 = *(unsigned __int8 **)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL) + 120LL);
    v8 = *v7;
    if ( Length <= v8 )
      v8 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
    v6 = v8;
    memmove(a2->UserBuffer, v7, v8);
  }
  else
  {
    v2 = 0xC0000023;
    v6 = 0;
  }
  a2->IoStatus.Information = v6;
  a2->IoStatus.Status = v2;
  IofCompleteRequest(a2, 0);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit GetHidDescriptor\n\n");
  return v2;
}


// ==================== 0x1c0001a38: GetReportDescriptor ====================
__int64 __fastcall GetReportDescriptor(__int64 a1, IRP *a2)
{
  unsigned int v2; // edi
  __int64 v5; // r9
  ULONG Length; // edx
  ULONG_PTR v7; // rsi
  ULONG v8; // ecx

  v2 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter GetReportDescriptor\n\n");
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length != 0 )
  {
    v8 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 120) + 7LL);
    if ( Length <= v8 )
      v8 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
    v7 = v8;
    memmove(a2->UserBuffer, *(const void **)(v5 + 128), v8);
  }
  else
  {
    v2 = 0xC0000023;
    v7 = 0;
  }
  a2->IoStatus.Information = v7;
  a2->IoStatus.Status = v2;
  IofCompleteRequest(a2, 0);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit GetReportDescriptor\n\n");
  return v2;
}


// ==================== 0x1c0001afc: ReadReport ====================
__int64 __fastcall ReadReport(__int64 a1, IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  KSPIN_LOCK *v6; // r12
  KIRQL v7; // al
  PVOID UserBuffer; // r13
  char v9; // r15
  __int64 v10; // rax
  __int64 v11; // r14
  size_t v12; // rdi
  void *v13; // r12
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  unsigned int Length; // [rsp+68h] [rbp+10h]

  v4 = 259;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter ReadReport\n\n");
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL);
  v6 = (KSPIN_LOCK *)(v5 + 40);
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 40));
  UserBuffer = a2->UserBuffer;
  v9 = 0;
  NewIrql = v7;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter InputReportCacheRetrieve\n\n");
  v10 = *(unsigned int *)(v5 + 456);
  v11 = (unsigned int)v10;
  if ( *(_DWORD *)(v5 + 460) != (_DWORD)v10 || *(_DWORD *)(v5 + 4 * v10 + 1264) != 0 )
  {
    v12 = *(unsigned int *)(v5 + 4 * v10 + 1264);
    v13 = *(void **)(v5 + 8 * v10 + 464);
    if ( ((_DWORD)v12 == 0 || v13 == nullptr) && g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: InputReportCacheRetrieve: Inconsistent indexes\n\n");
    if ( UserBuffer != nullptr && Length >= (unsigned int)v12 )
    {
      v9 = 1;
      memmove(UserBuffer, v13, v12);
      ExFreePoolWithTag(v13, 0x64684D56u);
      v6 = (KSPIN_LOCK *)(v5 + 40);
      *(_QWORD *)(v5 + 8 * v11 + 464) = 0;
      *(_DWORD *)(v5 + 4 * v11 + 1264) = 0;
      if ( ++*(_DWORD *)(v5 + 456) >= 0x64u )
        *(_DWORD *)(v5 + 456) = 0;
    }
    else
    {
      v6 = (KSPIN_LOCK *)(v5 + 40);
    }
  }
  else
  {
    LODWORD(v12) = 0;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit InputReportCacheRetrieve\n\n");
  if ( v9 == 0 && (_DWORD)v12 == 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: ReadReport: No cached reports\n\n");
    if ( (unsigned int)(*(_DWORD *)(v5 + 48) - 5) <= 1 )
    {
      v4 = -1073741738;
    }
    else
    {
      v4 = IrpQueueInsert((PIO_CSQ)(v5 + 192), a2);
      if ( v4 >= 0 )
        v4 = 259;
    }
  }
  KeReleaseSpinLock(v6, NewIrql);
  if ( v4 >= 0 )
  {
    if ( v9 != 0 )
    {
      if ( g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: ReadReport: Success\n\n");
      v4 = 0;
      a2->IoStatus.Information = (unsigned int)v12;
      goto LABEL_35;
    }
    if ( (_DWORD)v12 != 0 )
    {
      v4 = -1073741789;
      a2->IoStatus.Information = (unsigned int)v12;
LABEL_35:
      a2->IoStatus.Status = v4;
      IofCompleteRequest(a2, 0);
LABEL_36:
      if ( g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: Exit ReadReport\n\n");
      return (unsigned int)v4;
    }
  }
  if ( v4 == 259 )
    goto LABEL_36;
  goto LABEL_35;
}


// ==================== 0x1c0001d60: OnInitialDeviceInfo ====================
__int64 __fastcall OnInitialDeviceInfo(__int64 a1, __int64 a2)
{
  bool v4; // zf
  size_t v5; // r14
  void *Pool2; // rax
  int v7; // ebx
  unsigned __int8 *v8; // rax
  void *v9; // rax
  void *v10; // rcx
  _DWORD Src[2]; // [rsp+40h] [rbp-28h] BYREF
  char v13; // [rsp+48h] [rbp-20h]

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter OnInitialDeviceInfo\n\n");
  v4 = g_TracingEnabled == 0;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a2 + 24);
  if ( !v4 )
    DbgPrint(
      "VMBusHID: \nDevice Attributes:\n\tSize: %d\n\tVendorID: %d\n\tProductID: %d\n\tVersion: %d\n\n\n",
      *(_DWORD *)(a1 + 136),
      *(unsigned __int16 *)(a1 + 140),
      *(unsigned __int16 *)(a1 + 142),
      *(unsigned __int16 *)(a1 + 144));
  v5 = *(unsigned __int8 *)(a2 + 40);
  Pool2 = (void *)ExAllocatePool2(64, v5, 1684557142);
  *(_QWORD *)(a1 + 120) = Pool2;
  if ( Pool2 == nullptr )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: OnInitialDeviceInfo: Unable to allocate a HID_DESCRIPTOR\n\n");
LABEL_8:
    v7 = -1073741670;
    goto LABEL_16;
  }
  memmove(Pool2, (const void *)(a2 + 40), v5);
  if ( g_TracingEnabled != 0 )
  {
    v8 = *(unsigned __int8 **)(a1 + 120);
    DbgPrint(
      "VMBusHID: \n"
      "HidDescriptor:\n"
      "\tLength: %d\n"
      "\tType: %d\n"
      "\tcdHID: %d\n"
      "\tCountry: %d\n"
      "\tNumDescr: %d\n"
      "\t[0]ReportType: %d\n"
      "\n"
      "\n",
      *v8,
      v8[1],
      *((unsigned __int16 *)v8 + 1),
      v8[4],
      v8[5],
      v8[6]);
  }
  v9 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)(a2 + 47), 1684557142);
  *(_QWORD *)(a1 + 128) = v9;
  if ( v9 == nullptr )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: OnInitialDeviceInfo: Unable to allocate a report descriptor\n\n");
    goto LABEL_8;
  }
  memmove(v9, (const void *)(v5 + a2 + 40), *(unsigned __int16 *)(a2 + 47));
  v10 = *(void **)a1;
  Src[0] = 3;
  Src[1] = 1;
  v13 = 0;
  v7 = SendVMBusMessage(v10, Src, 9u);
  if ( v7 >= 0 )
    KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
LABEL_16:
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit OnInitialDeviceInfo\n\n");
  return (unsigned int)v7;
}


// ==================== 0x1c0001f70: OnInputReport ====================
__int64 __fastcall OnInputReport(__int64 a1, __int64 a2)
{
  int v4; // edi
  char v5; // bp
  KSPIN_LOCK *v6; // rax
  struct _IO_CSQ *v7; // rsi
  IRP *v8; // rsi
  size_t v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  void *v12; // rcx
  void *Pool2; // rax
  void *v14; // rbp
  ULONG_PTR Length; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v4 = 0;
  v5 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter OnInputReport\n\n");
  v6 = (KSPIN_LOCK *)(a1 + 40);
  v7 = (struct _IO_CSQ *)(a1 + 192);
  do
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(v6);
    v8 = (IRP *)IrpQueueRemoveNext(v7);
    if ( v8 == nullptr )
    {
      v4 = 0;
      v9 = *(unsigned int *)(a2 + 4);
      if ( g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: Enter InputReportCacheSave\n\n");
      v10 = *(unsigned int *)(a1 + 460);
      v11 = *(unsigned int *)(a1 + 456);
      if ( (_DWORD)v10 == (_DWORD)v11 && *(_DWORD *)(a1 + 4 * v11 + 1264) != 0 )
      {
        v12 = *(void **)(a1 + 8 * v11 + 464);
        *(_QWORD *)(a1 + 8 * v11 + 464) = 0;
        *(_DWORD *)(a1 + 4 * v11 + 1264) = 0;
        ExFreePoolWithTag(v12, 0x64684D56u);
        if ( ++*(_DWORD *)(a1 + 456) >= 0x64u )
          *(_DWORD *)(a1 + 456) = 0;
      }
      Pool2 = (void *)ExAllocatePool2(64, v9, 1684557142);
      v14 = Pool2;
      if ( Pool2 != nullptr )
      {
        memmove(Pool2, (const void *)(a2 + 8), v9);
        *(_QWORD *)(a1 + 8 * v10 + 464) = v14;
        *(_DWORD *)(a1 + 4 * v10 + 1264) = v9;
        if ( ++*(_DWORD *)(a1 + 460) >= 0x64u )
          *(_DWORD *)(a1 + 460) = 0;
      }
      else
      {
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: InputReportCacheSave: Unable to allocate report cache space.\n\n");
        v4 = -1073741670;
      }
      if ( g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: Exit InputReportCacheSave\n\n");
      if ( v4 >= 0 && g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: OnInputReport: Cached.\n\n");
      v5 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), NewIrql);
    if ( v8 != nullptr )
    {
      Length = v8->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( (unsigned int)Length >= *(_DWORD *)(a2 + 4) )
      {
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: OnInputReport: Success.\n\n");
        memmove(v8->UserBuffer, (const void *)(a2 + 8), *(unsigned int *)(a2 + 4));
        v8->IoStatus.Information = Length;
        v5 = 1;
        v4 = 0;
      }
      else
      {
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: OnInputReport: IRP Buffer too small.\n\n");
        v4 = -1073741789;
      }
      v8->IoStatus.Status = v4;
      IofCompleteRequest(v8, 0);
    }
    v6 = (KSPIN_LOCK *)(a1 + 40);
    v7 = (struct _IO_CSQ *)(a1 + 192);
  }
  while ( v5 == 0 );
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit OnInputReport\n\n");
  return (unsigned int)v4;
}


// ==================== 0x1c0002220: OnProtocolResponse ====================
__int64 __fastcall OnProtocolResponse(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter OnProtocolResponse\n\n");
  if ( *(_BYTE *)(a2 + 12) != 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint(
        "VMBusHID: The protocol request was approved for version %d.%d.\n\n",
        *(unsigned __int16 *)(a2 + 10),
        *(unsigned __int16 *)(a2 + 8));
    *(_BYTE *)(a1 + 113) = 1;
    KeSetEvent((PRKEVENT)(a1 + 64), 0, 0);
  }
  else
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint(
        "VMBusHID: The protocol request was not approved for version %d.%d!!!\n\n",
        *(unsigned __int16 *)(a2 + 10),
        *(unsigned __int16 *)(a2 + 8));
    *(_BYTE *)(a1 + 113) = 0;
    KeSetEvent((PRKEVENT)(a1 + 64), 0, 0);
    v2 = 0xC0000001;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit OnProtocolResponse\n\n");
  return v2;
}


// ==================== 0x1c0002320: CsqAcquireLock ====================
void __fastcall CsqAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  KIRQL v4; // al
  bool v5; // zf

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqAcquireLock\n\n");
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Csq[1].CsqRemoveIrp);
  v5 = g_TracingEnabled == 0;
  *Irql = v4;
  if ( !v5 )
    DbgPrint("VMBusHID: Exit CsqAcquireLock\n\n");
}


// ==================== 0x1c0002390: CsqCompleteCanceledIrp ====================
void __fastcall CsqCompleteCanceledIrp(PIO_CSQ Csq, PIRP Irp)
{
  struct _LIST_ENTRY *Flink; // rcx

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqCompleteCanceledIrp\n\n");
  Flink = Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  if ( Flink != nullptr )
  {
    ExFreePoolWithTag(Flink, 0x64684D56u);
    Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = nullptr;
  }
  Irp->IoStatus.Status = -1073741536;
  IofCompleteRequest(Irp, 0);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit CsqCompleteCanceledIrp\n\n");
}


// ==================== 0x1c0002420: CsqInsertIrp ====================
void __fastcall CsqInsertIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  struct _LIST_ENTRY *v4; // rdx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  bool v6; // zf

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqInsertIrp\n\n");
  v4 = (struct _LIST_ENTRY *)Csq[1].CsqInsertIrp;
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
  if ( (struct _IO_CSQ *)v4->Flink != &Csq[1] )
    __fastfail(3u);
  v6 = g_TracingEnabled == 0;
  p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)&Csq[1];
  Irp->Tail.Overlay.ListEntry.Blink = v4;
  v4->Flink = &p_ListEntry->ListEntry;
  Csq[1].CsqInsertIrp = (PIO_CSQ_INSERT_IRP)p_ListEntry;
  if ( !v6 )
    DbgPrint("VMBusHID: Exit CsqInsertIrp\n\n");
}


// ==================== 0x1c00024b0: CsqPeekNextIrp ====================
struct _LIST_ENTRY **__fastcall CsqPeekNextIrp(PIO_CSQ Csq, PIRP Irp, PVOID PeekContext)
{
  struct _LIST_ENTRY **p_Blink; // rbx
  struct _IO_CSQ *v6; // rcx

  p_Blink = nullptr;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqPeekNextIrp\n\n", Irp, PeekContext);
  v6 = *(struct _IO_CSQ **)&Csq[1].Type;
  if ( v6 != &Csq[1] )
  {
    if ( Irp != nullptr )
      p_Blink = &Irp->Tail.Overlay.ListEntry.Flink[-11].Blink;
    else
      p_Blink = (struct _LIST_ENTRY **)&v6[-3].CsqPeekNextIrp;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit CsqPeekNextIrp\n\n", Irp, PeekContext);
  return p_Blink;
}


// ==================== 0x1c0002540: CsqReleaseLock ====================
void __fastcall CsqReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqReleaseLock\n\n");
  KeReleaseSpinLock((PKSPIN_LOCK)&Csq[1].CsqRemoveIrp, Irql);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit CsqReleaseLock\n\n");
}


// ==================== 0x1c00025b0: CsqRemoveIrp ====================
void __fastcall CsqRemoveIrp(PIO_CSQ Csq, PIRP Irp)
{
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  bool v5; // zf

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter CsqRemoveIrp\n\n");
  Flink = Irp->Tail.Overlay.ListEntry.Flink;
  if ( (PVOID *)Flink->Blink != &Irp->Tail.CompletionKey + 6
    || (PVOID *)(Blink = Irp->Tail.Overlay.ListEntry.Blink)->Flink != &Irp->Tail.CompletionKey + 6 )
  {
    __fastfail(3u);
  }
  v5 = g_TracingEnabled == 0;
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( !v5 )
    DbgPrint("VMBusHID: Exit CsqRemoveIrp\n\n");
}


// ==================== 0x1c0002628: IrpQueueInsert ====================
__int64 __fastcall IrpQueueInsert(PIO_CSQ Csq, PIRP Irp)
{
  unsigned int v2; // ebx
  struct _LIST_ENTRY *Pool2; // rax

  v2 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter IrpQueueInsert\n\n");
  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(64, 24, 1684557142);
  if ( Pool2 != nullptr )
  {
    Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = Pool2;
    IoCsqInsertIrp(Csq, Irp, (PIO_CSQ_IRP_CONTEXT)Pool2);
  }
  else
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: IrpQueueInsert: Unable to allocate context.\n\n");
    v2 = 0xC000009A;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit IrpQueueInsert\n\n");
  return v2;
}


// ==================== 0x1c00026ec: IrpQueueRemoveNext ====================
PIRP __fastcall IrpQueueRemoveNext(PIO_CSQ Csq)
{
  PIRP v2; // rax
  PIRP v3; // rbx

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter IrpQueueRemoveNext\n\n");
  v2 = IoCsqRemoveNextIrp(Csq, nullptr);
  v3 = v2;
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink, 0x64684D56u);
    v3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = nullptr;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit IrpQueueRemoveNext\n\n");
  return v3;
}


// ==================== 0x1c0002770: AllocateIoPackage ====================
void *__fastcall AllocateIoPackage(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 v5; // rdi
  __int64 Pool2; // rax
  __int64 v9; // r8
  void *v10; // rbx

  v5 = a4;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter AllocateIoPackage\n\n");
  Pool2 = ExAllocatePool2(64, v5 + 39, 1684557142);
  v10 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    LOBYTE(v9) = a3;
    if ( (int)InitializeIoPackage(a1, a2, v9, (unsigned int)v5, Pool2) < 0 )
    {
      FreeIoPackage(v10);
      v10 = nullptr;
    }
  }
  else
  {
    if ( g_TracingEnabled == 0 )
      return v10;
    DbgPrint("VMBusHID: AllocateIoPackage: Unable to allocate an IO_PACKAGE\n\n");
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit AllocateIoPackage\n\n");
  return v10;
}


// ==================== 0x1c0002858: FreeIoPackage ====================
void __fastcall FreeIoPackage(_QWORD *P)
{
  struct _MDL *v2; // rcx
  IRP *v3; // rcx

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter FreeIoPackage\n\n");
  if ( P != nullptr )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: Enter ClearIoPackage\n\n");
    v2 = (struct _MDL *)P[3];
    if ( v2 != nullptr )
      IoFreeMdl(v2);
    v3 = (IRP *)P[2];
    if ( v3 != nullptr )
      IoFreeIrp(v3);
    *(_OWORD *)P = 0;
    *((_OWORD *)P + 1) = 0;
    P[4] = 0;
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: Exit ClearIoPackage\n\n");
    ExFreePoolWithTag(P, 0x64684D56u);
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit FreeIoPackage\n\n");
}


// ==================== 0x1c0002934: GetVMBusMessage ====================
__int64 __fastcall GetVMBusMessage(struct _DEVICE_OBJECT *Context)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  KIRQL v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter GetVMBusMessage\n\n");
  v2 = *((_QWORD *)Context->DeviceExtension + 2);
  while ( 1 )
  {
    v3 = 0;
    memset((void *)(*(_QWORD *)(v2 + 168) + 36LL), 0, 0x240u);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 40));
    if ( (unsigned int)(*(_DWORD *)(v2 + 48) - 5) <= 1 )
    {
      v3 = 0xC0000056;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v2 + 168) + 32LL), 1);
      IoReuseIrp(*(PIRP *)(*(_QWORD *)(v2 + 168) + 16LL), 0);
      v5 = *(_QWORD *)(v2 + 168);
      v6 = *(_QWORD *)(v5 + 24);
      if ( (*(_BYTE *)(v6 + 10) & 0x20) != 0 )
        MmUnmapLockedPages(*(PVOID *)(v6 + 24), *(PMDL *)(v5 + 24));
      v7 = *(_QWORD *)(v2 + 168);
      v8 = *(_QWORD *)(v7 + 24);
      *(_QWORD *)v8 = 0;
      *(_WORD *)(v8 + 8) = 8 * (((unsigned __int16)(((v7 + 36) & 0xFFF) + 4671) >> 12) + 6);
      v7 += 36;
      *(_WORD *)(v8 + 10) = 0;
      *(_DWORD *)(v8 + 44) = v7 & 0xFFF;
      *(_QWORD *)(v8 + 32) = v7 & 0xFFFFFFFFFFFFF000uLL;
      *(_DWORD *)(v8 + 40) = 576;
      MmBuildMdlForNonPagedPool(*(PMDL *)(*(_QWORD *)(v2 + 168) + 24LL));
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 168) + 16LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(v2 + 168) + 24LL);
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 168) + 16LL) + 184LL);
      *(_BYTE *)(v9 - 72) = 3;
      *(_DWORD *)(v9 - 64) = 576;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 40), v4);
    if ( (v3 & 0x80000000) != 0 )
      break;
    v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 8), *(PVOID *)(*(_QWORD *)(v2 + 168) + 16LL), &File, 1u, 0x20u);
    v3 = v10;
    if ( v10 < 0 )
    {
      if ( g_TracingEnabled == 0 )
        return v3;
      DbgPrint("VMBusHID: GetVMBusMessage: Unable to acquire remove lock: %x\n\n", (unsigned int)v10);
      break;
    }
    v11 = IoSetCompletionRoutineEx(
            Context,
            *(PIRP *)(*(_QWORD *)(v2 + 168) + 16LL),
            OnReceiveVMBusMessage,
            Context,
            1u,
            1u,
            1u);
    v3 = v11;
    if ( v11 < 0 )
    {
      if ( g_TracingEnabled == 0 )
        return v3;
      DbgPrint("VMBusHID: GetVMBusMessage: Unable to set completion routine: %x\n\n", (unsigned int)v11);
      break;
    }
    v12 = IofCallDriver(*((PDEVICE_OBJECT *)Context->DeviceExtension + 1), *(PIRP *)(*(_QWORD *)(v2 + 168) + 16LL));
    v3 = v12;
    if ( v12 < 0 )
    {
      if ( g_TracingEnabled == 0 )
        return v3;
      DbgPrint("VMBusHID: GetVMBusMessage: IoCallDriver Failed: %x\n\n", (unsigned int)v12);
      break;
    }
    if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v2 + 168) + 32LL), 2) != 3 )
    {
      if ( g_TracingEnabled == 0 )
        return v3;
      DbgPrint("VMBusHID: GetVMBusMessage: IoCallDriver async return\n\n");
      break;
    }
    if ( g_TracingEnabled != 0 )
      DbgPrint(
        "VMBusHID: GetVMBusMessage: IoCallDriver sync return with %x\n\n",
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 168) + 16LL) + 48LL));
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit GetVMBusMessage\n\n");
  return v3;
}


// ==================== 0x1c0002c44: InitializeIoPackage ====================
__int64 __fastcall InitializeIoPackage(_QWORD *a1, IO_COMPLETION_ROUTINE *a2, char a3, ULONG a4, __int64 a5)
{
  unsigned int v5; // ebx
  PIRP Irp; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v12; // rcx
  struct _MDL *Mdl; // rax

  v5 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter InitializeIoPackage\n\n");
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1[8] + 8LL) + 76LL), 0);
  *(_QWORD *)(a5 + 16) = Irp;
  if ( Irp == nullptr )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: InitializeIoPackage: Unable to allocate an IRP.\n\n");
LABEL_6:
    v5 = 0xC000009A;
    goto LABEL_11;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = a2;
  CurrentStackLocation[-1].Context = a1;
  CurrentStackLocation[-1].Control = 0xE0u;
  v12 = *(_QWORD *)(*(_QWORD *)(a5 + 16) + 184LL);
  *(_BYTE *)(v12 - 72) = 4 - (a3 != 0);
  *(_DWORD *)(v12 - 64) = a4;
  Mdl = IoAllocateMdl((PVOID)(a5 + 36), a4, 0, 0, *(PIRP *)(a5 + 16));
  *(_QWORD *)(a5 + 24) = Mdl;
  if ( Mdl == nullptr )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: InitializeIoPackage: Unable to allocate a MDL.\n\n");
    goto LABEL_6;
  }
  MmBuildMdlForNonPagedPool(Mdl);
LABEL_11:
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit InitializeIoPackage\n\n");
  return v5;
}


// ==================== 0x1c0002d90: OnReceiveVMBusMessage ====================
__int64 __fastcall OnReceiveVMBusMessage(PDEVICE_OBJECT DeviceObject, PIRP Irp, struct _DEVICE_OBJECT *Context)
{
  PMDL MdlAddress; // rcx
  __int64 v6; // rdi
  int *MappedSystemVa; // rdx
  NTSTATUS Status; // eax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64); // rax
  int v11; // eax

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter OnReceiveVMBusMessage\n\n");
  MdlAddress = Irp->MdlAddress;
  v6 = *((_QWORD *)Context->DeviceExtension + 2);
  if ( (MdlAddress->MdlFlags & 5) != 0 )
    MappedSystemVa = (int *)MdlAddress->MappedSystemVa;
  else
    MappedSystemVa = (int *)MmMapLockedPagesSpecifyCache(
                              MdlAddress,
                              0,
                              MmCached,
                              nullptr,
                              0,
                              ExDefaultMdlProtection | 0x40000020u);
  if ( MappedSystemVa != nullptr )
  {
    Status = Irp->IoStatus.Status;
    if ( Status >= 0 )
    {
      if ( Irp->IoStatus.Information != 0 )
      {
        if ( Irp->Cancel != 0 )
        {
          if ( g_TracingEnabled != 0 )
            DbgPrint("VMBusHID: OnReceiveVMBusMessage: IRP Cancelled\n\n");
        }
        else
        {
          v9 = *MappedSystemVa;
          if ( (unsigned int)v9 < 5 && (v10 = (__int64 (__fastcall *)(__int64))InputMessageHandlers[v9]) != nullptr )
          {
            v11 = v10(v6);
            if ( v11 < 0 && g_TracingEnabled != 0 )
              DbgPrint("VMBusHID: OnReceiveVMBusMessage: Callback routine failed: %x\n\n", (unsigned int)v11);
          }
          else if ( g_TracingEnabled != 0 )
          {
            DbgPrint("VMBusHID: OnReceiveVMBusMessage: Invalid header type received\n\n");
          }
        }
      }
      else if ( g_TracingEnabled != 0 )
      {
        DbgPrint("VMBusHID: OnReceiveVMBusMessage: IRP zero length read.\n\n");
      }
    }
    else if ( g_TracingEnabled != 0 )
    {
      DbgPrint("VMBusHID: OnReceiveVMBusMessage: IRP Failed: %x\n\n", (unsigned int)Status);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 168) + 32LL), 3, 1) != 1
      && (unsigned int)(*(_DWORD *)(v6 + 48) - 5) > 1 )
    {
      GetVMBusMessage(Context);
    }
  }
  else if ( g_TracingEnabled != 0 )
  {
    DbgPrint("VMBusHID: OnReceiveVMBusMessage: Unable to retrieve payload.\n\n");
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 8), Irp, 0x20u);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit OnReceiveVMBusMessage\n\n");
  return 3221225494LL;
}


// ==================== 0x1c0002f60: OnSentVMBusMessage ====================
__int64 __fastcall OnSentVMBusMessage(PDEVICE_OBJECT DeviceObject, PIRP Irp, _QWORD *Context)
{
  char *v3; // rbx
  char v4; // bp
  PMDL MdlAddress; // rcx
  __int64 v8; // rdi
  char *MappedSystemVa; // rax
  KIRQL v10; // dl
  __int64 v11; // rcx
  _QWORD *v12; // rax

  v3 = nullptr;
  v4 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter OnSentVMBusMessage\n\n");
  MdlAddress = Irp->MdlAddress;
  v8 = *(_QWORD *)(Context[8] + 16LL);
  if ( (MdlAddress->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                               MdlAddress,
                               0,
                               MmCached,
                               nullptr,
                               0,
                               ExDefaultMdlProtection | 0x40000020u);
  if ( MappedSystemVa != nullptr )
  {
    v3 = MappedSystemVa - 36;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 40));
    if ( (unsigned int)(*(_DWORD *)(v8 + 48) - 5) > 1 )
    {
      v11 = *(_QWORD *)v3;
      if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (char *)*(v12 = *((_QWORD **)v3 + 1)) != v3 )
        __fastfail(3u);
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
    }
    else
    {
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 40), v10);
  }
  else
  {
    if ( g_TracingEnabled == 0 )
      goto LABEL_23;
    DbgPrint("VMBusHID: OnSentVMBusMessage: Unable to retrieve payload.\n\n");
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit OnSentVMBusMessage\n\n");
  if ( v3 != nullptr && v4 == 0 )
  {
    if ( *(_BYTE *)(v8 + 113) == 0 && Irp->IoStatus.Status < 0 )
      KeSetEvent((PRKEVENT)(v8 + 64), 0, 0);
    FreeIoPackage(v3);
  }
LABEL_23:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 8), Irp, 0x20u);
  return 3221225494LL;
}


// ==================== 0x1c00030f4: SendVMBusMessage ====================
__int64 __fastcall SendVMBusMessage(struct _DEVICE_OBJECT *Context, void *Src, size_t Size, _BYTE *a4)
{
  size_t v5; // r14
  _QWORD *DeviceExtension; // rax
  __int64 v9; // rbp
  PVOID *IoPackage; // rax
  PVOID *v11; // rdi
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  KIRQL v14; // al
  PVOID **v15; // rcx
  _QWORD *v16; // rdx
  IRP *v17; // rdx
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax

  v5 = (unsigned int)Size;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter SendVMBusMessage\n\n");
  DeviceExtension = Context->DeviceExtension;
  *a4 = 0;
  v9 = DeviceExtension[2];
  IoPackage = (PVOID *)AllocateIoPackage((__int64)Context, (__int64)OnSentVMBusMessage, 0, v5);
  v11 = IoPackage;
  if ( IoPackage == nullptr )
  {
    v12 = 0xC000009A;
    goto LABEL_23;
  }
  v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 8), IoPackage[2], &File, 1u, 0x20u);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: SendVMBusMessage: Unable to acquire remove lock: %x\n\n", (unsigned int)v13);
LABEL_19:
    FreeIoPackage(v11);
    goto LABEL_23;
  }
  memmove((char *)v11 + 36, Src, v5);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 40));
  if ( (unsigned int)(*(_DWORD *)(v9 + 48) - 5) <= 1 )
  {
    v12 = 0xC0000056;
  }
  else
  {
    v15 = (PVOID **)(v9 + 176);
    v16 = *(_QWORD **)(v9 + 176);
    if ( v16[1] != v9 + 176 )
      __fastfail(3u);
    *v11 = v16;
    v11[1] = v15;
    v16[1] = v11;
    *v15 = v11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 40), v14);
  v17 = (IRP *)v11[2];
  if ( v12 == -1073741738 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 8), v17, 0x20u);
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: SendVMBusMessage: In Shutdown\n\n");
    goto LABEL_19;
  }
  v18 = IoSetCompletionRoutineEx(Context, v17, (PIO_COMPLETION_ROUTINE)OnSentVMBusMessage, Context, 1u, 1u, 1u);
  v12 = v18;
  if ( v18 < 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: SendVMBusMessage: Unable to set completion routine: %x\n\n", (unsigned int)v18);
    goto LABEL_19;
  }
  v19 = IofCallDriver(*((PDEVICE_OBJECT *)Context->DeviceExtension + 1), (PIRP)v11[2]);
  *a4 = 1;
  v12 = v19;
  if ( v19 < 0 )
  {
    if ( g_TracingEnabled == 0 )
      return v12;
    DbgPrint("VMBusHID: SendVMBusMessage: IoCallDriver failed: %x\n\n", v19);
  }
LABEL_23:
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit SendVMBusMessage\n\n");
  return v12;
}


// ==================== 0x1c00033f0: __cpu_features_init ====================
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


// ==================== 0x1c000a010: AddDevice ====================
__int64 __fastcall AddDevice(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  _DWORD *IoPackage; // rax

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter AddDevice\n");
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL);
  *(_DWORD *)(a2 + 48) |= 0x2000u;
  memset((void *)(v3 + 8), 0, 0x678u);
  *(_QWORD *)v3 = a2;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 8), 0x64684D56u, 0, 0x64u, 0x20u);
  KeInitializeEvent((PRKEVENT)(v3 + 64), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v3 + 88), NotificationEvent, 0);
  *(_QWORD *)(v3 + 184) = v3 + 176;
  *(_QWORD *)(v3 + 176) = v3 + 176;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 40));
  v4 = IrpQueueInitialize((PIO_CSQ)(v3 + 192));
  if ( v4 >= 0 )
  {
    v4 = IrpQueueInitialize((PIO_CSQ)(v3 + 280));
    if ( v4 >= 0 )
    {
      v4 = IrpQueueInitialize((PIO_CSQ)(v3 + 368));
      if ( v4 >= 0 )
      {
        IoPackage = AllocateIoPackage(a2, (__int64)OnReceiveVMBusMessage, 1, 0x240u);
        *(_QWORD *)(v3 + 168) = IoPackage;
        if ( IoPackage != nullptr )
        {
          IoPackage[8] = 2;
          *(_DWORD *)(v3 + 48) = 0;
          *(_DWORD *)(v3 + 52) = 0;
          *(_DWORD *)(a2 + 48) &= ~0x80u;
        }
        else
        {
          v4 = -1073741670;
        }
      }
    }
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit AddDevice\n");
  return (unsigned int)v4;
}


// ==================== 0x1c000a180: DispatchPnP ====================
__int64 __fastcall DispatchPnP(struct _DEVICE_OBJECT *Context, IRP *Tag)
{
  __int64 v4; // rbx
  NTSTATUS v5; // eax
  int Status; // esi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  NTSTATUS v12; // eax
  struct _IO_REMOVE_LOCK *v13; // rcx
  unsigned int v14; // ebx
  struct _IO_STACK_LOCATION *v15; // rax
  NTSTATUS v16; // eax
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter PnP\n");
  v4 = *((_QWORD *)Context->DeviceExtension + 2);
  v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 8), Tag, &File, 1u, 0x20u);
  Status = v5;
  if ( v5 < 0 )
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: PnP: Failed to acquire remove lock: %x\n\n", v5);
    Tag->IoStatus.Status = Status;
    IofCompleteRequest(Tag, 0);
    return (unsigned int)Status;
  }
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction == 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v15 = Tag->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
    *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
    v15[-1].FileObject = v15->FileObject;
    v15[-1].Control = 0;
    v16 = IoSetCompletionRoutineEx(Context, Tag, (PIO_COMPLETION_ROUTINE)PnPStartComplete, &Event, 1u, 1u, 1u);
    Status = v16;
    if ( v16 < 0 )
    {
      if ( g_TracingEnabled != 0 )
        DbgPrint("VMBusHID: DispatchPnP: Unable to set completion routine: %x\n\n", v16);
    }
    else
    {
      Status = IofCallDriver(*((PDEVICE_OBJECT *)Context->DeviceExtension + 1), Tag);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
        Status = Tag->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        Status = Startup(Context);
        if ( Status >= 0 )
        {
          *(_DWORD *)(v4 + 52) = *(_DWORD *)(v4 + 48);
          *(_DWORD *)(v4 + 48) = 1;
        }
      }
    }
    Tag->IoStatus.Status = Status;
    IofCompleteRequest(Tag, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 8), Tag, 0x20u);
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: Exit PnP StartDevice\n");
    return (unsigned int)Status;
  }
  if ( CurrentStackLocation->MinorFunction == 1 )
  {
    v9 = *(_DWORD *)(v4 + 48);
    *(_DWORD *)(v4 + 48) = 4;
    goto LABEL_24;
  }
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 3u:
      case 6u:
        *(_DWORD *)(v4 + 48) = *(_DWORD *)(v4 + 52);
        goto LABEL_25;
      case 4u:
        v9 = *(_DWORD *)(v4 + 48);
        *(_DWORD *)(v4 + 48) = 3;
        break;
      case 5u:
        v9 = *(_DWORD *)(v4 + 48);
        *(_DWORD *)(v4 + 48) = 2;
        break;
      case 0x17u:
        *(_DWORD *)(v4 + 52) = *(_DWORD *)(v4 + 48);
        *(_DWORD *)(v4 + 48) = 5;
        BeginShutdown(v4);
LABEL_25:
        v8 = 0;
        goto LABEL_26;
      default:
        v8 = Tag->IoStatus.Status;
LABEL_26:
        ++Tag->CurrentLocation;
        ++Tag->Tail.Overlay.CurrentStackLocation;
        Tag->IoStatus.Status = v8;
        v12 = IofCallDriver(*((PDEVICE_OBJECT *)Context->DeviceExtension + 1), Tag);
        v13 = (struct _IO_REMOVE_LOCK *)(v4 + 8);
        v14 = v12;
        IoReleaseRemoveLockEx(v13, Tag, 0x20u);
        if ( g_TracingEnabled != 0 )
          DbgPrint("VMBusHID: Exit PnP\n");
        return v14;
    }
LABEL_24:
    *(_DWORD *)(v4 + 52) = v9;
    goto LABEL_25;
  }
  *(_DWORD *)(v4 + 52) = *(_DWORD *)(v4 + 48);
  *(_DWORD *)(v4 + 48) = 6;
  BeginShutdown(v4);
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v4 + 8), Tag, 0x20u);
  Tag->IoStatus.Status = 0;
  ++Tag->CurrentLocation;
  ++Tag->Tail.Overlay.CurrentStackLocation;
  v10 = IofCallDriver(*((PDEVICE_OBJECT *)Context->DeviceExtension + 1), Tag);
  CompleteShutdown((_QWORD *)v4);
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit PnP RemoveDevice\n");
  return v10;
}


// ==================== 0x1c000a510: Unload ====================
ULONG Unload()
{
  ULONG result; // eax

  if ( g_TracingEnabled != 0 )
    return DbgPrint("VMBusHID: Enter Unload\n");
  return result;
}


// ==================== 0x1c000a53c: DoProtocolNegotiation ====================
__int64 __fastcall DoProtocolNegotiation(struct _DEVICE_OBJECT *Context)
{
  _QWORD *DeviceExtension; // rax
  __int64 v3; // rsi
  int VMBusMessage; // ebx
  NTSTATUS v5; // eax
  _DWORD Src[6]; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter DoProtocolNego\n\n");
  DeviceExtension = Context->DeviceExtension;
  Src[0] = 0;
  Src[1] = 4;
  Src[2] = 0x20000;
  v3 = DeviceExtension[2];
  *(_BYTE *)(v3 + 113) = 0;
  VMBusMessage = SendVMBusMessage(Context, Src, 0xCu, &v8);
  if ( VMBusMessage >= 0 )
  {
    VMBusMessage = GetVMBusMessage(Context);
    if ( VMBusMessage >= 0 )
    {
      v5 = KeWaitForSingleObject((PVOID)(v3 + 64), Executive, 0, 0, nullptr);
      VMBusMessage = v5;
      if ( v5 >= 0 )
      {
        if ( *(_BYTE *)(v3 + 113) == 0 )
        {
          if ( g_TracingEnabled != 0 )
            DbgPrint("VMBusHID: Protocol negotiation failed\n\n");
          VMBusMessage = -1073741823;
        }
      }
      else
      {
        if ( g_TracingEnabled == 0 )
          return (unsigned int)VMBusMessage;
        DbgPrint("VMBusHID: Failed waiting for protocol negotiation to complete: %x\n\n", v5);
      }
    }
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit DoProtocolNego\n\n");
  return (unsigned int)VMBusMessage;
}


// ==================== 0x1c000a668: WaitForDeviceInformation ====================
__int64 __fastcall WaitForDeviceInformation(__int64 a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter WaitForDeviceInfo\n\n");
  v2 = KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL) + 88LL), Executive, 0, 0, nullptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( g_TracingEnabled == 0 )
      return v3;
    DbgPrint("VMBusHID: Failed waiting for device information packet: %x\n\n", v2);
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit WaitForDeviceInfo\n\n");
  return v3;
}


// ==================== 0x1c000a704: IrpQueueInitialize ====================
__int64 __fastcall IrpQueueInitialize(PIO_CSQ Csq)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax

  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Enter IrpQueueInitialize\n\n");
  if ( Csq != nullptr )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)&Csq[1].CsqRemoveIrp);
    Csq[1].CsqInsertIrp = (PIO_CSQ_INSERT_IRP)&Csq[1];
    *(_QWORD *)&Csq[1].Type = Csq + 1;
    v3 = IoCsqInitialize(
           Csq,
           (PIO_CSQ_INSERT_IRP)CsqInsertIrp,
           (PIO_CSQ_REMOVE_IRP)CsqRemoveIrp,
           (PIO_CSQ_PEEK_NEXT_IRP)CsqPeekNextIrp,
           (PIO_CSQ_ACQUIRE_LOCK)CsqAcquireLock,
           (PIO_CSQ_RELEASE_LOCK)CsqReleaseLock,
           (PIO_CSQ_COMPLETE_CANCELED_IRP)CsqCompleteCanceledIrp);
    v2 = v3;
    if ( v3 < 0 )
    {
      if ( g_TracingEnabled == 0 )
        return v2;
      DbgPrint("VMBusHID: IrpQueueInitialize: Error while initializing CSQ: %x\n\n", v3);
    }
  }
  else
  {
    if ( g_TracingEnabled != 0 )
      DbgPrint("VMBusHID: IrpQueueInitialize: NULL pointer passed in.\n\n");
    v2 = 0xC000000D;
  }
  if ( g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: Exit IrpQueueInitialize\n\n");
  return v2;
}


// ==================== 0x1c000b010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x1c000b078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  struct _HID_MINIDRIVER_REGISTRATION MinidriverRegistration; // [rsp+20h] [rbp-E0h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-C0h] BYREF

  *(&MinidriverRegistration.Revision + 1) = 0;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultMdlProtection = 0x40000000;
  }
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)Unload;
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)AddDevice;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)DispatchInternalIoctl;
  *(_QWORD *)&MinidriverRegistration.Revision = 1;
  DriverObject->MajorFunction[23] = (PDRIVER_DISPATCH)DispatchSystemControl;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)DispatchPnP;
  DriverObject->MajorFunction[22] = (PDRIVER_DISPATCH)DispatchPower;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)DispatchSystemControl;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)DispatchSystemControl;
  *(_WORD *)MinidriverRegistration.Reserved = 0;
  MinidriverRegistration.Reserved[2] = 0;
  MinidriverRegistration.DriverObject = DriverObject;
  MinidriverRegistration.RegistryPath = RegistryPath;
  MinidriverRegistration.DeviceExtensionSize = 1664;
  MinidriverRegistration.DevicesArePolled = 0;
  v4 = HidRegisterMinidriver(&MinidriverRegistration);
  v5 = v4;
  if ( v4 < 0 && g_TracingEnabled != 0 )
    DbgPrint("VMBusHID: DriverEntry: Register failed with %x\n\n", v4);
  return v5;
}

