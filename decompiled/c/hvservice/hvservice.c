// Binary: hvservice.sys
// Group:  hvservice.c
// Functions: 126

// ==================== 0x140001110: HbEvtpTracePeriodicTimerDpcRoutine ====================
void __fastcall HbEvtpTracePeriodicTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_WORKITEM *WorkItem; // rax
  struct _IO_WORKITEM *v6; // rax

  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, File, 1u, 0x20u) >= 0 )
  {
    if ( byte_14000704A != 0
      && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, File, 1u, 0x20u) >= 0 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)DeferredContext);
      if ( WorkItem != nullptr )
        IoQueueWorkItemEx(
          WorkItem,
          HbEvtpPeriodicGlobalSystemEventFlushWorkItemRoutine,
          DelayedWorkQueue,
          DeferredContext);
      else
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, 0x20u);
    }
    if ( byte_140007049 != 0
      && EtwProviderEnabled(RegHandle, 0, 0) != 0
      && byte_140007049 != 0
      && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, File, 1u, 0x20u) >= 0 )
    {
      v6 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)DeferredContext);
      if ( v6 != nullptr )
        IoQueueWorkItemEx(v6, HbEvtpSysDiagLogWorkItemRoutine, DelayedWorkQueue, DeferredContext);
      else
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 2, DeferredContext, 0x20u);
  }
}


// ==================== 0x1400013e0: HbEvtpGetLogConfiguration ====================
__int64 __fastcall HbEvtpGetLogConfiguration(int a1, _QWORD *a2)
{
  void *v2; // rax

  switch ( a1 )
  {
    case 0:
      v2 = &HbEvtpEventLog;
LABEL_3:
      *a2 = v2;
      return 0;
    case 1:
      v2 = &unk_1400072A0;
      goto LABEL_3;
    case 2:
      *a2 = &dword_140007330;
      return 0;
    default:
      return 3221225485LL;
  }
}


// ==================== 0x140001420: HbEvtpScheduleSystemDiagLogWorkItem ====================
void __fastcall HbEvtpScheduleSystemDiagLogWorkItem(PVOID Tag)
{
  struct _IO_WORKITEM *WorkItem; // rax

  if ( EtwProviderEnabled(RegHandle, 0, 0) != 0
    && byte_140007049 != 0
    && IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Tag + 2, Tag, File, 1u, 0x20u) >= 0 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)Tag);
    if ( WorkItem != nullptr )
      IoQueueWorkItemEx(WorkItem, HbEvtpSysDiagLogWorkItemRoutine, DelayedWorkQueue, Tag);
    else
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Tag + 2, Tag, 0x20u);
  }
}


// ==================== 0x1400014f0: HbpPowerSystemIrpReturn ====================
__int64 __fastcall HbpPowerSystemIrpReturn(struct _DEVICE_OBJECT *a1, IRP *Context)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  POWER_STATE v3; // r8d

  if ( Context->IoStatus.Status < 0 )
  {
    PoStartNextPowerIrp(Context);
    return 0;
  }
  else
  {
    CurrentStackLocation = Context->Tail.Overlay.CurrentStackLocation;
    v3.SystemState = PowerSystemWorking;
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
      v3.SystemState = PowerSystemSleeping3;
    PoRequestPowerIrp(a1, CurrentStackLocation->MinorFunction, v3, HbpPowerOnFinalizedDeviceIrp, Context, nullptr);
    return 3221225494LL;
  }
}


// ==================== 0x140001570: HbpPowerOnFinalizedDeviceIrp ====================
void __fastcall HbpPowerOnFinalizedDeviceIrp(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  if ( Context != nullptr )
  {
    Context->IoStatus.Status = IoStatus->Status;
    PoStartNextPowerIrp(Context);
    IofCompleteRequest(Context, 0);
  }
}


// ==================== 0x1400015e0: ext_ms_win_ntos_ksr_l1_1_2_KsrFreePersistedMemory ====================
__int64 ext_ms_win_ntos_ksr_l1_1_2_KsrFreePersistedMemory()
{
  return 3221225659LL;
}


// ==================== 0x1400015f0: HbpTraceFault ====================
unsigned int HbpTraceFault(int a1, __int64 a2, const char *a3, ...)
{
  unsigned int result; // eax
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12[5]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  _BYTE v15[16]; // [rsp+70h] [rbp-90h] BYREF
  char *v16; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+8Ch] [rbp-74h]
  __int64 *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  char Dest[512]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 Args; // [rsp+2F8h] [rbp+1F8h] BYREF
  va_list Argsa; // [rsp+2F8h] [rbp+1F8h]
  va_list va1; // [rsp+300h] [rbp+200h] BYREF

  va_start(va1, a3);
  va_start(Argsa, a3);
  Args = va_arg(va1, _QWORD);
  v11 = 0;
  memset(Dest, 0, sizeof(Dest));
  result = _vsnprintf(Dest, 0x1FFu, a3, Argsa);
  if ( result < 0x200 )
  {
    if ( result == 511 )
      Dest[511] = 0;
    if ( (unsigned int)dword_140007088 > 5 )
    {
      result = tlgKeywordOn(&dword_140007088, 0x400000000000LL);
      if ( (_BYTE)result != 0 )
      {
        v14 = 0;
        v12[4] = (__int64)&v10;
        v10 = a1;
        v13 = 4;
        tlgCreate1Sz_char(v15, a2);
        v9 = -1;
        do
          ++v9;
        while ( Dest[v9] != 0 );
        v18 = 0;
        v21 = 0;
        v16 = Dest;
        v11 = 0x2000000;
        v19 = &v11;
        v20 = 8;
        return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007088, (int)&dword_140005D41, v7, v8, 6u, (__int64)v12);
      }
    }
  }
  return result;
}


// ==================== 0x140001760: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}


// ==================== 0x140001788: wil_details_RecordCachedUsage ====================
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


// ==================== 0x1400018e0: wil_details_RecordFeatureUsageReporting ====================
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


// ==================== 0x140001970: HbHvpTransitionDebuggerPower ====================
__int64 __fastcall HbHvpTransitionDebuggerPower(__int64 a1)
{
  LOBYTE(a1) = (_DWORD)a1 == 1;
  return WinHvSetHvDebugProperty(a1);
}


// ==================== 0x140001994: Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_Not_Nested_3__private_featureState & 0x10) != 0 )
    return Feature_Servicing_Not_Nested_3__private_featureState & 1;
  else
    return Feature_Servicing_Not_Nested_3__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Not_Nested_3__private_featureState,
             3);
}


// ==================== 0x1400019cc: Feature_Servicing_Not_Nested_3__private_IsEnabledFallback ====================
__int64 Feature_Servicing_Not_Nested_3__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}


// ==================== 0x1400019f0: HbEvtpCompletedNotificationRoutine ====================
void __fastcall HbEvtpCompletedNotificationRoutine(int a1, unsigned int a2)
{
  void *v2; // rsi
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  void *v7; // r14
  __int64 v8; // rbp

  v2 = (void *)a1;
  v3 = a2;
  v4 = 144LL * a1;
  if ( a1 != 2 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)((char *)&HbEvtpEventLog + v4 + 24)) != 0 )
    {
      v5 = *(_DWORD *)((char *)&HbEvtpEventLog + v4 + 8);
      if ( (unsigned int)v3 < v5 )
      {
        v6 = *(_QWORD *)((char *)&HbEvtpEventLog + v4 + 32);
        if ( v6 != 0 && v5 != 0 )
        {
          v7 = (void *)v3;
          v8 = v6 + 112 * v3;
          if ( (_DWORD)v2 != 1
            || ExpInterlockedPushEntrySList((PSLIST_HEADER)((char *)&unk_140007280 + v4), (PSLIST_ENTRY)(v8 + 96)) == nullptr )
          {
            KeInsertQueueDpc((PRKDPC)(v8 + 16), v2, v7);
          }
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)((char *)&HbEvtpEventLog + v4 + 24));
        }
      }
    }
    else
    {
      HbpTraceFault(
        1,
        (__int64)"HbEvtpCompletedNotificationRoutine",
        "Couldn't acquire rundown for event log type %d",
        (_DWORD)v2);
    }
  }
}


// ==================== 0x140001af0: HbEvtpLocalDiagEventsWorkItemRoutine ====================
void __fastcall HbEvtpLocalDiagEventsWorkItemRoutine(__int64 a1, union _SLIST_HEADER *a2, struct _IO_WORKITEM *a3)
{
  __int64 v3; // rsi
  int LogConfiguration; // eax
  union _SLIST_HEADER *v6; // rbx
  PSLIST_ENTRY v7; // rax
  _QWORD *v8; // rdi
  _QWORD *p_Next; // rcx
  __int64 v10; // r8
  _QWORD *Alignment; // rdi
  __int64 v12; // r8
  union _SLIST_HEADER *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v13 = nullptr;
  ExAcquireFastMutex((PFAST_MUTEX)(v3 + 272));
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    LogConfiguration = HbEvtpGetLogConfiguration(1, &v13);
    v6 = v13;
    if ( LogConfiguration >= 0 )
    {
      v7 = ExpInterlockedFlushSList(v13 + 7);
      v8 = nullptr;
      while ( v7 != nullptr )
      {
        p_Next = &v7->Next;
        v7 = v7->Next;
        *p_Next = v8;
        v8 = p_Next;
      }
      while ( v8 != nullptr )
      {
        v10 = *((unsigned int *)v8 - 3);
        v8 = (_QWORD *)*v8;
        HbEvtpLocalDiagWriteBufferList(v3, v6, v10);
      }
      Alignment = (_QWORD *)v6[8].Alignment;
      v6[8].Alignment = 0;
      while ( Alignment != nullptr )
      {
        v12 = *((unsigned int *)Alignment - 3);
        Alignment = (_QWORD *)*Alignment;
        HbEvtpLocalDiagWriteBufferList(v3, v6, v12);
      }
    }
    if ( v6 != nullptr && LODWORD(v6[3].Alignment) == 1 )
      KeSetEvent(&HbEvtpCompleteBufferAsyncEvent, 0, 0);
    ExReleaseRundownProtection(&RunRef);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v3 + 272));
  IoFreeWorkItem(a3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), (PVOID)v3, 0x20u);
}


// ==================== 0x140001c4c: HbEvtpLocalDiagInsertOutOfOrderBufferInList ====================
_QWORD *__fastcall HbEvtpLocalDiagInsertOutOfOrderBufferInList(__int64 a1, _QWORD *a2)
{
  _QWORD **v2; // r8
  unsigned int v3; // r9d
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v2 = *(_QWORD ***)(a1 + 128);
  if ( v2 != nullptr && (v3 = *(_DWORD *)(*a2 + 60LL), *((_DWORD *)*(v2 - 12) + 15) <= v3) )
  {
    for ( i = *v2; i != nullptr; i = (_QWORD *)*i )
    {
      if ( *(_DWORD *)(*(i - 12) + 60LL) >= v3 )
        break;
      v2 = (_QWORD **)i;
    }
    result = *v2;
    a2[12] = *v2;
    *v2 = a2 + 12;
  }
  else
  {
    a2[12] = v2;
    *(_QWORD *)(a1 + 128) = a2 + 12;
    return a2 + 12;
  }
  return result;
}


// ==================== 0x140001cb0: HbEvtpLocalDiagReleaseBufferList ====================
__int64 __fastcall HbEvtpLocalDiagReleaseBufferList(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  if ( a2 != -1 )
  {
    do
    {
      v3 = *(_DWORD *)(*(_QWORD *)(112LL * a2 + *(_QWORD *)(a1 + 32)) + 56LL);
      result = WinHvReleaseEventLogBuffer(1);
      a2 = v3;
    }
    while ( v3 != -1 );
  }
  return result;
}


// ==================== 0x140001d00: HbEvtpLocalDiagWriteBuffer ====================
__int64 __fastcall HbEvtpLocalDiagWriteBuffer(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int *v4; // rdi
  __int16 v8; // ax
  KIRQL v9; // bl
  int v10; // ebp
  __int64 v11; // rdx

  v3 = *a3;
  v4 = (unsigned int *)a3 + 21;
  if ( (int)HbEvtpTransferBufferOwnershipToEtw(a3) < 0 )
    HbpTraceFault(0, (__int64)"HbEvtpLocalDiagWriteBuffer", "Failure to transfer ownership of buffer %d to ETW", *v4);
  *(_DWORD *)v3 += 72;
  v8 = *(_WORD *)(a1 + 328);
  *(_DWORD *)(v3 + 48) += 72;
  *(_WORD *)(v3 + 42) = v8;
  *(_DWORD *)(v3 + 52) = 32;
  *(_DWORD *)(v3 + 60) = 0;
  v9 = KfRaiseIrql(2u);
  v10 = EtwSendTraceBuffer(
          *(_QWORD *)(a1 + 328),
          v3,
          *(unsigned int *)(v3 + 8),
          HbEvtpLocalDiagnosticsBufferCompletedCallback,
          *v4);
  KeLowerIrql(v9);
  if ( v10 < 0 )
  {
    v11 = *v4;
    *((_DWORD *)a3 + 22) = 0;
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(a2 + 40) + 8 * v11));
  }
  return (unsigned int)v10;
}


// ==================== 0x140001e10: HbEvtpSystemDiagLogCrashdumpCallback ====================
void __fastcall HbEvtpSystemDiagLogCrashdumpCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        unsigned int *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  _DWORD *v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // r11
  unsigned int v8; // ecx
  __int64 v9; // rax
  __int64 i; // rdx
  _DWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = HbEvtpCrashdumpContext;
  v5 = ReasonSpecificData[3];
  *((_OWORD *)ReasonSpecificData + 1) = HbEvtSystemDiagLogCrashdumpAreaGuid;
  v13 = 0;
  if ( v5 >= *((_QWORD *)v4 + 6) )
  {
    *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)v4;
    v12 = v4[12];
  }
  else
  {
    if ( (int)HbEvtpGetLogConfiguration(2, &v13) < 0 )
      return;
    v7 = (unsigned int)v6;
    v8 = *(_DWORD *)(v13 + 8);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v13 + 32);
      for ( i = v8; i != 0; --i )
      {
        if ( *(_QWORD *)(*(_QWORD *)v9 + 16LL) >= v6 )
        {
          v7 = *(unsigned int *)(*(_QWORD *)v9 + 4LL);
          v6 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
        }
        v9 += 112;
      }
    }
    v11 = HbEvtpCrashdumpContext;
    *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)HbEvtpCrashdumpContext
                                        + *((_QWORD *)HbEvtpCrashdumpContext + 4) * (v7 - 1);
    v12 = 2 * v11[8];
  }
  ReasonSpecificData[10] = v12;
}


// ==================== 0x140001ec0: HbEvtpTraceCompletedDpcRoutine ====================
void __fastcall HbEvtpTraceCompletedDpcRoutine(
        struct _KDPC *Dpc,
        struct _IO_REMOVE_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v4; // rsi
  unsigned int v5; // r14d
  int v6; // edi
  struct _IO_WORKITEM *WorkItem; // rax
  void (__fastcall *v9)(__int64, union _SLIST_HEADER *, struct _IO_WORKITEM *); // rdx

  v4 = DeferredContext + 2;
  v5 = (unsigned int)SystemArgument2;
  v6 = (int)SystemArgument1;
  if ( IoAcquireRemoveLockEx(DeferredContext + 2, DeferredContext, File, 1u, 0x20u) >= 0
    && ExAcquireRundownProtection(&stru_140007228 + 18 * v6) != 0 )
  {
    if ( v6 == 1 )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)&DeferredContext->Common.Removed);
      if ( WorkItem != nullptr )
      {
        v9 = HbEvtpLocalDiagEventsWorkItemRoutine;
LABEL_9:
        IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)v9, DelayedWorkQueue, (PVOID)v5);
        goto LABEL_11;
      }
    }
    else
    {
      if ( v6 != 0 )
      {
LABEL_11:
        ExReleaseRundownProtection(&stru_140007228 + 18 * v6);
        return;
      }
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)&DeferredContext->Common.Removed);
      if ( WorkItem != nullptr )
      {
        v9 = (void (__fastcall *)(__int64, union _SLIST_HEADER *, struct _IO_WORKITEM *))HbEvtpGlobalSystemEventsWorkItemRoutine;
        goto LABEL_9;
      }
    }
    IoReleaseRemoveLockEx(v4, DeferredContext, 0x20u);
    goto LABEL_11;
  }
}


// ==================== 0x140001fe4: HbEvtpTransferBufferOwnershipToEtw ====================
__int64 __fastcall HbEvtpTransferBufferOwnershipToEtw(__int64 a1)
{
  unsigned int v1; // ebx
  union _LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Interval.QuadPart = -500000;
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0) == 1 )
  {
    if ( v1 >= 0xC8 )
    {
      HbpTraceFault(
        0,
        (__int64)"HbEvtpTransferBufferOwnershipToEtw",
        "Timeout waiting for buffer %d to become available",
        *(_DWORD *)(a1 + 84));
      return 258;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ++v1;
  }
  return 0;
}


// ==================== 0x140002070: HbEvtpTriageDumpDataCrashdumpCallback ====================
void __fastcall HbEvtpTriageDumpDataCrashdumpCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        SIZE_T ReasonSpecificDataLength)
{
  SIZE_T v5; // r9
  SIZE_T v6; // r9

  if ( (ReasonSpecificData[2] & 1) != 0 )
  {
    KeAddTriageDumpDataBlock(
      *((PKTRIAGE_DUMP_DATA_ARRAY *)HbEvtpCrashdumpContext + 21),
      (ULONG)&MaxDataSize,
      (PVOID)0x18,
      ReasonSpecificDataLength);
    KeAddTriageDumpDataBlock(
      *((PKTRIAGE_DUMP_DATA_ARRAY *)HbEvtpCrashdumpContext + 21),
      MaxDataSize,
      *((PVOID *)&MaxDataSize + 1),
      v5);
    KeAddTriageDumpDataBlock(
      *((PKTRIAGE_DUMP_DATA_ARRAY *)HbEvtpCrashdumpContext + 21),
      (ULONG)&dword_140007330,
      (PVOID)0x90,
      v6);
  }
  *(_QWORD *)ReasonSpecificData = *((_QWORD *)HbEvtpCrashdumpContext + 21);
}


// ==================== 0x140002118: HbEvtpWriteEventLog ====================
NTSTATUS __fastcall HbEvtpWriteEventLog(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax

  result = (int)EventDescriptor;
  if ( HvBootDriverControlGuid_Context != 0 )
    return EtwWrite(HvBootDriverControlGuid_Context, EventDescriptor, nullptr, UserDataCount, UserData);
  return result;
}


// ==================== 0x1400023d8: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}


// ==================== 0x140002478: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // ebx
  unsigned int v8; // eax
  char v9; // r10
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 5;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x400000) != 0) != v7 )
    {
      if ( ((v8 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v8 >> 15) & 0x7F;
        v10 = 5;
        if ( a2 != 1 )
          v10 = 1;
        v8 = v4 & 0xFFC07FFE | 1;
        a4[2] = v10;
      }
      v11 = 0;
      if ( a2 == 5 )
        v11 = 0x400000;
      v8 = v8 & 0xFFBFFFFF | v11;
    }
    v12 = (v8 >> 15) & 0x7F;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x7F || v13 < v12 )
    {
      v13 = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v8 ^ (v8 ^ (v13 << 15)) & 0x3F8000, v4);
    v14 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v14 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}


// ==================== 0x140002550: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // edi
  unsigned int v8; // eax
  char v9; // r10
  int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  bool v13; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 4;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x4000) != 0) != v7 )
    {
      if ( ((v8 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = v4 & 0xFFFFC01E | 1;
      }
      v10 = 0;
      if ( a2 == 4 )
        v10 = 0x4000;
      v8 = v8 & 0xFFFFBFFF | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = v11 + 1;
    if ( v11 + 1 > 0x1FF || v12 < v11 )
    {
      LOWORD(v12) = 1;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0,
                             v4);
    v13 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v13 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}


// ==================== 0x140002634: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  _DWORD *v6; // r9
  int v7; // ebx
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  signed __int32 v15; // eax
  int v16; // r10d
  char v17; // bl
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v6 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v6;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          v6[4] = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( v6[4] == 0 )
        {
LABEL_16:
          v6[2] = a3;
          v6[1] = 1;
          v6[3] = a4;
        }
        return v6;
      }
LABEL_17:
      v11 = 0;
      v12 = a3 - 2;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 != 0 )
        {
          v14 = v13 - 3;
          if ( v14 != 0 )
          {
            if ( v14 == 1 )
              v11 = 16;
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 8;
        }
      }
      else
      {
        v11 = 2;
      }
      v15 = *a2;
      v16 = 1;
      do
      {
        v17 = v15;
        *(_DWORD *)(a1 + 16) = (v15 | v11) == v15;
        v18 = v15 | v11 | 1;
        if ( (v15 | v11) == v15 )
          v18 = v15 | v11;
        v19 = v15;
        v15 = _InterlockedCompareExchange(a2, v18, v15);
      }
      while ( v19 != v15 );
      if ( (v18 & 1) == 0 || (v17 & 1) != 0 )
        v16 = 0;
      *(_DWORD *)a1 = v16;
      return v6;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v6;
}


