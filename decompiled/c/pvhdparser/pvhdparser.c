// Binary: pvhdparser.sys
// Group:  pvhdparser.c
// Functions: 71

// ==================== 0x1c0001020: PVhdCancelMetaOperation ====================
BOOLEAN __fastcall PVhdCancelMetaOperation(__int64 a1)
{
  const char *v2; // rdx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    v2 = "Snapshot";
    if ( *(_DWORD *)(a1 + 48) != 1 )
      v2 = "Resize";
    WPP_SF_qZqsq(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v2,
      *(_QWORD *)a1 + 64,
      *(_QWORD *)a1,
      *(_QWORD *)a1 + 64LL,
      *(_QWORD *)(a1 + 8),
      (__int64)v2,
      *(_QWORD *)(a1 + 56));
  }
  return IoCancelIrp(*(PIRP *)(a1 + 56));
}


// ==================== 0x1c00010b0: PVhdDriverUnload ====================
__int64 PVhdDriverUnload()
{
  IoDeleteDevice(PVhdDevice);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 132, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids);
  }
  return WppCleanupKm();
}


// ==================== 0x1c0001110: PVhdSupportsDataTransferDirectionValidation ====================
char PVhdSupportsDataTransferDirectionValidation()
{
  return 1;
}


// ==================== 0x1c0001120: PvhdQoSStatusRequestCompletion ====================
__int64 __fastcall PvhdQoSStatusRequestCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a3 + 104))(
    *(unsigned int *)(a2 + 48),
    *(_QWORD *)(a3 + 96),
    *(_QWORD *)(a3 + 112));
  return 3221225494LL;
}


// ==================== 0x1c0003210: WppClassicProviderCallback ====================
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


// ==================== 0x1c0003244: PVhdCompleteScsiRequest ====================
__int64 __fastcall PVhdCompleteScsiRequest(__int64 a1)
{
  _BYTE *v2; // rcx
  PVOID *v3; // rdi
  KIRQL CurrentIrql; // al
  PDEVICE_OBJECT *v5; // rcx
  struct _IO_WORKITEM *WorkItem; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, a1);
  }
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2[2] == 4 && v2[3] == 2 && (v2[18] & 0xF) == 6 && v2[28] == 42 && v2[29] == 9 )
  {
    v3 = *(PVOID **)a1;
    CurrentIrql = KeGetCurrentIrql();
    v5 = (PDEVICE_OBJECT *)*v3;
    if ( CurrentIrql != 0 )
    {
      WorkItem = IoAllocateWorkItem(v5[2]);
      if ( WorkItem != nullptr )
        IoQueueWorkItemEx(WorkItem, PVhdReQueryStartingInfoWorkItem, DelayedWorkQueue, *v3);
    }
    else
    {
      PVhdQueryStartingInfo(v5);
    }
  }
  return VstorCompleteScsiRequest(a1);
}


// ==================== 0x1c0003324: PVhdFillTunneledIrp ====================
__int64 __fastcall PVhdFillTunneledIrp(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, char a6)
{
  __int64 v6; // r8
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 16) = 16;
  v6 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 152) = KeGetCurrentThread();
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(v6 - 64) = a5;
  *(_BYTE *)(v6 - 72) = 13;
  result = a6 != 0 ? 590692 : 590596;
  *(_QWORD *)(v6 - 24) = a2;
  *(_DWORD *)(v6 - 48) = result;
  *(_DWORD *)(v6 - 56) = a4;
  return result;
}


// ==================== 0x1c0003380: PVhdIrpRequestComplete ====================
__int64 __fastcall PVhdIrpRequestComplete(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, a3);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}


// ==================== 0x1c00033e8: PVhdNtStatusToSrbStatus ====================
char __fastcall PVhdNtStatusToSrbStatus(int a1, __int64 a2)
{
  char v2; // al
  char result; // al

  if ( a1 != -1073741179 )
  {
    switch ( a1 )
    {
      case 0:
        *(_WORD *)(a2 + 2) = 1;
        return result;
      case -1067647230:
        *(_WORD *)(a2 + 2) = 516;
        *(_WORD *)(a2 + 28) = 2346;
        break;
      case -1067647229:
        *(_WORD *)(a2 + 2) = 516;
        *(_WORD *)(a2 + 28) = 810;
        break;
      case -1067647228:
        *(_WORD *)(a2 + 2) = 516;
        *(_WORD *)(a2 + 28) = 1066;
        break;
      case -1067647227:
        *(_WORD *)(a2 + 2) = 516;
        *(_WORD *)(a2 + 28) = 1322;
        break;
      case -1067647226:
LABEL_10:
        *(_WORD *)(a2 + 2) = 516;
        return result;
      case -1067647225:
        goto LABEL_17;
      default:
        goto LABEL_10;
    }
    v2 = *(_BYTE *)(a2 + 18) & 0xF6;
    *(_BYTE *)(a2 + 16) = -16;
    result = v2 | 6;
    *(_BYTE *)(a2 + 23) = 10;
    *(_BYTE *)(a2 + 18) = result;
    return result;
  }
  *(_WORD *)(a2 + 2) = 518;
LABEL_17:
  *(_WORD *)(a2 + 2) = 6148;
  return result;
}


// ==================== 0x1c00034a0: PVhdReadWriteIoComplete ====================
__int64 __fastcall PVhdReadWriteIoComplete(PDEVICE_OBJECT DeviceObject, PIRP Irp, _QWORD *Context)
{
  __m128i v4; // xmm6
  __int64 v6; // r8
  int v7; // edi
  __m128i v8; // xmm0
  struct _IO_WORKITEM *WorkItem; // rax
  int v10; // ecx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx

  v4 = *(__m128i *)&Irp->IoStatus.Status;
  IoFreeIrp(Irp);
  v7 = _mm_cvtsi128_si32(v4);
  v8 = _mm_srli_si128(v4, 8);
  *(_DWORD *)(Context[1] + 12LL) = _mm_cvtsi128_si32(v8);
  if ( (v7 & 0xFFFFFF00) != 0xC05C0000 )
  {
    if ( v7 >= 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 5u )
      {
        goto LABEL_21;
      }
      v12 = 45;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_21;
      }
      v12 = 44;
    }
    WPP_SF_qId(v11->AttachedDevice, v12, v6, Context, v8.m128i_i64[0], v7);
LABEL_21:
    v10 = v7;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qId(WPP_GLOBAL_Control->AttachedDevice, 43, v6, Context, v8.m128i_i64[0], v7);
  }
  *(_BYTE *)(*Context + 8LL) = v7;
  if ( KeGetCurrentIrql() != 0 )
  {
    WorkItem = IoAllocateWorkItem(DeviceObject);
    if ( WorkItem != nullptr )
    {
      IoQueueWorkItemEx(WorkItem, PVhdReadWriteIoRetrieveStatusWorkItem, DelayedWorkQueue, Context);
      return 3221225494LL;
    }
    v10 = -1073741670;
LABEL_22:
    PVhdNtStatusToSrbStatus(v10, Context[1]);
    PVhdCompleteScsiRequest((__int64)Context);
    return 3221225494LL;
  }
  IoSetTopLevelIrp(nullptr);
  PVhdReadWriteIoIssueRetrieveStatusRequestFsctl(Context);
  return 3221225494LL;
}


// ==================== 0x1c000363c: PVhdReadWriteIoIssueRetrieveStatusRequestFsctl ====================
NTSTATUS __fastcall PVhdReadWriteIoIssueRetrieveStatusRequestFsctl(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  struct _IRP *Pool2; // rdi
  int v5; // esi
  PIRP Irp; // rbp
  __int64 v7; // r8
  signed __int64 v9; // rdx
  struct _FILE_OBJECT *v10; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v12; // rax

  v1 = *(__int64 **)a1;
  v3 = **(_QWORD **)a1;
  Pool2 = (struct _IRP *)ExAllocatePool2(64, 40, 1414557808);
  if ( Pool2 == nullptr )
  {
    v5 = -1073741801;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_Id(WPP_GLOBAL_Control->AttachedDevice);
    }
LABEL_12:
    PVhdNtStatusToSrbStatus(v5, *(_QWORD *)(a1 + 8));
    return PVhdCompleteScsiRequest(a1);
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v3 + 16) + 76LL) + 1, 0);
  if ( Irp == nullptr )
  {
    v5 = -1073741670;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 41, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
    }
    ExFreePoolWithTag(Pool2, 0x54507070u);
    v1[2] = 0;
    goto LABEL_12;
  }
  Pool2->Type = 4100;
  Pool2->Size = 0x200u;
  v9 = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 56));
  Pool2->MdlAddress = (PMDL)v9;
  LOBYTE(Pool2->Flags) = *((_BYTE *)v1 + 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqDI(WPP_GLOBAL_Control->AttachedDevice, v9, v7, a1, v3, *((unsigned __int8 *)v1 + 8), v9);
  }
  v10 = *(struct _FILE_OBJECT **)(v3 + 8);
  Irp->Flags = 16;
  Irp->AssociatedIrp.MasterIrp = Pool2;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->RequestorMode = 0;
  CurrentStackLocation[-1].FileObject = v10;
  CurrentStackLocation[-1].MajorFunction = 13;
  CurrentStackLocation[-1].Parameters.Create.Options = 40;
  CurrentStackLocation[-1].Parameters.Read.Length = 40;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590596;
  v1[2] = (__int64)Pool2;
  v12 = Irp->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&PVhdReadWriteIoRetrieveStatusCompleted;
  v12[-1].Context = (PVOID)a1;
  v12[-1].Control = 0xE0u;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 16), Irp);
}


// ==================== 0x1c0003840: PVhdReadWriteIoRetrieveStatusCompleted ====================
__int64 __fastcall PVhdReadWriteIoRetrieveStatusCompleted(__int64 a1, IRP *a2, _QWORD *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // dl

  v4 = *a3;
  v6 = a3[1];
  v7 = *(_QWORD *)(*a3 + 16LL);
  if ( a2->IoStatus.Status < 0 || a2->IoStatus.Information < 0x28 || *(int *)(v7 + 4) < 0 )
  {
    *(_WORD *)(v6 + 2) = 516;
    goto LABEL_9;
  }
  *(_BYTE *)(v6 + 2) = *(_BYTE *)(v7 + 17);
  *(_BYTE *)(v6 + 3) = *(_BYTE *)(v7 + 18);
  v8 = 20;
  v9 = *(_BYTE *)(v7 + 19);
  *(_BYTE *)(v6 + 9) = v9;
  if ( v9 > 0x14u )
  {
    *(_BYTE *)(v6 + 9) = 20;
LABEL_7:
    memmove((void *)(v6 + 16), (const void *)(v7 + 20), v8);
    goto LABEL_9;
  }
  v8 = v9;
  if ( v9 != 0 )
    goto LABEL_7;
LABEL_9:
  IoFreeIrp(a2);
  ExFreePoolWithTag((PVOID)v7, 0x54507070u);
  *(_QWORD *)(v4 + 16) = 0;
  PVhdCompleteScsiRequest((__int64)a3);
  return 3221225494LL;
}


// ==================== 0x1c0003910: PVhdScsiRequestFsctlCompletion ====================
__int64 __fastcall PVhdScsiRequestFsctlCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _QWORD *Context)
{
  __int64 v3; // r15
  __int64 v5; // rsi
  void *v7; // r14
  NTSTATUS Status; // ebx
  __int64 v9; // rdi
  NTSTATUS v10; // ecx
  PDEVICE_OBJECT v11; // rcx
  struct _DEVICE_OBJECT *v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  ULONG_PTR Information; // rcx
  __int64 v16; // rdx
  struct _DEVICE_OBJECT *v17; // r8
  struct _DEVICE_OBJECT *v18; // r8
  unsigned __int8 v19; // al
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rdx
  struct _DEVICE_OBJECT *v23; // r8
  struct _DEVICE_OBJECT *v24; // r8

  v3 = Context[3];
  v5 = Context[2];
  v7 = (void *)Context[4];
  Status = Irp->IoStatus.Status;
  v9 = *(_QWORD *)(v3 + 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 33, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
  }
  v10 = Irp->IoStatus.Status;
  if ( v10 >= 0 )
  {
    Information = Irp->IoStatus.Information;
    if ( Information >= 8 )
    {
      Status = *(_DWORD *)(v5 + 4);
      if ( Status >= 0 )
      {
        if ( *(_DWORD *)(v5 + 28) >= 0xFFFFFFCC )
        {
          Status = -1073741675;
          PVhdNtStatusToSrbStatus(-1073741675, v9);
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 12LL) = 0;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != v24
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            v14 = 37;
            v13 = 3221225621LL;
            goto LABEL_41;
          }
        }
        else if ( Information < 0x34 || Information < (unsigned int)(*(_DWORD *)(v5 + 28) + 52) )
        {
          Status = -1073741595;
          PVhdNtStatusToSrbStatus(-1073741595, v9);
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 12LL) = 0;
          if ( WPP_GLOBAL_Control != v23
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_IDDI(WPP_GLOBAL_Control->AttachedDevice, v22, v23, Irp->IoStatus.Information);
          }
        }
        else
        {
          *(_BYTE *)(v9 + 2) = *(_BYTE *)(v5 + 18);
          *(_BYTE *)(v9 + 3) = *(_BYTE *)(v5 + 19);
          v19 = *(_BYTE *)(v5 + 21);
          *(_BYTE *)(v9 + 9) = v19;
          if ( v19 > 0x14u )
          {
            *(_BYTE *)(v9 + 9) = 20;
            v19 = 20;
          }
          v20 = *(_DWORD *)(v5 + 28);
          if ( v20 < *(_DWORD *)(v9 + 12) )
            *(_DWORD *)(v9 + 12) = v20;
          if ( v19 != 0 )
            memmove((void *)(v9 + 16), (const void *)(v5 + 32), v19);
          v21 = *(_DWORD *)(v9 + 12);
          Status = 0;
          if ( v21 != 0 && v7 != nullptr && *(_BYTE *)(v9 + 10) != 0 )
            memmove(v7, (const void *)(v5 + 52), v21);
        }
      }
      else
      {
        PVhdNtStatusToSrbStatus(Status, v9);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 12LL) = 0;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != v18
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v13 = *(unsigned int *)(v5 + 4);
          v14 = 36;
          goto LABEL_41;
        }
      }
    }
    else
    {
      Status = -1073741629;
      PVhdNtStatusToSrbStatus(-1073741629, v9);
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 12LL) = 0;
      if ( WPP_GLOBAL_Control != v17
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_IDI(WPP_GLOBAL_Control->AttachedDevice, v16, v17, Irp->IoStatus.Information);
      }
    }
  }
  else
  {
    PVhdNtStatusToSrbStatus(v10, v9);
    *(_DWORD *)(*(_QWORD *)(v3 + 8) + 12LL) = 0;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != v12
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v13 = (unsigned int)Irp->IoStatus.Status;
      v14 = 34;
LABEL_41:
      WPP_SF_dI(v11->AttachedDevice, v14, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, v13, *(_QWORD *)(v5 + 8));
    }
  }
  ExFreePoolWithTag((PVOID)v5, 0x54507070u);
  Context[2] = 0;
  IoFreeIrp(Irp);
  PVhdCompleteScsiRequest(v3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      39,
      &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids,
      (unsigned int)Status);
  }
  return 3221225494LL;
}


