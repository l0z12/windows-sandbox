// Binary: VmsProxy.sys
// Group:  VmsProxy.c
// Functions: 53

// ==================== 0x140001020: VmsProxyClose ====================
__int64 __fastcall VmsProxyClose(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rdi
  char v4; // si
  unsigned int v6; // ebx

  v3 = a2;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(a1, a2, a3, 19);
  }
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject == nullptr )
  {
    if ( v3->RequestorMode == 0 )
    {
      v6 = 0;
LABEL_15:
      v3->IoStatus.Status = v6;
      v3->IoStatus.Information = 0;
      IofCompleteRequest(v3, 0);
      return v6;
    }
    if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) == 0 )
    {
      v6 = 0xC00000A3;
      goto LABEL_15;
    }
  }
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0 )
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, Executive, 0, 0, nullptr);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
  {
    v6 = (*((__int64 (__fastcall **)(__int64, IRP *))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 2))(a1, v3);
    v4 = 1;
  }
  else
  {
    v6 = 0xC00000A3;
  }
  ExReleasePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  if ( v4 == 0 )
    goto LABEL_15;
  return v6;
}


// ==================== 0x140001170: VmsProxyCreate ====================
__int64 __fastcall VmsProxyCreate(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rdi
  char v4; // si
  unsigned int v6; // ebx

  v3 = a2;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(a1, a2, a3, 18);
  }
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject == nullptr )
  {
    if ( v3->RequestorMode == 0 )
    {
      v6 = 0;
LABEL_15:
      v3->IoStatus.Status = v6;
      v3->IoStatus.Information = 0;
      IofCompleteRequest(v3, 0);
      return v6;
    }
    if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) == 0 )
    {
      v6 = 0xC000003A;
      goto LABEL_15;
    }
  }
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0 )
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, Executive, 0, 0, nullptr);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
  {
    v6 = (*((__int64 (__fastcall **)(__int64, IRP *))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 1))(a1, v3);
    v4 = 1;
  }
  else
  {
    v6 = 0xC00000A3;
  }
  ExReleasePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  if ( v4 == 0 )
    goto LABEL_15;
  return v6;
}


// ==================== 0x1400012c0: VmsProxyDeviceControl ====================
__int64 __fastcall VmsProxyDeviceControl(__int64 a1, IRP *a2)
{
  char v3; // bp
  DWORD LowPart; // ecx
  int v6; // ebx
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // eax

  v3 = 0;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 2228288 )
  {
    if ( a2->RequestorMode == 0 )
    {
      v10 = VmsProxyVmswitchRegister(a1);
      goto LABEL_12;
    }
    v6 = -1073741790;
LABEL_17:
    a2->IoStatus.Information = 0;
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
    goto LABEL_18;
  }
  if ( LowPart == 2241532 )
  {
    if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
    {
      v10 = (*((__int64 (__fastcall **)(__int64))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 5))(a1);
LABEL_12:
      v6 = v10;
      goto LABEL_18;
    }
    v6 = -1073741661;
    goto LABEL_17;
  }
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0 )
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, Executive, 0, 0, nullptr);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
  {
    v6 = (*((__int64 (__fastcall **)(__int64, IRP *))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 5))(a1, a2);
    v3 = 1;
  }
  else
  {
    v6 = -1073741661;
  }
  ExReleasePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 0 )
    goto LABEL_17;
LABEL_18:
  if ( v6 < 0
    && v6 != -2147483643
    && v6 != -1073741802
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqd(v8, v7, v9, 30, (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids, a1, (char)a2, v6);
  }
  return (unsigned int)v6;
}


// ==================== 0x140001460: VmsProxyIsSwitchInPhuZeroServicing ====================
bool VmsProxyIsSwitchInPhuZeroServicing()
{
  return LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0;
}


// ==================== 0x140001480: VmsProxyIsSwitchInServicing ====================
bool VmsProxyIsSwitchInServicing()
{
  return HIDWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) == 1;
}


// ==================== 0x1400014a0: VmsProxyIsSwitchOptimizationEnabled ====================
char VmsProxyIsSwitchOptimizationEnabled()
{
  return (char)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
}


// ==================== 0x1400014b0: VmsProxyRead ====================
__int64 __fastcall VmsProxyRead(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rbx
  char v5; // si
  unsigned int v6; // edi

  v3 = a2;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 21);
  }
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0 )
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, Executive, 0, 0, nullptr);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
  {
    v6 = (*((__int64 (__fastcall **)(__int64, IRP *))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 3))(a1, v3);
    v5 = 1;
  }
  else
  {
    v6 = 0xC00000A3;
  }
  ExReleasePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  if ( v5 == 0 )
  {
    v3->IoStatus.Information = 0;
    v3->IoStatus.Status = v6;
    IofCompleteRequest(v3, 0);
  }
  return v6;
}


// ==================== 0x1400015c0: VmsProxySetChannelInServicing ====================
void __fastcall VmsProxySetChannelInServicing(char a1)
{
  if ( a1 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead);
  else
    _InterlockedDecrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead);
}


// ==================== 0x1400015e0: VmsProxySetSwitchOptimizationState ====================
void __fastcall VmsProxySetSwitchOptimizationState(char a1)
{
  LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = a1;
}


// ==================== 0x1400015f0: VmsProxySetSwitchServicingState ====================
__int64 __fastcall VmsProxySetSwitchServicingState(unsigned __int8 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v5; // edx

  v4 = 0;
  v5 = a1;
  if ( (a1 == 0) == _InterlockedCompareExchange(
                      (_DWORD *)&WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink + 1,
                      a1,
                      a1 == 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_d(
        (unsigned int)&WPP_RECORDER_INITIALIZED,
        v5,
        a3,
        11,
        (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids,
        a1);
    }
  }
  else
  {
    v4 = 0xC0000184;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_ddd((unsigned int)&WPP_RECORDER_INITIALIZED, a1, a3, a4);
  }
  return v4;
}


// ==================== 0x140001670: VmsProxyUnload ====================
__int64 __fastcall VmsProxyUnload(void *a1)
{
  ObfDereferenceObject(a1);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 0);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
  }
  return WppCleanupKm(a1);
}


// ==================== 0x1400016bc: VmsProxyVmswitchRegister ====================
__int64 __fastcall VmsProxyVmswitchRegister(__int64 a1, IRP *a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  IRP *v4; // rdi
  char v5; // r14
  _OWORD *Pool2; // rsi
  unsigned int Options; // eax
  int v8; // r9d
  unsigned int v9; // ebx
  __int64 v10; // rbp
  struct _IRP *MasterIrp; // rax
  signed __int64 v12; // rax
  struct _IRP *v13; // rax
  int v14; // r9d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = a2;
  v5 = a1;
  Pool2 = nullptr;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 22);
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x48 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_7:
      v9 = 0xC000000D;
      goto LABEL_30;
    }
    v8 = 23;
