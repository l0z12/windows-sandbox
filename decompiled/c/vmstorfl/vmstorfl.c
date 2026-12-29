// Binary: vmstorfl.sys
// Group:  vmstorfl.c
// Functions: 65

// ==================== 0x1c00014c4: RtlStringCchPrintfW ====================
NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147483643;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -1073741811;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}


// ==================== 0x1c0001540: StorFilterAllocateRequestAndLock ====================
bool __fastcall StorFilterAllocateRequestAndLock(__int64 a1, KIRQL *a2, PVOID *a3)
{
  unsigned int v3; // eax
  KSPIN_LOCK *v4; // rbp
  char v5; // bl
  KIRQL v9; // al
  bool v10; // cf
  unsigned int v11; // eax

  v3 = *(_DWORD *)(a1 + 164);
  v4 = (KSPIN_LOCK *)(a1 + 72);
  v5 = 0;
  *a3 = nullptr;
  if ( v3 >= 0x100 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    v10 = *(_DWORD *)(a1 + 164) < 0x100u;
    *a2 = v9;
    if ( !v10 )
      return v5;
    KeReleaseSpinLock(v4, v9);
  }
  *a3 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 192));
  *a2 = KeAcquireSpinLockRaiseToDpc(v4);
  v11 = *(_DWORD *)(a1 + 164);
  if ( *a3 != nullptr )
    return v11 < 0x100;
  if ( v11 == 0 )
  {
    v5 = 1;
    *a3 = *(PVOID *)(a1 + 320);
  }
  return v5;
}


// ==================== 0x1c0001620: StorFilterBlockLimitsVpdCompletion ====================
__int64 __fastcall StorFilterBlockLimitsVpdCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx
  void *v11; // rcx
  unsigned __int8 v12; // bl
  __int128 Src; // [rsp+20h] [rbp-28h] BYREF
  __int16 v15; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a2 + 184);
  v6 = *(_BYTE *)(v3 + 16);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 240))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C0008018);
  StorFilterDetectAndReportDeviceRemoval(v9, a3);
  if ( (*(_BYTE *)(a3 + 3) & 0x3F) == 1 )
  {
    v10 = *(_DWORD *)(a3 + 400);
    if ( v10 >= *(_DWORD *)(a3 + 16) )
      v10 = *(_DWORD *)(a3 + 16);
    if ( v10 != RtlCompareMemory(*(const void **)(a3 + 24), (const void *)(a3 + 404), v10) )
    {
      v11 = *(void **)(v7 + 32);
      Src = 0;
      v15 = 0;
      v12 = v6;
      LOBYTE(Src) = 112;
      BYTE7(Src) = 10;
      BYTE2(Src) = 6;
      BYTE12(Src) = 63;
      if ( v6 > 0x12u )
        v12 = 18;
      memmove(v11, &Src, v12);
      *(_BYTE *)(v7 + 3) |= 0x80u;
      *(_BYTE *)(v7 + 11) = v12;
    }
  }
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a3 + 376);
  *(__m128i *)(a2 + 48) = *(__m128i *)(a3 + 384);
  IoFreeMdl(*(PMDL *)(a3 + 368));
  ExFreePoolWithTag((PVOID)a3, 0);
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225494LL;
}


// ==================== 0x1c00017ac: StorFilterCompleteAndProcessNextIrp ====================
void __fastcall StorFilterCompleteAndProcessNextIrp(__int64 a1, void *a2, IRP *a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v7; // r10
  char v8; // di
  unsigned __int8 v9; // r11
  PIO_SECURITY_CONTEXT SecurityContext; // r8
  char v11; // r14
  _BYTE *AccessState; // rdx
  __int64 v13; // r9
  char v14; // r15
  _BYTE *v15; // rcx
  char v16; // r8
  _BYTE *v17; // rax
  _BYTE *v18; // r11
  unsigned int v19; // eax
  unsigned __int64 v20; // rcx
  char v21; // al
  int v22; // ecx
  __int64 v23; // rdi
  KIRQL v24; // r10

  while ( 1 )
  {
    if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 4) == 0 )
      goto LABEL_30;
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( CurrentStackLocation->MajorFunction != 15
      || LOBYTE(SecurityContext[3].SecurityQos) != 8
      && LOBYTE(SecurityContext[3].SecurityQos) != 10
      && LOBYTE(SecurityContext[3].SecurityQos) != 40
      && LOBYTE(SecurityContext[3].SecurityQos) != 42
      && LOBYTE(SecurityContext[3].SecurityQos) != 136
      && LOBYTE(SecurityContext[3].SecurityQos) != 138
      && LOBYTE(SecurityContext[3].SecurityQos) != 168
      && LOBYTE(SecurityContext[3].SecurityQos) != 170 )
    {
      goto LABEL_30;
    }
    v11 = BYTE3(SecurityContext->SecurityQos);
    AccessState = SecurityContext[1].AccessState;
    v13 = BYTE3(SecurityContext->AccessState);
    v14 = BYTE4(SecurityContext->SecurityQos);
    if ( v11 == 1 || AccessState == nullptr || (_BYTE)v13 == 0 )
    {
LABEL_28:
      v7 = 0;
      v21 = 0;
      v22 = 0;
      goto LABEL_29;
    }
    v15 = &AccessState[v13];
    v16 = 0;
    v17 = AccessState + 8;
    if ( (unsigned __int8)((*AccessState & 0x7F) - 114) <= 1u )
    {
      if ( v17 > v15 )
        goto LABEL_26;
      v8 = AccessState[2];
      v7 = AccessState[1] & 0xF;
      v9 = AccessState[3];
    }
    else
    {
      if ( v17 > v15 )
        goto LABEL_26;
      v18 = AccessState + 13;
      v7 = AccessState[2] & 0xF;
      v19 = v13;
      if ( (unsigned int)(unsigned __int8)AccessState[7] + 8 <= (unsigned int)v13 )
        v19 = (unsigned __int8)AccessState[7] + 8;
      v20 = (unsigned __int64)&AccessState[v19];
      if ( (unsigned __int64)v18 <= v20 )
        v8 = AccessState[12];
      v9 = (unsigned __int64)(AccessState + 14) > v20 ? 0 : *v18;
    }
    v16 = 1;
LABEL_26:
    if ( v16 == 0 )
      goto LABEL_28;
    v21 = v8;
    v22 = v9;
LABEL_29:
    McTemplateK0pduuuuup_EtwWriteTransfer(
      v22,
      (_DWORD)AccessState,
      (_DWORD)a2 + 40,
      (_DWORD)a3,
      a3->IoStatus.Status,
      v11,
      v14,
      v7,
      v21,
      v22,
      (char)a3);
LABEL_30:
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
    v23 = StorFilterPopQueue(a1);
    if ( v23 != 0 )
      --*(_DWORD *)(a1 + 160);
    else
      --*(_DWORD *)(a1 + 164);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v24);
    if ( v23 == 0 && a2 != *(void **)(a1 + 320) )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 192), a2);
    IofCompleteRequest(a3, 1);
    if ( v23 == 0 || (int)StorFilterForwardIrp(a1, v23, a2) >= 0 )
      break;
    a3 = (IRP *)v23;
  }
}


// ==================== 0x1c00019d0: StorFilterCompletion ====================
void __fastcall StorFilterCompletion(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 Pointer; // rax
  __int64 v9; // rdi
  void *v10; // r13
  IRP *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r8
  int v14; // edx
  int v15; // ecx
  unsigned int v16; // ebx
  __int64 v17; // rdx

  Pointer = VmbChannelGetPointer();
  v9 = *(_QWORD *)(a4 + 24);
  v10 = (void *)(a4 - 8);
  v11 = *(IRP **)(a4 - 8);
  v12 = *(_QWORD *)(Pointer + 64);
  if ( a2 == 1 )
  {
    StorChannelCopyPacketDataToSrb(a1, a3, v9);
    v14 = *(unsigned __int8 *)(v9 + 3);
    if ( (_BYTE)v14 != 1
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qDD(
        WPP_GLOBAL_Control->AttachedDevice,
        *(unsigned __int8 *)(v9 + 72),
        v13,
        v9,
        *(unsigned __int8 *)(v9 + 72),
        v14);
    }
    switch ( *(_BYTE *)(v9 + 3) & 0x3F )
    {
      case 1:
        v15 = 0;
        break;
      case 2:
      case 4:
        v15 = -1073741435;
        break;
      case 6:
        v15 = -1073741808;
        break;
      case 8:
        v15 = -1073741810;
        break;
      case 18:
        v15 = -2147483643;
        break;
      default:
        v15 = -1073741823;
        break;
    }
    v11->IoStatus.Information = *(unsigned int *)(v9 + 16);
    v11->IoStatus.Status = v15;
    if ( (*(_BYTE *)(v9 + 3) & 0x3F) == 1
      && *(_BYTE *)(v9 + 2) == 0
      && *(_BYTE *)(v9 + 72) == 18
      && (*(_BYTE *)(v9 + 73) & 1) != 0
      && *(_BYTE *)(v9 + 74) == 0xB0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2480))(
        WdfDriverGlobals,
        *(_QWORD *)v12);
      v16 = *(_DWORD *)(v9 + 16);
      if ( v16 > 0x40 )
        v16 = 64;
      memmove((void *)(v12 + 372), *(const void **)(v9 + 24), v16);
      v17 = *(_QWORD *)v12;
      if ( v16 <= *(_DWORD *)(v12 + 368) )
        v16 = *(_DWORD *)(v12 + 368);
      *(_DWORD *)(v12 + 368) = v16;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2488))(WdfDriverGlobals, v17);
    }
    StorFilterDetectAndReportDeviceRemoval(v12, v9);
  }
  else if ( a2 == 2 )
  {
    *(_BYTE *)(v9 + 3) = 2;
    v11->IoStatus.Information = 0;
    v11->IoStatus.Status = -1073741297;
  }
  StorFilterCompleteAndProcessNextIrp(v12, v10, v11);
}


// ==================== 0x1c0001bac: StorFilterDetectAndReportDeviceRemoval ====================
char __fastcall StorFilterDetectAndReportDeviceRemoval(__int64 *a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __m128i v5; // [rsp+24h] [rbp-34h]
  __int64 v6; // [rsp+34h] [rbp-24h]

  result = *(_BYTE *)(a2 + 3) & 0x3F;
  if ( result == 8 )
  {
    v6 = 0;
    v3 = *a1;
    v4 = 28;
    v5 = (__m128i)_xmm;
    v6 = 0x200000001LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 232))(
             WdfDriverGlobals,
             v3,
             &v4);
  }
  return result;
}


// ==================== 0x1c0001c30: StorFilterEvtProcessDeviceIoCtrlIrp ====================
__int64 __fastcall StorFilterEvtProcessDeviceIoCtrlIrp(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // r9d
  __int64 v5; // rax

  v3 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v3 + 24) != 2954240 || *(_DWORD *)(v3 + 16) < 0xCu )
    goto LABEL_8;
  v4 = **(_DWORD **)(a2 + 24);
  if ( v4 == 8 || v4 == 11 )
  {
    *(_QWORD *)(a2 + 56) = 0;
    *(_DWORD *)(a2 + 48) = -1073741637;
    IofCompleteRequest((PIRP)a2, 1);
    return 3221225659LL;
  }
  if ( v4 == 1 )
  {
    *(_OWORD *)(v3 - 72) = *(_OWORD *)v3;
    *(_OWORD *)(v3 - 56) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)(v3 - 40) = *(_OWORD *)(v3 + 32);
    *(_QWORD *)(v3 - 24) = *(_QWORD *)(v3 + 48);
    *(_BYTE *)(v3 - 69) = 0;
    v5 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v5 - 16) = StorFilterQueryAdapterPropertyCompletion;
    *(_QWORD *)(v5 - 8) = a1;
    *(_BYTE *)(v5 - 69) = 64;
  }
  else
  {
LABEL_8:
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v3 + 72;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 272))(WdfDriverGlobals, a1);
}


