// Binary: vhdparser.sys
// Group:  vhdparser.c
// Functions: 101

// ==================== 0x1400010f0: NVhdParserExecuteScsiRequestDisk ====================
__int64 __fastcall NVhdParserExecuteScsiRequestDisk(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = *a2;
  *(_OWORD *)v4 = 0;
  *(_OWORD *)(v4 + 16) = 0;
  *(_OWORD *)(v4 + 32) = 0;
  *(_OWORD *)(v4 + 48) = 0;
  *(_OWORD *)(v4 + 64) = 0;
  *(_QWORD *)(v4 + 80) = 0;
  *(_QWORD *)(v4 + 104) = 0;
  *(_QWORD *)(v4 + 88) = a1;
  *(_QWORD *)(v4 + 96) = a2;
  if ( *(_BYTE *)(a1 + 23) == 0 )
    return NVhdParserIssueScsiRequest(a1, a2);
  v6 = a1 + 200;
  if ( *((_BYTE *)a2 + 43) == 0 )
  {
    if ( (int)DvEnterRundownBarrier(v6, 0) >= 0 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 192)) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
        goto LABEL_7;
      }
      DvExitRundownBarrierEx(a1 + 200);
    }
LABEL_12:
    *(_BYTE *)(a2[1] + 2) = 2;
    return VstorCompleteScsiRequest(a2);
  }
  result = DvEnterRundownBarrier(v6, v4 + 104);
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result >= 0 )
    {
LABEL_7:
      NVhdParserIssueScsiRequest(a1, a2);
      return DvExitRundownBarrierEx(a1 + 200);
    }
    goto LABEL_12;
  }
  return result;
}


// ==================== 0x1400011e0: NVhdParserIssueScsiRequest ====================
__int64 __fastcall NVhdParserIssueScsiRequest(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  _BYTE *v6; // rbp
  char v7; // al
  int v8; // ecx
  size_t v9; // r8
  __int64 *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rcx
  PVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-28h]

  v2 = *a2;
  v5 = a2[1];
  v6 = (_BYTE *)(v5 + 16);
  *(_WORD *)v2 = 88;
  *(_BYTE *)(v2 + 3) = *(_BYTE *)(v5 + 2);
  *(_BYTE *)(v2 + 4) = *(_BYTE *)(v5 + 3);
  *(_BYTE *)(v2 + 5) = *(_BYTE *)(a1 + 16);
  *(_BYTE *)(v2 + 6) = *(_BYTE *)(a1 + 17);
  v7 = *(_BYTE *)(a1 + 18);
  v8 = 64;
  *(_BYTE *)(v2 + 7) = v7;
  *(_BYTE *)(v2 + 10) = *(_BYTE *)(v5 + 8);
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(v5 + 9);
  if ( *(_BYTE *)(v5 + 10) == 0 )
    v8 = 128;
  *(_DWORD *)(v2 + 12) = v8;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(v5 + 12);
  *(_DWORD *)(v2 + 12) = v8 | *(_DWORD *)(v5 + 40) & 0x8000;
  if ( (unsigned __int8)*v6 != 136 )
  {
    switch ( *v6 )
    {
      case 8:
      case 0xA:
      case 0x28:
      case 0x2A:
      case 0x8A:
      case 0xA8:
      case 0xAA:
        goto LABEL_4;
      default:
        v12 = a2[2];
        if ( v12 == 0 )
          goto LABEL_4;
        v13 = (*(_BYTE *)(v12 + 10) & 5) != 0
            ? *(PVOID *)(v12 + 24)
            : MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, nullptr, 0, 0x40000010u);
        *(_QWORD *)(v2 + 24) = v13;
        if ( v13 != nullptr )
          goto LABEL_4;
        *(_BYTE *)(a2[1] + 2) = 48;
        break;
    }
    goto LABEL_16;
  }
LABEL_4:
  v9 = *(unsigned __int8 *)(v2 + 10);
  *(_QWORD *)(v2 + 56) = v2 + 112;
  *(_QWORD *)(v2 + 32) = v6;
  memmove((void *)(v2 + 72), v6, v9);
  v10 = a2 + 3;
  if ( *((_BYTE *)a2 + 40) == 0 )
    v10 = nullptr;
  LOBYTE(BugCheckOnFailure) = *((_BYTE *)a2 + 41);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, __int64, ULONG, __int64 *))(a1 + 48))(
             *(_QWORD *)(a1 + 40),
             a2,
             v2,
             a2[2],
             BugCheckOnFailure,
             v10);
  if ( (_DWORD)result != 259 )
  {
    result = NVhdIoFinalizeVhdmpRequest(a2, (unsigned int)result);
    if ( (_BYTE)result != 0 )
    {
LABEL_16:
      v14 = *a2;
      v15 = *(_QWORD *)(*a2 + 88);
      if ( *(_BYTE *)(v15 + 23) != 0 && *((_BYTE *)a2 + 43) == 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 184));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v14 + 88) + 192LL));
      }
      return VstorCompleteScsiRequest(a2);
    }
  }
  return result;
}


// ==================== 0x1400013d0: NVhdIoFinalizeVhdmpRequest ====================
char __fastcall NVhdIoFinalizeVhdmpRequest(__int64 *a1, int a2)
{
  __int64 v2; // r11
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // cl
  char v8; // cl
  unsigned __int64 *v9; // r14
  int v10; // eax
  signed __int64 v11; // rax
  signed __int64 v12; // rdx

  v2 = *a1;
  v4 = a1[1];
  v5 = *(_QWORD *)(*a1 + 88);
  if ( *(_BYTE *)(v5 + 23) == 0 )
    goto LABEL_2;
  if ( *((_BYTE *)a1 + 43) == 0 )
    goto LABEL_2;
  v8 = *(_BYTE *)(v2 + 3);
  if ( (v8 & 0x3F) != 2 || v8 < 0 )
    goto LABEL_2;
  v9 = (unsigned __int64 *)(v2 + 104);
  v10 = DvEnterRundownBarrier(v5 + 200, v2 + 104);
  if ( v10 == 0 )
  {
    _m_prefetchw((const void *)(v5 + 224));
    v11 = *(_QWORD *)(v5 + 224);
    do
    {
      v12 = v11;
      *v9 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 224), (signed __int64)v9, v11);
    }
    while ( v11 != v12 );
    if ( v11 == 0 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v5 + 216), NVhdIoReplayWorkItemRoutine, DelayedWorkQueue, (PVOID)v5);
  }
  else if ( v10 != 259 )
  {
LABEL_2:
    v6 = *(_BYTE *)(v2 + 3);
    *(_BYTE *)(v4 + 2) = v6;
    *(_BYTE *)(v4 + 3) = *(_BYTE *)(v2 + 4);
    *(_BYTE *)(v4 + 9) = *(_BYTE *)(v2 + 11);
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(v2 + 16);
    if ( a2 < 0 )
    {
      if ( v6 == 1 )
        *(_BYTE *)(v4 + 2) = 4;
    }
    else if ( *(_BYTE *)(v2 + 72) == 18 )
    {
      *(_BYTE *)(v4 + 11) |= 3u;
    }
    return 1;
  }
  return 0;
}


// ==================== 0x1400014f0: NVhdIoInitializeVhdmpRequest ====================
__int64 __fastcall NVhdIoInitializeVhdmpRequest(_BYTE *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  _BYTE *v4; // rdi
  char v5; // al
  int v6; // ecx
  size_t v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  PVOID v10; // rax

  v2 = a2[1];
  v3 = *a2;
  v4 = (_BYTE *)(v2 + 16);
  *(_WORD *)v3 = 88;
  *(_BYTE *)(v3 + 3) = *(_BYTE *)(v2 + 2);
  *(_BYTE *)(v3 + 4) = *(_BYTE *)(v2 + 3);
  *(_BYTE *)(v3 + 5) = a1[16];
  *(_BYTE *)(v3 + 6) = a1[17];
  v5 = a1[18];
  v6 = 64;
  *(_BYTE *)(v3 + 7) = v5;
  *(_BYTE *)(v3 + 10) = *(_BYTE *)(v2 + 8);
  *(_BYTE *)(v3 + 11) = *(_BYTE *)(v2 + 9);
  if ( *(_BYTE *)(v2 + 10) == 0 )
    v6 = 128;
  *(_DWORD *)(v3 + 12) = v6;
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(v2 + 12);
  *(_DWORD *)(v3 + 12) = v6 | *(_DWORD *)(v2 + 40) & 0x8000;
  if ( (unsigned __int8)*v4 == 136 )
  {
LABEL_4:
    v7 = *(unsigned __int8 *)(v3 + 10);
    *(_QWORD *)(v3 + 56) = v3 + 112;
    *(_QWORD *)(v3 + 32) = v4;
    memmove((void *)(v3 + 72), v4, v7);
    return 0;
  }
  else
  {
    switch ( *v4 )
    {
      case 8:
      case 0xA:
      case 0x28:
      case 0x2A:
      case 0x8A:
      case 0xA8:
      case 0xAA:
        goto LABEL_4;
      default:
        v9 = a2[2];
        if ( v9 == 0 )
          goto LABEL_4;
        v10 = (*(_BYTE *)(v9 + 10) & 5) != 0
            ? *(PVOID *)(v9 + 24)
            : MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, nullptr, 0, 0x40000010u);
        *(_QWORD *)(v3 + 24) = v10;
        if ( v10 != nullptr )
          goto LABEL_4;
        result = 3221225626LL;
        break;
    }
  }
  return result;
}


// ==================== 0x140001620: NVhdIoParserEndIo ====================
void __fastcall NVhdIoParserEndIo(__int64 *a1, int a2)
{
  __int64 v2; // r11
  __int64 v4; // rdi
  __int64 v6; // rsi
  char v7; // cl
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // cl
  unsigned __int64 *v11; // r14
  int v12; // eax
  signed __int64 v13; // rax
  signed __int64 v14; // rdx

  v2 = *a1;
  v4 = a1[1];
  v6 = *(_QWORD *)(*a1 + 88);
  if ( *(_BYTE *)(v6 + 23) == 0 || *((_BYTE *)a1 + 43) == 0 || ((v10 = *(_BYTE *)(v2 + 3)) & 0x3F) != 2 || v10 < 0 )
  {
LABEL_2:
    v7 = *(_BYTE *)(v2 + 3);
    *(_BYTE *)(v4 + 2) = v7;
    *(_BYTE *)(v4 + 3) = *(_BYTE *)(v2 + 4);
    *(_BYTE *)(v4 + 9) = *(_BYTE *)(v2 + 11);
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(v2 + 16);
    if ( a2 < 0 )
    {
      if ( v7 == 1 )
        *(_BYTE *)(v4 + 2) = 4;
    }
    else if ( *(_BYTE *)(v2 + 72) == 18 )
    {
      *(_BYTE *)(v4 + 11) |= 3u;
    }
    v8 = *a1;
    v9 = *(_QWORD *)(*a1 + 88);
    if ( *(_BYTE *)(v9 + 23) != 0 && *((_BYTE *)a1 + 43) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 184));
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v8 + 88) + 192LL));
    }
    VstorCompleteScsiRequest(a1);
    return;
  }
  v11 = (unsigned __int64 *)(v2 + 104);
  v12 = DvEnterRundownBarrier(v6 + 200, v2 + 104);
  if ( v12 != 0 )
  {
    if ( v12 == 259 )
      return;
    goto LABEL_2;
  }
  _m_prefetchw((const void *)(v6 + 224));
  v13 = *(_QWORD *)(v6 + 224);
  do
  {
    v14 = v13;
    *v11 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 224), (signed __int64)v11, v13);
  }
  while ( v13 != v14 );
  if ( v13 == 0 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 216), NVhdIoReplayWorkItemRoutine, DelayedWorkQueue, (PVOID)v6);
}


// ==================== 0x1400017a0: NVhdParserSupportsDataTransferDirectionValidation ====================
char NVhdParserSupportsDataTransferDirectionValidation()
{
  return 1;
}