LABEL_6:
    WPP_RECORDER_SF_D(a1, (_DWORD)a2, a3, v8, (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids, Options);
    goto LABEL_7;
  }
  Options = CurrentStackLocation->Parameters.Read.Length;
  v10 = 96;
  if ( Options < 0x60 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_7;
    v8 = 24;
    goto LABEL_6;
  }
  Pool2 = (_OWORD *)ExAllocatePool2(64, 48, 1884515670);
  if ( Pool2 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(a1, (_DWORD)a2, a3, 25, (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids, 48);
    v9 = 0xC000009A;
    goto LABEL_30;
  }
  MasterIrp = v4->AssociatedIrp.MasterIrp;
  LODWORD(a1) = *(_DWORD *)(&MasterIrp->Size + 1);
  if ( (unsigned int)a1 < 2 || *(_DWORD *)&MasterIrp->Type < 0x48u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 26;
      goto LABEL_28;
    }
LABEL_29:
    v9 = 0xC0000058;
    goto LABEL_30;
  }
  LODWORD(a1) = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
  if ( (unsigned int)a1 < 2 || MasterIrp->AssociatedIrp.IrpCount < 0x30u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 27;
LABEL_28:
      WPP_RECORDER_SF_dd(a1, (_DWORD)a2, a3, v14);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  *Pool2 = *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp;
  Pool2[1] = *(_OWORD *)&MasterIrp->ThreadListEntry.Blink;
  Pool2[2] = *(_OWORD *)&MasterIrp->IoStatus.Information;
  v12 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)&WPP_MAIN_CB.Queue.Wcb.DeviceObject,
          (signed __int64)Pool2,
          0);
  if ( v12 == 0 )
  {
    v13 = v4->AssociatedIrp.MasterIrp;
    *(_DWORD *)(&v13->Size + 1) = 5;
    HIDWORD(v13->ThreadListEntry.Flink) = 5;
    v13->ThreadListEntry.Blink = (struct _LIST_ENTRY *)VmsProxyVmswitchUnregister;
    v13->IoStatus.Pointer = VmsProxyIsSwitchInPhuZeroServicing;
    v13->IoStatus.Information = (ULONG_PTR)VmsProxySetSwitchOptimizationState;
    *(_QWORD *)&v13->RequestorMode = VmsProxyIsSwitchOptimizationEnabled;
    v13->UserIosb = (PIO_STATUS_BLOCK)VmsProxySetSwitchServicingState;
    v13->UserEvent = (PKEVENT)VmsProxyIsSwitchInServicing;
    v13->Overlay.AsynchronousParameters.UserApcRoutine = (PIO_APC_ROUTINE)VmsProxySetChannelInServicing;
    v13->Type = 96;
    v13->Size = 0u;
    LODWORD(v13->MdlAddress) = 72;
    HIDWORD(v13->MdlAddress) = 2;
    *(_QWORD *)&v13->Flags = Pool2;
    v13->AssociatedIrp.IrpCount = 32;
    LODWORD(v13->ThreadListEntry.Flink) = 64;
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0, 0);
    v9 = 0;
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1, (_DWORD)a2, a3, 28, (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids, v12);
  v9 = 0xC0000038;
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqd(
      a1,
      (_DWORD)a2,
      a3,
      29,
      (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids,
      v5,
      (char)v4,
      v9);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0);
  v10 = 0;
LABEL_35:
  v4->IoStatus.Information = v10;
  v4->IoStatus.Status = v9;
  IofCompleteRequest(v4, 0);
  return v9;
}


// ==================== 0x140001970: VmsProxyVmswitchUnregister ====================
void __fastcall VmsProxyVmswitchUnregister(PVOID P)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeClearEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc);
  _InterlockedExchange64((volatile __int64 *)&WPP_MAIN_CB.Queue.Wcb.DeviceObject, 0);
  ExReleasePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x140001a00: VmsProxyWrite ====================
__int64 __fastcall VmsProxyWrite(__int64 a1, IRP *a2, __int64 a3)
{
  IRP *v3; // rbx
  char v5; // si
  unsigned int v6; // edi

  v3 = a2;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(a1, a2, a3, 20);
  }
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) != 0 )
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, Executive, 0, 0, nullptr);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject != nullptr )
  {
    v6 = (*((__int64 (__fastcall **)(__int64, IRP *))WPP_MAIN_CB.Queue.Wcb.DeviceObject + 4))(a1, v3);
    v5 = 1;
  }
  else
  {
    v6 = 0xC00000A3;
  }
  ExReleasePushLockSharedEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  if ( v5 == 0 )
  {
    v3->IoStatus.Information = 0;
    v3->IoStatus.Status = v6;
    IofCompleteRequest(v3, 0);
  }
  return v6;
}


// ==================== 0x140002640: WppClassicProviderCallback ====================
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