// ==================== 0x1c0001d10: StorFilterEvtProcessPnPIrp ====================
__int64 __fastcall StorFilterEvtProcessPnPIrp(__int64 a1, IRP *a2)
{
  __int64 v4; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v6; // rax
  struct _IO_STACK_LOCATION *v7; // rax
  int v8; // eax
  unsigned int Status; // ebx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Read.Length == 2 && *(_QWORD *)(v4 + 24) != 0 )
  {
    KeInitializeEvent((PRKEVENT)(v4 + 32), SynchronizationEvent, 0);
    v6 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v6[-1].MajorFunction = *(_OWORD *)&v6->MajorFunction;
    *(_OWORD *)&v6[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v6->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v6[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v6->Parameters.SetQuota + 6);
    v6[-1].FileObject = v6->FileObject;
    v6[-1].Control = 0;
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)StorFilterPnPIrpCompletion;
    v7[-1].Context = (PVOID)v4;
    v7[-1].Control = 0xE0u;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
    if ( v8 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        19,
        &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
        (unsigned int)v8);
    }
    KeWaitForSingleObject((PVOID)(v4 + 32), Executive, 0, 0, nullptr);
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
    return Status;
  }
  else
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01015 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
}


// ==================== 0x1c0001eb0: StorFilterEvtProcessPowerIrp ====================
__int64 __fastcall StorFilterEvtProcessPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rax
  int v6; // ecx
  __int64 v8; // rax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v5 + 16) != 1 || *(_BYTE *)(v4 + 56) == 0 )
    goto LABEL_7;
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 == 4 )
  {
    *(_QWORD *)(v4 + 336) = a2;
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 328), StorFilterPowerDownWorkItemRoutine, DelayedWorkQueue, (PVOID)v4);
    return 259;
  }
  if ( v6 == 1 )
  {
    *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
    *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    v8 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v8 - 16) = StorFilterPowerIrpCompletion;
    *(_QWORD *)(v8 - 8) = v4;
    *(_BYTE *)(v8 - 69) = -32;
  }
  else
  {
LABEL_7:
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v5 + 72;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}


// ==================== 0x1c0001fd0: StorFilterEvtProcessScsiIrp ====================
__int64 __fastcall StorFilterEvtProcessScsiIrp(__int64 a1, IRP *a2)
{
  __int64 v4; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v6; // rbx
  PIO_SECURITY_CONTEXT SecurityContext; // rdx
  unsigned int SecurityQos_low; // ecx
  __int64 v9; // r9
  __int64 v10; // rax
  struct _IO_STACK_LOCATION *v11; // rax
  struct _IO_STACK_LOCATION *v12; // rax
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  KIRQL v19; // dl
  struct _IO_STACK_LOCATION *v20; // rax
  struct _IO_STACK_LOCATION *v21; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  Entry = nullptr;
  NewIrql = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = v4;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_BYTE *)(v4 + 360) == 0 || BYTE2(SecurityContext->SecurityQos) != 0 )
    goto LABEL_9;
  SecurityQos_low = LOBYTE(SecurityContext[3].SecurityQos);
  if ( SecurityQos_low > 0x42 )
  {
    v14 = SecurityQos_low - 136;
    if ( v14 == 0 )
      goto LABEL_24;
    v15 = v14 - 2;
    if ( v15 == 0 )
      goto LABEL_24;
    v16 = v15 - 7;
    if ( v16 == 0 )
      goto LABEL_24;
    v17 = v16 - 13;
    if ( v17 == 0 )
    {
      if ( (((BYTE1(SecurityContext[3].SecurityQos) & 0x1F) - 16) & 0xFD) != 0 )
        goto LABEL_9;
      goto LABEL_24;
    }
    v18 = v17 - 10;
    if ( v18 == 0 || v18 == 2 )
      goto LABEL_24;
LABEL_9:
    if ( *(_DWORD *)(v6 + 368) != 0 && *(_BYTE *)(v6 + 360) != 0 )
    {
      v11 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
      *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
      v11[-1].FileObject = v11->FileObject;
      v11[-1].Control = 0;
      v12 = a2->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&StorFilterNotFilterableSrbCompletion;
      v12[-1].Context = (PVOID)v6;
      v12[-1].Control = 0xE0u;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = (PUNICODE_STRING)BYTE3(SecurityContext->AccessState);
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01015 + 272))(
                 WdfDriverGlobals,
                 a1,
                 a2);
      if ( (int)result < 0 )
        return 259;
    }
    else
    {
      v20 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
      *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
      v20[-1].FileObject = v20->FileObject;
      v20[-1].Control = 0;
      v21 = a2->Tail.Overlay.CurrentStackLocation;
      v21[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)StorFilterIrpCompletion;
      v21[-1].Context = (PVOID)v6;
      v21[-1].Control = 0xE0u;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01015 + 272))(
               WdfDriverGlobals,
               a1,
               a2);
    }
    return result;
  }
  if ( SecurityQos_low - 8 > 0x3A
    || (v9 = 0x400000000000005LL, !_bittest64(&v9, (unsigned __int8)(SecurityQos_low - 8))) )
  {
    if ( SecurityQos_low == 18 )
    {
      if ( (BYTE1(SecurityContext[3].SecurityQos) & 1) == 0 )
        goto LABEL_9;
    }
    else
    {
      if ( SecurityQos_low > 0x35 )
        goto LABEL_9;
      v10 = 0x20050000000000LL;
      if ( !_bittest64(&v10, (unsigned __int8)SecurityQos_low) )
        goto LABEL_9;
    }
  }
LABEL_24:
  if ( SecurityContext->DesiredAccess > *(_DWORD *)(v6 + 364) )
    goto LABEL_9;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( StorFilterAllocateRequestAndLock(v6, &NewIrql, &Entry) )
  {
    if ( *(_DWORD *)(v6 + 160) != 0 )
    {
      StorFilterPushQueue(v6, a2);
      a2 = (IRP *)StorFilterPopQueue(v6);
    }
    v19 = NewIrql;
    ++*(_DWORD *)(v6 + 164);
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 72), v19);
    if ( (int)StorFilterForwardIrp(v6, a2, Entry) < 0 )
      StorFilterCompleteAndProcessNextIrp(v6, Entry, a2);
  }
  else
  {
    StorFilterPushQueue(v6, a2);
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 72), NewIrql);
    if ( Entry != nullptr )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v6 + 192), Entry);
  }
  return 259;
}


// ==================== 0x1c00022ac: StorFilterForwardIrp ====================
__int64 __fastcall StorFilterForwardIrp(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v5; // rdi
  __int64 result; // rax

  v5 = *(_BYTE **)(*(_QWORD *)(a2 + 184) + 8LL);
  *a3 = a2;
  if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 3) != 0 )
    StorFilterStartIOTrace(v5, a2, a3 + 5);
  v5[5] = *(_BYTE *)(a1 + 65);
  v5[6] = *(_BYTE *)(a1 + 66);
  v5[7] = *(_BYTE *)(a1 + 67);
  result = StorChannelSendSrbRequest(
             *(_QWORD *)(a1 + 8),
             HIDWORD(KeGetPcr()[1].LockArray),
             (_DWORD)v5,
             *(_QWORD *)(a2 + 8));
  if ( (int)result < 0 )
  {
    v5[3] = 2;
    *(_QWORD *)(a2 + 56) = 0;
    *(_DWORD *)(a2 + 48) = result;
  }
  return result;
}


// ==================== 0x1c0002370: StorFilterIrpCompletion ====================
__int64 __fastcall StorFilterIrpCompletion(__int64 a1, __int64 a2, __int64 *a3)
{
  StorFilterDetectAndReportDeviceRemoval(a3, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0;
}


// ==================== 0x1c00023ac: StorFilterLogActiveEvent ====================
NTSTATUS __fastcall StorFilterLogActiveEvent(char a1, char a2, unsigned __int8 *a3)
{
  NTSTATUS result; // eax
  int v6; // ecx
  int v7; // r8d
  void *v8; // rdx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-98h] BYREF

  result = RtlStringCchPrintfW(pszDest, 0x40u, L"%d,%d,%d", a3[4], a3[5], a3[6]);
  if ( result >= 0 )
  {
    if ( a1 != 0 )
    {
      if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 0x10) == 0 )
        return result;
      v8 = &SFLT_FILTER_ACTIVE;
    }
    else
    {
      if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 8) == 0 )
        return result;
      v8 = &SFLT_FILTER_INACTIVE;
    }
    return McTemplateK0zd_EtwWriteTransfer(v6, (_DWORD)v8, v7, (unsigned int)pszDest, a2);
  }
  return result;
}


// ==================== 0x1c0002460: StorFilterNotFilterableSrbCompletion ====================
__int64 __fastcall StorFilterNotFilterableSrbCompletion(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  __m128i *Pool2; // rbx
  struct _MDL *Mdl; // rax
  __int8 v8; // al
  __int64 v9; // rax
  __int64 v10; // rax
  struct _DEVICE_OBJECT *v11; // rax

  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  StorFilterDetectAndReportDeviceRemoval(a3, v5);
  if ( (*(_BYTE *)(v5 + 3) & 0x3F) != 1 )
  {
    Pool2 = (__m128i *)ExAllocatePool2(64, 472, 1953261142);
    if ( Pool2 != nullptr )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2480))(WdfDriverGlobals, *a3);
      Pool2[25].m128i_i32[0] = *((_DWORD *)a3 + 92);
      memmove((char *)Pool2[25].m128i_i64 + 4, (char *)a3 + 372, *((unsigned int *)a3 + 92));
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2488))(WdfDriverGlobals, *a3);
      Pool2[23].m128i_i64[1] = *(_QWORD *)(a2 + 8);
      Mdl = IoAllocateMdl(&Pool2[5].m128i_u64[1], 0xFFu, 0, 0, (PIRP)a2);
      Pool2[23].m128i_i64[0] = (__int64)Mdl;
      if ( Mdl != nullptr )
      {
        MmBuildMdlForNonPagedPool(Mdl);
        Pool2->m128i_i16[0] = 88;
        Pool2->m128i_i8[2] = 0;
        Pool2->m128i_i8[5] = *((_BYTE *)a3 + 65);
        Pool2->m128i_i8[6] = *((_BYTE *)a3 + 66);
        v8 = *((_BYTE *)a3 + 67);
        Pool2[4].m128i_i8[9] |= 1u;
        Pool2->m128i_i8[7] = v8;
        Pool2[2].m128i_i64[0] = (__int64)Pool2[21].m128i_i64 + 7;
        Pool2->m128i_i32[2] = 335945983;
        Pool2->m128i_i32[3] = 328;
        Pool2[1].m128i_i32[0] = 255;
        Pool2[1].m128i_i32[1] = 60;
        Pool2[1].m128i_i64[1] = (__int64)&Pool2[5].m128i_i64[1];
        Pool2[4].m128i_i8[8] = 18;
        Pool2[4].m128i_i8[10] = -80;
        Pool2[4].m128i_i8[12] = -1;
        v9 = *(_QWORD *)(a2 + 184);
        *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
        *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
        *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
        *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
        *(_BYTE *)(v9 - 69) = 0;
        v10 = *(_QWORD *)(a2 + 184);
        *(_QWORD *)(v10 - 16) = StorFilterBlockLimitsVpdCompletion;
        *(_QWORD *)(v10 - 8) = Pool2;
        *(_BYTE *)(v10 - 69) = -32;
        *(_QWORD *)(*(_QWORD *)(a2 + 184) - 64LL) = Pool2;
        Pool2[24] = *(__m128i *)(a2 + 48);
        *(_DWORD *)(a2 + 48) = 0;
        *(_QWORD *)(a2 + 56) = 0;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        v11 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                         WdfDriverGlobals,
                                         *a3);
        IofCallDriver(v11, (PIRP)a2);
        return 3221225494LL;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    IofCompleteRequest((PIRP)a2, 0);
    return 3221225494LL;
  }
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0;
}


// ==================== 0x1c00026e0: StorFilterPnPIrpCompletion ====================
__int64 __fastcall StorFilterPnPIrpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  int v7; // ebx
  __int64 Pool2; // rax
  _DWORD *v10; // r14

  v3 = nullptr;
  v4 = 0;
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 >= 0 )
  {
    v3 = *(unsigned int **)(a2 + 56);
    if ( v3 != nullptr )
      v4 = *v3;
  }
  else if ( v7 != -1073741637 && v7 != -1073741808 )
  {
    return (unsigned int)v7;
  }
  Pool2 = ExAllocatePool2(64, 8LL * v4 + 16, 1953261142);
  v10 = (_DWORD *)Pool2;
  if ( Pool2 == 0 )
  {
    *(_BYTE *)(a3 + 56) = 0;
    return (unsigned int)v7;
  }
  if ( v4 != 0 )
    memmove((void *)(Pool2 + 8), v3 + 2, 8LL * v4);
  *(_QWORD *)&v10[2 * v4 + 2] = *(_QWORD *)(a3 + 24);
  *v10 = v4 + 1;
  ObfReferenceObject(*(PVOID *)(a3 + 24));
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = v10;
  KeSetEvent((PRKEVENT)(a3 + 32), 0, 0);
  return 3221225494LL;
}