// ==================== 0x1400027b4: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v3 = a2 & 1;
  v4 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v5,
                                                                                                     v6,
                                                                                                     v4);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(51397430, &Feature_Servicing_Not_Nested_3_logged_traits, 0, v3, &v9, 0, v8, 1);
    }
  }
  return result;
}


// ==================== 0x140002830: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v4; // esi
  _DWORD *v5; // rax
  unsigned int v6; // edi
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v4 = a3;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         (volatile signed __int32 *)&Feature_Servicing_Not_Nested_3__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v11 = *(_OWORD *)v5;
  v12 = *((_QWORD *)v5 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(51397430, v4, 1, &Feature_Servicing_Not_Nested_3__private_reporting, &v11);
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    v8 = 51397430;
    v9 = (unsigned __int16)v4;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v9) |= 1u;
    RtlNotifyFeatureUsage(&v8);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}


// ==================== 0x14000291c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}


// ==================== 0x140002a30: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2)
{
  int v3; // r8d
  signed __int32 v4; // eax
  signed __int32 v5; // r9d
  char v6; // dl
  int v7; // ecx

  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  v4 = Feature_Servicing_Not_Nested_3__private_featureState;
  v5 = Feature_Servicing_Not_Nested_3__private_featureState;
  v6 = Feature_Servicing_Not_Nested_3__private_featureState;
  if ( (Feature_Servicing_Not_Nested_3__private_featureState & 2) != 0 )
  {
    v7 = a1 & 1;
    do
    {
      if ( (v6 & 1) != v7 )
        break;
      v4 = _InterlockedCompareExchange(&Feature_Servicing_Not_Nested_3__private_featureState, v4 | v3, v5);
      if ( v5 == v4 )
        break;
      v5 = v4;
      v6 = v4;
    }
    while ( (v4 & 2) != 0 );
  }
}


// ==================== 0x140002a84: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}


// ==================== 0x140002b9c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  char v3; // bl
  __int64 v4; // rdi

  v3 = a1;
  if ( (a1 & 2) != 0 )
  {
    v4 = (unsigned int)a1;
  }
  else
  {
    v4 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           &Feature_Servicing_Not_Nested_3__private_featureState,
           a1,
           (__int64)&wil_details_featureDescriptors_a);
    v3 = v4;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a1, v4, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v4, a2);
  }
  return v3 & 1;
}


// ==================== 0x140002c2c: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}


// ==================== 0x140002ccc: ImageCompareSectionNames ====================
char __fastcall ImageCompareSectionNames(__int64 a1)
{
  __int64 i; // rdx
  char v2; // r8

  for ( i = 0; (unsigned int)i < 9; i = (unsigned int)(i + 1) )
  {
    v2 = *(_BYTE *)(i + a1);
    if ( v2 != aRdata[i] )
      break;
    if ( v2 == 0 )
      return 1;
  }
  return 0;
}


// ==================== 0x140002cfc: ImageGetInfo ====================
__int64 __fastcall ImageGetInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  bool v3; // zf
  __int64 v5; // rdi
  int v6; // r9d
  int v7; // r10d
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edx
  int v11; // r8d

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 4) == 0;
  *(_QWORD *)(a2 + 16) = *(unsigned __int16 *)(v2 + 6);
  if ( v3 )
    v5 = *(_QWORD *)(v2 + 48);
  else
    v5 = *(unsigned int *)(v2 + 52);
  v6 = *(_DWORD *)(v2 + 88);
  v7 = *(_DWORD *)(v2 + 8);
  result = *(unsigned int *)(v2 + 40);
  v9 = *(unsigned int *)(v2 + 80);
  v10 = *(_DWORD *)(v2 + 56);
  v11 = *(_DWORD *)(v2 + 84);
  *(_QWORD *)(a2 + 8) = result;
  *(_QWORD *)(a2 + 32) = v9;
  *(_QWORD *)a2 = v5;
  *(_DWORD *)(a2 + 24) = v10;
  *(_DWORD *)(a2 + 28) = v11;
  *(_DWORD *)(a2 + 40) = v6;
  *(_DWORD *)(a2 + 44) = v7;
  return result;
}


// ==================== 0x140002db0: ImageGetSectionByIndex ====================
__int64 __fastcall ImageGetSectionByIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rdx
  unsigned int v5; // ecx
  __int64 result; // rax

  v3 = 5 * a2;
  v4 = *(_QWORD *)(a1 + 8) + *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 20LL);
  *(_QWORD *)a3 = 0;
  *(_BYTE *)(a3 + 8) = 0;
  *(_QWORD *)a3 = *(_QWORD *)(v4 + 8 * v3 + 24);
  v5 = *(_DWORD *)(v4 + 8 * v3 + 40);
  if ( v5 >= *(_DWORD *)(v4 + 8 * v3 + 32) )
    v5 = *(_DWORD *)(v4 + 8 * v3 + 32);
  *(_QWORD *)(a3 + 16) = v5;
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(v4 + 8 * v3 + 44);
  *(_QWORD *)(a3 + 32) = *(unsigned int *)(v4 + 8 * v3 + 32);
  *(_QWORD *)(a3 + 40) = *(unsigned int *)(v4 + 8 * v3 + 36);
  result = *(unsigned int *)(v4 + 8 * v3 + 60);
  *(_DWORD *)(a3 + 48) = result;
  return result;
}


// ==================== 0x140002e14: ImageValidateAndProcess ====================
char __fastcall ImageValidateAndProcess(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  int v5; // esi
  int v6; // ebx
  char v7; // al
  char v8; // dl
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v5 = *a3;
  v6 = 1;
  if ( *a3 != 0 )
  {
    if ( v5 != 1 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v7 = ImagepValidateNtHeader32(a1, a2, a3, &v10);
  }
  else
  {
    v7 = ImagepValidateNtHeader64(a1, a2, a3, &v10);
  }
  v8 = v7;
  if ( v7 == 0 )
  {
LABEL_8:
    v6 = 2;
    goto LABEL_9;
  }
  *(_QWORD *)(a4 + 8) = v10;
  *(_DWORD *)(a4 + 4) = v5;
LABEL_9:
  *(_DWORD *)a4 = v6;
  return v8;
}


// ==================== 0x140002e88: ImagepValidateNtHeader32 ====================
char __fastcall ImagepValidateNtHeader32(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r11
  __int64 v9; // r9
  int v10; // eax
  __int16 v11; // ax
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v22; // [rsp+48h] [rbp+20h] BYREF

  v22 = 0;
  *a4 = 0;
  if ( (unsigned __int8)ImagepValidateNtHeaderGeneric(a1, a2, &v22) != 0 )
  {
    v9 = v22 + v7;
    if ( *(_WORD *)(v22 + v7 + 24) == 267 )
    {
      v10 = *(_DWORD *)(a3 + 4);
      if ( v10 == 1 )
      {
        v11 = 332;
      }
      else
      {
        if ( v10 != 3 )
          return v8;
        v11 = 452;
      }
      if ( *(_WORD *)(v9 + 4) == v11 )
      {
        v12 = *(unsigned __int16 *)(v9 + 20);
        if ( (unsigned __int16)v12 >= 0xE0u )
        {
          v13 = *(unsigned int *)(v9 + 80);
          if ( v13 >= v6
            || *(_DWORD *)(v9 + 116) > 4u
            && *(_DWORD *)(v9 + 152) != (_DWORD)v8
            && (v14 = *(_DWORD *)(v9 + 156)) != 0
            && v14 + (_DWORD)v13 == v6 )
          {
            v15 = v12 + v22 + 24;
            if ( v15 <= v6 )
            {
              v16 = *(unsigned __int16 *)(v9 + 6);
              if ( v15 + 40 * v16 <= v6 )
              {
                v17 = v8;
                v18 = v12 + v9 + 24;
                while ( v17 < v16 )
                {
                  if ( (unsigned __int8)ImagepValidateSectionHeader(v18) == 0 )
                    return v8;
                  v17 = v20 + 1;
                  v18 = v19 + 40;
                }
                LOBYTE(v8) = 1;
                *a4 = v9;
              }
            }
          }
        }
      }
    }
  }
  return v8;
}


// ==================== 0x140002f90: ImagepValidateNtHeader64 ====================
char __fastcall ImagepValidateNtHeader64(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r11
  __int64 v9; // r9
  int v10; // eax
  __int16 v11; // ax
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v22; // [rsp+48h] [rbp+20h] BYREF

  v22 = 0;
  *a4 = 0;
  if ( (unsigned __int8)ImagepValidateNtHeaderGeneric(a1, a2, &v22) != 0 )
  {
    v9 = v22 + v7;
    if ( *(_WORD *)(v22 + v7 + 24) == 523 )
    {
      v10 = *(_DWORD *)(a3 + 4);
      if ( v10 != 0 )
      {
        if ( v10 != 2 )
          return v8;
        v11 = -21916;
      }
      else
      {
        v11 = -31132;
      }
      if ( *(_WORD *)(v9 + 4) == v11 )
      {
        v12 = *(unsigned __int16 *)(v9 + 20);
        if ( (unsigned __int16)v12 >= 0xF0u )
        {
          v13 = *(unsigned int *)(v9 + 80);
          if ( v13 >= v6
            || *(_DWORD *)(v9 + 132) > 4u
            && *(_DWORD *)(v9 + 168) != (_DWORD)v8
            && (v14 = *(_DWORD *)(v9 + 172)) != 0
            && v14 + (_DWORD)v13 == v6 )
          {
            v15 = v12 + v22 + 24;
            if ( v15 <= v6 )
            {
              v16 = *(unsigned __int16 *)(v9 + 6);
              if ( v15 + 40 * v16 <= v6 )
              {
                v17 = v8;
                v18 = v12 + v9 + 24;
                while ( v17 < v16 )
                {
                  if ( (unsigned __int8)ImagepValidateSectionHeader(v18) == 0 )
                    return v8;
                  v17 = v20 + 1;
                  v18 = v19 + 40;
                }
                LOBYTE(v8) = 1;
                *a4 = v9;
              }
            }
          }
        }
      }
    }
  }
  return v8;
}


// ==================== 0x14000309c: ImagepValidateNtHeaderGeneric ====================
char __fastcall ImagepValidateNtHeaderGeneric(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  char v3; // r10
  unsigned __int64 v4; // r9

  v3 = 0;
  *a3 = 0;
  if ( a2 >= 2 && *(_WORD *)a1 == 23117 )
  {
    v4 = *(int *)(a1 + 60);
    if ( v4 < 0x10000000 && v4 + 26 <= a2 && *(_DWORD *)(v4 + a1) == 17744 )
    {
      v3 = 1;
      *a3 = v4;
    }
  }
  return v3;
}


// ==================== 0x1400030e4: ImagepValidateSectionHeader ====================
bool __fastcall ImagepValidateSectionHeader(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(unsigned int *)(a1 + 20);
  return v2 < a2 && v2 + *(unsigned int *)(a1 + 16) <= a2;
}


// ==================== 0x140003108: HviGetEnlightenmentInformation ====================
__int64 HviGetEnlightenmentInformation()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741828;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x140003148: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x140003188: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}


// ==================== 0x1400031e4: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}


// ==================== 0x140003390: __cpu_features_init ====================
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


// ==================== 0x1400039c0: __memset_repmovs ====================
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


// ==================== 0x140003a40: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140003ac0: __memset_spec_ermsb ====================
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


// ==================== 0x140003c00: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x140003c80: __memset_spec_plain ====================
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


// ==================== 0x14000c010: HbEvtpSysDiagLogWorkItemRoutine ====================
void __fastcall HbEvtpSysDiagLogWorkItemRoutine(
        PVOID IoObject,
        struct _IO_REMOVE_LOCK *Context,
        PIO_WORKITEM IoWorkItem)
{
  HbEvtpProcessSystemDiagLog(0);
  IoFreeWorkItem(IoWorkItem);
  IoReleaseRemoveLockEx(Context + 2, Context, 0x20u);
}


// ==================== 0x14000c070: HbEvtpProcessSystemDiagLogBuffer ====================
char __fastcall HbEvtpProcessSystemDiagLogBuffer(__int64 a1, __int64 *a2, _QWORD *a3, int a4)
{
  __int64 v4; // rbx
  int v7; // ebp
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned __int16 *v11; // rdx
  __int64 v12; // r15
  int v13; // eax
  bool v14; // cf
  unsigned __int64 v16; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-88h] BYREF
  __int64 v19[8]; // [rsp+40h] [rbp-78h] BYREF

  v4 = *a2;
  v7 = *(_DWORD *)(*a2 + 44);
  v8 = *(_DWORD *)(*a2 + 48) + 72;
  v9 = qword_1400073C0;
  if ( *(_QWORD *)(*a2 + 16) == qword_1400073C0 )
  {
    v10 = dword_1400073C8;
    while ( v8 > v10 )
    {
      if ( (unsigned __int64)v10 + 16 > *(unsigned int *)(a1 + 4) )
        return 0;
      v11 = (unsigned __int16 *)(v4 + v10);
      if ( v11[3] == 0 )
        return 0;
      v12 = v11[2];
      if ( (unsigned int)v12 < 0x10 || v12 + (unsigned __int64)(unsigned int)dword_1400073C8 > *(unsigned int *)(a1 + 4) )
        return 0;
      memmove(P, v11, v11[2]);
      _InterlockedOr(v17, 0);
      v9 = qword_1400073C0;
      if ( *(_QWORD *)(v4 + 16) != qword_1400073C0 )
        goto LABEL_16;
      HbEvtpProcessSystemDiagLogEntry();
      v13 = dword_1400073C8;
      ++*a3;
      v10 = ((v12 + 7) & 0xFFFFFFF8) + v13;
      v14 = *a3 < 0x1F4u;
      dword_1400073C8 = v10;
      if ( !v14 )
        return 1;
    }
    if ( v7 != 3 )
      return 0;
    if ( v10 < v8 )
      return 0;
    v16 = *(_QWORD *)(*(_QWORD *)(112LL * *(unsigned int *)(v4 + 56) + *(_QWORD *)(a1 + 32)) + 16LL);
    if ( v16 <= qword_1400073C0 )
      return 0;
    dword_1400073CC = *(_DWORD *)(v4 + 56);
    qword_1400073C0 = v16;
    dword_1400073C8 = 72;
  }
  else
  {
LABEL_16:
    dword_1400073CC = -1;
    if ( (unsigned int)dword_140007050 > 5 )
    {
      v18 = v9;
      v19[4] = (__int64)"Buffer overflow";
      v19[5] = 16;
      v19[6] = (__int64)&v18;
      v19[7] = 8;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007050, (int)&dword_140005ED6, (int)a3, a4, 4u, (__int64)v19);
    }
  }
  return 1;
}


// ==================== 0x14000c230: HvStatspLockExclusive ====================
__int64 __fastcall HvStatspLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0);
}


// ==================== 0x14000c270: HvStatspClientBufferShare ====================
__int64 __fastcall HvStatspClientBufferShare(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // r15
  _QWORD *Pool2; // rax
  _QWORD *v9; // r12
  int v10; // r12d
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  void *CurrentProcess; // rax
  __int64 v14; // rax

  v7 = nullptr;
  if ( a5 != nullptr )
    *a5 = 0;
  if ( *(_QWORD *)(a1 + 24) != 0 || *(_QWORD *)(a1 + 32) != 0 || HvStatspClientBufferLookupUserInstance() != 0 )
    return 3221225485LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64, 40, 1951626824);
  v9 = Pool2;
  if ( Pool2 != nullptr )
  {
    v11 = Pool2 + 1;
    v12 = *(_QWORD **)(a1 + 48);
    if ( *v12 != a1 + 40 )
      __fastfail(3u);
    *v11 = a1 + 40;
    Pool2[2] = v12;
    *v12 = v11;
    *(_QWORD *)(a1 + 48) = v11;
    v7 = Pool2;
    *Pool2 = a2;
    CurrentProcess = (void *)PsGetCurrentProcess();
    v9[3] = CurrentProcess;
    ObfReferenceObject(CurrentProcess);
    v9[4] = MmMapLockedPagesSpecifyCache(*(PMDL *)(a1 + 56), 1, MmCached, nullptr, 0, 0xC0000010);
    v14 = v9[4];
    if ( v14 != 0 )
    {
      v10 = 0;
      if ( a5 != nullptr )
        *a5 = v14;
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741670;
  }
  if ( v10 < 0 )
  {
    if ( v7 != (_QWORD *)a1 )
      v7 = nullptr;
    HvStatspClientBufferUnshare(a1, a2, v7);
  }
  return (unsigned int)v10;
}


// ==================== 0x14000c410: HvStatspLookupMapping ====================
__int64 *__fastcall HvStatspLookupMapping(__int64 a1, int a2, int a3, __int16 a4)
{
  __int64 *v4; // rax
  __int64 *v5; // rcx

  v4 = (__int64 *)(a1 + 8);
  v5 = *(__int64 **)(a1 + 8);
  if ( v5 == v4 )
    return nullptr;
  while ( *((_DWORD *)v5 + 6) != a2 || *((_DWORD *)v5 + 7) != a3 || *((_WORD *)v5 + 16) != a4 )
  {
    v5 = (__int64 *)*v5;
    if ( v5 == v4 )
      return nullptr;
  }
  return v5;
}


// ==================== 0x14000c450: HvStatspUnlock ====================
void __fastcall HvStatspUnlock(__int64 a1)
{
  ExReleasePushLockEx(a1, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x14000c480: HbAddDevice ====================
NTSTATUS __fastcall HbAddDevice(struct _DRIVER_OBJECT *a1, struct _DEVICE_OBJECT *a2)
{
  NTSTATUS result; // eax
  PDEVICE_OBJECT v4; // rax
  char *DeviceExtension; // rdi
  PDEVICE_OBJECT v6; // rax
  NTSTATUS SymbolicLink; // ebx
  struct _DEVICE_OBJECT *v8; // rcx
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp+18h] BYREF

  DeviceObject = nullptr;
  result = IoCreateDevice(a1, 0x160u, (PUNICODE_STRING)&HbpNameOfHvBootDevice, 0x22u, 0x100u, 0, &DeviceObject);
  if ( result >= 0 )
  {
    v4 = DeviceObject;
    DeviceExtension = (char *)DeviceObject->DeviceExtension;
    *((_QWORD *)DeviceExtension + 3) = 0;
    *(_QWORD *)DeviceExtension = v4;
    *((_QWORD *)DeviceExtension + 2) = a2;
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x6C526248u, 0, 0, 0x20u);
    DeviceObject->Flags |= 0x2000u;
    DeviceObject->Flags |= 4u;
    KeInitializeTimerEx((PKTIMER)(DeviceExtension + 96), NotificationTimer);
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)4);
    v6 = IoAttachDeviceToDeviceStack(DeviceObject, a2);
    *((_QWORD *)DeviceExtension + 3) = v6;
    if ( v6 != nullptr )
    {
      RtlInitUnicodeString((PUNICODE_STRING)DeviceExtension + 3, L"\\DosDevices\\HvServiceDevice");
      SymbolicLink = IoCreateSymbolicLink((PUNICODE_STRING)DeviceExtension + 3, (PUNICODE_STRING)&HbpNameOfHvBootDevice);
      if ( SymbolicLink >= 0 )
      {
        DeviceObject->Flags &= ~0x80u;
        return SymbolicLink;
      }
    }
    else
    {
      SymbolicLink = -1073741810;
    }
    if ( *((_QWORD *)DeviceExtension + 7) != 0 )
      IoDeleteSymbolicLink((PUNICODE_STRING)DeviceExtension + 3);
    v8 = *((struct _DEVICE_OBJECT **)DeviceExtension + 3);
    if ( v8 != nullptr )
      IoDetachDevice(v8);
    if ( DeviceObject != nullptr )
      IoDeleteDevice(DeviceObject);
    return SymbolicLink;
  }
  return result;
}