// ==================== 0x14000269c: VmsProxyAllocateVmGroupSid ====================
__int64 __fastcall VmsProxyAllocateVmGroupSid(_QWORD *a1)
{
  ULONG v2; // eax
  char v3; // si
  void *Pool2; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  void *v8; // rbp
  NTSTATUS v9; // esi
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-18h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = RtlLengthRequiredSid(2u);
  v3 = v2;
  Pool2 = (void *)ExAllocatePool2(64, v2, 1884515670);
  v8 = Pool2;
  if ( Pool2 != nullptr )
  {
    v9 = RtlInitializeSid(Pool2, &IdentifierAuthority, 2u);
    if ( v9 >= 0 )
    {
      *RtlSubAuthoritySid(v8, 0) = 83;
      *RtlSubAuthoritySid(v8, 1u) = 0;
      *a1 = v8;
      return (unsigned int)v9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        v11,
        v10,
        v12,
        11,
        (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids,
        (char)&IdentifierAuthority);
    ExFreePoolWithTag(v8, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(v6, v5, v7, 10, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, v3);
    v9 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(v6, v5, v7, 12, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, v9);
  }
  return (unsigned int)v9;
}


// ==================== 0x14000280c: VmsProxyAllocateVmWorkerProcessCapabilitySid ====================
__int64 __fastcall VmsProxyAllocateVmWorkerProcessCapabilitySid(_QWORD *a1)
{
  ULONG v2; // eax
  void *Pool2; // rax
  void *v4; // rbx
  NTSTATUS v5; // edi
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v2 = RtlLengthRequiredSid(0xAu);
  Pool2 = (void *)ExAllocatePool2(256, v2, 1884515670);
  v4 = Pool2;
  if ( Pool2 != nullptr )
  {
    v5 = RtlInitializeSid(Pool2, &IdentifierAuthority, 0xAu);
    if ( v5 >= 0 )
    {
      *RtlSubAuthoritySid(v4, 0) = 3;
      *RtlSubAuthoritySid(v4, 1u) = 1024;
      *RtlSubAuthoritySid(v4, 2u) = 0x873BADC0;
      *RtlSubAuthoritySid(v4, 3u) = 0xDDCEA5ED;
      *RtlSubAuthoritySid(v4, 4u) = 241982045;
      *RtlSubAuthoritySid(v4, 5u) = 173645152;
      *RtlSubAuthoritySid(v4, 6u) = 1490879176;
      *RtlSubAuthoritySid(v4, 7u) = 104643441;
      *RtlSubAuthoritySid(v4, 8u) = 0xADCE083C;
      *RtlSubAuthoritySid(v4, 9u) = 1612460704;
      *a1 = v4;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          v7,
          v6,
          v8,
          13,
          (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids,
          (char)&IdentifierAuthority);
      ExFreePoolWithTag(v4, 0x70536D56u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}


// ==================== 0x140002a0c: VmsProxyGrantVmGroupAccessToDevice ====================
__int64 __fastcall VmsProxyGrantVmGroupAccessToDevice(void *a1, int a2)
{
  PSID v2; // r15
  char v3; // si
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // ebx
  NTSTATUS v9; // eax
  int v10; // ecx
  void *Pool2; // rax
  int v12; // ecx
  void *v13; // r12
  NTSTATUS v14; // eax
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  NTSTATUS DaclSecurityDescriptor; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r8d
  int v22; // eax
  ULONG v23; // r13d
  ULONG v24; // eax
  unsigned int v25; // r13d
  struct _ACL *v26; // rax
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  struct _ACL *v30; // rsi
  NTSTATUS Acl; // eax
  int v32; // edx
  int v33; // ecx
  int v34; // r8d
  NTSTATUS AcesBufferSize; // eax
  int v36; // edx
  int v37; // ecx
  int v38; // r8d
  int v39; // r9d
  NTSTATUS v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // r8d
  char v44; // r13
  NTSTATUS v45; // eax
  int v46; // edx
  int v47; // ecx
  int v48; // r8d
  NTSTATUS v49; // eax
  int v50; // edx
  int v51; // ecx
  int v52; // r8d
  NTSTATUS v53; // eax
  int v54; // edx
  int v55; // ecx
  int v56; // r8d
  NTSTATUS v57; // eax
  int v58; // edx
  int v59; // ecx
  int v60; // r8d
  NTSTATUS v61; // eax
  int v62; // edx
  int v63; // ecx
  int v64; // r8d
  int v65; // ecx
  int LengthNeeded; // [rsp+20h] [rbp-69h]
  int Handle; // [rsp+30h] [rbp-59h]
  HANDLE v69; // [rsp+50h] [rbp-39h] BYREF
  ULONG AceListLength; // [rsp+58h] [rbp-31h] BYREF
  PACL Dacl; // [rsp+60h] [rbp-29h] BYREF
  PSID P; // [rsp+68h] [rbp-21h] BYREF
  PVOID Ace; // [rsp+70h] [rbp-19h] BYREF
  PSID Sid; // [rsp+78h] [rbp-11h] BYREF
  _QWORD SecurityDescriptor[4]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v76; // [rsp+A0h] [rbp+17h]
  char v77; // [rsp+F0h] [rbp+67h]
  int DaclPresent; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int8 DaclDefaulted; // [rsp+100h] [rbp+77h] BYREF
  ULONG Length; // [rsp+108h] [rbp+7Fh] BYREF

  DaclPresent = a2;
  v77 = (char)a1;
  v69 = nullptr;
  Length = 0;
  v2 = nullptr;
  Dacl = nullptr;
  Ace = nullptr;
  AceListLength = 0;
  P = nullptr;
  v76 = 0;
  v3 = (char)a1;
  LOBYTE(DaclPresent) = 0;
  DaclDefaulted = 0;
  Sid = nullptr;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v4 = ObOpenObjectByPointer(a1, 0x200u, nullptr, 0x60000u, nullptr, 0, &v69);
  v8 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(v6, v5, v7, 14, LengthNeeded, v3, v4);
    goto LABEL_66;
  }
  v9 = ZwQuerySecurityObject(v69, 4u, nullptr, 0, &Length);
  v8 = v9;
  if ( v9 != -1073741789 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(v10, v5, v7, 15, LengthNeeded, (char)v69, v9);
    goto LABEL_66;
  }
  Pool2 = (void *)ExAllocatePool2(64, Length, 1884515670);
  v13 = Pool2;
  if ( Pool2 != nullptr )
  {
    v14 = ZwQuerySecurityObject(v69, 4u, Pool2, Length, &Length);
    v8 = v14;
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqDd(v16, v15, v17, 17, LengthNeeded, (char)v69, (char)v13, Length, v14);
      goto LABEL_65;
    }
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v13, (PBOOLEAN)&DaclPresent, &Dacl, &DaclDefaulted);
    v8 = DaclSecurityDescriptor;
    if ( DaclSecurityDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qd(v20, v19, v21, 18, LengthNeeded, (char)v13, DaclSecurityDescriptor);
      goto LABEL_65;
    }
    if ( (_BYTE)DaclPresent == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_d(v20, v19, v21, 19, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, 0);
      }
      v8 = -1073741811;
      goto LABEL_65;
    }
    if ( Dacl == nullptr )
    {
      v8 = 0;
LABEL_65:
      ExFreePoolWithTag(v13, 0);
      goto LABEL_66;
    }
    v8 = VmsProxyAllocateVmGroupSid(&P);
    if ( v8 < 0 || (v22 = VmsProxyAllocateVmWorkerProcessCapabilitySid(&Sid), v2 = Sid, v8 = v22, v22 < 0) )
    {
LABEL_61:
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      if ( v2 != nullptr )
        ExFreePoolWithTag(v2, 0);
      goto LABEL_65;
    }
    v23 = RtlLengthSid(Sid);
    v24 = RtlLengthSid(P);
    v25 = Dacl->AclSize + 16 + v24 + v23;
    v26 = (struct _ACL *)ExAllocatePool2(64, v25, 1884515670);
    v30 = v26;
    if ( v26 == nullptr )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_D(v28, v27, v29, 20, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, v25);
      v8 = -1073741670;
      goto LABEL_60;
    }
    Acl = RtlCreateAcl(v26, v25, 2u);
    v8 = Acl;
    if ( Acl < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qDd(v33, v32, v34, 21, LengthNeeded, (char)v30, v25, Acl);
      goto LABEL_59;
    }
    AcesBufferSize = RtlGetAce(Dacl, 0, &Ace);
    v8 = AcesBufferSize;
    if ( AcesBufferSize >= 0 )
    {
      AcesBufferSize = RtlGetAcesBufferSize(Dacl, &AceListLength);
      v8 = AcesBufferSize;
      if ( AcesBufferSize >= 0 )
      {
        v40 = RtlAddAce(v30, 2u, 0, Ace, AceListLength);
        v8 = v40;
        if ( v40 >= 0 )
        {
          v44 = (char)P;
          v45 = RtlAddAccessAllowedAce(v30, 2u, 0x10000000u, P);
          v8 = v45;
          if ( v45 >= 0 )
          {
            v49 = RtlAddAccessAllowedAce(v30, 2u, 0x10000000u, v2);
            v8 = v49;
            if ( v49 >= 0 )
            {
              v53 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
              v8 = v53;
              if ( v53 >= 0 )
              {
                v57 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v30, 0);
                v8 = v57;
                if ( v57 >= 0 )
                {
                  v61 = ZwSetSecurityObject(v69, 4u, SecurityDescriptor);
                  v8 = v61;
                  if ( v61 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    WPP_RECORDER_SF_qqd(
                      v63,
                      v62,
                      v64,
                      29,
                      (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids,
                      (char)v69,
                      (char)SecurityDescriptor,
                      v61);
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qqd(
                    v59,
                    v58,
                    v60,
                    28,
                    (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids,
                    (char)SecurityDescriptor,
                    (char)v30,
                    v57);
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v54) = 2;
                WPP_RECORDER_SF_d(v55, v54, v56, 27, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, v53);
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qDqd(v51, v50, v52, 26, LengthNeeded, (char)v30, Handle, (char)v2, v49);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDqd(v47, v46, v48, 25, LengthNeeded, (char)v30, Handle, v44, v45);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqDd(v42, v41, v43, 24, LengthNeeded, (char)v30, (char)Ace, AceListLength, v40);
        }
        goto LABEL_59;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = 23;
        goto LABEL_36;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = 22;
LABEL_36:
      WPP_RECORDER_SF_qd(v37, v36, v38, v39, LengthNeeded, (char)Dacl, AcesBufferSize);
    }
LABEL_59:
    ExFreePoolWithTag(v30, 0);
LABEL_60:
    v3 = v77;
    goto LABEL_61;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_D(v12, v5, v7, 16, (__int64)&WPP_ccd9936c160e3702073ba8315a708ae2_Traceguids, Length);
  v8 = -1073741670;
LABEL_66:
  v65 = (int)v69;
  if ( v69 != nullptr )
    ZwClose(v69);
  if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qDd(v65, v5, v7, 30, LengthNeeded, v3, 0, v8);
  return (unsigned int)v8;
}


// ==================== 0x140003468: WdmlibRtlInitUnicodeStringEx ====================
NTSTATUS __stdcall WdmlibRtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int16 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int16 v5; // ax

  v2 = 0;
  if ( SourceString != nullptr )
  {
    v3 = -1;
    do
      ++v3;
    while ( SourceString[v3] != 0 );
    if ( v3 > 0x7FFE )
      return -1073741562;
    v5 = 2 * v3;
    v2 = v5 + 2;
  }
  else
  {
    SourceString = nullptr;
    v5 = 0;
  }
  DestinationString->Length = v5;
  DestinationString->MaximumLength = v2;
  DestinationString->Buffer = (wchar_t *)SourceString;
  return 0;
}


// ==================== 0x140003570: __cpu_features_init ====================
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


// ==================== 0x140003b80: __memset_repmovs ====================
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


// ==================== 0x140003c00: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140003c80: __memset_spec_ermsb ====================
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


// ==================== 0x140003dc0: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x140003e40: __memset_spec_plain ====================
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


// ==================== 0x140009010: VmsProxyDriverReinit ====================
void __fastcall VmsProxyDriverReinit(struct _DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      (_DWORD)DriverObject,
      4,
      Count,
      17,
      (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids,
      Count);
}


// ==================== 0x140009050: WppCleanupKm ====================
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


// ==================== 0x140009100: WppInitKm ====================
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


// ==================== 0x1400091dc: WppLoadTracingSupport ====================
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


// ==================== 0x140009320: WppTraceCallback ====================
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


// ==================== 0x1400095a8: WdmlibIoCreateDeviceSecure ====================
NTSTATUS __stdcall WdmlibIoCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        ULONG DeviceExtensionSize,
        PUNICODE_STRING DeviceName,
        ULONG DeviceType,
        ULONG DeviceCharacteristics,
        BOOLEAN Exclusive,
        PCUNICODE_STRING DefaultSDDLString,
        LPCGUID DeviceClassGuid,
        PDEVICE_OBJECT *DeviceObject)
{
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  if ( WdmlibInitialized == 0 )
  {
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"IoCreateDeviceSecure");
    PfnIoCreateDeviceSecure = (__int64)MmGetSystemRoutineAddress(&DestinationString);
    if ( PfnIoCreateDeviceSecure == 0 )
      PfnIoCreateDeviceSecure = (__int64)IoDevObjCreateDeviceSecure;
    RtlInitUnicodeString(&DestinationString, L"IoValidateDeviceIoControlAccess");
    MmGetSystemRoutineAddress(&DestinationString);
    WdmlibInitialized = 1;
  }
  return ((NTSTATUS (__fastcall *)(PDRIVER_OBJECT, __int64, PUNICODE_STRING))PfnIoCreateDeviceSecure)(
           DriverObject,
           56,
           DeviceName);
}


// ==================== 0x1400096a0: IoDevObjCreateDeviceSecure ====================
__int64 __fastcall IoDevObjCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        struct _UNICODE_STRING *a3,
        ULONG a4,
        ULONG a5,
        BOOLEAN a6,
        __int64 a7,
        __int64 a8,
        PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v9; // r14
  ULONG DeviceCharacteristics; // r15d
  __int64 result; // rax
  char v14; // di
  NTSTATUS updated; // ebx
  ULONG v16; // r9d
  BOOLEAN Exclusive; // cl
  ULONG DeviceType[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v19[2]; // [rsp+50h] [rbp-20h]
  _QWORD v20[3]; // [rsp+58h] [rbp-18h] BYREF
  ULONG DeviceExtensionSize; // [rsp+B8h] [rbp+48h]
  __int64 v22; // [rsp+C0h] [rbp+50h] BYREF
  ULONG v23; // [rsp+C8h] [rbp+58h]

  v23 = a4;
  DeviceExtensionSize = a2;
  v9 = DeviceObject;
  DeviceCharacteristics = a5;
  v22 = 0;
  *(_QWORD *)v19 = 0;
  DeviceObject->Type = 0;
  DeviceObject->Size = 0u;
  DeviceObject->ReferenceCount = 0;
  DeviceObject = nullptr;
  *(_OWORD *)DeviceType = 0;
  if ( a3 == nullptr && (DeviceCharacteristics & 0x80u) == 0 )
    return 3221225485LL;
  if ( a8 == 0 || (int)(result = PpRegStateReadCreateClassCreationSettings(a8, DriverObject, DeviceType)) >= 0 )
  {
    v14 = DeviceType[0];
    if ( (DeviceType[0] & 2) != 0 )
      goto LABEL_10;
    updated = SeSddlSecurityDescriptorFromSDDL(a7, a2, &v22);
    if ( updated >= 0 )
    {
      v14 = 2;
      DeviceType[0] = 2;
      *(_QWORD *)&DeviceType[2] = v22;
      if ( a8 == 0
        || (v20[0] = 2, v20[2] = 0, v20[1] = v22, (updated = PpRegStateUpdateStackCreationSettings(a8, v20)) >= 0) )
      {
LABEL_10:
        v16 = v23;
        Exclusive = a6;
        if ( (v14 & 1) != 0 )
          v16 = DeviceType[1];
        if ( (v14 & 4) != 0 )
          DeviceCharacteristics = v19[0];
        if ( (v14 & 8) != 0 )
          Exclusive = v19[1];
        updated = IoCreateDevice(
                    DriverObject,
                    DeviceExtensionSize,
                    a3,
                    v16,
                    DeviceCharacteristics,
                    Exclusive,
                    &DeviceObject);
        if ( updated >= 0 )
        {
          updated = IopDevObjApplyPostCreationSettings(DeviceObject);
          if ( updated >= 0 )
            *(_QWORD *)&v9->Type = DeviceObject;
          else
            IoDeleteDevice(DeviceObject);
        }
      }
    }
    if ( (v14 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)&DeviceType[2], 0);
    return (unsigned int)updated;
  }
  return result;
}


// ==================== 0x140009834: IopDevObjApplyPostCreationSettings ====================
NTSTATUS __fastcall IopDevObjApplyPostCreationSettings(PVOID Object, __int64 a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = nullptr;
  if ( (*(_DWORD *)a2 & 2) == 0 )
    return 0;
  result = SeUtilSecurityInfoFromSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(Object, 0x200u, nullptr, 0, IoDeviceObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v5 = ZwSetSecurityObject(Handle, 0, *(PSECURITY_DESCRIPTOR *)(a2 + 8));
      ZwClose(Handle);
      return v5;
    }
  }
  return result;
}


// ==================== 0x140009924: SeSddlSecurityDescriptorFromSDDL ====================
__int64 __fastcall SeSddlSecurityDescriptorFromSDDL(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdx
  SIZE_T v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  PVOID PoolWithTag; // rax
  void *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ebx

  v3 = *a1;
  v6 = v3 + 2;
  if ( a1[1] == v3 + 2 )
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = v3 >> 1;
    if ( *(_WORD *)(v7 + 2 * v8) == 0 )
      return SepSddlSecurityDescriptorFromSDDLString(v7, v8, a3);
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x73546553u);
  v11 = PoolWithTag;
  if ( PoolWithTag != nullptr )
  {
    memset(PoolWithTag, 0, *a1 + 2LL);
    memmove(v11, *((const void **)a1 + 1), *a1);
    *((_WORD *)v11 + ((unsigned __int64)*a1 >> 1)) = 0;
    v13 = SepSddlSecurityDescriptorFromSDDLString(v11, v12, a3);
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  else
  {
    *a3 = 0;
    return 3221225626LL;
  }
}


// ==================== 0x140009a04: SepSddlAddAceToAcl ====================
NTSTATUS __fastcall SepSddlAddAceToAcl(
        const void **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK AccessMask,
        int a6,
        PSID Sid)
{
  struct _ACL *v7; // rsi
  size_t v10; // rbp
  ULONG v11; // ebx
  int v12; // r15d
  unsigned int v13; // ebx
  struct _ACL *PoolWithTag; // rax
  struct _ACL *v15; // rdi

  v7 = (struct _ACL *)*a1;
  v10 = (unsigned int)*a2;
  v11 = RtlLengthSid(Sid) + 8;
  v12 = v11 + v10;
  if ( v11 + (unsigned int)v10 > v7->AclSize )
  {
    v13 = v10 + a6 * v11;
    PoolWithTag = (struct _ACL *)ExAllocatePoolWithTag(PagedPool, v13, 0x6C416553u);
    v15 = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return -1073741670;
    memset(PoolWithTag, 0, v13);
    memmove(v15, *a1, v10);
    v15->AclSize = v13;
    ExFreePoolWithTag(v7, 0);
    *a1 = v15;
    v7 = v15;
  }
  *a2 = v12;
  return RtlAddAccessAllowedAce(v7, 2u, AccessMask, Sid);
}


// ==================== 0x140009b04: SepSddlDaclFromSDDLString ====================
__int64 __fastcall SepSddlDaclFromSDDLString(_WORD *a1, __int64 a2, int *a3, PVOID *a4)
{
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  __int16 v8; // ax
  int v9; // ebp
  __int64 v10; // rcx
  unsigned int AclForString; // ebx
  _WORD *i; // rcx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  _WORD *v15; // [rsp+60h] [rbp+18h]

  P = nullptr;
  v15 = nullptr;
  *a4 = nullptr;
  *a3 = 0;
  while ( *a1 == 32 )
    ++a1;
  if ( *a1 == 68 )
  {
    v6 = a1 + 1;
    v7 = v6;
    if ( *v6 == 58 )
    {
      v8 = v6[1];
      v9 = 4104;
      if ( v8 != 80 )
        v9 = 8;
      v10 = 2;
      if ( v8 != 80 )
        v10 = 1;
      AclForString = SepSddlGetAclForString(&v7[v10], (int)&P);
      if ( AclForString == 0 )
      {
        for ( i = v15; *i == 32; ++i )
          ;
        if ( *i == 0 )
        {
          *a4 = P;
          *a3 = v9;
          return AclForString;
        }
        AclForString = 0xC000000D;
      }
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      return AclForString;
    }
  }
  return 3221225485LL;
}


// ==================== 0x140009bf0: SepSddlGetAclForString ====================
__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, const void **a2, wchar_t **a3)
{
  wchar_t *v5; // rbx
  unsigned int SidForString; // edi
  unsigned int v7; // r15d
  wchar_t *v8; // rax
  __int64 v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rcx
  int i; // r8d
  unsigned int v14; // edx
  _QWORD *PoolWithTag; // rax
  __int16 v16; // r13
  unsigned int v17; // r15d
  PVOID v18; // rax
  _WORD *v19; // rsi
  unsigned int v20; // r15d
  ACCESS_MASK AccessMask; // r12d
  const wchar_t *j; // rbx
  wchar_t v23; // ax
  unsigned int v24; // r12d
  wchar_t **v25; // r15
  __int64 v26; // rax
  __int64 v27; // rax
  wchar_t *v28; // rbx
  __int64 k; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _WORD *v32; // rbx
  _WORD *v33; // rax
  const wchar_t *v34; // [rsp+40h] [rbp-18h] BYREF
  PSID Sid; // [rsp+48h] [rbp-10h]
  _WORD *v36; // [rsp+A0h] [rbp+48h] BYREF
  int v37; // [rsp+A8h] [rbp+50h]
  unsigned int v38; // [rsp+B0h] [rbp+58h]
  int v39; // [rsp+B8h] [rbp+60h] BYREF

  *a2 = nullptr;
  v5 = Str1;
  Sid = nullptr;
  SidForString = 0;
  v7 = 0;
  v8 = wcschr(Str1, 0x3Au);
  *a3 = v8;
  if ( v8 == v5 )
    return 3221225485LL;
  if ( v8 != nullptr )
  {
    v11 = v8 - 1;
  }
  else
  {
    v10 = -1;
    do
      ++v10;
    while ( v5[v10] != 0 );
    v11 = &v5[v10];
  }
  *a3 = v11;
  v12 = v5;
  for ( i = 0; v12 < v11; ++v12 )
  {
    if ( *v12 == 59 )
    {
      ++v7;
    }
    else if ( *v12 != 32 )
    {
      i = 1;
    }
  }
  v14 = v7 / 5;
  v38 = v7 / 5;
  if ( v7 != 5 * (v7 / 5) || v7 == 0 && i != 0 )
    return (unsigned int)-1073741811;
  if ( v14 == 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8u, 0x6C416553u);
    *a2 = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      *PoolWithTag = 524290;
      return SidForString;
    }
    return (unsigned int)-1073741670;
  }
  v16 = 8;
  v17 = 48 * v14 + 8;
  if ( v17 > 0xFFFF )
    v17 = 0xFFFF;
  v18 = ExAllocatePoolWithTag(PagedPool, v17, 0x6C416553u);
  *a2 = v18;
  v19 = v18;
  if ( v18 == nullptr )
    return (unsigned int)-1073741670;
  v39 = 8;
  memset(v18, 0, v17);
  *v19 = 2;
  v19[1] = v17;
  v20 = v38;
  *((_DWORD *)v19 + 1) = 0;
  v37 = 0;
  if ( v20 != 0 )
  {
    while ( 1 )
    {
      AccessMask = 0;
      LODWORD(v36) = 0;
      while ( *v5 == 32 )
        ++v5;
      if ( *v5 == 40 )
      {
        do
          ++v5;
        while ( *v5 == 32 );
      }
      if ( _wcsnicmp(v5, L"A", 1u) != 0 )
        break;
      for ( j = v5 + 2; *j == 32; ++j )
        ;
      if ( *j != 59 )
        break;
      do
        v23 = *++j;
      while ( *j == 32 );
      if ( v23 != 59 )
      {
        do
        {
          if ( v23 == 32 )
          {
            do
              ++j;
            while ( *j == 32 );
          }
          v24 = 0;
          v25 = &off_140006010;
          do
          {
            if ( _wcsnicmp(j, *v25, *((unsigned int *)v25 + 2)) == 0 )
            {
              v26 = 2LL * v24;
              AccessMask = *((_DWORD *)&off_140006010 + 4 * v24 + 3) | (unsigned int)v36;
              v27 = *((unsigned int *)&off_140006010 + 2 * v26 + 2);
              LODWORD(v36) = AccessMask;
              j += v27;
              v34 = j;
              goto LABEL_45;
            }
            ++v24;
            v25 += 2;
          }
          while ( v24 < 8 );
          v34 = j;
          SepSddlParseWideStringUlong(j, &v34, &v36);
          if ( v34 == j )
            goto LABEL_71;
          j = v34;
          AccessMask = (unsigned int)v36;
LABEL_45:
          v23 = *j;
        }
        while ( *j != 59 );
        v20 = v38;
      }
      v28 = (wchar_t *)(j + 1);
      for ( k = 2; k != 0; --k )
      {
        while ( *v28 == 32 )
          ++v28;
        if ( *v28 != 59 )
          SidForString = 0xC000000D;
        ++v28;
      }
      if ( SidForString != 0 )
        goto LABEL_72;
      while ( *v28 == 32 )
        ++v28;
      v36 = nullptr;
      SidForString = SepSddlGetSidForString(v28);
      if ( SidForString != 0 )
        goto LABEL_68;
      v32 = v36;
      if ( v36 == nullptr )
        goto LABEL_59;
      while ( *v32 == 32 )
        ++v32;
      if ( *v32 != 41 )
      {
LABEL_59:
        SidForString = 0xC0000077;
        goto LABEL_72;
      }
      v5 = v32 + 1;
      if ( Sid != nullptr )
      {
        SidForString = SepSddlAddAceToAcl(a2, &v39, v30, v31, AccessMask, v20 - v37, Sid);
        if ( SidForString != 0 )
          goto LABEL_72;
      }
      if ( *v5 == 40 )
        ++v5;
      if ( ++v37 >= v20 )
      {
LABEL_68:
        v16 = v39;
        goto LABEL_69;
      }
    }
LABEL_71:
    SidForString = 0xC000000D;
LABEL_72:
    v33 = *a2;
  }
  else
  {
LABEL_69:
    v33 = *a2;
    if ( SidForString == 0 )
    {
      v33[1] = v16;
      return SidForString;
    }
  }
  ExFreePoolWithTag(v33, 0);
  *a2 = nullptr;
  return SidForString;
}