// ==================== 0x1c0002810: StorFilterPopQueue ====================
_QWORD *__fastcall StorFilterPopQueue(__int64 a1)
{
  int i; // r8d
  _QWORD *v2; // rdx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx

  for ( i = 5; i != 0; --i )
  {
    v2 = (_QWORD *)(a1 + 16 * ((unsigned int)(i - 1) + 5LL));
    if ( (_QWORD *)*v2 != v2 )
      break;
  }
  if ( i == 0 )
    return nullptr;
  v3 = *(_QWORD **)(a1 + 16 * ((unsigned int)(i - 1) + 5LL));
  v4 = *v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*(v5 = (_QWORD *)v3[1]) != v3 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  return v3 - 21;
}


// ==================== 0x1c0002880: StorFilterPowerDownWorkItemRoutine ====================
void __fastcall StorFilterPowerDownWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rbp
  __int64 v5; // rcx
  _QWORD *Pointer; // r14
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  POWER_STATE *v10; // [rsp+58h] [rbp+10h]

  v2 = Context[42];
  v10 = *(POWER_STATE **)(v2 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(Context + 44, 0);
  v5 = Context[1];
  Context[42] = 0;
  *((_BYTE *)Context + 360) = 0;
  Pointer = (_QWORD *)VmbChannelGetPointer(v5);
  VmbChannelDisable(*Pointer);
  v7 = 63;
  v8 = Pointer + 18;
  do
  {
    if ( *v8 != 0 )
      VmbChannelCleanup();
    v8 += 2;
    --v7;
  }
  while ( v7 != 0 );
  memset(Pointer + 18, 0, 0x3F0u);
  StorChannelReevaluateSubChannels(Pointer);
  PoSetPowerState(DeviceObject, DevicePowerState, v10[6]);
  ExReleasePushLockExclusiveEx(Context + 44, 0);
  KeLeaveCriticalRegion();
  v9 = *(_QWORD *)(v2 + 184);
  *(_OWORD *)(v9 - 72) = *(_OWORD *)v9;
  *(_OWORD *)(v9 - 56) = *(_OWORD *)(v9 + 16);
  *(_OWORD *)(v9 - 40) = *(_OWORD *)(v9 + 32);
  *(_QWORD *)(v9 - 24) = *(_QWORD *)(v9 + 48);
  *(_BYTE *)(v9 - 69) = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 272))(
    WdfDriverGlobals,
    *Context,
    v2);
}


// ==================== 0x1c0002a00: StorFilterPowerIrpCompletion ====================
__int64 __fastcall StorFilterPowerIrpCompletion(PDEVICE_OBJECT DeviceObject, __int64 a2, PIO_WORKITEM *a3)
{
  __int64 v3; // rdi
  int v5; // ebx

  v3 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(v3 + 3) |= 1u;
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 >= 0 )
  {
    IoQueueWorkItem(a3[43], StorFilterPowerUpWorkItemRoutine, DelayedWorkQueue, a3);
    PoSetPowerState(DeviceObject, DevicePowerState, *(POWER_STATE *)(v3 + 24));
  }
  return (unsigned int)v5;
}


// ==================== 0x1c0002a90: StorFilterPowerUpWorkItemRoutine ====================
void __fastcall StorFilterPowerUpWorkItemRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  ULONG_PTR *Pointer; // rdi
  int v4; // ebx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(Context + 352, 0);
  Pointer = (ULONG_PTR *)VmbChannelGetPointer(*((_QWORD *)Context + 1));
  v4 = VmbChannelEnable(*Pointer);
  if ( v4 >= 0 )
  {
    v4 = StorChannelEstablishCommunications(*Pointer);
    if ( v4 >= 0 )
      v4 = 0;
  }
  *((_WORD *)Pointer + 65) = 0;
  *((_BYTE *)Pointer + 132) = 0;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        18,
        &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
        (unsigned int)v4);
    }
    StorFilterLogActiveEvent(0, v4, (unsigned __int8 *)Context + 60);
  }
  ExReleasePushLockExclusiveEx(Context + 352, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x1c0002ba4: StorFilterPushQueue ====================
struct _IO_STACK_LOCATION *__fastcall StorFilterPushQueue(__int64 a1, IRP *a2)
{
  IO_PRIORITY_HINT IoPriorityHint; // eax
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // r9
  struct _LIST_ENTRY *v6; // r8
  struct _LIST_ENTRY *Blink; // rax
  struct _IO_STACK_LOCATION *result; // rax

  IoPriorityHint = IoGetIoPriorityHint(a2);
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a2->Tail.Overlay.ListEntry;
  if ( (unsigned int)IoPriorityHint >= MaxIoPriorityTypes )
    IoPriorityHint = IoPriorityCritical;
  v6 = (struct _LIST_ENTRY *)(a1 + 16 * ((unsigned int)IoPriorityHint + 5LL));
  Blink = v6->Blink;
  if ( Blink->Flink != v6 )
    __fastfail(3u);
  p_ListEntry->ListEntry.Flink = v6;
  a2->Tail.Overlay.ListEntry.Blink = Blink;
  Blink->Flink = &p_ListEntry->ListEntry;
  v6->Blink = &p_ListEntry->ListEntry;
  ++*(_DWORD *)(a1 + 160);
  result = a2->Tail.Overlay.CurrentStackLocation;
  result->Control |= 1u;
  return result;
}


// ==================== 0x1c0002c30: StorFilterQueryAdapterPropertyCompletion ====================
__int64 __fastcall StorFilterQueryAdapterPropertyCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax

  v3 = 0;
  if ( *(_BYTE *)(a2 + 65) != 0 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0008018);
  if ( *(_BYTE *)(v5 + 360) != 0 && *(_QWORD *)(a2 + 56) >= 0xCu )
  {
    v6 = *(_QWORD *)(a2 + 24);
    v7 = *(_DWORD *)(v6 + 8);
    if ( v7 <= *(_DWORD *)(v5 + 364) )
      v7 = *(_DWORD *)(v5 + 364);
    *(_DWORD *)(v6 + 8) = v7;
    v8 = *(_DWORD *)(v5 + 364);
    LOBYTE(v3) = (v8 & 0xFFF) != 0;
    v9 = (v8 >> 12) + v3;
    v10 = *(_DWORD *)(v6 + 12);
    if ( v10 <= v9 )
      v10 = v9;
    *(_DWORD *)(v6 + 12) = v10;
  }
  return 0;
}


// ==================== 0x1c0002cd4: StorFilterStartIOTrace ====================
char __fastcall StorFilterStartIOTrace(_BYTE *a1, __int64 a2, GUID *a3)
{
  int v3; // edi
  int ActivityIdIrp; // eax
  char v7; // dl
  int v9; // [rsp+50h] [rbp+8h]
  char v10; // [rsp+58h] [rbp+10h]

  v3 = a2;
  HIWORD(v9) = 0;
  ActivityIdIrp = IoGetActivityIdIrp(a2, a3);
  if ( ActivityIdIrp < 0 )
    LOBYTE(ActivityIdIrp) = EtwActivityIdControl(3u, a3);
  if ( a1[2] == 0 )
  {
    if ( a1[10] == 16 )
    {
      v10 = a1[81];
      HIBYTE(v9) = a1[82];
      BYTE2(v9) = a1[83];
      BYTE1(v9) = a1[84];
      LOBYTE(ActivityIdIrp) = a1[85];
    }
    else
    {
      v10 = a1[77];
      BYTE1(v9) = a1[79];
      LOBYTE(ActivityIdIrp) = a1[80];
    }
    v7 = a1[72];
    LOBYTE(v9) = ActivityIdIrp;
    if ( v7 != 8 )
    {
      if ( a1[72] == 10 )
        goto LABEL_15;
      if ( a1[72] != 40 )
      {
        if ( a1[72] == 42 )
          goto LABEL_15;
        if ( (unsigned __int8)a1[72] != 136 )
        {
          switch ( (unsigned __int8)a1[72] )
          {
            case 0x8Au:
            case 0xAAu:
LABEL_15:
              if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 2) != 0 )
                LOBYTE(ActivityIdIrp) = McTemplateK0puxip_EtwWriteTransfer(
                                          v9,
                                          (unsigned int)&EventWriteRequest,
                                          (_DWORD)a3,
                                          v3,
                                          v7,
                                          ActivityIdIrp,
                                          v10,
                                          v3);
              return ActivityIdIrp;
            case 0xA8u:
              break;
            default:
              return ActivityIdIrp;
          }
        }
      }
    }
    if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 1) != 0 )
      LOBYTE(ActivityIdIrp) = McTemplateK0puxip_EtwWriteTransfer(
                                v9,
                                (unsigned int)&EventReadRequest,
                                (_DWORD)a3,
                                v3,
                                v7,
                                ActivityIdIrp,
                                v10,
                                v3);
  }
  return ActivityIdIrp;
}


// ==================== 0x1c0002e60: StorFilterStorageChannelPostStarted ====================
void __fastcall StorFilterStorageChannelPostStarted(ULONG_PTR BugCheckParameter1)
{
  __int64 *v2; // rdi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 v4; // rdx
  struct _DEVICE_OBJECT *v5; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 **)(VmbChannelGetPointer(BugCheckParameter1) + 64);
  DeviceObject = nullptr;
  if ( (int)StorChannelEstablishCommunications(BugCheckParameter1) >= 0 )
  {
    *((_DWORD *)v2 + 91) = *(_DWORD *)(VmbChannelGetPointer(BugCheckParameter1) + 84);
    _InterlockedOr(v6, 0);
    *((_BYTE *)v2 + 360) = 1;
    VmbChannelGetTargetDeviceObject(BugCheckParameter1, &DeviceObject);
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
    v4 = *v2;
    v2[3] = (__int64)DeviceAttachmentBaseRef;
    v5 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                    WdfDriverGlobals,
                                    v4);
    IoInvalidateDeviceRelations(v5, PowerRelations);
  }
}


// ==================== 0x1c0003000: WppClassicProviderCallback ====================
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


// ==================== 0x1c0003034: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C0008158 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C0008158 + 80;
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
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}


// ==================== 0x1c0003130: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c0003164: FxDriverEntryWorker ====================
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
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (PWSTR)&unk_1C00081D0;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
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
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v7, &DestinationString);
      if ( off_1C0008158 != &__KMDF_CLASS_BIND_START )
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
        qword_1C00083D8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c00032f0: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C00083D8 != nullptr && qword_1C00083D8 != FxStubDriverUnload )
    qword_1C00083D8();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c0003324: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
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
      off_1C0008158 = i;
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


// ==================== 0x1c00034ac: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c0003580: StorChannelCompareChannelByProcessorIndex ====================
__int64 __fastcall StorChannelCompareChannelByProcessorIndex(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx

  v2 = a1[2];
  v3 = a2[2];
  if ( v2 >= v3 )
    return v2 != v3;
  else
    return 0xFFFFFFFFLL;
}