// ==================== 0x1c0003c38: PvhdSynchronouslFsctl ====================
int __fastcall PvhdSynchronouslFsctl(__int64 a1, __int64 a2, void *a3, ULONG a4)
{
  PIRP v7; // rax
  int result; // eax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v7 = IoBuildDeviceIoControlRequest(
         0x90350u,
         *(PDEVICE_OBJECT *)(a1 + 16),
         a3,
         a4,
         nullptr,
         0,
         0,
         &Object,
         &IoStatusBlock);
  if ( v7 != nullptr )
  {
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(a1 + 8);
    CurrentStackLocation[-1].MajorFunction = 13;
    result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v7);
    if ( result >= 0 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
      return IoStatusBlock.Status;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
    }
    return -1073741670;
  }
  return result;
}


// ==================== 0x1c00044c0: __cpu_features_init ====================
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


// ==================== 0x1c0004ac0: __memset_repmovs ====================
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


// ==================== 0x1c0004b40: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0004bc0: __memset_spec_ermsb ====================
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


// ==================== 0x1c0004d00: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0004d80: __memset_spec_plain ====================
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


// ==================== 0x1c0005010: PVhdExecuteScsiRequestDisk ====================
__int64 __fastcall PVhdExecuteScsiRequestDisk(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _QWORD *v5; // r14
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD **)a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qDqZ_guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      a1 + 64,
      *(unsigned __int8 *)(v3 + 16),
      a2,
      *(_BYTE *)(v3 + 16),
      a1,
      a1 + 64,
      a1 + 40);
  }
  *v5 = a1;
  switch ( *(_BYTE *)(v3 + 16) )
  {
    case 8:
    case 0x28:
LABEL_15:
      a3 = 0;
      goto LABEL_16;
    case 0xA:
    case 0x2A:
LABEL_14:
      LOBYTE(a3) = 1;
LABEL_16:
      result = PVhdScsiReadWrite(a1, a2, a3);
      goto LABEL_17;
    default:
      break;
  }
  switch ( *(unsigned __int8 *)(v3 + 16) )
  {
    case 0x88u:
    case 0xA8u:
      goto LABEL_15;
    case 0x8Au:
    case 0xAAu:
      goto LABEL_14;
    default:
      break;
  }
  result = PVhdScsiRequest(a1, a2);
LABEL_17:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      return WPP_SF_qqd(
               WPP_GLOBAL_Control->AttachedDevice,
               62,
               &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
               a2,
               a1,
               0);
  }
  return result;
}


// ==================== 0x1c0005130: PVhdStartMetaCompletionRoutine ====================
__int64 __fastcall PVhdStartMetaCompletionRoutine(PDEVICE_OBJECT DeviceObject, PIRP Irp, _QWORD *Context)
{
  _QWORD *v3; // r14
  __int64 v5; // rbx
  NTSTATUS Status; // r9d
  unsigned int Information; // ebp
  __int64 v9; // r9
  int v10; // edi
  _DWORD *v11; // rcx

  v3 = Context + 1;
  v5 = Context[1];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZqdI(
      WPP_GLOBAL_Control->AttachedDevice,
      *Context + 64,
      (_DWORD)Context,
      *Context,
      *Context + 64LL,
      (char)Irp,
      *(_DWORD *)v5,
      Context[9]);
  }
  Status = Irp->IoStatus.Status;
  *(_QWORD *)(v5 + 16) = 0;
  *(_DWORD *)(v5 + 8) = Status;
  Information = Irp->IoStatus.Information;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_dD(WPP_GLOBAL_Control->AttachedDevice);
  }
  v9 = *(unsigned int *)(v5 + 8);
  if ( (int)v9 >= 0 )
  {
    if ( Information >= 0x10 )
    {
      v10 = *(_DWORD *)(&Irp->AssociatedIrp.MasterIrp->Size + 1);
      if ( v10 >= 0 )
      {
        v11 = (_DWORD *)*v3;
        if ( *(_DWORD *)*v3 == 0 && *((_WORD *)v11 + 20) == 3 )
        {
          if ( Information >= 0x14 )
          {
            **((_DWORD **)v11 + 4) = *((_DWORD *)Context + 20);
            *(_QWORD *)(v5 + 16) = 4;
          }
          else
          {
            *(_DWORD *)(v5 + 8) = -1073741789;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              WPP_SF_qZqddd(
                WPP_GLOBAL_Control->AttachedDevice,
                78,
                (_DWORD)Context,
                *Context,
                *Context + 64LL,
                (char)v3,
                Information,
                20);
            }
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->AttachedDevice,
            77,
            &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
            (unsigned int)v10);
        }
        *(_DWORD *)(v5 + 8) = v10;
      }
    }
    else
    {
      *(_DWORD *)(v5 + 8) = -1073741789;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qZqddd(
          WPP_GLOBAL_Control->AttachedDevice,
          76,
          (_DWORD)Context,
          *Context,
          *Context + 64LL,
          (char)v3,
          Information,
          16);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 75, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v9);
  }
  ((void (__fastcall *)(_QWORD))Context[2])(Context[3]);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 79, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, 3221225494LL);
  }
  return 3221225494LL;
}


// ==================== 0x1c000b010: PVhdChangeTrackingGetParameters ====================
__int64 __fastcall PVhdChangeTrackingGetParameters(__int64 a1, __int64 a2)
{
  int v4; // r8d
  signed __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int128 v11; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v12[16]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v12, 0, 0x78u);
  v11 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 92, v4, a1, a1 + 64);
  }
  LODWORD(v12[0]) = 33562632;
  *(_OWORD *)a2 = 0;
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  v12[1] = v5 + 1;
  PVhdTunneledFsCtrl(v7, v6, v12, 16, 32, &v11);
  v9 = v11;
  if ( (int)v11 < 0 || *((_QWORD *)&v11 + 1) < 0x20u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdI(WPP_GLOBAL_Control->AttachedDevice, 93, v8, a1, v11, v12[1]);
    }
    if ( v9 >= 0 )
      v9 = -1073741595;
  }
  else
  {
    *(_DWORD *)a2 = v12[2];
    *(_QWORD *)(a2 + 8) = v12[3];
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 94, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v9);
  }
  return (unsigned int)v9;
}


// ==================== 0x1c000b1a0: PVhdChangeTrackingSetParameters ====================
__int64 __fastcall PVhdChangeTrackingSetParameters(__int64 a1, __int64 a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 103, a3, a1, a1 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_qd(
        WPP_GLOBAL_Control->AttachedDevice,
        104,
        &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
        a1,
        -1073741822);
    }
  }
  return 3221225474LL;
}


// ==================== 0x1c000b240: PVhdChangeTrackingStart ====================
__int64 __fastcall PVhdChangeTrackingStart(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v5; // rbp
  unsigned int v6; // r14d
  char *Pool2; // rdi
  unsigned int v8; // ebx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-48h] BYREF

  v14 = 0;
  Uuid = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 95, a3, a1, a1 + 64);
  }
  v5 = *(unsigned int *)(a2 + 4);
  if ( (unsigned int)v5 >= 0xFFFFFFB8 )
  {
    v9 = WPP_GLOBAL_Control;
    v8 = 0xC0000095;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return v8;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_24;
    v10 = 96;
    v11 = (unsigned int)v5;
    goto LABEL_23;
  }
  v6 = v5 + 72;
  Pool2 = (char *)ExAllocatePool2(256, (unsigned int)(v5 + 72), 1414557808);
  if ( Pool2 != nullptr )
  {
    ClusKRTLGenerateGuid(&Uuid);
    *(_DWORD *)Pool2 = 33562633;
    *((_QWORD *)Pool2 + 1) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 56));
    *((UUID *)Pool2 + 1) = Uuid;
    Pool2[64] = *(_BYTE *)(a2 + 32);
    *((_QWORD *)Pool2 + 7) = *(_QWORD *)(a2 + 24);
    *(__m128i *)(Pool2 + 40) = *(__m128i *)(a2 + 8);
    *((_DWORD *)Pool2 + 9) = *(_DWORD *)(a2 + 4);
    *((_DWORD *)Pool2 + 8) = 56;
    if ( (_DWORD)v5 != 0 )
      memmove(Pool2 + 72, (const void *)(a2 + 40), v5);
    PVhdTunneledFsCtrl(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), Pool2, v6, 16, &v14);
    v8 = v14;
    if ( (int)v14 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdI(WPP_GLOBAL_Control->AttachedDevice, 98, v12, a1, v14, *((_QWORD *)Pool2 + 1));
    }
    ExFreePoolWithTag(Pool2, 0x54507070u);
    goto LABEL_24;
  }
  v8 = 0xC000009A;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v8;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v10 = 97;
    v11 = v6;
LABEL_23:
    WPP_SF_D(v9->AttachedDevice, v10, a3, v11);
  }
LABEL_24:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 99, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v8);
  }
  return v8;
}


// ==================== 0x1c000b490: PVhdChangeTrackingStop ====================
__int64 __fastcall PVhdChangeTrackingStop(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // r8d
  signed __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int128 v12; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v13[16]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v13, 0, 0x78u);
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 100, v5, a1, a1 + 64);
  }
  LODWORD(v13[0]) = 33562634;
  *a3 = 0;
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8);
  v13[1] = v6 + 1;
  PVhdTunneledFsCtrl(v8, v7, v13, 16, 20, &v12);
  v10 = v12;
  if ( (int)v12 < 0 || *((_QWORD *)&v12 + 1) < 0x14u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdI(WPP_GLOBAL_Control->AttachedDevice, 101, v9, a1, v12, v13[1]);
    }
    if ( v10 >= 0 )
      v10 = -1073741595;
  }
  else
  {
    *a3 = v13[2];
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 102, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v10);
  }
  return (unsigned int)v10;
}


// ==================== 0x1c000b610: PVhdCleanupMetaOperation ====================
void __fastcall PVhdCleanupMetaOperation(_QWORD *P, __int64 a2, int a3)
{
  IRP *v4; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 117, a3, *P, *P + 64LL);
  }
  v4 = (IRP *)P[7];
  if ( v4 != nullptr )
    IoFreeIrp(v4);
  ExFreePoolWithTag(P, 0x54507070u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 118, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids);
  }
}


// ==================== 0x1c000b6c0: PVhdCloseDisk ====================
void __fastcall PVhdCloseDisk(HANDLE *P, __int64 a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 42, a3, (_DWORD)P, (__int64)(P + 8));
  }
  if ( *((_BYTE *)P + 86) != 0 )
    PVhdDismountDisk(P);
  ObfDereferenceObjectWithTag(P[1], 0x54527070u);
  ZwClose(*P);
  IoFreeIrp((PIRP)P[11]);
  ExFreePoolWithTag(P[12], 0x54507070u);
  ExFreePoolWithTag(P, 0x54507070u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 43, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, P, 0);
  }
}


// ==================== 0x1c000b7bc: PVhdCopyCdpSnapshotInformation ====================
__int64 __fastcall PVhdCopyCdpSnapshotInformation(__int64 a1, __int64 a2)
{
  size_t v2; // r9
  unsigned int v3; // ebx
  int v4; // r10d
  int v5; // r10d
  __int128 v6; // xmm0

  v2 = *(unsigned int *)(a1 + 56);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 48);
  if ( v4 == (_DWORD)v2 )
  {
    v5 = *(_DWORD *)(a1 + 52);
    if ( v5 == 100 )
    {
      v6 = *(_OWORD *)(a1 + 60);
      *(_DWORD *)(a2 + 160) = v2;
      *(_DWORD *)(a2 + 156) = 24;
      *(__int128 *)(a2 + 164) = v6;
      *(_DWORD *)(a2 + 152) = v2;
      memmove((void *)(a2 + 180), (const void *)(a1 + 100), v2);
      return v3;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdd(WPP_GLOBAL_Control->AttachedDevice, 112, WPP_GLOBAL_Control, a1, v5, 100);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qdd(WPP_GLOBAL_Control->AttachedDevice, 111, WPP_GLOBAL_Control, a1, v4, v2);
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x1c000b8a0: PVhdDeleteSnapshot ====================
__int64 __fastcall PVhdDeleteSnapshot(__int64 a1, __int64 a2, int a3)
{
  signed __int64 v5; // rax
  __m128i v6; // xmm0
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int128 v11; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v12[8]; // [rsp+60h] [rbp-A8h] BYREF

  v11 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ_guid_d(WPP_GLOBAL_Control->AttachedDevice, a1 + 64, a3, a1, a1 + 64, a2, *(_WORD *)(a2 + 16));
  }
  memset(v12, 0, 0x78u);
  v12[0].m128i_i32[0] = 33562630;
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
  v6 = *(__m128i *)a2;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8);
  v12[0].m128i_i64[1] = v5 + 1;
  v12[2].m128i_i32[1] = *(unsigned __int16 *)(a2 + 16);
  v12[2].m128i_i8[0] = (*(_BYTE *)(a2 + 20) & 2) != 0;
  v12[1] = v6;
  PVhdTunneledFsCtrl(v8, v7, v12, 40, 16, &v11);
  v9 = v11;
  if ( (int)v11 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return v9;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      WPP_SF_qZ_guid_ddI(
        WPP_GLOBAL_Control->AttachedDevice,
        *(unsigned __int16 *)(a2 + 16),
        a1 + 64,
        a1,
        a1 + 64,
        a2,
        *(_WORD *)(a2 + 16),
        v11,
        v12[0].m128i_i8[8]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 121, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v9);
  }
  return v9;
}


// ==================== 0x1c000ba40: PVhdDismountDisk ====================
__int64 __fastcall PVhdDismountDisk(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      result = WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 59, a3, a1, a1 + 64);
  }
  *(_BYTE *)(a1 + 86) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      return WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 60, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 0);
  }
  return result;
}


// ==================== 0x1c000bad4: PVhdGetHostname ====================
__int64 __fastcall PVhdGetHostname(PUNICODE_STRING DestinationString)
{
  __int64 (__fastcall *SystemRoutineAddress)(__int64, const wchar_t *, _QWORD *); // rax
  int v3; // ebx
  __int64 v4; // r8
  struct _UNICODE_STRING DestinationStringa; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v7[15]; // [rsp+40h] [rbp-78h] BYREF

  memset(v7, 0, 0x70u);
  RtlInitUnicodeString(DestinationString, nullptr);
  LODWORD(v7[6]) = 0;
  v7[2] = L"ComputerName";
  v7[3] = DestinationString;
  LODWORD(v7[1]) = 292;
  DestinationStringa = 0;
  LODWORD(v7[4]) = 0x1000000;
  v7[5] = DestinationString;
  RtlInitUnicodeString(&DestinationStringa, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD *))MmGetSystemRoutineAddress(&DestinationStringa);
  if ( SystemRoutineAddress == nullptr )
    SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD *))RtlQueryRegistryValues;
  v3 = SystemRoutineAddress(2, L"ComputerName\\ComputerName", v7);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        11,
        &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
        (unsigned int)v3);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_Z(WPP_GLOBAL_Control->AttachedDevice, 10, v4, DestinationString);
  }
  return (unsigned int)v3;
}