// ==================== 0x1400017b0: NVhdContextInitialize ====================
__int64 __fastcall NVhdContextInitialize(__int64 a1, char a2, HANDLE *a3)
{
  NTSTATUS v6; // eax
  struct _FILE_OBJECT *v7; // rsi
  int v8; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  PIRP Irp; // rax
  PDEVICE_OBJECT v11; // rax
  PIRP v12; // rax
  __int64 Pool2; // rax
  PDEVICE_OBJECT v14; // rax
  PIRP v15; // rax
  PDEVICE_OBJECT v16; // rax
  PIRP v17; // rax
  struct _DEVICE_OBJECT *DeviceContext; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v20; // rdx
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp+18h] BYREF

  FileObject = nullptr;
  v6 = ObReferenceObjectByHandle(*a3, 0, (POBJECT_TYPE)IoFileObjectType, 0, (PVOID *)&FileObject, nullptr);
  v7 = FileObject;
  v8 = v6;
  if ( v6 >= 0 )
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
    Irp = IoAllocateIrp(RelatedDeviceObject->StackSize, 0);
    *(_QWORD *)(a1 + 80) = Irp;
    if ( Irp != nullptr )
    {
      v11 = IoGetRelatedDeviceObject(v7);
      v12 = IoAllocateIrp(v11->StackSize, 0);
      *(_QWORD *)(a1 + 96) = v12;
      if ( v12 != nullptr )
      {
        Pool2 = ExAllocatePool2(64, 1152, 1668306518);
        *(_QWORD *)(a1 + 104) = Pool2;
        if ( Pool2 != 0 )
        {
          v14 = IoGetRelatedDeviceObject(v7);
          v15 = IoAllocateIrp(v14->StackSize, 0);
          *(_QWORD *)(a1 + 136) = v15;
          if ( v15 != nullptr )
          {
            *(_DWORD *)(a1 + 240) = 0;
            *(_QWORD *)(a1 + 232) = 0;
            KeInitializeEvent((PRKEVENT)(a1 + 264), NotificationEvent, 1u);
            v16 = IoGetRelatedDeviceObject(v7);
            v17 = IoAllocateIrp(v16->StackSize, 0);
            *(_QWORD *)(a1 + 256) = v17;
            if ( v17 != nullptr )
            {
              *(_QWORD *)(a1 + 224) = 0;
              ExInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 192));
              DeviceContext = (struct _DEVICE_OBJECT *)WPP_MAIN_CB.Queue.Wcb.DeviceContext;
              *(_QWORD *)(a1 + 168) = 0;
              *(_DWORD *)(a1 + 176) = 0;
              *(_DWORD *)(a1 + 184) = 0;
              WorkItem = IoAllocateWorkItem(DeviceContext);
              *(_QWORD *)(a1 + 216) = WorkItem;
              if ( WorkItem != nullptr )
              {
                LOBYTE(v20) = 1;
                *(_QWORD *)(a1 + 200) = 0;
                *(_QWORD *)(a1 + 208) = 0;
                DvReleaseRundownBarrier(a1 + 200, v20);
                *(_BYTE *)(a1 + 19) = a2;
                *(_QWORD *)a1 = *a3;
                *a3 = nullptr;
                *(_QWORD *)(a1 + 8) = v7;
                return (unsigned int)v8;
              }
            }
          }
        }
      }
    }
    v8 = -1073741670;
  }
  if ( v7 != nullptr )
    ObfDereferenceObject(v7);
  if ( v8 < 0 )
    NVhdContextCleanup(a1);
  return (unsigned int)v8;
}


// ==================== 0x1400019e0: NVhdIoInvokeIoctl ====================
int __fastcall NVhdIoInvokeIoctl(
        PFILE_OBJECT FileObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a7)
{
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rax
  PIRP v12; // rax
  IRP *v13; // rsi
  int result; // eax
  struct _DEVICE_OBJECT *v15; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  if ( a7 != nullptr )
    *a7 = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  v12 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          RelatedDeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  v13 = v12;
  if ( v12 == nullptr )
    return -1073741670;
  v12->Tail.Overlay.CurrentStackLocation[-1].FileObject = FileObject;
  v15 = IoGetRelatedDeviceObject(FileObject);
  result = IofCallDriver(v15, v13);
  if ( result >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    if ( a7 != nullptr )
      *a7 = IoStatusBlock.Information;
    return IoStatusBlock.Status;
  }
  return result;
}


// ==================== 0x140001b40: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_a )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}


// ==================== 0x140001b70: NVhdParserSetOptimizationsCompletionRoutine ====================
__int64 __fastcall NVhdParserSetOptimizationsCompletionRoutine(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  a3[12].Header.LockNV = *(_DWORD *)(a2 + 48);
  KeSetEvent(a3 + 11, 0, 0);
  return 3221225494LL;
}


// ==================== 0x140001bd0: NVhdContextCleanup ====================
void __fastcall NVhdContextCleanup(__int64 a1)
{
  IRP *v2; // rcx
  IRP *v3; // rcx
  IRP *v4; // rcx
  IRP *v5; // rcx
  void *v6; // rcx
  struct _IO_WORKITEM *v7; // rcx
  void *v8; // rcx

  v2 = *(IRP **)(a1 + 256);
  if ( v2 != nullptr )
  {
    IoCancelIrp(v2);
    KeWaitForSingleObject((PVOID)(a1 + 264), Executive, 0, 0, nullptr);
    IoFreeIrp(*(PIRP *)(a1 + 256));
    *(_QWORD *)(a1 + 256) = 0;
  }
  v3 = *(IRP **)(a1 + 136);
  if ( v3 != nullptr )
  {
    IoFreeIrp(v3);
    *(_QWORD *)(a1 + 136) = 0;
  }
  v4 = *(IRP **)(a1 + 80);
  if ( v4 != nullptr )
  {
    IoFreeIrp(v4);
    *(_QWORD *)(a1 + 80) = 0;
  }
  v5 = *(IRP **)(a1 + 96);
  if ( v5 != nullptr )
  {
    IoFreeIrp(v5);
    *(_QWORD *)(a1 + 96) = 0;
  }
  v6 = *(void **)(a1 + 104);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x63705656u);
    *(_QWORD *)(a1 + 104) = 0;
  }
  v7 = *(struct _IO_WORKITEM **)(a1 + 216);
  if ( v7 != nullptr )
  {
    IoFreeWorkItem(v7);
    *(_QWORD *)(a1 + 216) = 0;
  }
  v8 = *(void **)(a1 + 8);
  if ( v8 != nullptr )
  {
    ObfDereferenceObject(v8);
    *(_QWORD *)(a1 + 8) = 0;
  }
  if ( *(_QWORD *)a1 != 0 )
  {
    ZwClose(*(HANDLE *)a1);
    *(_QWORD *)a1 = 0;
  }
}


// ==================== 0x140001d00: NVhdIoInvokeVhdmpIoctlForwardProgress ====================
__int64 __fastcall NVhdIoInvokeVhdmpIoctlForwardProgress(__int64 a1, __int64 a2, struct _IRP *a3)
{
  IRP *v5; // rsi
  struct _KTHREAD *CurrentThread; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _FILE_OBJECT *v8; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 88, 0);
  v5 = *(IRP **)(a1 + 80);
  IoReuseIrp(v5, 259);
  CurrentThread = KeGetCurrentThread();
  v5->Flags |= 1u;
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  v5->Tail.Overlay.Thread = CurrentThread;
  v8 = *(struct _FILE_OBJECT **)(a1 + 8);
  CurrentStackLocation[-1].FileObject = v8;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v8);
  CurrentStackLocation[-1].Parameters.Read.Length = 0;
  CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2955552;
  CurrentStackLocation[-1].Parameters.Create.Options = 12;
  v5->AssociatedIrp.MasterIrp = a3;
  IoSynchronousCallDriver(CurrentStackLocation[-1].DeviceObject, v5);
  LODWORD(CurrentStackLocation) = v5->IoStatus.Status;
  ExReleasePushLockExclusiveEx(a1 + 88, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)CurrentStackLocation;
}


// ==================== 0x140001e00: NVhdParserMetaOpIoCompletion ====================
__int64 __fastcall NVhdParserMetaOpIoCompletion(__int64 a1, __m128i *a2, __int64 a3)
{
  *(__m128i *)(*(_QWORD *)(a3 + 24) + 8LL) = a2[3];
  (*(void (__fastcall **)(_QWORD))(a3 + 8))(*(_QWORD *)(a3 + 16));
  return 3221225494LL;
}


// ==================== 0x140001e30: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 Length; // rdx
  DRIVER_CONTROL *Pool2; // rdi
  NTSTATUS v6; // ebx
  USHORT v7; // ax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  REGHANDLE v13; // rcx
  PZZWSTR SymbolicLinkList; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v16, 0, sizeof(v16));
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  SymbolicLinkList = nullptr;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VhdparserTraceGuid;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm(DriverObject, RegistryPath);
  wil_InitializeFeatureStaging();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  Length = RegistryPath->Length;
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = DriverObject;
  Pool2 = (DRIVER_CONTROL *)ExAllocatePool2(256, Length, 1886410326);
  if ( Pool2 == nullptr )
  {
    v6 = -1073741670;
    goto LABEL_16;
  }
  v7 = RegistryPath->Length;
  *(_OWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = 0;
  HIWORD(WPP_MAIN_CB.Queue.Wcb.NumberOfChannels) = v7;
  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = Pool2;
  RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, RegistryPath);
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)NVhdParserDriverUnload;
  if ( IoGetDeviceInterfaces(&GUID_STORVSP, nullptr, 0, &SymbolicLinkList) < 0 || *SymbolicLinkList == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(WPP_GLOBAL_Control->DeviceExtension, v8, v9, 12);
    }
    v6 = -1073741823;
    goto LABEL_16;
  }
  v6 = NVhdParserRegisterWithVhdmp();
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v12 = 13;
LABEL_8:
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_(WPP_GLOBAL_Control->DeviceExtension, v10, v11, v12);
    goto LABEL_16;
  }
  v16[0] = 0x600000140LL;
  v16[4] = NVhdParserOpenDisk;
  v16[5] = NVhdParserCloseDisk;
  v16[6] = NVhdParserFastCloseDisk;
  v16[7] = NVhdParserMountDisk;
  v16[8] = NVhdParserDismountDisk;
  v16[9] = NVhdParserQueryMountStatusDisk;
  v16[10] = NVhdParserExecuteScsiRequestDisk;
  v16[11] = NVhdParserQueryInformationDisk;
  v16[12] = NVhdParserQuerySaveVersionDisk;
  v16[13] = NVhdParserSaveDisk;
  v16[14] = NVhdParserRestoreDisk;
  v16[39] = NVhdParserRestoreDiskWithHint;
  v16[15] = NVhdParserSetBehavior;
  v16[17] = &NVhdParserSetQoSPolicyDisk;
  v16[18] = &NVhdParserGetQoSStatusDisk;
  v16[20] = NVhdParserChangeTrackingGetParameters;
  v16[19] = NVhdParserChangeTrackingSetParameters;
  v16[21] = NVhdParserChangeTrackingStart;
  v16[22] = NVhdParserChangeTrackingStop;
  v16[23] = NVhdParserChangeTrackingSwitchLogs;
  v16[24] = NVhdParserEnableResiliency;
  v16[28] = NVhdParserPrepareMetaOperation;
  v16[29] = NVhdParserStartMetaOperation;
  v16[30] = NVhdParserCancelMetaOperation;
  v16[32] = NVhdParserCleanUpMetaOperation;
  v16[31] = NVhdParserQueryMetaOperationProgress;
  v16[33] = &NVhdParserDeleteSnapshot;
  v16[34] = &NVhdParserQueryChanges;
  v16[36] = NVhdParserSupportsDataTransferDirectionValidation;
  v16[37] = NVhdParserRecoverDisk;
  v16[38] = NVhdParserCancelDiskRecovery;
  *(__int128 *)&v16[1] = VHD_PARSER_ID;
  v16[3] = DriverObject;
  v6 = VstorRegisterParser(v16);
  if ( v6 >= 0 )
  {
    v6 = 0;
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 14;
    goto LABEL_8;
  }
LABEL_16:
  v13 = RegHandle;
  RegHandle = 0;
  dword_140007010 = 0;
  EtwUnregister(v13);
  WppCleanupKm(DriverObject);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x70705656u);
  wil_UninitializeFeatureStaging();
LABEL_19:
  if ( SymbolicLinkList != nullptr )
    ExFreePoolWithTag(SymbolicLinkList, 0);
  return v6;
}


// ==================== 0x140002230: NVhdParserCancelMetaOperation ====================
BOOLEAN __fastcall NVhdParserCancelMetaOperation(__int64 a1)
{
  IRP *v1; // rcx
  BOOLEAN result; // al

  v1 = *(IRP **)(a1 + 32);
  if ( v1 != nullptr )
    return IoCancelIrp(v1);
  return result;
}


// ==================== 0x140002260: NVhdParserCleanUpMetaOperation ====================
void __fastcall NVhdParserCleanUpMetaOperation(PVOID P)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *((_QWORD *)P + 4);
  if ( v2 != 0 )
  {
    v3 = *(void **)(v2 + 24);
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0x70705656u);
    IoFreeIrp(*((PIRP *)P + 4));
  }
  ExFreePoolWithTag(P, 0x70705656u);
}


// ==================== 0x1400022c0: NVhdParserDiskRecoveryCompletionRoutine ====================
__int64 __fastcall NVhdParserDiskRecoveryCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(__int64, _QWORD); // rax
  __int64 v4; // rcx

  v3 = *(void (__fastcall **)(__int64, _QWORD))(a3 + 144);
  v4 = *(_QWORD *)(a3 + 152);
  *(_QWORD *)(a3 + 144) = 0;
  *(_QWORD *)(a3 + 152) = 0;
  v3(v4, *(unsigned int *)(a2 + 48));
  return 3221225494LL;
}


// ==================== 0x140002300: NVhdParserDriverUnload ====================
__int64 __fastcall NVhdParserDriverUnload(__int64 a1, __int64 a2, __int64 a3)
{
  REGHANDLE v4; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(WPP_GLOBAL_Control->DeviceExtension, a2, a3, 15);
  }
  if ( VhdmpHandle != nullptr )
  {
    ZwClose(VhdmpHandle);
    VhdmpHandle = nullptr;
  }
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink != nullptr )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.ListEntry.Blink, 0x70705656u);
    WPP_MAIN_CB.Queue.ListEntry = 0;
  }
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceRoutine != nullptr )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x70705656u);
  v4 = RegHandle;
  RegHandle = 0;
  dword_140007010 = 0;
  EtwUnregister(v4);
  wil_UninitializeFeatureStaging();
  return WppCleanupKm(a1);
}


// ==================== 0x1400023d4: NVhdParserIsRdssdToAbcMigrationEnabled ====================
__int64 __fastcall NVhdParserIsRdssdToAbcMigrationEnabled(bool *a1)
{
  __int64 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  result = NVhdParserCheckPolicyValue(L"RdssdToAbcMigration", 0, &v3);
  if ( (int)result >= 0 )
    *a1 = v3 != 0;
  return result;
}