// ==================== 0x1c00035b0: StorChannelCompareProcessorByDistanceDescending ====================
__int64 __fastcall StorChannelCompareProcessorByDistanceDescending(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // cx
  unsigned __int16 v4; // dx

  v2 = a1[2];
  if ( v2 <= a2[2] )
  {
    if ( v2 < a2[2] )
      return 1;
    v3 = *a1;
    v4 = *a2;
    if ( v3 >= v4 )
      return v3 > v4;
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x1c00035e4: StorChannelCopyPacketDataToSrb ====================
char __fastcall StorChannelCopyPacketDataToSrb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pointer; // rax
  char v5; // r8
  unsigned int *v8; // rbp
  unsigned int v9; // edx
  unsigned int v10; // ecx
  char v11; // cl
  char v12; // r9
  char v13; // dl
  char v14; // r10
  char v15; // r11
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // ecx
  unsigned __int8 v22; // r12
  char *v23; // r14
  char v24; // r10
  unsigned int v25; // r11d
  __int64 i; // r9
  __int64 v27; // rcx
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // ecx
  char v32; // r11
  unsigned __int8 v33; // dl
  unsigned int v34; // esi
  __int64 v35; // r10
  __int64 v36; // rcx
  unsigned __int64 v37; // r9
  __int64 v38; // r8
  int v39; // ecx
  int v40; // ecx
  const void *v41; // rcx
  __int64 v42; // rbp
  _BYTE *v43; // rsi
  char v44; // r13
  char v45; // r15
  char v46; // r12
  char v47; // al
  bool v48; // cf
  char v49; // cl
  char v50; // dl
  char *v51; // r12
  unsigned int v52; // eax
  unsigned __int64 v53; // rcx
  char v54; // al
  char v55; // al
  char v56; // r10
  __int64 v57; // r8
  __int64 v58; // rcx
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  int v61; // ecx
  int v62; // ecx
  char v63; // r10
  char v64; // r11
  __int64 v65; // r8
  __int64 v66; // rcx
  unsigned __int64 v67; // r9
  __int64 v68; // rdx
  int v69; // ecx
  int v70; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  Pointer = (__int64)&retaddr;
  v5 = *(_BYTE *)(a3 + 2);
  v8 = (unsigned int *)(a3 + 16);
  if ( v5 == 40 )
    v9 = *(_DWORD *)(a3 + 60);
  else
    v9 = *v8;
  v10 = *(_DWORD *)(a2 + 24);
  if ( v9 >= v10 )
  {
    if ( v5 == 40 )
      *(_DWORD *)(a3 + 60) = v10;
    else
      *v8 = v10;
    v11 = *(_BYTE *)(a2 + 14);
    v12 = *(_BYTE *)(a3 + 3);
    if ( v5 == 40 )
    {
      LOBYTE(Pointer) = v11 | 0x80;
      v13 = v11 | 0x80;
      if ( v12 >= 0 )
        v13 = *(_BYTE *)(a2 + 14);
    }
    else
    {
      if ( v12 < 0 )
        v11 |= 0x80u;
      v13 = v11;
    }
    *(_BYTE *)(a3 + 3) = v13;
    v14 = *(_BYTE *)(a2 + 15);
    if ( v5 == 40 )
    {
      v15 = 0;
      if ( *(_DWORD *)(a3 + 20) == 0 )
      {
        v16 = 0;
        if ( *(_DWORD *)(a3 + 56) != 0 )
        {
          while ( 1 )
          {
            v17 = *(unsigned int *)(a3 + 4 * v16 + 120);
            if ( (unsigned int)v17 >= 0x80 )
            {
              v18 = *v8;
              if ( (unsigned int)v17 < (unsigned int)v18 )
                break;
            }
LABEL_25:
            v16 = (unsigned int)(v16 + 1);
            if ( (unsigned int)v16 >= *(_DWORD *)(a3 + 56) )
              goto LABEL_31;
          }
          v19 = (unsigned int)v17;
          v20 = *(_DWORD *)(v17 + a3) - 64;
          if ( v20 == 0 )
            goto LABEL_23;
          v21 = v20 - 1;
          if ( v21 != 0 )
          {
            if ( v21 == 1 )
            {
LABEL_23:
              if ( v19 + 40 <= v18 )
              {
                *(_BYTE *)(v19 + a3 + 8) = v14;
                goto LABEL_31;
              }
            }
          }
          else if ( v19 + 56 <= v18 )
          {
            v15 = 1;
            *(_BYTE *)(v19 + a3 + 8) = v14;
          }
          if ( v15 != 0 )
            goto LABEL_31;
          goto LABEL_25;
        }
      }
    }
    else
    {
      *(_BYTE *)(a3 + 4) = v14;
    }
LABEL_31:
    if ( *(_BYTE *)(a2 + 15) != 2 )
      return Pointer;
    Pointer = VmbChannelGetPointer(a1);
    v22 = *(_BYTE *)(a2 + 21);
    if ( v22 <= 0x14u )
    {
      v23 = nullptr;
      if ( *(_BYTE *)(a3 + 2) != 40 )
      {
        v23 = *(char **)(a3 + 32);
        v33 = *(_BYTE *)(a3 + 11);
        goto LABEL_65;
      }
      v24 = 0;
      if ( *(_DWORD *)(a3 + 20) == 0 )
      {
        v25 = *(_DWORD *)(a3 + 56);
        for ( i = 0; (unsigned int)i < v25; i = (unsigned int)(i + 1) )
        {
          v27 = *(unsigned int *)(a3 + 4 * i + 120);
          if ( (unsigned int)v27 >= 0x80 )
          {
            v28 = *v8;
            if ( (unsigned int)v27 < (unsigned int)v28 )
            {
              v29 = (unsigned int)v27;
              v30 = *(_DWORD *)(v27 + a3) - 64;
              if ( v30 != 0 )
              {
                v31 = v30 - 1;
                if ( v31 != 0 )
                {
                  if ( v31 == 1 && v29 + 40 <= v28 )
                  {
                    v23 = *(char **)(v29 + a3 + 24);
                    break;
                  }
                }
                else if ( v29 + 56 <= v28 )
                {
                  v23 = *(char **)(v29 + a3 + 16);
                  v24 = 1;
                }
              }
              else if ( v29 + 40 <= v28 )
              {
                v23 = *(char **)(v29 + a3 + 16);
                break;
              }
              if ( v24 != 0 )
                break;
            }
          }
        }
      }
      v32 = 0;
      v33 = 0;
      if ( *(_DWORD *)(a3 + 20) == 0 )
      {
        v34 = *(_DWORD *)(a3 + 56);
        v35 = 0;
        if ( v34 != 0 )
        {
          while ( 1 )
          {
            v36 = *(unsigned int *)(a3 + 4 * v35 + 120);
            if ( (unsigned int)v36 >= 0x80 )
            {
              v37 = *v8;
              if ( (unsigned int)v36 < (unsigned int)v37 )
                break;
            }
LABEL_59:
            v35 = (unsigned int)(v35 + 1);
            if ( (unsigned int)v35 >= v34 )
              goto LABEL_65;
          }
          v38 = (unsigned int)v36;
          v39 = *(_DWORD *)(v36 + a3) - 64;
          if ( v39 == 0 )
            goto LABEL_57;
          v40 = v39 - 1;
          if ( v40 != 0 )
          {
            if ( v40 == 1 )
            {
LABEL_57:
              if ( v38 + 40 <= v37 )
              {
                v33 = *(_BYTE *)(v38 + a3 + 9);
                goto LABEL_65;
              }
            }
          }
          else if ( v38 + 56 <= v37 )
          {
            v33 = *(_BYTE *)(v38 + a3 + 9);
            v32 = 1;
          }
          if ( v32 != 0 )
            goto LABEL_65;
          goto LABEL_59;
        }
      }
LABEL_65:
      if ( v23 == nullptr || v33 == 0 )
        return Pointer;
      v41 = (const void *)(a2 + 28);
      if ( (unsigned __int8)((*(_BYTE *)(a2 + 28) & 0x7F) - 114) <= 1u )
      {
        if ( *(_BYTE *)(Pointer + 117) == 0 )
        {
LABEL_72:
          LOBYTE(Pointer) = 1;
          goto LABEL_74;
        }
        if ( v33 < v22 && v33 >= 0x12u )
        {
          v41 = (const void *)(a2 + 28);
          goto LABEL_72;
        }
      }
      LOBYTE(Pointer) = 0;
      v41 = (const void *)(a2 + 28);
LABEL_74:
      v42 = *(unsigned __int8 *)(a2 + 21);
      if ( (_BYTE)Pointer == 0 )
      {
        if ( v33 < (unsigned __int8)v42 )
          return Pointer;
        LOBYTE(Pointer) = (unsigned __int8)memmove(v23, v41, *(unsigned __int8 *)(a2 + 21));
        v63 = *(_BYTE *)(a2 + 21);
        if ( *(_BYTE *)(a3 + 2) != 40 )
        {
          *(_BYTE *)(a3 + 11) = v63;
          return Pointer;
        }
        v64 = 0;
        if ( *(_DWORD *)(a3 + 20) != 0 )
          return Pointer;
        v65 = 0;
        if ( *(_DWORD *)(a3 + 56) == 0 )
          return Pointer;
        while ( 1 )
        {
          v66 = *(unsigned int *)(a3 + 4 * v65 + 120);
          if ( (unsigned int)v66 < 0x80 )
            goto LABEL_124;
          v67 = *(unsigned int *)(a3 + 16);
          if ( (unsigned int)v66 >= (unsigned int)v67 )
            goto LABEL_124;
          v68 = (unsigned int)v66;
          v69 = *(_DWORD *)(v66 + a3) - 64;
          if ( v69 == 0 )
            break;
          v70 = v69 - 1;
          if ( v70 != 0 )
          {
            if ( v70 == 1 )
              break;
          }
          else if ( v68 + 56 <= v67 )
          {
            v64 = 1;
            *(_BYTE *)(v68 + a3 + 9) = v63;
          }
LABEL_123:
          if ( v64 != 0 )
            return Pointer;
LABEL_124:
          v65 = (unsigned int)(v65 + 1);
          if ( (unsigned int)v65 >= *(_DWORD *)(a3 + 56) )
            return Pointer;
        }
        if ( v68 + 40 <= v67 )
        {
          *(_BYTE *)(v68 + a3 + 9) = v63;
          return Pointer;
        }
        goto LABEL_123;
      }
      v43 = (_BYTE *)(a2 + 28);
      v44 = 0;
      v45 = 0;
      v46 = 0;
      if ( a2 == -28 )
        goto LABEL_97;
      if ( (_BYTE)v42 == 0 )
        goto LABEL_97;
      if ( v33 < 0x12u )
        goto LABEL_97;
      v47 = *v43 & 0x7F;
      v48 = v47 == 114;
      LOBYTE(Pointer) = v47 - 114;
      if ( !v48 && (_BYTE)Pointer != 1 )
        goto LABEL_97;
      memset(v23, 0, v33);
      v49 = *v43 & 0x7F;
      LOBYTE(Pointer) = v49 - 114;
      if ( (unsigned __int8)(v49 - 114) <= 1u )
      {
        v50 = 0;
        LOBYTE(Pointer) = (_BYTE)v43 + 8;
        if ( v43 + 8 > &v43[v42] )
          goto LABEL_92;
        v45 = v43[1];
        v44 = v43[2];
        v46 = v43[3];
      }
      else
      {
        if ( (unsigned __int8)(v49 - 112) > 1u )
          goto LABEL_97;
        v50 = 0;
        LOBYTE(Pointer) = (_BYTE)v43 + 8;
        if ( v43 + 8 > &v43[v42] )
          goto LABEL_92;
        v51 = v43 + 13;
        v45 = v43[2];
        v52 = v42;
        if ( (unsigned int)(unsigned __int8)v43[7] + 8 <= (unsigned int)v42 )
          v52 = (unsigned __int8)v43[7] + 8;
        v53 = (unsigned __int64)&v43[v52];
        if ( (unsigned __int64)v51 <= v53 )
          v44 = v43[12];
        LOBYTE(Pointer) = (_BYTE)v43 + 14;
        if ( (unsigned __int64)(v43 + 14) > v53 )
          v46 = 0;
        else
          v46 = *v51;
      }
      v50 = 1;
LABEL_92:
      if ( v50 != 0 )
      {
        v54 = *v23;
        if ( (((*v43 & 0x7F) - 112) & 0xFD) != 0 )
          v55 = v54 & 0x80 | 0x71;
        else
          v55 = v54 & 0x80 | 0x70;
        *v23 = v55;
        LOBYTE(Pointer) = v23[2];
        v23[7] = 10;
        v23[12] = v44;
        v23[13] = v46;
        v23[2] = Pointer ^ (Pointer ^ v45) & 0xF;
      }
LABEL_97:
      if ( *(_BYTE *)(a3 + 2) != 40 )
      {
        *(_BYTE *)(a3 + 11) = 18;
        return Pointer;
      }
      v56 = 0;
      if ( *(_DWORD *)(a3 + 20) == 0 )
      {
        v57 = 0;
        if ( *(_DWORD *)(a3 + 56) != 0 )
        {
          while ( 1 )
          {
            v58 = *(unsigned int *)(a3 + 4 * v57 + 120);
            if ( (unsigned int)v58 >= 0x80 )
            {
              v59 = *(unsigned int *)(a3 + 16);
              if ( (unsigned int)v58 < (unsigned int)v59 )
                break;
            }
LABEL_107:
            v57 = (unsigned int)(v57 + 1);
            if ( (unsigned int)v57 >= *(_DWORD *)(a3 + 56) )
              return Pointer;
          }
          v60 = (unsigned int)v58;
          v61 = *(_DWORD *)(v58 + a3) - 64;
          if ( v61 == 0 )
            goto LABEL_105;
          v62 = v61 - 1;
          if ( v62 != 0 )
          {
            if ( v62 == 1 )
            {
LABEL_105:
              if ( v60 + 40 <= v59 )
              {
                *(_BYTE *)(v60 + a3 + 9) = 18;
                return Pointer;
              }
            }
          }
          else if ( v60 + 56 <= v59 )
          {
            v56 = 1;
            *(_BYTE *)(v60 + a3 + 9) = 18;
          }
          if ( v56 != 0 )
            return Pointer;
          goto LABEL_107;
        }
      }
      return Pointer;
    }
  }
  __fastfail(0x3Au);
}


// ==================== 0x1c0003aa8: StorChannelCopySrbToPacket ====================
__int64 __fastcall StorChannelCopySrbToPacket(__int64 a1, __int64 a2)
{
  int v2; // edi
  _DWORD *v3; // r12
  const void *v6; // r9
  char v7; // bp
  unsigned int v8; // r11d
  unsigned int v9; // r10d
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r9
  char v16; // r14
  unsigned __int8 v17; // bp
  unsigned int v18; // r11d
  unsigned int i; // r10d
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  char v25; // r11
  char v26; // r14
  unsigned int v27; // r15d
  unsigned int v28; // r10d
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // ecx
  size_t v34; // r8
  char v35; // r8
  unsigned int v36; // eax
  __int64 v37; // rdx
  char v38; // r8
  unsigned int v39; // eax
  __int64 v40; // rdx
  char v41; // r8
  unsigned int v42; // eax
  __int64 v43; // rdx
  char v44; // cl
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  char v48; // al
  __int64 result; // rax

  v2 = 0;
  v3 = (_DWORD *)(a1 + 20);
  if ( *(_BYTE *)(a1 + 2) != 40 )
  {
    v17 = *(_BYTE *)(a1 + 10);
    v6 = (const void *)(a1 + 72);
    v26 = *(_BYTE *)(a1 + 11);
    goto LABEL_53;
  }
  v6 = nullptr;
  v7 = 0;
  if ( *v3 != 0 )
    goto LABEL_22;
  v8 = *(_DWORD *)(a1 + 56);
  v9 = 0;
  if ( v8 == 0 )
    goto LABEL_22;
  while ( 1 )
  {
    v10 = *(unsigned int *)(a1 + 4LL * v9 + 120);
    if ( (unsigned int)v10 >= 0x80 )
    {
      v11 = *(unsigned int *)(a1 + 16);
      if ( (unsigned int)v10 < (unsigned int)v11 )
        break;
    }
LABEL_17:
    if ( ++v9 >= v8 )
      goto LABEL_22;
  }
  v12 = (unsigned int)v10;
  v13 = *(_DWORD *)(v10 + a1) - 64;
  if ( v13 != 0 )
  {
    v14 = v13 - 1;
    if ( v14 != 0 )
    {
      if ( v14 == 1 && v12 + 40 <= v11 )
      {
        if ( *(_DWORD *)(v12 + a1 + 12) == 0 )
          goto LABEL_22;
        v15 = a1 + 32;
        goto LABEL_21;
      }
    }
    else if ( v12 + 56 <= v11 )
    {
      v7 = 1;
      if ( *(_BYTE *)(v12 + a1 + 10) == 0 )
        goto LABEL_22;
      v6 = (const void *)(v12 + a1 + 24);
    }
  }
  else if ( v12 + 40 <= v11 )
  {
    if ( *(_BYTE *)(v12 + a1 + 10) != 0 )
    {
      v15 = a1 + 24;
LABEL_21:
      v6 = (const void *)(v12 + v15);
    }
LABEL_22:
    v16 = 0;
    v17 = 0;
    if ( *v3 == 0 )
    {
      v18 = *(_DWORD *)(a1 + 56);
      for ( i = 0; i < v18; ++i )
      {
        v20 = *(unsigned int *)(a1 + 4LL * i + 120);
        if ( (unsigned int)v20 >= 0x80 )
        {
          v21 = *(unsigned int *)(a1 + 16);
          if ( (unsigned int)v20 < (unsigned int)v21 )
          {
            v22 = (unsigned int)v20;
            v23 = *(_DWORD *)(v20 + a1) - 64;
            if ( v23 != 0 )
            {
              v24 = v23 - 1;
              if ( v24 != 0 )
              {
                if ( v24 == 1 && v22 + 40 <= v21 )
                  break;
              }
              else if ( v22 + 56 <= v21 )
              {
                v17 = *(_BYTE *)(v22 + a1 + 10);
                v16 = 1;
              }
            }
            else if ( v22 + 40 <= v21 )
            {
              v17 = *(_BYTE *)(v22 + a1 + 10);
              break;
            }
            if ( v16 != 0 )
              break;
          }
        }
      }
    }
    v25 = 0;
    v26 = 0;
    if ( *v3 == 0 )
    {
      v27 = *(_DWORD *)(a1 + 56);
      v28 = 0;
      if ( v27 != 0 )
      {
        while ( 2 )
        {
          v29 = *(unsigned int *)(a1 + 4LL * v28 + 120);
          if ( (unsigned int)v29 >= 0x80 )
          {
            v30 = *(unsigned int *)(a1 + 16);
            if ( (unsigned int)v29 < (unsigned int)v30 )
            {
              v31 = (unsigned int)v29;
              v32 = *(_DWORD *)(v29 + a1) - 64;
              if ( v32 != 0 )
              {
                v33 = v32 - 1;
                if ( v33 != 0 )
                {
                  if ( v33 == 1 )
                    goto LABEL_45;
                }
                else if ( v31 + 56 <= v30 )
                {
                  v26 = *(_BYTE *)(v31 + a1 + 9);
                  v25 = 1;
                }
              }
              else
              {
LABEL_45:
                if ( v31 + 40 <= v30 )
                {
                  v26 = *(_BYTE *)(v31 + a1 + 9);
                  break;
                }
              }
              if ( v25 != 0 )
                break;
            }
          }
          if ( ++v28 >= v27 )
            break;
          continue;
        }
      }
    }
LABEL_53:
    if ( v6 != nullptr )
    {
      v34 = 16;
      if ( v17 < 0x10u )
        v34 = v17;
      memmove((void *)(a2 + 28), v6, v34);
    }
    *(_DWORD *)a2 = 3;
    v35 = 0;
    *(_WORD *)(a2 + 12) = 52;
    if ( *(_BYTE *)(a1 + 2) == 40 )
    {
      v36 = *(_DWORD *)(a1 + 52);
      if ( v36 != 0 )
      {
        v37 = a1 + v36;
        if ( v37 != 0 && *(_WORD *)v37 == 1 )
          v35 = *(_BYTE *)(v37 + 8);
      }
    }
    else
    {
      v35 = *(_BYTE *)(a1 + 5);
    }
    *(_BYTE *)(a2 + 17) = v35;
    v38 = 0;
    if ( *(_BYTE *)(a1 + 2) == 40 )
    {
      v39 = *(_DWORD *)(a1 + 52);
      if ( v39 != 0 )
      {
        v40 = a1 + v39;
        if ( v40 != 0 && *(_WORD *)v40 == 1 )
          v38 = *(_BYTE *)(v40 + 9);
      }
    }
    else
    {
      v38 = *(_BYTE *)(a1 + 6);
    }
    *(_BYTE *)(a2 + 18) = v38;
    v41 = 0;
    if ( *(_BYTE *)(a1 + 2) == 40 )
    {
      v42 = *(_DWORD *)(a1 + 52);
      if ( v42 != 0 )
      {
        v43 = a1 + v42;
        if ( v43 != 0 && *(_WORD *)v43 == 1 )
          v41 = *(_BYTE *)(v43 + 10);
      }
    }
    else
    {
      v41 = *(_BYTE *)(a1 + 7);
    }
    v44 = 20;
    *(_BYTE *)(a2 + 19) = v41;
    *(_BYTE *)(a2 + 20) = v17;
    if ( (unsigned __int8)v26 < 0x14u )
      v44 = v26;
    *(_BYTE *)(a2 + 21) = v44;
    if ( *(_BYTE *)(a1 + 2) == 40 )
      v45 = *(_DWORD *)(a1 + 60);
    else
      v45 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a2 + 4) |= 1u;
    *(_DWORD *)(a2 + 24) = v45;
    if ( *(_BYTE *)(a1 + 2) == 40 )
      v46 = *(_DWORD *)(a1 + 24);
    else
      v46 = *(_DWORD *)(a1 + 12);
    if ( (v46 & 0x40) != 0 )
      *(_BYTE *)(a2 + 22) = 1;
    else
      *(_BYTE *)(a2 + 22) = ~((unsigned __int8)v46 >> 6) & 2;
    if ( *(_BYTE *)(a1 + 2) == 40 )
      v47 = *(_DWORD *)(a1 + 32);
    else
      LOBYTE(v47) = *(_BYTE *)(a1 + 8);
    *(_BYTE *)(a2 + 50) = v47;
    if ( *(_BYTE *)(a1 + 2) == 40 )
      v48 = *(_BYTE *)(a1 + 38);
    else
      v48 = *(_BYTE *)(a1 + 9);
    *(_BYTE *)(a2 + 51) = v48;
    *(_DWORD *)(a2 + 52) = v46;
    if ( *(_BYTE *)(a1 + 2) == 40 )
      v3 = (_DWORD *)(a1 + 40);
    result = (unsigned int)*v3;
    *(_DWORD *)(a2 + 56) = result;
    if ( *(_BYTE *)(a1 + 2) == 0 )
      v2 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a2 + 60) = v2;
    return result;
  }
  if ( v7 != 0 )
    goto LABEL_22;
  goto LABEL_17;
}