// ==================== 0x140009fb8: SepSddlGetSidForString ====================
__int64 __fastcall SepSddlGetSidForString(wchar_t *Str1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int *v4; // rbp
  unsigned int v5; // edi
  __int64 result; // rax
  bool v10; // zf

  v3 = 0;
  v4 = (unsigned int *)&unk_1400060E4;
  v5 = 0;
  while ( _wcsnicmp(Str1, (const wchar_t *)&unk_1400060DC + 12 * v5, *v4) != 0 )
  {
    ++v5;
    v4 += 6;
    if ( v5 >= 0xE )
    {
      result = 3221225587LL;
      goto LABEL_9;
    }
  }
  v10 = *((_DWORD *)&unk_1400060D0 + 6 * v5 + 2) == 1;
  *a3 = &Str1[*((unsigned int *)&unk_1400060D0 + 6 * v5 + 5)];
  if ( !v10 || IoIsWdmVersionAvailable(1u, 0x20u) != 0 )
    v3 = *(__int64 *)((char *)&SeExports->SeCreateTokenPrivilege + *((_QWORD *)&unk_1400060D0 + 3 * v5));
  result = 0;
LABEL_9:
  *a2 = v3;
  return result;
}


// ==================== 0x14000a08c: SepSddlParseWideStringUlong ====================
__int64 __fastcall SepSddlParseWideStringUlong(unsigned __int16 *a1, unsigned __int16 **a2, unsigned int *a3)
{
  unsigned __int16 v3; // r9
  int v5; // r10d
  unsigned __int16 *v6; // r11
  unsigned int v7; // r8d
  int v8; // eax

  v3 = *a1;
  *a3 = 0;
  *a2 = a1;
  if ( v3 == 48 )
  {
    if ( ((a1[1] - 88) & 0xFFDF) == 0 )
    {
      v3 = a1[2];
      a1 += 2;
      goto LABEL_4;
    }
  }
  else if ( (unsigned __int16)(v3 - 48) > 9u )
  {
LABEL_4:
    v5 = 16;
    v6 = a1;
    v7 = 0;
    if ( v3 != 0 )
      goto LABEL_5;
    return 0;
  }
  v5 = 10;
  v6 = a1;
  v7 = 0;
  do
  {
LABEL_5:
    if ( (unsigned __int16)(v3 - 48) > 9u )
    {
      if ( v5 != 16 )
        break;
      if ( (unsigned __int16)(v3 - 65) > 5u )
      {
        if ( (unsigned __int16)(v3 - 97) > 5u )
          break;
        v8 = v3 - 87;
      }
      else
      {
        v8 = v3 - 55;
      }
    }
    else
    {
      v8 = v3 - 48;
    }
    if ( v8 + v7 * v5 < v7 )
      return 0;
    ++a1;
    v7 = v8 + v7 * v5;
    v3 = *a1;
  }
  while ( *a1 != 0 );
  if ( a1 != v6 )
  {
    *a2 = a1;
    *a3 = v7;
    return 1;
  }
  return 0;
}