// ==================== 0x1c000bc20: PVhdGetQoSStatusDisk ====================
__int64 __fastcall PVhdGetQoSStatusDisk(_QWORD *a1, const void *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  size_t v6; // rsi
  void *v9; // rcx
  IRP *v10; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v12; // rax

  v6 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 71, a3, (_DWORD)a1, (__int64)(a1 + 8));
  }
  v9 = (void *)a1[12];
  a1[14] = a5;
  a1[13] = a4;
  memmove(v9, a2, v6);
  v10 = (IRP *)a1[11];
  IoReuseIrp(v10, 259);
  CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
  v10->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)a1[1];
  CurrentStackLocation[-1].DeviceObject = (PDEVICE_OBJECT)a1[2];
  CurrentStackLocation[-1].MajorFunction = 13;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590672;
  CurrentStackLocation[-1].Parameters.Create.Options = v6;
  CurrentStackLocation[-1].Parameters.Read.Length = 96;
  v10->AssociatedIrp.MasterIrp = (struct _IRP *)a1[12];
  v12 = v10->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PvhdQoSStatusRequestCompletion;
  v12[-1].Context = a1;
  v12[-1].Control = 0xE0u;
  IofCallDriver(CurrentStackLocation[-1].DeviceObject, v10);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 72, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 259);
  }
  return 259;
}


// ==================== 0x1c000bd84: PVhdHandleQueryInformationDiskVhdSet ====================
__int64 __fastcall PVhdHandleQueryInformationDiskVhdSet(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        void *a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  __int64 v9; // r15
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 Pool2; // rax
  int v13; // r8d
  _QWORD *v14; // rdi
  _DWORD *v15; // rsi
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r14
  int InformationResponse; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v31; // [rsp+30h] [rbp-58h]
  int v32; // [rsp+38h] [rbp-50h]
  __int64 v33; // [rsp+40h] [rbp-48h]
  __int128 v34; // [rsp+50h] [rbp-38h] BYREF
  __int64 v35; // [rsp+90h] [rbp+8h] BYREF

  v6 = a6;
  a6 = nullptr;
  v35 = 0;
  v34 = 0;
  v9 = (unsigned int)*v6;
  if ( a4 >= 0x20 && (unsigned int)v9 >= 0x238 )
  {
    memset(a5, 0, (unsigned int)*v6);
    v11 = (unsigned int)*v6 + 16LL;
    Pool2 = ExAllocatePool2(256, v11, 1414557808);
    v14 = (_QWORD *)Pool2;
    if ( Pool2 == 0 )
      return (unsigned int)-1073741670;
    *(_DWORD *)Pool2 = 33562629;
    v15 = (_DWORD *)(Pool2 + 16);
    *(_QWORD *)(Pool2 + 8) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 56));
    *(__m128i *)(Pool2 + 24) = *(__m128i *)(a3 + 2);
    *(_DWORD *)(Pool2 + 20) = *((unsigned __int8 *)a3 + 24);
    v16 = *a3;
    if ( (unsigned int)*a3 > 0x206 )
    {
      v21 = v16 - 519;
      if ( v21 != 0 )
      {
        v22 = v21 - 1;
        if ( v22 != 0 )
        {
          v23 = v22 - 120;
          if ( v23 != 0 )
          {
            v24 = v23 - 1;
            if ( v24 != 0 )
            {
              if ( v24 != 2 )
                goto LABEL_20;
              *v15 = 12;
            }
            else
            {
              *v15 = 10;
            }
          }
        }
        else
        {
          *v15 = 8;
        }
      }
    }
    else
    {
      if ( v16 == 518 )
        goto LABEL_24;
      v17 = v16 - 513;
      if ( v17 == 0 )
        goto LABEL_24;
      v18 = v17 - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 == 0 )
          goto LABEL_24;
        v20 = v19 - 1;
        if ( v20 == 0 )
          goto LABEL_24;
        if ( v20 == 1 )
        {
          *v15 = 5;
          goto LABEL_24;
        }
LABEL_20:
        v10 = 0xC0000010;
LABEL_44:
        ExFreePoolWithTag(v14, 0x54507070u);
        return v10;
      }
      *v15 = 2;
    }
LABEL_24:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      v33 = v11;
      v32 = *((unsigned __int8 *)a3 + 24);
      v31 = *a3;
      WPP_SF_qi_guid_ddi(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)a3 + 8, v13, a1, v14[1], (__int64)(a3 + 2));
    }
    PVhdTunneledFsCtrl(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), v14, 40, v11, &v34);
    v10 = v34;
    if ( (int)v34 >= 0 )
    {
      if ( *((_QWORD *)&v34 + 1) >= 0x10u )
      {
        v26 = *((_QWORD *)&v34 + 1) - 16LL;
        InformationResponse = SvRtlProtoRsvdToVirtstorVhdSetQueryInformationResponse(
                                (int)v14 + 16,
                                DWORD2(v34) - 16,
                                (_DWORD)a5,
                                v9,
                                (__int64)&a6,
                                (__int64)&v35);
        v29 = (__int64)a6;
        v10 = InformationResponse;
        *v6 = (_DWORD)a6;
        if ( InformationResponse < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qidiiii(
            WPP_GLOBAL_Control->AttachedDevice,
            v28,
            WPP_GLOBAL_Control,
            a1,
            v14[1],
            InformationResponse,
            v26,
            v9,
            v29,
            v35);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qiii(WPP_GLOBAL_Control->AttachedDevice, 51, *((_QWORD *)&v34 + 1), a1, v14[1]);
        }
        v10 = 0xC0000023;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qid(WPP_GLOBAL_Control->AttachedDevice, 50, v25, a1, v14[1], v34, v31, v32, v33);
    }
    goto LABEL_44;
  }
  return (unsigned int)-1073741789;
}


// ==================== 0x1c000c0d0: PVhdMountDisk ====================
__int64 __fastcall PVhdMountDisk(__int64 a1, int a2, __int128 *a3, __int64 a4)
{
  __int64 v8; // rdx
  int v9; // r8d
  __int128 v10; // xmm0
  int v11; // r8d
  _DWORD v13[32]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_DqZ(WPP_GLOBAL_Control->AttachedDevice, 56, v9, a2, a1, a1 + 64);
  }
  *(_BYTE *)(a1 + 86) = 1;
  *(_BYTE *)(a1 + 85) = a2 & 1;
  if ( (a2 & 0x80u) != 0 )
  {
    v10 = *a3;
    v13[1] = 1;
    LOWORD(v13[0]) = 257;
    *(__int128 *)&v13[2] = v10;
    v11 = PvhdSynchronouslFsctl(a1, v8, v13, 0x80u);
    if ( v11 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 57, v11, a1, a1 + 64, v11);
    }
  }
  *(_DWORD *)a4 = 40;
  *(_BYTE *)(a4 + 4) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 58, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 0);
  }
  return 0;
}


// ==================== 0x1c000c240: PVhdOpenDisk ====================
__int64 __fastcall PVhdOpenDisk(PCUNICODE_STRING Source, int a2, __m128i *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdi
  unsigned __int64 Length; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  NTSTATUS ParameterList; // ebx
  __int64 Pool2; // rax
  __int64 v14; // r8
  __int64 Timer_high; // rdx
  struct _UNICODE_STRING *v16; // r15
  int v17; // eax
  __int64 v18; // r8
  int v19; // edx
  unsigned __int64 v20; // rdx
  int v21; // r8d
  PDEVICE_OBJECT v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // cx
  char v25; // al
  char *v26; // r8
  _QWORD *v27; // rax
  ACCESS_MASK v28; // ebx
  _QWORD *EaBuffer; // rax
  __int64 v30; // r8
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  PIRP Irp; // rax
  void *v33; // rcx
  IRP *v34; // rcx
  void *v35; // rcx
  __int64 v36; // rax
  _QWORD *v37; // rax
  char v39; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v40[7]; // [rsp+89h] [rbp-7Fh] BYREF
  PVOID EcpContext; // [rsp+90h] [rbp-78h] BYREF
  PVOID v42; // [rsp+98h] [rbp-70h] BYREF
  ULONG EaLength; // [rsp+A0h] [rbp-68h]
  struct _UNICODE_STRING Src; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-48h]
  struct _IO_DRIVER_CREATE_CONTEXT EcpList; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-20h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v50[5]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v51[12]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v52; // [rsp+1B8h] [rbp+B0h]

  v45 = a5;
  EcpContext = nullptr;
  v42 = nullptr;
  v39 = 0;
  v40[0] = 0;
  v47 = 0;
  v8 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0;
  Src = 0;
  memset(&EcpList, 0, sizeof(EcpList));
  memset(v51, 0, 0x5Cu);
  Length = Source->Length;
  memset(v50, 0, 36);
  v10 = Length + PVhdFileStreamNameSuffix.Length;
  EaLength = 0;
  if ( v10 < Length )
  {
    ParameterList = -1073741675;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->AttachedDevice,
        Length,
        PVhdFileStreamNameSuffix.Length,
        (unsigned int)Length,
        PVhdFileStreamNameSuffix.Length);
    }
  }
  else
  {
    v11 = v10 + 120;
    if ( v10 + 120 < v10 )
    {
      ParameterList = -1073741675;
      goto LABEL_132;
    }
    if ( v10 > 0xFFFF )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_IZ(
          WPP_GLOBAL_Control->AttachedDevice,
          Length,
          PVhdFileStreamNameSuffix.Length,
          Length + PVhdFileStreamNameSuffix.Length,
          (__int64)Source);
      }
      ParameterList = -1073741811;
      goto LABEL_132;
    }
    Pool2 = ExAllocatePool2(64, v10 + 120, 1414557808);
    v8 = Pool2;
    if ( Pool2 == 0 )
    {
      ParameterList = -1073741670;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        Timer_high = HIDWORD(WPP_GLOBAL_Control->Timer);
        if ( (Timer_high & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          WPP_SF_I(WPP_GLOBAL_Control->AttachedDevice, Timer_high, v14, v11);
      }
      goto LABEL_132;
    }
    v16 = (struct _UNICODE_STRING *)(Pool2 + 64);
    *(_WORD *)(Pool2 + 66) = v10;
    *(_WORD *)(Pool2 + 64) = 0;
    *(_QWORD *)(Pool2 + 72) = Pool2 + 120;
    v17 = ClusKRTLDetermineVhdFileType(Source, &v39, v40);
    ParameterList = v17;
    if ( v17 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        v19 = HIDWORD(WPP_GLOBAL_Control->Timer);
        if ( (v19 & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          WPP_SF_Zd(WPP_GLOBAL_Control->AttachedDevice, v19, v18, (_DWORD)Source, v17);
      }
      goto LABEL_115;
    }
    if ( v39 == 0 && v40[0] == 0 )
    {
      ParameterList = -1067647224;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_Z(WPP_GLOBAL_Control->AttachedDevice, 16, v18, Source);
      }
      goto LABEL_115;
    }
    RtlAppendUnicodeStringToString(v16, Source);
    RtlAppendUnicodeStringToString(v16, &PVhdFileStreamNameSuffix);
    v20 = (unsigned __int64)RtlRandomEx(&RandSeed) << 32;
    *(_QWORD *)(v8 + 56) = v20;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qIZ(WPP_GLOBAL_Control->AttachedDevice, v20, v21, v8, v20, (__int64)v16);
    }
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    memset(&EcpList, 0, sizeof(EcpList));
    ObjectAttributes.ObjectName = v16;
    v47 = 1;
    EcpList.Size = 40;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    ParameterList = FsRtlAllocateExtraCreateParameterList(0, &EcpList.ExtraCreateParameter);
    if ( ParameterList < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v23 = 18;
LABEL_67:
        WPP_SF_qd(v22->AttachedDevice, v23, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v8, ParameterList);
      }