// ==================== 0x1c0003de8: StorChannelEnableSubChannels ====================
__int64 __fastcall StorChannelEnableSubChannels(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // r15d
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+28h] [rbp-39h] BYREF
  __int128 v12; // [rsp+48h] [rbp-19h]
  _DWORD v13[16]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+67h] BYREF

  LODWORD(v14) = 0;
  memset(v13, 0, sizeof(v13));
  v2 = *a1;
  v13[1] = 1;
  LOWORD(v13[3]) = *((_WORD *)a1 + 64);
  v13[0] = 13;
  v3 = StorChannelSendSyntheticVstorPacket(v2, v13);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = a1[17];
    while ( (unsigned __int16)v4 < *((_WORD *)a1 + 64) )
    {
      if ( v5 != 0 )
      {
        _BitScanForward64((unsigned __int64 *)&v6, v5);
        v5 &= ~(1LL << v6);
      }
      else
      {
        LODWORD(v6) = -1;
      }
      memset(v11, 0, sizeof(v11));
      v7 = a1[2 * (unsigned __int16)v4 + 18];
      v14 = v7;
      v12 = 0;
      if ( v7 == 0 )
      {
        v3 = VmbChannelAllocate(a1[15], 0, &v14);
        if ( v3 < 0 )
          goto LABEL_14;
        v3 = VmbChannelAllocateForStorage(v14);
        if ( v3 < 0 )
          goto LABEL_14;
        VmbChannelInitSetMaximumPacketSize(v14, 64);
        VmbClientChannelInitSetRingBufferPageCount(v14, 10, 10);
        *(_QWORD *)&v12 = StorChannelKmclEvtSubChannelStarted;
        *((_QWORD *)&v12 + 1) = 0;
        memset(&v11[1], 0, 24);
        v11[0] = 0x3000000001LL;
        VmbChannelInitSetStateChangeCallbacks(v14, v11);
        VmbChannelInitSetPrimaryChannel(v14, *a1, (unsigned int)(v4 + 1));
        VmbChannelSetPointer(v14, a1);
        LOBYTE(v8) = 100;
        VmbChannelSetAllowableDpcCpuUsage(v14, v8);
        if ( (_DWORD)v6 != -1 )
          VmbClientChannelInitSetTargetProcessorIndex(v14, (unsigned int)v6);
        v7 = v14;
        a1[2 * (unsigned __int16)v4 + 18] = v14;
      }
      v3 = VmbChannelEnable(v7);
      if ( v3 < 0 )
      {
        a1[2 * (unsigned __int16)v4 + 18] = 0;
LABEL_14:
        v9 = v14;
        goto LABEL_16;
      }
      v9 = 0;
      v3 = 0;
      v14 = 0;
LABEL_16:
      if ( v9 != 0 )
        VmbChannelCleanup();
      if ( v3 < 0 )
        return (unsigned int)v3;
      LOWORD(v4) = v4 + 1;
    }
    return 0;
  }
  return (unsigned int)v3;
}