// ==================== 0x14000c610: HbDriverUnload ====================
__int64 HbDriverUnload()
{
  return wil_UninitializeFeatureStaging();
}


// ==================== 0x14000c628: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( g_wil_details_featureChangeNotification != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}


// ==================== 0x14000c680: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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


// ==================== 0x14000c6e8: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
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
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x14000c7a0: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14000c7d8: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x14000c8f0: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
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


// ==================== 0x14000c950: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14000c96c: wil_details_RegisterFeatureUsageProvider ====================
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
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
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


// ==================== 0x14000ca20: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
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


// ==================== 0x14000cad4: HbHvInitializeHypervisor ====================
__int64 __fastcall HbHvInitializeHypervisor(PVOID Context)
{
  WinHvReportPresentHypervisor();
  if ( HbpIsCpuManagementPartition != 0 )
  {
    HbHvpOpenHypervisorBinaryFileHandles(Context);
    WinHvSetEventLogCompletedNotificationRoutine(HbEvtpCompletedNotificationRoutine);
    HbHvpRegisterDebuggerPowerCallback(Context);
  }
  HbHvpWithdrawMemory(Context);
  HbEvtpInitEventLog(Context);
  return 0;
}


// ==================== 0x14000cb34: HbHvpCloseHypervisorBinaryFileHandles ====================
NTSTATUS __fastcall HbHvpCloseHypervisorBinaryFileHandles(__int64 a1)
{
  void *v2; // rcx
  NTSTATUS result; // eax
  void *v4; // rcx

  v2 = *(void **)(a1 + 200);
  if ( v2 != nullptr )
  {
    result = ZwClose(v2);
    *(_QWORD *)(a1 + 200) = 0;
  }
  v4 = *(void **)(a1 + 192);
  if ( v4 != nullptr )
  {
    result = ZwClose(v4);
    *(_QWORD *)(a1 + 192) = 0;
  }
  return result;
}


// ==================== 0x14000cb8c: HbHvpOpenHypervisorBinaryFileHandles ====================
__int64 __fastcall HbHvpOpenHypervisorBinaryFileHandles(__int64 a1)
{
  NTSTATUS v2; // ebx
  int v8; // eax
  const WCHAR *v9; // rdx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-39h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  int Str1; // [rsp+80h] [rbp+17h]
  _DWORD Str1_4[3]; // [rsp+84h] [rbp+1Bh] BYREF
  char Str2[16]; // [rsp+90h] [rbp+27h] BYREF
  char v17[16]; // [rsp+A0h] [rbp+37h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  IoStatusBlock = 0;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\hvloader.dll");
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v2 = ZwOpenFile((PHANDLE)(a1 + 200), 0x80000000, &ObjectAttributes, &IoStatusBlock, 5u, 0x20u);
  if ( v2 < 0 )
    goto LABEL_6;
  _RAX = 0;
  __asm { cpuid }
  Str1_4[0] = _RBX;
  Str1_4[2] = _RCX;
  Str1_4[1] = _RDX;
  strcpy(Str2, "AuthenticAMD");
  strcpy(v17, "HygonGenuine");
  Str1 = _RAX;
  if ( strncmp((const char *)Str1_4, Str2, 0xCu) == 0
    || (v8 = strncmp((const char *)Str1_4, v17, 0xCu), v9 = L"\\SystemRoot\\System32\\hvix64.exe", v8 == 0) )
  {
    v9 = L"\\SystemRoot\\System32\\hvax64.exe";
  }
  RtlInitUnicodeString(&DestinationString, v9);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v2 = ZwOpenFile((PHANDLE)(a1 + 192), 0x80000000, &ObjectAttributes, &IoStatusBlock, 5u, 0x20u);
  if ( v2 < 0 )
LABEL_6:
    HbHvpCloseHypervisorBinaryFileHandles(a1);
  return (unsigned int)v2;
}


// ==================== 0x14000cd7c: HbHvpRegisterDebuggerPowerCallback ====================
NTSTATUS __fastcall HbHvpRegisterDebuggerPowerCallback(__int64 a1)
{
  __int64 v1; // rbx
  NTSTATUS result; // eax
  __int128 SystemInformation; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 344;
  *(_QWORD *)(a1 + 344) = 0;
  SystemInformation = 0;
  result = ZwQuerySystemInformation(SystemHypervisorInformation, &SystemInformation, 0x10u, nullptr);
  if ( result >= 0 && BYTE1(SystemInformation) != 0 )
    return KdRegisterPowerHandler(HbHvpTransitionDebuggerPower, 0, v1);
  return result;
}


// ==================== 0x14000ce00: HbHvpWithdrawMemory ====================
void __fastcall HbHvpWithdrawMemory(PVOID Context)
{
  struct _IO_WORKITEM *WorkItem; // rax

  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)Context + 2, Context, File, 1u, 0x20u) >= 0 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)Context);
    if ( WorkItem != nullptr )
      IoQueueWorkItemEx(WorkItem, HbHvpWithdrawMemoryWorker, DelayedWorkQueue, Context);
    else
      HbHvpWithdrawMemoryWorker(*(PVOID *)Context, Context, nullptr);
  }
}


// ==================== 0x14000ce90: HbHvpWithdrawMemoryWorker ====================
void __fastcall HbHvpWithdrawMemoryWorker(PVOID IoObject, struct _IO_REMOVE_LOCK *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  __int64 v6; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0;
  v5 = 0;
  v7[0] = 1319266201;
  v7[1] = 1243467996;
  v7[2] = 1462752922;
  v7[3] = -1644386514;
  if ( (int)WinHvGetPartitionId(&v5) >= 0 )
  {
    KsrFreePersistedMemory(v7, 0);
    WinHvWaitForWithdrawAllowed();
    WinHvWithdrawMemory(v5, -1, 0x80000000LL, &v6);
  }
  if ( IoWorkItem != nullptr )
    IoFreeWorkItem(IoWorkItem);
  IoReleaseRemoveLockEx(Context + 2, Context, 0x20u);
}


// ==================== 0x14000cf80: HbIoDispatchCreate ====================
__int64 __fastcall HbIoDispatchCreate(__int64 a1, IRP *a2)
{
  a2->IoStatus.Information = 0;
  a2->IoStatus.Status = 0;
  IofCompleteRequest(a2, 0);
  return 0;
}


// ==================== 0x14000cfb0: HbIoDispatchIoctl ====================
__int64 __fastcall HbIoDispatchIoctl(__int64 a1, IRP *a2)
{
  __int64 v3; // r10
  unsigned int v4; // r15d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 Options; // rcx
  size_t Length; // r14
  unsigned int *MasterIrp; // rbx
  struct _IRP *v9; // rdi
  unsigned int LowPart; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int SystemInformation; // ebx
  IRP *v16; // rcx
  __int64 v18; // r8
  int v19; // eax
  ULONG ActiveProcessorCount; // eax
  PMDL MdlAddress; // rcx
  PVOID MappedSystemVa; // r9
  int updated; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned __int8 k; // si
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int *v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rsi
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  _OWORD *v39; // rax
  unsigned int v40; // r8d
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rdx
  unsigned int *v56; // r8
  unsigned int *j; // rax
  _QWORD *Pool2; // rax
  void *v59; // rsi
  char *v60; // rdx
  unsigned __int64 v61; // r9
  unsigned __int64 v62; // rcx
  char *i; // rax
  __int64 v65; // [rsp+38h] [rbp-2B0h] BYREF
  unsigned int v66; // [rsp+40h] [rbp-2A8h] BYREF
  int v67; // [rsp+44h] [rbp-2A4h] BYREF
  __int64 v68; // [rsp+48h] [rbp-2A0h] BYREF
  _QWORD v69[2]; // [rsp+50h] [rbp-298h] BYREF
  unsigned __int64 v70; // [rsp+60h] [rbp-288h]
  __int64 v71; // [rsp+68h] [rbp-280h] BYREF
  int v72; // [rsp+70h] [rbp-278h]
  int v73; // [rsp+74h] [rbp-274h]
  __int128 v74; // [rsp+78h] [rbp-270h] BYREF
  __int128 v75; // [rsp+88h] [rbp-260h]
  LIST_ENTRY v76; // [rsp+98h] [rbp-250h]
  _BYTE v77[520]; // [rsp+A8h] [rbp-240h] BYREF

  v69[1] = a2;
  v66 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (_DWORD)Options != 0 )
    MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  else
    MasterIrp = nullptr;
  if ( (_DWORD)Length != 0 )
    v9 = a2->AssociatedIrp.MasterIrp;
  else
    v9 = nullptr;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x22803C )
  {
    if ( LowPart <= 0x228054 )
    {
      if ( LowPart == 2261076 )
      {
        if ( (unsigned int)Options < 4 || MasterIrp == nullptr )
          goto LABEL_71;
        v40 = *MasterIrp;
        v4 = 8;
        LODWORD(v65) = 8;
        if ( (unsigned int)Length >= 8 && v9 != nullptr )
        {
          if ( v40 != -1073675982 && v40 != -1073675981 )
            goto LABEL_25;
          LODWORD(v71) = 0;
          _RAX = 0x80000000LL;
          __asm { cpuid }
          HIDWORD(v71) = _RBX;
          v72 = _RCX;
          v73 = _RDX;
          if ( (unsigned int)_RAX < 0x8000001F )
            goto LABEL_25;
          _RAX = 2147483679LL;
          __asm { cpuid }
          HIDWORD(v71) = _RBX;
          v72 = _RCX;
          v73 = _RDX;
          if ( (_RAX & 0x10) == 0 )
            goto LABEL_25;
          v70 = __readmsr(v40);
          *(_QWORD *)&v9->Type = v70;
          goto LABEL_79;
        }
      }
      else
      {
        v33 = LowPart - 2261056;
        if ( v33 == 0 )
        {
          v71 = 0;
          v72 = 0;
          v4 = 12;
          if ( (unsigned int)Length < 0xC || v9 == nullptr )
            goto LABEL_71;
          SystemInformation = WinHvGetSystemInformation(10, 0, 0, &v71, 12, 0);
          v16 = a2;
          if ( SystemInformation >= 0 )
          {
            *(_QWORD *)&v9->Type = v71;
            LODWORD(v9->MdlAddress) = v72;
          }
          goto LABEL_24;
        }
        v34 = 4;
        v35 = v33 - 4;
        if ( v35 == 0 )
        {
          v68 = 0;
          v4 = 8;
          if ( (unsigned int)Length < 8 || v9 == nullptr )
            goto LABEL_71;
          SystemInformation = WinHvGetSystemInformation(12, 0, 0, &v68, 8, 0);
          v16 = a2;
          if ( SystemInformation >= 0 )
            *(_QWORD *)&v9->Type = v68;
          goto LABEL_24;
        }
        v36 = v35 - 4;
        if ( v36 != 0 )
        {
          v37 = v36 - 4;
          if ( v37 == 0 )
          {
            if ( (unsigned int)(Options - 1) <= 0xFFF && MasterIrp != nullptr )
            {
              v19 = WinHvSetHwWatchdogConfig(MasterIrp, (unsigned int)Options);
              goto LABEL_30;
            }
            goto LABEL_84;
          }
          if ( v37 != 4 )
            goto LABEL_132;
          SystemInformation = WinHvLogHypervisorSystemConfig();
          v38 = HbEvtpTraceMinrootConfig();
          v16 = a2;
          if ( SystemInformation >= 0 )
            SystemInformation = v38;
          goto LABEL_24;
        }
        v4 = 520;
        memset(v77, 0, sizeof(v77));
        if ( (unsigned int)Length >= 0x208 && v9 != nullptr )
        {
          SystemInformation = WinHvGetSystemInformation(11, 0, 0, v77, 520, 0);
          if ( SystemInformation >= 0 )
          {
            v39 = v77;
            do
            {
              *(_OWORD *)&v9->Type = *v39;
              *(_OWORD *)&v9->Flags = v39[1];
              v9->ThreadListEntry = (LIST_ENTRY)v39[2];
              *(_OWORD *)&v9->IoStatus.Status = v39[3];
              *(_OWORD *)&v9->RequestorMode = v39[4];
              *(_OWORD *)&v9->UserEvent = v39[5];
              *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)((char *)&v9->Overlay + 8) = (union _IRP::$6B96A96ED958C92F2CB4B83EAB343043)v39[6];
              v9 = (struct _IRP *)((char *)v9 + 128);
              *(_OWORD *)(&v9[-1].Tail.CompletionKey + 9) = v39[7];
              v39 += 8;
              --v34;
            }
            while ( v34 != 0 );
            *(_QWORD *)&v9->Type = *(_QWORD *)v39;
          }
          goto LABEL_23;
        }
      }
      SystemInformation = -1073741789;
      goto LABEL_23;
    }
    v51 = LowPart - 2261080;
    if ( v51 == 0 )
    {
      v69[0] = 0;
      if ( (unsigned int)Length < 8 || v9 == nullptr || (unsigned int)Options < 0x10 || MasterIrp == nullptr )
        goto LABEL_84;
      v60 = (char *)MasterIrp + MasterIrp[1];
      v61 = (unsigned __int64)&v60[16 * *MasterIrp];
      v62 = (unsigned __int64)MasterIrp + Options;
      if ( v61 > v62 || (unsigned __int64)&MasterIrp[4 * *MasterIrp] + MasterIrp[2] > v62 )
        goto LABEL_25;
      for ( i = (char *)MasterIrp + MasterIrp[1]; (unsigned __int64)i < v61; i += 16 )
      {
        if ( *((_DWORD *)i + 1) != 65539 )
          goto LABEL_25;
      }
      SystemInformation = WinHvSetLogicalProcessorRegisters(*MasterIrp, v60, (char *)MasterIrp + MasterIrp[2], v69);
      v16 = a2;
      if ( SystemInformation >= 0 )
      {
        *(_QWORD *)&v9->Type = v69[0];
        v4 = 8;
      }
      goto LABEL_24;
    }
    v52 = v51 - 4;
    if ( v52 == 0 )
    {
      if ( (unsigned int)Length < 0x20 || v9 == nullptr || (unsigned int)Options < 0x14 || MasterIrp == nullptr )
        goto LABEL_84;
      v55 = 4LL * *MasterIrp;
      v56 = &MasterIrp[v55 + 1];
      if ( MasterIrp + 1 == v56
        || v56 > (unsigned int *)((char *)MasterIrp + Options)
        || (char *)&v9->Flags + v55 * 4 > (char *)v9 + Length )
      {
        goto LABEL_25;
      }
      for ( j = MasterIrp + 1; j < v56; j += 4 )
      {
        if ( j[1] != 65539 )
          goto LABEL_25;
      }
      Pool2 = (_QWORD *)ExAllocatePool2(64, Length, 1867080264);
      v59 = Pool2;
      if ( Pool2 != nullptr )
      {
        *Pool2 = 0;
        SystemInformation = WinHvGetLogicalProcessorRegisters(*MasterIrp, MasterIrp + 1, Pool2, Pool2 + 2);
        if ( SystemInformation >= 0 )
        {
          memmove(v9, v59, Length);
          v4 = Length;
        }
        ExFreePoolWithTag(v59, 0x6F496248u);
        goto LABEL_23;
      }
      goto LABEL_46;
    }
    v53 = v52 - 4;
    if ( v53 == 0 )
    {
      if ( v9 == nullptr || (unsigned int)Length < 0x30 )
        goto LABEL_71;
      v74 = 0;
      v75 = 0;
      v76 = 0;
      SystemInformation = WinHvGetSystemInformation(0, 0, 0, &v74, 48, 0);
      v16 = a2;
      if ( SystemInformation >= 0 )
      {
        *(_OWORD *)&v9->Type = v74;
        *(_OWORD *)&v9->Flags = v75;
        v9->ThreadListEntry = v76;
        v4 = 48;
      }
      goto LABEL_24;
    }
    v54 = v53 - 16260;
    if ( v54 == 0 )
    {
      v30 = 0;
      v32 = nullptr;
      v31 = 16;
      goto LABEL_90;
    }
    if ( v54 != 4 )
      goto LABEL_132;
    if ( (_DWORD)Options != 1 || MasterIrp == nullptr )
      goto LABEL_84;
    v30 = 1;
    v31 = (unsigned int)(Options - 1 + 15);
LABEL_89:
    v32 = MasterIrp;
LABEL_90:
    v19 = WinHvSetSystemInformation(v31, v32, v30);
    goto LABEL_30;
  }
  if ( LowPart == 2261052 )
  {
    if ( (unsigned int)Options < 4 || MasterIrp == nullptr )
      goto LABEL_84;
    v30 = 4;
    v31 = 10;
    goto LABEL_89;
  }
  if ( LowPart <= 0x228008 )
  {
    if ( LowPart == 2261000 )
    {
      if ( (_DWORD)Options == 8 )
      {
        v19 = WinHvConfigureProfiler(
                a2->AssociatedIrp.MasterIrp->Type,
                *(unsigned int *)(&a2->AssociatedIrp.MasterIrp->Size + 1));
        goto LABEL_30;
      }
      goto LABEL_84;
    }
    v11 = LowPart - 2244588;
    if ( v11 != 0 )
    {
      v12 = v11 - 5;
      if ( v12 != 0 )
      {
        v13 = v12 - 3;
        if ( v13 != 0 )
        {
          v14 = v13 - 4;
          if ( v14 != 0 )
          {
            if ( v14 == 4 )
            {
              if ( (unsigned int)Length >= 8 && v9 != nullptr && (unsigned int)Options >= 8 && MasterIrp != nullptr )
              {
                v65 = 0;
                if ( *MasterIrp - 1 <= 7 )
                {
                  SystemInformation = HvStatsMapHvStatsPage(
                                        v3,
                                        CurrentStackLocation->FileObject,
                                        *MasterIrp,
                                        MasterIrp[1],
                                        (__int64)&v65);
                  if ( SystemInformation >= 0 )
                  {
                    *(_QWORD *)&v9->Type = v65;
                    v4 = 8;
                  }
                  goto LABEL_23;
                }
                goto LABEL_25;
              }
              goto LABEL_84;
            }
LABEL_132:
            SystemInformation = -1073741808;
            goto LABEL_85;
          }
          if ( (unsigned int)Options >= 8 && MasterIrp != nullptr )
          {
            v18 = *MasterIrp;
            if ( (unsigned int)(v18 - 1) <= 7 )
            {
              v19 = HvStatsUnmapHvStatsPage(v3, CurrentStackLocation->FileObject, v18, MasterIrp[1]);
LABEL_30:
              SystemInformation = v19;
              goto LABEL_23;
            }
LABEL_25:
            SystemInformation = -1073741811;
LABEL_23:
            v16 = a2;
            goto LABEL_24;
          }
LABEL_84:
          SystemInformation = -1073741811;
          goto LABEL_85;
        }
        if ( (unsigned int)Length >= 4 && v9 != nullptr )
        {
          LODWORD(v65) = 0;
          if ( HbpIsCpuManagementPartition != 0 )
          {
            SystemInformation = HvlQueryActiveHypervisorProcessorCount(&v65);
            if ( SystemInformation < 0 )
              goto LABEL_23;
            ActiveProcessorCount = v65;
          }
          else
          {
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            SystemInformation = 0;
          }
          *(_DWORD *)&v9->Type = ActiveProcessorCount;
          v4 = 4;
          goto LABEL_23;
        }
LABEL_71:
        SystemInformation = -1073741789;
LABEL_85:
        v16 = a2;
        goto LABEL_24;
      }
      v4 = 16;
      if ( (unsigned int)Options < 0x10
        || MasterIrp == nullptr
        || (unsigned int)Length < MasterIrp[3]
        || (_DWORD)Length == 0 )
      {
        goto LABEL_71;
      }
      MdlAddress = a2->MdlAddress;
      if ( (MdlAddress->MdlFlags & 5) != 0 )
        MappedSystemVa = MdlAddress->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, nullptr, 0, 0xC0000010);
      if ( MappedSystemVa == nullptr )
      {
LABEL_46:
        SystemInformation = -1073741670;
        goto LABEL_23;
      }
      LOBYTE(MdlAddress) = *(_BYTE *)MasterIrp;
      updated = WinHvUpdateSecFw(MdlAddress, MasterIrp[1], MasterIrp[2]);
    }
    else
    {
      updated = WinHvCommitSecFwSvn();
    }
    SystemInformation = updated;
    if ( updated >= 0 )
      HbEvtpLogSecFwStatus();
    goto LABEL_23;
  }
  v24 = LowPart - 2261004;
  if ( v24 == 0 )
  {
    if ( (_DWORD)Options == 0 && (_DWORD)Length == 0 )
    {
      SystemInformation = WinHvUpdateHvProcessorFeatures(Options, (unsigned int)(Options + 1));
      if ( SystemInformation >= 0 )
      {
        LOBYTE(v29) = 1;
        HbEvtpLogProcessorFeatures(v29);
      }
      goto LABEL_23;
    }
    goto LABEL_84;
  }
  v25 = v24 - 4;
  if ( v25 == 0 )
  {
    if ( (unsigned int)Length < 0x10 || v9 == nullptr )
      goto LABEL_84;
    for ( k = 0; k < 2u; ++k )
    {
      v65 = 0;
      SystemInformation = WinHvGetPartitionProperty(-1, (unsigned int)k + 393226, &v65);
      if ( SystemInformation < 0 )
        goto LABEL_23;
      *((_QWORD *)&v9->Type + k) = v65;
    }
    v4 = 16;
LABEL_79:
    SystemInformation = 0;
    goto LABEL_23;
  }
  v26 = v25 - 24;
  if ( v26 != 0 )
  {
    v27 = v26 - 12;
    if ( v27 == 0 )
    {
      if ( (unsigned int)Options >= 0x10 && MasterIrp != nullptr )
      {
        v19 = WinHvUpdateHvProcessorFeatures(*MasterIrp, *((_QWORD *)MasterIrp + 1));
        goto LABEL_30;
      }
      goto LABEL_84;
    }
    if ( v27 != 4 )
      goto LABEL_132;
    if ( (unsigned int)Options < 4 || MasterIrp == nullptr || (unsigned int)Length < 8 || v9 == nullptr )
      goto LABEL_84;
    SystemInformation = WinHvGetSystemInformation(3, MasterIrp, 4, v9, Length, &v66);
    v16 = a2;
    if ( SystemInformation >= 0 )
      v4 = v66;
  }
  else
  {
    v4 = 4;
    if ( (unsigned int)Length < 4 || v9 == nullptr )
      goto LABEL_71;
    v67 = 0;
    SystemInformation = WinHvGetSystemInformation(1, 0, 0, &v67, 4, 0);
    v16 = a2;
    if ( SystemInformation >= 0 )
      *(_DWORD *)&v9->Type = v67;
  }