// ==================== 0x140002410: NVhdParserQoSStatusRequestCompletion ====================
__int64 __fastcall NVhdParserQoSStatusRequestCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a3 + 112))(
    *(unsigned int *)(a2 + 48),
    *(_QWORD *)(a3 + 104),
    *(_QWORD *)(a3 + 120));
  return 3221225494LL;
}


// ==================== 0x14000243c: RtlUnicodeStringCatString ====================
NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int64 Length; // rdx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ecx
  const wchar_t *v6; // r8
  __int64 v7; // r11
  __int16 v8; // bx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r9
  char *v11; // rdi

  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( (unsigned __int16)Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( DestinationString->Buffer == nullptr && ((_WORD)Length != 0 || MaximumLength != 0) )
    return -1073741811;
  v6 = L"\\";
  v7 = 0x7FFF;
  v8 = 0;
  v9 = Length >> 1;
  v10 = ((unsigned __int64)DestinationString->MaximumLength >> 1) - v9;
  if ( v10 != 0 )
  {
    v11 = (char *)DestinationString->Buffer + 2 * v9 - (_QWORD)L"\\";
    while ( v7 != 0 )
    {
      if ( *v6 != 0 )
      {
        *(const wchar_t *)((char *)v6 + (_QWORD)v11) = *v6;
        --v7;
        ++v6;
        ++v8;
        if ( --v10 != 0 )
          continue;
      }
      if ( v10 != 0 || v7 == 0 )
        break;
      goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    if ( *v6 != 0 )
      v5 = -2147483643;
  }
  DestinationString->Length = 2 * (v8 + v9);
  return v5;
}


// ==================== 0x140002660: WppClassicProviderCallback ====================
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


// ==================== 0x1400026c8: wil_details_RecordCachedUsage ====================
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
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}


// ==================== 0x140002820: wil_details_RecordFeatureUsageReporting ====================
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


// ==================== 0x1400028a4: DvEnterRundownBarrier ====================
__int64 __fastcall DvEnterRundownBarrier(signed __int64 *a1, signed __int64 *a2)
{
  signed __int64 v3; // rax
  signed __int64 v4; // r10
  unsigned int v5; // r8d
  signed __int64 v6; // rcx

  _m_prefetchw(a1);
  v3 = *a1;
  while ( v3 > 0 )
  {
    v4 = v3 + 1;
    v5 = 0;
LABEL_7:
    v6 = v3;
    v3 = _InterlockedCompareExchange64(a1, v4, v3);
    if ( v3 == v6 )
      return v5;
  }
  if ( v3 != -1 && a2 != nullptr )
  {
    *a2 = v3;
    v4 = (signed __int64)a2;
    v5 = 259;
    goto LABEL_7;
  }
  return 3221225473LL;
}


// ==================== 0x1400028f4: DvExitRundownBarrier ====================
__int64 __fastcall DvExitRundownBarrier(__int64 a1)
{
  return DvExitRundownBarrierEx(a1);
}


// ==================== 0x14000290c: DvExitRundownBarrierEx ====================
signed __int64 __fastcall DvExitRundownBarrierEx(signed __int64 *a1)
{
  signed __int64 result; // rax
  signed __int64 v2; // r8

  _m_prefetchw(a1);
  result = *a1;
  while ( result > 0 )
  {
    v2 = result;
    result = _InterlockedCompareExchange64(a1, result - 1, result);
    if ( v2 == result )
      return result;
  }
  return DvpExitClosedRundownBarrier();
}


// ==================== 0x140002940: DvReleaseRundownBarrier ====================
__int64 __fastcall DvReleaseRundownBarrier(volatile __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  volatile signed __int64 *v7; // r8
  char v8; // r9
  unsigned __int64 v9; // rcx
  _QWORD *i; // rdx

  LOBYTE(a4) = a2;
  v5 = _InterlockedExchange64(a1, (_BYTE)a2 != 0 ? 1LL : -1LL);
  if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return 0;
  result = DvReverseList(v5, a2, a1, a4);
  if ( v8 != 0 )
  {
    v9 = 0;
    for ( i = (_QWORD *)result; i != nullptr; ++v9 )
      i = (_QWORD *)*i;
    _InterlockedAdd64(v7, v9);
  }
  return result;
}


// ==================== 0x140002998: DvWaitRundownBarrier ====================
int __fastcall DvWaitRundownBarrier(__int64 a1, char a2)
{
  signed __int64 *v3; // rax
  signed __int64 v4; // rbx
  signed __int32 v6[8]; // [rsp+0h] [rbp-58h] BYREF
  signed __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+38h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( a2 == 0 || (v3 = *(signed __int64 **)a1, *(__int64 *)a1 > 0) || v3 == (signed __int64 *)-1LL )
  {
    v7 = -1;
    v3 = &v7;
    *(_QWORD *)(a1 + 8) = &v7;
    v4 = _InterlockedExchange64((volatile __int64 *)a1, (a2 != 0) - 1LL);
    if ( v4 > 1 )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v3 = (signed __int64 *)_InterlockedExchangeAdd64(&v7, v4);
      if ( (signed __int64 *)((char *)v3 + v4) != nullptr )
        LODWORD(v3) = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    }
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    _InterlockedOr(v6, 0);
  }
  return (int)v3;
}


// ==================== 0x140002a50: DvpExitClosedRundownBarrier ====================
int __fastcall DvpExitClosedRundownBarrier(__int64 a1)
{
  __int64 v1; // rcx
  signed __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == 1 )
    LODWORD(v2) = KeSetEvent((PRKEVENT)(v1 + 8), 0, 0);
  return v2;
}


// ==================== 0x140002a88: DvRemoveOrderedWorkQueue ====================
__int64 __fastcall DvRemoveOrderedWorkQueue(signed __int64 *a1)
{
  signed __int64 *v1; // r8
  signed __int64 v2; // rax
  unsigned __int64 v3; // r9
  signed __int64 v4; // rdx

  v1 = a1;
  _m_prefetchw(a1);
  v2 = *a1;
  while ( (v2 & 2) == 0 )
  {
    v3 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
    v4 = v2;
    v2 = _InterlockedCompareExchange64(a1, (v2 & 0xFFFFFFFFFFFFFFFEuLL) != 0, v2);
    if ( v2 == v4 )
      return DvReverseList(v3, v4, v1, v3);
  }
  v3 = DvpRemoveWorkQueueRunningDown(a1);
  return DvReverseList(v3, v4, v1, v3);
}


// ==================== 0x140002ad8: DvpRemoveWorkQueueRunningDown ====================
__int64 __fastcall DvpRemoveWorkQueueRunningDown(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  v2 = *a1 - 2LL;
  v3 = *(_QWORD *)(v2 + 24);
  *(_QWORD *)(v2 + 24) = 0;
  if ( v3 == 0 )
  {
    *a1 = 0;
    KeSetEvent((PRKEVENT)v2, 0, 0);
  }
  return v3;
}


// ==================== 0x140002b1c: DvReverseList ====================
_QWORD *__fastcall DvReverseList(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rdx

  result = nullptr;
  if ( a1 != nullptr )
  {
    do
    {
      v2 = (_QWORD *)*a1;
      *a1 = result;
      result = a1;
      a1 = v2;
    }
    while ( v2 != nullptr );
  }
  return result;
}


// ==================== 0x140002c00: __cpu_features_init ====================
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


// ==================== 0x140003200: __memset_repmovs ====================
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


// ==================== 0x140003280: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140003300: __memset_spec_ermsb ====================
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


// ==================== 0x140003440: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1400034c0: __memset_spec_plain ====================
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


// ==================== 0x14000a010: NVhdIoReplayWorkItemRoutine ====================
void __fastcall NVhdIoReplayWorkItemRoutine(PDEVICE_OBJECT DeviceObject, signed __int64 *Context)
{
  _QWORD *v3; // rbx
  __int64 *v4; // rdx

  v3 = (_QWORD *)DvRemoveOrderedWorkQueue(Context + 28);
  while ( v3 != nullptr )
  {
    v4 = (__int64 *)*(v3 - 1);
    v3 = (_QWORD *)*v3;
    NVhdParserIssueScsiRequest((__int64)Context, v4);
    DvExitRundownBarrier((__int64)(Context + 25));
  }
}


// ==================== 0x14000a070: NVhdIoInvokeMetaOpIoctl ====================
__int64 __fastcall NVhdIoInvokeMetaOpIoctl(_QWORD *a1, int a2, const void *a3, unsigned int a4)
{
  IRP *v5; // rbx
  size_t v7; // rdi
  struct _FILE_OBJECT *v8; // rbp
  __int64 v9; // rax
  int v10; // r8d
  struct _IRP *Pool2; // rax
  __int64 v13; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rax

  v5 = (IRP *)a1[4];
  v7 = a4;
  v8 = *(struct _FILE_OBJECT **)(*a1 + 8LL);
  v9 = (__int64)&v5->Tail.Overlay.CurrentStackLocation[-1];
  *(_DWORD *)(v9 + 8) = 0;
  *(_BYTE *)v9 = 14;
  *(_QWORD *)(v9 + 48) = v8;
  *(_DWORD *)(v9 + 16) = a4;
  *(_DWORD *)(v9 + 24) = a2;
  if ( a4 != 0 )
  {
    Pool2 = (struct _IRP *)ExAllocatePool2(72, a4, 1836078678);
    v5->AssociatedIrp.MasterIrp = Pool2;
    if ( Pool2 == nullptr )
      return 3221225626LL;
    if ( a3 != nullptr )
      memmove(Pool2, a3, v7);
    v10 = 16;
  }
  else
  {
    v10 = 0;
  }
  v5->Flags = v10;
  v5->UserBuffer = nullptr;
  v13 = a1[3];
  v5->UserEvent = nullptr;
  v5->UserIosb = (PIO_STATUS_BLOCK)(v13 + 8);
  v5->RequestorMode = 0;
  v5->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NVhdParserMetaOpIoCompletion;
  CurrentStackLocation[-1].Context = a1;
  CurrentStackLocation[-1].Control = 0xE0u;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v8);
  IofCallDriver(RelatedDeviceObject, v5);
  return 259;
}


// ==================== 0x14000a1ac: NVhdParserCdpSnapshot ====================
__int64 __fastcall NVhdParserCdpSnapshot(_QWORD *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  size_t v4; // rbp
  char *Pool2; // rdi
  int v6; // eax
  __int128 v7; // xmm1

  v1 = a1[3];
  if ( *(_DWORD *)(v1 + 24) >= 4u )
  {
    if ( *(_DWORD *)(v1 + 92) != 100 )
      return (unsigned int)-1073741811;
    v4 = *(unsigned int *)(v1 + 96);
    Pool2 = (char *)ExAllocatePool2(64, v4 + 48, 1836078678);
    if ( Pool2 == nullptr )
      return (unsigned int)-1073741670;
    v6 = *(_DWORD *)(v1 + 48);
    switch ( v6 )
    {
      case 1:
        *((_DWORD *)Pool2 + 6) = 1;
        goto LABEL_16;
      case 2:
        *((_DWORD *)Pool2 + 6) = 2;
        goto LABEL_16;
      case 3:
        if ( *(_DWORD *)(v1 + 52) == 4 )
        {
          *((_DWORD *)Pool2 + 6) = 3;
          goto LABEL_16;
        }
        break;
      case 5:
        *((_DWORD *)Pool2 + 6) = 4;
LABEL_16:
        *((_DWORD *)Pool2 + 7) = *(_DWORD *)(v1 + 120);
        *((__m128i *)Pool2 + 2) = *(__m128i *)(v1 + 124);
        v7 = *(_OWORD *)(v1 + 100);
        *((_DWORD *)Pool2 + 1) = v4;
        *(_DWORD *)Pool2 = 48;
        *(__int128 *)(Pool2 + 8) = v7;
        memmove(Pool2 + 48, (const void *)(v1 + 140), v4);
        v3 = NVhdParserChangeTrackingSwitchLogsInternal(*(PFILE_OBJECT *)(*a1 + 8LL));
        if ( v3 >= 0 )
          v3 = -1073741306;
        goto LABEL_19;
      default:
        break;
    }
    v3 = -1073741811;
LABEL_19:
    ExFreePoolWithTag(Pool2, 0x6D705656u);
    return (unsigned int)v3;
  }
  return (unsigned int)-1073741306;
}