// ==================== 0x1c000402c: StorChannelEstablishCommunications ====================
__int64 __fastcall StorChannelEstablishCommunications(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  ULONG_PTR Pointer; // rdi
  int v5; // eax
  unsigned int BounceBuffer; // ebx
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r14
  __int16 *v11; // r15
  __int16 v12; // r12
  int v13; // eax
  int v14; // ebx
  __int16 v15; // ax
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  unsigned __int16 v23; // cx
  _DWORD v25[16]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v26; // [rsp+78h] [rbp+17h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, a2, a3, BugCheckParameter1);
  }
  Pointer = VmbChannelGetPointer(BugCheckParameter1);
  memset(v25, 0, sizeof(v25));
  v25[1] = 1;
  v25[0] = 7;
  v5 = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v25);
  BounceBuffer = v5;
  if ( v5 < 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return BounceBuffer;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_64;
    v8 = 12;
    v9 = (unsigned int)v5;
    goto LABEL_10;
  }
  v10 = 0;
  v11 = (__int16 *)&g_StorChannelSupportedVersions;
  while ( 1 )
  {
    v12 = *v11;
    memset(v25, 0, sizeof(v25));
    v25[1] = 1;
    v25[0] = 9;
    LOWORD(v25[3]) = v12;
    v13 = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v25);
    BounceBuffer = v13;
    if ( v13 >= 0 )
      break;
    if ( v13 != -1073741735 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return BounceBuffer;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        goto LABEL_64;
      v8 = 13;
LABEL_23:
      v9 = BounceBuffer;
LABEL_10:
      WPP_SF_D(v7->AttachedDevice, v8, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, v9);
      goto LABEL_64;
    }
    v10 = (unsigned int)(v10 + 1);
    v11 += 4;
    if ( (unsigned int)v10 >= 6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids);
        goto LABEL_64;
      }
      return BounceBuffer;
    }
  }
  if ( LOWORD(v25[3]) == v12 )
  {
    *(_WORD *)(Pointer + 96) = v25[3];
    *(_WORD *)(Pointer + 112) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * v10 + 1);
    *(_WORD *)(Pointer + 114) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * v10 + 2);
    *(_BYTE *)(Pointer + 116) = *((_BYTE *)&g_StorChannelSupportedVersions + 8 * v10 + 6);
    memset(v25, 0, sizeof(v25));
    v25[1] = 1;
    v25[0] = 10;
    if ( *(_WORD *)(Pointer + 96) >= 0x600u )
      v25[3] |= 1u;
    BounceBuffer = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v25);
    if ( (BounceBuffer & 0x80000000) != 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return BounceBuffer;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        goto LABEL_64;
      v8 = 15;
      goto LABEL_23;
    }
    v14 = v25[6];
    if ( (unsigned int)(v25[6] - 1) <= 0x7FFFFF )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, v25[6]);
        v14 = v25[6];
      }
      *(_DWORD *)(Pointer + 84) = v14;
      if ( *(_WORD *)(Pointer + 96) >= 0x501u && (v25[5] & 1) != 0 )
      {
        *(_DWORD *)(Pointer + 80) |= 1u;
        v15 = 63;
        if ( LOWORD(v25[4]) < 0x3Fu )
          v15 = v25[4];
      }
      else
      {
        v15 = 0;
      }
      *(_WORD *)(Pointer + 76) = v15;
      v26 = 0;
      if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
      {
        _RAX = 1073741827;
        __asm { cpuid }
        *(_QWORD *)&v26 = __PAIR64__(_RBX, _RAX);
      }
      if ( (v26 & 0x40000000000000LL) != 0 )
      {
        BounceBuffer = VmbChannelAllocateBounceBuffer(BugCheckParameter1, *(unsigned int *)(Pointer + 84));
        if ( (BounceBuffer & 0x80000000) != 0 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return BounceBuffer;
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            goto LABEL_64;
          v22 = 17;
LABEL_50:
          WPP_SF_D(v21->AttachedDevice, v22, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, BounceBuffer);
          goto LABEL_64;
        }
      }
      v23 = *(_WORD *)(Pointer + 128);
      if ( v23 >= *(_WORD *)(Pointer + 76) )
        v23 = *(_WORD *)(Pointer + 76);
      *(_WORD *)(Pointer + 128) = v23;
      if ( *(_BYTE *)(Pointer + 132) != 0 && v23 != *(_WORD *)(Pointer + 130) )
        KeBugCheckEx(0xBDu, BugCheckParameter1, Pointer, v23, *(unsigned __int16 *)(Pointer + 130));
      if ( v23 != 0 )
      {
        BounceBuffer = StorChannelEnableSubChannels((__int64 *)Pointer);
        if ( (BounceBuffer & 0x80000000) != 0 )
        {
LABEL_64:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_D(
              WPP_GLOBAL_Control->AttachedDevice,
              19,
              &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
              BounceBuffer);
          }
          return BounceBuffer;
        }
      }
      memset(v25, 0, sizeof(v25));
      v25[1] = 1;
      v25[0] = 8;
      BounceBuffer = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v25);
      if ( (BounceBuffer & 0x80000000) == 0 )
      {
        BounceBuffer = 0;
        goto LABEL_64;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          goto LABEL_64;
        v22 = 18;
        goto LABEL_50;
      }
      return BounceBuffer;
    }
  }
  __fastfail(0x3Au);
}


// ==================== 0x1c00044f0: StorChannelKmclEvtProcessPacket ====================
__int64 __fastcall StorChannelKmclEvtProcessPacket(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  _DWORD *v8; // rbx
  void (__fastcall *v10)(__int64, _DWORD *); // rax
  _BYTE v11[64]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( a4 >= 0x40 )
  {
    v8 = a3;
  }
  else
  {
    v8 = v11;
    memmove(v11, a3, a4);
  }
  switch ( *v8 )
  {
    case 0xB:
    case 0xE:
LABEL_13:
      v10 = *(void (__fastcall **)(__int64, _DWORD *))(VmbChannelGetPointer(a1) + 104);
      if ( v10 != nullptr )
        v10(a1, v8);
      return VmbChannelPacketComplete(a2, 0, 0);
    case 0xC:
      if ( KeGetCurrentIrql() == 2 )
        return VmbChannelPacketDeferToPassive(a2);
      goto LABEL_13;
    default:
      break;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->AttachedDevice,
      20,
      &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
      (unsigned int)*v8);
  }
  return VmbChannelPacketComplete(a2, 0, 0);
}


// ==================== 0x1c0004610: StorChannelKmclEvtSubChannelStarted ====================
void __fastcall StorChannelKmclEvtSubChannelStarted(__int64 a1)
{
  __int64 Pointer; // rbx
  unsigned int v3; // edx
  _QWORD *v4; // r8

  Pointer = VmbChannelGetPointer(a1);
  ExAcquireFastMutex((PFAST_MUTEX)(Pointer + 8));
  v3 = 0;
  v4 = (_QWORD *)(Pointer + 144);
  while ( *v4 != a1 )
  {
    ++v3;
    v4 += 2;
    if ( v3 >= 0x3F )
      goto LABEL_6;
  }
  *(_BYTE *)(Pointer + 16LL * v3 + 152) = 1;
  StorChannelReevaluateSubChannels(Pointer);
LABEL_6:
  ExReleaseFastMutex((PFAST_MUTEX)(Pointer + 8));
}