LABEL_24:
  v16->IoStatus.Information = v4;
  v16->IoStatus.Status = SystemInformation;
  IofCompleteRequest(v16, 0);
  return (unsigned int)SystemInformation;
}


// ==================== 0x14000d9d8: HbPnpDeleteAllEventLogs ====================
LONG __fastcall HbPnpDeleteAllEventLogs(__int64 a1)
{
  KeCancelTimer((PKTIMER)(a1 + 96));
  KeWaitForSingleObject((PVOID)(a1 + 208), Executive, 0, 0, nullptr);
  *(_BYTE *)(a1 + 264) = 1;
  HbEvtpDeleteEventLog(a1, 0);
  HbEvtpDeleteEventLog(a1, 1);
  HbEvtpDeleteEventLog(a1, 2);
  return KeReleaseMutex((PRKMUTEX)(a1 + 208), 0);
}


// ==================== 0x14000da68: HbPnpFreeResources ====================
NTSTATUS __fastcall HbPnpFreeResources(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx

  if ( *(_QWORD *)(a1 + 56) != 0 )
    IoDeleteSymbolicLink((PUNICODE_STRING)(a1 + 48));
  if ( HbpIsCpuManagementPartition != 0 )
    WinHvSetEventLogCompletedNotificationRoutine(0);
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 32), 0);
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 32));
    *(_QWORD *)(a1 + 40) = 0;
  }
  if ( HbpIsCpuManagementPartition != 0 )
  {
    if ( *(_QWORD *)(a1 + 344) != 0 )
    {
      KdDeregisterPowerHandler();
      *(_QWORD *)(a1 + 344) = 0;
    }
    HbHvpCloseHypervisorBinaryFileHandles(a1);
  }
  if ( *(_DWORD *)(a1 + 184) != 0 )
  {
    v2 = (_QWORD *)(a1 + 168);
    while ( 1 )
    {
      v3 = (_QWORD *)*v2;
      if ( (_QWORD *)*v2 == v2 )
        break;
      HvStatspUnmap(*v2);
      v4 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*(v5 = (_QWORD *)v3[1]) != v3 )
        __fastfail(3u);
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      ExFreePoolWithTag(v3, 0x74537648u);
    }
    *(_DWORD *)(a1 + 184) = 0;
  }
  if ( HbpIsCpuManagementPartition != 0 )
    McGenEventUnregister_EtwUnregister();
  if ( HbEvtpLocalDiagnosticsEventsHandle != 0 )
  {
    EtwUnregister(HbEvtpLocalDiagnosticsEventsHandle);
    HbEvtpLocalDiagnosticsEventsHandle = 0;
  }
  if ( byte_140007049 != 0 )
  {
    v6 = RegHandle;
    RegHandle = 0;
    dword_140007050 = 0;
    EtwUnregister(v6);
  }
  v7 = qword_1400070A8;
  qword_1400070A8 = 0;
  dword_140007088 = 0;
  return EtwUnregister(v7);
}


// ==================== 0x14000dbf8: HbPnpStartDevice ====================
__int64 __fastcall HbPnpStartDevice(__int64 a1, IRP *a2)
{
  PDEVICE_OBJECT *v2; // rdi
  NTSTATUS Status; // esi
  struct _IO_REMOVE_LOCK *v6; // rbx

  v2 = *(PDEVICE_OBJECT **)(a1 + 64);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140007088);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 64) + 24LL), a2);
  Status = a2->IoStatus.Status;
  if ( Status >= 0 )
  {
    KeInitializeMutex((PRKMUTEX)(v2 + 26), 0);
    v2[35] = nullptr;
    *((_DWORD *)v2 + 72) = 0;
    *((_BYTE *)v2 + 264) = 0;
    *((_DWORD *)v2 + 68) = 1;
    KeInitializeEvent((PRKEVENT)(v2 + 37), SynchronizationEvent, 0);
    v2[41] = (PDEVICE_OBJECT)-1LL;
    v2[22] = (PDEVICE_OBJECT)(v2 + 21);
    v2[21] = (PDEVICE_OBJECT)(v2 + 21);
    *((_DWORD *)v2 + 84) = 1;
    *((_DWORD *)v2 + 46) = 1;
    Status = HbHvInitializeHypervisor(v2);
    if ( Status >= 0 )
    {
      Status = IoRegisterDeviceInterface(v2[2], &GUID_DEVINTERFACE_HVBOOT, nullptr, (PUNICODE_STRING)v2 + 2);
      if ( Status >= 0 )
      {
        Status = IoSetDeviceInterfaceState((PUNICODE_STRING)v2 + 2, 1u);
        if ( Status >= 0 )
          PoSetPowerState(*v2, DevicePowerState, (POWER_STATE)1);
      }
    }
  }
  v6 = *(struct _IO_REMOVE_LOCK **)(a1 + 64);
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  IoReleaseRemoveLockEx(v6 + 2, a2, 0x20u);
  return (unsigned int)Status;
}


// ==================== 0x14000de1c: HvStatsMapHvStatsPage ====================
__int64 __fastcall HvStatsMapHvStatsPage(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5)
{
  __int64 v5; // rsi
  int v9; // r14d
  int v10; // ebx
  __int64 *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 Pool2; // rax
  __int64 **v15; // rcx

  v5 = a1 + 160;
  *a5 = 0;
  v9 = 0;
  HviGetHypervisorFeatures();
  if ( ((a3 - 3) & 0xFFFFFFFB) == 0 )
  {
    HvStatspLockExclusive(v5);
    v11 = HvStatspLookupMapping(v5, a3, a4, 1);
    if ( v11 != nullptr )
      goto LABEL_7;
    v9 = 1;
    Pool2 = ExAllocatePool2(256, 112, 1951626824);
    v11 = (__int64 *)Pool2;
    if ( Pool2 == 0 )
    {
      v10 = -1073741670;
      goto LABEL_14;
    }
    *(_DWORD *)(Pool2 + 24) = a3;
    *(_DWORD *)(Pool2 + 28) = a4;
    *(_WORD *)(Pool2 + 32) = 1;
    memset((void *)(Pool2 + 48), 0, 0x40u);
    v11[12] = (__int64)(v11 + 11);
    v11[11] = (__int64)(v11 + 11);
    v10 = HvStatspMap(v11);
    if ( v10 >= 0 )
    {
LABEL_7:
      v10 = HvStatspClientBufferShare((__int64)(v11 + 6), a2, v12, v13, a5);
      if ( v10 >= 0 )
      {
        if ( v9 != 0 )
        {
          v15 = *(__int64 ***)(v5 + 16);
          if ( *v15 != (__int64 *)(v5 + 8) )
            __fastfail(3u);
          *v11 = v5 + 8;
          v11[1] = (__int64)v15;
          *v15 = v11;
          *(_QWORD *)(v5 + 16) = v11;
        }
        goto LABEL_14;
      }
      if ( v9 == 0 )
      {
LABEL_14:
        HvStatspUnlock(v5);
        return (unsigned int)v10;
      }
    }
    HvStatspUnmap(v11);
    ExFreePoolWithTag(v11, 0x74537648u);
    goto LABEL_14;
  }
  return (unsigned int)-1073741790;
}


// ==================== 0x14000dfb8: HvStatsUnmapHvStatsPage ====================
__int64 __fastcall HvStatsUnmapHvStatsPage(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rsi
  __int16 v8; // bx
  __int64 *v9; // rax
  __int64 *v10; // rbx
  int v11; // edi
  __int64 v12; // rcx
  __int64 *v13; // rax

  v4 = a1 + 160;
  v8 = ((a3 - 3) & 0xFFFFFFFA) == 0;
  HvStatspLockExclusive(a1 + 160);
  v9 = HvStatspLookupMapping(v4, a3, a4, v8);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v11 = HvStatspClientBufferUnshare(v9 + 6, a2, 0);
    if ( v11 >= 0 )
    {
      if ( v10[9] == 0 && v10[10] == 0 && (__int64 *)v10[11] == v10 + 11 )
      {
        HvStatspUnmap(v10);
        v12 = *v10;
        if ( *(__int64 **)(*v10 + 8) != v10 || (__int64 *)*(v13 = (__int64 *)v10[1]) != v10 )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreePoolWithTag(v10, 0x74537648u);
      }
      v11 = 0;
    }
  }
  else
  {
    v11 = -1073741811;
  }
  HvStatspUnlock(v4);
  return (unsigned int)v11;
}


// ==================== 0x14000e0b4: HvStatspClientBufferLookupUserInstance ====================
_QWORD *__fastcall HvStatspClientBufferLookupUserInstance(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  result = nullptr;
  if ( a2 != 0 )
  {
    v4 = a1 + 5;
    v5 = (_QWORD *)a1[5];
    while ( v5 != v4 )
    {
      result = v5 - 1;
      if ( *(v5 - 1) == a2 )
        break;
      v5 = (_QWORD *)*v5;
      result = nullptr;
    }
  }
  else if ( a1[3] != 0 || a1[4] != 0 )
  {
    return a1;
  }
  return result;
}


// ==================== 0x14000e0f4: HvStatspClientBufferUnshare ====================
__int64 __fastcall HvStatspClientBufferUnshare(__int64 a1, __int64 a2, PRKPROCESS *a3)
{
  unsigned int v3; // ebx
  PRKPROCESS *v4; // rdi
  PRKPROCESS *v7; // rsi
  PRKPROCESS v8; // rdx
  PRKPROCESS *v9; // rcx
  struct _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  v3 = 0;
  v4 = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( a3 != nullptr )
  {
    if ( a3 != (PRKPROCESS *)a1 || a2 != 0 )
      return (unsigned int)-1073741811;
  }
  else
  {
    if ( a2 == 0 )
      return (unsigned int)-1073741811;
    v4 = (PRKPROCESS *)HvStatspClientBufferLookupUserInstance((_QWORD *)a1, a2);
    if ( v4 == nullptr )
      return (unsigned int)-1073741811;
  }
  v7 = v4 + 3;
  if ( v4[4] != nullptr )
  {
    KeStackAttachProcess(*v7, &ApcState);
    MmUnmapLockedPages(v4[4], *(PMDL *)(a1 + 56));
    KeUnstackDetachProcess(&ApcState);
    v4[4] = nullptr;
  }
  if ( *v7 != nullptr )
  {
    ObfDereferenceObject(*v7);
    *v7 = nullptr;
  }
  if ( v4 != (PRKPROCESS *)a1 )
  {
    v8 = v4[1];
    if ( *((PRKPROCESS **)v8 + 1) != v4 + 1 || *(v9 = (PRKPROCESS *)v4[2]) != (PRKPROCESS)(v4 + 1) )
      __fastfail(3u);
    *v9 = v8;
    *((_QWORD *)v8 + 1) = v9;
    ExFreePoolWithTag(v4, 0x74537648u);
  }
  return v3;
}


// ==================== 0x14000e21c: HvStatspMap ====================
__int64 __fastcall HvStatspMap(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  struct _MDL *Mdl; // rax
  PVOID VirtualAddress; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF

  VirtualAddress = nullptr;
  v2 = *(_DWORD *)(a1 + 24);
  v16 = 0;
  v3 = v2 - 1;
  if ( v3 == 0 )
    goto LABEL_15;
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    HIBYTE(v16) = 2;
LABEL_15:
    v10 = 1;
    goto LABEL_16;
  }
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 == 0 )
      {
        v10 = 2;
        LODWORD(v16) = *(_DWORD *)(a1 + 28);
        goto LABEL_16;
      }
      v8 = v7 - 1;
      if ( v8 == 0 )
      {
        v11 = *(_DWORD *)(a1 + 28);
        v10 = 2;
        HIBYTE(v16) = 2;
        LODWORD(v16) = v11;
        goto LABEL_16;
      }
      v9 = v8 == 1;
      *(_QWORD *)&v16 = *(_QWORD *)(a1 + 16);
      v10 = 65538;
      DWORD2(v16) = *(_DWORD *)(a1 + 28);
      WORD6(v16) = *(_WORD *)(a1 + 32);
      if ( v9 )
        goto LABEL_16;
    }
    else
    {
      v10 = 65537;
      *(_QWORD *)&v16 = *(_QWORD *)(a1 + 16);
      WORD6(v16) = *(_WORD *)(a1 + 32);
    }
    HIBYTE(v16) = 2;
  }
  else
  {
    v10 = 65537;
    *(_QWORD *)&v16 = *(_QWORD *)(a1 + 16);
    WORD6(v16) = *(_WORD *)(a1 + 32);
  }
LABEL_16:
  v12 = WinHvMapStatsPage(v10, &v16, &VirtualAddress, a1 + 40);
  if ( v12 >= 0 )
  {
    Mdl = IoAllocateMdl(VirtualAddress, 0x1000u, 0, 0, nullptr);
    *(_QWORD *)(a1 + 104) = Mdl;
    if ( Mdl != nullptr )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      return 0;
    }
    v12 = -1073741670;
  }
  HvStatspUnmap(a1);
  return (unsigned int)v12;
}


// ==================== 0x14000e37c: HvStatspUnmap ====================
void __fastcall HvStatspUnmap(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *i; // rsi
  struct _MDL *v4; // rcx

  v1 = a1 + 48;
  HvStatspClientBufferUnshare(a1 + 48, 0, (PRKPROCESS *)(a1 + 48));
  for ( i = (_QWORD *)(v1 + 40); (_QWORD *)*i != i; HvStatspClientBufferUnshare(v1, 0, (PRKPROCESS *)(*i - 8LL)) )
    ;
  v4 = *(struct _MDL **)(v1 + 56);
  if ( v4 != nullptr )
  {
    IoFreeMdl(v4);
    *(_QWORD *)(v1 + 56) = 0;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    WinHvUnmapStatsPage();
    *(_QWORD *)(a1 + 40) = 0;
  }
}


// ==================== 0x14000e410: HbSysCtrlDispatch ====================
__int64 __fastcall HbSysCtrlDispatch(__int64 a1, IRP *a2)
{
  __int64 v2; // rsi
  NTSTATUS v4; // eax
  unsigned int v5; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), a2, File, 1u, 0x20u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v5 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 64), a2, 0x20u);
  }
  else
  {
    a2->IoStatus.Status = v4;
    IofCompleteRequest(a2, 0);
  }
  return v5;
}


// ==================== 0x14000e4c4: HbEvtpAllocateAndInitializeEventLogMdl ====================
__int64 __fastcall HbEvtpAllocateAndInitializeEventLogMdl(int a1, __int64 a2)
{
  __int64 Pool2; // rax
  unsigned int v5; // edi
  PMDL PagesForMdl; // rax
  __int64 v7; // rax
  unsigned int v9; // edi

  if ( (unsigned int)(a1 - 1) <= 0x1FF )
  {
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( byte_140007048 != 0 )
      {
        Pool2 = ExAllocatePool2(64, 4144, 1967284808);
        *(_QWORD *)a2 = Pool2;
        if ( Pool2 != 0 )
        {
          v5 = a1 << 12;
          *(_QWORD *)Pool2 = 0;
          *(_WORD *)(Pool2 + 10) = 0;
          *(_WORD *)(Pool2 + 8) = 8 * ((v5 >> 12) + 6);
          *(_QWORD *)(Pool2 + 32) = 0;
          *(_QWORD *)(Pool2 + 40) = v5;
LABEL_11:
          *(_WORD *)(*(_QWORD *)a2 + 10LL) |= 0x2002u;
          return 0;
        }
      }
      else
      {
        PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, (unsigned int)(a1 << 12), MmCached, 4u);
        *(_QWORD *)a2 = PagesForMdl;
        if ( PagesForMdl != nullptr )
          return 0;
      }
    }
    else
    {
      v7 = ExAllocatePool2(64, 4144, 1967284808);
      *(_QWORD *)a2 = v7;
      if ( v7 != 0 )
      {
        *(_QWORD *)v7 = 0;
        v9 = a1 << 12;
        *(_WORD *)(v7 + 10) = 0;
        *(_QWORD *)(v7 + 32) = 0;
        *(_WORD *)(v7 + 8) = 8 * ((v9 >> 12) + 6);
        *(_QWORD *)(v7 + 40) = v9;
        goto LABEL_11;
      }
    }
    return 3221225626LL;
  }
  return 3221225485LL;
}