LABEL_115:
      v33 = *(void **)(v8 + 8);
      if ( v33 != nullptr )
      {
        ObfDereferenceObjectWithTag(v33, 0x54527070u);
        *(_QWORD *)(v8 + 8) = 0;
      }
      if ( *(_QWORD *)v8 != 0 )
      {
        ZwClose(*(HANDLE *)v8);
        *(_QWORD *)v8 = 0;
      }
      v34 = *(IRP **)(v8 + 88);
      if ( v34 != nullptr )
      {
        IoFreeIrp(v34);
        *(_QWORD *)(v8 + 88) = 0;
      }
      v35 = *(void **)(v8 + 96);
      if ( v35 != nullptr )
      {
        ExFreePoolWithTag(v35, 0x54507070u);
        *(_QWORD *)(v8 + 96) = 0;
      }
      ExFreePoolWithTag((PVOID)v8, 0x54507070u);
      v8 = 0;
      goto LABEL_132;
    }
    ParameterList = FsRtlAllocateExtraCreateParameter(
                      &GUID_ECP_OPEN_AS_BLOCK_DEVICE,
                      0xC0u,
                      0,
                      nullptr,
                      0x54507070u,
                      &EcpContext);
    if ( ParameterList < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_115;
      }
      v23 = 19;
      goto LABEL_67;
    }
    memset(EcpContext, 0, 0xC0u);
    *(_DWORD *)EcpContext = 2;
    *(_DWORD *)EcpContext = EcpContextVersion;
    *((_DWORD *)EcpContext + 6) = a2;
    *((_DWORD *)EcpContext + 7) = 1;
    *((_BYTE *)EcpContext + 4) = 0;
    *((_QWORD *)EcpContext + 4) = *(_QWORD *)(v8 + 56);
    if ( a3 != nullptr )
    {
      *((_BYTE *)EcpContext + 4) = 1;
      *(__m128i *)((char *)EcpContext + 8) = *a3;
      *(__m128i *)(v8 + 40) = *a3;
    }
    if ( (int)PVhdGetHostname(&Src) >= 0 )
    {
      v24 = 126;
      if ( Src.Length <= 0x7Eu )
        v24 = Src.Length;
      *((_WORD *)EcpContext + 20) = v24;
      memmove((char *)EcpContext + 42, Src.Buffer, v24);
      ExFreePoolWithTag(Src.Buffer, 0);
      RtlInitUnicodeString(&Src, nullptr);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      v25 = *((_BYTE *)EcpContext + 4);
      v26 = (char *)EcpContext + 8;
      if ( v25 == 0 )
        v26 = nullptr;
      WPP_SF_qdddic_guid_(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)WPP_GLOBAL_Control,
        (_DWORD)v26,
        v8,
        *(_DWORD *)EcpContext,
        *((_DWORD *)EcpContext + 6),
        *((_DWORD *)EcpContext + 7),
        *((_QWORD *)EcpContext + 4),
        v25 != 0 ? 89 : 78,
        (__int64)v26);
    }
    ParameterList = FsRtlInsertExtraCreateParameter(EcpList.ExtraCreateParameter, EcpContext);
    if ( ParameterList < 0 )
    {
      FsRtlFreeExtraCreateParameter(EcpContext);
      EcpContext = nullptr;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_115;
      }
      v23 = 21;
      goto LABEL_67;
    }
    ParameterList = FsRtlAllocateExtraCreateParameter(
                      &GUID_ECP_NETWORK_OPEN_CONTEXT,
                      0x1Cu,
                      0,
                      nullptr,
                      0x54507070u,
                      &v42);
    if ( ParameterList < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_115;
      }
      v23 = 22;
      goto LABEL_67;
    }
    v27 = v42;
    *(_OWORD *)v42 = 0;
    v27[2] = 0;
    *((_DWORD *)v27 + 6) = 0;
    *(_WORD *)v42 = 28;
    *((_DWORD *)v42 + 2) = 0;
    *((_DWORD *)v42 + 1) = 0;
    *((_DWORD *)v42 + 3) = 4;
    ParameterList = FsRtlInsertExtraCreateParameter(EcpList.ExtraCreateParameter, v42);
    if ( ParameterList < 0 )
    {
      FsRtlFreeExtraCreateParameter(v42);
      v42 = nullptr;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_115;
      }
      v23 = 23;
      goto LABEL_67;
    }
    v28 = 131200;
    if ( (a2 & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 24, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v8);
      }
      qmemcpy(&v50[1], "SmbDisableHandleDurability", 26);
      WORD1(v50[4]) = (unsigned __int8)aSmbdisablehand[26];
      EaBuffer = v50;
      v50[0] = 0x1A0000000000LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v8);
      }
      v28 = 131203;
      v52 = 0;
      if ( a3 == nullptr || *a3 == v52 )
      {
        EaBuffer = nullptr;
      }
      else
      {
        memset(v51, 0, 0x5Cu);
        EaLength = 92;
        BYTE5(v51[0]) = 28;
        LODWORD(v51[0]) = 56;
        HIWORD(v51[0]) = 16;
        strcpy((char *)&v51[1], "ClusteredApplicationInstance");
        *(__m128i *)((char *)&v51[4] + 5) = *a3;
        EaBuffer = v51;
        v51[7] = 0x2160000000000LL;
        strcpy((char *)&v51[8], "ApplicationTrafficType");
        *(_WORD *)((char *)&v51[10] + 7) = 1;
      }
    }
    ParameterList = IoCreateFileEx(
                      (PHANDLE)v8,
                      v28,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      nullptr,
                      0,
                      7u,
                      1u,
                      8u,
                      EaBuffer,
                      EaLength,
                      CreateFileTypeNone,
                      nullptr,
                      1u,
                      &EcpList);
    if ( ParameterList >= 0 )
    {
      ParameterList = ObReferenceObjectByHandleWithTag(
                        *(HANDLE *)v8,
                        0,
                        (POBJECT_TYPE)IoFileObjectType,
                        0,
                        0x54527070u,
                        (PVOID *)(v8 + 8),
                        nullptr);
      if ( ParameterList < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            29,
            &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
            v8,
            ParameterList);
        }
        goto LABEL_115;
      }
      RelatedDeviceObject = IoGetRelatedDeviceObject(*(PFILE_OBJECT *)(v8 + 8));
      *(_QWORD *)(v8 + 16) = RelatedDeviceObject;
      if ( RelatedDeviceObject != nullptr )
      {
        ParameterList = PVhdQueryStartingInfo(v8);
        if ( ParameterList >= 0 )
        {
          Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v8 + 16) + 76LL), 0);
          *(_QWORD *)(v8 + 88) = Irp;
          if ( Irp != nullptr )
          {
            v36 = ExAllocatePool2(64, 1152, 1414557808);
            *(_QWORD *)(v8 + 96) = v36;
            if ( v36 != 0 )
            {
              *(_BYTE *)(v8 + 84) = a2 & 1;
              v37 = (_QWORD *)v45;
              *(_BYTE *)(v8 + 85) = (a2 & 4) != 0;
              *v37 = v8;
              goto LABEL_132;
            }
            ParameterList = -1073741670;
          }
          else
          {
            ParameterList = -1073741670;
          }
        }
        goto LABEL_115;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v8);
      }
    }
    else
    {
      if ( IoStatusBlock.Status != 0 )
        ParameterList = IoStatusBlock.Status;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
      {
        WPP_SF_qd(
          WPP_GLOBAL_Control->AttachedDevice,
          26,
          &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
          v8,
          ParameterList);
      }
      if ( ParameterList == -1073741772 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 27, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, v8);
        }
        ParameterList = PvhdCheckIfFileExistsAndVolumeSupportsMayhew(v8, Source);
        if ( ParameterList != -1073741808 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
          {
            WPP_SF_qdd(WPP_GLOBAL_Control->AttachedDevice, 28, v30, v8, ParameterList, -1073741772);
          }
          ParameterList = -1073741772;
        }
      }
      if ( ParameterList < 0 )
        goto LABEL_115;
    }
  }
LABEL_132:
  if ( EcpList.ExtraCreateParameter != nullptr )
    FsRtlFreeExtraCreateParameterList(EcpList.ExtraCreateParameter);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      31,
      &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
      v8,
      ParameterList);
  }
  return (unsigned int)ParameterList;
}


// ==================== 0x1c000ce90: PVhdPrepareMetaOperation ====================
__int64 __fastcall PVhdPrepareMetaOperation(__int64 a1, int *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int v5; // ebp
  int v6; // r14d
  unsigned int v10; // ebx
  int v11; // edi
  int v12; // r8d
  int v13; // eax
  int v14; // r12d
  unsigned int v15; // r14d
  __int64 Pool2; // rax
  __int64 v17; // r14
  __int64 v18; // r8
  signed __int64 v19; // r9
  __int128 v20; // xmm0
  signed __int64 v21; // r9
  char *v22; // rbx
  __int64 v23; // rdx
  int v24; // ebp
  int v25; // ebp
  int v26; // ebp
  int v27; // ebp
  int v28; // r8d
  int v29; // r8d
  int v30; // ebp
  int v31; // r8d
  char v32; // r10
  __int64 v33; // r11
  __int64 v34; // r11
  _WORD *v35; // rcx
  int v36; // eax
  _DWORD *v37; // rdx
  PIRP Irp; // rax
  int v40; // [rsp+C0h] [rbp+8h]
  char v41; // [rsp+C8h] [rbp+10h]

  v5 = *a2;
  v6 = 0;
  v10 = 36;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZqd(WPP_GLOBAL_Control->AttachedDevice, 80, a3, a1, a1 + 64, (char)a2, *a2);
  }
  v11 = PVhdValidateMetaOperation(a2);
  if ( v11 >= 0 )
  {
    v40 = 16;
    switch ( v5 )
    {
      case 0:
        v6 = a2[22];
        v12 = 3;
        v10 = 116;
        if ( *((_WORD *)a2 + 20) != 3 )
          v10 = 92;
        v13 = 20;
        if ( *((_WORD *)a2 + 20) != 3 )
          v13 = 16;
        v40 = v13;
LABEL_12:
        v14 = v10 + v6;
        if ( v10 + v6 < v10 )
          goto LABEL_77;
        break;
      case 1:
        v14 = 56;
        break;
      case 3:
        v6 = a2[21];
        v10 = 92;
        goto LABEL_12;
      case 4:
        v6 = a2[11];
        v10 = 48;
        goto LABEL_12;
      case 5:
        v14 = 60;
        break;
      default:
        goto LABEL_12;
    }
    v15 = v6 + 184;
    if ( v15 >= 0xB8 )
    {
      v11 = 0;
      Pool2 = ExAllocatePool2(64, v15, 1414557808);
      v17 = Pool2;
      if ( Pool2 == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 81, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids);
        }
        v11 = -1073741670;
        goto LABEL_78;
      }
      *(_QWORD *)Pool2 = a1;
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_QWORD *)(Pool2 + 24) = a4;
      ClusKRTLGenerateGuid((UUID *)(Pool2 + 32));
      *(_DWORD *)(v17 + 64) = 33562881;
      v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
      v20 = *(_OWORD *)(v17 + 32);
      v21 = v19 + 1;
      v22 = (char *)(v17 + 96);
      v23 = 0;
      v41 = v21;
      *(_QWORD *)(v17 + 72) = v21;
      *(__int128 *)(v17 + 80) = v20;
      if ( v5 == 0 )
      {
        v30 = v40;
        v34 = v17 + 136;
        *(_DWORD *)(v17 + 48) = 1;
        *(_DWORD *)v22 = 1;
        v35 = a2 + 10;
        v18 = 6;
        *(__m128i *)(v17 + 136) = *(__m128i *)(a2 + 18);
        v36 = *((unsigned __int16 *)a2 + 20);
        *(_DWORD *)(v17 + 108) = 0;
        v37 = (_DWORD *)(v17 + 112);
        *(_DWORD *)(v17 + 104) = v36;
        do
        {
          *v37 = *(_DWORD *)((char *)v37 + (char *)a2 - v22 + 32);
          ++v37;
          --v18;
        }
        while ( v18 != 0 );
        if ( (a2[11] & 1) != 0 )
          *(_DWORD *)(v17 + 108) |= 1u;
        if ( *v35 == 3 )
        {
          v11 = PVhdCopyCdpSnapshotInformation((__int64)v35, v17);
          if ( v11 < 0 )
            goto LABEL_76;
          LOBYTE(v21) = v41;
          v34 = v17 + 136;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qZqd_guid_dddddddI(
            WPP_GLOBAL_Control->AttachedDevice,
            a1 + 64,
            v18,
            a1,
            a1 + 64,
            (char)a2,
            *(_DWORD *)(v17 + 104),
            v34,
            *(_DWORD *)(v17 + 108),
            *(_DWORD *)(v17 + 112),
            *(_DWORD *)(v17 + 116),
            *(_DWORD *)(v17 + 120),
            *(_DWORD *)(v17 + 124),
            *(_DWORD *)(v17 + 128),
            *(_DWORD *)(v17 + 132),
            v21);
        }
        goto LABEL_70;
      }
      v24 = v5 - 1;
      if ( v24 != 0 )
      {
        v25 = v24 - 1;
        if ( v25 != 0 )
        {
          v26 = v25 - 1;
          if ( v26 != 0 )
          {
            v27 = v26 - 1;
            if ( v27 != 0 )
            {
              if ( v27 != 1 )
              {
                v11 = -1073741595;
                goto LABEL_76;
              }
              *(_DWORD *)(v17 + 48) = 5;
              *(_DWORD *)v22 = 5;
              *(__m128i *)(v17 + 108) = *(__m128i *)(a2 + 10);
              v28 = *((unsigned __int16 *)a2 + 28);
              *(_DWORD *)(v17 + 104) = v28;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
              {
                WPP_SF_qZq_guid_DI(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v17 + 108,
                  v28,
                  a1,
                  a1 + 64,
                  (char)a2,
                  v17 + 108,
                  v28,
                  v21);
              }
              goto LABEL_54;
            }
            *(_DWORD *)(v17 + 48) = 4;
            *(_DWORD *)v22 = 4;
            *(_DWORD *)(v17 + 104) = a2[11];
            memmove((void *)(v17 + 108), (char *)a2 + (unsigned int)a2[10] + 40, (unsigned int)a2[11]);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              WPP_SF_qZqDSI(
                WPP_GLOBAL_Control->AttachedDevice,
                a1 + 64,
                v29,
                a1,
                a1 + 64,
                (char)a2,
                *(_DWORD *)(v17 + 104),
                v17 + 108,
                v41);
            }
          }
          else
          {
            *(_DWORD *)(v17 + 48) = 3;
            *(_DWORD *)v22 = 3;
            *(_DWORD *)(v17 + 112) = 0;
            if ( (a2[11] & 1) != 0 )
              *(_DWORD *)(v17 + 112) = 1;
            *(_DWORD *)(v17 + 104) = *((unsigned __int16 *)a2 + 20);
            *(__m128i *)(v17 + 116) = *((__m128i *)a2 + 3);
            *(__m128i *)(v17 + 132) = *((__m128i *)a2 + 4);
            *(_DWORD *)(v17 + 148) = a2[21];
            memmove((void *)(v17 + 152), (char *)a2 + (unsigned int)a2[20] + 40, (unsigned int)a2[21]);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              LOBYTE(v31) = (a2[11] & 1) != 0 ? 89 : 78;
              WPP_SF_qZqc_guid__guid_DSI(
                WPP_GLOBAL_Control->AttachedDevice,
                a1 + 64,
                v31,
                a1,
                a1 + 64,
                (char)a2,
                v31,
                v17 + 116,
                v17 + 132,
                *(_DWORD *)(v17 + 148),
                v17 + 152,
                v41);
            }
          }
          v30 = v40;
LABEL_70:
          Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v17 + 16LL) + 76LL) + 1, 0);
          *(_QWORD *)(v17 + 56) = Irp;
          if ( Irp != nullptr )
          {
            PVhdFillTunneledIrp((__int64)Irp, *(_QWORD *)(*(_QWORD *)v17 + 8LL), v17 + 64, v14, v30, 1);
            *a5 = v17;
            goto LABEL_78;
          }
          v11 = -1073741670;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 88, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids);
          }
LABEL_76:
          PVhdCleanupMetaOperation((_QWORD *)v17, v23, v18);
          goto LABEL_78;
        }
        *(_DWORD *)(v17 + 48) = 2;
        *(_DWORD *)v22 = 2;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qZqI(WPP_GLOBAL_Control->AttachedDevice, 0, v18, a1, a1 + 64, (char)a2, v21);
        }
      }
      else
      {
        *(_DWORD *)(v17 + 48) = 0;
        *(_DWORD *)v22 = 0;
        v32 = *((_BYTE *)a2 + 49);
        *(_BYTE *)(v17 + 113) = v32;
        LOBYTE(v23) = *((_BYTE *)a2 + 48);
        *(_BYTE *)(v17 + 112) = v23;
        v33 = *((_QWORD *)a2 + 5);
        *(_QWORD *)(v17 + 104) = v33;
        *(_BYTE *)(v17 + 114) = *((_BYTE *)a2 + 50);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          LOBYTE(v18) = (_BYTE)v23 != 0 ? 89 : 78;
          LOBYTE(v23) = v32 != 0 ? 89 : 78;
          WPP_SF_qZqcciI(WPP_GLOBAL_Control->AttachedDevice, v23, v18, a1, a1 + 64, (char)a2, v23, v18, v33, v21);
        }
      }
LABEL_54:
      v30 = v40;
      goto LABEL_70;
    }