// ==================== 0x14000a300: NVhdParserExtractVhd ====================
__int64 __fastcall NVhdParserExtractVhd(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __m128i *Pool2; // rax
  __m128i *v6; // rdi
  unsigned int v7; // ebx

  if ( *(_DWORD *)(a2 + 44) >= 0xFFFFFFD8 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v4 = *(_DWORD *)(a2 + 44) + 40;
    Pool2 = (__m128i *)ExAllocatePool2(64, v4, 1836078678);
    v6 = Pool2;
    if ( Pool2 != nullptr )
    {
      *Pool2 = *(__m128i *)(a2 + 8);
      Pool2[1] = *(__m128i *)(a2 + 24);
      Pool2[2].m128i_i32[1] = *(_DWORD *)(a2 + 44);
      Pool2[2].m128i_i32[0] = 40;
      memmove(&Pool2[2].m128i_u64[1], (const void *)(a2 + *(unsigned int *)(a2 + 40)), *(unsigned int *)(a2 + 44));
      v7 = NVhdIoInvokeMetaOpIoctl(a1, 2955872, v6, v4);
      ExFreePoolWithTag(v6, 0x6D705656u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v7;
}


// ==================== 0x14000a3d4: NVhdParserMetaOpDispatch ====================
__int64 __fastcall NVhdParserMetaOpDispatch(_QWORD *a1)
{
  __int64 v1; // r8
  __int128 v3; // xmm1
  unsigned int v4; // r9d
  int v5; // eax
  int v6; // edx
  __m128i v7; // xmm0
  __m128i *v8; // r8
  __m128i v9[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v10[6]; // [rsp+50h] [rbp-28h]

  v1 = a1[3];
  switch ( *(_DWORD *)v1 )
  {
    case 0:
      if ( *(_WORD *)(v1 + 40) != 1 )
      {
        if ( *(_WORD *)(v1 + 40) == 3 )
          return NVhdParserCdpSnapshot(a1);
        if ( *(_WORD *)(v1 + 40) != 4 )
          return 3221225659LL;
      }
      return NVhdParserVmSnapshot(a1);
    case 1:
      v8 = (__m128i *)(v1 + 40);
      v6 = 2955600;
      v4 = 16;
      return NVhdIoInvokeMetaOpIoctl(a1, v6, v8, v4);
    case 2:
      v4 = 0;
      v6 = 2955868;
      v8 = nullptr;
      return NVhdIoInvokeMetaOpIoctl(a1, v6, v8, v4);
    case 3:
      if ( *(_WORD *)(v1 + 40) != 1 || *(_DWORD *)(v1 + 44) != 0 )
        return 3221225485LL;
      else
        return NVhdParserExtractVhd(a1, v1 + 40);
    case 5:
      v3 = *(_OWORD *)(v1 + 60);
      v4 = 56;
      *(_QWORD *)&v10[4] = 0;
      v5 = *(_DWORD *)(v1 + 76);
      v6 = 2955880;
      *(_OWORD *)v10 = 0;
      v10[5] = v5;
      LOWORD(v5) = *(_WORD *)(v1 + 56);
      v9[1] = 0;
      LOWORD(v10[0]) = v5;
      v7 = *(__m128i *)(v1 + 40);
      v8 = v9;
      *(__int128 *)&v10[1] = v3;
      v9[0] = v7;
      return NVhdIoInvokeMetaOpIoctl(a1, v6, v8, v4);
    default:
      return 3221225659LL;
  }
}


// ==================== 0x14000a4d8: NVhdParserVmSnapshot ====================
__int64 __fastcall NVhdParserVmSnapshot(_QWORD *a1)
{
  __int64 v1; // rdx
  int v2; // eax
  __m128i v3; // xmm0
  int v4; // eax
  int v5; // edx
  __int16 v6; // ax
  __m128i v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v9; // [rsp+50h] [rbp-10h]
  _WORD v10[6]; // [rsp+52h] [rbp-Eh] BYREF

  v1 = a1[3];
  v2 = *(_DWORD *)(v1 + 48);
  if ( v2 == 1 )
  {
    v3 = *(__m128i *)(v1 + 72);
    v10[0] = 0;
    v9 = *(_WORD *)(v1 + 40);
    v4 = *(_DWORD *)(v1 + 44);
    v5 = 2955844;
    *(_DWORD *)&v10[1] = v4;
LABEL_8:
    v8[0] = 0;
    v8[1] = v3;
    return NVhdIoInvokeMetaOpIoctl(a1, v5, v8, 0x28u);
  }
  if ( v2 == 2 && *(_DWORD *)(v1 + 52) == 3 && *(_DWORD *)(v1 + 56) == 4 && *(_DWORD *)(v1 + 60) == 5 )
  {
    v3 = *(__m128i *)(v1 + 72);
    memset(v10, 0, 6);
    v6 = *(_WORD *)(v1 + 40);
    v5 = 2955848;
    v9 = v6;
    goto LABEL_8;
  }
  return 3221225659LL;
}


// ==================== 0x14000a570: NVhdParserBeginPausingEmulatedIo ====================
__int64 __fastcall NVhdParserBeginPausingEmulatedIo(__int64 a1)
{
  unsigned int v1; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  int v8; // [rsp+20h] [rbp-28h]

  v1 = 0;
  if ( *(_BYTE *)(a1 + 23) == 0 )
    return 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 168, 0);
  v4 = *(_DWORD *)(a1 + 176);
  if ( v4 != 1 )
  {
    if ( v4 != 0 )
    {
      v1 = 0xC0000184;
    }
    else
    {
      DvWaitRundownBarrier(a1 + 200, 1);
      if ( *(int *)(a1 + 184) > 0 )
      {
        v5 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A28u, nullptr, 0, nullptr, 0, nullptr);
        if ( v5 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_d(WPP_GLOBAL_Control->DeviceExtension, v6, v7, 11, v8, v5);
        }
        else
        {
          *(_BYTE *)(a1 + 180) = 1;
        }
      }
      *(_DWORD *)(a1 + 176) = 1;
    }
  }
  ExReleasePushLockExclusiveEx(a1 + 168, 0);
  KeLeaveCriticalRegion();
  return v1;
}


// ==================== 0x14000a680: NVhdParserCancelDiskRecovery ====================
BOOLEAN __fastcall NVhdParserCancelDiskRecovery(__int64 a1)
{
  return IoCancelIrp(*(PIRP *)(a1 + 136));
}


// ==================== 0x14000a6b0: NVhdParserChangeTrackingGetParameters ====================
int __fastcall NVhdParserChangeTrackingGetParameters(__int64 a1, __int64 a2)
{
  struct _FILE_OBJECT *v2; // rcx
  int result; // eax
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(struct _FILE_OBJECT **)(a1 + 8);
  v5 = 0;
  result = NVhdIoInvokeIoctl(v2, 0x2D1988u, nullptr, 0, &v5, 0x10u, nullptr);
  if ( result >= 0 )
  {
    *(_DWORD *)a2 = v5;
    *(_QWORD *)(a2 + 8) = *((_QWORD *)&v5 + 1);
  }
  return result;
}


// ==================== 0x14000a730: NVhdParserChangeTrackingSetParameters ====================
__int64 NVhdParserChangeTrackingSetParameters()
{
  return 3221225474LL;
}


// ==================== 0x14000a740: NVhdParserChangeTrackingStart ====================
__int64 __fastcall NVhdParserChangeTrackingStart(__int64 a1, __int64 a2)
{
  size_t v2; // rsi
  __m128i *Pool2; // rax
  __m128i *v6; // rbx
  unsigned int v7; // edi

  v2 = *(unsigned int *)(a2 + 4);
  if ( (unsigned int)v2 >= 0xFFFFFFC0 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    Pool2 = (__m128i *)ExAllocatePool2(256, (unsigned int)(v2 + 64), 1886410326);
    v6 = Pool2;
    if ( Pool2 != nullptr )
    {
      Pool2->m128i_i32[1] = v2;
      Pool2->m128i_i32[0] = 64;
      Pool2->m128i_i64[1] = *(_QWORD *)(a2 + 24);
      Pool2[1] = *(__m128i *)(a2 + 8);
      Pool2[2].m128i_i8[0] = *(_BYTE *)(a2 + 32);
      Pool2[2].m128i_i32[2] = *(_DWORD *)(a2 + 36);
      if ( (_DWORD)v2 != 0 )
        memmove(&Pool2[4], (const void *)(a2 + 40), v2);
      v7 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D197Cu, v6, v2 + 64, nullptr, 0, nullptr);
      ExFreePoolWithTag(v6, 0x70705656u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v7;
}


// ==================== 0x14000a840: NVhdParserChangeTrackingStop ====================
int __fastcall NVhdParserChangeTrackingStop(__int64 a1, int *a2, _DWORD *a3)
{
  int v3; // eax
  struct _FILE_OBJECT *v5; // rcx
  int result; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v5 = *(struct _FILE_OBJECT **)(a1 + 8);
  v7 = 0;
  v8 = v3;
  result = NVhdIoInvokeIoctl(v5, 0x2D1980u, &v8, 4u, &v7, 4u, nullptr);
  if ( result >= 0 )
    *a3 = v7;
  return result;
}


// ==================== 0x14000a8a0: NVhdParserChangeTrackingSwitchLogs ====================
__int64 __fastcall NVhdParserChangeTrackingSwitchLogs(__int64 a1)
{
  return NVhdParserChangeTrackingSwitchLogsInternal(*(PFILE_OBJECT *)(a1 + 8));
}


// ==================== 0x14000a8bc: NVhdParserChangeTrackingSwitchLogsInternal ====================
__int64 __fastcall NVhdParserChangeTrackingSwitchLogsInternal(
        PFILE_OBJECT FileObject,
        __int64 a2,
        _DWORD *a3,
        ULONG_PTR *a4)
{
  size_t v4; // rsi
  __int64 Pool2; // rax
  void *v10; // rbx
  int v11; // edi
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(unsigned int *)(a2 + 4);
  v13 = 0;
  if ( (unsigned int)v4 >= 0xFFFFFFC0 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    Pool2 = ExAllocatePool2(256, (unsigned int)(v4 + 64), 1886410326);
    v10 = (void *)Pool2;
    if ( Pool2 != 0 )
    {
      *(_DWORD *)(Pool2 + 4) = v4;
      *(_DWORD *)Pool2 = 64;
      *(__m128i *)(Pool2 + 8) = *(__m128i *)(a2 + 8);
      *(_DWORD *)(Pool2 + 24) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(Pool2 + 28) = *(_DWORD *)(a2 + 28);
      *(__m128i *)(Pool2 + 32) = *(__m128i *)(a2 + 32);
      if ( (_DWORD)v4 != 0 )
        memmove((void *)(Pool2 + 64), (const void *)(a2 + 48), v4);
      v11 = NVhdIoInvokeIoctl(FileObject, 0x2D1990u, v10, v4 + 64, &v13, 4u, a4);
      if ( v11 >= 0 )
        *a3 = v13;
      ExFreePoolWithTag(v10, 0x70705656u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v11;
}


// ==================== 0x14000a9d0: NVhdParserCloseDisk ====================
void __fastcall NVhdParserCloseDisk(_BYTE *P)
{
  if ( P[21] != 0 )
  {
    NVhdParserDetach();
    P[21] = 0;
  }
  NVhdContextCleanup((__int64)P);
  ExFreePoolWithTag(P, 0x70705656u);
}


// ==================== 0x14000aa20: NVhdParserDeleteSnapshot ====================
int __fastcall NVhdParserDeleteSnapshot(__int64 a1, void *a2)
{
  return NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A4Cu, a2, 0x18u, nullptr, 0, nullptr);
}


// ==================== 0x14000aa58: NVhdParserDetach ====================
__int64 __fastcall NVhdParserDetach(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+34h] [rbp-24h]

  if ( *(_BYTE *)(a1 + 20) != 0 )
  {
    v5 = 0;
    v4 = 1;
    result = NVhdIoInvokeVhdmpIoctlForwardProgress(a1, a2, (struct _IRP *)&v4);
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 20) = 0;
  }
  return result;
}


// ==================== 0x14000aad0: NVhdParserDismountDisk ====================
__int64 __fastcall NVhdParserDismountDisk(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = NVhdParserDetach(a1, a2);
  *(_BYTE *)(a1 + 21) = 0;
  return result;
}


// ==================== 0x14000aaf0: NVhdParserEnableResiliency ====================
int __fastcall NVhdParserEnableResiliency(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 128) != 0 )
    return 0;
  result = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A24u, nullptr, 0, nullptr, 0, nullptr);
  if ( result >= 0 )
    *(_BYTE *)(a1 + 128) = 1;
  return result;
}


// ==================== 0x14000ab50: NVhdParserFastCloseDisk ====================
int __fastcall NVhdParserFastCloseDisk(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edx
  int v5; // edx
  int result; // eax
  int v7; // edx
  int v8; // r8d
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-28h]

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 168, 0);
  v4 = *(_DWORD *)(a1 + 176);
  if ( v4 == 0 )
  {
LABEL_4:
    DvWaitRundownBarrier(a1 + 200, 0);
    goto LABEL_5;
  }
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
      goto LABEL_5;
    goto LABEL_4;
  }
  v9 = (_QWORD *)DvReleaseRundownBarrier((volatile __int64 *)(a1 + 200), 0, v2, v3);
  while ( v9 != nullptr )
  {
    v10 = v9;
    v9 = (_QWORD *)*v9;
    v11 = *(_QWORD *)(*(v10 - 1) + 8LL);
    if ( *(_BYTE *)(v11 + 2) == 0 )
      *(_BYTE *)(v11 + 2) = 2;
    VstorCompleteScsiRequest(*(v10 - 1));
  }
LABEL_5:
  *(_DWORD *)(a1 + 176) = 3;
  ExReleasePushLockExclusiveEx(a1 + 168, 0);
  KeLeaveCriticalRegion();
  DvRundownWorkQueue(a1 + 224);
  result = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A28u, nullptr, 0, nullptr, 0, nullptr);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_d(WPP_GLOBAL_Control->DeviceExtension, v7, v8, 10, v12, result);
  return result;
}


// ==================== 0x14000ac98: NVhdParserIsDifferencingVhd ====================
__int64 __fastcall NVhdParserIsDifferencingVhd(void *a1, bool *a2)
{
  PVOID v3; // rdi
  int v4; // ebx
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+58h] [rbp-10h]
  int InputBuffer; // [rsp+80h] [rbp+18h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Object = nullptr;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, nullptr);
  v3 = Object;
  InputBuffer = 7;
  v4 = NVhdIoInvokeIoctl((PFILE_OBJECT)Object, 0x2D1940u, &InputBuffer, 4u, &v6, 0x20u, nullptr);
  if ( v4 >= 0 )
  {
    v4 = 0;
    *a2 = DWORD2(v6) == 4;
  }
  ObfDereferenceObject(v3);
  return (unsigned int)v4;
}