// ==================== 0x14000e610: HbEvtpCreateEventLogBuffer ====================
__int64 __fastcall HbEvtpCreateEventLogBuffer(
        PVOID DeferredContext,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 v9; // r15
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // ebp
  int EventLogBuffer; // eax
  void *v14; // rcx
  int v16; // eax
  PVOID v17; // rax
  unsigned __int16 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0;
  v19 = 0;
  v9 = *((_QWORD *)a4 + 4) + 112LL * a3;
  *(_DWORD *)(v9 + 80) = a2;
  *(_DWORD *)(v9 + 84) = a3;
  v10 = HbEvtpAllocateAndInitializeEventLogMdl(*a4, v9 + 8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (int)HvlQueryHypervisorProcessorNodeNumber(a3 % HbEvtpActiveProcessorCount, &v18) < 0 )
      v12 = 0x8000FFFF;
    else
      v12 = v18 | 0x80000000;
    v11 = WinHvDepositMemory(a5, *a4, v12, 0, &v19);
    if ( v11 >= 0 )
    {
      KeInitializeDpc((PRKDPC)(v9 + 16), (PKDEFERRED_ROUTINE)HbEvtpTraceCompletedDpcRoutine, DeferredContext);
      EventLogBuffer = WinHvCreateEventLogBuffer(a2, a3, v12);
      v11 = EventLogBuffer;
      if ( EventLogBuffer >= 0 )
      {
        v16 = WinHvMapEventLogBuffer(a2, a3, *(_QWORD *)(v9 + 8) + 48LL);
        v11 = v16;
        if ( v16 >= 0 )
        {
          v17 = MmMapLockedPagesSpecifyCache(*(PMDL *)(v9 + 8), 0, MmCached, nullptr, 0, 0x40000020u);
          *(_QWORD *)v9 = v17;
          if ( v17 != nullptr )
            return (unsigned int)v11;
          v11 = -1073741670;
          HbpTraceFault(0, (__int64)"HbEvtpCreateEventLogBuffer", "MmMapLockedPagesSpecifyCache failed for %d", a3);
          WinHvReleaseEventLogBuffer(a2);
          WinHvUnmapEventLogBuffer(a2, a3);
        }
        else
        {
          HbpTraceFault(
            0,
            (__int64)"HbEvtpCreateEventLogBuffer",
            "WinHvMapEventLogBuffer failed for %d - ntStatus: %X",
            a3,
            v16);
        }
        WinHvDeleteEventLogBuffer(a2, a3);
      }
      else
      {
        HbpTraceFault(
          0,
          (__int64)"HbEvtpCreateEventLogBuffer",
          "WinHvCreateEventLogBuffer failed for %d - ntStatus: %X",
          a3,
          EventLogBuffer);
      }
    }
  }
  else
  {
    HbpTraceFault(
      0,
      (__int64)"HbEvtpCreateEventLogBuffer",
      "HbEvtpAllocateAndInitializeEventLogMdl failed for %d - ntStatus: %X",
      a3,
      v10);
  }
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 && byte_140007048 == 0 )
    MmFreePagesFromMdl(*(PMDL *)(v9 + 8));
  v14 = *(void **)(v9 + 8);
  if ( v14 != nullptr )
  {
    ExFreePoolWithTag(v14, 0x75426248u);
    *(_QWORD *)(v9 + 8) = 0;
  }
  return (unsigned int)v11;
}


// ==================== 0x14000e85c: HbEvtpCreateLocalDiagnosticsEventLog ====================
__int64 __fastcall HbEvtpCreateLocalDiagnosticsEventLog(PVOID DeferredContext, PVOID Buffer)
{
  int v3; // edi
  NTSTATUS EventLog; // ebx
  ULONG RequiredLength[6]; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+48h] [rbp-38h]
  __int128 TraceInformation; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h]

  v3 = 0;
  TraceInformation = 0;
  RequiredLength[0] = 0;
  v10 = 0;
  if ( ExAcquireRundownProtection(&RunRef) == 0 )
    return 3221225635LL;
  if ( *((_QWORD *)DeferredContext + 41) == -1 )
  {
    EventLog = WmiQueryTraceInformation(TraceSessionSettingsClass, &TraceInformation, 0x20u, RequiredLength, Buffer);
    if ( EventLog >= 0 )
    {
      if ( DWORD1(TraceInformation) >> 12 != 0 )
      {
        RequiredLength[2] = DWORD1(TraceInformation) >> 12;
        RequiredLength[3] = DWORD1(TraceInformation) >> 12 << 12;
        RequiredLength[4] = HIDWORD(TraceInformation);
        RequiredLength[5] = DWORD2(v10);
        if ( HIDWORD(v10) == 1 )
        {
          v8 = 2;
        }
        else
        {
          LOBYTE(v3) = HIDWORD(v10) != 2;
          v8 = v3;
        }
        EventLog = HbEvtpCreateEventLog(DeferredContext);
      }
      else
      {
        EventLog = -1073741811;
      }
    }
  }
  else
  {
    HbpTraceFault(0, (__int64)"HbEvtpCreateLocalDiagnosticsEventLog", "LoggerId already set");
    EventLog = 255;
  }
  ExReleaseRundownProtection(&RunRef);
  return (unsigned int)EventLog;
}


// ==================== 0x14000e990: HbEvtpDeleteEventLog ====================
__int64 __fastcall HbEvtpDeleteEventLog(__int64 a1, unsigned int a2)
{
  struct _KMUTANT *v2; // rdi
  int LogConfiguration; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-20h] BYREF

  v10 = 0;
  v2 = (struct _KMUTANT *)(a1 + 208);
  UserData = 0;
  KeWaitForSingleObject((PVOID)(a1 + 208), Executive, 0, 0, nullptr);
  LogConfiguration = HbEvtpGetLogConfiguration(a2, &v10);
  v9 = LogConfiguration;
  if ( LogConfiguration < 0 )
    goto LABEL_10;
  if ( v10 != 0 && *(_DWORD *)(v10 + 8) != 0 && *(_QWORD *)(v10 + 32) != 0 )
  {
    v7 = HbEvtpWaitUntilAllBuffersAreFree(v6, a2);
    v9 = v7;
    if ( v7 < 0 )
      HbpTraceFault(0, (__int64)"HbEvtpDeleteEventLog", "Failed to wait until buffers are free (0x%x)", v7);
    HbEvtpDeleteEventLogWorker(a1, a2);
    LogConfiguration = v9;
  }
  else
  {
    LogConfiguration = 0;
    v9 = 0;
  }
  if ( LogConfiguration < 0 )
  {
LABEL_10:
    HbpTraceFault(0, (__int64)"HbEvtpDeleteEventLog", "Failed with 0x%x ", LogConfiguration);
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)&v9;
    UserData.Size = 4;
    HbEvtpWriteEventLog(&HV_EVENTLOG_DELETION_FAILED, 1u, &UserData);
  }
  KeReleaseMutex(v2, 0);
  return v9;
}


// ==================== 0x14000eac0: HbEvtpDeleteEventLogWorker ====================
void __fastcall HbEvtpDeleteEventLogWorker(__int64 a1, unsigned int a2)
{
  char v4; // r12
  int LogConfiguration; // eax
  struct _EX_RUNDOWN_REF *v6; // rbx
  int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // r14
  int v10; // eax
  void *v11; // rcx
  int v12; // eax
  const char *v13; // r8
  PVOID Ptr; // rcx
  PVOID v15; // rcx
  PVOID v16; // rcx
  char *v17; // rdx
  void *v18; // rcx
  PVOID *v19; // rcx
  __int64 v20[9]; // [rsp+30h] [rbp-48h] BYREF
  struct _EX_RUNDOWN_REF *v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v21 = nullptr;
  v20[0] = 0;
  v22 = 0;
  v4 = 0;
  LogConfiguration = HbEvtpGetLogConfiguration(a2, &v21);
  v6 = v21;
  v7 = LogConfiguration;
  if ( LogConfiguration >= 0 )
  {
    ExWaitForRundownProtectionRelease(v21 + 3);
    v4 = 1;
    v8 = 0;
    if ( LODWORD(v6[1].Count) != 0 )
    {
      while ( 1 )
      {
        v9 = v6[4].Count + 112LL * v8;
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v6[5].Count + 8LL * v8));
        WinHvReleaseEventLogBuffer(a2);
        v10 = WinHvUnmapEventLogBuffer(a2, v8);
        v7 = v10;
        if ( v10 < 0 )
          break;
        MmUnmapLockedPages(*(PVOID *)v9, *(PMDL *)(v9 + 8));
        *(_QWORD *)v9 = 0;
        if ( a2 != 2 )
        {
          v10 = WinHvDeleteEventLogBuffer(a2, v8);
          v7 = v10;
          if ( v10 < 0 )
          {
            v13 = "Error deleting buffer %d: 0x%x";
            goto LABEL_14;
          }
        }
        v11 = *(void **)(v9 + 8);
        if ( v11 != nullptr )
        {
          ExFreePoolWithTag(v11, 0x75426248u);
          *(_QWORD *)(v9 + 8) = 0;
        }
        if ( ++v8 >= LODWORD(v6[1].Count) )
          goto LABEL_9;
      }
      v13 = "Error unmapping buffer %d: 0x%x";
LABEL_14:
      HbpTraceFault(0, (__int64)"HbEvtpDeleteEventLogWorker", v13, v8, v10);
    }
    else
    {
LABEL_9:
      if ( a2 == 2 || (v12 = WinHvFinalizeEventLogBufferGroup(a2), v7 = v12, v12 >= 0) )
      {
        if ( (int)WinHvGetPartitionId(&v22) >= 0 )
          WinHvWithdrawMemory(v22, -1, 0x80000000LL, v20);
      }
      else
      {
        HbpTraceFault(0, (__int64)"HbEvtpDeleteEventLogWorker", "Error finalizing event log buffer group: 0x%x", v12);
      }
    }
  }
  if ( v6 != nullptr )
  {
    LODWORD(v6[1].Count) = 0;
    LODWORD(v6->Count) = 0;
    Ptr = v6[4].Ptr;
    if ( Ptr != nullptr )
    {
      ExFreePoolWithTag(Ptr, 0x75426248u);
      v6[4].Count = 0;
    }
    v15 = v6[5].Ptr;
    if ( v15 != nullptr )
    {
      ExFreePoolWithTag(v15, 0x75426248u);
      v6[5].Count = 0;
    }
    v16 = v6[17].Ptr;
    if ( v16 != nullptr )
    {
      ExFreePoolWithTag(v16, 0x75426248u);
      v6[17].Count = 0;
    }
  }
  if ( a2 == 2 )
  {
    if ( P != nullptr )
    {
      ExFreePoolWithTag(P, 0x75426248u);
      P = nullptr;
    }
    if ( *(_QWORD *)&MaxDataSize != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&MaxDataSize, 0x75426248u);
      *(_QWORD *)&MaxDataSize = 0;
    }
    v17 = (char *)HbEvtpCrashdumpContext;
    if ( HbEvtpCrashdumpContext != nullptr )
    {
      if ( *((_BYTE *)HbEvtpCrashdumpContext + 104) != 0 )
      {
        KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)HbEvtpCrashdumpContext + 56));
        v17 = (char *)HbEvtpCrashdumpContext;
        *((_BYTE *)HbEvtpCrashdumpContext + 104) = 0;
      }
      if ( v17[160] != 0 )
      {
        KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)(v17 + 112));
        v17 = (char *)HbEvtpCrashdumpContext;
        *((_BYTE *)HbEvtpCrashdumpContext + 160) = 0;
      }
      v18 = *((void **)v17 + 1);
      if ( v18 != nullptr )
        MmUnmapLockedPages(v18, *((PMDL *)v17 + 2));
      v19 = (PVOID *)HbEvtpCrashdumpContext;
      if ( *((_QWORD *)HbEvtpCrashdumpContext + 2) != 0 )
      {
        ExFreePoolWithTag(*((PVOID *)HbEvtpCrashdumpContext + 2), 0x75426248u);
        v19 = (PVOID *)HbEvtpCrashdumpContext;
        *((_QWORD *)HbEvtpCrashdumpContext + 2) = 0;
      }
      if ( v19[21] != nullptr )
      {
        ExFreePoolWithTag(v19[21], 0x75426248u);
        v19 = (PVOID *)HbEvtpCrashdumpContext;
        *((_QWORD *)HbEvtpCrashdumpContext + 21) = 0;
      }
      ExFreePoolWithTag(v19, 0x75426248u);
      HbEvtpCrashdumpContext = nullptr;
    }
  }
  else if ( a2 == 1 )
  {
    *(_QWORD *)(a1 + 328) = -1;
    *(_DWORD *)(a1 + 336) = 1;
    KeClearEvent(&HbEvtpCompleteBufferAsyncEvent);
  }
  if ( v4 != 0 && v6 != nullptr )
    ExReInitializeRundownProtection(v6 + 3);
  if ( v7 < 0 )
  {
    HbpTraceFault(0, (__int64)"HbEvtpDeleteEventLogWorker", "Routine failed with 0x%x", v7);
    HbEvtpWriteEventLog(&HV_EVENTLOG_ENABLE_ETW_TRACE_FAILED, 0, nullptr);
  }
}


// ==================== 0x14000ee94: HbEvtpFreeEventLogMdl ====================
void __fastcall HbEvtpFreeEventLogMdl(PMDL *a1)
{
  if ( byte_140007048 == 0 )
    MmFreePagesFromMdl(*a1);
  if ( *a1 != nullptr )
  {
    ExFreePoolWithTag(*a1, 0x75426248u);
    *a1 = nullptr;
  }
}


// ==================== 0x14000eee0: HbEvtpGetTlMetadataFromHvBinary ====================
__int64 __fastcall HbEvtpGetTlMetadataFromHvBinary(__int64 a1)
{
  PVOID v2; // rdi
  void *FileHandle; // rax
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  int v8; // r11d
  char *v10; // rbx
  void *Pool2; // rax
  PVOID MappedBase; // [rsp+40h] [rbp-C0h] BYREF
  void *SectionHandle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  int v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+68h] [rbp-98h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v19[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v20; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v21; // [rsp+100h] [rbp+0h]
  __int128 v22; // [rsp+110h] [rbp+10h]
  char v23; // [rsp+120h] [rbp+20h]

  v17 = 0;
  memset(v19, 0, sizeof(v19));
  ViewSize = 0;
  v2 = nullptr;
  SectionHandle = nullptr;
  MappedBase = nullptr;
  v23 = 0;
  FileHandle = *(void **)(a1 + 192);
  v20 = 0;
  v21 = 0;
  v22 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( FileHandle != nullptr )
  {
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v4 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, nullptr, 2u, 0x8000000u, FileHandle);
    if ( v4 >= 0 )
    {
      Object = nullptr;
      v5 = ObReferenceObjectByHandle(SectionHandle, 4u, nullptr, 0, &Object, nullptr);
      v2 = Object;
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = MmMapViewInSystemSpace(Object, &MappedBase, &ViewSize);
        if ( v4 >= 0 )
        {
          v15[0] = 0;
          v15[1] = 0;
          *(_OWORD *)&MaxDataSize = 0;
          if ( ImageValidateAndProcess((__int64)MappedBase, ViewSize, v15, (__int64)&v17) != 0 )
          {
            ImageGetInfo((__int64)&v17, (__int64)v19);
            v6 = v19[2];
            if ( v19[2] == 0 )
              goto LABEL_12;
            v7 = 0;
            while ( 1 )
            {
              ImageGetSectionByIndex((__int64)&v17, v7, (__int64)&v20);
              if ( ImageCompareSectionNames((__int64)&v20) != 0 )
                break;
              v7 = (unsigned int)(v8 + 1);
              if ( v7 >= v6 )
                goto LABEL_12;
            }
            *((_QWORD *)&MaxDataSize + 1) = v21;
            v10 = (char *)MappedBase + DWORD2(v21);
            if ( v10 != nullptr )
            {
              Pool2 = (void *)ExAllocatePool2(64, v21, 1967284808);
              *(_QWORD *)&MaxDataSize = Pool2;
              if ( Pool2 != nullptr )
              {
                memmove(Pool2, v10, *((size_t *)&MaxDataSize + 1));
                v4 = 0;
                dword_1400073E8 = *(_DWORD *)(*((_QWORD *)&v17 + 1) + 8LL);
                goto LABEL_15;
              }
              v4 = -1073741670;
            }
            else
            {
LABEL_12:
              v4 = -1073741275;
            }
          }
          else
          {
            v4 = -1073741823;
          }
        }
      }
    }
  }
  else
  {
    v4 = -1073741672;
  }
  if ( *(_QWORD *)&MaxDataSize != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)&MaxDataSize, 0x75426248u);
    *(_QWORD *)&MaxDataSize = 0;
  }
LABEL_15:
  if ( MappedBase != nullptr )
    MmUnmapViewInSystemSpace(MappedBase);
  if ( v2 != nullptr )
    ObfDereferenceObject(v2);
  if ( SectionHandle != nullptr )
    ZwClose(SectionHandle);
  return (unsigned int)v4;
}


// ==================== 0x14000f1b0: HbEvtpGlobalSystemEventsWorkItemRoutine ====================
void __fastcall HbEvtpGlobalSystemEventsWorkItemRoutine(_QWORD *IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  struct _IO_REMOVE_LOCK *v3; // r15
  unsigned int v5; // ebx
  char v6; // si
  char v7; // r14
  __int64 v8; // rbp
  unsigned int *v9; // rdi
  unsigned int v10; // r12d
  unsigned int *i; // rsi
  __int64 v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = (struct _IO_REMOVE_LOCK *)IoObject[8];
  v13 = 0;
  v5 = (unsigned int)Context;
  v6 = 0;
  v7 = 0;
  if ( ExAcquireRundownProtection(&stru_140007228) == 0 )
    goto LABEL_13;
  v7 = 1;
  if ( (int)HbEvtpGetLogConfiguration(0, &v13) < 0 )
    goto LABEL_13;
  v8 = v13;
  if ( *(_QWORD *)(v13 + 32) == 0 || HvBootDriverControlGuid_Context == 0 || v5 == -1 )
    goto LABEL_13;
  do
  {
    if ( v5 >= *(_DWORD *)(v8 + 8) )
      break;
    v9 = *(unsigned int **)(112LL * v5 + *(_QWORD *)(v8 + 32));
    if ( v9 == nullptr )
      break;
    v10 = 0;
    for ( i = v9 + 18; v10 < v9[12]; i = (unsigned int *)((char *)i + v12) )
    {
      if ( i >= (unsigned int *)((char *)v9 + *v9) )
        break;
      HbEvtpLogGlobalSystemEvent(i);
      v12 = *((unsigned __int16 *)i + 2);
      v10 += v12;
    }
    WinHvReleaseEventLogBuffer(0);
    v5 = v9[14];
    v6 = 1;
  }
  while ( v5 != -1 );
  if ( v6 == 0 )
LABEL_13:
    WinHvReleaseEventLogBuffer(0);
  IoFreeWorkItem(IoWorkItem);
  if ( v7 != 0 )
    ExReleaseRundownProtection(&stru_140007228);
  IoReleaseRemoveLockEx(v3 + 2, v3, 0x20u);
}


// ==================== 0x14000f30c: HbEvtpInitEventLog ====================
BOOLEAN __fastcall HbEvtpInitEventLog(char *DeferredContext)
{
  __int64 v2; // rbx
  char *v3; // rdi
  BOOLEAN result; // al

  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    HviGetEnlightenmentInformation();
    byte_140007048 = 1;
  }
  v2 = 0;
  v3 = (char *)&unk_140007258;
  do
  {
    if ( HbpIsCpuManagementPartition != 0 || (_DWORD)v2 == 2 )
    {
      ExInitializeRundownProtection(&stru_140007228 + 18 * v2);
      *((_QWORD *)v3 - 1) = 0;
      *(_DWORD *)v3 = 0;
      *((_DWORD *)v3 - 4) = 1;
      KeInitializeEvent((PRKEVENT)(v3 + 8), SynchronizationEvent, 0);
    }
    v2 = (unsigned int)(v2 + 1);
    v3 += 144;
  }
  while ( (unsigned int)v2 <= 2 );
  if ( HbpIsCpuManagementPartition != 0 )
  {
    McGenEventRegister_EtwRegister();
    HbEvtpRegisterLocalDiagnosticsEtwProvider(DeferredContext);
    HbEvtpLogProcessorFeatures(0);
    HbEvtpLogSecFwStatus();
    HbEvtpLogHwWatchdogBootStatus();
    HbEvtpTraceMinrootConfig();
    if ( (int)HbEvtpCreateEventLog(DeferredContext) >= 0 )
    {
      byte_14000704A = 1;
      WinHvSetEventLogGroupSources(0, -1);
    }
    else
    {
      HbEvtpWriteEventLog(&HV_EVENTLOG_CREATE_GLOBAL_FAILED, 0, nullptr);
    }
  }
  result = HbEvtpInitializeSystemDiagLog(DeferredContext);
  if ( byte_140007049 != 0 || byte_14000704A != 0 )
  {
    KeInitializeDpc(&HbEvtpPeriodicTimerDpc, (PKDEFERRED_ROUTINE)HbEvtpTracePeriodicTimerDpcRoutine, DeferredContext);
    return KeSetTimerEx((PKTIMER)(DeferredContext + 96), (LARGE_INTEGER)64771072LL, 30000, &HbEvtpPeriodicTimerDpc);
  }
  return result;
}