LABEL_77:
    v11 = -1073741675;
  }
LABEL_78:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 89, v12, a1, a1 + 64, v11);
  }
  return (unsigned int)v11;
}


// ==================== 0x1c000d560: PVhdQueryChanges ====================
__int64 __fastcall PVhdQueryChanges(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  int v9; // r13d
  signed int v10; // ecx
  unsigned int v11; // ebx
  __m128i v12; // xmm1
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r12
  __int64 Pool2; // rax
  __m128i v19; // xmm0
  signed __int64 v20; // r10
  __m128i v21; // xmm1
  __int128 v22; // xmm0
  __int64 v23; // r8
  int ChangesResponse; // eax
  __int64 v25; // r8
  int v27; // [rsp+38h] [rbp-41h]
  __int64 v28; // [rsp+40h] [rbp-39h]
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int128 v30; // [rsp+58h] [rbp-21h] BYREF
  __m128i v31; // [rsp+68h] [rbp-11h]
  __m128i v32; // [rsp+78h] [rbp-1h]
  __int128 v33; // [rsp+88h] [rbp+Fh]
  __int64 v34; // [rsp+98h] [rbp+1Fh]

  v5 = a4;
  v6 = a2;
  v31 = 0;
  v34 = 0;
  v7 = nullptr;
  v32 = 0;
  v33 = 0;
  v30 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ_guid__guid_ii(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)a2 + 36,
      (_DWORD)a2 + 20,
      a1,
      a1 + 64,
      (__int64)a2 + 20,
      (__int64)a2 + 36,
      *a2,
      a2[1]);
  }
  v9 = v5;
  *a5 = 0;
  if ( *((_DWORD *)v6 + 4) == 1 )
  {
    LODWORD(a2) = -1073741675;
    v34 = v6[1];
    *((_QWORD *)&v33 + 1) = *v6;
    LODWORD(v33) = 1;
    v12 = *(__m128i *)((char *)v6 + 36);
    v31 = *(__m128i *)((char *)v6 + 20);
    v32 = v12;
    if ( v5 < 0x10 )
    {
      LOBYTE(v10) = -107;
      v11 = 0xC0000095;
    }
    else
    {
      v13 = -1;
      v14 = v5 - 16 + 40;
      if ( v14 >= v5 - 16 )
        v13 = v5 - 16 + 40;
      v10 = v14 < v5 - 16 ? 0xC0000095 : 0;
      v11 = v10;
      if ( v10 >= 0 )
      {
        v15 = v13 + 16;
        if ( v13 >= 0xFFFFFFFFFFFFFFF0uLL )
        {
          v11 = 0xC0000095;
          goto LABEL_43;
        }
        v16 = 0x10000;
        if ( v15 > 0x10000 || (v16 = v13 + 16, v17 = 72, v15 >= 0x48) )
          v17 = v16;
        Pool2 = ExAllocatePool2(256, v17, 1414557808);
        v7 = (_QWORD *)Pool2;
        if ( Pool2 == 0 )
        {
          v11 = 0xC000009A;
          goto LABEL_43;
        }
        *(_DWORD *)Pool2 = 33562636;
        v19 = v31;
        v20 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 56));
        v21 = v32;
        *(_QWORD *)(Pool2 + 8) = v20;
        *(__m128i *)(Pool2 + 16) = v19;
        v22 = v33;
        *(__m128i *)(Pool2 + 32) = v21;
        v21.m128i_i64[0] = v34;
        *(_OWORD *)(Pool2 + 48) = v22;
        *(_QWORD *)(Pool2 + 64) = v21.m128i_i64[0];
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          v29 = v6[1];
          v28 = *v6;
          WPP_SF_qi_guid__guid_iii(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v6 + 36,
            (_DWORD)v6 + 20,
            a1,
            v20,
            (__int64)v6 + 20,
            (__int64)v6 + 36);
        }
        PVhdTunneledFsCtrl(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), v7, 72, v16, &v30);
        v11 = v30;
        if ( (int)v30 >= 0 )
        {
          if ( *((_QWORD *)&v30 + 1) < 0x10u )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              WPP_SF_qiii(WPP_GLOBAL_Control->AttachedDevice, 126, *((_QWORD *)&v30 + 1), a1, v7[1]);
            }
            v11 = 0xC0000023;
            goto LABEL_43;
          }
          ChangesResponse = SvRtlProtoRsvdToVirtstorRctQueryChangesResponse(
                              (int)v7 + 16,
                              DWORD2(v30) - 16,
                              (_DWORD)v6,
                              v9,
                              (__int64)a5);
          v11 = ChangesResponse;
          if ( ChangesResponse >= 0 )
            goto LABEL_43;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            LODWORD(a2) = HIDWORD(WPP_GLOBAL_Control->Timer);
            if ( ((unsigned __int8)a2 & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              WPP_SF_qid(WPP_GLOBAL_Control->AttachedDevice, 127, v25, a1, v7[1], ChangesResponse, v27, v28, v29);
            goto LABEL_43;
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            WPP_SF_qid(WPP_GLOBAL_Control->AttachedDevice, 125, v23, a1, v7[1], v30, v27, v28, v29);
          goto LABEL_43;
        }
LABEL_48:
        ExFreePoolWithTag(v7, 0x54507070u);
        return v11;
      }
    }
  }
  else
  {
    LOBYTE(v10) = 13;
    v11 = 0xC000000D;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    return v11;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 123, (_DWORD)WPP_GLOBAL_Control, a1, a1 + 64, v10);
LABEL_43:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ_guid__guid_iid(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)a2,
      (_DWORD)v6 + 36,
      a1,
      a1 + 64,
      (__int64)v6 + 20,
      (__int64)v6 + 36,
      *v6,
      v6[1],
      v11);
  }
  if ( v7 != nullptr )
    goto LABEL_48;
  return v11;
}


// ==================== 0x1c000d990: PVhdQueryInformationDisk ====================
__int64 __fastcall PVhdQueryInformationDisk(__int64 a1, __int64 a2, int *a3, unsigned int a4, char *a5, _DWORD *a6)
{
  unsigned int v8; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  bool v16; // zf
  bool v17; // cf
  unsigned int InformationDiskVhdSet; // ebx
  signed __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  NTSTATUS Status; // r15d
  ULONG_PTR Information; // r8
  PDEVICE_OBJECT v24; // rcx
  __int64 v25; // rdx
  signed __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  bool v29; // r15
  signed __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  NTSTATUS v33; // ecx
  __int128 v34; // xmm0
  char v35; // al
  __int128 v36; // xmm0
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD FileInformation[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h] BYREF
  signed __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  _DWORD v49[20]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_DqZ(WPP_GLOBAL_Control->AttachedDevice, 44, (_DWORD)a3, a2, a1, a1 + 64);
  }
  if ( v8 > 0x204 )
  {
    v37 = v8 - 517;
    if ( v37 != 0 )
    {
      v38 = v37 - 1;
      if ( v38 == 0 )
        goto LABEL_61;
      v39 = v38 - 1;
      if ( v39 == 0 )
        goto LABEL_61;
      v40 = v39 - 1;
      if ( v40 == 0 )
        goto LABEL_61;
      v41 = v40 - 120;
      if ( v41 == 0 )
        goto LABEL_61;
      v42 = v41 - 1;
      if ( v42 == 0 )
        goto LABEL_61;
      v16 = v42 == 2;
LABEL_59:
      if ( !v16 )
      {
        InformationDiskVhdSet = 0xC0000010;
        goto LABEL_62;
      }
    }
LABEL_61:
    InformationDiskVhdSet = PVhdHandleQueryInformationDiskVhdSet(a1, a2, a3, a4, a5, a6);
    goto LABEL_62;
  }
  if ( v8 == 516 )
    goto LABEL_61;
  v10 = v8 - 1;
  if ( v10 == 0 )
  {
    if ( *a6 >= 0x10u )
    {
      InformationDiskVhdSet = 0;
      *(_OWORD *)a5 = 0;
      *((_DWORD *)a5 + 2) = *(_DWORD *)(a1 + 24);
      *((_DWORD *)a5 + 3) = *(_DWORD *)(a1 + 28);
      *(_QWORD *)a5 = *(_QWORD *)(a1 + 32);
      *a6 = 16;
      goto LABEL_62;
    }
    goto LABEL_15;
  }
  v11 = v10 - 256;
  if ( v11 != 0 )
  {
    v12 = v11 - 3;
    if ( v12 != 0 )
    {
      v13 = v12 - 1;
      if ( v13 != 0 )
      {
        v14 = v13 - 252;
        if ( v14 == 0 )
          goto LABEL_61;
        v15 = v14 - 1;
        if ( v15 == 0 )
          goto LABEL_61;
        v16 = v15 == 1;
        goto LABEL_59;
      }
      v17 = *a6 < 8u;
      IoStatusBlock = 0;
      if ( v17 )
        goto LABEL_15;
      v46 = 33562637;
      InformationDiskVhdSet = 0;
      *(_QWORD *)a5 = 0;
      v48 = 0;
      v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
      v20 = *(_QWORD *)(a1 + 16);
      v21 = *(_QWORD *)(a1 + 8);
      v47 = v19 + 1;
      PVhdTunneledFsCtrl(v21, v20, &v46, 24, 24, &IoStatusBlock);
      Status = IoStatusBlock.Status;
      Information = IoStatusBlock.Information;
      if ( IoStatusBlock.Status >= 0 && IoStatusBlock.Information >= 0x18 )
      {
        *(_QWORD *)a5 = v48;
        *a6 = 8;
        goto LABEL_62;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_32;
      }
      v25 = 47;
      goto LABEL_31;
    }
    IoStatusBlock = 0;
    if ( *a6 != 0 )
    {
      v46 = 33558534;
      InformationDiskVhdSet = 0;
      *a5 = 0;
      LOBYTE(v48) = 0;
      v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
      v27 = *(_QWORD *)(a1 + 16);
      v28 = *(_QWORD *)(a1 + 8);
      v47 = v26 + 1;
      PVhdTunneledFsCtrl(v28, v27, &v46, 17, 17, &IoStatusBlock);
      Status = IoStatusBlock.Status;
      Information = IoStatusBlock.Information;
      if ( IoStatusBlock.Status >= 0 && IoStatusBlock.Information >= 0x11 )
      {
        *a5 = v48;
        *a6 = 1;
        goto LABEL_62;
      }
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v25 = 46;
LABEL_31:
        WPP_SF_qdII(v24->AttachedDevice, v25, Information, a1, Status, Information, v47);
      }
LABEL_32:
      if ( Status >= 0 )
        Status = -1073741595;
      InformationDiskVhdSet = Status;
      goto LABEL_62;
    }
LABEL_15:
    InformationDiskVhdSet = 0xC0000023;
    goto LABEL_62;
  }
  memset(FileInformation, 0, 0x74u);
  InformationDiskVhdSet = 0;
  v17 = *a6 < 0x38u;
  IoStatusBlock = 0;
  v29 = false;
  if ( v17 )
    goto LABEL_15;
  memset(v49, 0, 0x48u);
  v49[0] = 33558533;
  v30 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
  v31 = *(_QWORD *)(a1 + 16);
  v32 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v49[2] = v30 + 1;
  PVhdTunneledFsCtrl(v32, v31, v49, 72, 72, &IoStatusBlock);
  v33 = IoStatusBlock.Status;
  if ( IoStatusBlock.Status < 0 || IoStatusBlock.Information < 0x48 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdII(
        WPP_GLOBAL_Control->AttachedDevice,
        45,
        WPP_GLOBAL_Control,
        a1,
        IoStatusBlock.Status,
        IoStatusBlock.Information,
        *(_QWORD *)&v49[2]);
      v33 = IoStatusBlock.Status;
    }
    if ( v33 >= 0 )
      v33 = -1073741595;
    InformationDiskVhdSet = v33;
  }
  else
  {
    if ( ZwQueryInformationFile(*(HANDLE *)a1, &IoStatusBlock, FileInformation, 0x74u, FileRemoteProtocolInformation) >= 0
      && IoStatusBlock.Information >= 0x74
      && LOWORD(FileInformation[0]) != 0 )
    {
      v29 = FileInformation[1] == 0x20000;
    }
    a5[31] = 0;
    v34 = *(_OWORD *)&v49[7];
    *(_QWORD *)a5 = *(_QWORD *)&v49[4];
    *((_DWORD *)a5 + 2) = v49[6];
    a5[29] = v49[11];
    v35 = BYTE1(v49[11]);
    *(__int128 *)(a5 + 12) = v34;
    a5[30] = v35;
    v36 = *(_OWORD *)&v49[14];
    *((_QWORD *)a5 + 4) = *(_QWORD *)&v49[12];
    *(__int128 *)(a5 + 40) = v36;
    a5[28] = v29;
    *a6 = 56;
  }
LABEL_62:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      48,
      &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
      a1,
      InformationDiskVhdSet);
  }
  return InformationDiskVhdSet;
}


// ==================== 0x1c000de60: PVhdQueryMetaOperationProgress ====================
__int64 __fastcall PVhdQueryMetaOperationProgress(__int64 *a1, __m128i *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  const char *v6; // rdx
  __int64 v7; // r15
  int v8; // r8d
  unsigned int v9; // edi
  int v11; // [rsp+38h] [rbp-81h]
  __int128 v12; // [rsp+50h] [rbp-69h] BYREF
  __m128i v13[8]; // [rsp+60h] [rbp-59h] BYREF

  v2 = a1[1];
  v3 = *a1;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    v6 = "Snapshot";
    if ( *((_DWORD *)a1 + 12) != 1 )
      v6 = "Resize";
    WPP_SF_qZqs_guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v6,
      (_DWORD)a1 + 32,
      v3,
      v3 + 64,
      v2,
      (__int64)v6,
      (__int64)(a1 + 4));
  }
  memset(v13, 0, 0x78u);
  v7 = (__int64)(a1 + 4);
  v13[0].m128i_i32[0] = 33562626;
  v13[1] = *((__m128i *)a1 + 2);
  v13[0].m128i_i64[1] = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 56));
  PVhdTunneledFsCtrl(*(_QWORD *)(v3 + 8), *(_QWORD *)(v3 + 16), v13, 32, 32, &v12);
  v9 = v12;
  if ( (int)v12 >= 0 )
  {
    if ( *((_QWORD *)&v12 + 1) >= 0x20u )
    {
      *a2 = v13[1];
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qZqdd_guid_(WPP_GLOBAL_Control->AttachedDevice, DWORD2(v12), v8, v3, v3 + 64, v2, SBYTE8(v12), v11, v7);
      }
      return (unsigned int)-1073741595;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qZqd_guid_I(WPP_GLOBAL_Control->AttachedDevice, v3 + 64, v8, v3, v3 + 64, v2, v12, v7, v13[0].m128i_i8[8]);
  }
  return v9;
}