// ==================== 0x14000ad70: NVhdParserMountDisk ====================
__int64 __fastcall NVhdParserMountDisk(__int64 a1, unsigned __int8 a2, __m128i *a3, __int64 a4)
{
  __m128i v4; // xmm0
  __int64 v7; // rdx
  int v8; // esi
  int v10; // eax
  __m128i v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  bool v13; // [rsp+31h] [rbp-17h]
  bool v14; // [rsp+32h] [rbp-16h]
  bool v15; // [rsp+33h] [rbp-15h]
  bool v16; // [rsp+34h] [rbp-14h]
  bool v17; // [rsp+35h] [rbp-13h]
  char v18; // [rsp+36h] [rbp-12h]
  char v19; // [rsp+37h] [rbp-11h]

  v4 = *a3;
  v19 = 0;
  v13 = (a2 & 2) != 0;
  v12 = a2 & 1;
  v14 = (a2 & 4) != 0;
  v15 = (a2 & 8) != 0;
  v16 = (a2 & 0x10) != 0;
  v18 = a2 >> 7;
  v17 = (a2 & 0x20) != 0;
  v11 = v4;
  v8 = NVhdParserAttach(a1, &v11);
  if ( v8 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 76);
    *(_BYTE *)(a1 + 21) = 1;
    *(_DWORD *)a4 = v10;
    *(_BYTE *)(a4 + 4) = 0;
    *(_BYTE *)(a4 + 5) = *(_BYTE *)(a1 + 22);
    *(_BYTE *)(a4 + 6) = *(_BYTE *)(a1 + 23);
    *(_BYTE *)(a4 + 7) = 1;
    return 0;
  }
  else
  {
    NVhdParserDetach(a1, v7);
    return (unsigned int)v8;
  }
}


// ==================== 0x14000ae30: NVhdParserOpenDisk ====================
__int64 __fastcall NVhdParserOpenDisk(PCUNICODE_STRING Source, __int16 a2, __m128i *a3, __int64 a4, __int64 *a5)
{
  __int16 v8; // r14
  __int64 v9; // rdi
  USHORT Length; // ax
  char v11; // r13
  USHORT v12; // si
  void *Pool2; // rax
  int Status; // ebx
  unsigned __int64 v15; // rsi
  unsigned int v16; // edx
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  int v21; // r9d
  PWSTR Buffer; // rcx
  unsigned __int64 v23; // rdx
  bool v24; // zf
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  WCHAR v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  bool v30; // al
  int v31; // eax
  __int64 *v32; // rax
  bool v34; // [rsp+78h] [rbp-90h] BYREF
  char v35; // [rsp+79h] [rbp-8Fh]
  void *FileHandle; // [rsp+80h] [rbp-88h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+88h] [rbp-80h] BYREF
  int v38; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h]
  __int64 *v40; // [rsp+A8h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-58h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-20h] BYREF
  __m128i EaBuffer[10]; // [rsp+F8h] [rbp-10h] BYREF

  v40 = a5;
  v39 = a4;
  v8 = 0;
  FileHandle = nullptr;
  memset(&ObjectAttributes, 0, 44);
  v9 = 0;
  IoStatusBlock = 0;
  Destination = 0;
  memset(EaBuffer, 0, 0x9Cu);
  *a5 = 0;
  Length = Source->Length;
  v11 = 0;
  v34 = false;
  if ( Length <= 0xAu )
    Length = 10;
  v12 = Length + LOWORD(WPP_MAIN_CB.Queue.ListEntry.Flink);
  Pool2 = (void *)ExAllocatePool2(
                    256,
                    (unsigned __int16)(Length + LOWORD(WPP_MAIN_CB.Queue.ListEntry.Flink)),
                    1886410326);
  P = Pool2;
  if ( Pool2 == nullptr )
  {
    Status = -1073741801;
    goto LABEL_76;
  }
  Destination.Length = 0;
  Destination.Buffer = (PWSTR)Pool2;
  Destination.MaximumLength = v12;
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&WPP_MAIN_CB.Queue);
  RtlAppendUnicodeStringToString(&Destination, Source);
  v15 = Destination.Length;
  v35 = 0;
  if ( (a2 & 1) != 0 )
  {
    v35 = 1;
    v16 = (a2 & 2) == 0;
    goto LABEL_13;
  }
  v16 = 0x80000000;
  if ( (a2 & 0x20) != 0 )
    goto LABEL_12;
  if ( (a2 & 0x10) != 0 )
  {
    v16 = 0x80000020;
    goto LABEL_13;
  }
  if ( (a2 & 0x40) != 0 )
  {
    v11 = 1;
LABEL_12:
    v16 = 0x80000008;
  }
LABEL_13:
  v17 = v16 | 0x80;
  EaBuffer[0].m128i_i32[1] = 5506944;
  EaBuffer[2].m128i_i32[0] = 2;
  EaBuffer[3].m128i_i32[3] = 0;
  if ( (a2 & 0x80u) == 0 )
    v17 = v16;
  EaBuffer[4].m128i_i32[1] = 2;
  v18 = v17 | 0x100;
  EaBuffer[0].m128i_i64[1] = 0x4B534454524956LL;
  EaBuffer[1] = (__m128i)GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE;
  if ( (a2 & 0x100) == 0 )
    v18 = v17;
  v19 = v18 | 0x200;
  *(__int128 *)((char *)&EaBuffer[2] + 4) = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  if ( (a2 & 0x400) == 0 )
    v19 = v18;
  v20 = v19 | 0x400;
  if ( (a2 & 0x800) == 0 )
    v20 = v19;
  EaBuffer[3].m128i_i32[1] = 84;
  v21 = v20 | 0x800;
  if ( (a2 & 0x1000) == 0 )
    v21 = v20;
  EaBuffer[3].m128i_i32[2] = v21;
  if ( v35 != 0 )
  {
    EaBuffer[4].m128i_i32[2] = 1;
    EaBuffer[4].m128i_i32[0] = 0;
  }
  else
  {
    EaBuffer[4].m128i_i32[2] = 0;
    EaBuffer[4].m128i_i32[0] = (a2 & 4) == 0;
  }
  if ( a3 != nullptr )
  {
    strcpy(&EaBuffer[6].m128i_i8[12], "ClusteredApplicationInstance");
    *(__int64 *)((char *)EaBuffer[6].m128i_i64 + 4) = 0x101C0000000000LL;
    *(__m128i *)((char *)&EaBuffer[8] + 9) = *a3;
    EaBuffer[0].m128i_i32[0] = 100;
  }
  else
  {
    EaBuffer[0].m128i_i32[0] = 0;
  }
  Buffer = Destination.Buffer;
  if ( Destination.Length >= 6u )
  {
    v23 = (unsigned __int64)Destination.Length >> 1;
    if ( ((Destination.Buffer[v23 - 3] - 73) & 0xFFDF) == 0
      && ((Destination.Buffer[v23 - 2] - 83) & 0xFFDF) == 0
      && ((Destination.Buffer[v23 - 1] - 79) & 0xFFDF) == 0 )
    {
      v24 = Source->Length == 6;
      EaBuffer[2].m128i_i32[0] = 1;
      EaBuffer[4].m128i_i32[3] = 1;
      if ( v24 )
      {
        Destination.Length -= 6;
        RtlAppendUnicodeToString(&Destination, L"EMPTY");
        Buffer = Destination.Buffer;
        v21 = EaBuffer[3].m128i_i32[2];
      }
      EaBuffer[3].m128i_i32[2] = v21 & 0x7FFFFFFF;
    }
  }
  if ( (unsigned int)v15 <= 0xE )
  {
    if ( (unsigned int)v15 <= 8 )
      goto LABEL_53;
  }
  else
  {
    v25 = v15 >> 1;
    if ( ((Buffer[(v15 >> 1) - 7] - 86) & 0xFFDF) == 0
      && ((Buffer[v25 - 6] - 72) & 0xFFDF) == 0
      && ((Buffer[v25 - 5] - 68) & 0xFFDF) == 0
      && ((Buffer[v25 - 4] - 80) & 0xFFDF) == 0
      && ((Buffer[v25 - 3] - 77) & 0xFFDF) == 0
      && ((Buffer[v25 - 2] - 69) & 0xFFDF) == 0
      && ((Buffer[v25 - 1] - 77) & 0xFFDF) == 0 )
    {
      EaBuffer[2].m128i_i32[0] = 3;
    }
  }
  v26 = v15 >> 1;
  if ( ((Buffer[(v15 >> 1) - 4] - 86) & 0xFFDF) == 0
    && ((Buffer[v26 - 3] - 72) & 0xFFDF) == 0
    && ((Buffer[v26 - 2] - 68) & 0xFFDF) == 0 )
  {
    v27 = Buffer[v26 - 1];
    if ( ((v27 - 88) & 0xFFDF) != 0 )
    {
      if ( ((v27 - 83) & 0xFFDF) == 0 )
        EaBuffer[2].m128i_i32[0] = 4;
    }
    else
    {
      EaBuffer[2].m128i_i32[0] = 3;
    }
  }
LABEL_53:
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &Destination;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  while ( 1 )
  {
    Status = IoCreateFile(
               &FileHandle,
               0x80100000,
               &ObjectAttributes,
               &IoStatusBlock,
               nullptr,
               0x80u,
               1u,
               1u,
               0x40u,
               EaBuffer,
               0x9Cu,
               CreateFileTypeNone,
               nullptr,
               0x101u);
    if ( Status < 0 )
    {
      if ( IoStatusBlock.Status != 0 )
        Status = IoStatusBlock.Status;
      goto LABEL_75;
    }
    if ( v11 == 0 )
      break;
    Status = NVhdParserIsDifferencingVhd(FileHandle, &v34);
    if ( Status < 0 )
      goto LABEL_75;
    if ( v34 )
    {
      v8 = 4;
      break;
    }
    EaBuffer[3].m128i_i32[2] &= ~8u;
    ZwClose(FileHandle);
    FileHandle = nullptr;
    v11 = 0;
  }
  v28 = ExAllocatePool2(64, 296, 1886410326);
  v9 = v28;
  if ( v28 == 0 )
  {
    Status = -1073741801;
    goto LABEL_75;
  }
  Status = NVhdContextInitialize(v28, v35, &FileHandle);
  if ( Status >= 0 )
  {
    v34 = false;
    LOBYTE(v29) = 1;
    Status = NVhdParserCheckPolicyValue(L"FastPause", v29, &v34);
    if ( Status >= 0 )
    {
      v30 = v34;
      *(_BYTE *)(v9 + 22) = v34;
      if ( v30 )
      {
        v38 = 0;
        Status = NVhdParserQueryPolicyValue(L"FastClose");
        if ( Status < 0 )
          goto LABEL_75;
        v31 = v38;
        if ( v38 > 2 )
          v31 = 2;
        *(_DWORD *)(v9 + 24) = v31;
      }
      if ( *(_DWORD *)(v9 + 24) == 2 && v8 == 0 )
        v8 = 1;
      Status = 0;
      *(_QWORD *)(v9 + 32) = v39;
      v32 = v40;
      *(_WORD *)(v9 + 160) = v8;
      *v32 = v9;
      v9 = 0;
    }
  }
LABEL_75:
  ExFreePoolWithTag(P, 0x70705656u);
LABEL_76:
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  if ( v9 != 0 )
    NVhdParserCloseDisk((_BYTE *)v9);
  return (unsigned int)Status;
}


// ==================== 0x14000b430: NVhdParserPrepareMetaOperation ====================
__int64 __fastcall NVhdParserPrepareMetaOperation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *Pool2; // rax
  unsigned int v10; // ebx
  _QWORD *v11; // rdi
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  PIRP Irp; // rax

  Pool2 = (_QWORD *)ExAllocatePool2(64, 40, 1886410326);
  v10 = 0;
  v11 = Pool2;
  if ( Pool2 != nullptr )
  {
    Pool2[3] = a2;
    *Pool2 = a1;
    Pool2[1] = a3;
    Pool2[2] = a4;
    RelatedDeviceObject = IoGetRelatedDeviceObject(*(PFILE_OBJECT *)(a1 + 8));
    Irp = IoAllocateIrp(RelatedDeviceObject->StackSize, 0);
    v11[4] = Irp;
    if ( Irp != nullptr )
    {
      *a5 = v11;
    }
    else
    {
      v10 = 0xC000009A;
      NVhdParserCleanUpMetaOperation(v11);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}


// ==================== 0x14000b500: NVhdParserQueryChanges ====================
int __fastcall NVhdParserQueryChanges(__int64 a1, void *a2, ULONG a3, ULONG a4, ULONG_PTR *a5)
{
  return NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D19E8u, a2, a3, a2, a4, a5);
}