// ==================== 0x14000a198: SepSddlSecurityDescriptorFromSDDLString ====================
__int64 __fastcall SepSddlSecurityDescriptorFromSDDLString(_WORD *a1, ULONG a2, __int64 a3)
{
  __int64 (__fastcall *SystemRoutineAddress)(_WORD *, __int64, __int64); // rax
  __int64 v6; // rdx
  __int64 result; // rax
  void *v8; // rdi
  int v9; // ebx
  PVOID PoolWithTag; // rax
  PACL Dacl; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _WORD SecurityDescriptor[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h]
  ULONG BufferLength; // [rsp+98h] [rbp+28h] BYREF
  int v16; // [rsp+A8h] [rbp+38h] BYREF

  BufferLength = a2;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"SeConvertStringSecurityDescriptorToSecurityDescriptor");
  SystemRoutineAddress = (__int64 (__fastcall *)(_WORD *, __int64, __int64))MmGetSystemRoutineAddress(&DestinationString);
  if ( SystemRoutineAddress == nullptr )
  {
    v16 = 0;
    BufferLength = 0;
    Dacl = nullptr;
    v8 = nullptr;
    *(_QWORD *)a3 = 0;
    memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
    v14 = 0;
    v9 = SepSddlDaclFromSDDLString(a1, v6, &v16, (PVOID *)&Dacl);
    if ( v9 >= 0 )
    {
      RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Dacl, 0);
      SecurityDescriptor[1] |= v16;
      RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, nullptr, &BufferLength);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x64536553u);
      v8 = PoolWithTag;
      if ( PoolWithTag != nullptr )
      {
        memset(PoolWithTag, 0, BufferLength);
        v9 = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v8, &BufferLength);
        if ( v9 >= 0 )
        {
          ExFreePoolWithTag(Dacl, 0);
          *(_QWORD *)a3 = v8;
          return (unsigned int)v9;
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
    if ( Dacl != nullptr )
      ExFreePoolWithTag(Dacl, 0);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    return (unsigned int)v9;
  }
  result = SystemRoutineAddress(a1, 1, a3);
  if ( (int)result >= 0 )
    *(_WORD *)(*(_QWORD *)a3 + 2LL) |= 8u;
  return result;
}