// ==================== 0x1c000e050: PVhdQueryMountStatusDisk ====================
__int64 __fastcall PVhdQueryMountStatusDisk(__int64 a1, __int64 a2, int a3)
{
  signed __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int StartingInfo; // edi
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 53, a3, a1, a1 + 64);
  }
  if ( *(_BYTE *)(a1 + 86) != 0 )
  {
    LODWORD(v10) = 33558531;
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(_QWORD *)(a1 + 8);
    *((_QWORD *)&v10 + 1) = v4 + 1;
    PVhdTunneledFsCtrl(v6, v5, &v10, 16, 16, &v9);
    StartingInfo = v9;
    if ( (int)v9 >= 0 )
    {
      StartingInfo = PVhdQueryStartingInfo(a1);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return StartingInfo;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        WPP_SF_dI(
          WPP_GLOBAL_Control->AttachedDevice,
          54,
          &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
          (unsigned int)v9,
          *((_QWORD *)&v10 + 1));
    }
  }
  else
  {
    StartingInfo = v9;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      55,
      &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids,
      a1,
      StartingInfo);
  }
  return StartingInfo;
}


// ==================== 0x1c000e1c0: PVhdQuerySaveVersionDisk ====================
__int64 __fastcall PVhdQuerySaveVersionDisk(__int64 a1, _DWORD *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 63, a3, a1, a1 + 64);
  }
  *a2 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 64, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 0);
  }
  return 0;
}


// ==================== 0x1c000e264: PVhdQueryStartingInfo ====================
__int64 __fastcall PVhdQueryStartingInfo(__int64 a1)
{
  unsigned int v1; // esi
  signed __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // edi
  __int128 v9; // [rsp+58h] [rbp+17h] BYREF
  __int64 v10; // [rsp+68h] [rbp+27h] BYREF
  signed __int64 v11; // [rsp+70h] [rbp+2Fh]
  __m128i v12; // [rsp+78h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+47h]

  v1 = 0;
  v10 = 33558529;
  v13 = 0;
  v9 = 0;
  v12 = 0;
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  v11 = v3 + 1;
  PVhdTunneledFsCtrl(v5, v4, &v10, 16, 40, &v9);
  v7 = v9;
  if ( (int)v9 < 0 || *((_QWORD *)&v9 + 1) < 0x28u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdII(WPP_GLOBAL_Control->AttachedDevice, 32, *((_QWORD *)&v9 + 1), a1, v9, *((_QWORD *)&v9 + 1), v11);
    }
    if ( v7 >= 0 )
      return (unsigned int)-1073741595;
    return (unsigned int)v7;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_qDDDII(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        *((_QWORD *)&v9 + 1),
        a1,
        v12.m128i_i32[0],
        v12.m128i_i32[1],
        v12.m128i_i32[2],
        v13,
        v11);
    }
    *(_QWORD *)(a1 + 24) = *(__int64 *)((char *)v12.m128i_i64 + 4);
    *(_QWORD *)(a1 + 32) = v13;
    *(_DWORD *)(a1 + 80) = v12.m128i_i32[0];
  }
  return v1;
}


// ==================== 0x1c000e3e0: PVhdRestoreDisk ====================
__int64 __fastcall PVhdRestoreDisk(__int64 a1, __int64 a2, int a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 67, a3, a1, a1 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 68, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 0);
    }
  }
  return 0;
}


// ==================== 0x1c000e480: PVhdSaveDisk ====================
__int64 __fastcall PVhdSaveDisk(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 65, a3, a1, a1 + 64);
  }
  *a4 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 66, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, 0);
  }
  return 0;
}


// ==================== 0x1c000e530: PVhdSetQoSPolicyDisk ====================
__int64 __fastcall PVhdSetQoSPolicyDisk(__int64 a1, void *a2, ULONG a3)
{
  int v6; // eax
  unsigned int v7; // edi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 69, a3, a1, a1 + 64);
  }
  v6 = PvhdSynchronouslFsctl(a1, (__int64)a2, a2, a3);
  v7 = v6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 70, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v6);
  }
  return v7;
}


// ==================== 0x1c000e5f0: PVhdStartMetaOperation ====================
__int64 __fastcall PVhdStartMetaOperation(__int64 *Context)
{
  __int64 v1; // rdi
  unsigned int v3; // eax
  unsigned int v4; // ebx

  v1 = *Context;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZqd(WPP_GLOBAL_Control->AttachedDevice, 90, v1 + 64, v1, v1 + 64, Context[1], *((_DWORD *)Context + 12));
  }
  v3 = PVhdTunneledFsCtrlAsync(
         *(PDEVICE_OBJECT *)(*Context + 16),
         (PIO_COMPLETION_ROUTINE)PVhdStartMetaCompletionRoutine,
         Context,
         (PIRP)Context[7]);
  v4 = v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 91, v1 + 64, v1, v1 + 64, v3);
  }
  return v4;
}


// ==================== 0x1c000e6bc: PVhdValidateMetaOperation ====================
__int64 __fastcall PVhdValidateMetaOperation(int *a1)
{
  int v1; // r8d
  PDEVICE_OBJECT v2; // r10
  __int64 v3; // rdx
  int v4; // edx
  __int16 v5; // dx
  unsigned int v7; // r8d

  v1 = *a1;
  if ( *a1 != 0 )
  {
    if ( (unsigned int)(v1 - 1) > 3 )
    {
      if ( v1 != 5 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return 3221225659LL;
        }
        v3 = 105;
LABEL_31:
        WPP_SF_qd(v2->AttachedDevice, v3, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v1);
        return 3221225659LL;
      }
      v4 = *((unsigned __int16 *)a1 + 28);
      if ( v4 != 1 && (_WORD)v4 != 4 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 108, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v4);
        }
        return 3221225659LL;
      }
      v1 = a1[19];
      if ( v1 != 0 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return 3221225659LL;
        }
        v3 = 109;
        goto LABEL_31;
      }
      if ( *(_OWORD *)(a1 + 15) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 110, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1);
        }
        return 3221225659LL;
      }
    }
    return 0;
  }
  v5 = *((_WORD *)a1 + 20);
  if ( v5 == 1 )
    return 0;
  if ( v5 != 3 )
  {
    if ( v5 != 4 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return 3221225659LL;
      }
      v3 = 106;
      goto LABEL_31;
    }
    return 0;
  }
  v7 = a1[6];
  if ( v7 >= 4 )
    return 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 107, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v7);
  }
  return 3221225507LL;
}


// ==================== 0x1c000e8fc: PvhdCheckIfFileExistsAndVolumeSupportsMayhew ====================
__int64 __fastcall PvhdCheckIfFileExistsAndVolumeSupportsMayhew(__int64 a1, struct _UNICODE_STRING *a2, int a3)
{
  NTSTATUS v5; // eax
  int v6; // r8d
  NTSTATUS Status; // ebx
  __int64 OutputBuffer; // [rsp+70h] [rbp-49h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-41h] BYREF
  struct _OBJECT_ATTRIBUTES v11; // [rsp+88h] [rbp-31h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-1h] BYREF
  void *EventHandle; // [rsp+130h] [rbp+77h] BYREF
  void *FileHandle; // [rsp+138h] [rbp+7Fh] BYREF

  FileHandle = nullptr;
  OutputBuffer = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = nullptr;
  memset(&v11, 0, 44);
  IoStatusBlock = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      WPP_SF_qZ(WPP_GLOBAL_Control->AttachedDevice, 34, a3, a1, (__int64)a2);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 35, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1);
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = nullptr;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v5 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  Status = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 36, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, v5);
    }
    goto LABEL_32;
  }
  v11.Length = 48;
  v11.RootDirectory = nullptr;
  v11.Attributes = 576;
  v11.ObjectName = a2;
  *(__m128i *)&v11.SecurityDescriptor = 0;
  Status = IoCreateFile(
             &FileHandle,
             0x80u,
             &v11,
             &IoStatusBlock,
             nullptr,
             0x80u,
             7u,
             1u,
             8u,
             nullptr,
             0,
             CreateFileTypeNone,
             nullptr,
             0x101u);
  if ( Status < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 37, v6, a1, (__int64)a2, Status);
    }
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 38, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1);
  }
  Status = ZwFsControlFile(
             FileHandle,
             EventHandle,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x90300u,
             nullptr,
             0,
             &OutputBuffer,
             8u);
  if ( Status == 259 )
  {
    ZwWaitForSingleObject(EventHandle, 0, nullptr);
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
    goto LABEL_28;
  if ( IoStatusBlock.Information < 8 )
  {
    Status = -1073741629;
LABEL_28:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 39, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1, Status);
    }
    goto LABEL_32;
  }
  if ( (OutputBuffer & 1) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 40, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, a1);
    }
    Status = -1073741808;
  }
LABEL_32:
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  if ( EventHandle != nullptr )
    ZwClose(EventHandle);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qZd(WPP_GLOBAL_Control->AttachedDevice, 41, v6, a1, (__int64)a2, Status);
  }
  return (unsigned int)Status;
}


// ==================== 0x1c000ec90: WppCleanupKm ====================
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


// ==================== 0x1c000ed10: WppInitKm ====================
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


// ==================== 0x1c000eda0: WppLoadTracingSupport ====================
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


// ==================== 0x1c000eef0: WppTraceCallback ====================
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


// ==================== 0x1c000f178: PVhdCdbToOffsetLength ====================
__int64 __fastcall PVhdCdbToOffsetLength(unsigned __int8 *a1, unsigned int a2, _BYTE *a3, _QWORD *a4, int *a5)
{
  int v5; // r10d
  unsigned __int64 v6; // rbx
  int v7; // r10d
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  int v17; // ecx
  unsigned __int64 v18; // r8
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // rdx
  bool v24; // zf
  int v25; // eax
  unsigned __int64 v26; // rdx
  unsigned int v27; // [rsp+50h] [rbp+8h]
  unsigned int v28; // [rsp+50h] [rbp+8h]
  unsigned __int16 v29; // [rsp+50h] [rbp+8h]
  unsigned int v30; // [rsp+50h] [rbp+8h]
  unsigned int v31; // [rsp+60h] [rbp+18h]
  unsigned __int64 v32; // [rsp+60h] [rbp+18h]
  unsigned int v33; // [rsp+60h] [rbp+18h]

  v5 = *a1;
  v6 = a2;
  *a3 = 0;
  v7 = v5 - 8;
  if ( v7 == 0 || (v8 = v7 - 2) == 0 )
  {
    LOBYTE(v30) = a1[3];
    BYTE1(v30) = a1[2];
    HIWORD(v30) = a1[1] & 0x1F;
    v25 = -1;
    v26 = a2 * (unsigned __int64)a1[4];
    if ( v26 <= 0xFFFFFFFF )
      v25 = v26;
    *a5 = v25;
    *a4 = v6 * v30;
    if ( v26 > 0xFFFFFFFF )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return 3221225493LL;
      }
      v20 = 10;
      goto LABEL_49;
    }
    return 0;
  }
  v9 = v8 - 30;
  if ( v9 == 0 || (v10 = v9 - 2) == 0 )
  {
    LOBYTE(v29) = a1[8];
    HIBYTE(v29) = a1[7];
    LOBYTE(v33) = a1[5];
    BYTE1(v33) = a1[4];
    BYTE2(v33) = a1[3];
    HIBYTE(v33) = a1[2];
    v22 = -1;
    v23 = a2 * (unsigned __int64)v29;
    if ( v23 <= 0xFFFFFFFF )
      v22 = v23;
    *a5 = v22;
    v24 = (a1[1] & 8) == 0;
    *a4 = v6 * v33;
    if ( !v24 )
      *a3 = 1;
    if ( v23 > 0xFFFFFFFF )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return 3221225493LL;
      }
      v20 = 13;
      goto LABEL_49;
    }
    return 0;
  }
  v11 = v10 - 94;
  if ( v11 == 0 || (v12 = v11 - 2) == 0 )
  {
    LOBYTE(v28) = a1[13];
    BYTE1(v28) = a1[12];
    BYTE2(v28) = a1[11];
    HIBYTE(v28) = a1[10];
    LOBYTE(v32) = a1[9];
    BYTE1(v32) = a1[8];
    BYTE2(v32) = a1[7];
    BYTE3(v32) = a1[6];
    BYTE4(v32) = a1[5];
    BYTE5(v32) = a1[4];
    BYTE6(v32) = a1[3];
    HIBYTE(v32) = a1[2];
    if ( (a1[1] & 8) != 0 )
      *a3 = 1;
    v21 = a2 * (unsigned __int64)v28;
    if ( v21 > 0xFFFFFFFF )
    {
      *a5 = -1;
    }
    else
    {
      *a5 = v21;
      if ( is_mul_ok(v32, v6) )
      {
        *a4 = v32 * v6;
        return 0;
      }
      *a4 = -1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_IDD(WPP_GLOBAL_Control->AttachedDevice);
    }
    return 3221225493LL;
  }
  v13 = v12 - 30;
  if ( v13 != 0 && v13 != 2 )
    __debugbreak();
  v15 = a1[1];
  if ( (v15 & 1) != 0 )
    return 3221226117LL;
  if ( (v15 & 8) != 0 )
    *a3 = 1;
  LOBYTE(v27) = a1[9];
  BYTE1(v27) = a1[8];
  BYTE2(v27) = a1[7];
  HIBYTE(v27) = a1[6];
  LOBYTE(v31) = a1[5];
  BYTE1(v31) = a1[4];
  BYTE2(v31) = a1[3];
  v16 = a1[2];
  v17 = -1;
  HIBYTE(v31) = v16;
  v18 = a2 * (unsigned __int64)v27;
  if ( v18 <= 0xFFFFFFFF )
    v17 = a2 * v27;
  *a5 = v17;
  *a4 = a2 * (unsigned __int64)v31;
  if ( v18 <= 0xFFFFFFFF )
    return 0;
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
  {
    return 3221225493LL;
  }
  v20 = 11;
LABEL_49:
  WPP_SF_DDD(v19->AttachedDevice, v20);
  return 3221225493LL;
}


// ==================== 0x1c000f4d0: PVhdReQueryStartingInfoWorkItem ====================
void __fastcall PVhdReQueryStartingInfoWorkItem(PVOID IoObject, __int64 Context, PIO_WORKITEM IoWorkItem)
{
  PVhdQueryStartingInfo(Context);
  IoFreeWorkItem(IoWorkItem);
}