// ==================== 0x14000b540: NVhdParserQueryInformationDisk ====================
__int64 __fastcall NVhdParserQueryInformationDisk(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        char *a5,
        ULONG *a6)
{
  bool v13; // cf
  struct _FILE_OBJECT *v14; // rcx
  int v15; // ebx
  __int128 v16; // xmm0
  struct _FILE_OBJECT *v17; // rcx
  ULONG v18; // r15d
  char *Pool2; // rax
  char *v20; // r12
  struct _FILE_OBJECT *v21; // rcx
  char v22; // al
  int v23; // ecx
  struct _FILE_OBJECT *v24; // rcx
  struct _FILE_OBJECT *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  __int128 v33; // xmm0
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  int InputBuffer; // [rsp+40h] [rbp-40h] BYREF
  char v45[4]; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v46; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v47[7]; // [rsp+50h] [rbp-30h] BYREF
  int v48; // [rsp+6Ch] [rbp-14h]

  v46 = a1;
  if ( a2 > 0x201 )
  {
    v28 = a2 - 514;
    if ( a2 != 514 )
    {
      v29 = v28 - 1;
      if ( a2 != 515 )
      {
        v30 = v29 - 1;
        if ( a2 != 516 )
        {
          v31 = v30 - 1;
          if ( a2 != 517 )
          {
            v32 = v31 - 1;
            if ( a2 != 518 && v32 - 1 > 1 )
              return (unsigned int)-1073741808;
          }
        }
      }
    }
LABEL_52:
    v46 = 0;
    memset(v47, 0, 24);
    if ( a4 < 0x20 )
      return (unsigned int)-1073741789;
    v33 = *(_OWORD *)(a3 + 8);
    LOBYTE(v47[5]) = *(_BYTE *)(a3 + 24);
    v34 = *(_DWORD *)a3;
    *(__int128 *)&v47[1] = v33;
    if ( v34 > 0x206 )
    {
      v39 = v34 - 519;
      if ( v39 != 0 )
      {
        v40 = v39 - 1;
        if ( v40 != 0 )
        {
          v41 = v40 - 120;
          if ( v41 != 0 )
          {
            v42 = v41 - 1;
            if ( v42 != 0 )
            {
              if ( v42 != 2 )
                return (unsigned int)-1073741808;
              v47[0] = 12;
            }
            else
            {
              v47[0] = 10;
            }
          }
          else
          {
            v47[0] = 9;
          }
        }
        else
        {
          v47[0] = 8;
        }
      }
      else
      {
        v47[0] = 7;
      }
    }
    else if ( v34 == 518 )
    {
      v47[0] = 6;
    }
    else
    {
      v35 = v34 - 513;
      if ( v35 != 0 )
      {
        v36 = v35 - 1;
        if ( v36 != 0 )
        {
          v37 = v36 - 1;
          if ( v37 != 0 )
          {
            v38 = v37 - 1;
            if ( v38 != 0 )
            {
              if ( v38 != 1 )
                return (unsigned int)-1073741808;
              v47[0] = 5;
            }
            else
            {
              v47[0] = 4;
            }
          }
          else
          {
            v47[0] = 3;
          }
        }
        else
        {
          v47[0] = 2;
        }
      }
      else
      {
        v47[0] = 1;
      }
    }
    if ( *a6 >= 0x238 )
    {
      memset(a5, 0, *a6);
      v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A40u, v47, 0x18u, a5, *a6, (ULONG_PTR *)&v46);
      if ( v15 >= 0 )
      {
        *a6 = v46;
        return 0;
      }
      return (unsigned int)v15;
    }
    return (unsigned int)-1073741789;
  }
  switch ( a2 )
  {
    case 1u:
      v13 = *a6 < 0x10;
      memset(v47, 0, sizeof(v47));
      if ( !v13 )
      {
        InputBuffer = 0;
        v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
        if ( v15 >= 0 )
        {
          *((_DWORD *)a5 + 3) = 0;
          *((_DWORD *)a5 + 2) = v48;
          *(_QWORD *)a5 = *(_QWORD *)&v47[2];
          InputBuffer = 10;
          v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v46 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
          if ( v15 >= 0 )
          {
            *((_DWORD *)a5 + 3) = v47[2];
            *a6 = 16;
            return 0;
          }
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x101u:
      v13 = *a6 < 0x38;
      memset(v47, 0, sizeof(v47));
      if ( !v13 )
      {
        *(_OWORD *)a5 = 0;
        *((_OWORD *)a5 + 1) = 0;
        *((_OWORD *)a5 + 2) = 0;
        *((_QWORD *)a5 + 6) = 0;
        v25 = *(struct _FILE_OBJECT **)(a1 + 8);
        InputBuffer = 7;
        v15 = NVhdIoInvokeIoctl(v25, 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
        if ( v15 >= 0 )
        {
          v26 = v46;
          *(_DWORD *)a5 = v47[2];
          InputBuffer = 6;
          v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v26 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
          if ( v15 >= 0 )
          {
            InputBuffer = 0;
            *((_DWORD *)a5 + 1) = v47[2];
            v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v46 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
            if ( v15 >= 0 )
            {
              *((_DWORD *)a5 + 2) = v47[6];
              *((_QWORD *)a5 + 4) = *(_QWORD *)&v47[4];
              InputBuffer = 1;
              v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v46 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
              if ( v15 >= 0 )
              {
                v27 = v46;
                *(_OWORD *)(a5 + 12) = *(_OWORD *)&v47[2];
                InputBuffer = 13;
                v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v27 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
                if ( v15 >= 0 )
                {
                  a5[29] = v47[2];
                  InputBuffer = 8;
                  v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v46 + 8), 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
                  if ( v15 >= 0 )
                  {
                    a5[30] = v47[2];
                    InputBuffer = 9;
                    v15 = NVhdIoInvokeIoctl(
                            *(PFILE_OBJECT *)(v46 + 8),
                            0x2D1940u,
                            &InputBuffer,
                            4u,
                            v47,
                            0x20u,
                            nullptr);
                    if ( v15 >= 0 )
                    {
                      a5[28] = v47[4];
                      InputBuffer = 14;
                      v15 = NVhdIoInvokeIoctl(
                              *(PFILE_OBJECT *)(v46 + 8),
                              0x2D1940u,
                              &InputBuffer,
                              4u,
                              v47,
                              0x20u,
                              nullptr);
                      if ( v15 >= 0 )
                      {
                        *(_OWORD *)(a5 + 40) = *(_OWORD *)&v47[2];
                        *a6 = 56;
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x102u:
      memset(v47, 0, sizeof(v47));
      if ( *a6 >= 4 )
      {
        *(_DWORD *)a5 = 0;
        v24 = *(struct _FILE_OBJECT **)(a1 + 8);
        InputBuffer = 12;
        v15 = NVhdIoInvokeIoctl(v24, 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
        if ( v15 >= 0 )
        {
          *(_DWORD *)a5 = v47[2];
          *a6 = 4;
          return 0;
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x103u:
      if ( *a6 >= 8 )
      {
        memset(a5, 0, *a6);
        v18 = *a6 + 24;
        Pool2 = (char *)ExAllocatePool2(256, v18, 1886410326);
        v20 = Pool2;
        if ( Pool2 != nullptr )
        {
          v21 = *(struct _FILE_OBJECT **)(a1 + 8);
          InputBuffer = 2;
          v15 = NVhdIoInvokeIoctl(v21, 0x2D1940u, &InputBuffer, 4u, Pool2, v18, nullptr);
          if ( v15 >= 0 )
          {
            *a5 = v20[8];
            v22 = v20[9];
            a5[1] = v22;
            v23 = *((_DWORD *)v20 + 3);
            *((_DWORD *)a5 + 1) = v23;
            if ( v22 != 0 )
            {
              *a6 = v23 + 8;
              memmove(a5 + 8, v20 + 16, *((unsigned int *)a5 + 1));
            }
            else
            {
              *a6 = 8;
            }
            ExFreePoolWithTag(v20, 0x70705656u);
            return 0;
          }
          ExFreePoolWithTag(v20, 0x70705656u);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x104u:
      v13 = *a6 == 0;
      v45[0] = 0;
      if ( !v13 )
      {
        *a5 = 0;
        v15 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D5A0Cu, nullptr, 0, v45, 1u, nullptr);
        if ( v15 >= 0 )
        {
          *a5 = v45[0];
          *a6 = 1;
          return 0;
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x105u:
      v13 = *a6 < 8;
      memset(v47, 0, sizeof(v47));
      if ( v13 )
        return (unsigned int)-1073741789;
      *(_QWORD *)a5 = 0;
      v17 = *(struct _FILE_OBJECT **)(a1 + 8);
      InputBuffer = 17;
      v15 = NVhdIoInvokeIoctl(v17, 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
      if ( v15 >= 0 )
      {
        *(_QWORD *)a5 = *(_QWORD *)&v47[2];
        *a6 = 8;
        return 0;
      }
      return (unsigned int)v15;
    case 0x106u:
      v13 = *a6 < 0x14;
      memset(v47, 0, sizeof(v47));
      if ( !v13 )
      {
        *(_OWORD *)a5 = 0;
        *((_DWORD *)a5 + 4) = 0;
        v14 = *(struct _FILE_OBJECT **)(a1 + 8);
        InputBuffer = 18;
        v15 = NVhdIoInvokeIoctl(v14, 0x2D1940u, &InputBuffer, 4u, v47, 0x20u, nullptr);
        if ( v15 >= 0 )
        {
          v16 = *(_OWORD *)&v47[3];
          *a5 = v47[2];
          *(__int128 *)(a5 + 4) = v16;
          *a6 = 20;
          return 0;
        }
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741789;
    case 0x201u:
      goto LABEL_52;
    default:
      return (unsigned int)-1073741808;
  }
}


// ==================== 0x14000bd20: NVhdParserQueryMetaOperationProgress ====================
int __fastcall NVhdParserQueryMetaOperationProgress(__int64 *a1, _OWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int result; // eax
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = a1[3];
  v3 = *a1;
  v6 = v2 + 8;
  v7 = 0;
  result = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(v3 + 8), 0x2D1930u, &v6, 8u, &v7, 0x10u, nullptr);
  if ( result >= 0 )
    *a2 = v7;
  return result;
}


// ==================== 0x14000bdb0: NVhdParserQueryMountStatusDisk ====================
__int64 __fastcall NVhdParserQueryMountStatusDisk(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  struct _FILE_OBJECT *v3; // rcx
  int v4; // eax
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 20) == 0 )
    return 0;
  v3 = *(struct _FILE_OBJECT **)(a1 + 8);
  v6 = a2;
  v4 = NVhdIoInvokeIoctl(v3, 0x2D1A00u, &v6, 4u, nullptr, 0, nullptr);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v2;
}


// ==================== 0x14000be00: NVhdParserQuerySaveVersionDisk ====================
__int64 __fastcall NVhdParserQuerySaveVersionDisk(__int64 a1, _DWORD *a2)
{
  *a2 = 1;
  return 0;
}


// ==================== 0x14000be10: NVhdParserRecoverDisk ====================
__int64 __fastcall NVhdParserRecoverDisk(_QWORD *a1, __int64 a2, __int64 a3)
{
  IRP *v3; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _FILE_OBJECT *v6; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _IO_STACK_LOCATION *v8; // rcx

  v3 = (IRP *)a1[17];
  a1[18] = a2;
  a1[19] = a3;
  IoReuseIrp(v3, 259);
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v3->Tail.Overlay.Thread = KeGetCurrentThread();
  v6 = (struct _FILE_OBJECT *)a1[1];
  CurrentStackLocation[-1].FileObject = v6;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v6);
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2955904;
  v8 = v3->Tail.Overlay.CurrentStackLocation;
  v8[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NVhdParserDiskRecoveryCompletionRoutine;
  v8[-1].Context = a1;
  v8[-1].Control = 0xE0u;
  IofCallDriver(CurrentStackLocation[-1].DeviceObject, v3);
  return 259;
}


// ==================== 0x14000bed0: NVhdParserRegisterWithVhdmp ====================
__int64 NVhdParserRegisterWithVhdmp()
{
  NTSTATUS DeviceInterfaces; // ebx
  const wchar_t *v1; // rdx
  struct _LIST_ENTRY *Pool2; // rcx
  NTSTATUS v3; // eax
  PZZWSTR SymbolicLinkList; // [rsp+68h] [rbp-A0h] BYREF
  struct _UNICODE_STRING SymbolicLinkList_8; // [rsp+70h] [rbp-98h] BYREF
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-88h] BYREF
  PVOID Object; // [rsp+88h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  __m128i InputBuffer[2]; // [rsp+E8h] [rbp-20h] BYREF
  int v14; // [rsp+108h] [rbp+0h]
  _WORD v15[272]; // [rsp+118h] [rbp+10h] BYREF

  SymbolicLinkList_8 = 0;
  v14 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  memset(InputBuffer, 0, sizeof(InputBuffer));
  memset(v15, 0, 0x21Cu);
  SymbolicLinkList = nullptr;
  DeviceObject = nullptr;
  FileObject = nullptr;
  DestinationString = 0;
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE, nullptr, 0, &SymbolicLinkList);
  if ( DeviceInterfaces < 0 )
    goto LABEL_25;
  if ( *SymbolicLinkList == 0 )
  {
    DeviceInterfaces = -1073741275;
LABEL_25:
    if ( VhdmpHandle != nullptr )
    {
      ZwClose(VhdmpHandle);
      VhdmpHandle = nullptr;
    }
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink != nullptr )
    {
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.ListEntry.Blink, 0x70705656u);
      WPP_MAIN_CB.Queue.ListEntry = 0;
    }
    goto LABEL_29;
  }
  RtlInitUnicodeString(&DestinationString, SymbolicLinkList);
  DeviceInterfaces = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, &FileObject, &DeviceObject);
  if ( DeviceInterfaces < 0 )
    goto LABEL_25;
  InputBuffer[0].m128i_i64[0] = 0x200000002LL;
  v14 = 1;
  *(__int128 *)((char *)InputBuffer + 8) = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  InputBuffer[1].m128i_i64[1] = 0;
  DeviceInterfaces = NVhdIoInvokeIoctl(FileObject, 0x2D592Cu, InputBuffer, 0x24u, v15, 0x21Cu, nullptr);
  if ( DeviceInterfaces < 0 )
    goto LABEL_25;
  SymbolicLinkList_8.MaximumLength = 512;
  SymbolicLinkList_8.Buffer = &v15[14];
  if ( (unsigned int)(*(_DWORD *)&v15[12] - 2) > 0x1FE )
  {
    DeviceInterfaces = -1073741595;
    goto LABEL_25;
  }
  SymbolicLinkList_8.Length = v15[12] - 2;
  if ( (unsigned __int16)(v15[12] - 2) >= 8u && *(_DWORD *)&v15[14] == 6029404 && *(_DWORD *)&v15[16] == 6029358 )
    *(_DWORD *)&v15[15] = 4128831;
  DeviceInterfaces = RtlUnicodeStringCatString(&SymbolicLinkList_8, v1);
  if ( DeviceInterfaces < 0 )
    goto LABEL_25;
  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(64, SymbolicLinkList_8.Length, 1886410326);
  if ( Pool2 == nullptr )
  {
    DeviceInterfaces = -1073741801;
    goto LABEL_25;
  }
  WPP_MAIN_CB.Queue.ListEntry = 0;
  WPP_MAIN_CB.Queue.ListEntry.Blink = Pool2;
  WORD1(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) = SymbolicLinkList_8.Length;
  RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Queue, &SymbolicLinkList_8);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &SymbolicLinkList_8;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  DeviceInterfaces = ZwCreateFile(
                       &VhdmpHandle,
                       0x80100000,
                       &ObjectAttributes,
                       &IoStatusBlock,
                       nullptr,
                       0x80u,
                       3u,
                       1u,
                       0x40u,
                       nullptr,
                       0);
  if ( DeviceInterfaces >= 0 )
  {
    Object = nullptr;
    v3 = ObReferenceObjectByHandle(VhdmpHandle, 1u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, nullptr);
    DeviceInterfaces = 0;
    if ( v3 < 0 )
      DeviceInterfaces = v3;
    if ( Object != nullptr )
      ObfDereferenceObject(Object);
  }
  else
  {
    VhdmpHandle = nullptr;
    if ( IoStatusBlock.Status < 0 )
      DeviceInterfaces = IoStatusBlock.Status;
  }
  if ( DeviceInterfaces < 0 )
    goto LABEL_25;
LABEL_29:
  if ( FileObject != nullptr )
    ObfDereferenceObject(FileObject);
  if ( SymbolicLinkList != nullptr )
    ExFreePoolWithTag(SymbolicLinkList, 0);
  return (unsigned int)DeviceInterfaces;
}


// ==================== 0x14000c280: NVhdParserRestoreDisk ====================
__int64 __fastcall NVhdParserRestoreDisk(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  _BYTE v20[32]; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  int *v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]

  v19 = 0;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v19 = 0;
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    v23 = 0;
    v26 = 0;
    v21 = &v17;
    v24 = &v16;
    v22 = 8;
    v25 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v8, &unk_140005572, &ActivityId, 0, 4, v20, 0, v9);
  }
  if ( a2 == 1 )
  {
    v11 = *(_DWORD *)(a1 + 72);
    if ( v11 + 32 < v11 )
    {
      v10 = -1073741675;
    }
    else if ( a4 >= v11 + 32 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 64))(*(_QWORD *)(a1 + 40), a3 + 32);
      if ( v10 >= 0 )
      {
        v10 = 0;
        goto LABEL_15;
      }
    }
    else
    {
      v10 = -1073741306;
    }
  }
  else
  {
    v10 = -1073741735;
  }
  if ( (unsigned int)dword_140007010 > 2 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v23 = 0;
    v21 = (__int64 *)&v16;
    v22 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v12, &unk_140005511, &ActivityId, v19, 3, v20, v10, v17);
  }
LABEL_15:
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)tlgKeywordOn() != 0 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v23 = 0;
    v26 = 0;
    v21 = &v17;
    v24 = &v16;
    v22 = 8;
    v25 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v13, &unk_14000553A, &ActivityId, v19, 4, v20, v10, v14);
  }
  return (unsigned int)v10;
}