// ==================== 0x14000a33c: PiRegStateOpenClassKey ====================
__int64 __fastcall PiRegStateOpenClassKey(unsigned int *a1, __int64 a2, int a3, int *a4, _QWORD *a5)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d
  HANDLE v10; // rbx
  int WstrKey; // eax
  int v12; // esi
  int v13; // edi
  int v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh]
  HANDLE Handle; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-51h] BYREF
  wchar_t Dest[40]; // [rsp+90h] [rbp-41h] BYREF

  v15 = a3;
  Handle = nullptr;
  v17[0] = 0;
  *a5 = 0;
  v14 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  result = CmRegUtilOpenExistingWstrKey(
             0,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
             131097,
             &Handle);
  if ( (int)result >= 0 )
  {
    _snwprintf(
      Dest,
      0x27u,
      L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
      *a1,
      *((unsigned __int16 *)a1 + 2),
      *((unsigned __int16 *)a1 + 3),
      *((unsigned __int8 *)a1 + 8),
      *((unsigned __int8 *)a1 + 9),
      *((unsigned __int8 *)a1 + 10),
      *((unsigned __int8 *)a1 + 11),
      *((unsigned __int8 *)a1 + 12),
      *((unsigned __int8 *)a1 + 13),
      *((unsigned __int8 *)a1 + 14),
      *((unsigned __int8 *)a1 + 15));
    v10 = Handle;
    Dest[38] = 0;
    if ( v15 != 0 )
    {
      WstrKey = CmRegUtilCreateWstrKey((_DWORD)Handle, (unsigned int)Dest, v8, v9, 0, (__int64)&v14, (__int64)v17);
      v12 = v14;
    }
    else
    {
      WstrKey = CmRegUtilOpenExistingWstrKey(Handle, Dest, 983103, v17);
      v12 = 2;
    }
    v13 = WstrKey;
    ZwClose(v10);
    if ( v13 >= 0 )
    {
      *a5 = v17[0];
      if ( a4 != nullptr )
        *a4 = v12;
    }
    return (unsigned int)v13;
  }
  return result;
}


// ==================== 0x14000a4d8: PiRegStateReadStackCreationSettingsFromKey ====================
__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, _QWORD *a2)
{
  PVOID v4; // rsi
  NTSTATUS inited; // edi
  __int64 v6; // r8
  int FullBuffer; // eax
  __int64 v8; // r9
  PVOID v9; // rax
  int Dword; // eax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  void *v15; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  SecurityDescriptor = nullptr;
  v4 = nullptr;
  P = nullptr;
  DestinationString = 0;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, (__int64)&P),
        v4 = P,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
      inited = 0;
  }
  else
  {
    LOBYTE(v8) = 1;
    inited = SeCaptureSecurityDescriptor((char *)P + *((unsigned int *)P + 2), 0, 1, v8, &SecurityDescriptor);
  }
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  if ( inited < 0 )
    goto LABEL_22;
  if ( SecurityDescriptor != nullptr )
  {
    inited = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor);
    if ( inited < 0 )
      goto LABEL_22;
    v9 = SecurityDescriptor;
    *(_DWORD *)a2 |= 2u;
    a2[1] = v9;
  }
  Dword = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceType", v6, (char *)a2 + 4);
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v12 = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceCharacteristics", v11, a2 + 2);
  inited = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v14 = CmRegUtilWstrValueGetDword(KeyHandle, L"Exclusive", v13, (char *)a2 + 20);
  inited = v14;
  if ( v14 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v14 == -1073741772 )
    return 0;
LABEL_22:
  v15 = (void *)a2[1];
  if ( v15 != nullptr )
    ExFreePoolWithTag(v15, 0);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  return (unsigned int)inited;
}