// ==================== 0x1c000f500: PVhdReadWriteIo ====================
__int64 __fastcall PVhdReadWriteIo(
        struct _FILE_OBJECT *a1,
        struct _DEVICE_OBJECT *a2,
        PMDL *a3,
        char a4,
        char a5,
        LARGE_INTEGER a6,
        ULONG a7)
{
  PIRP Irp; // rax
  IRP *v12; // r10
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  struct _IO_STACK_LOCATION *v15; // rax

  Irp = IoAllocateIrp(a2->StackSize + 1, 0);
  v12 = Irp;
  if ( Irp != nullptr )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->Flags = 1;
    Irp->MdlAddress = a3[2];
    Irp->RequestorMode = 0;
    Irp->Flags = a5 != 0 ? 513 : 257;
    CurrentStackLocation[-1].MajorFunction = (a5 != 0) + 3;
    if ( a4 != 0 )
      CurrentStackLocation[-1].Flags |= 4u;
    CurrentStackLocation[-1].Parameters.Read.Length = a7;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset = a6;
    CurrentStackLocation[-1].FileObject = a1;
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PVhdReadWriteIoComplete;
    v15[-1].Context = a3;
    v15[-1].Control = 0xE0u;
    IofCallDriver(a2, v12);
    return 259;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 46, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
    }
    return 3221225626LL;
  }
}


// ==================== 0x1c000f640: PVhdReadWriteIoRetrieveStatusWorkItem ====================
void __fastcall PVhdReadWriteIoRetrieveStatusWorkItem(PVOID IoObject, __int64 Context, PIO_WORKITEM IoWorkItem)
{
  PVhdReadWriteIoIssueRetrieveStatusRequestFsctl(Context);
  IoFreeWorkItem(IoWorkItem);
}


// ==================== 0x1c000f670: PVhdScsiReadWrite ====================
__int64 __fastcall PVhdScsiReadWrite(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // r13
  int v5; // r15d
  unsigned int v7; // edx
  int v8; // edi
  __int64 v9; // r8
  LARGE_INTEGER v10; // rdi
  ULONG v11; // r14d
  char v12; // al
  __int64 v13; // rax
  ULONG *v14; // rcx
  __int64 result; // rax
  __int64 v16; // r8
  char v17; // [rsp+A0h] [rbp+8h] BYREF
  ULONG v18; // [rsp+A8h] [rbp+10h] BYREF
  LARGE_INTEGER v19; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v5 = a3;
  v19.QuadPart = 0;
  v18 = 0;
  v7 = *(_DWORD *)(a1 + 24);
  v17 = 0;
  v8 = PVhdCdbToOffsetLength((unsigned __int8 *)(v3 + 16), v7, &v17, &v19, (int *)&v18);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 47, v9, a2, a1);
    }
    goto LABEL_25;
  }
  v10 = v19;
  v11 = v18;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqDIiDD_guid_Z(
      WPP_GLOBAL_Control->AttachedDevice,
      a1 + 40,
      v9,
      a2,
      a1,
      v5,
      v19.QuadPart,
      v19.QuadPart,
      v18,
      v18,
      a1 + 40,
      a1 + 64);
  }
  v12 = *(_BYTE *)(v3 + 10);
  if ( (_BYTE)v5 == 0 )
  {
    if ( v12 != 0 )
      goto LABEL_12;
LABEL_17:
    v8 = -1073741811;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->AttachedDevice,
        49,
        *(unsigned __int8 *)(v3 + 10),
        a2,
        a1,
        *(unsigned __int8 *)(v3 + 10),
        v5);
    }
    goto LABEL_25;
  }
  if ( v12 == 1 )
    goto LABEL_17;
LABEL_12:
  v13 = *(_QWORD *)(a2 + 16);
  v14 = (ULONG *)(v13 + 40);
  if ( v13 != 0 && v11 <= *v14 )
  {
    result = PVhdReadWriteIo(
               *(struct _FILE_OBJECT **)(a1 + 8),
               *(struct _DEVICE_OBJECT **)(a1 + 16),
               (PMDL *)a2,
               v17,
               v5,
               v10,
               v11);
    v8 = result;
    if ( (_DWORD)result == 259 )
      goto LABEL_30;
  }
  else
  {
    v8 = -1073741811;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qqDD(WPP_GLOBAL_Control->AttachedDevice, 50, WPP_GLOBAL_Control, a2, a1, v11, *v14);
    }
  }
LABEL_25:
  PVhdNtStatusToSrbStatus(v8, *(_QWORD *)(a2 + 8));
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 12LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qqd(WPP_GLOBAL_Control->AttachedDevice, 51, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, a2, a1, v8);
  }
  result = PVhdCompleteScsiRequest(a2);
LABEL_30:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      return WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 52, v16, a2, a1);
  }
  return result;
}


// ==================== 0x1c000f8e0: PVhdScsiRequest ====================
char __fastcall PVhdScsiRequest(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 v6; // rcx
  _DWORD *v7; // rbx
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __m128i *Pool2; // rax
  __int64 v15; // rbx
  PIRP Irp; // rax
  IRP *v17; // r15
  __m128i *v18; // rsi
  int Timer_high; // eax
  int v21; // [rsp+50h] [rbp-48h]
  _QWORD *Context; // [rsp+58h] [rbp-40h]
  unsigned int v23; // [rsp+A8h] [rbp+10h]
  __m128i *P; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h]

  v3 = a2[1];
  v4 = 0;
  v6 = a2[2];
  v7 = nullptr;
  Src = nullptr;
  v9 = *(_DWORD *)(v3 + 12);
  Context = (_QWORD *)*a2;
  if ( v6 == 0 )
  {
    if ( v9 == 0 )
      goto LABEL_19;
LABEL_13:
    v10 = 0xC000000D;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      if ( v6 != 0 )
        v4 = *(_DWORD *)(v6 + 40);
      WPP_SF_qqDD(WPP_GLOBAL_Control->AttachedDevice, 23, WPP_GLOBAL_Control, a2, a1, v9, v4);
    }
    goto LABEL_63;
  }
  if ( v9 > *(_DWORD *)(v6 + 40) )
    goto LABEL_13;
  if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    v7 = *(_DWORD **)(v6 + 24);
  else
    v7 = MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, nullptr, 0, 0x40000010u);
  Src = v7;
  if ( v7 == nullptr )
  {
    v10 = 0xC000009A;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 24;
LABEL_11:
      WPP_SF_qqd(v11->AttachedDevice, v12, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, a2, a1, v10);
    }
LABEL_63:
    LOBYTE(Timer_high) = PVhdCompleteScsiRequest((__int64)a2);
    goto LABEL_64;
  }
LABEL_19:
  if ( *(_BYTE *)(v3 + 16) == 0x9E && (*(_BYTE *)(v3 + 17) & 0x1F) == 0x12 && v9 > 0xFC00 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qqDD(WPP_GLOBAL_Control->AttachedDevice, 25, a3, a2, a1, *(_DWORD *)(v3 + 12), v9);
    }
    HIBYTE(v23) = *(_BYTE *)(v3 + 26);
    BYTE2(v23) = *(_BYTE *)(v3 + 27);
    BYTE1(v23) = *(_BYTE *)(v3 + 28);
    LOBYTE(v23) = *(_BYTE *)(v3 + 29);
    if ( v23 != v9
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF_qqDD(WPP_GLOBAL_Control->AttachedDevice, 26, v23, a2, a1, v9, v23);
    }
    *(_DWORD *)(v3 + 26) = 16515072;
    v9 = 64512;
    *v7 = -50659328;
    v13 = 64564;
  }
  else
  {
    v13 = v9 + 52;
    if ( v9 >= 0xFFFFFFCC )
    {
      v10 = 0xC0000095;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qqd(
          WPP_GLOBAL_Control->AttachedDevice,
          27,
          &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids,
          a2,
          a1,
          -1073741675);
      }
      goto LABEL_63;
    }
  }
  v21 = v13;
  Pool2 = (__m128i *)ExAllocatePool2(256, v13, 1414557808);
  P = Pool2;
  v15 = (__int64)Pool2;
  if ( Pool2 == nullptr )
  {
    v10 = 0xC0000017;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_63;
    }
    v12 = 28;
    goto LABEL_11;
  }
  Pool2->m128i_i32[0] = 33558530;
  Pool2->m128i_i64[1] = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 56));
  Pool2[1].m128i_i16[0] = 36;
  Pool2[1].m128i_i8[4] = *(_BYTE *)(v3 + 8);
  Pool2[1].m128i_i8[5] = *(_BYTE *)(v3 + 9);
  Pool2[1].m128i_i8[6] = *(_BYTE *)(v3 + 10);
  Pool2[1].m128i_i32[2] = *(_DWORD *)(v3 + 40);
  Pool2[1].m128i_i32[3] = v9;
  Pool2[2] = *(__m128i *)(v3 + 16);
  if ( v9 != 0 && Src != nullptr )
    memmove((char *)Pool2[3].m128i_i64 + 4, Src, v9);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqDI_guid_Z(
      WPP_GLOBAL_Control->AttachedDevice,
      a1 + 40,
      *(unsigned __int8 *)(v3 + 16),
      (_DWORD)a2,
      a1,
      *(_BYTE *)(v3 + 16),
      *(_QWORD *)(v15 + 8),
      a1 + 40,
      a1 + 64);
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 76LL) + 1, 0);
  v17 = Irp;
  if ( Irp == nullptr )
  {
    v10 = 0xC000009A;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
    }
    goto LABEL_50;
  }
  PVhdFillTunneledIrp((__int64)Irp, *(_QWORD *)(a1 + 8), v15, v21, v21, 0);
  Context[1] = 0;
  *Context = a1;
  Context[2] = v15;
  Context[3] = a2;
  Context[4] = Src;
  Timer_high = PVhdTunneledFsCtrlAsync(
                 *(PDEVICE_OBJECT *)(a1 + 16),
                 (PIO_COMPLETION_ROUTINE)PVhdScsiRequestFsctlCompletion,
                 Context,
                 v17);
  v10 = Timer_high;
  if ( Timer_high < 0 )
  {
    PVhdNtStatusToSrbStatus(Timer_high, v3);
    *(_DWORD *)(a2[1] + 12LL) = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 )
    {
      v18 = P;
      if ( BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        WPP_SF_dI(
          WPP_GLOBAL_Control->AttachedDevice,
          31,
          &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids,
          v10,
          P->m128i_i64[1]);
      goto LABEL_51;
    }
LABEL_50:
    v18 = P;
LABEL_51:
    ExFreePoolWithTag(v18, 0x54507070u);
    if ( v17 != nullptr )
      IoFreeIrp(v17);
    goto LABEL_63;
  }
LABEL_64:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    Timer_high = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (Timer_high & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      LOBYTE(Timer_high) = WPP_SF_d(
                             WPP_GLOBAL_Control->AttachedDevice,
                             32,
                             &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids,
                             v10);
  }
  return Timer_high;
}


// ==================== 0x1c000fe38: PVhdTunneledFsCtrl ====================
void __fastcall PVhdTunneledFsCtrl(__int64 a1, struct _DEVICE_OBJECT *a2, __int64 a3, int a4, int a5, __m128i *a6)
{
  PIRP Irp; // rdi
  __m128i *v11; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
  }
  Irp = IoAllocateIrp(a2->StackSize + 1, 0);
  if ( Irp != nullptr )
  {
    PVhdFillTunneledIrp((__int64)Irp, a1, a3, a4, a5, 0);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PVhdIrpRequestComplete;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = 0xE0u;
    IofCallDriver(a2, Irp);
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    v11 = a6;
    *a6 = *(__m128i *)&Irp->IoStatus.Status;
    if ( a6->m128i_i32[0] >= 0 )
    {
      if ( a6->m128i_i64[1] >= 0x10uLL )
        a6->m128i_i32[0] = *(_DWORD *)(a3 + 4);
      else
        a6->m128i_i32[0] = -1073741789;
    }
    IoFreeIrp(Irp);
  }
  else
  {
    v11 = a6;
    a6->m128i_i32[0] = -1073741670;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 17, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      18,
      &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids,
      v11->m128i_u32[0]);
  }
}


// ==================== 0x1c0010018: PVhdTunneledFsCtrlAsync ====================
__int64 __fastcall PVhdTunneledFsCtrlAsync(
        PDEVICE_OBJECT DeviceObject,
        PIO_COMPLETION_ROUTINE CompletionRoutine,
        PVOID Context,
        PIRP Irp)
{
  NTSTATUS v8; // eax
  unsigned int v9; // ebx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids);
  }
  v8 = IoSetCompletionRoutineEx(DeviceObject, Irp, CompletionRoutine, Context, 1u, 1u, 1u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    IofCallDriver(DeviceObject, Irp);
    v9 = 259;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return v9;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 20, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, Irp, v8);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_ce791e1dc13930b9f62c68a1b2dc4469_Traceguids, v9);
  }
  return v9;
}


// ==================== 0x1c0010144: ClusKRTLDetermineVhdFileType ====================
__int64 __fastcall ClusKRTLDetermineVhdFileType(unsigned __int16 *a1, BOOLEAN *a2, BOOLEAN *a3)
{
  unsigned int v3; // ebx
  int v6; // edx
  __int16 v8; // si
  __int64 v9; // r9
  __int16 v10; // cx
  __int64 v11; // rdi
  bool v12; // zf
  USHORT v13; // ax
  WCHAR *v14; // rcx
  BOOLEAN v15; // al
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  __int16 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v3 = *a1;
  *a2 = 0;
  *a3 = 0;
  v6 = (v3 >> 1) - 1;
  *(_DWORD *)(&String1.MaximumLength + 1) = 0;
  v19 = 0;
  v8 = 0;
  v18 = 0;
  if ( v3 >> 1 != 0 )
  {
    v9 = *((_QWORD *)a1 + 1);
    do
    {
      v10 = *(_WORD *)(v9 + 2LL * v6);
      if ( v10 == 92 )
        break;
      if ( v10 == 58 )
      {
        v8 = v3 - 2 * v6;
        v18 = v8;
      }
      --v6;
    }
    while ( v6 >= 0 );
  }
  v11 = *((_QWORD *)a1 + 1);
  if ( (unsigned int)ClusKRTLFindCharReverse(v11, (unsigned __int16)v3, 92, (unsigned int)&v19, (__int64)&v18) != -1073741772 )
  {
    LODWORD(v11) = v19 + 2;
    v12 = v18 == 2;
    v19 += 2;
    v18 -= 2;
    LOWORD(v3) = v18;
    if ( v12 )
      LODWORD(v11) = 0;
  }
  if ( (_WORD)v3 != 0 )
  {
    if ( (unsigned int)ClusKRTLFindCharReverse(v11, (unsigned __int16)(v3 - v8), 46, (unsigned int)&v19, (__int64)&v18) == 0 )
    {
      v14 = (WCHAR *)(v19 + 2);
      v13 = v18 - 2;
      goto LABEL_16;
    }
    v13 = 0;
  }
  else
  {
    v13 = 0;
  }
  v14 = nullptr;
LABEL_16:
  String1.Buffer = v14;
  String1.MaximumLength = v13;
  String1.Length = v13;
  v15 = RtlEqualUnicodeString(&String1, &ClusKRTLVhdxFileExtension, 1u);
  *a2 = v15;
  if ( v15 == 0 )
    *a3 = RtlEqualUnicodeString(&String1, &ClusKRTLVhdSetFileExtension, 1u);
  return 0;
}