// ==================== 0x14000c45c: NVhdParserRestoreDiskAzure ====================
__int64 __fastcall NVhdParserRestoreDiskAzure(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // ebx
  __int64 Pool2; // rax
  void *v10; // rdi
  bool v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = false;
  if ( (int)NVhdParserIsRdssdToAbcMigrationEnabled(&v12) >= 0 && v12 )
  {
    if ( a2 == 1 )
    {
      if ( a3 != 0 )
      {
        if ( a4 >= 0x48 )
        {
          if ( *(_DWORD *)a3 == 1 && *(_QWORD *)(a3 + 56) == 0x4176686450535374LL )
          {
            Pool2 = ExAllocatePool2(64, 56, 1886410326);
            v10 = (void *)Pool2;
            if ( Pool2 != 0 )
            {
              *(_DWORD *)Pool2 = 2;
              *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(a3 + 16);
              *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(a3 + 8);
              v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 64))(*(_QWORD *)(a1 + 40), Pool2, 56);
              ExFreePoolWithTag(v10, 0x70705656u);
            }
            else
            {
              return (unsigned int)-1073741670;
            }
          }
          else
          {
            return (unsigned int)-1073700864;
          }
        }
        else
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      return (unsigned int)-1073741735;
    }
  }
  else
  {
    return (unsigned int)-1073740701;
  }
  return v8;
}


// ==================== 0x14000c580: NVhdParserRestoreDiskWithHint ====================
__int64 __fastcall NVhdParserRestoreDiskWithHint(__int64 a1, int a2, __int64 a3, unsigned int a4, int *a5, int a6)
{
  int v10; // r14d
  __int64 v11; // rcx
  int v13; // r13d
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // edi
  int v17; // esi
  unsigned int v18; // ebx
  __int64 v19; // rcx
  int v20; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v21; // [rsp+38h] [rbp-A1h] BYREF
  int v22; // [rsp+40h] [rbp-99h] BYREF
  int v23; // [rsp+44h] [rbp-95h] BYREF
  __int64 v24; // [rsp+48h] [rbp-91h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-89h] BYREF
  __int64 v26; // [rsp+60h] [rbp-79h]
  _BYTE v27[32]; // [rsp+70h] [rbp-69h] BYREF
  __int64 *v28; // [rsp+90h] [rbp-49h]
  __int64 v29; // [rsp+98h] [rbp-41h]
  int *v30; // [rsp+A0h] [rbp-39h]
  __int64 v31; // [rsp+A8h] [rbp-31h]
  int *v32; // [rsp+B0h] [rbp-29h]
  __int64 v33; // [rsp+B8h] [rbp-21h]
  int *v34; // [rsp+C0h] [rbp-19h]
  __int64 v35; // [rsp+C8h] [rbp-11h]
  __int64 *v36; // [rsp+D0h] [rbp-9h]
  __int64 v37; // [rsp+D8h] [rbp-1h]

  v26 = 0;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v26 = 0;
  v10 = 1;
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)((__int64 (*)(void))tlgKeywordOn)() != 0 )
  {
    v21 = *(_QWORD *)(a1 + 8);
    v28 = &v21;
    v30 = &v20;
    v29 = 8;
    v31 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v11, &unk_1400055D6, &ActivityId, 0, 4, v27, 1, v21);
  }
  if ( a6 != 4 )
    return 3221225659LL;
  v13 = *a5;
  v14 = NVhdParserRestoreDisk(a1, a2, a3, a4);
  v15 = 0;
  v16 = v14;
  if ( v14 < 0 && v13 != 0 )
  {
    v17 = NVhdParserRestoreDiskAzure(a1, a2, a3, a4);
    v18 = v17;
LABEL_10:
    if ( (unsigned int)dword_140007010 > 2 && (unsigned __int8)((__int64 (*)(void))tlgKeywordOn)() != 0 )
    {
      v28 = (__int64 *)&v20;
      v29 = 4;
      tlgWriteTransfer_EtwWriteTransfer(v15, &unk_14000560E, &ActivityId, v26, 3, v27, v16, v21);
    }
    goto LABEL_13;
  }
  v17 = -2147483598;
  v10 = 0;
  v18 = 0x80000032;
  if ( v14 < 0 )
    goto LABEL_10;
LABEL_13:
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)tlgKeywordOn(v15) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 8);
    v28 = &v24;
    v30 = &v20;
    v32 = &v22;
    v34 = &v23;
    v36 = &v21;
    v29 = 8;
    v31 = 4;
    v22 = v10;
    v33 = 4;
    v23 = v17;
    v35 = 4;
    LODWORD(v21) = v16;
    v37 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v19, &unk_140005637, &ActivityId, v26, 7, v27, v13, v21);
  }
  if ( v10 == 0 )
    return v16;
  return v18;
}


// ==================== 0x14000c7d4: NVhdParserResumeEmulatedIo ====================
__int64 __fastcall NVhdParserResumeEmulatedIo(__int64 a1)
{
  unsigned int v1; // ebx
  int v4; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 23) == 0 )
    return 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 168, 0);
  v4 = *(_DWORD *)(a1 + 176);
  if ( v4 != 0 )
  {
    if ( v4 == 2 )
    {
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 192));
      *(_DWORD *)(a1 + 176) = 0;
    }
    else
    {
      v1 = 0xC0000184;
    }
  }
  ExReleasePushLockExclusiveEx(a1 + 168, 0);
  KeLeaveCriticalRegion();
  return v1;
}


// ==================== 0x14000c880: NVhdParserSaveDisk ====================
__int64 __fastcall NVhdParserSaveDisk(__int64 a1, _OWORD *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  _BYTE v20[32]; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  __int64 *v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]

  v19 = 0;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v19 = 0;
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)tlgKeywordOn(v8) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    v23 = 0;
    v22 = 8;
    v21 = &v16;
    tlgWriteTransfer_EtwWriteTransfer(v8, &unk_1400055AA, &ActivityId, 0, 3, v20, v9, v17);
  }
  v10 = *(_DWORD *)(a1 + 72);
  v11 = v10 + 32;
  if ( v10 + 32 < v10 )
  {
    v12 = -1073741675;
  }
  else if ( a3 >= v11 )
  {
    *a2 = 0;
    a2[1] = 0;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, _QWORD))(a1 + 56))(
            *(_QWORD *)(a1 + 40),
            a2 + 2,
            *(unsigned int *)(a1 + 72));
    if ( v12 >= 0 )
    {
      *a4 = v11;
      v12 = 0;
      goto LABEL_13;
    }
  }
  else
  {
    v12 = -1073741789;
  }
  if ( (unsigned int)dword_140007010 > 2 && (unsigned __int8)tlgKeywordOn(v8) != 0 )
  {
    v23 = 0;
    v21 = &v16;
    v22 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v8, &unk_1400056D6, &ActivityId, v19, 3, v20, v12, v17);
  }
LABEL_13:
  if ( (unsigned int)dword_140007010 > 4 && (unsigned __int8)tlgKeywordOn(v8) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v23 = 0;
    v26 = 0;
    v21 = &v17;
    v24 = &v16;
    v22 = 8;
    v25 = 4;
    tlgWriteTransfer_EtwWriteTransfer(v13, &unk_1400056A1, &ActivityId, v19, 4, v20, v12, v14);
  }
  return (unsigned int)v12;
}


// ==================== 0x14000ca50: NVhdParserSetBehavior ====================
__int64 __fastcall NVhdParserSetBehavior(__int64 a1, int a2, __int64 *p_InputBuffer, ULONG a4)
{
  __int64 v4; // rdx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  ULONG v10; // edx
  char v11; // al
  int v13; // eax
  __int64 InputBuffer; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h]

  v4 = (unsigned int)(a2 - 2);
  if ( (_DWORD)v4 == 0 )
  {
    if ( a4 >= 4 )
    {
      switch ( *(_DWORD *)p_InputBuffer )
      {
        case 0:
          return (unsigned int)NVhdParserResumeEmulatedIo(a1);
        case 1:
          return (unsigned int)NVhdParserBeginPausingEmulatedIo(a1);
        case 2:
          return (unsigned int)NVhdParserFinishPausingEmulatedIo(a1, v4);
        default:
          break;
      }
    }
    return (unsigned int)-1073741811;
  }
  v5 = v4 - 254;
  if ( v5 == 0 )
  {
    if ( a4 >= 8 )
      return (unsigned int)NVhdParserSetDeviceOptimizations(a1, p_InputBuffer);
    return (unsigned int)-1073741811;
  }
  v6 = v5 - 1073741569;
  if ( v6 == 0 )
  {
    a4 = 0;
    p_InputBuffer = nullptr;
    v10 = 2955744;
    return (unsigned int)NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), v10, p_InputBuffer, a4, nullptr, 0, nullptr);
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    v10 = 2955748;
    return (unsigned int)NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), v10, p_InputBuffer, a4, nullptr, 0, nullptr);
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
    if ( v8 != 1 )
      return (unsigned int)-1073741808;
    if ( a4 != 0 )
    {
      a4 = 12;
      InputBuffer = 0;
      v10 = 2955756;
      v16 = 0;
      v11 = *(_BYTE *)p_InputBuffer;
      p_InputBuffer = &InputBuffer;
      BYTE4(InputBuffer) = v11;
      LODWORD(InputBuffer) = 1;
      return (unsigned int)NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), v10, p_InputBuffer, a4, nullptr, 0, nullptr);
    }
    return (unsigned int)-1073741811;
  }
  if ( a4 == 0 )
    return (unsigned int)-1073741811;
  v9 = 0;
  InputBuffer = 1;
  if ( *(_BYTE *)p_InputBuffer != 0 )
  {
    WORD2(InputBuffer) = 4;
  }
  else
  {
    WORD2(InputBuffer) = 2;
    if ( *(_BYTE *)(a1 + 23) == 0 )
      WORD2(InputBuffer) = 0;
  }
  v13 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A10u, &InputBuffer, 8u, nullptr, 0, nullptr);
  if ( v13 < 0 )
    return (unsigned int)v13;
  return v9;
}