// ==================== 0x14000a69c: PpRegStateReadCreateClassCreationSettings ====================
__int64 __fastcall PpRegStateReadCreateClassCreationSettings(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  NTSTATUS inited; // ebx
  NTSTATUS StackCreationSettingsFromKey; // eax
  void *v8; // rcx
  HANDLE v9; // rdi
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0;
  *(_DWORD *)(a3 + 4) = 0;
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 0;
  v11 = 0;
  Handle = nullptr;
  *(_QWORD *)&DestinationString.Length = 0;
  result = PiRegStateOpenClassKey(a1, a2, 1, &v11, &Handle);
  if ( (int)result >= 0 )
  {
    if ( v11 == 2 )
    {
      inited = CmRegUtilOpenExistingWstrKey(Handle, L"Properties", 131097, &DestinationString);
      ZwClose(Handle);
      if ( inited < 0 )
      {
        if ( inited == -1073741772 )
          return 0;
        return (unsigned int)inited;
      }
      StackCreationSettingsFromKey = PiRegStateReadStackCreationSettingsFromKey(
                                       *(HANDLE *)&DestinationString.Length,
                                       (_QWORD *)a3);
      v8 = *(void **)&DestinationString.Length;
      inited = StackCreationSettingsFromKey;
    }
    else
    {
      v9 = Handle;
      if ( *(_QWORD *)(a2 + 48) == -24 )
      {
        inited = -1073741670;
      }
      else
      {
        DestinationString = 0;
        inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Class");
        if ( inited >= 0 )
        {
          inited = CmRegUtilUcValueSetUcString(v9, &DestinationString);
          if ( inited >= 0 )
          {
            v11 = 49;
            inited = CmRegUtilWstrValueSetWstrString(v9, L"NoDisplayClass", &v11);
            if ( inited >= 0 )
              inited = CmRegUtilWstrValueSetWstrString(v9, L"NoUseClass", &v11);
          }
        }
      }
      v8 = v9;
    }
    ZwClose(v8);
    return (unsigned int)inited;
  }
  return result;
}


// ==================== 0x14000a800: PpRegStateUpdateStackCreationSettings ====================
__int64 __fastcall PpRegStateUpdateStackCreationSettings(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  __int64 v5; // r9
  void *v6; // rbx
  NTSTATUS WstrKey; // ebx
  ULONG DataSize; // r9d
  void *Data; // r10
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF

  P = nullptr;
  KeyHandle = nullptr;
  Handle = nullptr;
  result = PiRegStateOpenClassKey(a1, a2, 0, nullptr, &Handle);
  if ( (int)result >= 0 )
  {
    v6 = &PiRegStateSysAllInherittedSecurityDescriptor;
    if ( PiRegStateDiscriptor == 0 )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(&PiRegStateSysAllInherittedSecurityDescriptor, 0, 1, v5, &P) < 0 )
      {
        PiRegStateDiscriptor = 2;
      }
      else
      {
        PiRegStateDiscriptor = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( PiRegStateDiscriptor != 1 )
      v6 = nullptr;
    P = v6;
    WstrKey = CmRegUtilCreateWstrKey(
                (_DWORD)Handle,
                (unsigned int)L"Properties",
                v4,
                v5,
                (__int64)v6,
                0,
                (__int64)&KeyHandle);
    ZwClose(Handle);
    if ( WstrKey >= 0 )
    {
      RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      DestinationString = 0;
      WstrKey = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
      if ( WstrKey >= 0 )
        WstrKey = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
      ZwClose(KeyHandle);
    }
    return (unsigned int)WstrKey;
  }
  return result;
}


// ==================== 0x14000a968: SeUtilSecurityInfoFromSecurityDescriptor ====================
NTSTATUS __fastcall SeUtilSecurityInfoFromSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        unsigned __int8 *a2,
        _DWORD *a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  PSID Owner; // [rsp+20h] [rbp-10h] BYREF
  PACL Sacl; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int8 OwnerDefaulted; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int8 SaclPresent; // [rsp+68h] [rbp+38h] BYREF

  Owner = nullptr;
  Sacl = nullptr;
  *a3 = 0;
  *a2 = 0;
  OwnerDefaulted = 0;
  SaclPresent = 0;
  result = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
  if ( result >= 0 )
  {
    v7 = Owner != nullptr;
    result = RtlGetGroupSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
    if ( result >= 0 )
    {
      if ( Owner != nullptr )
        v7 |= 2u;
      result = RtlGetSaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
      if ( result >= 0 )
      {
        if ( SaclPresent != 0 )
          v7 |= 8u;
        result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
        if ( result >= 0 )
        {
          if ( SaclPresent != 0 )
            v7 |= 4u;
          *a2 = OwnerDefaulted;
          *a3 = v7;
          return 0;
        }
      }
    }
  }
  return result;
}


// ==================== 0x14000aa64: CmRegUtilCreateWstrKey ====================
NTSTATUS __fastcall CmRegUtilCreateWstrKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        ULONG a4,
        void *a5,
        ULONG *a6,
        _QWORD *a7)
{
  NTSTATUS result; // eax
  void *v8; // r9
  NTSTATUS v9; // r8d
  void *v10; // rdx
  ULONG v11; // ecx
  void *KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+7h] BYREF
  ULONG Disposition; // [rsp+B8h] [rbp+67h] BYREF

  Disposition = a4;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    Disposition = 0;
    KeyHandle = nullptr;
    ObjectAttributes.SecurityQualityOfService = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityDescriptor = a5;
    ObjectAttributes.RootDirectory = v8;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    v9 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, nullptr, 0, &Disposition);
    if ( v9 >= 0 )
    {
      v11 = Disposition;
      v10 = KeyHandle;
    }
    else
    {
      v10 = nullptr;
      v11 = 0;
    }
    *a7 = v10;
    if ( a6 != nullptr )
      *a6 = v11;
    return v9;
  }
  return result;
}


// ==================== 0x14000ab34: CmRegUtilOpenExistingWstrKey ====================
NTSTATUS __fastcall CmRegUtilOpenExistingWstrKey(__int64 a1, const WCHAR *a2, __int64 a3, void **a4)
{
  NTSTATUS result; // eax
  ACCESS_MASK v6; // r9d
  void *v7; // r10
  __int128 v8; // xmm0
  void *KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    KeyHandle = nullptr;
    *a4 = nullptr;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v7;
    ObjectAttributes.Attributes = 576;
    *(__int128 *)&ObjectAttributes.SecurityDescriptor = v8;
    result = ZwOpenKey(&KeyHandle, v6, &ObjectAttributes);
    if ( result >= 0 )
      *a4 = KeyHandle;
  }
  return result;
}


// ==================== 0x14000abc8: CmRegUtilUcValueGetFullBuffer ====================
__int64 __fastcall CmRegUtilUcValueGetFullBuffer(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        __int64 a3,
        ULONG a4,
        _QWORD *a5)
{
  int v5; // edi
  _QWORD *v7; // rsi
  ULONG Length; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  NTSTATUS v12; // edi
  _DWORD *v14; // rax
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  ResultLength = a4;
  v5 = ValueName->Length;
  v7 = a5;
  ResultLength = 0;
  Length = (v5 + 31) & 0x1FFF8;
  *a5 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x62527050u);
  v11 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225626LL;
  memset(PoolWithTag, 0, Length);
  v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, Length, &ResultLength);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v11, 0);
    if ( v12 != -2147483643 && v12 != -1073741789 )
      return (unsigned int)v12;
    v14 = ExAllocatePoolWithTag((POOL_TYPE)512, ResultLength, 0x62527050u);
    v11 = v14;
    if ( v14 != nullptr )
    {
      memset(v14, 0, ResultLength);
      v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, ResultLength, &ResultLength);
      if ( v12 < 0 )
      {
LABEL_10:
        ExFreePoolWithTag(v11, 0);
        return (unsigned int)v12;
      }
      goto LABEL_8;
    }
    return 3221225626LL;
  }