// ==================== 0x1c00046a0: StorChannelKmclPacketCompletionRoutine ====================
__int64 (__fastcall *__fastcall StorChannelKmclPacketCompletionRoutine(
        __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int a4))(__int64, __int64, unsigned int *, __int64)
{
  __int64 Pointer; // rsi
  __int64 Channel; // rax
  __int64 *v9; // rcx
  __int64 (__fastcall *result)(__int64, __int64, unsigned int *, __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int *v13; // r8

  if ( a2 >= 0 && (a3 == nullptr || a4 < 0x30) )
    __fastfail(0x3Au);
  Pointer = VmbPacketGetPointer();
  Channel = VmbPacketGetChannel(a1);
  v9 = (__int64 *)VmbChannelGetPointer(Channel);
  result = *(__int64 (__fastcall **)(__int64, __int64, unsigned int *, __int64))(Pointer + 8);
  if ( result != nullptr )
  {
    v11 = *v9;
    if ( a2 < 0 )
    {
      v13 = nullptr;
      v12 = 2;
    }
    else
    {
      v12 = *a3;
      v13 = a3;
    }
    return (__int64 (__fastcall *)(__int64, __int64, unsigned int *, __int64))result(v11, v12, v13, Pointer);
  }
  return result;
}


// ==================== 0x1c0004744: StorChannelReevaluateSubChannels ====================
int __fastcall StorChannelReevaluateSubChannels(__int64 a1)
{
  _QWORD *v1; // r14
  void *v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // r15d
  unsigned int i; // ebp
  __int64 v7; // rax
  size_t v8; // rbx
  __int64 v9; // r15
  unsigned __int16 *v10; // r15
  unsigned int v11; // r9d
  unsigned int v12; // r11d
  unsigned int j; // r10d
  int v14; // r8d
  int v15; // ecx
  unsigned int v16; // r8d
  int v17; // edx
  int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  size_t v22; // r12
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 k; // r9
  int v27; // edx
  int v28; // eax

  v1 = (_QWORD *)(a1 + 1296);
  v3 = (void *)(a1 + 1168);
  *(_QWORD *)(a1 + 1296) = *(_QWORD *)a1;
  v4 = 0;
  *(_DWORD *)(a1 + 1304) = VmbChannelGetTargetProcessorIndex();
  v5 = 0;
  for ( i = 1; v5 < *(unsigned __int16 *)(a1 + 128); ++v5 )
  {
    if ( *(_BYTE *)(a1 + 16LL * v5 + 152) != 0 )
    {
      v1[2 * i] = *(_QWORD *)(a1 + 16 * (v5 + 9LL));
      LODWORD(v1[2 * i++ + 1]) = VmbChannelGetTargetProcessorIndex();
    }
  }
  qsort(v1, i, 0x10u, (int (__cdecl *)(const void *, const void *))StorChannelCompareChannelByProcessorIndex);
  LODWORD(v7) = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = (unsigned int)v7;
  if ( *(_QWORD *)(a1 + 136) != 0 )
  {
    v10 = *(unsigned __int16 **)(a1 + 1160);
    v11 = 0;
    v12 = 0;
    if ( (_DWORD)v7 != 0 )
    {
      do
      {
        for ( j = v11 + 1; j < i; ++j )
        {
          v14 = v1[2 * j + 1];
          v15 = v12 - v14;
          v16 = v14 - v12;
          v17 = v1[2 * v11 + 1];
          v18 = v12 - v17;
          if ( v15 >= 0 )
            v16 = v15;
          v19 = v17 - v12;
          if ( v18 >= 0 )
            v19 = v18;
          if ( v16 >= v19 )
            break;
          ++v11;
        }
        v20 = 3LL * v12;
        v10[v20] = v12;
        v10[v20 + 1] = v11;
        v21 = LOWORD(v1[2 * v11 + 1]) - v12;
        if ( (int)(v12 - LODWORD(v1[2 * v11 + 1])) >= 0 )
          v21 = v12 - LOWORD(v1[2 * v11 + 1]);
        ++v12;
        v10[v20 + 2] = v21;
      }
      while ( v12 < (unsigned int)v8 );
    }
    v22 = v8;
    qsort(v10, v8, 6u, (int (__cdecl *)(const void *, const void *))StorChannelCompareProcessorByDistanceDescending);
    LODWORD(v7) = (unsigned int)memset(v3, 0, 2LL * i);
    if ( (_DWORD)v8 != 0 )
    {
      do
      {
        v24 = v10[1];
        v25 = *v10;
        for ( k = (unsigned int)(v24 + 1); (unsigned int)k < i; k = (unsigned int)(k + 1) )
        {
          v23 = (unsigned int)(v25 - LODWORD(v1[2 * (unsigned int)v24 + 1]));
          v27 = LODWORD(v1[2 * (unsigned int)k + 1]) - v25;
          if ( v27 < 0 )
            v27 = v25 - LODWORD(v1[2 * (unsigned int)k + 1]);
          v28 = LODWORD(v1[2 * (unsigned int)v24 + 1]) - v25;
          if ( v28 < 0 )
            v28 = v25 - LODWORD(v1[2 * (unsigned int)v24 + 1]);
          if ( v28 < (unsigned int)v27 )
            break;
          if ( *((_WORD *)v3 + v24) <= *((_WORD *)v3 + k) )
            break;
          v24 = (unsigned int)(v24 + 1);
        }
        ++*((_WORD *)v3 + v24);
        v7 = *(_QWORD *)(a1 + 1152);
        *(_QWORD *)(v7 + 8 * v25) = v1[2 * (unsigned int)v24];
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          LODWORD(v7) = HIDWORD(WPP_GLOBAL_Control->Timer);
          if ( (v7 & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            LODWORD(v7) = WPP_SF_dd(
                            WPP_GLOBAL_Control->AttachedDevice,
                            22,
                            v23,
                            LODWORD(v1[2 * (unsigned int)v24 + 1]),
                            v25);
        }
        v10 += 3;
        --v22;
      }
      while ( v22 != 0 );
    }
  }
  else if ( (_DWORD)v7 != 0 )
  {
    v9 = 0;
    do
    {
      v7 = *(_QWORD *)(a1 + 1152);
      *(_QWORD *)(v9 + v7) = v1[2 * (i * v4 / (unsigned int)v8)];
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        LODWORD(v7) = HIDWORD(WPP_GLOBAL_Control->Timer);
        if ( (v7 & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          LODWORD(v7) = WPP_SF_dd(
                          WPP_GLOBAL_Control->AttachedDevice,
                          21,
                          &WPP_GLOBAL_Control,
                          LODWORD(v1[2 * (i * v4 / (unsigned int)v8) + 1]),
                          v4);
      }
      ++v4;
      v9 += 8;
    }
    while ( v4 < (unsigned int)v8 );
  }
  return v7;
}


// ==================== 0x1c0004a5c: StorChannelSendSrbRequest ====================
__int64 __fastcall StorChannelSendSrbRequest(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  __int64 v12; // rbp
  int v13; // r13d
  int v14; // r12d
  __int64 Pointer; // rbx
  __int64 v16; // rdi
  unsigned __int16 v17; // ax
  unsigned int v18; // r14d
  char v19; // al
  unsigned int v20; // eax
  int v21; // edx
  int v22; // eax
  _WORD v24[32]; // [rsp+40h] [rbp-68h] BYREF

  v8 = a2;
  memset(v24, 0, sizeof(v24));
  if ( *(_BYTE *)(a3 + 2) == 40 )
  {
    v12 = *(_QWORD *)(a3 + 64);
    v13 = *(_DWORD *)(a3 + 60);
    v14 = *(_DWORD *)(a3 + 24);
  }
  else
  {
    v12 = *(_QWORD *)(a3 + 24);
    v13 = *(_DWORD *)(a3 + 16);
    v14 = *(_DWORD *)(a3 + 12);
  }
  Pointer = VmbChannelGetPointer(a1);
  v16 = *(_QWORD *)(*(_QWORD *)(Pointer + 1152) + 8 * v8);
  StorChannelCopySrbToPacket(a3, (__int64)v24);
  a6[1] = StorFilterCompletion;
  v17 = v24[6];
  a6[2] = a8;
  a6[3] = a3;
  *a6 = a4;
  v18 = *(unsigned __int16 *)(Pointer + 112);
  if ( v17 > *(_WORD *)(Pointer + 114) )
    v17 = *(_WORD *)(Pointer + 114);
  v24[6] = v17;
  v19 = HIBYTE(v24[10]);
  if ( HIBYTE(v24[10]) > *(_BYTE *)(Pointer + 116) )
    v19 = *(_BYTE *)(Pointer + 116);
  HIBYTE(v24[10]) = v19;
  v20 = VmbChannelSizeofPacket(v16);
  VmbPacketInitialize(v16, a7, v20);
  VmbPacketSetCompletionRoutine(a7, StorChannelKmclPacketCompletionRoutine);
  VmbPacketSetPointer(a7, a6);
  v21 = 0;
  if ( a4 == 0 )
    return VmbPacketSend(a7, v24, v18, 0, 1);
  if ( (LOBYTE(v24[14]) == 8
     || LOBYTE(v24[14]) == 10
     || LOBYTE(v24[14]) == 40
     || LOBYTE(v24[14]) == 42
     || LOBYTE(v24[14]) == 136
     || LOBYTE(v24[14]) == 138
     || LOBYTE(v24[14]) == 168
     || LOBYTE(v24[14]) == 170)
    && *(_QWORD *)(a4 + 32) + *(unsigned int *)(a4 + 44) != v12
    && ((*(_BYTE *)(a4 + 10) & 1) == 0 || *(_QWORD *)(a4 + 24) != v12) )
  {
    v21 = v12 - *(_DWORD *)(a4 + 32) - *(_DWORD *)(a4 + 44);
  }
  v22 = 3;
  if ( (v14 & 0x40) != 0 )
  {
    v22 = 11;
  }
  else if ( (v14 & 0x80u) != 0 )
  {
    v22 = 19;
  }
  return VmbPacketSendWithExternalMdl(a7, v24, v18, a4, v21, v13, v22);
}


// ==================== 0x1c0004c78: StorChannelSendSyntheticVstorPacket ====================
__int64 __fastcall StorChannelSendSyntheticVstorPacket(__int64 a1, _DWORD *a2)
{
  __int64 Pointer; // rsi
  __int64 v5; // r8
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+18h] BYREF

  Pointer = VmbChannelGetPointer(a1);
  v5 = *(unsigned __int16 *)(Pointer + 112);
  v7 = *(unsigned __int16 *)(Pointer + 112);
  result = VmbChannelSendSynchronousRequest(a1, a2, v5, 0, 1, a2, &v7, 0);
  if ( (int)result >= 0 )
  {
    if ( v7 == *(unsigned __int16 *)(Pointer + 112) )
    {
      result = 3221225629LL;
      if ( *a2 == 1 )
        return (unsigned int)a2[2];
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}


// ==================== 0x1c0004db8: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x1c0004e14: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x1c0004f26: wcscmp_0 ====================
// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *Str1, const wchar_t *Str2)
{
  return wcscmp(Str1, Str2);
}


// ==================== 0x1c0004f40: __cpu_features_init ====================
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


// ==================== 0x1c0005540: __memset_repmovs ====================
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


// ==================== 0x1c00055c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0005640: __memset_spec_ermsb ====================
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


// ==================== 0x1c0005780: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0005800: __memset_spec_plain ====================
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


// ==================== 0x1c000b008: StorFilterConnectToIdeChannel ====================
__int64 __fastcall StorFilterConnectToIdeChannel(__int64 *a1)
{
  __int64 v1; // rdx
  struct _DEVICE_OBJECT *v3; // rax
  int v4; // ebx
  char v5; // cl
  unsigned __int8 v6; // cl
  __int16 v7; // dx
  int v8; // eax
  int v9; // r9d
  SIZE_T Size; // rsi
  __int64 Pool2; // rax
  ULONG Tag; // [rsp+28h] [rbp-D8h]
  int InputBuffer; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+68h] [rbp-98h] BYREF
  __int16 v17; // [rsp+6Ch] [rbp-94h]
  __int16 v18; // [rsp+6Eh] [rbp-92h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  __m128i v20; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[20]; // [rsp+90h] [rbp-70h] BYREF
  int v22; // [rsp+A4h] [rbp-5Ch]

  v1 = *a1;
  v20 = (__m128i)GUID_EMULATED_STORAGE_CHANNEL_TYPE;
  v15 = 0;
  v19 = 0;
  InputBuffer = 0;
  v3 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                  WdfDriverGlobals,
                                  v1);
  v4 = StorInvokeIoctl(v3, 0x2D1400u, &InputBuffer, 0xCu, v21, 0x10Cu);
  if ( v4 >= 0 )
  {
    v5 = v21[v22 + 4];
    if ( (unsigned __int8)(v5 - 48) <= 1u )
    {
      v6 = v5 - 48;
      *((_BYTE *)a1 + 57) = v6;
      if ( v6 >= 2u || (unsigned __int8)(v7 = *((unsigned __int8 *)a1 + 66)) >= 2u )
      {
        return (unsigned int)-1073741275;
      }
      else
      {
        v16 = v6;
        v18 = -30567;
        v17 = v7;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(WdfDriverGlobals, *a1);
        v4 = StorChannelOpen(v8, (unsigned int)&v20, (_DWORD)a1, v9, (__int64)&v16, Tag);
        if ( v4 >= 0 )
        {
          Size = (unsigned int)VmbChannelSizeofPacket(0) + 64;
          Pool2 = ExAllocatePool2(64, Size, 1383361606);
          a1[40] = Pool2;
          if ( Pool2 != 0 )
          {
            ExInitializeNPagedLookasideList(
              (PNPAGED_LOOKASIDE_LIST)(a1 + 24),
              nullptr,
              nullptr,
              ExDefaultNonPagedPoolType | 0x200,
              Size,
              0x52746C46u,
              0);
            a1[1] = 0;
            return 0;
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->AttachedDevice,
            12,
            &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
            (unsigned int)v4);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids);
      }
      return (unsigned int)-1073741823;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, (unsigned int)v4);
  }
  return (unsigned int)v4;
}


// ==================== 0x1c000b2e0: StorFilterEvtAddDevice ====================
__int64 __fastcall StorFilterEvtAddDevice(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  const wchar_t *v6; // rax
  int v7; // ebx
  const wchar_t *v8; // rax
  wchar_t *v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v14; // r9
  __int64 v15; // r9
  struct _DEVICE_OBJECT *v16; // rax
  PIO_WORKITEM WorkItem; // r15
  struct _DEVICE_OBJECT *v18; // rax
  PIO_WORKITEM v19; // r14
  __int64 v20; // rbx
  char v21; // al
  _QWORD *v22; // rax
  __int64 i; // rcx
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h]
  __m128i v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+80h] [rbp-80h]
  _QWORD v30[24]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+168h] [rbp+68h] BYREF
  char v32; // [rsp+170h] [rbp+70h] BYREF
  char v33; // [rsp+178h] [rbp+78h] BYREF

  v31 = a2;
  LODWORD(v29) = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  memset(v30, 0, 0x8Cu);
  v24 = 0;
  v32 = 2;
  v33 = 7;
  v25 = 0;
  if ( g_DriverState != 3 )
  {
    if ( g_DriverState == 1
      && _InterlockedExchange(&g_DriverDisabledEventLogged, 1) == 0
      && (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 8) != 0 )
    {
      McTemplateK0_EtwWriteTransfer();
    }
    return 0;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1016))(
         WdfDriverGlobals,
         a2,
         15,
         1,
         0,
         &v24);
  if ( v4 < 0 )
    goto LABEL_16;
  v6 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                          WdfDriverGlobals,
                          v24,
                          0);
  v7 = wcscmp_0(v6, L"IDE");
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v24);
  if ( v7 != 0 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1016))(
         WdfDriverGlobals,
         v31,
         1,
         1,
         0,
         &v24);
  if ( v4 < 0 )
    goto LABEL_16;
  v8 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                          WdfDriverGlobals,
                          v24,
                          0);
  v9 = wcsstr(v8, L"Virtual_HD");
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v24);
  if ( v9 == nullptr )
    return 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1032))(WdfDriverGlobals, v31);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 528))(WdfDriverGlobals, v31, 34);
  LOBYTE(v10) = 15;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         v31,
         StorFilterEvtProcessScsiIrp,
         v10,
         0,
         0);
  if ( v4 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 20;
LABEL_15:
      WPP_SF_D(v3->AttachedDevice, v12, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, (unsigned int)v4);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
  LOBYTE(v11) = 14;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         v31,
         StorFilterEvtProcessDeviceIoCtrlIrp,
         v11,
         0,
         0);
  if ( v4 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 21;
      goto LABEL_15;
    }