// ==================== 0x14000f4dc: HbEvtpInitializeSystemDiagLog ====================
__int64 __fastcall HbEvtpInitializeSystemDiagLog(__int64 a1)
{
  int LogConfiguration; // eax
  __int64 v4; // rdi
  int PartitionProperty; // ebx
  __int64 Pool2; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int i; // esi
  __int64 v10; // rcx
  void *v11; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // esi
  bool v14; // zf
  __int64 v15; // rax
  PVOID v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // r14d
  unsigned int v22; // edx
  __int64 v23; // r10
  unsigned __int64 v24; // rsi
  __int64 v25; // r11
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  char *v29; // rax
  char *v30; // rdx
  void *v31; // rax
  PKTRIAGE_DUMP_DATA_ARRAY *v32; // rbx
  char *v33; // rcx
  char *v34; // rdx
  void *v35; // rcx
  PVOID *v36; // rcx
  unsigned int j; // esi
  __int64 v38; // r14
  void *v39; // rcx
  void *v40; // rcx
  __int64 v41; // [rsp+78h] [rbp+48h] BYREF
  __int64 v42; // [rsp+80h] [rbp+50h] BYREF

  v41 = 0;
  v42 = 0;
  if ( ExAcquireRundownProtection(&stru_140007348) == 0 )
    return 3221225635LL;
  LogConfiguration = HbEvtpGetLogConfiguration(2, &v42);
  v4 = v42;
  PartitionProperty = LogConfiguration;
  if ( LogConfiguration < 0 )
    goto LABEL_57;
  if ( *(_DWORD *)(v42 + 8) == 0 )
  {
    PartitionProperty = WinHvGetPartitionProperty(-1, 327718, &v41);
    if ( PartitionProperty < 0 )
      goto LABEL_57;
    if ( (_DWORD)v41 == 0 )
      goto LABEL_7;
    if ( (unsigned int)v41 <= 0x280 && (unsigned int)(HIDWORD(v41) - 1) <= 0x1FF )
    {
      P = (PVOID)ExAllocatePool2(258, (unsigned int)(HIDWORD(v41) << 12), 1967284808);
      if ( P == nullptr
        || (Pool2 = ExAllocatePool2(256, 112LL * (unsigned int)v41, 1967284808), *(_QWORD *)(v4 + 32) = Pool2,
                                                                                 Pool2 == 0)
        || (v7 = ExAllocatePool2(64, 8LL * (unsigned int)v41, 1967284808), *(_QWORD *)(v4 + 40) = v7, v7 == 0) )
      {
        PartitionProperty = -1073741670;
        goto LABEL_57;
      }
      v8 = v41;
      for ( i = 0; i < (unsigned int)v41; v8 = v41 )
      {
        ExInitializeRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v4 + 40) + 8LL * i));
        v10 = 112LL * i;
        *(_DWORD *)(v10 + *(_QWORD *)(v4 + 32) + 80) = 2;
        *(_DWORD *)(v10 + *(_QWORD *)(v4 + 32) + 84) = i++;
      }
      if ( HbpIsCpuManagementPartition != 0 )
      {
        v11 = (void *)ExAllocatePool2(64, 176, 1967284808);
        HbEvtpCrashdumpContext = v11;
        v12 = v11;
        if ( v11 != nullptr )
        {
          memset(v11, 0, 0xB0u);
          v12[3] = HIDWORD(v41);
          v12[4] = (unsigned int)(HIDWORD(v41) << 12);
        }
        v8 = v41;
      }
      v13 = 0;
      if ( v8 != 0 )
      {
        do
        {
          PartitionProperty = HbEvtpMapSystemDiagLogBuffer(*(_QWORD *)(v4 + 32) + 112LL * v13, HIDWORD(v41));
          if ( PartitionProperty < 0 )
            goto LABEL_57;
          if ( HbEvtpCrashdumpContext != nullptr )
            *(__m128i *)((char *)HbEvtpCrashdumpContext + 40) = _mm_add_epi64(
                                                                  *(__m128i *)((char *)HbEvtpCrashdumpContext + 24),
                                                                  *(__m128i *)((char *)HbEvtpCrashdumpContext + 40));
          v8 = v41;
        }
        while ( ++v13 < (unsigned int)v41 );
      }
      dword_1400073CC = -1;
      *(_DWORD *)(v4 + 8) = v8;
      *(_DWORD *)v4 = HIDWORD(v41);
      v14 = HbpIsCpuManagementPartition == 0;
      *(_DWORD *)(v4 + 4) = HIDWORD(v41) << 12;
      *(_DWORD *)(v4 + 12) = 0;
      *(_DWORD *)(v4 + 16) = 2;
      *(_DWORD *)(v4 + 48) = 1;
      qword_1400073C0 = 0;
      dword_1400073C8 = 0;
      if ( !v14 )
      {
        PartitionProperty = HbEvtpGetTlMetadataFromHvBinary(a1);
        if ( PartitionProperty < 0 )
        {
LABEL_57:
          if ( HbEvtpCrashdumpContext != nullptr )
          {
            ExFreePoolWithTag(HbEvtpCrashdumpContext, 0x75426248u);
            HbEvtpCrashdumpContext = nullptr;
          }
          if ( v4 != 0 && *(_QWORD *)(v4 + 32) != 0 )
          {
            for ( j = 0; j < (unsigned int)v41; ++j )
            {
              v38 = *(_QWORD *)(v4 + 32) + 112LL * j;
              if ( *(_QWORD *)v38 == 0 )
                break;
              MmUnmapLockedPages(*(PVOID *)v38, *(PMDL *)(v38 + 8));
              WinHvUnmapEventLogBuffer(2, j);
              if ( HbpIsCpuManagementPartition == 0 )
                MmFreePagesFromMdl(*(PMDL *)(v38 + 8));
            }
            v39 = *(void **)(v4 + 32);
            if ( v39 != nullptr )
            {
              ExFreePoolWithTag(v39, 0x75426248u);
              *(_QWORD *)(v4 + 32) = 0;
            }
            *(_DWORD *)(v4 + 8) = 0;
          }
          if ( P != nullptr )
          {
            ExFreePoolWithTag(P, 0x75426248u);
            P = nullptr;
          }
          v40 = *(void **)(v4 + 40);
          if ( v40 != nullptr )
          {
            ExFreePoolWithTag(v40, 0x75426248u);
            *(_QWORD *)(v4 + 40) = 0;
          }
          goto LABEL_73;
        }
      }
      byte_140007049 = 1;
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140007050);
      if ( HbEvtpCrashdumpContext != nullptr )
      {
        v15 = ExAllocatePool2(64, 16 * (*((_QWORD *)HbEvtpCrashdumpContext + 5) + 3LL), 1967284808);
        v16 = HbEvtpCrashdumpContext;
        *((_QWORD *)HbEvtpCrashdumpContext + 2) = v15;
        if ( v15 == 0 )
          goto LABEL_43;
        v17 = *((_QWORD *)v16 + 6);
        v18 = 0;
        *(_QWORD *)v15 = 0;
        v17 *= 2;
        *(_DWORD *)(v15 + 40) = v17;
        v19 = 2;
        *(_WORD *)(v15 + 10) = 0;
        *(_QWORD *)(v15 + 32) = 0;
        *(_DWORD *)(v15 + 44) = 0;
        *(_WORD *)(v15 + 8) = 8 * (((unsigned __int64)(v17 + 4095) >> 12) + 6);
        *(_WORD *)(*((_QWORD *)v16 + 2) + 10LL) |= 0x2002u;
        v20 = v41;
        v21 = HIDWORD(v41);
        do
        {
          v22 = 0;
          if ( v20 != 0 )
          {
            v23 = v21;
            do
            {
              v24 = 0;
              v25 = *(_QWORD *)(v4 + 32) + 112LL * v22;
              if ( v23 != 0 )
              {
                v26 = 8 * v18 + 48;
                v27 = 48;
                do
                {
                  ++v18;
                  ++v24;
                  v28 = *(_QWORD *)(v27 + *(_QWORD *)(v25 + 8));
                  v27 += 8;
                  *(_QWORD *)(v26 + *((_QWORD *)v16 + 2)) = v28;
                  v26 += 8;
                  v21 = HIDWORD(v41);
                  v23 = HIDWORD(v41);
                }
                while ( v24 < HIDWORD(v41) );
                v20 = v41;
              }
              ++v22;
            }
            while ( v22 < v20 );
          }
          --v19;
        }
        while ( v19 != 0 );
        v29 = (char *)MmMapLockedPagesSpecifyCache(*((PMDL *)v16 + 2), 0, MmCached, nullptr, 0, 0x40000020u);
        v30 = (char *)HbEvtpCrashdumpContext;
        *((_QWORD *)HbEvtpCrashdumpContext + 1) = v29;
        if ( v29 == nullptr )
          goto LABEL_43;
        *(_QWORD *)v30 = &v29[*((_QWORD *)v30 + 6)];
        v30[100] = 0;
        if ( KeRegisterBugCheckReasonCallback(
               (PKBUGCHECK_REASON_CALLBACK_RECORD)(v30 + 56),
               (PKBUGCHECK_REASON_CALLBACK_ROUTINE)HbEvtpSystemDiagLogCrashdumpCallback,
               KbCallbackSecondaryDumpData,
               (PUCHAR)"HbEvtpSystemDiagLogCrashdump") == 0 )
          goto LABEL_43;
        *((_BYTE *)HbEvtpCrashdumpContext + 104) = 1;
        v31 = (void *)ExAllocatePool2(64, 96, 1967284808);
        v32 = (PKTRIAGE_DUMP_DATA_ARRAY *)HbEvtpCrashdumpContext;
        *((_QWORD *)HbEvtpCrashdumpContext + 21) = v31;
        if ( v31 == nullptr )
          goto LABEL_43;
        memset(v31, 0, 0x60u);
        PartitionProperty = KeInitializeTriageDumpDataArray(v32[21], 0x60u);
        if ( PartitionProperty >= 0
          && (v33 = (char *)HbEvtpCrashdumpContext,
              *((_BYTE *)HbEvtpCrashdumpContext + 156) = 0,
              KeRegisterBugCheckReasonCallback(
                (PKBUGCHECK_REASON_CALLBACK_RECORD)(v33 + 112),
                (PKBUGCHECK_REASON_CALLBACK_ROUTINE)HbEvtpTriageDumpDataCrashdumpCallback,
                KbCallbackTriageDumpData,
                (PUCHAR)"HbEvtpTriageDumpDataCrashdump") != 0) )
        {
          *((_BYTE *)HbEvtpCrashdumpContext + 160) = 1;
        }
        else
        {
LABEL_43:
          v34 = (char *)HbEvtpCrashdumpContext;
          PartitionProperty = 0;
          if ( HbEvtpCrashdumpContext != nullptr )
          {
            if ( *((_BYTE *)HbEvtpCrashdumpContext + 104) != 0 )
            {
              KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)HbEvtpCrashdumpContext + 56));
              v34 = (char *)HbEvtpCrashdumpContext;
              *((_BYTE *)HbEvtpCrashdumpContext + 104) = 0;
            }
            if ( v34[160] != 0 )
            {
              KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)(v34 + 112));
              v34 = (char *)HbEvtpCrashdumpContext;
              *((_BYTE *)HbEvtpCrashdumpContext + 160) = 0;
            }
            v35 = *((void **)v34 + 1);
            if ( v35 != nullptr )
              MmUnmapLockedPages(v35, *((PMDL *)v34 + 2));
            v36 = (PVOID *)HbEvtpCrashdumpContext;
            if ( *((_QWORD *)HbEvtpCrashdumpContext + 2) != 0 )
            {
              ExFreePoolWithTag(*((PVOID *)HbEvtpCrashdumpContext + 2), 0x75426248u);
              v36 = (PVOID *)HbEvtpCrashdumpContext;
              *((_QWORD *)HbEvtpCrashdumpContext + 2) = 0;
            }
            if ( v36[21] != nullptr )
            {
              ExFreePoolWithTag(v36[21], 0x75426248u);
              v36 = (PVOID *)HbEvtpCrashdumpContext;
              *((_QWORD *)HbEvtpCrashdumpContext + 21) = 0;
            }
            ExFreePoolWithTag(v36, 0x75426248u);
            HbEvtpCrashdumpContext = nullptr;
          }
        }
        goto LABEL_73;
      }
LABEL_7:
      PartitionProperty = 0;
LABEL_73:
      ExReleaseRundownProtection(&stru_140007348);
      return (unsigned int)PartitionProperty;
    }
  }
  PartitionProperty = -1073741811;
  goto LABEL_57;
}


// ==================== 0x14000fb94: HbEvtpLocalDiagWriteBufferList ====================
__int64 __fastcall HbEvtpLocalDiagWriteBufferList(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  int v4; // ebp
  __int64 v8; // r10
  _QWORD *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r12d
  __int64 v12; // r9
  int v13; // eax
  __int64 *v14; // r8

  v3 = *(_QWORD *)(a1 + 328);
  v4 = 0;
  if ( (unsigned __int64)(v3 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    HbpTraceFault(0, (__int64)"HbEvtpLocalDiagWriteBufferList", "Invalid cached logger ID (0x%x)", v3);
  }
  else if ( HbEvtpLocalDiagnosticsDisableSession == 0 || *(_DWORD *)(a2 + 48) != 1 )
  {
    while ( a3 != -1 )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(a2 + 40) + 8LL * a3)) == 0 )
        goto LABEL_13;
      v8 = *(_QWORD *)(a2 + 136);
      v9 = (_QWORD *)(*(_QWORD *)(a2 + 32) + 112LL * a3);
      v10 = *v9;
      v11 = *(_DWORD *)(*v9 + 56LL);
      v12 = *(unsigned __int16 *)(*v9 + 40LL);
      if ( *(_DWORD *)(a2 + 48) == 1 || *(_DWORD *)(v10 + 60) <= (unsigned int)(*(_DWORD *)(v8 + 4 * v12) + 1) )
      {
        v13 = *(_DWORD *)(v10 + 60);
        v14 = (__int64 *)(*(_QWORD *)(a2 + 32) + 112LL * a3);
        *(_DWORD *)(v8 + 4 * v12) = v13;
        v4 = HbEvtpLocalDiagWriteBuffer(a1, a2, v14);
        if ( v4 < 0 )
          goto LABEL_13;
      }
      else
      {
        *(_DWORD *)(v10 + 56) = -1;
        HbEvtpLocalDiagInsertOutOfOrderBufferInList(a2, v9);
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(a2 + 40) + 8LL * a3));
      }
      a3 = v11;
    }
    return (unsigned int)v4;
  }
  if ( a3 != -1 )
LABEL_13:
    HbEvtpLocalDiagReleaseBufferList(a2, a3);
  return (unsigned int)v4;
}


// ==================== 0x14000fcd0: HbEvtpLocalDiagnosticsBufferCompletedCallback ====================
void __fastcall HbEvtpLocalDiagnosticsBufferCompletedCallback(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rbx

  v3 = a3;
  v4 = (_DWORD *)(qword_1400072C0 + 112LL * a3);
  *(_DWORD *)(*(_QWORD *)v4 + 44LL) = 4;
  WinHvReleaseEventLogBuffer(1);
  v4[22] = 0;
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(qword_1400072C8 + 8 * v3));
}


// ==================== 0x14000fd40: HbEvtpLocalDiagnosticsEtwCallback ====================
void __fastcall HbEvtpLocalDiagnosticsEtwCallback(__int64 a1, char a2, unsigned __int16 *Buffer, __int64 a4)
{
  BOOL v7; // edi
  char v8; // bp
  int v9; // eax
  int LocalDiagnosticsEventLog; // eax
  int v11; // eax
  int v12; // r9d
  int v13; // esi
  __int64 v14; // r9
  ULONG RequiredLength; // [rsp+30h] [rbp-78h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+38h] [rbp-70h] BYREF
  __int128 TraceInformation; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h]

  Timeout.QuadPart = 0;
  RequiredLength = 0;
  TraceInformation = 0;
  v18 = 0;
  v7 = false;
  if ( WmiQueryTraceInformation(TraceSessionSettingsClass, &TraceInformation, 0x20u, &RequiredLength, Buffer) >= 0 )
    v7 = (v18 & 0x400) != 0;
  KeWaitForSingleObject((PVOID)(a4 + 208), Executive, 0, 0, nullptr);
  ExAcquireFastMutex(&FastMutex);
  if ( ExAcquireRundownProtection(&RunRef) == 0 )
    goto LABEL_30;
  v8 = 1;
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v12 = *(_DWORD *)(a4 + 336);
      if ( v12 == 2 )
      {
        v13 = HbpEvtpFlushEventLog(1);
        if ( v13 < 0 )
          goto LABEL_28;
        if ( v7 )
        {
          *(_DWORD *)(a4 + 336) = 3;
          Timeout.QuadPart = -300000000;
          KeWaitForSingleObject(&HbEvtpCompleteBufferAsyncEvent, Executive, 0, 0, &Timeout);
          *(_DWORD *)(a4 + 336) = 2;
        }
      }
      else
      {
        if ( v12 == 1 )
          goto LABEL_29;
        HbpTraceFault(0, (__int64)"HbEvtpLocalDiagnosticsEtwCallback", "Invalid state for CAPTURE_STATE: %d", v12);
        v13 = -1073741436;
      }
      if ( v13 < 0 )
        goto LABEL_28;
    }
    else if ( a2 == 0 )
    {
      v14 = *(unsigned int *)(a4 + 336);
      if ( (_DWORD)v14 == 2 )
      {
        ExReleaseRundownProtection(&RunRef);
        *(_DWORD *)(a4 + 336) = 1;
        v8 = 0;
        if ( (int)HbEvtpDeleteEventLog(a4, 1u) >= 0 )
          goto LABEL_30;
        HbpTraceFault(
          0,
          (__int64)"HbEvtpLocalDiagnosticsEtwCallback",
          "Invalid state for CAPTURE_STATE: %d",
          *(unsigned int *)(a4 + 336));
        goto LABEL_28;
      }
      if ( (_DWORD)v14 != 1 )
      {
        HbpTraceFault(0, (__int64)"HbEvtpLocalDiagnosticsEtwCallback", "Invalid state for DISABLE_PROVIDER: %d", v14);
        goto LABEL_28;
      }
    }
LABEL_29:
    ExReleaseRundownProtection(&RunRef);
    goto LABEL_30;
  }
  v9 = *(_DWORD *)(a4 + 336);
  if ( v9 != 1 )
  {
    if ( v9 != 2 )
      goto LABEL_28;
LABEL_11:
    *(_QWORD *)(a4 + 328) = *Buffer;
    v11 = HbEvtpSetLocalDiagnosticsEventSources(Buffer);
    if ( v11 < 0 )
    {
      HbpTraceFault(
        1,
        (__int64)"HbEvtpLocalDiagnosticsEtwCallback",
        "Error 0x%x updating event sources",
        (unsigned int)v11);
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  HbEvtpLocalDiagnosticsDisableSession = 0;
  LocalDiagnosticsEventLog = HbEvtpCreateLocalDiagnosticsEventLog((PVOID)a4, Buffer);
  if ( LocalDiagnosticsEventLog >= 0 )
  {
    *(_DWORD *)(a4 + 336) = 2;
    goto LABEL_11;
  }
  if ( LocalDiagnosticsEventLog != -1073741738 )
    HbpTraceFault(
      0,
      (__int64)"HbEvtpLocalDiagnosticsEtwCallback",
      "Failed to create local diagnostics log with code 0x%x",
      (unsigned int)LocalDiagnosticsEventLog);
LABEL_28:
  HbEvtpWriteEventLog(&HV_EVENTLOG_ENABLE_ETW_TRACE_FAILED, 0, nullptr);
  if ( v8 != 0 )
    goto LABEL_29;
LABEL_30:
  KeReleaseMutex((PRKMUTEX)(a4 + 208), 0);
  ExReleaseFastMutex(&FastMutex);
}


// ==================== 0x14001001c: HbEvtpLogGlobalSystemEvent ====================
int __fastcall HbEvtpLogGlobalSystemEvent(__int64 a1)
{
  ULONGLONG v2; // rcx
  const EVENT_DESCRIPTOR *v3; // r9
  unsigned __int64 v4; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-58h] BYREF

  v2 = a1 + 16;
  switch ( *(_WORD *)(a1 + 6) )
  {
    case 0x2103:
      v3 = (const EVENT_DESCRIPTOR *)&HV_EVENTLOG_PARTITION_CREATION_FAILED;
      break;
    case 0x3106:
      LODWORD(v4) = HbpLogHypervisorMsrEvent(
                      *(_DWORD *)v2,
                      *(unsigned __int8 *)(v2 + 8),
                      *(_QWORD *)(v2 + 16),
                      *(unsigned __int16 *)(v2 + 24),
                      *(_QWORD *)(v2 + 32));
      return v4;
    case 0x4101:
      v3 = (const EVENT_DESCRIPTOR *)&HV_EVENTLOG_PARTITION_CREATED;
      break;
    case 0x4102:
      v3 = &HV_EVENTLOG_PARTITION_DELETED;
      break;
    default:
      return v4;
  }
  v4 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 4) - 16) >> 3;
  if ( (_DWORD)v4 == 1 )
  {
    UserData.Reserved = 0;
    UserData.Ptr = v2;
    UserData.Size = 8;
    LODWORD(v4) = HbEvtpWriteEventLog(v3, 1u, &UserData);
  }
  return v4;
}