LABEL_8:
  if ( v11[1] != 3 )
  {
    v12 = -1073741788;
    goto LABEL_10;
  }
  *v7 = v11;
  return 0;
}


// ==================== 0x14000ad44: CmRegUtilUcValueSetUcString ====================
__int64 __fastcall CmRegUtilUcValueSetUcString(HANDLE KeyHandle, PUNICODE_STRING ValueName, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rax
  unsigned int v8; // ebx
  size_t v9; // rdi
  wchar_t *PoolWithTag; // rax
  const void *v11; // rdx
  struct _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a3;
  v5 = a3[1] - v3;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  if ( v5 < 2 )
  {
    v9 = v3 + 2;
    UnicodeString.MaximumLength = v3 + 2;
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v3 + 2, 0x63557050u);
    UnicodeString.Buffer = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      memset(PoolWithTag, 0, v9);
      v11 = *((const void **)a3 + 1);
      UnicodeString.Length = *a3;
      memmove(UnicodeString.Buffer, v11, UnicodeString.Length);
      UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
      v8 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeUnicodeString(&UnicodeString);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v3 >> 1)) = 0;
    return (unsigned int)ZwSetValueKey(KeyHandle, ValueName, 0, 1u, *((PVOID *)a3 + 1), *a3 + 2);
  }
  return v8;
}


// ==================== 0x14000ae90: CmRegUtilWstrValueGetDword ====================
NTSTATUS __fastcall CmRegUtilWstrValueGetDword(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  void *v6; // r10
  int v7; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+54h] [rbp-14h]

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  v7 = 0;
  if ( result >= 0 )
  {
    ResultLength = 0;
    result = ZwQueryValueKey(
               v6,
               &DestinationString,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x10u,
               &ResultLength);
    if ( result >= 0 )
    {
      if ( v11 == 4 )
        v7 = v12;
      else
        result = -1073741788;
    }
    *a4 = v7;
  }
  return result;
}


// ==================== 0x14000af34: CmRegUtilWstrValueSetWstrString ====================
NTSTATUS __fastcall CmRegUtilWstrValueSetWstrString(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  const WCHAR *v4; // r10
  void *v5; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a3);
  if ( result >= 0 )
  {
    result = WdmlibRtlInitUnicodeStringEx(&ValueName, v4);
    if ( result >= 0 )
      return CmRegUtilUcValueSetUcString(v5, &ValueName, &DestinationString.Length);
  }
  return result;
}


// ==================== 0x14000b010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x14000b078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rdx
  __int128 *v5; // rcx
  char v6; // al
  __int128 *v7; // rax
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int v16; // ebx
  ULONG NumberOfMapRegisters; // ecx
  ULONG v19; // edx
  ULONG v20; // r9d
  NTSTATUS v21; // eax
  int v22; // ecx
  NTSTATUS v23; // eax
  int v24; // ecx
  _QWORD *DeviceExtension; // rbx
  ULONG v26; // [rsp+20h] [rbp-79h]
  BOOLEAN v27; // [rsp+28h] [rbp-71h]
  const UNICODE_STRING *v28; // [rsp+30h] [rbp-69h]
  int v29; // [rsp+30h] [rbp-69h]
  const GUID *v30; // [rsp+38h] [rbp-61h]
  int DeviceObject; // [rsp+40h] [rbp-59h]
  PDEVICE_OBJECT v32; // [rsp+50h] [rbp-49h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-41h] BYREF
  struct _UNICODE_STRING SymbolicLinkName; // [rsp+68h] [rbp-31h] BYREF
  __int128 v35; // [rsp+78h] [rbp-21h] BYREF
  __int128 v36; // [rsp+88h] [rbp-11h] BYREF
  __int128 v37; // [rsp+98h] [rbp-1h]
  __int128 v38; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v39; // [rsp+B8h] [rbp+1Fh]

  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  v32 = nullptr;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  v39 = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VmsProxyCtrlGuid;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  DestinationString = 0;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  SymbolicLinkName = 0;
  WPP_MAIN_CB.DeviceType = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  *(_QWORD *)&v36 = 56;
  LOBYTE(v38) = 0;
  HIDWORD(v37) = 16;
  *(_QWORD *)&v37 = 0;
  v4 = 16;
  BYTE8(v37) = 0;
  v5 = &v38;
  do
  {
    if ( v4 == -2147483630 )
      break;
    v6 = *((_BYTE *)v5 + "Global" - (char *)&v38);
    if ( v6 == 0 )
      break;
    *(_BYTE *)v5 = v6;
    v5 = (__int128 *)((char *)v5 + 1);
    --v4;
  }
  while ( v4 != 0 );
  v7 = (__int128 *)((char *)v5 - 1);
  if ( v4 != 0 )
    v7 = v5;
  v8 = WPP_GLOBAL_Control;
  *(_BYTE *)v7 = 0;
  v39 = 0x200000002LL;
  *((_QWORD *)&v36 + 1) = 0x333300010000LL;
  if ( (unsigned int)imp_WppRecorderLogCreate(v8, &v36, &VmsPrxyIfrLog) != 0 )
  {
    if ( (unsigned __int8)imp_WppRecorderIsDefaultLogAvailable(WPP_GLOBAL_Control) != 0 )
      VmsPrxyIfrLog = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  else
  {
    LODWORD(v35) = 16;
    *((_QWORD *)&v35 + 1) = 0x200000002LL;
    BYTE4(v35) = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v35);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(v10, v9, v11, 12);
  }
  memset(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0x58u);
  LOWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = RegistryPath->Length;
  WORD1(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = RegistryPath->Length + 2;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = ExAllocatePool2(
                                                             256,
                                                             WORD1(WPP_MAIN_CB.Queue.Wcb.DeviceContext),
                                                             1884515670);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Queue.Wcb.DeviceContext, RegistryPath);
    HIDWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) = 0;
    LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = 1;
    DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)VmsProxyCreate;
    DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)VmsProxyClose;
    DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)VmsProxyRead;
    DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)VmsProxyWrite;
    DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)VmsProxyDeviceControl;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\VmSwitch");
    v21 = WdmlibIoCreateDeviceSecure(DriverObject, v19, &DestinationString, v20, v26, v27, v28, v30, &v32);
    v16 = v21;
    if ( v21 >= 0 )
    {
      v32->Flags |= 0x10u;
      v16 = VmsProxyGrantVmGroupAccessToDevice(v32, v12);
      if ( v16 >= 0 )
      {
        RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\VmSwitch");
        v23 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
        v16 = v23;
        if ( v23 >= 0 )
        {
          DeviceExtension = v32->DeviceExtension;
          DeviceExtension[2] = 0;
          DeviceExtension[1] = 0;
          *DeviceExtension = v32;
          DeviceExtension[3] = DriverObject;
          KeInitializeSpinLock(DeviceExtension + 6);
          *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = v32;
          WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = (PDRIVER_CONTROL)DeviceExtension;
          v32->Flags &= ~0x80u;
          DriverObject->DriverUnload = (PDRIVER_UNLOAD)VmsProxyUnload;
          IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)VmsProxyDriverReinit, nullptr);
          WPP_MAIN_CB.Queue.Wcb.CurrentIrp = nullptr;
          KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, NotificationEvent, 0);
          return 0;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ZZd(v24, v12, v14, v15, v26, (__int64)&SymbolicLinkName, (__int64)&DestinationString, v23);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDZZd(
        v22,
        v12,
        v14,
        v15,
        v26,
        (char)DriverObject,
        v29,
        (__int64)&DestinationString,
        DeviceObject,
        v21);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(
        v13,
        v12,
        v14,
        13,
        (__int64)&WPP_8132946a9fbb3c5f4e68a4eced764d88_Traceguids,
        SBYTE2(WPP_MAIN_CB.Queue.Wcb.DeviceContext));
    v16 = -1073741670;
  }
  NumberOfMapRegisters = WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 0);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qZd(NumberOfMapRegisters, v12, v14, v15, v26, (char)DriverObject, (__int64)RegistryPath, v16);
  return v16;
}