LABEL_16:
    if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 8) != 0 )
      McTemplateK0d_EtwWriteTransfer(v3, &SFLT_FILTER_INIT_DEVICE_FAILURE, v5, (unsigned int)v4);
    return 0;
  }
  LOBYTE(v14) = 22;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         v31,
         StorFilterEvtProcessPowerIrp,
         v14,
         &v32,
         1);
  if ( v4 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 22;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  LOBYTE(v15) = 27;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, char *, int))(WdfFunctions_01015 + 584))(
         WdfDriverGlobals,
         v31,
         StorFilterEvtProcessPnPIrp,
         v15,
         &v33,
         1);
  if ( v4 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 23;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  memset(v30, 0, 0x90u);
  v30[9] = StorFilterEvtSelfManagedIoInit;
  v30[7] = StorFilterEvtSelfManagedIoCleanup;
  LODWORD(v30[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v31,
    v30);
  v29 = off_1C0008018;
  v26 = 0x38u;
  *(_QWORD *)&v27 = StorFilterEvtDestroyDevice;
  v28 = 0;
  *((_QWORD *)&v27 + 1) = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
         WdfDriverGlobals,
         &v31,
         &v26,
         &v25);
  if ( v4 < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 24;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
  v16 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                   WdfDriverGlobals,
                                   v25);
  WorkItem = IoAllocateWorkItem(v16);
  if ( WorkItem == nullptr
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, (unsigned int)v4);
  }
  v18 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                   WdfDriverGlobals,
                                   v25);
  v19 = IoAllocateWorkItem(v18);
  if ( v19 == nullptr
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 26, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, (unsigned int)v4);
  }
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v25,
          off_1C0008018);
  *(_QWORD *)v20 = v25;
  *(_QWORD *)(v20 + 328) = WorkItem;
  *(_QWORD *)(v20 + 344) = v19;
  if ( WorkItem == nullptr || (v21 = 1, v19 == nullptr) )
    v21 = 0;
  *(_BYTE *)(v20 + 56) = v21;
  ExInitializePushLock((PULONG_PTR)(v20 + 352));
  v22 = (_QWORD *)(v20 + 80);
  *(_QWORD *)(v20 + 72) = 0;
  for ( i = 5; i != 0; --i )
  {
    v22[1] = v22;
    *v22 = v22;
    v22 += 2;
  }
  *(_QWORD *)(v20 + 24) = 0;
  return 0;
}


// ==================== 0x1c000b930: StorFilterEvtDestroyDevice ====================
void __fastcall StorFilterEvtDestroyDevice(__int64 a1)
{
  __int64 v1; // rbx
  struct _IO_WORKITEM *v2; // rcx
  struct _IO_WORKITEM *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  v2 = *(struct _IO_WORKITEM **)(v1 + 328);
  if ( v2 != nullptr )
  {
    IoFreeWorkItem(v2);
    *(_QWORD *)(v1 + 328) = 0;
  }
  v3 = *(struct _IO_WORKITEM **)(v1 + 344);
  if ( v3 != nullptr )
  {
    IoFreeWorkItem(v3);
    *(_QWORD *)(v1 + 344) = 0;
  }
}


// ==================== 0x1c000b9b0: StorFilterEvtDriverUnload ====================
__int64 __fastcall StorFilterEvtDriverUnload(__int64 a1)
{
  PDEVICE_OBJECT v2; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 27, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v2 != nullptr )
      {
        if ( v2->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v2->Vpb = nullptr;
        }
        v2 = v2->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
  return McGenEventUnregister_EtwUnregister();
}


// ==================== 0x1c000ba90: StorFilterEvtSelfManagedIoCleanup ====================
void __fastcall StorFilterEvtSelfManagedIoCleanup(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *Pointer; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  v2 = *(_QWORD *)(v1 + 8);
  *(_BYTE *)(v1 + 360) = 0;
  if ( v2 != 0 )
  {
    Pointer = (void *)VmbChannelGetPointer(v2);
    StorChannelCloseInternal(Pointer);
    *(_QWORD *)(v1 + 8) = 0;
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v1 + 192));
    ExFreePoolWithTag(*(PVOID *)(v1 + 320), 0);
    *(_QWORD *)(v1 + 320) = 0;
  }
}


// ==================== 0x1c000bb30: StorFilterEvtSelfManagedIoInit ====================
__int64 __fastcall StorFilterEvtSelfManagedIoInit(__int64 a1)
{
  __int64 v2; // rbp
  struct _DEVICE_OBJECT *v3; // rbx
  int v4; // eax
  int v5; // esi
  int v6; // ebx
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // ecx
  __int64 v11; // rax
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF
  __int128 v18; // [rsp+58h] [rbp-20h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0008018);
  v14 = 0;
  v17 = 0;
  v16 = 0;
  v18 = 0;
  v3 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                                  WdfDriverGlobals,
                                  a1);
  InputBuffer = 1;
  v4 = StorInvokeIoctl(v3, 0x2D1400u, &InputBuffer, 0xCu, &v17, 0x20u);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        13,
        &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
        (unsigned int)v4);
    }
    v6 = v5;
    goto LABEL_12;
  }
  v5 = StorInvokeIoctl(v3, 0x41018u, nullptr, 0, &v14, 8u);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->AttachedDevice,
        14,
        &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
        (unsigned int)v5);
    }
LABEL_12:
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v8 = 15;
      v9 = (unsigned int)v5;
LABEL_23:
      WPP_SF_D(v7->AttachedDevice, v8, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, v9);
      goto LABEL_24;
    }
    goto LABEL_24;
  }
  v10 = BYTE8(v18);
  v11 = v14;
  *(_DWORD *)(v2 + 16) = BYTE8(v18);
  *(_QWORD *)(v2 + 60) = v11;
  if ( v10 == 3 )
  {
    v12 = StorFilterConnectToIdeChannel((__int64 *)v2);
    v6 = v12;
    if ( v12 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v8 = 16;
        v9 = (unsigned int)v12;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v6 = -1073741595;
  }
LABEL_24:
  StorFilterLogActiveEvent(v6 >= 0, v6, (unsigned __int8 *)(v2 + 60));
  return 0;
}


// ==================== 0x1c000bd54: StorFilterIsDriverActive ====================
__int64 __fastcall StorFilterIsDriverActive(__int64 a1, bool *a2)
{
  int v3; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0;
  DestinationString = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
         WdfDriverGlobals,
         0,
         a1,
         131097,
         0,
         &v7);
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Enabled");
    *a2 = (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, int *))(WdfFunctions_01015
                                                                                               + 1920))(
            WdfDriverGlobals,
            v7,
            &DestinationString,
            &v6) >= 0
       && v6 != 0;
    v3 = 0;
  }
  if ( v7 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  return (unsigned int)v3;
}


// ==================== 0x1c000be3c: WppInitKm ====================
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


// ==================== 0x1c000becc: WppLoadTracingSupport ====================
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


// ==================== 0x1c000c010: WppTraceCallback ====================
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


// ==================== 0x1c000c298: StorChannelCloseInternal ====================
void __fastcall StorChannelCloseInternal(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 i; // rsi

  v2 = *P;
  if ( v2 != 0 )
  {
    VmbChannelDisable(v2);
    v3 = P + 18;
    for ( i = 63; i != 0; --i )
    {
      if ( *v3 != 0 )
        ((void (*)(void))VmbChannelCleanup)();
      v3 += 2;
    }
    VmbChannelCleanup(*P);
  }
  ExFreePoolWithTag(P, 0x63736D56u);
}


// ==================== 0x1c000c324: StorChannelOpen ====================
__int64 __fastcall StorChannelOpen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v13; // rbx
  __int64 Pool2; // rax
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v17; // rdx
  _QWORD v19[6]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0;
  memset(v19, 0, sizeof(v19));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v13 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64, 14 * MaximumProcessorCount + 2320, 1668509014);
  v15 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 8) = 1;
    *(_QWORD *)(Pool2 + 1152) = Pool2 + 2320;
    *(_QWORD *)(Pool2 + 16) = 0;
    *(_QWORD *)(Pool2 + 1160) = Pool2 + 2320 + 8 * v13;
    *(_DWORD *)(Pool2 + 24) = 0;
    KeInitializeEvent((PRKEVENT)(Pool2 + 32), SynchronizationEvent, 0);
    v16 = VmbChannelAllocate(a1, 0, &v20);
    if ( v16 >= 0 )
    {
      v16 = VmbChannelAllocateForStorage(v20);
      if ( v16 >= 0 )
      {
        VmbChannelInitSetBounceBufferSizes(v20, 0, 0x200000, 0, v19[0], v19[1], v19[2], v19[3], v19[4], v19[5]);
        VmbChannelInitSetMaximumPacketSize(v20, 64);
        VmbClientChannelInitSetRingBufferPageCount(v20, 10, 10);
        if ( a5 != 0 )
          VmbClientChannelInitSetTargetPnp(v20, a2, a5, 0);
        VmbChannelInitSetProcessPacketCallbacks(v20, StorChannelKmclEvtProcessPacket, 0);
        v19[5] = StorFilterStorageChannelPostStarted;
        v19[0] = 0x3000000001LL;
        memset(&v19[1], 0, 32);
        VmbChannelInitSetStateChangeCallbacks(v20, v19);
        VmbChannelInitSetFlags(v20, 2);
        *(_QWORD *)v15 = v20;
        *(_QWORD *)(v15 + 64) = a3;
        *(_QWORD *)(v15 + 104) = 0;
        *(_DWORD *)(v15 + 112) = 2359344;
        *(_BYTE *)(v15 + 116) = 18;
        *(_QWORD *)(v15 + 120) = a1;
        *(_WORD *)(v15 + 128) = 0;
        *(_QWORD *)(v15 + 136) = 0;
        StorChannelReevaluateSubChannels(v15);
        VmbChannelSetPointer(v20, v15);
        LOBYTE(v17) = 100;
        VmbChannelSetAllowableDpcCpuUsage(v20, v17);
        *(_BYTE *)(v15 + 117) = 1;
        v16 = VmbChannelEnable(v20);
        if ( v16 >= 0 )
        {
          v16 = 0;
          *a9 = v20;
          return (unsigned int)v16;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->AttachedDevice,
            10,
            &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
            (unsigned int)v16);
        }
      }
    }
    StorChannelCloseInternal((_QWORD *)v15);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}


// ==================== 0x1c000c5d8: StorInvokeIoctl ====================
NTSTATUS __fastcall StorInvokeIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  IRP *v10; // rax
  NTSTATUS result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v10 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          DeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  if ( v10 == nullptr )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v10);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
    return IoStatusBlock.Status;
  }
  return result;
}


// ==================== 0x1c000d040: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, __int64 *); // rax
  int v5; // eax
  NTSTATUS v6; // edi
  int IsDriverActive; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  PDEVICE_OBJECT v11; // rcx
  bool v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-90h] BYREF

  v14[0] = 32;
  v3 = 0;
  v16 = 1466721878;
  v13 = 0;
  v14[1] = StorFilterEvtAddDevice;
  v14[2] = StorFilterEvtDriverUnload;
  v15 = 0;
  v4 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 928);
  v12 = false;
  v5 = v4(WdfDriverGlobals, DriverObject, RegistryPath, 0, v14, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    WPP_MAIN_CB.Type = 0;
    WPP_MAIN_CB.Size = 0u;
    WPP_MAIN_CB.ReferenceCount = 0;
    WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_StorvscTraceGuid;
    WPP_MAIN_CB.NextDevice = nullptr;
    WPP_MAIN_CB.CurrentIrp = nullptr;
    WPP_MAIN_CB.Timer = (PIO_TIMER)1;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = nullptr;
    WppInitKm();
    memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( RtlGetVersion(&VersionInformation) >= 0
      && (VersionInformation.dwMajorVersion > 6
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
    {
      ExDefaultNonPagedPoolType = 512;
    }
    if ( InitSafeBootMode != 0 )
    {
      g_DriverState = 2;
    }
    else
    {
      IsDriverActive = StorFilterIsDriverActive((__int64)RegistryPath, &v12);
      v10 = IsDriverActive;
      if ( IsDriverActive >= 0 )
      {
        if ( v12 )
        {
          McGenEventRegister_EtwRegister();
          g_DriverState = 3;
        }
        else
        {
          MmPageEntireDriver(DriverEntry);
          g_DriverState = 1;
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_D(
            WPP_GLOBAL_Control->AttachedDevice,
            28,
            &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids,
            (unsigned int)IsDriverActive);
        }
        v3 = v10;
        if ( (Microsoft_Windows_Hyper_V_Guest_Drivers_Storage_FilterEnableBits & 8) != 0 )
          McTemplateK0d_EtwWriteTransfer(v11, &SFLT_FILTER_INIT_FAILURE, v9, v10);
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 29, &WPP_330d2e2773c93e7366a6cfdabc3e7f83_Traceguids, v3);
    }
    return 0;
  }
  else
  {
    DbgPrint("storflt!WdfDriverCreate failed with 0x%x\n", v5);
    return v6;
  }
}