// ==================== 0x14000cbec: NVhdParserSetDeviceOptimizations ====================
__int64 __fastcall NVhdParserSetDeviceOptimizations(__int64 a1, int *a2)
{
  int v4; // ecx
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  struct _KEVENT *v8; // rcx
  struct _FILE_OBJECT *v9; // rcx
  __int64 v10; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  __int64 v12; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 232, 0);
  v4 = *a2;
  if ( (unsigned int)*a2 > 2 )
  {
    v5 = -1073741811;
    goto LABEL_25;
  }
  v6 = *(_DWORD *)(a1 + 240);
  if ( v4 == v6 )
  {
LABEL_4:
    v5 = 0;
    goto LABEL_25;
  }
  if ( v6 == 1 && v4 == 0 || v6 == 0 && v4 == 2 )
  {
    v5 = -1073741436;
    goto LABEL_25;
  }
  if ( v4 != 0 )
  {
    v7 = v4 - 1;
    if ( v7 == 0 )
    {
      v8 = (struct _KEVENT *)(a1 + 264);
      if ( v6 != 0 )
      {
        *(_DWORD *)(a1 + 288) = 0;
        KeSetEvent(v8, 0, 0);
      }
      else
      {
        KeResetEvent(v8);
        *(_DWORD *)(a1 + 240) = 1;
        *(_DWORD *)(a1 + 288) = 259;
        *(_QWORD *)(a1 + 244) = 0;
        *(_DWORD *)(a1 + 252) = 0;
        *(_DWORD *)(a1 + 244) = 2;
        if ( a2[1] == 1 )
          *(_DWORD *)(a1 + 252) = 1;
        IoReuseIrp(*(PIRP *)(a1 + 256), 259);
        *(_QWORD *)(*(_QWORD *)(a1 + 256) + 152LL) = KeGetCurrentThread();
        v9 = *(struct _FILE_OBJECT **)(a1 + 8);
        v10 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 184LL);
        *(_QWORD *)(v10 - 24) = v9;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v9);
        *(_DWORD *)(v10 - 64) = 0;
        *(_QWORD *)(v10 - 32) = RelatedDeviceObject;
        *(_BYTE *)(v10 - 72) = 14;
        *(_DWORD *)(v10 - 48) = 2955756;
        *(_DWORD *)(v10 - 56) = 12;
        *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) = a1 + 244;
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 184LL);
        *(_QWORD *)(v12 - 16) = NVhdParserSetOptimizationsCompletionRoutine;
        *(_QWORD *)(v12 - 8) = a1;
        *(_BYTE *)(v12 - 69) = -32;
        IofCallDriver(*(PDEVICE_OBJECT *)(v10 - 32), *(PIRP *)(a1 + 256));
      }
      *(_DWORD *)(a1 + 240) = 1;
      goto LABEL_4;
    }
    if ( v7 == 1 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 264), Executive, 0, 0, nullptr);
      v5 = *(_DWORD *)(a1 + 288);
      *(_DWORD *)(a1 + 240) = ((v5 >> 31) & 0xFFFFFFFE) + 2;
    }
    else
    {
      v5 = -1073741595;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 244) = 0;
    *(_DWORD *)(a1 + 252) = 0;
    *(_DWORD *)(a1 + 244) = 2;
    *(_BYTE *)(a1 + 248) = 1;
    if ( a2[1] == 1 )
      *(_DWORD *)(a1 + 252) = 1;
    v5 = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D19ECu, (PVOID)(a1 + 244), 0xCu, nullptr, 0, nullptr);
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 240) = 0;
  }
LABEL_25:
  ExReleasePushLockExclusiveEx(a1 + 232, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}


// ==================== 0x14000ce90: NVhdParserSetQoSPolicyDisk ====================
int __fastcall NVhdParserSetQoSPolicyDisk(__int64 a1, void *a2, ULONG a3)
{
  return NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A14u, a2, a3, nullptr, 0, nullptr);
}


// ==================== 0x14000ced0: NVhdParserStartMetaOperation ====================
__int64 __fastcall NVhdParserStartMetaOperation(_QWORD *a1)
{
  return NVhdParserMetaOpDispatch(a1);
}


// ==================== 0x14000cf94: WppCleanupKm ====================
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


// ==================== 0x14000d044: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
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


// ==================== 0x14000d120: WppLoadTracingSupport ====================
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


// ==================== 0x14000d270: WppTraceCallback ====================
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


// ==================== 0x14000d57c: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.DpcData != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.Dpc.DpcData = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  WPP_MAIN_CB.ActiveThreadCount = 0;
  return result;
}


// ==================== 0x14000d5d4: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x14000d63c: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x14000d6f4: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14000d72c: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x14000d840: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = wil_details_featureDescriptors_a; ; i = v3 + 7 )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x14000d8a0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14000d8bc: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_a;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x14000d970: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  _QWORD *i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = wil_details_featureDescriptors_a; ; i = v4 + 7 )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x14000da24: DvRundownWorkQueue ====================
void __fastcall DvRundownWorkQueue(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx
  signed __int64 v3; // rcx
  _QWORD Object[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *a1;
  memset(Object, 0, 32);
  if ( v1 != 0 )
  {
    KeInitializeEvent((PRKEVENT)Object, NotificationEvent, 0);
    while ( v1 != 0 )
    {
      v3 = v1;
      Object[3] = v1 & 0xFFFFFFFFFFFFFFFEuLL;
      v1 = _InterlockedCompareExchange64(a1, (signed __int64)Object + 2, v1);
      if ( v1 == v3 )
      {
        KeWaitForSingleObject(Object, Executive, 0, 0, nullptr);
        return;
      }
    }
  }
}


// ==================== 0x14000dac0: NVhdParserGetQoSStatusDisk ====================
__int64 __fastcall NVhdParserGetQoSStatusDisk(__int64 a1, const void *a2, ULONG a3, __int64 a4, __int64 a5)
{
  IRP *v7; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _FILE_OBJECT *v9; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _IO_STACK_LOCATION *v11; // rcx

  *(_QWORD *)(a1 + 120) = a5;
  *(_QWORD *)(a1 + 112) = a4;
  memmove(*(void **)(a1 + 104), a2, a3);
  v7 = *(IRP **)(a1 + 96);
  IoReuseIrp(v7, 259);
  CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
  v7->Tail.Overlay.Thread = KeGetCurrentThread();
  v9 = *(struct _FILE_OBJECT **)(a1 + 8);
  CurrentStackLocation[-1].FileObject = v9;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v9);
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2955800;
  CurrentStackLocation[-1].Parameters.Create.Options = a3;
  CurrentStackLocation[-1].Parameters.Read.Length = 96;
  v7->AssociatedIrp.MasterIrp = *(struct _IRP **)(a1 + 104);
  v11 = v7->Tail.Overlay.CurrentStackLocation;
  v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NVhdParserQoSStatusRequestCompletion;
  v11[-1].Context = (PVOID)a1;
  v11[-1].Control = 0xE0u;
  IofCallDriver(CurrentStackLocation[-1].DeviceObject, v7);
  return 259;
}


// ==================== 0x14000dbb0: NVhdParserAttach ====================
int __fastcall NVhdParserAttach(__int64 a1, __int128 *a2)
{
  bool v4; // zf
  int v5; // eax
  int result; // eax
  __int128 v7; // xmm0
  __int16 v8; // dx
  __int16 v9; // cx
  struct _FILE_OBJECT *v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+48h] [rbp-61h] BYREF
  __int128 v13; // [rsp+50h] [rbp-59h] BYREF
  __int128 v14; // [rsp+60h] [rbp-49h]
  __int128 v15; // [rsp+70h] [rbp-39h]
  _QWORD InputBuffer[12]; // [rsp+80h] [rbp-29h] BYREF

  v12 = 0;
  memset(InputBuffer, 0, 0x58u);
  v4 = *((_BYTE *)a2 + 16) == 0;
  v5 = 8;
  LODWORD(InputBuffer[0]) = 1;
  if ( !v4 )
    v5 = 9;
  HIDWORD(InputBuffer[0]) = v5;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( *((_BYTE *)a2 + 17) != 0 )
    WORD2(InputBuffer[2]) |= 1u;
  result = NVhdParserQueryPolicyValue(L"IgnoreFlushes");
  if ( result >= 0 )
  {
    v7 = *a2;
    HIWORD(InputBuffer[2]) = *(_WORD *)(a1 + 160);
    v8 = (*((_BYTE *)a2 + 18) != 0 ? 0x40 : 0)
       | (*((_BYTE *)a2 + 19) != 0 ? 0x80 : 0)
       | (*((_BYTE *)a2 + 20) != 0 ? 0x100 : 0)
       | (*((_BYTE *)a2 + 21) != 0 ? 0x200 : 0);
    v9 = -(*((_BYTE *)a2 + 22) != 0);
    InputBuffer[7] = NVhdIoParserEndIo;
    InputBuffer[10] = *(_QWORD *)(a1 + 32);
    WORD2(InputBuffer[2]) |= v9 & 0x18 | v8 | 2;
    v10 = *(struct _FILE_OBJECT **)(a1 + 8);
    InputBuffer[8] = VstorSendMediaNotification;
    InputBuffer[9] = VstorSendNotification;
    *(_OWORD *)&InputBuffer[3] = v7;
    result = NVhdIoInvokeIoctl(v10, 0x2D191Cu, InputBuffer, 0x58u, &v13, 0x30u, nullptr);
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 40) = *((_QWORD *)&v13 + 1);
      *(_QWORD *)(a1 + 48) = v14;
      *(_DWORD *)(a1 + 72) = v13;
      *(_QWORD *)(a1 + 56) = *((_QWORD *)&v14 + 1);
      *(_QWORD *)(a1 + 64) = v15;
      v11 = DWORD1(v13) + 112;
      *(_BYTE *)(a1 + 20) = 1;
      *(_DWORD *)(a1 + 76) = v11;
      if ( *(_DWORD *)(a1 + 24) != 0 )
        *(_BYTE *)(a1 + 23) = BYTE8(v15) & 1;
      result = NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x41018u, nullptr, 0, &v12, 8u, nullptr);
      if ( result >= 0 )
      {
        *(_WORD *)(a1 + 16) = *(_WORD *)((char *)&v12 + 5);
        *(_BYTE *)(a1 + 18) = HIBYTE(v12);
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x14000ddd0: NVhdParserCheckPolicyValue ====================
__int64 __fastcall NVhdParserCheckPolicyValue(const WCHAR *a1, unsigned __int8 a2, bool *a3)
{
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  result = NVhdParserQueryPolicyValue(a1);
  *a3 = v5 != 0;
  return result;
}


// ==================== 0x14000de10: NVhdParserQueryPolicyValue ====================
__int64 __fastcall NVhdParserQueryPolicyValue(PCWSTR SourceString, int a2, _DWORD *a3)
{
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-28h] BYREF
  int v11; // [rsp+54h] [rbp-24h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  KeyHandle = nullptr;
  ResultLength = 0;
  DestinationString = 0;
  if ( (int)IoOpenDriverRegistryKey(WPP_MAIN_CB.Queue.Wcb.DeviceContext, 0, 131097, 0, &KeyHandle) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && ResultLength == 16
      && v11 == 4
      && v12 == 4 )
    {
      a2 = v13;
    }
  }
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  *a3 = a2;
  return 0;
}


// ==================== 0x14000df20: NVhdParserFinishPausingEmulatedIo ====================
__int64 __fastcall NVhdParserFinishPausingEmulatedIo(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rsi
  __int64 *v9; // rdx

  if ( *(_BYTE *)(a1 + 23) == 0 )
    return 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1 + 168, 0);
  v3 = *(_DWORD *)(a1 + 176);
  if ( v3 == 2 )
  {
    v4 = 0;
  }
  else if ( v3 == 1 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 192));
    ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 192));
    v4 = 0;
    if ( *(_BYTE *)(a1 + 180) != 0 )
    {
      NVhdIoInvokeIoctl(*(PFILE_OBJECT *)(a1 + 8), 0x2D1A2Cu, nullptr, 0, nullptr, 0, nullptr);
      *(_BYTE *)(a1 + 180) = 0;
    }
    LOBYTE(v5) = 1;
    v8 = (_QWORD *)DvReleaseRundownBarrier((volatile __int64 *)(a1 + 200), v5, v6, v7);
    while ( v8 != nullptr )
    {
      v9 = (__int64 *)*(v8 - 1);
      v8 = (_QWORD *)*v8;
      NVhdParserIssueScsiRequest(a1, v9);
      DvExitRundownBarrier(a1 + 200);
    }
    *(_DWORD *)(a1 + 176) = 2;
  }
  else
  {
    v4 = 0xC0000184;
  }
  ExReleasePushLockExclusiveEx(a1 + 168, 0);
  KeLeaveCriticalRegion();
  return v4;
}


// ==================== 0x14000f010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x14000f078: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( WPP_MAIN_CB.ActiveThreadCount != 0 )
    return 0;
  WPP_MAIN_CB.ActiveThreadCount = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = wil_details_featureDescriptors_a; ; i = v2 + 56 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &WPP_MAIN_CB.Dpc.DpcData) != 0 )
        WPP_MAIN_CB.Dpc.DpcData = nullptr;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x14000f13c: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = RtlQueryFeatureConfiguration(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = v4 + 7;
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