// ==================== 0x1400100e4: HbEvtpLogHwWatchdogBootStatus ====================
__int64 HbEvtpLogHwWatchdogBootStatus()
{
  __int64 result; // rax
  int v1; // r8d
  int v2; // r9d
  int v3; // [rsp+30h] [rbp-58h] BYREF
  __int64 v4; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+40h] [rbp-48h] BYREF
  __int64 v6[5]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+70h] [rbp-18h]
  int v8; // [rsp+74h] [rbp-14h]

  v4 = 0;
  v3 = 19;
  result = WinHvGetSystemInformation(3, &v3, 4, &v4, 8, 0);
  if ( (int)result >= 0 && v4 != 0 )
  {
    if ( (Microsoft_Windows_Hyper_V_HypervisorEnableBits & 4) != 0 )
      result = McTemplateK0_EtwWriteTransfer();
    if ( (unsigned int)dword_140007088 > 5 )
    {
      result = tlgKeywordOn(&dword_140007088, 0x400000000000LL);
      if ( (_BYTE)result != 0 )
      {
        v8 = 0;
        v6[4] = (__int64)&v5;
        v5 = 0x1000000;
        v7 = 8;
        return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007088, (int)&dword_140005DCB, v1, v2, 3u, (__int64)v6);
      }
    }
  }
  return result;
}


// ==================== 0x1400101d4: HbEvtpLogProcessorFeatures ====================
__int64 __fastcall HbEvtpLogProcessorFeatures(char a1)
{
  unsigned __int8 v1; // bl
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  void *v8; // rdx
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int128 v12; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0;
  v11 = 0;
  v1 = 0;
  v10 = 0;
  v12 = 0;
  while ( v1 < 2u )
  {
    result = WinHvGetPartitionProperty(-1, (unsigned int)v1 + 393226, &v11);
    if ( (int)result < 0 )
      return result;
    v4 = v1++;
    *((_QWORD *)&v12 + v4) = v11;
  }
  result = WinHvGetPartitionProperty(-1, 393219, &v9);
  if ( (int)result >= 0 )
  {
    v9 *= 8;
    result = WinHvGetPartitionProperty(-1, 393218, &v10);
    if ( (int)result >= 0 )
    {
      if ( a1 != 0 )
      {
        if ( (byte_140007479 & 2) == 0 )
          return result;
        v8 = &HV_EVENTLOG_RUNTIME_HOST_PROCESSOR_FEATURES_V1;
      }
      else
      {
        if ( (Microsoft_Windows_Hyper_V_HypervisorEnableBits & 0x40) == 0 )
          return result;
        v8 = &HV_EVENTLOG_HOST_PROCESSOR_FEATURES_V1;
      }
      return McTemplateK0uIR0iq_EtwWriteTransfer(v5, (_DWORD)v8, v6, v7, (__int64)&v12, v10, v9);
    }
  }
  return result;
}


// ==================== 0x140010300: HbEvtpLogSecFwStatus ====================
__int64 HbEvtpLogSecFwStatus()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 15;
  v10 = 0;
  result = WinHvGetSystemInformation(3, &v9, 4, &v10, 8, 0);
  if ( (int)result >= 0 )
  {
    v4 = v10;
    if ( (_DWORD)v10 != 0 )
    {
      if ( (Microsoft_Windows_Hyper_V_HypervisorEnableBits & 0x10) != 0 )
        McTemplateK0q_EtwWriteTransfer(v2, v1, v3, (unsigned int)v10);
      v9 = 14;
      result = WinHvGetSystemInformation(3, &v9, 4, &v10, 8, 0);
      if ( (int)result >= 0 )
      {
        v8 = v10;
        if ( (Microsoft_Windows_Hyper_V_HypervisorEnableBits & 0x10) != 0 )
          McTemplateK0x_EtwWriteTransfer(v6, v5, v7, v10);
        return HbEvtpSecFwUpdateRegistry(v4, v8);
      }
    }
  }
  return result;
}


// ==================== 0x1400103c8: HbEvtpMapSystemDiagLogBuffer ====================
__int64 __fastcall HbEvtpMapSystemDiagLogBuffer(__int64 a1, unsigned int a2)
{
  PMDL *v2; // rdi
  __int64 v3; // rbp
  char v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  PVOID v10; // rax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  v2 = (PMDL *)(a1 + 8);
  v3 = a2;
  v5 = 0;
  v6 = HbEvtpAllocateAndInitializeEventLogMdl(a2, a1 + 8);
  v7 = v6;
  if ( v6 < 0 )
  {
    HbpTraceFault(
      0,
      (__int64)"HbEvtpMapSystemDiagLogBuffer",
      "0x%x - HbEvtpAllocateAndInitializeEventLogMdl failed",
      (unsigned int)v6);
    goto LABEL_14;
  }
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() == 0
    || (v5 = 1, byte_140007048 != 0) )
  {
    v9 = WinHvMapEventLogBuffer(2, *(unsigned int *)(a1 + 84), &(*v2)[1]);
    v7 = v9;
    if ( v9 < 0 )
    {
      HbpTraceFault(
        0,
        (__int64)"HbEvtpMapSystemDiagLogBuffer",
        "0x%x - WinHvMapEventLogBuffer failed",
        (unsigned int)v9);
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)v3 > 0x1FE )
    {
      v7 = 0xC000000D;
      goto LABEL_14;
    }
    v8 = WinHvMapPartitionEventLogBuffer(2, *(unsigned int *)(a1 + 84), v3, &(*v2)[1], &v12);
    v7 = v8;
    if ( v8 < 0 )
    {
      HbpTraceFault(
        0,
        (__int64)"HbEvtpMapSystemDiagLogBuffer",
        "0x%x - WinHvMapPartitionEventLogBuffer failed",
        (unsigned int)v8);
      goto LABEL_14;
    }
  }
  v10 = MmMapLockedPagesSpecifyCache(*v2, 0, MmCached, nullptr, 0, 0x40000020u);
  *(_QWORD *)a1 = v10;
  if ( v10 != nullptr )
    return v7;
  HbpTraceFault(0, (__int64)"HbEvtpMapSystemDiagLogBuffer", "MmMapLockedPagesSpecifyCache failed");
  v7 = 0xC000009A;
  WinHvUnmapEventLogBuffer(2, *(unsigned int *)(a1 + 84));
LABEL_14:
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( v5 != 0 )
      HbEvtpFreeEventLogMdl(v2);
  }
  else if ( *v2 != nullptr )
  {
    ExFreePoolWithTag(*v2, 0x75426248u);
    *v2 = nullptr;
  }
  return v7;
}


// ==================== 0x140010550: HbEvtpProcessSystemDiagLogEntry ====================
void __fastcall HbEvtpProcessSystemDiagLogEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v3; // edx
  char *v4; // r10
  int v5; // r8d
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  const int *v8; // rdx
  __int64 v9; // rbx
  PVOID v10; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-31h] BYREF
  char *v13; // [rsp+58h] [rbp-21h]
  __int64 v14; // [rsp+60h] [rbp-19h]
  char *v15; // [rsp+68h] [rbp-11h]
  unsigned int v16; // [rsp+70h] [rbp-9h]
  int v17; // [rsp+74h] [rbp-5h]
  __int64 v18[4]; // [rsp+80h] [rbp+7h] BYREF
  const char *v19; // [rsp+A0h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+2Fh]
  PVOID *v21; // [rsp+B0h] [rbp+37h]
  __int64 v22; // [rsp+B8h] [rbp+3Fh]

  EventDescriptor = 0;
  if ( (unsigned int)*((unsigned __int16 *)P + 2) - 16 >= 0x10 )
  {
    v3 = *((unsigned __int16 *)P + 2) - 32;
    v4 = (char *)P + 32;
    v5 = (unsigned __int8)BYTE2(*((_OWORD *)P + 1)) << 16;
    v6 = _mm_cvtsi128_si32(*((__m128i *)P + 1));
    EventDescriptor = *((EVENT_DESCRIPTOR *)P + 1);
    LODWORD(a3) = v6 | v5;
    v7 = *(unsigned int *)P;
    if ( (_DWORD)a3 == 0xFFFFFF )
    {
      if ( v3 >= (unsigned int)v7 )
      {
        a3 = (unsigned __int16 *)((char *)P + 32);
        v4 += v7;
        v3 -= v7;
LABEL_11:
        UserData.Ptr = (ULONGLONG)a3;
        v13 = (char *)P + 8;
        UserData.Size = v7;
        v16 = v3;
        UserData.Reserved = 1;
        v14 = 0x300000008LL;
        EventDescriptor.Id = 0;
        EventDescriptor.Version = 0;
        v15 = v4;
        v17 = 0;
        EtwWrite(RegHandle, &EventDescriptor, nullptr, 3u, &UserData);
        return;
      }
    }
    else
    {
      if ( (_DWORD)v7 != dword_1400073E8 )
      {
        if ( (unsigned int)dword_140007050 <= 5 )
          return;
        v20 = 29;
        v19 = "Event with invalid timestamp";
        v8 = (const int *)&unk_140005E86;
        LODWORD(v10) = v7;
        v22 = 4;
        goto LABEL_14;
      }
      if ( (unsigned __int64)(unsigned int)((_DWORD)a3 + 4) <= *((_QWORD *)&MaxDataSize + 1) )
      {
        v9 = (unsigned int)a3;
        a3 = (unsigned __int16 *)((unsigned int)a3 + *(_QWORD *)&MaxDataSize);
        v7 = *a3;
        if ( (unsigned int)v7 >= 4 && (unsigned __int64)(v9 + v7) <= *((_QWORD *)&MaxDataSize + 1) )
          goto LABEL_11;
      }
    }
  }
  if ( (unsigned int)dword_140007050 <= 5 )
    return;
  v20 = 14;
  v19 = "Invalid event";
  v8 = &dword_140005D93;
  v10 = P;
  v22 = 8;
LABEL_14:
  v21 = &v10;
  tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007050, (int)v8, (int)a3, (int)P, 4u, (__int64)v18);
}


// ==================== 0x140010724: HbEvtpRegisterLocalDiagnosticsEtwProvider ====================
NTSTATUS __fastcall HbEvtpRegisterLocalDiagnosticsEtwProvider(__int64 a1)
{
  KeInitializeEvent(&HbEvtpCompleteBufferAsyncEvent, SynchronizationEvent, 0);
  EtwRegisterClassicProvider(
    &HbEvtpLocalDiagnosticsEventsGuid,
    0,
    HbEvtpLocalDiagnosticsEtwCallback,
    a1,
    &HbEvtpLocalDiagnosticsEventsHandle);
  return EtwSetInformation(
           HvBootDriverControlGuid_Context,
           EventProviderSetTraits,
           &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
           (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
}


// ==================== 0x1400107a8: HbEvtpSecFwUpdateRegistry ====================
__int64 __fastcall HbEvtpSecFwUpdateRegistry(int a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+98h] [rbp+28h] BYREF
  int Data; // [rsp+A0h] [rbp+30h] BYREF
  void *KeyHandle; // [rsp+A8h] [rbp+38h] BYREF

  v6 = a2;
  KeyHandle = nullptr;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  Data = 0;
  ObjectAttributes.RootDirectory = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)aFh;
  ObjectAttributes.Attributes = 576;
  v3 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, nullptr, 0, nullptr);
  if ( v3 >= 0 )
  {
    Data = a1;
    v3 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
    if ( v3 >= 0 )
      v3 = ZwSetValueKey(KeyHandle, &stru_1400070F0, 0, 0xBu, &v6, 8u);
  }
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return (unsigned int)v3;
}


// ==================== 0x1400108b4: HbEvtpSetLocalDiagnosticsEventSources ====================
__int64 __fastcall HbEvtpSetLocalDiagnosticsEventSources(__int64 a1)
{
  _DWORD *v1; // r15
  _DWORD *v2; // rdi
  __int64 v3; // r14
  int v4; // r12d
  unsigned int v5; // r13d
  NTSTATUS v6; // ebx
  _DWORD *Pool2; // rsi
  _DWORD *v8; // rbx
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+40h] BYREF
  void *KeyHandle; // [rsp+A8h] [rbp+48h] BYREF

  v1 = nullptr;
  v2 = nullptr;
  v3 = *(_QWORD *)(a1 + 4);
  KeyHandle = nullptr;
  ResultLength = 0;
  v4 = 0;
  v5 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( (v3 & 1) == 0 || (v3 & 0xFE) != 6 )
  {
    v6 = WinHvSetEventLogGroupSources(1, v3);
    goto LABEL_24;
  }
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1400070D0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v6 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v6 < 0 )
    goto LABEL_24;
  Pool2 = (_DWORD *)ExAllocatePool2(258, 272, 1967284808);
  if ( Pool2 == nullptr )
  {
    v6 = -1073741670;
    goto LABEL_24;
  }
  if ( ZwQueryValueKey(KeyHandle, &stru_140007110, KeyValuePartialInformation, Pool2, 0x110u, &ResultLength) < 0 )
  {
    ExFreePoolWithTag(Pool2, 0x75426248u);
    Pool2 = nullptr;
    v8 = nullptr;
    goto LABEL_11;
  }
  if ( Pool2[1] == 3 )
  {
    v5 = Pool2[2];
    v8 = Pool2 + 3;
LABEL_11:
    v2 = (_DWORD *)ExAllocatePool2(258, 272, 1967284808);
    if ( v2 == nullptr )
    {
      v6 = -1073741670;
      goto LABEL_19;
    }
    if ( ZwQueryValueKey(KeyHandle, &stru_1400070C0, KeyValuePartialInformation, v2, 0x110u, &ResultLength) >= 0 )
    {
      if ( v2[1] != 3 )
      {
        v6 = -1073741788;
        goto LABEL_19;
      }
      v4 = v2[2];
      v1 = v2 + 3;
    }
    else
    {
      ExFreePoolWithTag(v2, 0x75426248u);
      v2 = nullptr;
    }
    v6 = WinHvSetEventLogGranularSources(1, v3, v8, v5, v1, v4);
LABEL_19:
    if ( Pool2 == nullptr )
      goto LABEL_21;
    goto LABEL_20;
  }
  v6 = -1073741788;
LABEL_20:
  ExFreePoolWithTag(Pool2, 0x75426248u);
LABEL_21:
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x75426248u);
LABEL_24:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return (unsigned int)v6;
}


// ==================== 0x140010b30: HbEvtpSystemDiagLogTraceLoggingCallback ====================
void __fastcall HbEvtpSystemDiagLogTraceLoggingCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        struct _IO_REMOVE_LOCK *Tag)
{
  __int64 v8; // rcx

  if ( IoAcquireRemoveLockEx(Tag + 2, Tag, File, 1u, 0x20u) >= 0 )
  {
    if ( a2 == 1 )
    {
      HbEvtpScheduleSystemDiagLogWorkItem(Tag);
    }
    else if ( a2 == 2 )
    {
      LOBYTE(v8) = 1;
      HbEvtpProcessSystemDiagLog(v8);
    }
    IoReleaseRemoveLockEx(Tag + 2, Tag, 0x20u);
  }
}


// ==================== 0x140010bc0: HbEvtpTraceMinrootConfig ====================
__int64 HbEvtpTraceMinrootConfig()
{
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v1; // rbx
  NTSTATUS v2; // edi
  int v3; // r8d
  int v4; // r9d
  int v5; // ecx
  unsigned int v6; // esi
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx
  _WORD v11[2]; // [rsp+38h] [rbp-79h] BYREF
  int v12; // [rsp+3Ch] [rbp-75h] BYREF
  ULONG ReturnLength; // [rsp+40h] [rbp-71h] BYREF
  int v14; // [rsp+44h] [rbp-6Dh] BYREF
  int v15; // [rsp+48h] [rbp-69h] BYREF
  int v16; // [rsp+4Ch] [rbp-65h] BYREF
  __int64 v17; // [rsp+50h] [rbp-61h] BYREF
  __int64 v18[4]; // [rsp+58h] [rbp-59h] BYREF
  int *v19; // [rsp+78h] [rbp-39h]
  __int64 v20; // [rsp+80h] [rbp-31h]
  int *v21; // [rsp+88h] [rbp-29h]
  __int64 v22; // [rsp+90h] [rbp-21h]
  unsigned __int16 *v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  __int64 *v25; // [rsp+A8h] [rbp-9h]
  __int64 v26; // [rsp+B0h] [rbp-1h]
  int *v27; // [rsp+B8h] [rbp+7h]
  __int64 v28; // [rsp+C0h] [rbp+Fh]
  int *v29; // [rsp+C8h] [rbp+17h]
  __int64 v30; // [rsp+D0h] [rbp+1Fh]
  __int64 *v31; // [rsp+D8h] [rbp+27h]
  __int64 v32; // [rsp+E0h] [rbp+2Fh]

  ReturnLength = 0;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(258, 17048, 1967284808);
  v1 = Pool2;
  if ( Pool2 != nullptr )
  {
    v2 = ZwQuerySystemInformation(
           MaxSystemInfoClass|SystemProcessorPerformanceInformation|0x80,
           Pool2,
           0x4298u,
           &ReturnLength);
    if ( v2 >= 0 )
    {
      if ( ReturnLength == 17048 )
      {
        if ( (unsigned int)dword_140007088 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140007088, 0x400000000000LL) != 0 )
        {
          v5 = v1[4];
          v14 = *(_DWORD *)v1;
          v19 = &v14;
          v15 = *((_DWORD *)v1 + 1);
          v21 = &v15;
          v23 = v11;
          v25 = (__int64 *)(v1 + 6);
          v16 = *((_DWORD *)v1 + 35);
          v27 = &v16;
          v12 = *((_DWORD *)v1 + 36);
          v29 = &v12;
          v11[0] = v5;
          v31 = &v17;
          v26 = (unsigned int)(2 * v5);
          v20 = 4;
          v22 = 4;
          v24 = 2;
          v28 = 4;
          v30 = 4;
          v17 = 0x2000000;
          v32 = 8;
          tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007088, (int)&dword_140005E06, v3, v4, 9u, (__int64)v18);
        }
        if ( *((_DWORD *)v1 + 37) != 0 )
        {
          v6 = 0;
          do
          {
            if ( (unsigned int)dword_140007088 > 5
              && (unsigned __int8)tlgKeywordOn(&dword_140007088, 0x400000000000LL) != 0 )
            {
              v9 = 132LL * v6;
              v20 = 4;
              v22 = 2;
              v24 = 256;
              v17 = 0x2000000;
              v12 = *(_DWORD *)&v1[v9 + 76];
              v19 = &v12;
              v11[0] = 32;
              v21 = (int *)v11;
              v26 = 8;
              v23 = &v1[v9 + 80];
              v25 = &v17;
              tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007088, (int)&dword_140005F14, v7, v8, 6u, (__int64)v18);
            }
            ++v6;
          }
          while ( v6 < *((_DWORD *)v1 + 37) );
        }
      }
      else
      {
        v2 = -1073741306;
      }
    }
    ExFreePoolWithTag(v1, 0x75426248u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v2;
}