// ==================== 0x1c00102bc: ClusKRTLGenerateGuid ====================
NTSTATUS __fastcall ClusKRTLGenerateGuid(UUID *Uuid)
{
  NTSTATUS result; // eax
  union _LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  while ( 1 )
  {
    result = ExUuidCreate(Uuid);
    if ( result != -1073741267 )
      break;
    Interval.QuadPart = -10000000;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return result;
}


// ==================== 0x1c0010308: ClusKRTLQueryValueKey ====================
NTSTATUS __fastcall ClusKRTLQueryValueKey(struct _UNICODE_STRING *a1, struct _UNICODE_STRING *a2, __int64 a3, void *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+20h] BYREF

  KeyHandle = nullptr;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v7 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, a4, 0x9Cu, &ResultLength);
    ZwClose(KeyHandle);
    return v7;
  }
  return result;
}


// ==================== 0x1c00103d0: ClusKRTLReadParameterUlong ====================
__int64 __fastcall ClusKRTLReadParameterUlong(PCUNICODE_STRING SourceString)
{
  PWSTR Buffer; // rcx
  NTSTATUS v3; // ebx
  int v4; // eax
  __int64 v5; // r8
  struct _UNICODE_STRING Destination; // [rsp+20h] [rbp-89h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-79h] BYREF
  struct _UNICODE_STRING v9; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v10[40]; // [rsp+50h] [rbp-59h] BYREF

  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  Destination.Length = 0;
  DestinationString = 0;
  v9 = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Parameters");
  RtlInitUnicodeString(&v9, L"EcpContextVersion");
  Destination.MaximumLength = SourceString->Length + DestinationString.Length;
  Destination.Buffer = (PWSTR)ExAllocatePool2(64, Destination.MaximumLength, 1414679363);
  Buffer = Destination.Buffer;
  if ( Destination.Buffer != nullptr )
  {
    RtlCopyUnicodeString(&Destination, SourceString);
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    v3 = ClusKRTLQueryValueKey(&Destination, &v9, v5, v10);
    if ( v3 >= 0 && v10[3] != 0 && v10[1] == 4 )
      v4 = *(_DWORD *)((char *)v10 + v10[2]);
    else
      v4 = 2;
    Buffer = Destination.Buffer;
  }
  else
  {
    v3 = -1073741670;
    v4 = 2;
  }
  EcpContextVersion = v4;
  if ( Buffer != nullptr )
    ExFreePoolWithTag(Buffer, 0x54524B43u);
  return (unsigned int)v3;
}


// ==================== 0x1c0010520: ClusKRTLFindCharReverse ====================
__int64 __fastcall ClusKRTLFindCharReverse(__int64 a1, unsigned __int16 a2, __int16 a3, _QWORD *a4, _WORD *a5)
{
  __int16 v5; // dx
  unsigned int v7; // r10d
  __int16 v8; // r9

  v5 = a2 >> 1;
  v7 = 0xC0000034;
  if ( v5 != 0 && a1 != 0 )
  {
    v8 = v5 - 1;
    if ( (__int16)(v5 - 1) >= 0 )
    {
      do
      {
        if ( *(_WORD *)(a1 + 2LL * v8) == a3 )
          break;
        --v8;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        v7 = 0;
        *a4 = a1 + 2LL * v8;
        *a5 = 2 * (v5 - v8);
      }
    }
  }
  return v7;
}


// ==================== 0x1c001058c: SvRtlProtoRsvdToVirtstorRctQueryChangesResponse ====================
__int64 __fastcall SvRtlProtoRsvdToVirtstorRctQueryChangesResponse(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  unsigned int v5; // r10d
  __int64 v8; // rdi
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx

  v5 = 0;
  *a5 = 0;
  if ( a2 < 0x28 )
    return (unsigned int)-1073741811;
  v8 = *(unsigned int *)(a1 + 8);
  v9 = 24 * v8;
  if ( (unsigned __int64)(24 * v8) <= 0xFFFFFFFF && v9 < 0xFFFFFFD8 )
  {
    if ( a2 < v9 + 40 )
      return (unsigned int)-1073741811;
    v10 = v9 + 16;
    if ( v10 >= 0x10 )
    {
      v11 = v10;
      if ( a4 >= v10 )
      {
        *(_DWORD *)(a3 + 8) = v8;
        v12 = 0;
        for ( *(_QWORD *)a3 = *(_QWORD *)a1;
              v12 < *(_DWORD *)(a1 + 8);
              *(_QWORD *)(a3 + 8 * v14 + 24) = *(_QWORD *)(a1 + 24 * v13 + 24) )
        {
          v13 = v12++;
          v14 = 3 * v13;
          *(_QWORD *)(a3 + 8 * v14 + 16) = *(_QWORD *)(a1 + 24 * v13 + 16);
        }
        *a5 = v11;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
      return v5;
    }
  }
  return (unsigned int)-1073741675;
}


// ==================== 0x1c0010650: SvRtlProtoRsvdToVirtstorVhdSetQueryInformationResponse ====================
__int64 __fastcall SvRtlProtoRsvdToVirtstorVhdSetQueryInformationResponse(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        __int64 *a6)
{
  int v6; // ebx
  int v7; // ebp
  int v8; // r15d
  __int64 v9; // r14
  int v10; // r13d
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdx
  int v16; // r12d
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  char v20; // cl
  unsigned __int64 v21; // rbp
  __int64 v22; // r13
  __int64 v23; // rax
  const void *v24; // rdx
  size_t v25; // r8
  void *v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r9
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 v32; // [rsp+48h] [rbp-30h] BYREF

  v6 = 0;
  v7 = a2;
  v31 = 0;
  v32 = 0;
  v8 = -1;
  v9 = 568;
  v10 = a4;
  v13 = 568;
  if ( a2 < 4 )
    goto LABEL_2;
  v8 = *(_DWORD *)a1;
  if ( a4 < 0x238 )
  {
LABEL_12:
    v6 = -1073741789;
    goto LABEL_3;
  }
  *(_DWORD *)a3 = v8;
  switch ( v8 )
  {
    case 1:
    case 6:
    case 7:
      v6 = SvRtlProtoRsvdToVirtstorVhdsetPath(
             (int)a1 + 8,
             (int)a2 - 8,
             (int)a3 + 8,
             (int)a4 - 8,
             (__int64)&v31,
             (__int64)&v32);
      v14 = v31 + 8;
      v13 = 568;
      if ( (unsigned __int64)(v32 + 8) > 0x238 )
        v13 = v32 + 8;
      goto LABEL_64;
    case 2:
    case 10:
    case 12:
      v27 = a4 - 8;
      v28 = a2 - 8;
      if ( a2 - 8 < 0x18 )
        goto LABEL_2;
      v19 = 8;
      if ( v27 < 8 )
        goto LABEL_12;
      v29 = *(_BYTE *)(a1 + 8);
      v21 = 8;
      *(_BYTE *)(a3 + 8) = v29;
      v22 = 8;
      v30 = *(unsigned int *)(a1 + 12);
      *(_DWORD *)(a3 + 12) = v30;
      if ( v29 != 0 )
      {
        v25 = 16 * v30;
        v21 = v25 + 8;
        v22 = v25 + 8;
        if ( v25 + 24 > v28 )
        {
          *(_BYTE *)(a3 + 8) = 0;
          v6 = -1073741811;
          goto LABEL_55;
        }
        if ( v21 > v27 )
        {
          *(_BYTE *)(a3 + 8) = 0;
          v6 = -1073741789;
          goto LABEL_55;
        }
        v24 = (const void *)(a1 + 16);
        v26 = (void *)(a3 + 16);
        goto LABEL_53;
      }
LABEL_55:
      v14 = v19 + 8;
      if ( v21 + 8 > 0x238 )
        v13 = v22 + 8;
      goto LABEL_64;
    case 3:
    case 4:
      v17 = a4 - 8;
      v18 = a2 - 8;
      if ( a2 - 8 < 0x10 )
        goto LABEL_2;
      v19 = 12;
      if ( v17 < 0xC )
        goto LABEL_12;
      v20 = *(_BYTE *)(a1 + 8);
      v21 = 12;
      *(_BYTE *)(a3 + 8) = v20;
      v22 = 12;
      *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 12);
      v23 = *(unsigned int *)(a1 + 16);
      *(_DWORD *)(a3 + 16) = v23;
      if ( v20 != 0 )
      {
        v21 = v23 + 12;
        v22 = v23 + 12;
        if ( (unsigned __int64)*(unsigned int *)(a1 + 16) + 16 > v18 )
        {
          *(_BYTE *)(a3 + 8) = 0;
          v6 = -1073741811;
LABEL_54:
          v13 = 568;
          goto LABEL_55;
        }
        if ( v21 > v17 )
        {
          *(_BYTE *)(a3 + 8) = 0;
          v6 = -1073741789;
          goto LABEL_54;
        }
        v24 = (const void *)(a1 + 20);
        v25 = *(unsigned int *)(a1 + 16);
        v26 = (void *)(a3 + 20);
LABEL_53:
        memmove(v26, v24, v25);
        v19 = v21;
        goto LABEL_54;
      }
      goto LABEL_55;
    case 5:
    case 9:
      if ( a2 < 0x58 )
        goto LABEL_2;
      v16 = *(_DWORD *)(a1 + 16);
      if ( ((v16 - 1) & 0xFFFFFFFC) != 0 || v16 == 2 )
      {
        v6 = -1073741585;
        goto LABEL_3;
      }
      memset((void *)(a3 + 8), 0, 0x230u);
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a3 + 20) = *(_BYTE *)(a1 + 20);
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 16);
      *(__m128i *)(a3 + 24) = *(__m128i *)(a1 + 24);
      if ( v16 == 3 )
      {
        *(__m128i *)(a3 + 40) = *(__m128i *)(a1 + 40);
        *(__m128i *)(a3 + 56) = *(__m128i *)(a1 + 56);
      }
      v6 = SvRtlProtoRsvdToVirtstorVhdsetPath(
             (int)a1 + 72,
             v7 - 72,
             (int)a3 + 556,
             v10 - 556,
             (__int64)&v31,
             (__int64)&v32);
      v14 = v31 + 556;
      if ( (unsigned __int64)(v32 + 556) <= 0x238 )
        v13 = 568;
      else
        v13 = v32 + 556;
LABEL_64:
      if ( v6 < 0 )
        goto LABEL_3;
      if ( v14 <= 0x238 )
        goto LABEL_66;
LABEL_4:
      if ( v13 > 0x238 )
        v9 = v13;
      *a5 = v14;
      *a6 = v9;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      {
        WPP_SF_diid(WPP_GLOBAL_Control->AttachedDevice, v14, a5, (unsigned int)v8, *a5, v9, v6);
      }
      return (unsigned int)v6;
    case 8:
      if ( a2 >= 9 )
      {
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(a1 + 8);
LABEL_66:
        v14 = 568;
        goto LABEL_4;
      }
LABEL_2:
      v6 = -1073741811;
LABEL_3:
      v14 = 0;
      goto LABEL_4;
    default:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          28,
          &WPP_159b873bf96b3f027a476325038fd206_Traceguids,
          (unsigned int)v8);
        v13 = 568;
      }
      v6 = -1073741595;
      goto LABEL_3;
  }
}


// ==================== 0x1c0010a40: SvRtlProtoRsvdToVirtstorVhdsetPath ====================
__int64 __fastcall SvRtlProtoRsvdToVirtstorVhdsetPath(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // ebx
  size_t v9; // rbp
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi

  v6 = 0;
  *a5 = 0;
  *a6 = 8;
  if ( a2 < 0xC )
    return (unsigned int)-1073741811;
  if ( a4 < 8 )
    return (unsigned int)-1073741789;
  *(_BYTE *)(a3 + 1) = *(_BYTE *)a1;
  v9 = *(unsigned int *)(a1 + 4);
  *(_DWORD *)(a3 + 4) = v9;
  *a5 = 8;
  if ( *(_BYTE *)a1 == 0 )
    return v6;
  v10 = *(unsigned int *)(a1 + 4);
  if ( v10 + 12 <= a2 )
  {
    v11 = (unsigned int)(v10 + 8);
    *a6 = v11;
    if ( v11 <= a4 )
    {
      memmove((void *)(a3 + 8), (const void *)(a1 + 8), v9);
      *a5 = v11;
      return v6;
    }
    *(_BYTE *)(a3 + 1) = 0;
    return (unsigned int)-1073741789;
  }
  *(_BYTE *)(a3 + 1) = 0;
  return (unsigned int)-1073741811;
}


// ==================== 0x1c0011010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x1c0011078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // si
  int Device; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v7; // rdx
  _QWORD v9[40]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v9, 0, sizeof(v9));
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PVhdParserGuid;
  v4 = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PVhdDriverUnload;
  Device = IoCreateDevice(DriverObject, 0, &PVhdDeviceName, 0x22u, 0x100u, 0, &PVhdDevice);
  if ( Device < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      v7 = 129;
LABEL_11:
      WPP_SF_d(AttachedDevice, v7, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids, (unsigned int)Device);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
  v4 = 1;
  RandSeed = MEMORY[0xFFFFF78000000014];
  ClusKRTLReadParameterUlong(RegistryPath);
  v9[0] = 0x600000140LL;
  v9[4] = PVhdOpenDisk;
  v9[5] = PVhdCloseDisk;
  v9[11] = PVhdQueryInformationDisk;
  v9[7] = PVhdMountDisk;
  v9[8] = PVhdDismountDisk;
  v9[10] = PVhdExecuteScsiRequestDisk;
  v9[12] = PVhdQuerySaveVersionDisk;
  v9[13] = PVhdSaveDisk;
  v9[14] = PVhdRestoreDisk;
  v9[9] = PVhdQueryMountStatusDisk;
  v9[17] = PVhdSetQoSPolicyDisk;
  v9[18] = PVhdGetQoSStatusDisk;
  v9[20] = PVhdChangeTrackingGetParameters;
  v9[19] = PVhdChangeTrackingSetParameters;
  v9[21] = PVhdChangeTrackingStart;
  v9[22] = PVhdChangeTrackingStop;
  v9[28] = PVhdPrepareMetaOperation;
  v9[29] = PVhdStartMetaOperation;
  v9[30] = PVhdCancelMetaOperation;
  v9[31] = PVhdQueryMetaOperationProgress;
  v9[32] = PVhdCleanupMetaOperation;
  v9[33] = PVhdDeleteSnapshot;
  v9[34] = PVhdQueryChanges;
  v9[36] = PVhdSupportsDataTransferDirectionValidation;
  *(__int128 *)&v9[1] = PROXY_VHD_PARSER_ID;
  v9[3] = DriverObject;
  Device = VstorRegisterParser(v9);
  if ( Device < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      v7 = 130;
      goto LABEL_11;
    }
LABEL_12:
    WppCleanupKm();
    if ( v4 != 0 )
      IoDeleteDevice(PVhdDevice);
    return Device;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 131, &WPP_ded68ac50f2b3e6d9475a1670ab5463c_Traceguids);
  }
  return 0;
}