// ==================== 0x140010e64: HbEvtpWaitUntilAllBuffersAreFree ====================
__int64 __fastcall HbEvtpWaitUntilAllBuffersAreFree(__int64 a1, unsigned int a2)
{
  int LogConfiguration; // edi
  int v5; // eax
  __int64 v6; // rsi
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0;
  if ( a2 == 2 )
    return 0;
  LogConfiguration = HbEvtpGetLogConfiguration(a2, &v11);
  if ( LogConfiguration >= 0 )
  {
    if ( a2 == 1 )
      HbEvtpLocalDiagnosticsDisableSession = 1;
    LogConfiguration = WinHvSetEventLogGroupSources(a2, 0);
    if ( LogConfiguration >= 0 )
    {
      v5 = HbpEvtpFlushEventLog(a2);
      v6 = v11;
      v7 = 0;
      v8 = 0;
      Interval.QuadPart = -500000;
      for ( LogConfiguration = v5; (unsigned int)v8 < *(_DWORD *)(v6 + 8); v8 = (unsigned int)(v8 + 1) )
      {
        v9 = *(_QWORD *)(v6 + 32);
        v10 = 112LL * (unsigned int)v8;
        if ( *(_DWORD *)(*(_QWORD *)(v10 + v9) + 44LL) != 1 )
        {
          do
          {
            if ( v7 >= 0x258 )
              break;
            KeDelayExecutionThread(0, 0, &Interval);
            ++v7;
          }
          while ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 112LL * (unsigned int)v8) + 44LL) != 1 );
        }
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 112LL * (unsigned int)v8) + 44LL) != 1 )
        {
          HbpTraceFault(
            0,
            (__int64)"HbEvtpWaitUntilAllBuffersAreFree",
            "Timeout waiting for buffer %d to be freed (owned by ETW: %d)",
            v8,
            *(_DWORD *)(v10 + v9 + 88));
          if ( *(_DWORD *)(*(_QWORD *)(v6 + 32) + v10 + 88) != 0 )
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v11 + 40) + 8 * v8));
        }
      }
    }
  }
  return (unsigned int)LogConfiguration;
}


// ==================== 0x140010fb8: HbpEvtpFlushEventLog ====================
__int64 __fastcall HbpEvtpFlushEventLog(unsigned int a1)
{
  int v2; // edx
  ULONGLONG Ptr; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  int LogConfiguration; // [rsp+20h] [rbp-20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-18h] BYREF

  UserData.Ptr = 0;
  LogConfiguration = HbEvtpGetLogConfiguration(a1, &UserData);
  v2 = LogConfiguration;
  if ( LogConfiguration >= 0 )
  {
    Ptr = UserData.Ptr;
    if ( *(_DWORD *)(UserData.Ptr + 8) != 0 && *(_QWORD *)(UserData.Ptr + 32) != 0 )
    {
      if ( *(_DWORD *)(UserData.Ptr + 48) == 1 )
      {
        v2 = WinHvFlushEventLogBuffer(a1, 0);
        LogConfiguration = v2;
      }
      else
      {
        v4 = 0;
        do
        {
          v5 = WinHvFlushEventLogBuffer(a1, v4);
          v2 = 0;
          if ( v5 != -1070268408 )
            v2 = v5;
          if ( v2 >= 0 )
            v2 = LogConfiguration;
          else
            LogConfiguration = v2;
          ++v4;
        }
        while ( v4 < *(_DWORD *)(Ptr + 8) );
      }
    }
    else
    {
      v2 = -1073741811;
      LogConfiguration = -1073741811;
    }
  }
  if ( v2 < 0 )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)&LogConfiguration;
    UserData.Size = 4;
    HbEvtpWriteEventLog(&HV_EVENTLOG_FLUSH_FAILED, 1u, &UserData);
    return (unsigned int)LogConfiguration;
  }
  return (unsigned int)v2;
}


// ==================== 0x1400110bc: HbpLogHypervisorMsrAccessGlobalEvent ====================
NTSTATUS __fastcall HbpLogHypervisorMsrAccessGlobalEvent(
        int a1,
        char a2,
        __int64 a3,
        __int16 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-71h] BYREF
  char *v12; // [rsp+38h] [rbp-61h]
  __int64 v13; // [rsp+40h] [rbp-59h]
  __int64 *v14; // [rsp+48h] [rbp-51h]
  __int64 v15; // [rsp+50h] [rbp-49h]
  __int16 *v16; // [rsp+58h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-39h]
  char *v18; // [rsp+68h] [rbp-31h]
  __int64 v19; // [rsp+70h] [rbp-29h]
  char *v20; // [rsp+78h] [rbp-21h]
  __int64 v21; // [rsp+80h] [rbp-19h]
  char *v22; // [rsp+88h] [rbp-11h]
  __int64 v23; // [rsp+90h] [rbp-9h]
  char *v24; // [rsp+98h] [rbp-1h]
  __int64 v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  int v28; // [rsp+B4h] [rbp+1Bh]
  int v29; // [rsp+D8h] [rbp+3Fh] BYREF
  char v30; // [rsp+E0h] [rbp+47h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+4Fh] BYREF
  __int16 v32; // [rsp+F0h] [rbp+57h] BYREF

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v29 = a1;
  UserData.Ptr = (ULONGLONG)&v29;
  *(_QWORD *)&UserData.Size = 4;
  v12 = &v30;
  v14 = &v31;
  v16 = &v32;
  v18 = &a5;
  v20 = &a6;
  v22 = &a7;
  v24 = &a8;
  v9 = -1;
  v13 = 1;
  v15 = 8;
  v17 = 2;
  v19 = 8;
  v21 = 8;
  v23 = 4;
  v25 = 4;
  v26 = a9;
  do
    ++v9;
  while ( *(_BYTE *)(a9 + v9) != 0 );
  v28 = 0;
  return HbEvtpWriteEventLog(&HV_EVENTLOG_RESTRICTED_MSR_ACCESS, 9u, &UserData);
}


// ==================== 0x1400111bc: HbpLogHypervisorMsrAccessTelemetryEvent ====================
void __fastcall HbpLogHypervisorMsrAccessTelemetryEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9)
{
  __int16 v10; // r9
  __int64 v11; // r10
  char v12; // r11
  int v13; // r8d
  int v14; // r9d
  char v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24[5]; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  char *v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BCh] [rbp-44h]
  __int16 *v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+CCh] [rbp-34h]
  __int64 *v36; // [rsp+D0h] [rbp-30h]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+DCh] [rbp-24h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  __int64 *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  __int64 *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  _BYTE v48[16]; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+128h] [rbp+28h]
  int v51; // [rsp+12Ch] [rbp+2Ch]

  if ( (unsigned int)dword_140007088 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140007088, 0x400000000000LL) != 0 )
  {
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v24[4] = (__int64)&v17;
    v27 = &v15;
    v30 = &v18;
    v33 = &v16;
    v19 = a5;
    v36 = &v19;
    v20 = a6;
    v39 = &v20;
    v21 = a7;
    v42 = &v21;
    v22 = a8;
    v45 = &v22;
    v17 = a1;
    v25 = 4;
    v15 = v12;
    v28 = 1;
    v18 = v11;
    v31 = 8;
    v16 = v10;
    v34 = 2;
    v37 = 8;
    v40 = 8;
    v43 = 8;
    v46 = 8;
    tlgCreate1Sz_char(v48, a9);
    v51 = 0;
    v49 = &v23;
    v23 = 0x2000000;
    v50 = v13;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140007088, (int)&dword_140005F71, v13, v14, 0xCu, (__int64)v24);
  }
}


// ==================== 0x140011364: HbpLogHypervisorMsrEvent ====================
void __fastcall HbpLogHypervisorMsrEvent(int a1, char a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  char *v9; // rbx
  __int64 v10; // rdx
  __int64 SystemInformation[42]; // [rsp+50h] [rbp-B0h] BYREF

  memset(SystemInformation, 0, 0x148u);
  if ( a5 != 0 )
  {
    SystemInformation[0] = a5;
    ZwQuerySystemInformation(SystemPrioritySeperation|0x80, SystemInformation, 0x148u, nullptr);
  }
  v9 = (char *)&SystemInformation[7] + HIWORD(SystemInformation[6]);
  HIBYTE(SystemInformation[38]) = 0;
  HbpLogHypervisorMsrAccessGlobalEvent(
    a1,
    a2,
    a3,
    a4,
    a5,
    SystemInformation[4],
    SystemInformation[39],
    SBYTE4(SystemInformation[39]),
    (__int64)v9);
  LOBYTE(v10) = a2;
  HbpLogHypervisorMsrAccessTelemetryEvent(
    a1,
    v10,
    a3,
    a4,
    a5,
    SystemInformation[4],
    SystemInformation[39],
    HIDWORD(SystemInformation[39]),
    (__int64)v9);
}


// ==================== 0x140011488: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = RtlQueryFeatureConfiguration(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}


// ==================== 0x140011560: HbEvtpPeriodicGlobalSystemEventFlushWorkItemRoutine ====================
void __fastcall HbEvtpPeriodicGlobalSystemEventFlushWorkItemRoutine(
        _QWORD *IoObject,
        PVOID Context,
        PIO_WORKITEM IoWorkItem)
{
  struct _IO_REMOVE_LOCK *v3; // rsi
  unsigned int v4; // ebx
  __int64 v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct _IO_REMOVE_LOCK *)IoObject[8];
  v4 = 0;
  v7 = 0;
  if ( ExAcquireRundownProtection(&stru_140007228) != 0 )
  {
    if ( (int)HbEvtpGetLogConfiguration(0, &v7) >= 0 )
    {
      v6 = v7;
      if ( *(_DWORD *)(v7 + 8) != 0 )
      {
        do
          WinHvFlushEventLogBuffer(0, v4++);
        while ( v4 < *(_DWORD *)(v6 + 8) );
      }
    }
    ExReleaseRundownProtection(&stru_140007228);
  }
  IoFreeWorkItem(IoWorkItem);
  IoReleaseRemoveLockEx(v3 + 2, v3, 0x20u);
}


// ==================== 0x140011630: HbPowerDispatch ====================
NTSTATUS __fastcall HbPowerDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v4; // rcx
  struct _IO_STACK_LOCATION *v5; // rax
  struct _IO_STACK_LOCATION *v6; // rax
  __int64 v8; // rbx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction == 2 || CurrentStackLocation->MinorFunction == 3 )
  {
    if ( CurrentStackLocation->Parameters.Create.Options == 0 )
    {
      v4 = *(_QWORD *)(a1 + 64);
      CurrentStackLocation->Control |= 1u;
      v5 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v5[-1].MajorFunction = *(_OWORD *)&v5->MajorFunction;
      *(_OWORD *)&v5[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v5->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v5[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v5->Parameters.SetQuota + 6);
      v5[-1].FileObject = v5->FileObject;
      v5[-1].Control = 0;
      v6 = a2->Tail.Overlay.CurrentStackLocation;
      v6[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)HbpPowerSystemIrpReturn;
      v6[-1].Context = nullptr;
      v6[-1].Control = 0xE0u;
      PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 24), a2);
      return 259;
    }
    a2->IoStatus.Status = 0;
  }
  v8 = *(_QWORD *)(a1 + 64);
  PoStartNextPowerIrp(a2);
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return PoCallDriver(*(PDEVICE_OBJECT *)(v8 + 24), a2);
}


// ==================== 0x1400117c0: HbEvtpProcessSystemDiagLog ====================
void __fastcall HbEvtpProcessSystemDiagLog(char a1)
{
  unsigned int v2; // r9d
  __int64 v3; // rdi
  unsigned int v4; // r8d
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  if ( ExAcquireRundownProtection(&stru_140007348) != 0 )
  {
    if ( a1 != 0 )
    {
      ExAcquireFastMutex(&stru_140007368);
    }
    else if ( ExTryToAcquireFastMutex(&stru_140007368) == 0 )
    {
LABEL_23:
      ExReleaseRundownProtection(&stru_140007348);
      return;
    }
    if ( (int)HbEvtpGetLogConfiguration(2, &v8) >= 0 )
    {
      v3 = v8;
      while ( 1 )
      {
        v9 = 0;
        while ( 1 )
        {
          v4 = dword_1400073CC;
          if ( dword_1400073CC == -1 )
          {
            v2 = 0;
            v5 = -1;
            if ( *(_DWORD *)(v3 + 8) == 0 )
              goto LABEL_22;
            do
            {
              v6 = *(_QWORD *)(112LL * v2 + *(_QWORD *)(v3 + 32));
              v7 = *(_QWORD *)(v6 + 16);
              if ( v7 > qword_1400073C0 && v7 < v5 )
              {
                v5 = *(_QWORD *)(v6 + 16);
                v4 = v2;
              }
              ++v2;
            }
            while ( v2 < *(_DWORD *)(v3 + 8) );
            if ( v4 == -1 )
            {
              v4 = dword_1400073CC;
            }
            else
            {
              dword_1400073CC = v4;
              qword_1400073C0 = v5;
              dword_1400073C8 = 72;
            }
            if ( v4 == -1 )
              goto LABEL_22;
            v3 = v8;
          }
          if ( HbEvtpProcessSystemDiagLogBuffer(v3, (__int64 *)(*(_QWORD *)(v3 + 32) + 112LL * v4), &v9, v2) == 0 )
            goto LABEL_22;
          if ( a1 != 0 )
            break;
          if ( v9 >= 0x1F4 )
            goto LABEL_22;
        }
      }
    }
LABEL_22:
    ExReleaseFastMutex(&stru_140007368);
    goto LABEL_23;
  }
}


// ==================== 0x140011940: HbEvtpCreateEventLog ====================
__int64 __fastcall HbEvtpCreateEventLog(char *DeferredContext, int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rbx
  int LogConfiguration; // eax
  __int64 v10; // rdi
  __int64 Pool2; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r15
  unsigned int v16; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17; // [rsp+38h] [rbp-70h] BYREF
  __int64 v18; // [rsp+40h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-60h] BYREF

  v4 = a2;
  v17 = 0;
  v18 = 0;
  v8 = 0;
  UserData = 0;
  KeWaitForSingleObject(DeferredContext + 208, Executive, 0, 0, nullptr);
  if ( DeferredContext[264] != 1 )
  {
    if ( ExAcquireRundownProtection(&stru_140007228 + 18 * v4) == 0 )
    {
      v16 = 0xC00000A3;
      goto LABEL_9;
    }
    LogConfiguration = HbEvtpGetLogConfiguration(v4, &v17);
    v10 = v17;
    v16 = LogConfiguration;
    if ( LogConfiguration < 0 )
      goto LABEL_25;
    if ( *(_DWORD *)(v17 + 8) != 0 )
    {
      v16 = 0xC000000D;
LABEL_8:
      ExReleaseRundownProtection(&stru_140007228 + 18 * v4);
      goto LABEL_9;
    }
    *(_DWORD *)(v17 + 48) = a3;
    Pool2 = ExAllocatePool2(64, (unsigned int)(112 * a4[2]), 1967284808);
    *(_QWORD *)(v10 + 32) = Pool2;
    if ( Pool2 != 0 )
    {
      v13 = ExAllocatePool2(64, (unsigned int)(8 * a4[2]), 1967284808);
      *(_QWORD *)(v10 + 40) = v13;
      if ( v13 != 0 )
      {
        if ( a4[2] != 0 )
        {
          do
          {
            ExInitializeRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v10 + 40) + 8 * v8));
            v8 = (unsigned int)(v8 + 1);
          }
          while ( (unsigned int)v8 < a4[2] );
        }
        InitializeSListHead((PSLIST_HEADER)(v10 + 112));
        LogConfiguration = HvlQueryActiveHypervisorProcessorCount(&HbEvtpActiveProcessorCount);
        v16 = LogConfiguration;
        if ( LogConfiguration < 0 )
          goto LABEL_25;
        if ( (_DWORD)v4 != 1
          || (v14 = ExAllocatePool2(256, 4LL * (unsigned int)HbEvtpActiveProcessorCount, 1967284808),
              *(_QWORD *)(v10 + 136) = v14,
              v14 != 0) )
        {
          LogConfiguration = WinHvGetPartitionId(&v18);
          v16 = LogConfiguration;
          if ( LogConfiguration >= 0 )
          {
            LogConfiguration = WinHvInitializeEventLogBufferGroup(
                                 (unsigned int)v4,
                                 a3,
                                 (unsigned int)a4[2],
                                 (unsigned int)a4[1],
                                 a4[3],
                                 a4[4]);
            v16 = LogConfiguration;
            if ( LogConfiguration >= 0 )
            {
              LODWORD(v8) = 0;
              *(_DWORD *)(v10 + 8) = a4[2];
              v15 = 1;
              *(_DWORD *)v10 = *a4;
              *(_DWORD *)(v10 + 4) = a4[1];
              if ( *(_DWORD *)(v10 + 8) != 0 )
              {
                while ( 1 )
                {
                  LogConfiguration = HbEvtpCreateEventLogBuffer(DeferredContext, v4, v8, (unsigned int *)v10, v18);
                  v16 = LogConfiguration;
                  if ( LogConfiguration < 0 )
                    goto LABEL_27;
                  LODWORD(v8) = v8 + 1;
                  if ( (unsigned int)v8 >= *(_DWORD *)(v10 + 8) )
                    goto LABEL_26;
                }
              }
              LogConfiguration = v16;
LABEL_26:
              if ( LogConfiguration >= 0 )
                goto LABEL_8;
LABEL_27:
              if ( v15 != 0 )
              {
                *(_DWORD *)(v10 + 8) = v8;
                ExReleaseRundownProtection(&stru_140007228 + 18 * v4);
                HbEvtpDeleteEventLog((__int64)DeferredContext, v4);
                *(_QWORD *)&UserData.Size = 4;
                UserData.Ptr = (ULONGLONG)&v16;
                HbEvtpWriteEventLog(&HV_EVENTLOG_CREATION_FAILED, 1u, &UserData);
                goto LABEL_9;
              }
              goto LABEL_8;
            }
          }
LABEL_25:
          v15 = 0;
          goto LABEL_26;
        }
      }
    }
    v16 = 0xC000009A;
    goto LABEL_8;
  }
  v16 = 0xC0000056;
LABEL_9:
  KeReleaseMutex((PRKMUTEX)(DeferredContext + 208), 0);
  return v16;
}


// ==================== 0x140011c60: HbPnpDispatch ====================
__int64 __fastcall HbPnpDispatch(PDEVICE_OBJECT DeviceObject, IRP *Tag)
{
  PVOID DeviceExtension; // rsi
  NTSTATUS v6; // eax
  unsigned int v7; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PVOID v9; // rsi
  unsigned int v10; // ebx
  struct _IO_REMOVE_LOCK *v11; // rdi

  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 3) == 0 )
    return 3221225488LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Tag, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 0u:
        return HbPnpStartDevice((__int64)DeviceObject, Tag);
      case 1u:
      case 5u:
        Tag->IoStatus.Status = -2147483631;
        v11 = (struct _IO_REMOVE_LOCK *)DeviceObject->DeviceExtension;
        IofCompleteRequest(Tag, 0);
        IoReleaseRemoveLockEx(v11 + 2, Tag, 0x20u);
        return 2147483665LL;
      case 2u:
        HbPnpDeleteAllEventLogs((__int64)DeviceExtension);
        IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Tag, 0x20u);
        HbPnpFreeResources((__int64)DeviceExtension);
        ++Tag->CurrentLocation;
        ++Tag->Tail.Overlay.CurrentStackLocation;
        Tag->IoStatus.Status = 0;
        v10 = IofCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 3), Tag);
        IoDetachDevice(*((PDEVICE_OBJECT *)DeviceExtension + 3));
        IoDeleteDevice(DeviceObject);
        return v10;
      case 3u:
      case 4u:
      case 6u:
        Tag->IoStatus.Status = 0;
        goto LABEL_11;
      case 0x17u:
        IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 2, 0);
        RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 2);
        *((_QWORD *)DeviceExtension + 5) = 0;
        Tag->IoStatus.Status = 0;
        v9 = DeviceObject->DeviceExtension;
        ++Tag->Tail.Overlay.CurrentStackLocation;
        goto LABEL_12;
      default:
LABEL_11:
        v9 = DeviceObject->DeviceExtension;
        Tag->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
LABEL_12:
        ++Tag->CurrentLocation;
        v7 = IofCallDriver(*((PDEVICE_OBJECT *)v9 + 3), Tag);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)v9 + 2, Tag, 0x20u);
        break;
    }
  }
  else
  {
    Tag->IoStatus.Status = v6;
    IofCompleteRequest(Tag, 0);
  }
  return v7;
}


// ==================== 0x140012010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140012078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  wil_InitializeFeatureStaging(DriverObject, RegistryPath);
  HviGetHypervisorFeatures();
  return 0;
}


// ==================== 0x140012194: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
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
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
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


// ==================== 0x140012258: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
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
    v0 = (int **)(v4 + 7);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

